// hkpBuildJacobianFromAtoms.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpBuildJacobianFromAtoms_0(volatile float *f, volatile double *d) {
    *f = 1.1920929e-07f; *f = 1.0f;
}
extern const unsigned char pool_0008[9]; const unsigned char pool_0008[9] = { 0, 16, 32, 0, 16, 32, 0, 16, 32 };
extern const unsigned char pool_0018[8]; const unsigned char pool_0018[8] __attribute__((aligned(8))) = { 63, 128, 0, 0, 191, 128, 0, 0 };
extern const unsigned char pool_0020[8]; const unsigned char pool_0020[8] = { 0, 0, 0, 0, 63, 201, 15, 219 };
extern const unsigned char pool_0028[12]; const unsigned char pool_0028[12] = { 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 2 };
extern const unsigned char pool_0034[12]; const unsigned char pool_0034[12] = { 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_hkpBuildJacobianFromAtoms_1(volatile float *f, volatile double *d) {
    *f = 0.5f; *d = 0.0; *f = 0.0f; *f = -1.0f; *f = 6.2831855f; *f = 3.1415927f; *f = 0.05f; *f = 2.0f;
    *f = 1e-16f;
}
// Functions and globals defined in other units, or later in this one
typedef struct xS16_071e { __vec2x32float__ x0; __vec2x32float__ x8; } xS16_071e;
extern "C" void hk1dLinearFrictionBuildJacobian(void *, void *, void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_nmsub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_nmsub r, a, b, c } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE32 { char b[32]; } xE32;
typedef struct xE48 { char b[48]; } xE48;
typedef struct xS16_b16b { __vec2x32float__ x0; float x8; char pc[4]; } xS16_b16b;
typedef struct xS32_286e { char p0[28]; float x1c; } xS32_286e;
typedef struct xS48_4e2b { char p0[3]; unsigned char x3; char p4[4]; __vec2x32float__ x8; __vec2x32float__ x10; __vec2x32float__ x18; __vec2x32float__ x20; __vec2x32float__ x28; } xS48_4e2b;
extern "C" void hk1dAngularBilateralConstraintBuildJacobian(void *, void *, void *);
extern "C" void hk1dAngularFrictionBuildJacobian(void *, void *, void *);
extern "C" void hk1dLinearBilateralConstraintBuildJacobian(void *, void *, void *);
extern "C" void hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs(void *, void *, void *, float);
extern "C" void hk1dLinearBilateralConstraintUserTauBuildJacobian(void *, void *, void *);
extern "C" void hk1dLinearLimitBuildJacobian(void *, void *, void *);
extern "C" void hkAddVelocityBuildJacobian(void *, int, void *);
extern "C" float hkMath_atan2fApproximation(float, float);
extern "C" void hkSetInvMassBuildJacobian(void *, void *, void *);
extern "C" void hkSimpleContactConstraintDataAddALittleSurfaceViscosity(void *);
extern "C" void hkSimpleContactConstraintDataBuildJacobian(void *, int, int, int);
extern "C" void hkSolverBuildJacobianFromAtomsNotContact(int, int, int, int);
extern "C" int hkTransformIdentity[];
extern "C" int modulo3Table[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x8039E6A0, size 0x230, _hk1dAngularLimitBuildJacobian. Compiles, but does not match the original code.
extern "C" void _hk1dAngularLimitBuildJacobian__FRC21hkp1dAngularLimitInfoRC20hkpConstraintQueryInR21hkpConstraintQueryOut(void *a0, void *a1, void *a2) {
    void *t1 = *(void **)((char *)a1 + 0x30);
    float t2 = *(float *)((char *)a0 + 0x1c);
    void *t3 = *(void **)((char *)a1 + 0x34);
    void *t4 = *(void **)a2;
    if (*(char *)((char *)t1 + 0x1) != 0) {
        ((hkQuaternion *)t4)->operator=(*(const hkQuaternion *)a0);
    } else {
        ((hkVector4 *)t4)->_setMul3(((const hkAt<0x50, hkMatrix3> *)t1)->m, *(const hkVector4 *)a0);
    }
    hkVector4 tmp1[3];
    if (*(char *)((char *)t3 + 0x1) != 0) {
        ((hkAt<0x10, hkVector4> *)t4)->m.setNeg4(*(const hkVector4 *)a0);
    } else {
        tmp1->m_quad.m_b = ps_neg(*(__vec2x32float__ *)((char *)a0 + 0x8));
        tmp1->m_quad.m_a = ps_neg(*(__vec2x32float__ *)a0);
        ((hkAt<0x10, hkVector4> *)t4)->m._setMul3(((const hkAt<0x50, hkMatrix3> *)t3)->m, tmp1[0]);
    }
    float t5 = *(float *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    float t6 = *(float *)((char *)a0 + 0x18);
    float t7 = *(float *)((char *)a0 + 0x14);
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t3 + 0x38);
    float t8 = *(float *)((char *)a0 + 0x10);
    *(__vec2x32float__ *)((char *)tmp1 + 0x20) = *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(__vec2x32float__ *)((char *)tmp1 + 0x28) = *(__vec2x32float__ *)((char *)t4 + 0x8) * *(__vec2x32float__ *)((char *)t4 + 0x8) * *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t3 + 0x38);
    *(float *)((char *)t4 + 0xc) = t2 / (ps_float(ps_sum0(*(__vec2x32float__ *)t4 * *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30) + (*(__vec2x32float__ *)((char *)t4 + 0x8) * *(__vec2x32float__ *)((char *)t4 + 0x8) * *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t3 + 0x38)), *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30), *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30))) + 1.1920929e-07f);
    *(float *)((char *)t4 + 0x1c) = -t5 * t6 * 1.0f;
    void *t9 = *(void **)a2;
    *(void **)a2 = (void *)((char *)t9 + 0x30);
    *(unsigned char *)((char *)t9 + 0x3) = 12;
    *(float *)((char *)t9 + 0x20) = t2 * (-t5 * t8);
    *(float *)((char *)t9 + 0x24) = t2 * (-t5 * t7);
    *(float *)((char *)t9 + 0x28) = t2;
}
#endif

