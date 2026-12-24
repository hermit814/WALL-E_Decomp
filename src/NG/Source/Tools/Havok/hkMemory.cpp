// hkMemory.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int DemoAllocator2[];
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" int __vt__8hkMemory[];
extern "C" int s_instance__8hkMemory[];

// 0x8034E6AC, size 0x30, hkMemory::constructor
extern "C" void *__ct__8hkMemoryFv(hkMemory *self) {
    *(int *)self = (int)__vt__8hkMemory;
    self->m_referenceCount = 1;
    self->m_memoryUsed = 0;
    self->m_memoryState = (MemoryState)0;
    self->m_criticalMemoryLimit = 0x7fffffff;
    return self;
}

// 0x8034E6DC, size 0x4C, hkMemory::destructor
hkMemory::~hkMemory() {

}

// 0x8034E728, size 0x58, TODO: hkRevolutionMalloc__Fii
// 0x8034E780, size 0x18, hkRevolutionFree
extern "C" void hkRevolutionFree__FPv(void *a0) {
    MEMFreeToAllocator(DemoAllocator2, (int)a0 - *(int *)((char *)a0 - 0x4));
}

// 0x8034E798, size 0x7C, hkMemory::replaceInstance
extern "C" void replaceInstance__8hkMemoryFP8hkMemory(hkMemory *a0) {
    if (a0) {
        a0->m_referenceCount++;
    }
    if (s_instance__8hkMemory[0]) {
        (*(int *)((char *)s_instance__8hkMemory[0] + 0x10))--;
        if (!*(int *)((char *)s_instance__8hkMemory[0] + 0x10) && s_instance__8hkMemory[0]) {
            ((VObj_0_0_E8EA *)s_instance__8hkMemory[0])->f0(1);
        }
    }
    s_instance__8hkMemory[0] = (int)a0;
}

#ifdef NON_MATCHING
// 0x8034E814, size 0x20, hkMemory::getAllocatedSize. Compiles, but does not match the original code.
extern "C" int getAllocatedSize__8hkMemoryFi(hkMemory *a0, int a1) {
    if (a1 <= 16) {
        return a1 + 8;
    }
    return ((a1 + 15) & 0xfffffff0) + 16;
}
#endif

// 0x8034E834, size 0x8, hkMemory::isOk
extern "C" int isOk__8hkMemoryCFv(hkMemory *self) {
    return 0x1000000;
}
