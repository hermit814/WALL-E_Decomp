// hkpMoppShapeMediator.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0004[21]; const unsigned char pool_0004[21] = { 104, 107, 112, 77, 111, 112, 112, 83, 104, 97, 112, 101, 77, 101, 100, 105, 97, 116, 111, 114, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_005A { virtual void f0(); virtual int f1(); };
extern "C" int __vt__20hkpMoppShapeMediator[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
typedef struct xS20_ea62 { int x0; int x4; char p8[12]; } xS20_ea62;
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_3_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int); };
#endif

// 0x804388E4, size 0x5C, hkpMoppShapeMediator::constructor
extern "C" void *__ct__20hkpMoppShapeMediatorFPC17hkpShapeContainer(void *self, const hkpShapeContainer *a1) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__20hkpMoppShapeMediator;
    *(const hkpShapeContainer **)((char *)self + 0x8) = a1;
    *(int *)((char *)self + 0xc) = ((VObj_0_1_005A *)a1)->f1();
    return self;
}

// 0x80438940, size 0x5C, hkpMoppShapeMediator::destructor
extern "C" void *__dt__20hkpMoppShapeMediatorFv(void *self, int a1) {
    if (self) {
        *(int *)((char *)self + 0x8) = 0;
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 40);
        }
    }
    return self;
}

// 0x8043899C, size 0x4, hkpMoppShapeMediator::setSplittingPlaneDirections
extern "C" void setSplittingPlaneDirections__20hkpMoppShapeMediatorFPC30hkpMoppSplittingPlaneDirectioni(void *self, void *a1, int a2) {
}

// 0x804389A0, size 0x10, hkpMoppShapeMediator::getPrimitiveProperties
extern "C" int getPrimitiveProperties__20hkpMoppShapeMediatorFRC24hkpMoppCompilerPrimitivePUi(void *self, void *a1, unsigned int *a2) {
    *a2 = *(int *)((char *)a1 + 0x4);
    return 1;
}

// 0x804389B0, size 0x21C, TODO: projectPrimitives__20hkpMoppShapeMediatorFRC9hkVector4iP24hkpMoppCompilerPrimitiveiPfPf
// 0x80438BCC, size 0x204, TODO: findExtents__20hkpMoppShapeMediatorFRC9hkVector4iPC24hkpMoppCompilerPrimitiveiPfPf
#ifdef NON_MATCHING
// 0x80438DD0, size 0x80, hkpMoppShapeMediator::getPrimitives. Compiles, but does not match the original code.
extern "C" void getPrimitives__20hkpMoppShapeMediatorFP24hkpMoppCompilerPrimitive(void *a0, void *a1) {
    int t1 = *(int *)((char *)a0 + 0xc);
    void *t2 = *(void **)((char *)a0 + 0x8);
    int v2 = ((VObj_0_2_005A *)t2)->f2();
    for (int v1 = 0; v1 < t1; v1++) {
        ((xS20_ea62 *)a1)[v1].x0 = v2;
        ((xS20_ea62 *)a1)[v1].x4 = 0;
        void *t4 = *(void **)((char *)a0 + 0x8);
        v2 = ((VObj_0_3_E2EA *)t4)->f3(v2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80438E50, size 0x2C, hkpMoppShapeMediator::splitPrimitive. Compiles, but does not match the original code.
extern "C" void splitPrimitive__20hkpMoppShapeMediatorFRC24hkpMoppCompilerPrimitiveRC9hkVector4fiP24hkpMoppCompilerPrimitive(void *self, void *a1, const hkVector4 *a2, float a3, int a4, void *a5) {
    int t1 = *(int *)((char *)a1 + 0x4);
    int t2 = *(int *)((char *)a1 + 0x8);
    int t3 = *(int *)((char *)a1 + 0xc);
    int t4 = *(int *)((char *)a1 + 0x10);
    *(int *)a5 = *(int *)a1;
    *(int *)((char *)a5 + 0x4) = t1;
    *(int *)((char *)a5 + 0x8) = t2;
    *(int *)((char *)a5 + 0xc) = t3;
    *(int *)((char *)a5 + 0x10) = t4;
}
#endif

// 0x80438E7C, size 0x8, hkpMoppShapeMediator::getNumPrimitives
extern "C" int getNumPrimitives__20hkpMoppShapeMediatorFv(void *self) {
    return *(int *)((char *)self + 0xc);
}
