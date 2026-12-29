#include "hk.h"

// In front of every block that comes from allocate() and alignedAllocate()
struct hkMemoryBlockHeader { // size 0x10
    enum { MAGIC_ALLOCATED = 0x2345656, MAGIC_FREED = 0xdeadbeef };
    unsigned int m_magic;
    int m_size;
    int m_class;
    int m_offset;
};

hkThreadMemory::hkThreadMemory(hkMemory *mem, int maxNumElemsOnFreeList) : m_referenceCount(1) {
    if (mem->isDebugMemory()) maxNumElemsOnFreeList = 0;
    m_memory = mem;
    m_maxNumElemsOnFreeList = hkMath::min2(maxNumElemsOnFreeList, 0x0fffffff);

    int i;
    for (i = 0; i <= 512; i++) {
        int row = constSizeToRow(i);
        m_small_size_to_row_lut[i] = (char)row;
        m_row_to_size_lut[row] = i;
    }
    for (i = 0; i < 8; i++) {
        int size = (i + 1) * 1024;
        int row = constSizeToRow(size);
        m_large_size_to_row_lut[i] = row;
        m_row_to_size_lut[row] = size;
    }
}

void hkThreadMemory::releaseCachedMemory() {
    for (int row = 16; row >= 0; row--) {
        if (m_free_list[row].m_numElem) clearRow(row);
    }
}

void hkThreadMemory::removeReference() {
    m_referenceCount--;
    if (m_referenceCount == 0) delete this;
}

hkThreadMemory::~hkThreadMemory() { releaseCachedMemory(); }

void hkThreadMemory::addReference() { m_referenceCount++; }

void *hkThreadMemory::onRowEmpty(int rowIndex) {
    if (m_maxNumElemsOnFreeList == 0) return m_memory->allocateChunk(m_row_to_size_lut[rowIndex], (HK_MEMORY_CLASS)0);

    void *array[4];
    int batchSize = hkMath::min2(m_maxNumElemsOnFreeList, 4);
    m_memory->allocateChunkBatch(array, batchSize, m_row_to_size_lut[rowIndex]);
    hkThreadMemory::FreeList &list = m_free_list[rowIndex];
    for (int i = 1; i < batchSize; i++) list.put(array[i]);
    return array[0];
}

void hkThreadMemory::onRowFull(int rowIndex, void *p) {
    int size = m_row_to_size_lut[rowIndex];
    if (m_maxNumElemsOnFreeList == 0) {
        m_memory->deallocateChunk(p, size, (HK_MEMORY_CLASS)0);
        return;
    }

    // half of the list goes back
    hkThreadMemory::FreeList &list = m_free_list[rowIndex];
    int numElem = list.m_numElem;
    int numToKeep = m_maxNumElemsOnFreeList / 2;
    while (numElem > numToKeep) {
        void *array[4];
        int batchSize = hkMath::min2(4, numElem - numToKeep);
        for (int i = 0; i < batchSize; i++) array[i] = list.get();
        numElem -= batchSize;
        m_memory->deallocateChunkBatch(array, batchSize, size);
    }
    m_free_list[rowIndex].put(p);
}

void hkThreadMemory::clearRow(int rowIndex) {
    int size = m_row_to_size_lut[rowIndex];
    hkThreadMemory::FreeList &list = m_free_list[rowIndex];
    int numElem = list.m_numElem;
    while (numElem > 0) {
        void *array[4];
        int batchSize = hkMath::min2(4, numElem);
        for (int i = 0; i < batchSize; i++) array[i] = list.get();
        numElem -= batchSize;
        m_memory->deallocateChunkBatch(array, batchSize, size);
    }
}

void *hkThreadMemory::allocate(int nbytes, HK_MEMORY_CLASS cl) {
    hkMemoryBlockHeader *header = static_cast<hkMemoryBlockHeader *>(allocateChunk(nbytes + sizeof(hkMemoryBlockHeader), cl));
    header->m_magic = hkMemoryBlockHeader::MAGIC_ALLOCATED;
    header->m_size = nbytes;
    header->m_class = cl;
    return header + 1;
}

void hkThreadMemory::deallocate(void *p) {
    if (p) {
        hkMemoryBlockHeader *header = static_cast<hkMemoryBlockHeader *>(p) - 1;
        header->m_magic = hkMemoryBlockHeader::MAGIC_FREED;
        int nbytes = header->m_size + sizeof(hkMemoryBlockHeader);
        deallocateChunk(header, nbytes, static_cast<HK_MEMORY_CLASS>(header->m_class));
    }
}