#ifdef NON_MATCHING
// 0x8039E8D0, size 0x584, buildJacobianFromBallSocketAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFromBallSocketAtom__FRC27hkpBallSocketConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(const hkpBallSocketConstraintAtom *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5[3];
    hkVector4 tmp6[4];
    hkVector4 tmp7;
    hkVector4 tmp8;
    int tmp9[2];
    float tmp10;
    int tmp11[2];
    float tmp12;
    void *t1 = *(void **)((char *)a1 + 0x30);
    float t2 = 1.0f / *(float *)((char *)a1 + 0x1c);
    void *t3 = *(void **)((char *)a1 + 0x34);
    ((hkAt<0x20, hkVector4> *)tmp5)->m.setSub4(a2->m_translation, ((const hkAt<0x40, hkVector4> *)t1)->m);
    void *t4 = *(void **)a4;
    ((hkAt<0x10, hkVector4> *)tmp5)->m.setSub4(a3->m_translation, ((const hkAt<0x40, hkVector4> *)t3)->m);
    __vec2x32float__ t5 = ps_merge00(*(__vec2x32float__ *)((char *)t1 + 0x58), *(__vec2x32float__ *)((char *)t1 + 0x68)) * (__vec2x32float__)*(float *)((char *)t1 + 0x28) + (ps_merge11(*(__vec2x32float__ *)((char *)t1 + 0x50), *(__vec2x32float__ *)((char *)t1 + 0x60)) * ps_merge11(*(__vec2x32float__ *)((char *)t1 + 0x20), *(__vec2x32float__ *)((char *)t1 + 0x20)) + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)t1 + 0x50), *(__vec2x32float__ *)((char *)t1 + 0x60)), ps_merge00(*(__vec2x32float__ *)((char *)t1 + 0x20), *(__vec2x32float__ *)((char *)t1 + 0x20))));
    ((hkVector4 *)tmp5)->_setRotatedInverseDir(((const hkAt<0x50, hkRotation> *)t1)->m, ((const hkAt<0x20, hkVector4> *)t1)->m);
    __vec2x32float__ t6 = ps_merge00(*(__vec2x32float__ *)((char *)t3 + 0x58), *(__vec2x32float__ *)((char *)t3 + 0x68)) * (__vec2x32float__)*(float *)((char *)t3 + 0x28) + (ps_merge11(*(__vec2x32float__ *)((char *)t3 + 0x50), *(__vec2x32float__ *)((char *)t3 + 0x60)) * ps_merge11(*(__vec2x32float__ *)((char *)t3 + 0x20), *(__vec2x32float__ *)((char *)t3 + 0x20)) + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)t3 + 0x50), *(__vec2x32float__ *)((char *)t3 + 0x60)), ps_merge00(*(__vec2x32float__ *)((char *)t3 + 0x20), *(__vec2x32float__ *)((char *)t3 + 0x20))));
    tmp4._setRotatedInverseDir(((const hkAt<0x50, hkRotation> *)t3)->m, ((const hkAt<0x20, hkVector4> *)t3)->m);
    __vec2x32float__ t7 = ps_msub(a3->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t3 + 0x40), (__vec2x32float__)*(float *)((char *)&tmp4 + 0x8), t6 * (__vec2x32float__)*(float *)((char *)tmp5 + 0x18));
    __vec2x32float__ t8 = ps_msub(a2->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x40), (__vec2x32float__)*(float *)((char *)tmp5 + 0x8), t5 * (__vec2x32float__)*(float *)((char *)tmp5 + 0x28));
    __vec2x32float__ t9 = ps_neg(ps_merge10(ps_msub(a3->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t3 + 0x40), ps_merge10(t6, t6), ps_muls0(t6, a3->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t3 + 0x40))), t7));
    __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(a2->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x40), ps_merge10(t5, t5), ps_muls0(t5, a2->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x40))), t8));
    __vec2x32float__ t11 = ps_merge11(t7, t9);
    tmp2.m_quad.m_a = t11;
    __vec2x32float__ t12 = ps_merge11(t8, t10);
    tmp3.m_quad.m_a = t12;
    tmp3.m_quad.m_b = t10;
    tmp1.m_quad.m_a = ps_nmsub(t12, (__vec2x32float__)t2, t11 * (__vec2x32float__)t2 + (a3->m_translation.m_quad.m_a - a2->m_translation.m_quad.m_a));
    tmp2.m_quad.m_b = t9;
    tmp1.m_quad.m_b = ps_nmsub(t10, (__vec2x32float__)t2, t9 * (__vec2x32float__)t2 + (a3->m_translation.m_quad.m_b - a2->m_translation.m_quad.m_b));
    int i;
    for (i = 0; i < 3; i++) {
        ((hkVector4 *)((char *)&((xE48 *)t4)[i]))->operator=(*(const hkVector4 *)((char *)&((xE16 *)hkTransformIdentity)[i]));
        float t13 = ((xS16_b16b *)hkTransformIdentity)[i].x8;
        *((__vec2x32float__ *)&tmp12) = a2->m_translation.m_quad.m_b - *(__vec2x32float__ *)((char *)t1 + 0x48);
        __vec2x32float__ t14 = ps_msub(a2->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x40), (__vec2x32float__)t13, ((xS16_b16b *)hkTransformIdentity)[i].x0 * (__vec2x32float__)tmp12);
        bool t15 = *(char *)((char *)t1 + 0x1) != 0;
        *(__vec2x32float__ *)tmp11 = a2->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x40);
        float t16 = *(float *)((char *)a1 + 0x20);
        *(__vec2x32float__ *)tmp9 = a3->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t3 + 0x40);
        __vec2x32float__ t17 = ps_neg(ps_merge10(ps_msub(a2->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x40), ps_merge10(((xS16_b16b *)hkTransformIdentity)[i].x0, ((xS16_b16b *)hkTransformIdentity)[i].x0), ps_muls0(((xS16_b16b *)hkTransformIdentity)[i].x0, a2->m_translation.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x40))), t14));
        *((__vec2x32float__ *)&tmp10) = a3->m_translation.m_quad.m_b - *(__vec2x32float__ *)((char *)t3 + 0x48);
        __vec2x32float__ t18 = ps_merge11(t14, t17);
        tmp8.m_quad.m_a = t18;
        tmp8.m_quad.m_b = t17;
        if (t15) {
            ((xS48_4e2b *)t4)[i].x10 = t18;
            ((xS48_4e2b *)t4)[i].x18 = t17;
        } else {
            __vec2x32float__ t19 = ps_merge00(t18, t18);
            __vec2x32float__ t20 = ps_merge11(t18, t18);
            __vec2x32float__ t21 = *(__vec2x32float__ *)((char *)t1 + 0x78) * (__vec2x32float__)*(float *)((char *)&tmp8 + 0x8) + (*(__vec2x32float__ *)((char *)t1 + 0x68) * t20 + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x58), t19));
            ((xS48_4e2b *)t4)[i].x10 = *(__vec2x32float__ *)((char *)t1 + 0x70) * (__vec2x32float__)*(float *)((char *)&tmp8 + 0x8) + (*(__vec2x32float__ *)((char *)t1 + 0x60) * t20 + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x50), t19));
            ((xS48_4e2b *)((char *)t4 + 0x10))[i].x8 = t21;
        }
        __vec2x32float__ t22 = ps_msub(((xS16_b16b *)hkTransformIdentity)[i].x0, (__vec2x32float__)tmp10, *(__vec2x32float__ *)tmp9 * (__vec2x32float__)((xS16_b16b *)hkTransformIdentity)[i].x8);
        bool t23 = *(char *)((char *)t3 + 0x1) != 0;
        __vec2x32float__ t24 = ps_neg(ps_merge10(ps_msub(((xS16_b16b *)hkTransformIdentity)[i].x0, ps_merge10(*(__vec2x32float__ *)tmp9, *(__vec2x32float__ *)tmp9), ps_muls0(*(__vec2x32float__ *)tmp9, ((xS16_b16b *)hkTransformIdentity)[i].x0)), t22));
        __vec2x32float__ t25 = ps_merge11(t22, t24);
        tmp7.m_quad.m_a = t25;
        tmp7.m_quad.m_b = t24;
        if (t23) {
            ((xS48_4e2b *)t4)[i].x20 = t25;
            ((xS48_4e2b *)t4)[i].x28 = t24;
        } else {
            __vec2x32float__ t26 = ps_merge00(t25, t25);
            __vec2x32float__ t27 = ps_merge11(t25, t25);
            __vec2x32float__ t28 = *(__vec2x32float__ *)((char *)t3 + 0x78) * (__vec2x32float__)*(float *)((char *)&tmp7 + 0x8) + (*(__vec2x32float__ *)((char *)t3 + 0x68) * t27 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x58), t26));
            ((xS48_4e2b *)t4)[i].x20 = *(__vec2x32float__ *)((char *)t3 + 0x70) * (__vec2x32float__)*(float *)((char *)&tmp7 + 0x8) + (*(__vec2x32float__ *)((char *)t3 + 0x60) * t27 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x50), t26));
            ((xS48_4e2b *)((char *)t4 + 0x20))[i].x8 = t28;
        }
        float t29 = *(float *)((char *)a1 + 0x1c);
        float t30 = ((float *)&tmp1)[i];
        *(__vec2x32float__ *)((char *)tmp6 + 0x18) = ((xS48_4e2b *)t4)[i].x28 * ((xS48_4e2b *)t4)[i].x28 * *(__vec2x32float__ *)((char *)t3 + 0x38);
        *(__vec2x32float__ *)((char *)tmp6 + 0x10) = ((xS48_4e2b *)t4)[i].x20 * ((xS48_4e2b *)t4)[i].x20 * *(__vec2x32float__ *)((char *)t3 + 0x30);
        ((hkAt<0x20, hkVector4> *)tmp6)->m.setAdd4(((const hkAt<0x30, hkVector4> *)t1)->m, ((const hkAt<0x30, hkVector4> *)t3)->m);
        __vec2x32float__ t31 = ps_merge01(((xS48_4e2b *)t4)[i].x18 * ((xS48_4e2b *)t4)[i].x18 * *(__vec2x32float__ *)((char *)t1 + 0x38) + ((xS48_4e2b *)t4)[i].x28 * ((xS48_4e2b *)t4)[i].x28 * *(__vec2x32float__ *)((char *)t3 + 0x38), *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t3 + 0x38));
        tmp6->m_quad.m_a = ((xS48_4e2b *)t4)[i].x10 * ((xS48_4e2b *)t4)[i].x10 * *(__vec2x32float__ *)((char *)t1 + 0x30) + ((xS48_4e2b *)t4)[i].x20 * ((xS48_4e2b *)t4)[i].x20 * *(__vec2x32float__ *)((char *)t3 + 0x30);
        tmp6->m_quad.m_b = t31;
        ((hkAt<0x30, hkVector4> *)tmp6)->m.setSub4(a3->m_translation, a2->m_translation);
        *(float *)((char *)&((xE48 *)t4)[i] + 0x2c) = 1.1920929e-07f + ps_float(ps_sum0(((xS48_4e2b *)t4)[i].x10 * ((xS48_4e2b *)t4)[i].x10 * *(__vec2x32float__ *)((char *)t1 + 0x30) + ((xS48_4e2b *)t4)[i].x20 * ((xS48_4e2b *)t4)[i].x20 * *(__vec2x32float__ *)((char *)t3 + 0x30) + t31, ((xS48_4e2b *)t4)[i].x10 * ((xS48_4e2b *)t4)[i].x10 * *(__vec2x32float__ *)((char *)t1 + 0x30) + ((xS48_4e2b *)t4)[i].x20 * ((xS48_4e2b *)t4)[i].x20 * *(__vec2x32float__ *)((char *)t3 + 0x30) + t31, ((xS48_4e2b *)t4)[i].x10 * ((xS48_4e2b *)t4)[i].x10 * *(__vec2x32float__ *)((char *)t1 + 0x30) + ((xS48_4e2b *)t4)[i].x20 * ((xS48_4e2b *)t4)[i].x20 * *(__vec2x32float__ *)((char *)t3 + 0x30) + t31));
        *(float *)((char *)&((xE48 *)t4)[i] + 0x1c) = t16 / (1.1920929e-07f + ps_float(ps_sum0(((xS48_4e2b *)t4)[i].x10 * ((xS48_4e2b *)t4)[i].x10 * *(__vec2x32float__ *)((char *)t1 + 0x30) + ((xS48_4e2b *)t4)[i].x20 * ((xS48_4e2b *)t4)[i].x20 * *(__vec2x32float__ *)((char *)t3 + 0x30) + t31, ((xS48_4e2b *)t4)[i].x10 * ((xS48_4e2b *)t4)[i].x10 * *(__vec2x32float__ *)((char *)t1 + 0x30) + ((xS48_4e2b *)t4)[i].x20 * ((xS48_4e2b *)t4)[i].x20 * *(__vec2x32float__ *)((char *)t3 + 0x30) + t31, ((xS48_4e2b *)t4)[i].x10 * ((xS48_4e2b *)t4)[i].x10 * *(__vec2x32float__ *)((char *)t1 + 0x30) + ((xS48_4e2b *)t4)[i].x20 * ((xS48_4e2b *)t4)[i].x20 * *(__vec2x32float__ *)((char *)t3 + 0x30) + t31)));
        *(float *)((char *)&((xE48 *)t4)[i] + 0xc) = t30 * t29;
        ((xS48_4e2b *)t4)[i].x3 = 5;
    }
    int v13;
    *(int *)a4 = v13;
}
#endif

#ifdef NON_MATCHING
// 0x8039EE54, size 0x38. Compiles, but does not match the original code.
extern "C" int hkBeginConstraints(void *a0, void *a1, int a2, int a3) {
    void *t1 = *(void **)a1;
    int t2 = *(int *)((char *)a0 + 0x50);
    *(unsigned char *)((char *)t1 + 0x3) = 1;
    int t3 = *(int *)((char *)a0 + 0x54);
    *(unsigned short *)((char *)t1 + 0x4) = t2;
    int t4 = *(int *)((char *)a0 + 0x48);
    *(unsigned short *)((char *)t1 + 0x6) = t3;
    *(int *)((char *)t1 + 0x8) = a2;
    *(int *)((char *)t1 + 0xc) = t4;
    *(unsigned char *)((char *)t1 + 0x1) = a3;
    *(void **)a1 = (void *)((char *)t1 + 0x10);
    return t4;
}
#endif

#ifdef NON_MATCHING
// 0x8039EE8C, size 0x38, _hkBeginConstraints. Compiles, but does not match the original code.
extern "C" int _hkBeginConstraints__FRC20hkpConstraintQueryInR21hkpConstraintQueryOutP16hkpSolverResultsi(void *a0, void *a1, hkpSolverResults *a2, int a3) {
    void *t1 = *(void **)a1;
    int t2 = *(int *)((char *)a0 + 0x50);
    *(unsigned char *)((char *)t1 + 0x3) = 1;
    int t3 = *(int *)((char *)a0 + 0x54);
    *(unsigned short *)((char *)t1 + 0x4) = t2;
    int t4 = *(int *)((char *)a0 + 0x48);
    *(unsigned short *)((char *)t1 + 0x6) = t3;
    *(hkpSolverResults **)((char *)t1 + 0x8) = a2;
    *(int *)((char *)t1 + 0xc) = t4;
    *(unsigned char *)((char *)t1 + 0x1) = a3;
    *(void **)a1 = (void *)((char *)t1 + 0x10);
    return t4;
}
#endif

