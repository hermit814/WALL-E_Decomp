// hkThreadMemory.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[15]; const unsigned char pool_0000[15] = { 104, 107, 84, 104, 114, 101, 97, 100, 77, 101, 109, 111, 114, 121, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("The system needs to use a local stack for simulation.\nYou need to call hkThreadMemory::setStackArea() to set up a buffer for this stack. Failure to do this results in lots of heap allocations which can lead to large slowdowns.");
    pool_use_string("hkThreadMemory.cpp");
}
// Functions and globals defined in other units, or later in this one
extern "C" void addReference__14hkThreadMemoryFv(hkThreadMemory *self);
extern "C" void removeReference__14hkThreadMemoryFv(hkThreadMemory *self);
typedef struct xS32_338f { void *x0; void *x4; void *x8; void *xc; void *x10; void *x14; void *x18; void *x1c; } xS32_338f;
struct VObj_0_1_FE9D { virtual void f0(); virtual void f1(int *, int, int); };
struct VObj_0_16_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(); };
struct VObj_0_3_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int, int); };
struct VObj_0_4_98F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(void *, int, int); };
struct VObj_0_4_2EAE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void * f4(int); };
extern "C" int __vt__14hkThreadMemory[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void *onRowEmpty__14hkThreadMemoryFi(hkThreadMemory *, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
struct VObj_0_2_8592 { virtual void f0(); virtual void f1(); virtual void f2(const char *, int, void *, int, int); };
#endif

// 0x803584D0, size 0x354, hkThreadMemory::constructor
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

// 0x80358824, size 0x64, hkThreadMemory::releaseCachedMemory
void hkThreadMemory::releaseCachedMemory() {
    for (int row = 16; row >= 0; row--) {
        if (m_free_list[row].m_numElem) {
            clearRow(row);
        }
    }
}

// 0x80358888, size 0x30, hkThreadMemory::removeReference
extern "C" void removeReference__14hkThreadMemoryFv(hkThreadMemory *self) {
    int t1 = self->m_referenceCount - 1;
    self->m_referenceCount = t1;
    if (t1) {
        return;
    }
    if (!self) {
        return;
    }
    ((VObj_0_4_2EAE *)self)->f4(1);
}

// 0x803588B8, size 0x74, hkThreadMemory::destructor
hkThreadMemory::~hkThreadMemory() {
    releaseCachedMemory();
}

// 0x8035892C, size 0x10, hkThreadMemory::addReference
extern "C" void addReference__14hkThreadMemoryFv(hkThreadMemory *self) {
    self->m_referenceCount = self->m_referenceCount + 1;
}

// 0x8035893C, size 0x25C, hkThreadMemory::onRowEmpty
void *hkThreadMemory::onRowEmpty(int rowIndex) {
    if (m_maxNumElemsOnFreeList == 0) {
        return (void *)m_memory->allocateChunk(m_row_to_size_lut[rowIndex], (HK_MEMORY_CLASS)0);
    }
    void *array[4];
    int batchSize = hkMath::min2(m_maxNumElemsOnFreeList, 4);
    m_memory->allocateChunkBatch(array, batchSize, m_row_to_size_lut[rowIndex]);
    FreeList &list = m_free_list[rowIndex];
    for (int i = 1; i < batchSize; i++) {
        list.put(array[i]);
    }
    return array[0];
}

// 0x80358B98, size 0x124, hkThreadMemory::onRowFull
void hkThreadMemory::onRowFull(int rowIndex, void *p) {
    int size = m_row_to_size_lut[rowIndex];
    if (m_maxNumElemsOnFreeList == 0) {
        m_memory->deallocateChunk(p, size, (HK_MEMORY_CLASS)0);
        return;
    }
    FreeList &list = m_free_list[rowIndex];
    int numElem = list.m_numElem;
    int numToKeep = m_maxNumElemsOnFreeList / 2;
    while (numElem > numToKeep) {
        void *array[4];
        int batchSize = hkMath::min2(4, numElem - numToKeep);
        for (int i = 0; i < batchSize; i++) {
            array[i] = list.get();
        }
        numElem -= batchSize;
        m_memory->deallocateChunkBatch(array, batchSize, size);
    }
    m_free_list[rowIndex].put(p);
}

// 0x80358CBC, size 0xDC, hkThreadMemory::clearRow
void hkThreadMemory::clearRow(int rowIndex) {
    int size = m_row_to_size_lut[rowIndex];
    FreeList &list = m_free_list[rowIndex];
    int numElem = list.m_numElem;
    while (numElem > 0) {
        void *array[4];
        int batchSize = hkMath::min2(4, numElem);
        for (int i = 0; i < batchSize; i++) {
            array[i] = list.get();
        }
        numElem -= batchSize;
        m_memory->deallocateChunkBatch(array, batchSize, size);
    }
}

#ifdef NON_MATCHING
// 0x80358D98, size 0x20, hkStatisticsCollector::addAllocated. Compiles, but does not match the original code.
extern "C" void addAllocated__21hkStatisticsCollectorFPCcQ221hkStatisticsCollector14StatisticClassPCv(hkStatisticsCollector *a0, const char *a1, int a2, const void *a3) {
    ((VObj_0_2_8592 *)a0)->f2(a1, a2, (void *)((char *)a3 + -0x10), *(int *)((char *)a3 - 0xc) + 16, 0);
}
#endif

// 0x80358DB8, size 0x54, hkThreadMemory::allocate
int hkThreadMemory::allocate(int nbytes, HK_MEMORY_CLASS cl) {
    unsigned int *p = (unsigned int *)allocateChunk(nbytes + 16, cl);
    p[0] = 0x2345656;
    p[1] = nbytes;
    p[2] = cl;
    return (int)(p + 4);
}

// 0x80358E0C, size 0x2C, hkThreadMemory::deallocate
void hkThreadMemory::deallocate(void *p) {
    if (p) {
        int *header = static_cast<int *>(p) - 4;
        header[0] = 0xdeadbeef;
        int nbytes = header[1] + 16;
        deallocateChunk(header, nbytes, static_cast<HK_MEMORY_CLASS>(header[2]));
    }
}

// 0x80358E38, size 0x80, hkThreadMemory::alignedAllocate
extern "C" int alignedAllocate__14hkThreadMemoryFii15HK_MEMORY_CLASS(hkThreadMemory *a0, int a1, int a2, int a3) {
    unsigned int t1 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(a0, a1 + a2 + 16, a3);
    *(int *)((char *)(~(a1 - 1 | a1 - 1) & a1 + t1 + 15) - 0x10) = 0x2345656;
    *(int *)((char *)(~(a1 - 1 | a1 - 1) & a1 + t1 + 15) - 0xc) = a1 + a2;
    *(int *)((char *)(~(a1 - 1 | a1 - 1) & a1 + t1 + 15) - 0x8) = a3;
    *(int *)((char *)(~(a1 - 1 | a1 - 1) & a1 + t1 + 15) - 0x4) = (~(a1 - 1 | a1 - 1) & a1 + t1 + 15) - t1;
    return ~(a1 - 1 | a1 - 1) & a1 + t1 + 15;
}

// 0x80358EB8, size 0x30, hkThreadMemory::alignedDeallocate
extern "C" void alignedDeallocate__14hkThreadMemoryFPv(hkThreadMemory *a0, void *a1) {
    if (!a1) {
        return;
    }
    *(int *)((char *)a1 - 0x10) = 0xdeadbeef;
    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(a0, (void *)((int)a1 - *(int *)((char *)a1 - 0x4)), *(int *)((char *)a1 - 0xc) + 16, *(int *)((char *)a1 - 0x8));
}

// 0x80358EE8, size 0x94, hkThreadMemory::allocateChunk
int hkThreadMemory::allocateChunk(int nbytes, HK_MEMORY_CLASS cl) {
    if (nbytes <= 0x2000) {
        int row = getRow(nbytes);
        void *result = m_free_list[row].get();
        if (result) {
            return (int)result;
        }
        return (int)onRowEmpty(row);
    }
    return (int)m_memory->allocateChunk(nbytes, cl);
}

// 0x80358F7C, size 0x94, hkThreadMemory::deallocateChunk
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

// 0x80359010, size 0x114, TODO: onStackOverflow__14hkThreadMemoryFi
// 0x80359124, size 0x3C, hkThreadMemory::onStackUnderflow
extern "C" void onStackUnderflow__14hkThreadMemoryFPv(hkThreadMemory *self, void *a1) {
    char *t1 = self->m_stack.m_base;
    char *t2 = self->m_stack.m_end;
    self->m_stack.m_current = (char *)*(int *)((char *)t1 - 0x10);
    int t3 = t2 - t1 + 16;
    self->m_stack.m_prev = (Stack *)*(int *)((char *)t1 - 0xc);
    self->m_stack.m_base = (char *)*(int *)((char *)t1 - 0x8);
    self->m_stack.m_end = (char *)*(int *)((char *)t1 - 0x4);
    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(self, t1 + -16, t3, 23);
}

// 0x80359160, size 0x40, hkThreadMemory::setStackArea
extern "C" void setStackArea__14hkThreadMemoryFPvi(hkThreadMemory *a0, void *a1, int a2) {
    int t1 = (unsigned int)a1 & 15;
    a0->m_stack.m_base = (char *)-1;
    a0->m_stackSize = a2;
    if (t1) {
        int t2 = (int)((char *)a1 + 0x10) - t1;
        a0->m_stack.m_current = (char *)t2;
        a0->m_stack.m_end = (char *)(t2 + (a2 - t1));
        return;
    }
    a0->m_stack.m_current = (char *)a1;
    a0->m_stack.m_end = ((char *)a1 + a2);
}

// 0x803591A0, size 0x50, hkThreadMemory::replaceInstance
extern "C" void replaceInstance__14hkThreadMemoryFP14hkThreadMemory(hkThreadMemory *self, hkThreadMemory *a1) {
    if (self) {
        addReference__14hkThreadMemoryFv(self);
    }
    if (hkThreadMemory__s_threadMemoryInstance) {
        removeReference__14hkThreadMemoryFv(hkThreadMemory__s_threadMemoryInstance);
    }
    hkThreadMemory__s_threadMemoryInstance = self;
}
