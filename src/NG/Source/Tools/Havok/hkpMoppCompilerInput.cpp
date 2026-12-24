// hkpMoppCompilerInput.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMoppCompilerInput_0(volatile float *f, volatile double *d) {
    *f = 0.3f; *f = 0.4f; *f = 0.1f; *f = 0.0f; *f = 0.05f;
}
// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }

// 0x80383704, size 0x58, hkpMoppCompilerInput::constructor
hkpMoppCompilerInput::hkpMoppCompilerInput() {
    m_absoluteFitToleranceOfTriangles = 0.3f;
    m_relativeFitToleranceOfInternalNodes = 0.4f;
    m_absoluteFitToleranceOfInternalNodes = 0.1f;
    m_absoluteFitToleranceOfAxisAlignedTriangles.set(0.05f, 0.05f, 0.05f, 0.0f);
    m_useShapeKeys = true;
    m_enablePrimitiveSplitting = true;
    m_enableInterleavedBuilding = true;
    m_cachePrimitiveExtents = false;
    m_enableChunkSubdivision = false;
}

// 0x8038375C, size 0x8, hkpMoppCompilerInput::getAbsoluteFitToleranceOfTriangles
extern "C" float getAbsoluteFitToleranceOfTriangles__20hkpMoppCompilerInputCFv(hkpMoppCompilerInput *self) {
    return self->m_absoluteFitToleranceOfTriangles;
}

#ifdef NON_MATCHING
// 0x80383764, size 0x24, hkpMoppCompilerInput::getAbsoluteFitToleranceOfAxisAlignedTriangles. Compiles, but does not match the original code.
extern "C" void getAbsoluteFitToleranceOfAxisAlignedTriangles__20hkpMoppCompilerInputCFv(hkpMoppCompilerInput *a0) {
    void *v1;
    int t1 = *(int *)((char *)v1 + 0x4);
    int t2 = *(int *)((char *)v1 + 0x8);
    int t3 = *(int *)((char *)v1 + 0xc);
    *(int *)a0 = *(int *)v1;
    *(int *)((char *)a0 + 0x4) = t1;
    *(int *)((char *)a0 + 0x8) = t2;
    *(int *)((char *)a0 + 0xc) = t3;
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