// 0x8039EEC4, size 0xAFC, TODO: hkSolverBuildJacobianFromAtomsNotContact
#ifdef NON_MATCHING
// 0x8039F9C0, size 0xAC, hkpConstraintQueryIn::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__20hkpConstraintQueryInFRC20hkpConstraintQueryIn(void *a0, void *a1) {
    float t1 = *(float *)((char *)a1 + 0x4);
    float t2 = *(float *)((char *)a1 + 0x8);
    float t3 = *(float *)((char *)a1 + 0xc);
    float t4 = *(float *)((char *)a1 + 0x10);
    float t5 = *(float *)((char *)a1 + 0x14);
    float t6 = *(float *)((char *)a1 + 0x18);
    float t7 = *(float *)((char *)a1 + 0x1c);
    float t8 = *(float *)((char *)a1 + 0x20);
    float t9 = *(float *)((char *)a1 + 0x24);
    int t10 = *(int *)((char *)a1 + 0x30);
    int t11 = *(int *)((char *)a1 + 0x34);
    int t12 = *(int *)((char *)a1 + 0x38);
    int t13 = *(int *)((char *)a1 + 0x3c);
    float t14 = *(float *)((char *)a1 + 0x40);
    float t15 = *(float *)((char *)a1 + 0x44);
    int t16 = *(int *)((char *)a1 + 0x48);
    int t17 = *(int *)((char *)a1 + 0x4c);
    int t18 = *(int *)((char *)a1 + 0x50);
    int t19 = *(int *)((char *)a1 + 0x54);
    int t20 = *(int *)((char *)a1 + 0x58);
    *(float *)a0 = *(float *)a1;
    *(float *)((char *)a0 + 0x4) = t1;
    *(float *)((char *)a0 + 0x8) = t2;
    *(float *)((char *)a0 + 0xc) = t3;
    *(float *)((char *)a0 + 0x10) = t4;
    *(float *)((char *)a0 + 0x14) = t5;
    *(float *)((char *)a0 + 0x18) = t6;
    *(float *)((char *)a0 + 0x1c) = t7;
    *(float *)((char *)a0 + 0x20) = t8;
    *(float *)((char *)a0 + 0x24) = t9;
    *(int *)((char *)a0 + 0x30) = t10;
    *(int *)((char *)a0 + 0x34) = t11;
    *(int *)((char *)a0 + 0x38) = t12;
    *(int *)((char *)a0 + 0x3c) = t13;
    *(float *)((char *)a0 + 0x40) = t14;
    *(float *)((char *)a0 + 0x44) = t15;
    *(int *)((char *)a0 + 0x48) = t16;
    *(int *)((char *)a0 + 0x4c) = t17;
    *(int *)((char *)a0 + 0x50) = t18;
    *(int *)((char *)a0 + 0x54) = t19;
    *(int *)((char *)a0 + 0x58) = t20;
    return a0;
}
#endif

// 0x8039FA6C, size 0x8, hkPadSpu<..>::val: instance of a class template, emitted by instances_hkpBuildJacobianFromAtoms below
// 0x8039FA74, size 0x8, hkPadSpu<..>::val: instance of a class template, emitted by instances_hkpBuildJacobianFromAtoms below
// 0x8039FA7C, size 0x8, hkEnum<..>::__opQ217hkpConstraintAtom8AtomType: instance of a class template, emitted by instances_hkpBuildJacobianFromAtoms below
// 0x8039FA84, size 0x20, callBridgeFromAtom
extern "C" void callBridgeFromAtom__FRC23hkpBridgeConstraintAtomRC20hkpConstraintQueryInR11hkTransformR11hkTransformR21hkpConstraintQueryOut(const void *a0, void *a1, hkTransform *a2, hkTransform *a3, void *a4) {
    int t1 = *(int *)a4;
    *(int *)a4 -= 16;
    (*(void (**)(int, void *, void *, int, void *))((char *)a0 + 0x4))(*(int *)((char *)a0 + 0x8), a1, a4, t1, a4);
}

// 0x8039FAA4, size 0xC, hkpBridgeConstraintAtom::numSolverResults
extern "C" int numSolverResults__23hkpBridgeConstraintAtomCFv(void *self) {
    return 0x186a0;
}

#ifdef NON_MATCHING
// 0x8039FAB0, size 0x194, setLocalTransformsFromAtom. Compiles, but does not match the original code.
extern "C" void setLocalTransformsFromAtom__FRC35hkpSetLocalTransformsConstraintAtomRC20hkpConstraintQueryInR11hkTransformR11hkTransformRC21hkpConstraintQueryOut(const hkpSetLocalTransformsConstraintAtom *a0, void *a1, hkTransform *a2, hkTransform *a3, void *a4) {
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    void *t1 = *(void **)((char *)a1 + 0x38);
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)t1);
    ((hkQuaternion *)&tmp5)->operator=(((const hkAt<0x10, hkQuaternion> *)t1)->m);
    ((hkQuaternion *)&tmp6)->operator=(((const hkAt<0x20, hkQuaternion> *)t1)->m);
    int v7 = 48;
    for (int v8 = 3; v8 >= 0; v8--) {
        ((hkVector4 *)((char *)a2 + v7))->_setMul3(*(const hkMatrix3 *)t1, *(const hkVector4 *)((char *)&a0->m_transformA + v7));
        v7 -= 16;
    }
    void *t2 = *(void **)((char *)a1 + 0x3c);
    a2->m_translation.add4(((const hkAt<0x30, hkVector4> *)t1)->m);
    ((hkQuaternion *)&tmp1)->operator=(*(const hkQuaternion *)t2);
    ((hkQuaternion *)&tmp2)->operator=(((const hkAt<0x10, hkQuaternion> *)t2)->m);
    ((hkQuaternion *)&tmp3)->operator=(((const hkAt<0x20, hkQuaternion> *)t2)->m);
    int v9 = 48;
    for (int v10 = 3; v10 >= 0; v10--) {
        ((hkVector4 *)((char *)a3 + v9))->_setMul3(*(const hkMatrix3 *)t2, *(const hkVector4 *)((char *)&a0->m_transformB + v9));
        v9 -= 16;
    }
    a3->m_translation.add4(((const hkAt<0x30, hkVector4> *)t2)->m);
}
#endif

// 0x8039FC44, size 0x8, hkpSetLocalTransformsConstraintAtom::numSolverResults
extern "C" int numSolverResults__35hkpSetLocalTransformsConstraintAtomCFv(hkpSetLocalTransformsConstraintAtom *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x8039FC4C, size 0xDC, setLocalTranslationsFromAtom. Compiles, but does not match the original code.
extern "C" void setLocalTranslationsFromAtom__FRC37hkpSetLocalTranslationsConstraintAtomRC20hkpConstraintQueryInR11hkTransformR11hkTransformRC21hkpConstraintQueryOut(void *a0, void *a1, hkTransform *a2, hkTransform *a3, void *a4) {
    __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x10));
    __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x10));
    a2->m_translation.m_quad.m_b = *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + 0x38) + 0x28) * (__vec2x32float__)*(float *)((char *)a0 + 0x18) + (*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + 0x38) + 0x18) * t1 + (*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + 0x38) + 0x8) * t2 + *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + 0x38) + 0x38)));
    a2->m_translation.m_quad.m_a = *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + 0x38) + 0x20) * (__vec2x32float__)*(float *)((char *)a0 + 0x18) + (*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + 0x38) + 0x10) * t1 + (*(__vec2x32float__ *)*(void **)((char *)a1 + 0x38) * t2 + *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + 0x38) + 0x30)));
    a3->m_translation._setTransformedPos(*(const hkTransform *)*(void **)((char *)a1 + 0x3c), ((const hkAt<0x20, hkVector4> *)a0)->m);
}
#endif

// 0x8039FD28, size 0x8, hkpSetLocalTranslationsConstraintAtom::numSolverResults
extern "C" int numSolverResults__37hkpSetLocalTranslationsConstraintAtomCFv(void *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x8039FD30, size 0x144, setLocalRotationsFromAtom. Compiles, but does not match the original code.
extern "C" void setLocalRotationsFromAtom__FRC34hkpSetLocalRotationsConstraintAtomRC20hkpConstraintQueryInR11hkTransformR11hkTransformRC21hkpConstraintQueryOut(void *a0, void *a1, hkTransform *a2, hkTransform *a3, void *a4) {
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    void *t1 = *(void **)((char *)a1 + 0x38);
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)t1);
    ((hkQuaternion *)&tmp5)->operator=(((const hkAt<0x10, hkQuaternion> *)t1)->m);
    ((hkQuaternion *)&tmp6)->operator=(((const hkAt<0x20, hkQuaternion> *)t1)->m);
    int v7 = 48;
    for (int v8 = 3; v8 >= 0; v8--) {
        ((hkVector4 *)((char *)a2 + v7))->_setMul3(*(const hkMatrix3 *)t1, *(const hkVector4 *)((char *)((char *)a0 + 0x10) + v7));
        v7 -= 16;
    }
    void *t2 = *(void **)((char *)a1 + 0x3c);
    ((hkQuaternion *)&tmp1)->operator=(*(const hkQuaternion *)t2);
    ((hkQuaternion *)&tmp2)->operator=(((const hkAt<0x10, hkQuaternion> *)t2)->m);
    ((hkQuaternion *)&tmp3)->operator=(((const hkAt<0x20, hkQuaternion> *)t2)->m);
    int v10 = 48;
    for (int v9 = 3; v9 >= 0; v9--) {
        ((hkVector4 *)((char *)a3 + v10))->_setMul3(*(const hkMatrix3 *)t2, *(const hkVector4 *)((char *)((char *)a0 + 0x40) + v10));
        v10 -= 16;
    }
}
#endif

// 0x8039FE74, size 0x8, hkpSetLocalRotationsConstraintAtom::numSolverResults
extern "C" int numSolverResults__34hkpSetLocalRotationsConstraintAtomCFv(void *self) {
    return 0;
}

// 0x8039FE7C, size 0x8, hkpBallSocketConstraintAtom::numSolverResults
extern "C" int numSolverResults__27hkpBallSocketConstraintAtomCFv(hkpBallSocketConstraintAtom *self) {
    return 3;
}

#ifdef NON_MATCHING
// 0x8039FE84, size 0x118, buildJacobianFromStiffSpringAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFromStiffSpringAtom__FRC28hkpStiffSpringConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    tmp2->m_quad.m_b = a2->m_translation.m_quad.m_b;
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = a3->m_translation.m_quad.m_b;
    tmp2->m_quad.m_a = a2->m_translation.m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = a3->m_translation.m_quad.m_a;
    float t1 = hkMath::sqrt(ps_float(ps_sum0((a2->m_translation.m_quad.m_b - a3->m_translation.m_quad.m_b) * (a2->m_translation.m_quad.m_b - a3->m_translation.m_quad.m_b) + (a2->m_translation.m_quad.m_a - a3->m_translation.m_quad.m_a) * (a2->m_translation.m_quad.m_a - a3->m_translation.m_quad.m_a), (a2->m_translation.m_quad.m_a - a3->m_translation.m_quad.m_a) * (a2->m_translation.m_quad.m_a - a3->m_translation.m_quad.m_a), (a2->m_translation.m_quad.m_a - a3->m_translation.m_quad.m_a) * (a2->m_translation.m_quad.m_a - a3->m_translation.m_quad.m_a))));
    __vec2x32float__ t2 = ps_muls0(a2->m_translation.m_quad.m_a - a3->m_translation.m_quad.m_a, (1.0f - __fres(t1) * t1) * __fres(t1) + __fres(t1));
    __vec2x32float__ t3 = ps_muls0(a2->m_translation.m_quad.m_b - a3->m_translation.m_quad.m_b, (1.0f - __fres(t1) * t1) * __fres(t1) + __fres(t1));
    tmp1.m_quad.m_a = t2;
    tmp1.m_quad.m_b = t3;
    float v3;
    if (t1 > 0.0f) {
        *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t2;
        *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t3;
        v3 = t1;
    } else {
        ((hkAt<0x20, hkQuaternion> *)tmp2)->m.operator=(*(const hkQuaternion *)hkTransformIdentity);
        v3 = 0.0f;
    }
    hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs(tmp2, a1, a4, *(float *)((char *)a0 + 0x4) - v3);
}
#endif

// 0x8039FF9C, size 0x8, hkpStiffSpringConstraintAtom::numSolverResults
extern "C" int numSolverResults__28hkpStiffSpringConstraintAtomCFv(void *self) {
    return 1;
}

