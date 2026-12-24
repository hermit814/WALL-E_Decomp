// hkpRigidMotionUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpRigidMotionUtil_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.25f; *f = 0.010000001f; *f = 0.5f; *f = 0.4052847f; *f = 0.9f; *f = 0.822948f; *f = 0.130529f;
    *f = 0.044408f; *d = 0.0; *f = 3.1415927f; *f = 0.0f; *f = 0.00859375f; *d = 4503601774854144.0; *(volatile __vec2x32float__ *)d = 0.0f;
}
// Functions and globals defined in other units, or later in this one
namespace hkMath { template<class T0> int min2(int, int); }
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE28 { char b[28]; } xE28;
typedef struct xS16_910c { char p0[8]; __vec2x32float__ x8; } xS16_910c;
extern "C" int _stepMotionStateMaxVelf[];
extern "C" int hkTransformIdentity[];
extern "C" int hkUFloat8_intToReal[];
extern "C" int packQuaternionIntoInt32__13hkVector4UtilFRC9hkVector4(const hkVector4 *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *, const hkMatrix3 *);
extern "C" void set__10hkRotationFRC12hkQuaternion(hkRotation *, const hkQuaternion *);
#endif

#ifdef NON_MATCHING
// 0x803C45B0, size 0xD8. Compiles, but does not match the original code.
extern "C" int hkRigidMotionUtilCanDeactivateFinal(int a0, void *a1, int a2, int a3) {
    int i;
    float v1;
    for (i = 0; i < a2 - 1 + 1; i++) {
        v1 = *(float *)((char *)(((int *)a1)[i] + a3) + 0xb0);
        if (1.0f < v1) {
            v1 = 1.0f;
        }
        float t1 = 0.25f * (ps_float(((hkVector4 *)(((int *)a1)[i] + a3 + 208))->dot3(*(const hkVector4 *)(((int *)a1)[i] + a3 + 208))) + ps_float(((hkVector4 *)(((int *)a1)[i] + a3 + 224))->dot3(*(const hkVector4 *)(((int *)a1)[i] + a3 + 224))) * (v1 * v1)) - 0.010000001f;
        if ((*(unsigned short *)((char *)(((int *)a1)[i] + a3) + 0xa) & 127) > (*(unsigned short *)((char *)(((int *)a1)[i] + a3) + 0xc) & 127)) {
            if (t1 > *(float *)((char *)(((int *)a1)[i] + a3) + 0xfc)) {
                return 0;
            }
        } else if (t1 > *(float *)((char *)(((int *)a1)[i] + a3) + 0x10c)) {
            return 0;
        }
    }
    return 1;
}
#endif

