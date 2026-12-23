// hkpMoppCodeGenerator.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0;
}
extern const unsigned char pool_0008[21]; const unsigned char pool_0008[21] = { 104, 107, 112, 77, 111, 112, 112, 67, 111, 100, 101, 71, 101, 110, 101, 114, 97, 116, 111, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__20hkpMoppCodeGenerator[];
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *, void *);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" void memSet__8hkStringFPvii(void *, int, int);
#ifdef NON_MATCHING
extern "C" int __vt__11hkpMoppCode[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#endif

// 0x8042D1B4, size 0x6C, hkpMoppCodeGenerator::constructor
extern "C" void *__ct__20hkpMoppCodeGeneratorFi(void *self, int a1) {
    *(int *)self = (int)__vt__20hkpMoppCodeGenerator;
    *(unsigned short *)((char *)self + 0x6) = 1;
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    *(int *)((char *)self + 0x10) = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, a1, 40);
    *(int *)((char *)self + 0x8) = a1;
    *(int *)((char *)self + 0xc) = 0;
    return self;
}

// 0x8042D220, size 0x84, hkpMoppCodeGenerator::destructor
extern "C" void *__dt__20hkpMoppCodeGeneratorFv(void *self, int a1) {
    if (self) {
        int t1 = *(int *)((char *)self + 0x10);
        *(int *)self = (int)__vt__20hkpMoppCodeGenerator;
        if (t1) {
            deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)t1);
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 40);
        }
    }
    return self;
}

// 0x8042D2A4, size 0x8C, hkpMoppCodeGenerator::resize
extern "C" void resize__20hkpMoppCodeGeneratorFv(void *self) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = *(int *)((char *)self + 0x8) << 1;
    int t3 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, t2, 40);
    memSet__8hkStringFPvii((void *)t3, 205, *(int *)((char *)self + 0x8));
    memCpy__8hkStringFPvPCvi((void *)(t3 + *(int *)((char *)self + 0x8)), (const void *)*(int *)((char *)self + 0x10), *(int *)((char *)self + 0x8));
    int t4 = *(int *)((char *)self + 0x10);
    *(int *)((char *)self + 0x8) = *(int *)((char *)self + 0x8) << 1;
    deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)t4);
    *(int *)((char *)self + 0x10) = t3;
}

#ifdef NON_MATCHING
// 0x8042D330, size 0x138, hkpMoppCodeGenerator::compileCode. Compiles, but does not match the original code.
extern "C" int compileCode__20hkpMoppCodeGeneratorFv(void *a0) {
    int t1 = *(int *)((char *)a0 + 0xc);
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, 48, 40);
    *(unsigned short *)((char *)t3 + 0x4) = 48;
    if (t3) {
        *(int *)t3 = (int)__vt__11hkpMoppCode;
        *(unsigned short *)((char *)t3 + 0x6) = 1;
        *(__vec2x32float__ *)((char *)t3 + 0x10) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)t3 + 0x18) = *(__vec2x32float__ *)"";
        *(int *)((char *)t3 + 0x20) = 0;
        *(int *)((char *)t3 + 0x24) = 0;
        *(int *)((char *)t3 + 0x28) = 0x80000000;
    }
    if ((*(int *)((char *)t3 + 0x28) & 0x3fffffff) < t1) {
        _reserve__11hkArrayUtilFPvii((void *)(t3 + 32), t1, 1);
    }
    if ((*(int *)((char *)t3 + 0x28) & 0x3fffffff) < t1) {
        int v1;
        if (t1 < (*(int *)((char *)t3 + 0x28) & 0x3fffffff) << 1) {
            v1 = (*(int *)((char *)t3 + 0x28) & 0x3fffffff) << 1;
        } else {
            v1 = t1;
        }
        _reserve__11hkArrayUtilFPvii((void *)(t3 + 32), v1, 1);
    }
    *(int *)((char *)t3 + 0x24) = t1;
    memCpy__8hkStringFPvPCvi((void *)*(int *)((char *)t3 + 0x20), (const void *)(*(int *)((char *)a0 + 0x10) + (*(int *)((char *)a0 + 0x8) - *(int *)((char *)a0 + 0xc))), t1);
    deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)a0 + 0x10));
    *(int *)((char *)a0 + 0x8) = t1;
    *(int *)((char *)a0 + 0xc) = 0;
    *(int *)((char *)a0 + 0x10) = 0;
    return t3;
}
#endif