#ifdef NON_MATCHING
// 0x8039FFA4, size 0x7C, buildJacobianFromLinAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFromLinAtom__FRC20hkpLinConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1[3];
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x2);
    ((hkVector4 *)tmp1)->operator=(a2->m_translation);
    ((hkVector4 *)((char *)tmp1 + 0x10))->operator=(a3->m_translation);
    ((hkVector4 *)((char *)tmp1 + 0x20))->operator=(*(const hkVector4 *)((char *)&((xE16 *)a3)[t1]));
    hk1dLinearBilateralConstraintBuildJacobian(tmp1, a1, a4);
}
#endif

// 0x803A0020, size 0x8, hkpLinConstraintAtom::numSolverResults
extern "C" int numSolverResults__20hkpLinConstraintAtomCFv(void *self) {
    return 1;
}

#ifdef NON_MATCHING
// 0x803A0028, size 0x8C, buildJacobianFromLinSoftAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFromLinSoftAtom__FRC24hkpLinSoftConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1[4];
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x2);
    float t2 = *(float *)((char *)a0 + 0x4);
    float t3 = *(float *)((char *)a0 + 0x8);
    ((hkQuaternion *)tmp1)->operator=(*(const hkQuaternion *)&a2->m_translation);
    ((hkAt<0x10, hkQuaternion> *)tmp1)->m.operator=(*(const hkQuaternion *)&a3->m_translation);
    ((hkAt<0x20, hkQuaternion> *)tmp1)->m.operator=(*(const hkQuaternion *)((char *)&((xE16 *)a3)[t1]));
    *(float *)((char *)tmp1 + 0x30) = t2;
    *(float *)((char *)tmp1 + 0x34) = t3;
    hk1dLinearBilateralConstraintUserTauBuildJacobian(tmp1, a1, a4);
}
#endif

// 0x803A00B4, size 0x8, hkpLinSoftConstraintAtom::numSolverResults
extern "C" int numSolverResults__24hkpLinSoftConstraintAtomCFv(void *self) {
    return 1;
}

#ifdef NON_MATCHING
// 0x803A00BC, size 0x8C, buildJacobianFromLinLimitAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFromLinLimitAtom__FRC25hkpLinLimitConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1[4];
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x2);
    float t2 = *(float *)((char *)a0 + 0x4);
    float t3 = *(float *)((char *)a0 + 0x8);
    ((hkQuaternion *)tmp1)->operator=(*(const hkQuaternion *)&a2->m_translation);
    ((hkAt<0x10, hkQuaternion> *)tmp1)->m.operator=(*(const hkQuaternion *)&a3->m_translation);
    *(float *)((char *)tmp1 + 0x30) = t2;
    *(float *)((char *)tmp1 + 0x34) = t3;
    ((hkAt<0x20, hkQuaternion> *)tmp1)->m.operator=(*(const hkQuaternion *)((char *)&((xE16 *)a3)[t1]));
    hk1dLinearLimitBuildJacobian(tmp1, a1, a4);
}
#endif

// 0x803A0148, size 0x8, hkpLinLimitConstraintAtom::numSolverResults
extern "C" int numSolverResults__25hkpLinLimitConstraintAtomCFv(void *self) {
    return 1;
}

// 0x803A0150, size 0xB4, buildJacobianFromLinFrictionAtom
extern "C" void buildJacobianFromLinFrictionAtom__FRC28hkpLinFrictionConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(const void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1[3];
    float *t1 = (float *)((char *)a0 + 0x4);
    if (*(unsigned char *)((char *)a0 + 0x2) && *t1 > 0.0f) {
        const hkVector4 &t3 = a2->m_translation;
        tmp1->m_quad.m_a = t3.m_quad.m_a;
        tmp1->m_quad.m_b = t3.m_quad.m_b;
        xS16_071e &t4 = ((xS16_071e *)a3)[*(unsigned char *)((char *)a0 + 0x3)];
        *(__vec2x32float__ *)((char *)tmp1 + 0x10) = t4.x0;
        *(__vec2x32float__ *)((char *)tmp1 + 0x18) = t4.x8;
        *(float *)((char *)tmp1 - -32) = *t1;
        *(int *)((char *)tmp1 + 0x24) = *(const int *)((char *)a1 + 0x4c);
        hk1dLinearFrictionBuildJacobian(tmp1, a1, a4);
        return;
    }
    void *t2 = *(void **)a4;
    *(unsigned char *)((char *)t2 + 0x3) = 3;
    *(unsigned char *)((char *)t2 + 0x4) = 1;
    *(void **)a4 = (void *)((char *)t2 + 0x10);
}

// 0x803A0204, size 0x1C, hkSkipSolverResults
extern "C" void hkSkipSolverResults__FUcR21hkpConstraintQueryOut(unsigned char a1, void *a2) {
    int t1 = *(int *)a2;
    *(unsigned char *)((char *)t1 + 0x3) = 3;
    int t2 = t1 + 16;
    *(unsigned char *)((char *)t1 + 0x4) = a1;
    *(int *)a2 = t2;
}

// 0x803A0220, size 0x8, hkpLinFrictionConstraintAtom::numSolverResults
extern "C" int numSolverResults__28hkpLinFrictionConstraintAtomCFv(void *self) {
    return 1;
}

// 0x803A0228, size 0x1B4, TODO: buildJacobianFromLinMotorAtom__FRC25hkpLinMotorConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut
// 0x803A03DC, size 0x8, hkpLinMotorConstraintAtom::numSolverResults
extern "C" int numSolverResults__25hkpLinMotorConstraintAtomCFv(void *self) {
    return 1;
}

#ifdef NON_MATCHING
// 0x803A03E4, size 0x100, buildJacobianFrom2dAngAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFrom2dAngAtom__FRC22hkp2dAngConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(const hkp2dAngConstraintAtom *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    int tmp3;
    int tmp4;
    unsigned char t1 = *(unsigned char *)((char *)modulo3Table + a0->m_freeRotationAxis + 0x2);
    unsigned char t2 = *(unsigned char *)((char *)modulo3Table + a0->m_freeRotationAxis + 0x1);
    ((hkQuaternion *)&tmp1)->operator=(*(const hkQuaternion *)((char *)&((xE16 *)a2)[a0->m_freeRotationAxis]));
    *((__vec2x32float__ *)&tmp3) = *(__vec2x32float__ *)((char *)a3 + t2);
    *((__vec2x32float__ *)&tmp4) = *(__vec2x32float__ *)((char *)a3 + t2 + 0x8);
    ((hkQuaternion *)&tmp2)->operator=(*(const hkQuaternion *)((char *)a3 + t1));
    hk1dAngularBilateralConstraintBuildJacobian(&tmp1, a1, a4);
    *((__vec2x32float__ *)&tmp3) = *(__vec2x32float__ *)((char *)a3 + t1);
    *((__vec2x32float__ *)&tmp4) = *(__vec2x32float__ *)((char *)a3 + t1 + 0x8);
    tmp2.setNeg4(*(const hkVector4 *)((char *)a3 + t2));
    hk1dAngularBilateralConstraintBuildJacobian(&tmp1, a1, a4);
}
#endif

// 0x803A04E4, size 0x8, hkp2dAngConstraintAtom::numSolverResults
extern "C" int numSolverResults__22hkp2dAngConstraintAtomCFv(hkp2dAngConstraintAtom *self) {
    return 2;
}

#ifdef NON_MATCHING
// 0x803A04EC, size 0xF8, buildJacobianFromAngAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFromAngAtom__FRC20hkpAngConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    int tmp1[2];
    int tmp2[2];
    int tmp3[2];
    int tmp4[2];
    int tmp5[2];
    int tmp6[3];
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x2);
    for (unsigned char v7 = t1; v7 < *(unsigned char *)((char *)a0 + 0x2) + *(unsigned char *)((char *)a0 + 0x3); v7++) {
        *(__vec2x32float__ *)tmp3 = *(__vec2x32float__ *)((char *)a2 + ((unsigned char *)modulo3Table)[v7]);
        *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)((char *)a2 + ((unsigned char *)modulo3Table)[v7] + 0x8);
        *(__vec2x32float__ *)tmp1 = *(__vec2x32float__ *)((char *)a2 + *(unsigned char *)((char *)modulo3Table + v7 + 0x1));
        *(__vec2x32float__ *)tmp2 = *(__vec2x32float__ *)((char *)a2 + *(unsigned char *)((char *)modulo3Table + v7 + 0x1) + 0x8);
        *(__vec2x32float__ *)tmp5 = *(__vec2x32float__ *)((char *)a3 + *(unsigned char *)((char *)modulo3Table + v7 + 0x2));
        *(__vec2x32float__ *)tmp6 = *(__vec2x32float__ *)((char *)a3 + *(unsigned char *)((char *)modulo3Table + v7 + 0x2) + 0x8);
        hk1dAngularBilateralConstraintBuildJacobian(tmp1, a1, a4);
    }
}
#endif

// 0x803A05E4, size 0x8, hkpAngConstraintAtom::numSolverResults
extern "C" int numSolverResults__20hkpAngConstraintAtomCFv(void *self) {
    return *(unsigned char *)((char *)self + 0x3);
}

// 0x803A05EC, size 0x1B0, TODO: buildJacobianFromAngLimitAtom__FRC25hkpAngLimitConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkp1dAngularLimitInfoR21hkpCo...
// 0x803A079C, size 0x8, hkpAngLimitConstraintAtom::numSolverResults
extern "C" int numSolverResults__25hkpAngLimitConstraintAtomCFv(void *self) {
    return 1;
}

// 0x803A07A4, size 0x290, TODO: buildJacobianFromStabilizedConeLimitAtom__FRC26hkpConeLimitConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkp1dAngularLimit...
// 0x803A0A34, size 0x8, hkpConeLimitConstraintAtom::numSolverResults
extern "C" int numSolverResults__26hkpConeLimitConstraintAtomCFv(hkpConeLimitConstraintAtom *self) {
    return 1;
}