// 0x803C4688, size 0x8, TODO: hkAddByteOffset<9hkpMotion>__FP9hkpMotionUl_P9hkpMotion
// 0x803C4690, size 0x7C8, TODO: hkRigidMotionUtilStep
#ifdef NON_MATCHING
// 0x803C4E58, size 0x75C, hkSweptTransformUtil::_stepMotionState. Compiles, but does not match the original code.
extern "C" void _stepMotionState__20hkSweptTransformUtilFRC10hkStepInfoR9hkVector4R9hkVector4R13hkMotionState(const hkStepInfo *a0, hkVector4 *a1, hkVector4 *a2, hkMotionState *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    tmp5.setAbs4(*a2);
    tmp6.setAbs4(*a1);
    int v7;
    if (*(float *)((char *)&tmp5 + 0x4) < *(float *)((char *)_stepMotionStateMaxVelf + 0x4)) {
        v7 = 4;
    } else {
        v7 = 0;
    }
    int v8;
    if (*((float *)&tmp5) < *(float *)_stepMotionStateMaxVelf) {
        v8 = 8;
    } else {
        v8 = 0;
    }
    int v9;
    if (*(float *)((char *)&tmp5 + 0x8) < *(float *)((char *)_stepMotionStateMaxVelf + 0x8)) {
        v9 = 2;
    } else {
        v9 = 0;
    }
    int v10;
    if (*(float *)((char *)&tmp5 + 0xc) < *(float *)((char *)_stepMotionStateMaxVelf + 0xc)) {
        v10 = 1;
    } else {
        v10 = 0;
    }
    int v11;
    if (*(float *)((char *)&tmp6 + 0x4) < *(float *)((char *)_stepMotionStateMaxVelf + 0x4)) {
        v11 = 4;
    } else {
        v11 = 0;
    }
    int v12;
    if (*((float *)&tmp6) < *(float *)_stepMotionStateMaxVelf) {
        v12 = 8;
    } else {
        v12 = 0;
    }
    int v13;
    if (*(float *)((char *)&tmp6 + 0x8) < *(float *)((char *)_stepMotionStateMaxVelf + 0x8)) {
        v13 = 2;
    } else {
        v13 = 0;
    }
    int v14;
    if (*(float *)((char *)&tmp6 + 0xc) < *(float *)((char *)_stepMotionStateMaxVelf + 0xc)) {
        v14 = 1;
    } else {
        v14 = 0;
    }
    int v15;
    if (*(float *)((char *)a2 + 0x4) == *(float *)((char *)a2 + 0x4)) {
        v15 = 4;
    } else {
        v15 = 0;
    }
    int v16;
    if (*(float *)a2 == *(float *)a2) {
        v16 = 8;
    } else {
        v16 = 0;
    }
    int v17;
    if (*(float *)((char *)a2 + 0x8) == *(float *)((char *)a2 + 0x8)) {
        v17 = 2;
    } else {
        v17 = 0;
    }
    int v18;
    if (*(float *)((char *)a2 + 0xc) == *(float *)((char *)a2 + 0xc)) {
        v18 = 1;
    } else {
        v18 = 0;
    }
    int v19;
    if (*(float *)((char *)a1 + 0x4) == *(float *)((char *)a1 + 0x4)) {
        v19 = 4;
    } else {
        v19 = 0;
    }
    int v20;
    if (*(float *)a1 == *(float *)a1) {
        v20 = 8;
    } else {
        v20 = 0;
    }
    int v21;
    if (*(float *)((char *)a1 + 0x8) == *(float *)((char *)a1 + 0x8)) {
        v21 = 2;
    } else {
        v21 = 0;
    }
    int v22;
    if (*(float *)((char *)a1 + 0xc) == *(float *)((char *)a1 + 0xc)) {
        v22 = 1;
    } else {
        v22 = 0;
    }
    if (((((((v14 | v11) | (v13 | v12)) & ((v10 | v7) | (v9 | v8))) & ((v22 | v19) | (v21 | v20))) & ((v18 | v15) | (v17 | v16))) & 14) != 14) {
        a1->operator=(*(const hkVector4 *)hkTransformIdentity);
        a2->operator=(*(const hkVector4 *)hkTransformIdentity);
    }
    a3->m_sweptTransform.m_centerOfMass0.m_quad.m_b = a3->m_sweptTransform.m_centerOfMass1.m_quad.m_b;
    a3->m_sweptTransform.m_centerOfMass0.m_quad.m_a = a3->m_sweptTransform.m_centerOfMass1.m_quad.m_a;
    int t1 = *(float *)&hkUFloat8_intToReal[a3->m_maxLinearVelocity.m_value];
    *(float *)((char *)a3 + 0x4c) = a0->m_startTime.m_storage;
    if (ps_float(a1->dot3(*a1)) > t1 * t1) {
        float t2 = (float)__frsqrte(ps_float(a1->dot3(*a1)));
        float t3 = t1 * ((1.0f - ps_float(a1->dot3(*a1)) * (t2 * t2)) * (0.5f * t2) + t2);
        a1->mul4(t3);
    }
    *(int *)((char *)&tmp4 + 0x4) = *(int *)((char *)a3 + 0x74);
    float t4 = 0.5f * a0->m_deltaTime.m_storage;
    a3->m_sweptTransform.m_centerOfMass1.m_quad.m_b = a1->m_quad.m_b * (__vec2x32float__)a0->m_deltaTime.m_storage + a3->m_sweptTransform.m_centerOfMass1.m_quad.m_b;
    *((int *)&tmp4) = *(int *)((char *)a3 + 0x70);
    *(int *)((char *)&tmp4 + 0x8) = *(int *)((char *)a3 + 0x78);
    *(int *)((char *)&tmp4 + 0xc) = *(int *)((char *)a3 + 0x7c);
    float t5 = a0->m_deltaTime.m_storage * *(float *)&hkUFloat8_intToReal[a3->m_maxAngularVelocity.m_value];
    a3->m_sweptTransform.m_centerOfMass1.m_quad.m_a = a1->m_quad.m_a * (__vec2x32float__)a0->m_deltaTime.m_storage + a3->m_sweptTransform.m_centerOfMass1.m_quad.m_a;
    *(float *)((char *)a3 + 0x5c) = a0->m_invDeltaTime.m_storage;
    a3->m_sweptTransform.m_rotation0.m_vec.operator=(tmp4);
    __vec2x32float__ t6 = ps_muls0(a2->m_quad.m_a, t4);
    __vec2x32float__ t7 = ps_muls0(a2->m_quad.m_b, t4);
    tmp3.setMul4(t4, *a2);
    float v23;
    if (0.9f < t5) {
        v23 = 0.9f;
    } else {
        v23 = t5;
    }
    float v24;
    if (0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6)) <= v23 * v23) {
        *(float *)((char *)&tmp3 + 0xc) = 1.0f - 0.822948f * (0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6))) - 0.130529f * (0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6)) * (0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6)))) - 0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6)) * (0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6))) * (0.044408f * (0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6))));
        v24 = 0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6));
    } else {
        float t8 = v23 * ((1.0f - 0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6)) * ((float)__frsqrte(0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6))) * (float)__frsqrte(0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6))))) * (0.5f * (float)__frsqrte(0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6)))) + (float)__frsqrte(0.4052847f * ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6))));
        tmp3.m_quad.m_b = ps_muls0(tmp3.m_quad.m_b, t8);
        a2->mul4(t8);
        tmp3.m_quad.m_a = ps_muls0(tmp3.m_quad.m_a, t8);
        *(float *)((char *)&tmp3 + 0xc) = 1.0f - 0.822948f * (v23 * v23) - 0.130529f * (v23 * v23 * (v23 * v23)) - v23 * v23 * (v23 * v23) * (0.044408f * (v23 * v23));
        v24 = v23 * v23;
    }
    float t9 = *(float *)((char *)&tmp4 + 0xc);
    __vec2x32float__ t10 = ps_msub(tmp3.m_quad.m_a, (__vec2x32float__)*(float *)((char *)&tmp4 + 0x8), tmp4.m_quad.m_a * (__vec2x32float__)*(float *)((char *)&tmp3 + 0x8));
    __vec2x32float__ t11 = ps_neg(ps_merge10(ps_msub(tmp3.m_quad.m_a, ps_merge10(tmp4.m_quad.m_a, tmp4.m_quad.m_a), ps_muls0(tmp4.m_quad.m_a, tmp3.m_quad.m_a)), t10));
    __vec2x32float__ t12 = tmp3.m_quad.m_b * (__vec2x32float__)t9 + (tmp4.m_quad.m_b * (__vec2x32float__)*(float *)((char *)&tmp3 + 0xc) + t11);
    tmp4.m_quad.m_b = t12;
    __vec2x32float__ t13 = tmp3.m_quad.m_a * (__vec2x32float__)t9 + (tmp4.m_quad.m_a * (__vec2x32float__)*(float *)((char *)&tmp3 + 0xc) + ps_merge11(t10, t11));
    *(float *)((char *)&tmp4 + 0xc) = *(float *)((char *)&tmp3 + 0xc) * t9 - ps_float(tmp3.dot3(tmp4));
    a3->m_deltaAngle.m_quad.m_b = tmp3.m_quad.m_b + tmp3.m_quad.m_b;
    tmp2.m_quad.m_a = t13;
    tmp2.m_quad.m_b = t12;
    a3->m_deltaAngle.m_quad.m_a = tmp3.m_quad.m_a + tmp3.m_quad.m_a;
    *(float *)((char *)a3 + 0x9c) = 3.1415927f * hkMath::sqrt(v24);
    float t14 = hkMath::sqrtInverse(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + t13 * t13, tmp4.m_quad.m_b * tmp4.m_quad.m_b + t13 * t13, tmp4.m_quad.m_b * tmp4.m_quad.m_b + t13 * t13)));
    tmp4.m_quad.m_a = ps_muls0(t13, t14);
    tmp4.m_quad.m_b = ps_muls0(tmp4.m_quad.m_b, t14);
    a3->m_sweptTransform.m_rotation1.m_vec.operator=(tmp4);
    set__10hkRotationFRC12hkQuaternion((hkRotation *)a3, &a3->m_sweptTransform.m_rotation1);
    tmp1._setMul3(a3->m_transform.m_rotation, a3->m_sweptTransform.m_centerOfMassLocal);
    a3->m_transform.m_translation.setSub4(a3->m_sweptTransform.m_centerOfMass1, tmp1);
}
#endif

