// hkpMoppUtility.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.0f; *f = 0.5f; *f = 0.2f; *f = 0.05f;
}
// 0x80383798, size 0xD4, TODO: buildCode__14hkpMoppUtilityFPC17hkpShapeContainerRC20hkpMoppCompilerInputP39hkArray<28hkpMoppCodeReindexedTerminal>
// 0x8038386C, size 0x828, TODO: buildCodeInternal__14hkpMoppUtilityFR15hkpMoppMediatorPC17hkpShapeContainerRC20hkpMoppCompilerInputP39hkArray<28hkpMoppCodeReindexedTerminal>
// 0x80384094, size 0x310, hkArray<..>::insertAt: instance of a class template, made by instances_hkpMoppUtility below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMoppUtility(void *p) {
    ((hkArray<hkpMoppCodeReindexedTerminal> *)p)->insertAt((int)1, (const hkpMoppCodeReindexedTerminal *)p, (int)1);
}
#pragma dont_inline reset
