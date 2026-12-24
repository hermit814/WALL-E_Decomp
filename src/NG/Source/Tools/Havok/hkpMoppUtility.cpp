// hkpMoppUtility.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMoppUtility_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.0f; *f = 0.5f; *f = 0.2f; *f = 0.05f;
}
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void *__ct__20hkpMoppShapeMediatorFPC17hkpShapeContainer(void *, const hkpShapeContainer *);
extern "C" void *__ct__26hkpMoppCachedShapeMediatorFPC17hkpShapeContainer(void *, const hkpShapeContainer *);
extern "C" void *__dt__20hkpMoppShapeMediatorFv(void *, int);
extern "C" void *__dt__26hkpMoppCachedShapeMediatorFv(void *, int);
namespace hkpMoppUtility { int buildCodeInternal(hkpMoppMediator &, const hkpShapeContainer *, const hkpMoppCompilerInput &, hkArray<hkpMoppCodeReindexedTerminal> *); }
namespace hkpMoppUtility { int buildCode(const hkpShapeContainer *, const hkpMoppCompilerInput &, hkArray<hkpMoppCodeReindexedTerminal> *); }
#endif

#ifdef NON_MATCHING
// 0x80383798, size 0xD4, hkpMoppUtility::buildCode. Compiles, but does not match the original code.
int hkpMoppUtility::buildCode(const hkpShapeContainer *a0, const hkpMoppCompilerInput &a1, hkArray<hkpMoppCodeReindexedTerminal> *a2) {
    void *v3;
    if (a1.m_cachePrimitiveExtents.m_bool) {
        int tmp2[11];
        __ct__26hkpMoppCachedShapeMediatorFPC17hkpShapeContainer(tmp2, a0);
        v3 = (void *)(hkpMoppUtility::buildCodeInternal(*(hkpMoppMediator *)tmp2, a0, a1, a2));
        __dt__26hkpMoppCachedShapeMediatorFv(tmp2, -1);
    } else {
        int tmp1[4];
        __ct__20hkpMoppShapeMediatorFPC17hkpShapeContainer(tmp1, a0);
        v3 = (void *)(hkpMoppUtility::buildCodeInternal(*(hkpMoppMediator *)tmp1, a0, a1, a2));
        __dt__20hkpMoppShapeMediatorFv(tmp1, -1);
    }
    if (a1.m_enableChunkSubdivision.m_bool) {
        *(unsigned char *)((char *)v3 + 0x2c) = 0;
    } else {
        *(unsigned char *)((char *)v3 + 0x2c) = 1;
    }
    return (int)v3;
}
#endif

// 0x8038386C, size 0x828, TODO: buildCodeInternal__14hkpMoppUtilityFR15hkpMoppMediatorPC17hkpShapeContainerRC20hkpMoppCompilerInputP39hkArray<28hkpMoppCodeReindexedTerminal>
// 0x80384094, size 0x310, hkArray<..>::insertAt: instance of a class template, emitted by instances_hkpMoppUtility below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMoppUtility(void *p) {
    ((hkArray<hkpMoppCodeReindexedTerminal> *)p)->insertAt((int)1, (const hkpMoppCodeReindexedTerminal *)p, (int)1);
}
#pragma dont_inline reset