// 0x803C55B4, size 0x290, TODO: hkRigidMotionUtilApplyForcesAndStep
// 0x803C5844, size 0x8, hkEnum<..>::__opQ29hkpMotion10MotionType: instance of a class template, emitted by instances_hkpRigidMotionUtil below
#ifdef NON_MATCHING
// 0x803C584C, size 0x16C, hkSweptTransformUtil::_clipVelocities. Compiles, but does not match the original code.
extern "C" void _clipVelocities__20hkSweptTransformUtilFRC13hkMotionStateR9hkVector4R9hkVector4(const hkMotionState *a0, hkVector4 *a1, hkVector4 *a2) {
    if (ps_float(a1->dot3(*a1)) > *(float *)&hkUFloat8_intToReal[a0->m_maxLinearVelocity.m_value] * *(float *)&hkUFloat8_intToReal[a0->m_maxLinearVelocity.m_value] || ps_float(a1->dot3(*a1)) != ps_float(a1->dot3(*a1))) {
        float t1 = (float)__frsqrte(ps_float(a1->dot3(*a1)));
        float t2 = *(float *)&hkUFloat8_intToReal[a0->m_maxLinearVelocity.m_value] * ((1.0f - ps_float(a1->dot3(*a1)) * (t1 * t1)) * (0.5f * t1) + t1);
        a1->mul4(t2);
        if (ps_float(a1->dot3(*a1)) != ps_float(a1->dot3(*a1))) {
            ((hkQuaternion *)a1)->operator=(*(const hkQuaternion *)hkTransformIdentity);
        }
    }
    if (ps_float(a2->dot3(*a2)) <= *(float *)&hkUFloat8_intToReal[a0->m_maxAngularVelocity.m_value] * *(float *)&hkUFloat8_intToReal[a0->m_maxAngularVelocity.m_value]) {
        if (ps_float(a2->dot3(*a2)) == ps_float(a2->dot3(*a2))) {
            return;
        }
    }
    float t3 = (float)__frsqrte(ps_float(a2->dot3(*a2)));
    a2->mul4(*(float *)&hkUFloat8_intToReal[a0->m_maxAngularVelocity.m_value] * ((1.0f - ps_float(a2->dot3(*a2)) * (t3 * t3)) * (0.5f * t3) + t3));
    if (ps_float(a2->dot3(*a2)) == ps_float(a2->dot3(*a2))) {
        return;
    }
    ((hkQuaternion *)a2)->operator=(*(const hkQuaternion *)hkTransformIdentity);
}
#endif

