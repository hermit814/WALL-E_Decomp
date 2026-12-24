// hkpMoppCostFunction.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMoppCostFunction_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.5f;
}
extern const unsigned char pool_0008[20]; const unsigned char pool_0008[20] = { 104, 107, 112, 77, 111, 112, 112, 67, 111, 115, 116, 70, 117, 110, 99, 116, 105, 111, 110, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q219hkpMoppCostFunction22hkpMoppSplitCostParamsF15hkpMoppMeshType(void *self, int a1);
extern "C" float updateParams__19hkpMoppCostFunctionFRCQ219hkpMoppCostFunction22hkpMoppSplitCostParams(void *a0, void *a1);
extern "C" int __vt__19hkpMoppCostFunction[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x8042DC20, size 0x2C, hkpMoppCostFunction::hkpMoppSplitCostParams::constructor
extern "C" void *__ct__Q219hkpMoppCostFunction22hkpMoppSplitCostParamsF15hkpMoppMeshType(void *self, int a1) {
    *(float *)self = 1.0f;
    *(float *)((char *)self + 0x4) = 1.0f;
    *(float *)((char *)self + 0x8) = 1.0f;
    *(float *)((char *)self + 0xc) = 1.0f;
    *(float *)((char *)self + 0x10) = 1.0f;
    *(float *)((char *)self + 0x14) = 0.5f;
    return self;
}

#ifdef NON_MATCHING
// 0x8042DC4C, size 0x34, hkpMoppCostFunction::updateParams. Compiles, but does not match the original code.
extern "C" float updateParams__19hkpMoppCostFunctionFRCQ219hkpMoppCostFunction22hkpMoppSplitCostParams(void *a0, void *a1) {
    float t1 = *(float *)((char *)a1 + 0x4);
    float t2 = *(float *)((char *)a1 + 0x8);
    float t3 = *(float *)((char *)a1 + 0xc);
    float t4 = *(float *)((char *)a1 + 0x10);
    float t5 = *(float *)((char *)a1 + 0x14);
    *(float *)((char *)a0 + 0x8) = *(float *)a1;
    *(float *)((char *)a0 + 0xc) = t1;
    *(float *)((char *)a0 + 0x10) = t2;
    *(float *)((char *)a0 + 0x14) = t3;
    *(float *)((char *)a0 + 0x18) = t4;
    *(float *)((char *)a0 + 0x1c) = t5;
    return t4;
}
#endif

// 0x8042DC80, size 0x64, hkpMoppCostFunction::constructor
extern "C" void *__ct__19hkpMoppCostFunctionFRCQ219hkpMoppCostFunction22hkpMoppSplitCostParams(void *self, void *a1) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__19hkpMoppCostFunction;
    __ct__Q219hkpMoppCostFunction22hkpMoppSplitCostParamsF15hkpMoppMeshType(((char *)self + 0x8), 0);
    updateParams__19hkpMoppCostFunctionFRCQ219hkpMoppCostFunction22hkpMoppSplitCostParams(self, a1);
    return self;
}

// 0x8042DCE4, size 0x54, hkpMoppCostFunction::destructor
extern "C" void *__dt__19hkpMoppCostFunctionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 40);
    }
    return self;
}