void *hkThreadMemory::alignedAllocate(int alignment, int nbytes, HK_MEMORY_CLASS cl) {
    int size = alignment + nbytes;
    char *p = static_cast<char *>(allocateChunk(size + sizeof(hkMemoryBlockHeader), cl));
    char *aligned = reinterpret_cast<char *>(HK_NEXT_MULTIPLE_OF(alignment, reinterpret_cast<unsigned long>(p) + sizeof(hkMemoryBlockHeader)));
    hkMemoryBlockHeader *header = reinterpret_cast<hkMemoryBlockHeader *>(aligned) - 1;
    header->m_magic = hkMemoryBlockHeader::MAGIC_ALLOCATED;
    header->m_size = size;
    header->m_class = cl;
    header->m_offset = aligned - p;
    return aligned;
}

void hkThreadMemory::alignedDeallocate(void *p) {
    if (p) {
        hkMemoryBlockHeader *header = static_cast<hkMemoryBlockHeader *>(p) - 1;
        header->m_magic = hkMemoryBlockHeader::MAGIC_FREED;
        deallocateChunk(static_cast<char *>(p) - header->m_offset, header->m_size + sizeof(hkMemoryBlockHeader), static_cast<HK_MEMORY_CLASS>(header->m_class));
    }
}

void *hkThreadMemory::allocateChunk(int nbytes, HK_MEMORY_CLASS cl) {
    if (nbytes <= 0x2000) {
        int row = getRow(nbytes);
        void *result = m_free_list[row].get();
        if (result) return result;
        return onRowEmpty(row);
    }
    return m_memory->allocateChunk(nbytes, cl);
}

void hkThreadMemory::deallocateChunk(void *p, int nbytes, HK_MEMORY_CLASS cl) {
    if (p) {
        if (nbytes <= 0x2000) {
            int row = getRow(nbytes);
            if (m_free_list[row].m_numElem >= m_maxNumElemsOnFreeList) {
                onRowFull(row, p);
            } else {
                m_free_list[row].put(p);
            }
        } else {
            m_memory->deallocateChunk(p, nbytes, cl);
        }
    }
}

// The old stack is saved in front of the new one
void *hkThreadMemory::onStackOverflow(int size) {
    if (m_stack.m_current == 0) {
#line 300 "hkThreadMemory.cpp"
        HK_ERROR(0x2bebba62, "The system needs to use a local stack for simulation.\nYou need to call hkThreadMemory::setStackArea() to set up a buffer for this stack. "
                             "Failure to do this results in lots of heap allocations which can lead to large slowdowns.");
    }

    int newBlockSize = hkMath::max2(size + 1024, 4096);
    hkThreadMemory::Stack *header = static_cast<hkThreadMemory::Stack *>(hkThreadMemory::getInstance().allocateChunk(newBlockSize + sizeof(hkThreadMemory::Stack), HK_MEMORY_CLASS_ARRAY));
    *header = m_stack;
    m_stack.m_prev = header;
    m_stack.m_base = reinterpret_cast<char *>(header + 1);
    m_stack.m_current = m_stack.m_base + size;
    m_stack.m_end = m_stack.m_base + newBlockSize;
    return m_stack.m_base;
}

void hkThreadMemory::onStackUnderflow(void *ptr) {
    hkThreadMemory::Stack *header = reinterpret_cast<hkThreadMemory::Stack *>(m_stack.m_base) - 1;
    int size = m_stack.m_end - m_stack.m_base + sizeof(hkThreadMemory::Stack);
    m_stack = *header;
    deallocateChunk(header, size, HK_MEMORY_CLASS_ARRAY);
}

void hkThreadMemory::setStackArea(void *buffer, int size) {
    m_stack.m_base = reinterpret_cast<char *>(-1);
    m_stackSize = size;
    int offset = reinterpret_cast<unsigned long>(buffer) & 15;
    if (offset) {
        m_stack.m_current = static_cast<char *>(buffer) + 16 - offset;
        m_stack.m_end = m_stack.m_current + (size - offset);
    } else {
        m_stack.m_current = static_cast<char *>(buffer);
        m_stack.m_end = static_cast<char *>(buffer) + size;
    }
}

void hkThreadMemory::replaceInstance(hkThreadMemory *m) {
    if (m) m->addReference();
    if (hkThreadMemory__s_threadMemoryInstance) hkThreadMemory__s_threadMemoryInstance->removeReference();
    hkThreadMemory__s_threadMemoryInstance = m;
}

void hkStatisticsCollector::addAllocated(const char *name, StatisticClass c, const void *chunkAddress) {
    const hkMemoryBlockHeader *header = static_cast<const hkMemoryBlockHeader *>(chunkAddress) - 1;
    addChunk(name, c, header, header->m_size + sizeof(hkMemoryBlockHeader));
}