#ifdef NON_MATCHING
// 0x803C59B8, size 0x350, hkRigidMotionUtilCheckDeactivation. Compiles, but does not match the original code.
extern "C" int hkRigidMotionUtilCheckDeactivation__FRC13hkpSolverInfoR9hkpMotion(const hkpSolverInfo *a0, hkpMotion *a1) {
    unsigned char t1 = a1->m_deactivationIntegrateCounter;
    int t2 = t1 + 1;
    a1->m_deactivationIntegrateCounter = t2;
    if (!(t2 & 3)) {
        int v5;
        float v6;
        float v7;
        hkVector4 tmp1;
        hkVector4 tmp2;
        hkVector4 tmp3;
        hkVector4 tmp4;
        if (t2 & 15) {
            v5 = 0;
            if (1.0f < a1->m_motionState.m_objectRadius) {
                v6 = 1.0f;
            } else {
                v6 = a1->m_motionState.m_objectRadius;
            }
            float t3 = ps_float(a1->m_linearVelocity.dot3(a1->m_linearVelocity)) + ps_float(a1->m_angularVelocity.dot3(a1->m_angularVelocity)) * (v6 * v6);
            if (*(float *)((char *)&a1->m_deactivationRefPosition[v5] + 0xc) > t3) {
                v7 = *(float *)((char *)&a1->m_deactivationRefPosition[v5] + 0xc);
            } else {
                v7 = t3;
            }
            *(float *)((char *)&a1->m_deactivationRefPosition[v5] + 0xc) = v7;
            int t4 = (int)((char *)&((xE28 *)a0->m_deactivationInfo)[a1->m_motionState.m_deactivationClass]) + (v5 << 2);
            tmp4.setSub4(*(const hkVector4 *)((char *)&((xE16 *)a1->m_deactivationRefPosition)[v5]), a1->m_motionState.m_sweptTransform.m_centerOfMass1);
            if (ps_float(ps_sum0((((xS16_910c *)a1->m_deactivationRefPosition)[v5].x8 - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_b) * (((xS16_910c *)a1->m_deactivationRefPosition)[v5].x8 - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_b) + (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a) * (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a), (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a) * (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a), (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a) * (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a))) <= *(float *)((char *)t4 + 0x10)) {
                *((float *)&tmp3) = 0.00859375f * (float)((unsigned char)a1->m_deactivationRefOrientation[v5] - 128);
                *(float *)((char *)&tmp3 + 0x4) = 0.00859375f * (float)(((a1->m_deactivationRefOrientation[v5] >> 8) & 255) - 128);
                *(float *)((char *)&tmp3 + 0x8) = 0.00859375f * (float)(((a1->m_deactivationRefOrientation[v5] >> 16) & 255) - 128);
                *(float *)((char *)&tmp3 + 0xc) = 0.00859375f * (float)((a1->m_deactivationRefOrientation[v5] >> 24) - 128);
                int t5 = *(short *)((char *)((int)((char *)&((xE28 *)a0->m_deactivationInfo)[a1->m_motionState.m_deactivationClass]) + (v5 << 1)) + 0x18) << 16;
                tmp2.setSub4(tmp3, a1->m_motionState.m_sweptTransform.m_rotation1.m_vec);
                if (ps_float(ps_sum0((tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) * (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) + (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a) * (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a), (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) * (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) + (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a) * (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a), (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) * (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) + (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a) * (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a))) <= t5) {
                    a1->m_deactivationNumInactiveFrames[v5] = ((a0->m_deactivationNumInactiveFramesSelectFlag[v5] << 14) | ((a1->m_deactivationNumInactiveFrames[v5] & 127) + 1 - ((a1->m_deactivationNumInactiveFrames[v5] & 127) >> 6))) | ((a1->m_deactivationNumInactiveFrames[v5] & 127) << 7);
                } else {
                    a1->m_deactivationNumInactiveFrames[v5] = (((a1->m_deactivationNumInactiveFrames[v5] & 127) << 7) & 0xffc03fff) | ((a0->m_deactivationNumInactiveFramesSelectFlag[v5] & 0xff) << 14);
                    tmp1 = a1->m_motionState.m_sweptTransform.m_centerOfMass1;
                    *(float *)((char *)&tmp1 + 0xc) = 0.0f;
                    ((hkQuaternion *)((char *)&((xE16 *)a1->m_deactivationRefPosition)[v5]))->operator=(*(const hkQuaternion *)&tmp1);
                    a1->m_deactivationRefOrientation[v5] = packQuaternionIntoInt32__13hkVector4UtilFRC9hkVector4((const hkVector4 *)&a1->m_motionState.m_sweptTransform.m_rotation1);
                }
            } else {
                unsigned short t6 = a1->m_deactivationNumInactiveFrames[v5];
                a1->m_deactivationNumInactiveFrames[v5] = (((t6 & 127) << 7) & 0xffc03fff) | ((a0->m_deactivationNumInactiveFramesSelectFlag[v5] & 0xff) << 14);
                tmp1 = a1->m_motionState.m_sweptTransform.m_centerOfMass1;
                *(float *)((char *)&tmp1 + 0xc) = 0.0f;
                ((hkQuaternion *)((char *)&((xE16 *)a1->m_deactivationRefPosition)[v5]))->operator=(*(const hkQuaternion *)&tmp1);
                a1->m_deactivationRefOrientation[v5] = packQuaternionIntoInt32__13hkVector4UtilFRC9hkVector4((const hkVector4 *)&a1->m_motionState.m_sweptTransform.m_rotation1);
            }
        } else if ((unsigned int)t2 == 256) {
            a1->m_deactivationIntegrateCounter = 255;
        } else {
            a1->m_deactivationIntegrateCounter = 0;
            v5 = 1;
            if (1.0f < a1->m_motionState.m_objectRadius) {
                v6 = 1.0f;
            } else {
                v6 = a1->m_motionState.m_objectRadius;
            }
            float t7 = *(float *)((char *)&a1->m_deactivationRefPosition[v5] + 0xc);
            float t8 = ps_float(a1->m_linearVelocity.dot3(a1->m_linearVelocity)) + ps_float(a1->m_angularVelocity.dot3(a1->m_angularVelocity)) * (v6 * v6);
            if (t7 > t8) {
                v7 = t7;
            } else {
                v7 = t8;
            }
            *(float *)((char *)&a1->m_deactivationRefPosition[v5] + 0xc) = v7;
            int t9 = (int)((char *)&((xE28 *)a0->m_deactivationInfo)[a1->m_motionState.m_deactivationClass]) + (v5 << 2);
            tmp4.setSub4(*(const hkVector4 *)((char *)&((xE16 *)a1->m_deactivationRefPosition)[v5]), a1->m_motionState.m_sweptTransform.m_centerOfMass1);
            if (ps_float(ps_sum0((((xS16_910c *)a1->m_deactivationRefPosition)[v5].x8 - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_b) * (((xS16_910c *)a1->m_deactivationRefPosition)[v5].x8 - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_b) + (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a) * (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a), (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a) * (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a), (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a) * (*(__vec2x32float__ *)((char *)&((xE16 *)a1)[v5] + 0xf0) - a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a))) <= *(float *)((char *)t9 + 0x10)) {
                unsigned int t10 = a1->m_deactivationRefOrientation[v5];
                *((float *)&tmp3) = 0.00859375f * (float)((unsigned char)t10 - 128);
                *(float *)((char *)&tmp3 + 0x4) = 0.00859375f * (float)(((t10 >> 8) & 255) - 128);
                *(float *)((char *)&tmp3 + 0x8) = 0.00859375f * (float)(((t10 >> 16) & 255) - 128);
                *(float *)((char *)&tmp3 + 0xc) = 0.00859375f * (float)((t10 >> 24) - 128);
                int t11 = *(short *)((char *)((int)((char *)&((xE28 *)a0->m_deactivationInfo)[a1->m_motionState.m_deactivationClass]) + (v5 << 1)) + 0x18) << 16;
                tmp2.setSub4(tmp3, a1->m_motionState.m_sweptTransform.m_rotation1.m_vec);
                if (ps_float(ps_sum0((tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) * (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) + (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a) * (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a), (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) * (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) + (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a) * (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a), (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) * (tmp3.m_quad.m_b - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b) + (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a) * (tmp3.m_quad.m_a - a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a))) <= t11) {
                    unsigned short t12 = a1->m_deactivationNumInactiveFrames[v5];
                    a1->m_deactivationNumInactiveFrames[v5] = ((a0->m_deactivationNumInactiveFramesSelectFlag[v5] << 14) | ((t12 & 127) + 1 - ((t12 & 127) >> 6))) | ((t12 & 127) << 7);
                } else {
                    unsigned short t13 = a1->m_deactivationNumInactiveFrames[v5];
                    a1->m_deactivationNumInactiveFrames[v5] = (((t13 & 127) << 7) & 0xffc03fff) | ((a0->m_deactivationNumInactiveFramesSelectFlag[v5] & 0xff) << 14);
                    tmp1 = a1->m_motionState.m_sweptTransform.m_centerOfMass1;
                    *(float *)((char *)&tmp1 + 0xc) = 0.0f;
                    ((hkQuaternion *)((char *)&((xE16 *)a1->m_deactivationRefPosition)[v5]))->operator=(*(const hkQuaternion *)&tmp1);
                    a1->m_deactivationRefOrientation[v5] = packQuaternionIntoInt32__13hkVector4UtilFRC9hkVector4((const hkVector4 *)&a1->m_motionState.m_sweptTransform.m_rotation1);
                }
            } else {
                unsigned short t14 = a1->m_deactivationNumInactiveFrames[v5];
                a1->m_deactivationNumInactiveFrames[v5] = (((t14 & 127) << 7) & 0xffc03fff) | ((a0->m_deactivationNumInactiveFramesSelectFlag[v5] & 0xff) << 14);
                tmp1 = a1->m_motionState.m_sweptTransform.m_centerOfMass1;
                *(float *)((char *)&tmp1 + 0xc) = 0.0f;
                ((hkQuaternion *)((char *)&((xE16 *)a1->m_deactivationRefPosition)[v5]))->operator=(*(const hkQuaternion *)&tmp1);
                a1->m_deactivationRefOrientation[v5] = packQuaternionIntoInt32__13hkVector4UtilFRC9hkVector4((const hkVector4 *)&a1->m_motionState.m_sweptTransform.m_rotation1);
            }
        }
    }
    if ((a1->m_deactivationNumInactiveFrames[0] & 127) <= (a1->m_deactivationNumInactiveFrames[1] & 127)) {
        return a1->m_deactivationNumInactiveFrames[1] & 127;
    }
    return a1->m_deactivationNumInactiveFrames[0] & 127;
}
#endif