#ifdef NON_MATCHING
// 0x803A0A3C, size 0x240, bulidJacobianFromTwistLimitAtom. Compiles, but does not match the original code.
extern "C" int bulidJacobianFromTwistLimitAtom__FRC27hkpTwistLimitConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkp1dAngularLimitInfoR21hkpConstraintQueryOut(const hkpTwistLimitConstraintAtom *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4, void *a5) {
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    float tmp2;
    int tmp1;
    *(float *)((char *)a4 + 0x14) = a0->m_maxAngle;
    __vec2x32float__ t1 = ((xS16_071e *)a3)[a0->m_twistAxis].x0 + ((xS16_071e *)a2)[a0->m_twistAxis].x0;
    ((hkQuaternion *)a4)->operator=(*(const hkQuaternion *)((char *)&((xE16 *)a2)[a0->m_twistAxis]));
    __vec2x32float__ t2 = ((xS16_071e *)a3)[a0->m_twistAxis].x8 + ((xS16_071e *)a2)[a0->m_twistAxis].x8;
    *(float *)((char *)a4 + 0x10) = a0->m_minAngle;
    *((__vec2x32float__ *)&tmp1) = t1;
    *((__vec2x32float__ *)&tmp2) = t2;
    float t3 = hkMath::sqrt(ps_float(ps_sum0(t2 * t2 + t1 * t1, t1 * t1, t1 * t1)));
    float v6;
    if (t3 > 1e-16f) {
        *((__vec2x32float__ *)&tmp1) = ps_muls0(t1, 1.0f / t3);
        v6 = 0.5f * t3;
        *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_muls0(t2, 1.0f / t3);
    } else {
        *((__vec2x32float__ *)&tmp1) = ((xS16_071e *)a3)[a0->m_twistAxis].x0;
        v6 = 0.0f;
        *((__vec2x32float__ *)&tmp2) = ((xS16_071e *)a3)[a0->m_twistAxis].x8;
    }
    __vec2x32float__ t4 = (__vec2x32float__)tmp2;
    tmp3.m_quad.m_b = *((__vec2x32float__ *)&tmp2);
    __vec2x32float__ t5 = ((xS16_071e *)a3)[a0->m_refAxis].x0 * t4;
    __vec2x32float__ t6 = (__vec2x32float__)*(float *)((char *)&((xE16 *)a3)[a0->m_refAxis] + 0x8);
    float t7 = *(float *)((char *)&tmp3 + 0x8);
    tmp3.m_quad.m_a = *((__vec2x32float__ *)&tmp1);
    __vec2x32float__ t8 = ps_msub(*((__vec2x32float__ *)&tmp1), t6, t5);
    __vec2x32float__ t9 = ps_neg(ps_merge10(ps_msub(*((__vec2x32float__ *)&tmp1), ps_merge10(((xS16_071e *)a3)[a0->m_refAxis].x0, ((xS16_071e *)a3)[a0->m_refAxis].x0), ps_muls0(((xS16_071e *)a3)[a0->m_refAxis].x0, *((__vec2x32float__ *)&tmp1))), t8));
    tmp4.m_quad.m_b = t9;
    __vec2x32float__ t10 = ps_merge11(t8, t9);
    float t11 = *(float *)((char *)&tmp4 + 0x8);
    tmp4.m_quad.m_a = t10;
    __vec2x32float__ t12 = ps_msub(t10, (__vec2x32float__)t7, *((__vec2x32float__ *)&tmp1) * (__vec2x32float__)t11);
    __vec2x32float__ t13 = ps_sum0(t9 * ((xS16_071e *)a2)[a0->m_refAxis].x8 + t10 * ((xS16_071e *)a2)[a0->m_refAxis].x0, t10 * ((xS16_071e *)a2)[a0->m_refAxis].x0, t10 * ((xS16_071e *)a2)[a0->m_refAxis].x0);
    __vec2x32float__ t14 = ps_neg(ps_merge10(ps_msub(t10, ps_merge10(*((__vec2x32float__ *)&tmp1), *((__vec2x32float__ *)&tmp1)), ps_muls0(*((__vec2x32float__ *)&tmp1), t10)), t12));
    tmp5.m_quad.m_b = t14;
    __vec2x32float__ t15 = ps_merge11(t12, t14);
    tmp5.m_quad.m_a = t15;
    __vec2x32float__ t16 = ps_sum0(t14 * ((xS16_071e *)a2)[a0->m_refAxis].x8 + t15 * ((xS16_071e *)a2)[a0->m_refAxis].x0, t15 * ((xS16_071e *)a2)[a0->m_refAxis].x0, t15 * ((xS16_071e *)a2)[a0->m_refAxis].x0);
    float t17 = hkMath_atan2fApproximation(ps_float(t13), ps_float(t16));
    float t18 = a0->m_angularLimitsTauFactor * *(float *)((char *)a1 + 0x40);
    *(float *)((char *)a4 + 0x18) = t17;
    *(__vec2x32float__ *)a4 = *((__vec2x32float__ *)&tmp1);
    *(__vec2x32float__ *)((char *)a4 + 0x8) = *((__vec2x32float__ *)&tmp2);
    *(float *)((char *)a4 + 0x1c) = (float)(double)v6 * (t18 * (float)(double)v6);
    return 0;
}
#endif

// 0x803A0C7C, size 0x8, hkpTwistLimitConstraintAtom::numSolverResults
extern "C" int numSolverResults__27hkpTwistLimitConstraintAtomCFv(hkpTwistLimitConstraintAtom *self) {
    return 1;
}

#ifdef NON_MATCHING
// 0x803A0C84, size 0x8C, buildJacobianFromAngFrictionAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFromAngFrictionAtom__FRC28hkpAngFrictionConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(const hkpAngFrictionConstraintAtom *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    int tmp1[6];
    if (a0->m_isEnabled && a0->m_maxFrictionTorque != 0.0f) {
        *(float *)((char *)tmp1 + 0x8) = a0->m_maxFrictionTorque;
        tmp1[0] = (int)((char *)&((xE16 *)a2)[a0->m_firstFrictionAxis]);
        tmp1[3] = a0->m_numFrictionAxes;
        tmp1[1] = *(int *)((char *)a1 + 0x4c);
        hk1dAngularFrictionBuildJacobian(tmp1, a1, a4);
        return;
    }
    void *t1 = *(void **)a4;
    *(unsigned char *)((char *)t1 + 0x3) = 3;
    *(unsigned char *)((char *)t1 + 0x4) = a0->m_numFrictionAxes;
    *(void **)a4 = (void *)((char *)t1 + 0x10);
}
#endif

// 0x803A0D10, size 0x8, hkpAngFrictionConstraintAtom::numSolverResults
extern "C" int numSolverResults__28hkpAngFrictionConstraintAtomCFv(hkpAngFrictionConstraintAtom *self) {
    return self->m_numFrictionAxes;
}

// 0x803A0D18, size 0x440, TODO: buildJacobianFromAngMotorAtom__FRC25hkpAngMotorConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut
// 0x803A1158, size 0x8, hkpAngMotorConstraintAtom::numSolverResults
extern "C" int numSolverResults__25hkpAngMotorConstraintAtomCFv(void *self) {
    return 1;
}

// 0x803A1160, size 0x84C, TODO: buildJacobianFromRagdollMotorAtom__FRC29hkpRagdollMotorConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut
// 0x803A19AC, size 0x8, hkpRagdollMotorConstraintAtom::numSolverResults
extern "C" int numSolverResults__29hkpRagdollMotorConstraintAtomCFv(hkpRagdollMotorConstraintAtom *self) {
    return 3;
}

