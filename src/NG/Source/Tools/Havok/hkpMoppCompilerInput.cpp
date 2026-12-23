// hkpMoppCompilerInput.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.3f; *f = 0.4f; *f = 0.1f; *f = 0.0f; *f = 0.05f;
}
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
#endif

#ifdef NON_MATCHING
// 0x80383704, size 0x58, hkpMoppCompilerInput::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__20hkpMoppCompilerInputFv(hkpMoppCompilerInput *a0) {
    a0->m_absoluteFitToleranceOfTriangles = 0.3f;
    a0->m_relativeFitToleranceOfInternalNodes = 0.4f;
    a0->m_absoluteFitToleranceOfInternalNodes = 0.1f;
    a0->m_absoluteFitToleranceOfAxisAlignedTriangles.m_quad.m_a = ps_merge00(0.05f, 0.05f);
    a0->m_absoluteFitToleranceOfAxisAlignedTriangles.m_quad.m_b = ps_merge00(0.05f, 0.0f);
    a0->m_useShapeKeys.m_bool = 1;
    a0->m_enablePrimitiveSplitting.m_bool = 1;
    a0->m_enableInterleavedBuilding.m_bool = 1;
    a0->m_cachePrimitiveExtents.m_bool = 0;
    a0->m_enableChunkSubdivision.m_bool = 0;
    return a0;
}
#endif

// 0x8038375C, size 0x8, hkpMoppCompilerInput::getAbsoluteFitToleranceOfTriangles
extern "C" float getAbsoluteFitToleranceOfTriangles__20hkpMoppCompilerInputCFv(hkpMoppCompilerInput *self) {
    return self->m_absoluteFitToleranceOfTriangles;
}

#ifdef NON_MATCHING
// 0x80383764, size 0x24, hkpMoppCompilerInput::getAbsoluteFitToleranceOfAxisAlignedTriangles. Compiles, but does not match the original code.
extern "C" void getAbsoluteFitToleranceOfAxisAlignedTriangles__20hkpMoppCompilerInputCFv(hkpMoppCompilerInput *a0) {
    void *v1;
    *(int *)a0 = *(int *)v1;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)v1 + 0x4);
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)v1 + 0x8);
    *(int *)((char *)a0 + 0xc) = *(int *)((char *)v1 + 0xc);
}
#endif

// 0x80383788, size 0x8, hkpMoppCompilerInput::getRelativeFitToleranceOfInternalNodes
extern "C" float getRelativeFitToleranceOfInternalNodes__20hkpMoppCompilerInputCFv(hkpMoppCompilerInput *self) {
    return self->m_relativeFitToleranceOfInternalNodes;
}

// 0x80383790, size 0x8, hkpMoppCompilerInput::getAbsoluteFitToleranceOfInternalNodes
extern "C" float getAbsoluteFitToleranceOfInternalNodes__20hkpMoppCompilerInputCFv(hkpMoppCompilerInput *self) {
    return self->m_absoluteFitToleranceOfInternalNodes;
}
