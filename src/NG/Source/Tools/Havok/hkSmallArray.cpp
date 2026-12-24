// hkSmallArray.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void *memcpy(void *, const void *, unsigned long);

// 0x8035539C, size 0x94, hkSmallArrayUtil::_reserve
extern "C" void _reserve__16hkSmallArrayUtilFPvii(const void *a0, int a1, int a2) {
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS((hkThreadMemory *)hkThreadMemory__s_threadMemoryInstance, a1 * a2, 23);
    int *t1 = (int *)a0;
    memcpy((void *)t2, (const void *)*t1, *(unsigned short *)((char *)a0 + 0x4) * a2);
    if (!(*(const unsigned short *)((char *)a0 + 0x6) & 32768)) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*t1, a2 * (*(unsigned short *)((char *)a0 + 0x6) & 16383), 23);
    }
    *t1 = t2;
    unsigned short *t3 = (unsigned short *)((char *)a0 + 0x6);
    *t3 = a1 | *t3 & 16384;
}

// 0x80355430, size 0xA4, hkSmallArrayUtil::_reserveMore
extern "C" void _reserveMore__16hkSmallArrayUtilFPvi(void *a0, int a1) {
    int v1 = 1;
    unsigned short *t1 = (unsigned short *)((char *)a0 + 0x4);
    if (*t1) {
        v1 = (*t1 & 65535) << 1;
    }
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1 * a1, 23);
    int *t3 = (int *)a0;
    memcpy((void *)t2, (const void *)*t3, *t1 * a1);
    t1 = (unsigned short *)((char *)a0 + 0x6);
    if (!(*t1 & 32768)) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*t3, a1 * (*(const unsigned short *)((char *)a0 + 0x6) & 16383), 23);
    }
    *t3 = t2;
    *t1 = v1 | *t1 & 16384;
}