#ifdef NON_MATCHING
// 0x803A19B4, size 0x6A4, buildJacobianFromPulleyAtom. Compiles, but does not match the original code.
extern "C" void buildJacobianFromPulleyAtom__FRC23hkpPulleyConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8[9];
    hkVector4 tmp7[4];
    float tmp6;
    int tmp5;
    hkVector4 tmp4[3];
    hkVector4 tmp3;
    hkVector4 tmp2[3];
    hkVector4 tmp1;
    float t1 = *(float *)((char *)a0 + 0x30);
    float t2 = *(float *)((char *)a0 + 0x34);
    ((hkQuaternion *)tmp8)->operator=(*(const hkQuaternion *)&a2->m_translation);
    void *t3 = *(void **)((char *)a1 + 0x30);
    void *t4 = *(void **)((char *)a1 + 0x34);
    ((hkAt<0x10, hkQuaternion> *)tmp8)->m.operator=(*(const hkQuaternion *)&a3->m_translation);
    void *t5 = *(void **)a4;
    ((hkAt<0x20, hkQuaternion> *)tmp8)->m.operator=(((const hkAt<0x10, hkQuaternion> *)a0)->m);
    ((hkAt<0x30, hkQuaternion> *)tmp8)->m.operator=(((const hkAt<0x20, hkQuaternion> *)a0)->m);
    *(float *)((char *)tmp8 + 0x40) = t1;
    *(float *)((char *)tmp8 + 0x44) = t2;
    *((__vec2x32float__ *)&tmp5) = *(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a;
    *((__vec2x32float__ *)&tmp6) = *(__vec2x32float__ *)((char *)a0 + 0x18) - a2->m_translation.m_quad.m_b;
    ((hkVector4 *)tmp7)->setSub4(a3->m_translation, ((const hkAt<0x20, hkVector4> *)a0)->m);
    if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x18) - a2->m_translation.m_quad.m_b) * (*(__vec2x32float__ *)((char *)a0 + 0x18) - a2->m_translation.m_quad.m_b) + (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a) * (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a), (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a) * (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a), (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a) * (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a))) > 1.1920929e-07f) {
        float t6 = hkMath::sqrtInverse(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x18) - a2->m_translation.m_quad.m_b) * (*(__vec2x32float__ *)((char *)a0 + 0x18) - a2->m_translation.m_quad.m_b) + (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a) * (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a), (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a) * (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a), (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a) * (*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a))));
        *((__vec2x32float__ *)&tmp5) = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x10) - a2->m_translation.m_quad.m_a, t6);
        *(__vec2x32float__ *)((char *)&tmp5 + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x18) - a2->m_translation.m_quad.m_b, t6);
    } else {
        *((__vec2x32float__ *)&tmp5) = *(__vec2x32float__ *)hkTransformIdentity;
        *((__vec2x32float__ *)&tmp6) = *(__vec2x32float__ *)((char *)hkTransformIdentity + 0x8);
    }
    if (ps_float(((hkVector4 *)tmp7)->dot3(tmp7[0])) > 1.1920929e-07f) {
        ((hkVector4 *)tmp7)->mul4(((hkVector4 *)tmp7)->lengthInverse3());
    } else {
        ((hkVector4 *)tmp7)->setNeg4(*(const hkVector4 *)hkTransformIdentity);
    }
    float t7 = *(float *)((char *)tmp8 + 0x44);
    ((hkQuaternion *)t5)->operator=(((const hkAt<0x30, hkQuaternion> *)tmp4)->m);
    ((hkAt<0x10, hkVector4> *)t5)->m.setMul4(*(const float *)((char *)tmp8 + 0x44), ((const hkAt<0x40, hkVector4> *)tmp4)->m);
    char t8 = *(char *)((char *)t3 + 0x1);
    __vec2x32float__ t9 = (__vec2x32float__)tmp6;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = tmp8->m_quad.m_b - *(__vec2x32float__ *)((char *)t3 + 0x48);
    float t10 = *(float *)((char *)tmp8 + 0x40);
    float t11 = *(float *)((char *)a1 + 0x8);
    float t12 = *(float *)((char *)a1 + 0x20);
    __vec2x32float__ t13 = ps_msub(tmp8->m_quad.m_a - *(__vec2x32float__ *)((char *)t3 + 0x40), t9, *(__vec2x32float__ *)((char *)tmp4 + 0x30) * (__vec2x32float__)*(float *)((char *)tmp2 + 0x28));
    *(void **)tmp4 = t3;
    __vec2x32float__ t14 = ps_neg(ps_merge10(ps_msub(tmp8->m_quad.m_a - *(__vec2x32float__ *)((char *)t3 + 0x40), ps_merge10(*(__vec2x32float__ *)((char *)tmp4 + 0x30), *(__vec2x32float__ *)((char *)tmp4 + 0x30)), ps_muls0(*(__vec2x32float__ *)((char *)tmp4 + 0x30), tmp8->m_quad.m_a - *(__vec2x32float__ *)((char *)t3 + 0x40))), t13));
    *(void **)((char *)tmp4 + 0x4) = t4;
    __vec2x32float__ t15 = ps_merge11(t13, t14);
    ((hkAt<0x10, hkQuaternion> *)tmp4)->m.operator=(*(const hkQuaternion *)tmp8);
    ((hkAt<0x20, hkQuaternion> *)tmp4)->m.operator=(((const hkAt<0x10, hkQuaternion> *)tmp8)->m);
    ((hkAt<0x10, hkQuaternion> *)tmp7)->m.operator=(((const hkAt<0x20, hkQuaternion> *)tmp8)->m);
    ((hkAt<0x20, hkQuaternion> *)tmp7)->m.operator=(((const hkAt<0x30, hkQuaternion> *)tmp8)->m);
    *(float *)((char *)tmp7 + 0x30) = t10;
    *(float *)((char *)tmp7 + 0x34) = t7;
    *(float *)((char *)tmp7 + 0x38) = t11;
    *(float *)((char *)tmp7 + 0x3c) = t12;
    ((hkQuaternion *)&tmp3)->operator=(((const hkAt<0x10, hkQuaternion> *)t5)->m);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = tmp8->m_quad.m_a - *(__vec2x32float__ *)((char *)t3 + 0x40);
    ((hkAt<0x10, hkVector4> *)tmp2)->m.setSub4(((const hkAt<0x10, hkVector4> *)tmp8)->m, ((const hkAt<0x40, hkVector4> *)t4)->m);
    tmp2->m_quad.m_a = t15;
    tmp2->m_quad.m_b = t14;
    if (t8 != 0) {
        *(__vec2x32float__ *)((char *)t5 + 0x20) = t15;
        *(__vec2x32float__ *)((char *)t5 + 0x28) = t14;
    } else {
        __vec2x32float__ t16 = ps_merge00(t15, t15);
        __vec2x32float__ t17 = ps_merge11(t15, t15);
        __vec2x32float__ t18 = *(__vec2x32float__ *)((char *)t3 + 0x78) * (__vec2x32float__)*(float *)((char *)tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)t3 + 0x68) * t17 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x58), t16));
        *(__vec2x32float__ *)((char *)t5 + 0x20) = *(__vec2x32float__ *)((char *)t3 + 0x70) * (__vec2x32float__)*(float *)((char *)tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)t3 + 0x60) * t17 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x50), t16));
        *(__vec2x32float__ *)((char *)t5 + 0x28) = t18;
    }
    void *t19 = *(void **)((char *)tmp4 + 0x4);
    __vec2x32float__ t20 = ps_msub(tmp3.m_quad.m_a, (__vec2x32float__)*(float *)((char *)tmp2 + 0x18), *(__vec2x32float__ *)((char *)tmp2 + 0x10) * (__vec2x32float__)*(float *)((char *)&tmp3 + 0x8));
    bool t21 = *(char *)((char *)t19 + 0x1) != 0;
    __vec2x32float__ t22 = ps_neg(ps_merge10(ps_msub(tmp3.m_quad.m_a, ps_merge10(*(__vec2x32float__ *)((char *)tmp2 + 0x10), *(__vec2x32float__ *)((char *)tmp2 + 0x10)), ps_muls0(*(__vec2x32float__ *)((char *)tmp2 + 0x10), tmp3.m_quad.m_a)), t20));
    tmp1.setCross(tmp3, ((const hkAt<0x10, hkVector4> *)tmp2)->m);
    __vec2x32float__ t23 = ps_merge11(t20, t22);
    if (t21) {
        *(__vec2x32float__ *)((char *)t5 + 0x30) = t23;
        *(__vec2x32float__ *)((char *)t5 + 0x38) = t22;
    } else {
        __vec2x32float__ t24 = ps_merge00(t23, t23);
        __vec2x32float__ t25 = ps_merge11(t23, t23);
        __vec2x32float__ t26 = *(__vec2x32float__ *)((char *)t19 + 0x78) * (__vec2x32float__)*(float *)((char *)&tmp1 + 0x8) + (*(__vec2x32float__ *)((char *)t19 + 0x68) * t25 + ps_muls0(*(__vec2x32float__ *)((char *)t19 + 0x58), t24));
        *(__vec2x32float__ *)((char *)t5 + 0x30) = *(__vec2x32float__ *)((char *)t19 + 0x70) * (__vec2x32float__)*(float *)((char *)&tmp1 + 0x8) + (*(__vec2x32float__ *)((char *)t19 + 0x60) * t25 + ps_muls0(*(__vec2x32float__ *)((char *)t19 + 0x50), t24));
        *(__vec2x32float__ *)((char *)t5 + 0x38) = t26;
    }
    __vec2x32float__ t27 = *(__vec2x32float__ *)((char *)t5 + 0x38) * *(__vec2x32float__ *)((char *)t5 + 0x38) * *(__vec2x32float__ *)((char *)*(void **)((char *)tmp4 + 0x4) + 0x38);
    __vec2x32float__ t28 = *(__vec2x32float__ *)((char *)t5 + 0x20) * *(__vec2x32float__ *)((char *)t5 + 0x20) * *(__vec2x32float__ *)((char *)*(void **)tmp4 + 0x30) + *(__vec2x32float__ *)((char *)t5 + 0x30) * *(__vec2x32float__ *)((char *)t5 + 0x30) * *(__vec2x32float__ *)((char *)*(void **)((char *)tmp4 + 0x4) + 0x30);
    float t29 = *(float *)((char *)*(void **)tmp4 + 0x3c);
    __vec2x32float__ t30 = *(__vec2x32float__ *)((char *)t5 + 0x28) * *(__vec2x32float__ *)((char *)t5 + 0x28) * *(__vec2x32float__ *)((char *)*(void **)tmp4 + 0x38) + t27;
    float t31 = *(float *)((char *)tmp7 + 0x34) * *(float *)((char *)tmp7 + 0x34) * *(float *)((char *)*(void **)((char *)tmp4 + 0x4) + 0x3c);
    tmp10.m_quad.m_a = *(__vec2x32float__ *)((char *)t5 + 0x30) * *(__vec2x32float__ *)((char *)t5 + 0x30) * *(__vec2x32float__ *)((char *)*(void **)((char *)tmp4 + 0x4) + 0x30);
    float t32 = *(float *)((char *)tmp7 + 0x3c);
    tmp10.m_quad.m_b = t27;
    tmp9.m_quad.m_a = t28;
    tmp9.m_quad.m_b = t30;
    *(float *)((char *)t5 + 0x2c) = t32 / (ps_float(ps_sum0(t28 + t30, t28, t28)) + (1.1920929e-07f + (t29 + t31)));
    tmp12.setSub4(((const hkAt<0x50, hkVector4> *)tmp4)->m, ((const hkAt<0x10, hkVector4> *)tmp4)->m);
    float t33 = *(float *)((char *)tmp7 + 0x30);
    tmp11.setSub4(((const hkAt<0x20, hkVector4> *)tmp4)->m, ((const hkAt<0x60, hkVector4> *)tmp4)->m);
    float t34 = *(float *)((char *)tmp7 + 0x34);
    float t35 = *(float *)((char *)tmp7 + 0x38);
    *(float *)((char *)t5 + 0xc) = (hkMath::sqrt(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)tmp4 + 0x58) - *(__vec2x32float__ *)((char *)tmp4 + 0x18)) * (*(__vec2x32float__ *)((char *)tmp4 + 0x58) - *(__vec2x32float__ *)((char *)tmp4 + 0x18)) + (*(__vec2x32float__ *)((char *)tmp4 + 0x50) - *(__vec2x32float__ *)((char *)tmp4 + 0x10)) * (*(__vec2x32float__ *)((char *)tmp4 + 0x50) - *(__vec2x32float__ *)((char *)tmp4 + 0x10)), (*(__vec2x32float__ *)((char *)tmp4 + 0x50) - *(__vec2x32float__ *)((char *)tmp4 + 0x10)) * (*(__vec2x32float__ *)((char *)tmp4 + 0x50) - *(__vec2x32float__ *)((char *)tmp4 + 0x10)), (*(__vec2x32float__ *)((char *)tmp4 + 0x50) - *(__vec2x32float__ *)((char *)tmp4 + 0x10)) * (*(__vec2x32float__ *)((char *)tmp4 + 0x50) - *(__vec2x32float__ *)((char *)tmp4 + 0x10))))) + t34 * hkMath::sqrt(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)tmp4 + 0x28) - *(__vec2x32float__ *)((char *)tmp4 + 0x68)) * (*(__vec2x32float__ *)((char *)tmp4 + 0x28) - *(__vec2x32float__ *)((char *)tmp4 + 0x68)) + (*(__vec2x32float__ *)((char *)tmp4 + 0x20) - *(__vec2x32float__ *)((char *)tmp4 + 0x60)) * (*(__vec2x32float__ *)((char *)tmp4 + 0x20) - *(__vec2x32float__ *)((char *)tmp4 + 0x60)), (*(__vec2x32float__ *)((char *)tmp4 + 0x20) - *(__vec2x32float__ *)((char *)tmp4 + 0x60)) * (*(__vec2x32float__ *)((char *)tmp4 + 0x20) - *(__vec2x32float__ *)((char *)tmp4 + 0x60)), (*(__vec2x32float__ *)((char *)tmp4 + 0x20) - *(__vec2x32float__ *)((char *)tmp4 + 0x60)) * (*(__vec2x32float__ *)((char *)tmp4 + 0x20) - *(__vec2x32float__ *)((char *)tmp4 + 0x60))))) - t33) * t35;
    void *t36 = *(void **)a4;
    *(void **)a4 = (void *)((char *)t36 + 0x40);
    *(unsigned char *)((char *)t36 + 0x3) = 10;
}
#endif

// 0x803A2058, size 0x8, hkpPulleyConstraintAtom::numSolverResults
extern "C" int numSolverResults__23hkpPulleyConstraintAtomCFv(void *self) {
    return 1;
}

#ifdef NON_MATCHING
// 0x803A2060, size 0x1E8, buildJacobianFromSoftContactModifier. Compiles, but does not match the original code.
extern "C" void buildJacobianFromSoftContactModifier__FRC36hkpSoftContactModifierConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[6];
    float t1 = *(float *)((char *)a0 + 0x20);
    float t2 = *(float *)((char *)a1 + 0x40);
    float t3 = *(float *)((char *)a1 + 0x44);
    float t4 = t1 * *(float *)((char *)a1 + 0x20);
    *(int *)a4 -= 16;
    *(int *)((char *)tmp2 + 0x20) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)tmp2 + 0x40) = *(int *)((char *)a1 + 0x40);
    *(int *)((char *)tmp2 + 0x44) = *(int *)((char *)a1 + 0x44);
    *(int *)tmp2 = *(int *)a1;
    *(int *)((char *)tmp2 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)tmp2 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)tmp2 + 0xc) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)tmp2 + 0x10) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)tmp2 + 0x14) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)tmp2 + 0x18) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)tmp2 + 0x1c) = *(int *)((char *)a1 + 0x1c);
    *(int *)((char *)tmp2 + 0x24) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)tmp2 + 0x30) = *(int *)((char *)a1 + 0x30);
    *(int *)((char *)tmp2 + 0x34) = *(int *)((char *)a1 + 0x34);
    *(int *)((char *)tmp2 + 0x38) = *(int *)((char *)a1 + 0x38);
    *(int *)((char *)tmp2 + 0x3c) = *(int *)((char *)a1 + 0x3c);
    *(int *)((char *)tmp2 + 0x48) = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)tmp2 + 0x4c) = *(int *)((char *)a1 + 0x4c);
    *(int *)((char *)tmp2 + 0x50) = *(int *)((char *)a1 + 0x50);
    *(int *)((char *)tmp2 + 0x54) = *(int *)((char *)a1 + 0x54);
    *(int *)((char *)tmp2 + 0x58) = *(int *)((char *)a1 + 0x58);
    *(float *)((char *)tmp2 + 0x20) = t4;
    *(float *)((char *)tmp2 + 0x40) = t1 * t2;
    *(float *)((char *)tmp2 + 0x44) = t1 * t3;
    void *v3 = *(void **)((char *)a0 + 0x14);
    while ((int)*(unsigned short *)v3 >= 23) {
        v3 = *(void **)((char *)v3 + 0x14);
    }
    unsigned short t5 = *(unsigned short *)((char *)v3 + 0x6);
    unsigned short t6 = *(unsigned short *)((char *)v3 + 0x4);
    unsigned char t7 = *(unsigned char *)((char *)v3 + 0xa);
    char *v4 = ((char *)&((xE32 *)((char *)v3 + 0x30))[t5]);
    int i;
    for (i = 0; i < t6; i++) {
        if (((xS32_286e *)((char *)v3 + 0x30))[i].x1c + *(float *)((char *)a0 + 0x24) * *(float *)((char *)a1 + 0x4) * *(float *)a1 / *(float *)((char *)a0 + 0x20) < *(float *)((char *)v4 + 0x10)) {
            *(float *)((char *)v4 + 0x10) = ((xS32_286e *)((char *)v3 + 0x30))[i].x1c + *(float *)((char *)a0 + 0x24) * *(float *)((char *)a1 + 0x4) * *(float *)a1 / *(float *)((char *)a0 + 0x20);
        }
        v4 += t7;
    }
    void *t8 = *(void **)((char *)a0 + 0x14);
    unsigned short t9 = *(unsigned short *)((char *)a0 + 0x12);
    if ((signed char)(*(unsigned short *)t8 == 22)) {
        *((unsigned char *)&tmp1) = 1;
        hkSimpleContactConstraintDataBuildJacobian(t8, (int)tmp2, (int)&tmp1, (int)a4);
        return;
    }
    hkSolverBuildJacobianFromAtomsNotContact((int)t8, t9, (int)tmp2, (int)a4);
}
#endif