// 0x803C5D08, size 0x14, hkMath::min2<i>
template<> int hkMath::min2<int>(int a0, int a1) {
    int v1;
    if (a0 < a1) {
        v1 = a0;
    } else {
        v1 = a1;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x803C5D1C, size 0x4AC. Compiles, but does not match the original code.
extern "C" void *hkRigidMotionUtilApplyForcesAndBuildAccumulators(int a0, void *a1, int a2, int a3, int a4, float a5, float a6, float a7) {
    void *v4 = a1;
    int v5 = a4;
    for (int v6 = a2 - 1; v6 >= 0; v6--) {
        int t1 = *(int *)v4 + a3;
        hkVector4 tmp3;
        switch (*(unsigned char *)((char *)t1 + 0x8)) {
        case 0:
        case 4:
        case 5:
        case 8: {
            float t2 = *(float *)((char *)a0 + 0x8);
            float v7;
            if (0.0f > 1.0f - t2 * *(float *)((char *)t1 + 0xb4)) {
                v7 = 0.0f;
            } else {
                v7 = 1.0f - t2 * *(float *)((char *)t1 + 0xb4);
            }
            ((hkVector4 *)(t1 + 208))->mul4((float)(double)v7);
            float v8;
            if (0.0f > 1.0f - t2 * *(float *)((char *)t1 + 0xb8)) {
                v8 = 0.0f;
            } else {
                v8 = 1.0f - t2 * *(float *)((char *)t1 + 0xb8);
            }
            ((hkVector4 *)(t1 + 224))->mul4((float)(double)v8);
            setTranspose__9hkMatrix3FRC9hkMatrix3((hkMatrix3 *)(v5 + 80), (const hkMatrix3 *)(t1 + 16));
            *(unsigned char *)v5 = 0;
            float t3 = *(float *)a0;
            ((hkQuaternion *)(v5 + 48))->operator=(*(const hkQuaternion *)(t1 + 192));
            ((hkQuaternion *)(v5 + 16))->operator=(*(const hkQuaternion *)(t1 + 208));
            float t4 = (t3 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c);
            ((hkVector4 *)(v5 + 64))->setInterpolate4(*(const hkVector4 *)(t1 + 80), *(const hkVector4 *)(t1 + 96), t4);
            ((hkVector4 *)(v5 + 32))->_setMul3(*(const hkMatrix3 *)(v5 + 80), *(const hkVector4 *)(t1 + 224));
            *(unsigned char *)((char *)v5 + 0x1) = 0;
            *(int *)((char *)v5 + 0x4) = *(unsigned char *)((char *)t1 + 0xbe);
            break;
        }
        case 9: {
            *(unsigned char *)v5 = 2;
            float t5 = *(float *)((char *)a0 + 0x8);
            float v9;
            if (0.0f > 1.0f - t5 * *(float *)((char *)t1 + 0xb4)) {
                v9 = 0.0f;
            } else {
                v9 = 1.0f - t5 * *(float *)((char *)t1 + 0xb4);
            }
            ((hkVector4 *)(t1 + 208))->mul4((float)(double)v9);
            float v10;
            if (0.0f > 1.0f - t5 * *(float *)((char *)t1 + 0xb8)) {
                v10 = 0.0f;
            } else {
                v10 = 1.0f - t5 * *(float *)((char *)t1 + 0xb8);
            }
            float t6 = *(float *)a0;
            ((hkVector4 *)(t1 + 224))->mul4((float)(double)v10);
            ((hkQuaternion *)(v5 + 48))->operator=(*(const hkQuaternion *)(t1 + 192));
            float t7 = (t6 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c);
            tmp3.setZero4();
            ((hkVector4 *)(v5 + 64))->setInterpolate4(*(const hkVector4 *)(t1 + 80), *(const hkVector4 *)(t1 + 96), t7);
            ((hkQuaternion *)(v5 + 32))->operator=(*(const hkQuaternion *)(t1 + 224));
            ((hkQuaternion *)(v5 + 16))->operator=(*(const hkQuaternion *)(t1 + 208));
            ((hkQuaternion *)(v5 + 80))->operator=(*(const hkQuaternion *)&tmp3);
            ((hkQuaternion *)(v5 + 80 + 16))->operator=(*(const hkQuaternion *)&tmp3);
            ((hkQuaternion *)(v5 + 80 + 32))->operator=(*(const hkQuaternion *)(v5 + 80 + 8));
            *(unsigned char *)((char *)v5 + 0x1) = 1;
            *(float *)((char *)v5 + 0x50) = 1.0f;
            *(float *)((char *)v5 + 0x64) = 1.0f;
            *(float *)((char *)v5 + 0x78) = 1.0f;
            *(int *)((char *)v5 + 0x4) = *(unsigned char *)((char *)t1 + 0xbe);
            break;
        }
        case 2:
        case 3: {
            *(unsigned char *)v5 = 0;
            float t8 = *(float *)((char *)a0 + 0x8);
            float v11;
            if (0.0f > 1.0f - t8 * *(float *)((char *)t1 + 0xb4)) {
                v11 = 0.0f;
            } else {
                v11 = 1.0f - t8 * *(float *)((char *)t1 + 0xb4);
            }
            ((hkVector4 *)(t1 + 208))->mul4((float)(double)v11);
            float v12;
            if (0.0f > 1.0f - t8 * *(float *)((char *)t1 + 0xb8)) {
                v12 = 0.0f;
            } else {
                v12 = 1.0f - t8 * *(float *)((char *)t1 + 0xb8);
            }
            float t9 = *(float *)a0;
            ((hkVector4 *)(t1 + 224))->mul4((float)(double)v12);
            ((hkQuaternion *)(v5 + 48))->operator=(*(const hkQuaternion *)(t1 + 192));
            float t10 = (t9 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c);
            tmp3.setZero4();
            ((hkVector4 *)(v5 + 64))->setInterpolate4(*(const hkVector4 *)(t1 + 80), *(const hkVector4 *)(t1 + 96), t10);
            ((hkQuaternion *)(v5 + 32))->operator=(*(const hkQuaternion *)(t1 + 224));
            ((hkQuaternion *)(v5 + 16))->operator=(*(const hkQuaternion *)(t1 + 208));
            ((hkQuaternion *)(v5 + 80))->operator=(*(const hkQuaternion *)&tmp3);
            ((hkQuaternion *)(v5 + 80 + 16))->operator=(*(const hkQuaternion *)&tmp3);
            ((hkQuaternion *)(v5 + 80 + 32))->operator=(*(const hkQuaternion *)(v5 + 80 + 8));
            *(unsigned char *)((char *)v5 + 0x1) = 1;
            *(float *)((char *)v5 + 0x50) = 1.0f;
            *(float *)((char *)v5 + 0x64) = 1.0f;
            *(float *)((char *)v5 + 0x78) = 1.0f;
            *(int *)((char *)v5 + 0x4) = *(unsigned char *)((char *)t1 + 0xbe);
            break;
        }
        case 7: {
            *(unsigned char *)v5 = 1;
            *(unsigned char *)((char *)v5 + 0x1) = 1;
            ((hkVector4 *)(v5 + 48))->setZero4();
            ((hkQuaternion *)(v5 + 16))->operator=(*(const hkQuaternion *)(v5 + 48));
            ((hkQuaternion *)(v5 + 32))->operator=(*(const hkQuaternion *)(v5 + 16));
            ((hkQuaternion *)(v5 + 64))->operator=(*(const hkQuaternion *)(v5 + 40));
            ((hkQuaternion *)(v5 + 80))->operator=(*(const hkQuaternion *)(v5 + 40));
            ((hkQuaternion *)(v5 + 80 + 16))->operator=(*(const hkQuaternion *)(v5 + 40));
            ((hkQuaternion *)(v5 + 80 + 32))->operator=(*(const hkQuaternion *)(v5 + 80 + 8));
            hkVector4 tmp2;
            ((hkQuaternion *)&tmp2)->operator=(*(const hkQuaternion *)(v5 + 80 + 8));
            break;
        }
        case 6: {
            *(unsigned char *)v5 = 1;
            ((hkVector4 *)(v5 + 48))->setZero4();
            ((hkQuaternion *)(v5 + 64))->operator=(*(const hkQuaternion *)(t1 + 96));
            ((hkQuaternion *)(v5 + 32))->operator=(*(const hkQuaternion *)(t1 + 224));
            ((hkQuaternion *)(v5 + 16))->operator=(*(const hkQuaternion *)(t1 + 208));
            ((hkVector4 *)(v5 + 80))->setZero4();
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x10) = (__vec2x32float__)0.0f;
            ((hkQuaternion *)(v5 + 80 + 16 + 8))->operator=(*(const hkQuaternion *)(v5 + 80 + 8));
            *(__vec2x32float__ *)((char *)(v5 + 80 + 32) + 0x8) = (__vec2x32float__)0.0f;
            *(float *)((char *)v5 + 0x50) = 1.0f;
            *(float *)((char *)v5 + 0x64) = 1.0f;
            *(float *)((char *)v5 + 0x78) = 1.0f;
            hkVector4 tmp1;
            ((hkQuaternion *)&tmp1)->operator=(*(const hkQuaternion *)(v5 + 80 + 8));
            *(unsigned char *)((char *)v5 + 0x1) = 1;
            break;
        }
        }
        v4 = (void *)((char *)v4 + 0x4);
        v5 += 128;
    }
    return (void *)v5;
}
#endif

// 0x803C61C8, size 0x348, TODO: hkRigidMotionUtilApplyAccumulators
// 0x803C6510, size 0x8, hkpVelocityAccumulator::getSumLinearVel
extern "C" int getSumLinearVel__22hkpVelocityAccumulatorCFv(void *self) {
    return (int)((char *)self + 0x40);
}

// 0x803C6518, size 0x8, hkpVelocityAccumulator::getSumAngularVel
extern "C" int getSumAngularVel__22hkpVelocityAccumulatorCFv(void *self) {
    return (int)((char *)self + 0x50);
}

// 0x803C6520, size 0x18, hkEnum<..>::__eq: instance of a class template, emitted by instances_hkpRigidMotionUtil below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpRigidMotionUtil(void *p) {
    ((const hkEnum<hkpMotion::MotionType, unsigned char> *)p)->operator hkpMotion::MotionType();
    ((const hkEnum<hkpMotion::MotionType, unsigned char> *)p)->operator==(*(hkpMotion::MotionType *)p);
}
#pragma dont_inline reset
