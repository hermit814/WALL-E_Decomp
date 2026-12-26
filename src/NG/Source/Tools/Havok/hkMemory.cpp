#include "hk.h"

struct MEMAllocator;
extern "C" void *MEMAllocFromAllocator(MEMAllocator *allocator, unsigned long size);
extern "C" void MEMFreeToAllocator(MEMAllocator *allocator, void *block);
extern "C" MEMAllocator DemoAllocator2;

hkMemory *hkMemory::s_instance;

hkMemory::hkMemory() {
    m_referenceCount = 1;
    m_memoryUsed = 0;
    m_memoryState = MEMORY_STATE_OK;
    m_criticalMemoryLimit = 0x7fffffff;
}

hkMemory::~hkMemory() {}

// The distance to the start of the block stands in front of the aligned address
static inline void *hkMemoryRoundUp(void *pvoid, int alignment) {
    char *p = reinterpret_cast<char *>(pvoid);
    char *aligned = reinterpret_cast<char *>((alignment + reinterpret_cast<unsigned long>(p)) & ~(alignment - 1));
    reinterpret_cast<int *>(aligned)[-1] = int(aligned - p);
    return aligned;
}

void *hkRevolutionMalloc(int size, int alignment) {
    void *p = MEMAllocFromAllocator(&DemoAllocator2, size + alignment);
    return hkMemoryRoundUp(p, alignment);
}

void hkRevolutionFree(void *p) {
    int offset = reinterpret_cast<int *>(p)[-1];
    MEMFreeToAllocator(&DemoAllocator2, reinterpret_cast<char *>(p) - offset);
}

void hkMemory::replaceInstance(hkMemory *memory) {
    if (memory) memory->addReference();
    if (s_instance) s_instance->removeReference();
    s_instance = memory;
}

int hkMemory::getAllocatedSize(int size) {
    if (size > 16) {
        size = HK_NEXT_MULTIPLE_OF(16, size);
        return size + 16;
    }
    return size + 8;
}

hkBool hkMemory::isOk() const { return true; }