// 0x803A2248, size 0x8, hkpSoftContactModifierConstraintAtom::numSolverResults
extern "C" int numSolverResults__36hkpSoftContactModifierConstraintAtomCFv(void *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x803A2250, size 0x160, buildJacobianFromViscousSurfaceModifier. Compiles, but does not match the original code.
extern "C" void buildJacobianFromViscousSurfaceModifier__FRC39hkpViscousSurfaceModifierConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[6];
    float t1 = *(float *)a1;
    float t2 = *(float *)((char *)a1 + 0x4);
    float t3 = *(float *)((char *)a1 + 0x8);
    float t4 = *(float *)((char *)a1 + 0xc);
    float t5 = *(float *)((char *)a1 + 0x10);
    *(int *)a4 -= 16;
    *(float *)tmp2 = t1;
    void *v3 = *(void **)((char *)a0 + 0x14);
    *(float *)((char *)tmp2 + 0x4) = t2;
    *(float *)((char *)tmp2 + 0x8) = t3;
    *(float *)((char *)tmp2 + 0xc) = t4;
    *(float *)((char *)tmp2 + 0x10) = t5;
    *(float *)((char *)tmp2 + 0x14) = *(float *)((char *)a1 + 0x14);
    *(float *)((char *)tmp2 + 0x18) = *(float *)((char *)a1 + 0x18);
    *(float *)((char *)tmp2 + 0x1c) = *(float *)((char *)a1 + 0x1c);
    *(float *)((char *)tmp2 + 0x20) = *(float *)((char *)a1 + 0x20);
    *(float *)((char *)tmp2 + 0x24) = *(float *)((char *)a1 + 0x24);
    *(int *)((char *)tmp2 + 0x30) = *(int *)((char *)a1 + 0x30);
    *(int *)((char *)tmp2 + 0x34) = *(int *)((char *)a1 + 0x34);
    *(int *)((char *)tmp2 + 0x38) = *(int *)((char *)a1 + 0x38);
    *(int *)((char *)tmp2 + 0x3c) = *(int *)((char *)a1 + 0x3c);
    *(float *)((char *)tmp2 + 0x40) = *(float *)((char *)a1 + 0x40);
    *(float *)((char *)tmp2 + 0x44) = *(float *)((char *)a1 + 0x44);
    *(int *)((char *)tmp2 + 0x48) = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)tmp2 + 0x4c) = *(int *)((char *)a1 + 0x4c);
    *(int *)((char *)tmp2 + 0x50) = *(int *)((char *)a1 + 0x50);
    *(int *)((char *)tmp2 + 0x54) = *(int *)((char *)a1 + 0x54);
    *(int *)((char *)tmp2 + 0x58) = *(int *)((char *)a1 + 0x58);
    while ((int)*(unsigned short *)v3 >= 23) {
        v3 = *(void **)((char *)v3 + 0x14);
    }
    hkSimpleContactConstraintDataAddALittleSurfaceViscosity((void *)((char *)v3 + 0x10));
    void *t6 = *(void **)((char *)a0 + 0x14);
    unsigned short t7 = *(unsigned short *)((char *)a0 + 0x12);
    if ((signed char)(*(unsigned short *)t6 == 22)) {
        *((unsigned char *)&tmp1) = 1;
        hkSimpleContactConstraintDataBuildJacobian(t6, (int)tmp2, (int)&tmp1, (int)a4);
        return;
    }
    hkSolverBuildJacobianFromAtomsNotContact((int)t6, t7, (int)tmp2, (int)a4);
}
#endif

// 0x803A23B0, size 0x8, hkpViscousSurfaceModifierConstraintAtom::numSolverResults
extern "C" int numSolverResults__39hkpViscousSurfaceModifierConstraintAtomCFv(void *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x803A23B8, size 0x464, buildJacobianFromMassChangerModifier. Compiles, but does not match the original code.
extern "C" void buildJacobianFromMassChangerModifier__FRC36hkpMassChangerModifierConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp10[6];
    hkVector4 tmp9;
    hkVector4 tmp8[3];
    hkVector4 tmp7;
    hkVector4 tmp6[3];
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    int t1 = *(int *)((char *)a1 + 0x3c);
    *(float *)tmp10 = *(float *)a1;
    *(float *)((char *)tmp10 + 0x4) = *(float *)((char *)a1 + 0x4);
    float t2 = *(float *)((char *)a0 + 0x24);
    *(float *)((char *)tmp10 + 0x8) = *(float *)((char *)a1 + 0x8);
    void *t3 = *(void **)((char *)a0 + 0x14);
    *(float *)((char *)tmp10 + 0xc) = *(float *)((char *)a1 + 0xc);
    unsigned short t4 = *(unsigned short *)((char *)a0 + 0x12);
    *(float *)((char *)tmp10 + 0x10) = *(float *)((char *)a1 + 0x10);
    *(float *)((char *)tmp10 + 0x14) = *(float *)((char *)a1 + 0x14);
    *(float *)((char *)tmp10 + 0x18) = *(float *)((char *)a1 + 0x18);
    *(float *)((char *)tmp10 + 0x1c) = *(float *)((char *)a1 + 0x1c);
    *(float *)((char *)tmp10 + 0x20) = *(float *)((char *)a1 + 0x20);
    *(float *)((char *)tmp10 + 0x24) = *(float *)((char *)a1 + 0x24);
    *(int *)((char *)tmp10 + 0x30) = *(int *)((char *)a1 + 0x30);
    *(int *)((char *)tmp10 + 0x34) = *(int *)((char *)a1 + 0x34);
    *(int *)((char *)tmp10 + 0x38) = *(int *)((char *)a1 + 0x38);
    *(int *)((char *)tmp10 + 0x3c) = t1;
    *(float *)((char *)tmp10 + 0x40) = *(float *)((char *)a1 + 0x40);
    *(float *)((char *)tmp10 + 0x44) = *(float *)((char *)a1 + 0x44);
    *(int *)((char *)tmp10 + 0x48) = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)tmp10 + 0x4c) = *(int *)((char *)a1 + 0x4c);
    *(int *)((char *)tmp10 + 0x50) = *(int *)((char *)a1 + 0x50);
    *(int *)((char *)tmp10 + 0x54) = *(int *)((char *)a1 + 0x54);
    *(int *)((char *)tmp10 + 0x58) = *(int *)((char *)a1 + 0x58);
    void *t5 = *(void **)a4;
    *(void **)a4 = (void *)((char *)t5 + -0x10);
    int t6 = *(int *)((char *)tmp10 + 0x54);
    int t7 = *(int *)((char *)tmp10 + 0x50);
    int t8 = *(int *)((char *)tmp10 + 0x48);
    *(unsigned char *)((char *)t5 - 0xd) = 1;
    *(unsigned short *)((char *)t5 - 0xc) = t7;
    *(unsigned short *)((char *)t5 - 0xa) = t6;
    *(int *)((char *)t5 - 0x8) = 0;
    *(int *)((char *)t5 - 0x4) = t8;
    *(unsigned char *)((char *)t5 - 0xf) = 0;
    *(void **)a4 = t5;
    int t9 = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x30);
    *(int *)((char *)&tmp5 + 0x4) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x34);
    *((int *)&tmp5) = t9;
    int t10 = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x38);
    *(int *)((char *)&tmp5 + 0xc) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x3c);
    *(int *)((char *)&tmp5 + 0x8) = t10;
    int t11 = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x30);
    *(int *)((char *)&tmp4 + 0x4) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x34);
    *((int *)&tmp4) = t11;
    int t12 = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x38);
    *(int *)((char *)&tmp4 + 0xc) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x3c);
    *(int *)((char *)&tmp4 + 0x8) = t12;
    *(unsigned char *)tmp8 = *(unsigned char *)*(void **)((char *)a1 + 0x30);
    *(unsigned char *)((char *)tmp8 + 0x1) = *(unsigned char *)((char *)*(void **)((char *)a1 + 0x30) + 0x1);
    *(int *)((char *)tmp8 + 0x4) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x4);
    int t13 = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x10);
    *(int *)((char *)tmp8 + 0x14) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x14);
    *(int *)((char *)tmp8 + 0x10) = t13;
    int t14 = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x18);
    *(int *)((char *)tmp8 + 0x1c) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x1c);
    *(int *)((char *)tmp8 + 0x18) = t14;
    int t15 = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x20);
    *(int *)((char *)tmp8 + 0x24) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x24);
    *(int *)((char *)tmp8 + 0x20) = t15;
    int t16 = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x28);
    *(int *)((char *)tmp8 + 0x2c) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x2c);
    *(int *)((char *)tmp8 + 0x28) = t16;
    int t17 = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x30);
    *(int *)((char *)&tmp9 + 0x4) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x34);
    *((int *)&tmp9) = t17;
    int t18 = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x38);
    *(int *)((char *)&tmp9 + 0xc) = *(int *)((char *)*(void **)((char *)a1 + 0x30) + 0x3c);
    *(int *)((char *)&tmp9 + 0x8) = t18;
    *(unsigned char *)tmp6 = *(unsigned char *)*(void **)((char *)a1 + 0x34);
    *(unsigned char *)((char *)tmp6 + 0x1) = *(unsigned char *)((char *)*(void **)((char *)a1 + 0x34) + 0x1);
    *(int *)((char *)tmp6 + 0x4) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x4);
    int t19 = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x10);
    *(int *)((char *)tmp6 + 0x14) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x14);
    *(int *)((char *)tmp6 + 0x10) = t19;
    int t20 = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x18);
    *(int *)((char *)tmp6 + 0x1c) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x1c);
    *(int *)((char *)tmp6 + 0x18) = t20;
    int t21 = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x20);
    *(int *)((char *)tmp6 + 0x24) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x24);
    *(int *)((char *)tmp6 + 0x20) = t21;
    int t22 = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x28);
    *(int *)((char *)tmp6 + 0x2c) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x2c);
    *(int *)((char *)tmp6 + 0x28) = t22;
    int t23 = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x30);
    *(int *)((char *)&tmp7 + 0x4) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x34);
    *((int *)&tmp7) = t23;
    int t24 = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x38);
    *(int *)((char *)&tmp7 + 0xc) = *(int *)((char *)*(void **)((char *)a1 + 0x34) + 0x3c);
    *(int *)((char *)&tmp7 + 0x8) = t24;
    *(int *)((char *)tmp10 + 0x30) = (int)tmp8;
    *(int *)((char *)tmp10 + 0x34) = (int)tmp6;
    tmp3.setMul4(*(const float *)((char *)a0 + 0x20), tmp5);
    tmp2.m_quad.m_a = ps_muls0(tmp4.m_quad.m_a, t2);
    tmp2.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x8), t2);
    tmp9.mul4(*(const float *)((char *)a0 + 0x20));
    tmp7.mul4(*(const float *)((char *)a0 + 0x24));
    hkSetInvMassBuildJacobian(&tmp3, &tmp2, a4);
    if ((signed char)((__cntlzw(*(unsigned short *)t3 - 22) >> 5) & 255) != 0) {
        *((unsigned char *)&tmp1) = 1;
        hkSimpleContactConstraintDataBuildJacobian(t3, (int)tmp10, (int)&tmp1, (int)a4);
    } else {
        hkSolverBuildJacobianFromAtomsNotContact((int)t3, t4, (int)tmp10, (int)a4);
    }
    hkSetInvMassBuildJacobian(&tmp5, &tmp4, a4);
}
#endif

