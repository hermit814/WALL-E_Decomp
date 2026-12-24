// hkpRagdollConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpRagdollConstraintData_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.0f; *f = 0.0f; *f = -0.5236f; *f = 0.5236f; *f = 0.8f; *f = -100.0f; *f = -0.025f;
    *f = 0.025f; *f = 0.5f; *d = 0.0; *f = 0.001f; *f = 3.1415927f;
}
extern const unsigned char pool_0040[25]; const unsigned char pool_0040[25] = { 104, 107, 112, 82, 97, 103, 100, 111, 108, 108, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_005C[18]; const unsigned char pool_005C[18] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0070[19]; const unsigned char pool_0070[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0084[13]; const unsigned char pool_0084[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0094[4]; const unsigned char pool_0094[4] __attribute__((aligned(4))) = { 0, 0, 0, 56 };
// Functions and globals defined in other units, or later in this one
extern "C" void setConeLimitStabilization__24hkpRagdollConstraintDataF6hkBool(hkpRagdollConstraintData *self, hkBool a1);
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__24hkpRagdollConstraintData[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
extern "C" int isOrthonormal__10hkRotationCFf(hkRotation *, float);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803C17E4, size 0x21C, hkpRagdollConstraintData::constructor
hkpRagdollConstraintData::hkpRagdollConstraintData() {
    m_atoms.m_transforms.m_transformA.setIdentity();
    m_atoms.m_transforms.m_transformB.setIdentity();
    m_atoms.m_angFriction.m_firstFrictionAxis = 0; m_atoms.m_angFriction.m_numFrictionAxes = 3; m_atoms.m_angFriction.m_maxFrictionTorque = 0.0f; m_atoms.m_ragdollMotors.m_isEnabled = false; m_atoms.m_ragdollMotors.m_initializedOffset = 0x60; m_atoms.m_ragdollMotors.m_previousTargetAnglesOffset = 0x64;
    m_atoms.m_ragdollMotors.m_targetFrameAinB.setIdentity();
    m_atoms.m_ragdollMotors.m_motors[0] = 0;
    m_atoms.m_ragdollMotors.m_motors[1] = 0;
    m_atoms.m_ragdollMotors.m_motors[2] = 0;
    m_atoms.m_twistLimit.m_twistAxis = 0;
    m_atoms.m_twistLimit.m_minAngle = -0.5236f;
    m_atoms.m_twistLimit.m_maxAngle = 0.5236f;
    m_atoms.m_twistLimit.m_angularLimitsTauFactor = 0.8f;
    m_atoms.m_coneLimit.m_twistAxisInA = 0;
    m_atoms.m_coneLimit.m_refAxisInB = 0;
    m_atoms.m_coneLimit.m_angleMeasurementMode = hkpConeLimitConstraintAtom::ZERO_WHEN_VECTORS_ALIGNED;
    m_atoms.m_coneLimit.m_minAngle = -100.0f;
    m_atoms.m_coneLimit.m_maxAngle = 1.0f;
    m_atoms.m_coneLimit.m_angularLimitsTauFactor = 0.8f;
    m_atoms.m_twistLimit.m_refAxis = 1;
    setConeLimitStabilization(true);
    m_atoms.m_planesLimit.m_twistAxisInA = 0;
    m_atoms.m_planesLimit.m_refAxisInB = 1;
    m_atoms.m_planesLimit.m_angleMeasurementMode = hkpConeLimitConstraintAtom::ZERO_WHEN_VECTORS_PERPENDICULAR;
    m_atoms.m_planesLimit.m_minAngle = -0.025f;
    m_atoms.m_planesLimit.m_maxAngle = 0.025f;
    m_atoms.m_planesLimit.m_angularLimitsTauFactor = 0.8f;
}

#ifdef NON_MATCHING
// 0x803C1A00, size 0x284, hkpRagdollConstraintData::setInBodySpace. Compiles, but does not match the original code.
extern "C" float setInBodySpace__24hkpRagdollConstraintDataFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4(hkpRagdollConstraintData *a0, const hkVector4 *a1, const hkVector4 *a2, const hkVector4 *a3, const hkVector4 *a4, const hkVector4 *a5, const hkVector4 *a6) {
    a0->m_atoms.m_transforms.m_transformA.m_translation.operator=(*a1);
    float t1 = a5->lengthInverse3();
    float t2 = a3->lengthInverse3();
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col0.m_quad.m_b = ps_muls0(a5->m_quad.m_b, t1);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col0.m_quad.m_a = ps_muls0(a5->m_quad.m_a, t1);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col1.m_quad.m_b = ps_muls0(a3->m_quad.m_b, t2);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col1.m_quad.m_a = ps_muls0(a3->m_quad.m_a, t2);
    float t3 = a6->lengthInverse3();
    __vec2x32float__ t4 = ps_muls0(a6->m_quad.m_a, t3);
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col0.setMul4(t3, *a6);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col2.setCross(a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col0, a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col1);
    float t5 = a4->lengthInverse3();
    __vec2x32float__ t6 = ps_muls0(a4->m_quad.m_a, t5);
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col1.setMul4(t5, *a4);
    __vec2x32float__ t7 = ps_msub(t4, (__vec2x32float__)*(float *)((char *)a0 + 0x78), t6 * (__vec2x32float__)*(float *)((char *)a0 + 0x68));
    __vec2x32float__ t8 = ps_neg(ps_merge10(ps_msub(t4, ps_merge10(t6, t6), ps_muls0(t6, t4)), t7));
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col2.m_quad.m_a = ps_merge11(t7, t8);
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col2.m_quad.m_b = t8;
    a0->m_atoms.m_transforms.m_transformB.m_translation.operator=(*a2);
    a0->m_atoms.m_ragdollMotors.m_targetFrameAinB.m_col0.operator=(a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col0);
    a0->m_atoms.m_ragdollMotors.m_targetFrameAinB.m_col1.operator=(a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col1);
    a0->m_atoms.m_ragdollMotors.m_targetFrameAinB.m_col2.operator=(a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col2);
    return ps_float(a2->m_quad.m_a);
}
#endif

// 0x803C1C84, size 0x14, hkpRagdollConstraintData::getConstraintInfo
extern "C" void getConstraintInfo__24hkpRagdollConstraintDataCFRQ217hkpConstraintData14ConstraintInfo(hkpRagdollConstraintData *a0, void *a1) {
    getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo((const hkpConstraintAtom *)&a0->m_atoms, (int)((char *)a0 + 0x13a) - (int)&a0->m_atoms, a1);
}

// 0x803C1C98, size 0x14, hkpRagdollConstraintData::getRuntimeInfo
extern "C" void getRuntimeInfo__24hkpRagdollConstraintDataCF6hkBoolRQ217hkpConstraintData11RuntimeInfo(hkpRagdollConstraintData *self, hkBool a1, void *a2) {
    *(int *)((char *)a2 + 0x4) = 12;
    *(int *)a2 = 128;
}

// 0x803C1CAC, size 0x8, hkpRagdollConstraintData::setMaxFrictionTorque
extern "C" void setMaxFrictionTorque__24hkpRagdollConstraintDataFf(hkpRagdollConstraintData *self, float a1) {
    self->m_atoms.m_angFriction.m_maxFrictionTorque = a1;
}

// 0x803C1CB4, size 0x20, hkpRagdollConstraintData::setConeLimitStabilization
extern "C" void setConeLimitStabilization__24hkpRagdollConstraintDataF6hkBool(hkpRagdollConstraintData *self, hkBool a1) {
    self->m_atoms.m_coneLimit.m_memOffsetToAngleOffset = (a1.m_bool != 0) * 56;
}

#ifdef NON_MATCHING
// 0x803C1CD4, size 0x19C, hkpRagdollConstraintData::isValid. Compiles, but does not match the original code.
extern "C" int isValid__24hkpRagdollConstraintDataCFv(hkpRagdollConstraintData *a0) {
    int v1 = 0;
    if (1 != 0) {
        if ((signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)&a0->m_atoms.m_transforms.m_transformA, 0.001f) >> 24) != 0) {
            v1 = 1;
        }
    }
    int v2 = 0;
    if (v1 != 0) {
        if ((signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)&a0->m_atoms.m_transforms.m_transformB, 0.001f) >> 24) != 0) {
            v2 = 1;
        }
    }
    int v3 = 0;
    if (v2 != 0 && -100.0f == a0->m_atoms.m_coneLimit.m_minAngle) {
        v3 = 1;
    }
    int v4 = 0;
    if (v3 != 0 && a0->m_atoms.m_coneLimit.m_maxAngle >= 0.0f) {
        v4 = 1;
    }
    int v5 = 0;
    if (v4 != 0 && a0->m_atoms.m_coneLimit.m_maxAngle < 3.1415927f) {
        v5 = 1;
    }
    int v6 = 0;
    if (v5 != 0 && a0->m_atoms.m_planesLimit.m_minAngle <= a0->m_atoms.m_planesLimit.m_maxAngle) {
        v6 = 1;
    }
    int v7 = 0;
    if (v6 != 0 && a0->m_atoms.m_twistLimit.m_minAngle <= a0->m_atoms.m_twistLimit.m_maxAngle) {
        v7 = 1;
    }
    return v7 << 24;
}
#endif

// 0x803C1E70, size 0xE0, hkpRagdollConstraintData::destructor
hkpRagdollConstraintData::~hkpRagdollConstraintData() {
    for (int i = 0; i < 3; i++) {
        if (m_atoms.m_ragdollMotors.m_motors[i]) m_atoms.m_ragdollMotors.m_motors[i]->removeReference();
    }
}

// 0x803C1F50, size 0x8, hkpRagdollConstraintData::getType
extern "C" int getType__24hkpRagdollConstraintDataCFv(hkpRagdollConstraintData *self) {
    return 7;
}
