// hkArray.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void *memcpy(void *, const void *, unsigned long);
#ifdef NON_MATCHING
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
#endif

// 0x80347038, size 0x94, hkArrayUtil::_reserve
extern "C" void _reserve__11hkArrayUtilFPvii(void *a0, int a1, int a2) {
    int *t1 = (int *)a0;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a1 * a2, 23);
    memcpy((void *)t2, (const void *)*t1, *(int *)((char *)a0 + 0x4) * a2);
    if (!(*(const int *)((char *)a0 + 0x8) & 0x80000000)) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*t1, a2 * (*(int *)((char *)a0 + 0x8) & 0x3fffffff), 23);
    }
    *t1 = t2;
    t1 = (int *)((char *)a0 + 0x8);
    *t1 = a1 | *t1 & 0x40000000;
}

// 0x803470CC, size 0xA4, hkArrayUtil::_reserveMore
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *a0, int a1) {
    int *t1 = (int *)((char *)a0 - -4);
    int v1 = *t1 ? *t1 << 1 : 1;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1 * a1, 23);
    int *t3 = (int *)a0;
    memcpy((void *)t2, (const void *)*t3, *t1 * a1);
    if (!(*(const int *)((char *)a0 + 0x8) & 0x80000000)) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*t3, a1 * (*(int *)((char *)a0 + 0x8) & 0x3fffffff), 23);
    }
    t1 = (int *)((char *)a0 + 0x8);
    *t1 = v1 | *t1 & 0x40000000;
    *t3 = t2;
}

#ifdef NON_MATCHING
// 0x80347170, size 0xB8, hkArrayUtil::_reduce. Compiles, but does not match the original code.
extern "C" void _reduce__11hkArrayUtilFPviPci(void *a1, int a2, char *a3, int a4) {
    int v1;
    char *v2;
    if (a3 && *(int *)((char *)a1 + 0x4) < a4) {
        v1 = 0x80000000;
        v2 = a3;
    } else {
        int t1 = a4 * a2;
        hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
        int t3 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, t1, 23);
        v1 = 0;
        v2 = (char *)t3;
    }
    memCpy__8hkStringFPvPCvi(v2, (const void *)*(int *)a1, *(int *)((char *)a1 + 0x4) * a2);
    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)a1, a2 * (*(int *)((char *)a1 + 0x8) & 0x3fffffff), 23);
    int t4 = *(int *)((char *)a1 + 0x8);
    *(char **)a1 = v2;
    *(int *)((char *)a1 + 0x8) = (t4 & 0x40000000) | (a4 | v1);
}
#endif