// 0x803A281C, size 0x8, hkpMassChangerModifierConstraintAtom::numSolverResults
extern "C" int numSolverResults__36hkpMassChangerModifierConstraintAtomCFv(void *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x803A2824, size 0x3D8, buildJacobianFromMovingSurfaceModifier. Compiles, but does not match the original code.
extern "C" void buildJacobianFromMovingSurfaceModifier__FRC38hkpMovingSurfaceModifierConstraintAtomR20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a0, void *a1, const hkTransform *a2, const hkTransform *a3, void *a4) {
    hkVector4 tmp7[6];
    hkVector4 tmp6[8];
    hkVector4 tmp5;
    int tmp4[2];
    int tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    *(float *)tmp7 = *(float *)a1;
    void *t1 = *(void **)((char *)a0 + 0x14);
    *(float *)((char *)tmp7 + 0x4) = *(float *)((char *)a1 + 0x4);
    *(float *)((char *)tmp7 + 0x8) = *(float *)((char *)a1 + 0x8);
    int t2 = *(int *)((char *)a0 + 0x24);
    *(float *)((char *)tmp7 + 0xc) = *(float *)((char *)a1 + 0xc);
    int t3 = *(int *)((char *)a0 + 0x28);
    *(float *)((char *)tmp7 + 0x10) = *(float *)((char *)a1 + 0x10);
    int t4 = *(int *)((char *)a0 + 0x2c);
    *(float *)((char *)tmp7 + 0x14) = *(float *)((char *)a1 + 0x14);
    *(float *)((char *)tmp7 + 0x18) = *(float *)((char *)a1 + 0x18);
    *(float *)((char *)tmp7 + 0x1c) = *(float *)((char *)a1 + 0x1c);
    *(float *)((char *)tmp7 + 0x20) = *(float *)((char *)a1 + 0x20);
    *(float *)((char *)tmp7 + 0x24) = *(float *)((char *)a1 + 0x24);
    *(int *)((char *)tmp7 + 0x30) = *(int *)((char *)a1 + 0x30);
    *(int *)((char *)tmp7 + 0x34) = *(int *)((char *)a1 + 0x34);
    *(int *)((char *)tmp7 + 0x38) = *(int *)((char *)a1 + 0x38);
    *(int *)((char *)tmp7 + 0x3c) = *(int *)((char *)a1 + 0x3c);
    *(float *)((char *)tmp7 + 0x40) = *(float *)((char *)a1 + 0x40);
    *(float *)((char *)tmp7 + 0x44) = *(float *)((char *)a1 + 0x44);
    *(int *)((char *)tmp7 + 0x48) = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)tmp7 + 0x4c) = *(int *)((char *)a1 + 0x4c);
    *(int *)((char *)tmp7 + 0x50) = *(int *)((char *)a1 + 0x50);
    *(int *)((char *)tmp7 + 0x54) = *(int *)((char *)a1 + 0x54);
    *(int *)((char *)tmp7 + 0x58) = *(int *)((char *)a1 + 0x58);
    void *t5 = *(void **)a4;
    *((int *)&tmp5) = *(int *)((char *)a0 + 0x20);
    *(void **)a4 = (void *)((char *)t5 + -0x10);
    unsigned short t6 = *(unsigned short *)((char *)t1 + 0x6);
    unsigned char t7 = *(unsigned char *)((char *)t1 + 0xa);
    int t8 = *(int *)((char *)a1 + 0x54);
    int t9 = *(int *)((char *)a1 + 0x50);
    int t10 = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)&tmp5 + 0x4) = t2;
    *(unsigned char *)((char *)t5 - 0xd) = 1;
    *(unsigned short *)((char *)t5 - 0xc) = t9;
    *(unsigned short *)((char *)t5 - 0xa) = t8;
    *(int *)((char *)t5 - 0x8) = (int)((char *)&((xE32 *)((char *)t1 + 0x30))[t6]);
    *(int *)((char *)t5 - 0x4) = t10;
    *(unsigned char *)((char *)t5 - 0xf) = t7;
    *(void **)a4 = t5;
    *(int *)((char *)&tmp5 + 0x8) = t3;
    bool t11 = *(int *)((char *)a1 + 0x50) == 0;
    *(int *)((char *)&tmp5 + 0xc) = t4;
    if (!((signed char)t11 != 0)) {
        void *t12 = *(void **)((char *)a1 + 0x30);
        *(unsigned char *)tmp6 = *(unsigned char *)t12;
        *(unsigned char *)((char *)tmp6 + 0x1) = *(unsigned char *)((char *)t12 + 0x1);
        *(int *)((char *)tmp6 + 0x4) = *(int *)((char *)t12 + 0x4);
        ((hkAt<0x10, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x10, hkQuaternion> *)t12)->m);
        ((hkAt<0x20, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x20, hkQuaternion> *)t12)->m);
        ((hkAt<0x30, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x30, hkQuaternion> *)t12)->m);
        ((hkAt<0x40, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x40, hkQuaternion> *)t12)->m);
        ((hkAt<0x50, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x50, hkQuaternion> *)t12)->m);
        ((hkAt<0x60, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x60, hkQuaternion> *)t12)->m);
        ((hkAt<0x70, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x70, hkQuaternion> *)t12)->m);
        *(int *)((char *)a1 + 0x30) = (int)tmp6;
    } else {
        void *t13 = *(void **)((char *)a1 + 0x34);
        *(unsigned char *)tmp6 = *(unsigned char *)t13;
        *(unsigned char *)((char *)tmp6 + 0x1) = *(unsigned char *)((char *)t13 + 0x1);
        *(int *)((char *)tmp6 + 0x4) = *(int *)((char *)t13 + 0x4);
        ((hkAt<0x10, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x10, hkQuaternion> *)t13)->m);
        ((hkAt<0x20, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x20, hkQuaternion> *)t13)->m);
        ((hkAt<0x30, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x30, hkQuaternion> *)t13)->m);
        ((hkAt<0x40, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x40, hkQuaternion> *)t13)->m);
        ((hkAt<0x50, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x50, hkQuaternion> *)t13)->m);
        ((hkAt<0x60, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x60, hkQuaternion> *)t13)->m);
        ((hkAt<0x70, hkQuaternion> *)tmp6)->m.operator=(((const hkAt<0x70, hkQuaternion> *)t13)->m);
        *(int *)((char *)a1 + 0x34) = (int)tmp6;
        tmp5.setNeg3(tmp5);
    }
    int t14 = *(int *)((char *)t1 + 0x40);
    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)t1 + 0x44);
    int t15 = *(int *)((char *)t1 + 0x48);
    *((int *)&tmp2) = t14;
    *(int *)((char *)&tmp2 + 0xc) = *(int *)((char *)t1 + 0x4c);
    *(int *)((char *)&tmp2 + 0x8) = t15;
    __vec2x32float__ t16 = (__vec2x32float__)(float)ps_float(tmp2.dot3(tmp5));
    *((__vec2x32float__ *)&tmp3) = ps_neg(ps_nmsub(tmp2.m_quad.m_a, t16, tmp5.m_quad.m_a));
    *(__vec2x32float__ *)((char *)&tmp3 + 0x8) = ps_neg(ps_nmsub(tmp2.m_quad.m_b, t16, tmp5.m_quad.m_b));
    hkAddVelocityBuildJacobian(&tmp3, (signed char)t11 != 0, a4);
    *((unsigned char *)&tmp1) = 0;
    *(__vec2x32float__ *)((char *)tmp6 + 0x10) = *(__vec2x32float__ *)((char *)tmp6 + 0x10) + *((__vec2x32float__ *)&tmp3);
    *(__vec2x32float__ *)((char *)tmp6 + 0x18) = *(__vec2x32float__ *)((char *)tmp6 + 0x18) + *(__vec2x32float__ *)tmp4;
    hkSimpleContactConstraintDataBuildJacobian(t1, (int)tmp7, (int)&tmp1, (int)a4);
    ((hkVector4 *)&tmp3)->setNeg4(*(const hkVector4 *)&tmp3);
    hkAddVelocityBuildJacobian(&tmp3, (signed char)t11 != 0, a4);
}
#endif

// 0x803A2BFC, size 0x8, hkpMovingSurfaceModifierConstraintAtom::numSolverResults
extern "C" int numSolverResults__38hkpMovingSurfaceModifierConstraintAtomCFv(void *self) {
    return 0;
}

// 0x803A2C04, size 0x10, buildJacobianFromIgnoreModifier
extern "C" int buildJacobianFromIgnoreModifier__FRC31hkpIgnoreModifierConstraintAtomRC20hkpConstraintQueryInRC11hkTransformRC11hkTransformR21hkpConstraintQueryOut(void *a1, void *a2, const hkTransform *a3, const hkTransform *a4, void *a5) {
    int t1 = *(int *)a5;
    *(int *)a5 = t1 - 16;
    return t1;
}

// 0x803A2C14, size 0x8, hkpIgnoreModifierConstraintAtom::numSolverResults
extern "C" int numSolverResults__31hkpIgnoreModifierConstraintAtomCFv(void *self) {
    return 0;
}

// 0x803A2C1C, size 0x4, hkEndConstraints
extern "C" void hkEndConstraints__Fv(void) {
}

// 0x803A2C20, size 0x8, TODO: hkAddByteOffsetCpuPtr<Pv>__FPvUl_Pv
// 0x803A2C28, size 0x8, TODO: hkAddByteOffsetConst<C17hkpConstraintAtom>__FPC17hkpConstraintAtomUl_PC17hkpConstraintAtom
// 0x803A2C30, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpBuildJacobianFromAtoms below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpBuildJacobianFromAtoms(void *p) {
    ((const hkPadSpu<const hkTransform *> *)p)->val();
    ((const hkPadSpu<void *> *)p)->val();
    ((const hkEnum<hkpConstraintAtom::AtomType, unsigned short> *)p)->operator hkpConstraintAtom::AtomType();
    ((hkPadSpu<void *> *)p)->operator=((void *)p);
}
#pragma dont_inline reset
