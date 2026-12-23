// hkpContinuousGsk.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.25f; *f = 0.1f; *f = 0.9f; *f = 1.0f; *f = 0.5f; *f = 2.0f; *d = 0.0; *f = 0.0f;
    *f = 1.2f; *f = 1.1920929e-07f; *f = 0.2f;
}
extern const unsigned char pool_0030[8]; const unsigned char pool_0030[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = -1.1920929e-07f; *f = 321.0f; *f = 3.40282e+38f;
}
extern const unsigned char pool_0044[4]; const unsigned char pool_0044[4] = { 63, 153, 153, 154 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_13_D2A1 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(const unsigned short *, int, void *); };
struct VObj_0_14_E0AB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(unsigned short *, unsigned char *, hkVector4 *, const hkTransform *, const hkpConvexShape *, const hkTransform *, hkVector4 *); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
struct VObj_0_8_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
extern "C" void exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(void *, hkpGskCache *);
extern "C" void hkGskRecalcContactInternal(int, int, int, int, int, int, int, float, float, float, float, float, float);
#ifdef NON_MATCHING
extern "C" void hk4dGskCollideInitMatrices__FRC32hkp4dGskVertexCollidePointsInputfR22hk4dGskCollideMatrices(void *a0, float a1, void *a2);
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_nmsub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_nmsub r, a, b, c } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_7_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(); };

extern "C" int getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(void *, const hkpConvexShape *, const hkpConvexShape *, const hkTransform *, hkVector4 *);
extern "C" int hkInfinity[];
extern "C" void lerp2Ha__20hkSweptTransformUtilFRC16hkSweptTransformffR11hkTransform(const hkSweptTransform *, float, float, hkTransform *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
extern "C" void setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *, const hkRotation *, const hkVector4 *);
extern "C" void setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4(hkVector4 *, const hkTransform *, const hkVector4 *);
#endif

#ifdef NON_MATCHING
// 0x80408A54, size 0x23C, hk4dGskCollideInitMatrices. Compiles, but does not match the original code.
extern "C" void hk4dGskCollideInitMatrices__FRC32hkp4dGskVertexCollidePointsInputfR22hk4dGskCollideMatrices(void *a0, float a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    void *t1 = *(void **)((char *)a0 + 0x40);
    float t2 = a1 * *(float *)((char *)t1 + 0x8);
    lerp2Ha__20hkSweptTransformUtilFRC16hkSweptTransformffR11hkTransform((const hkSweptTransform *)(*(int *)a0 + 64), *(float *)t1, t2, (hkTransform *)a2);
    lerp2Ha__20hkSweptTransformUtilFRC16hkSweptTransformffR11hkTransform((const hkSweptTransform *)(*(int *)((char *)a0 + 0x4) + 64), *(float *)t1, t2, (hkTransform *)((char *)a2 + 0x40));
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform((hkTransform *)((char *)a2 + 0x80), (const hkTransform *)a2, (const hkTransform *)((char *)a2 + 0x40));
    setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4((hkVector4 *)((char *)a2 + 0xc0), (const hkRotation *)((char *)a2 + 0x80), (const hkVector4 *)((char *)a0 + 0x20));
    setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4((hkVector4 *)((char *)a2 + 0xd0), (const hkTransform *)((char *)a2 + 0x80), (const hkVector4 *)((char *)a0 + 0x30));
    *(float *)((char *)a2 + 0xcc) = -(*(float *)((char *)a0 + 0x14));
    *(__vec2x32float__ *)((char *)a2 + 0x110) = *(__vec2x32float__ *)((char *)*(void **)a0 + 0x80);
    int v4 = 1;
    *(__vec2x32float__ *)((char *)a2 + 0x118) = *(__vec2x32float__ *)((char *)*(void **)a0 + 0x88);
    tmp1.m_quad.m_a = *(__vec2x32float__ *)a2;
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a2 + 0x10);
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a2 + 0x20);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + 0x28);
    int v5 = 16;
    do {
        __vec2x32float__ t3 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)a0 + 0x60) + v5), *(__vec2x32float__ *)((char *)((char *)a0 + 0x60) + v5));
        __vec2x32float__ t4 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)a0 + 0x60) + v5), *(__vec2x32float__ *)((char *)((char *)a0 + 0x60) + v5));
        v4--;
        __vec2x32float__ t5 = ps_merge00(*(float *)((char *)((char *)a0 + 0x60) + v5 + 0x8), *(float *)((char *)((char *)a0 + 0x60) + v5 + 0x8));
        *(__vec2x32float__ *)((char *)((char *)a2 + 0xf0) + v5) = ps_merge00(*(__vec2x32float__ *)((char *)a2 + 0x8), *(__vec2x32float__ *)((char *)&tmp1 + 0x18)) * t5 + (ps_merge11(tmp1.m_quad.m_a, *(__vec2x32float__ *)((char *)&tmp1 + 0x10)) * t3 + ps_muls0(ps_merge00(tmp1.m_quad.m_a, *(__vec2x32float__ *)((char *)&tmp1 + 0x10)), t4));
        *(__vec2x32float__ *)((char *)((char *)a2 + 0xf0) + v5 + 0x8) = *(__vec2x32float__ *)((char *)a2 + 0x28) * t5 + (ps_merge10(*(__vec2x32float__ *)((char *)&tmp1 + 0x20), *(__vec2x32float__ *)((char *)&tmp1 + 0x20)) * t3 + ps_muls0(*(__vec2x32float__ *)((char *)&tmp1 + 0x20), t4));
        v5 -= 16;
    } while (v4 - 1 >= 0);
    setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4((hkVector4 *)((char *)a2 + 0x120), (const hkTransform *)((char *)a2 + 0x80), (const hkVector4 *)(*(int *)((char *)a0 + 0x4) + 128));
    __vec2x32float__ t6 = ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50));
    __vec2x32float__ t7 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50));
    __vec2x32float__ t8 = ps_merge00(*(float *)((char *)a0 + 0x58), *(float *)((char *)a0 + 0x58));
    *(__vec2x32float__ *)((char *)a2 + 0xe0) = ps_merge00(*(__vec2x32float__ *)((char *)a2 + 0x8), *(__vec2x32float__ *)((char *)a2 + 0x18)) * t8 + (ps_merge11(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)((char *)a2 + 0x10)) * t6 + ps_muls0(ps_merge00(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)((char *)a2 + 0x10)), t7));
    *(__vec2x32float__ *)((char *)a2 + 0xe8) = *(__vec2x32float__ *)((char *)a2 + 0x28) * t8 + (ps_merge10(*(__vec2x32float__ *)((char *)a2 + 0x20), *(__vec2x32float__ *)((char *)a2 + 0x20)) * t6 + ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x20), t7));
}
#endif

// 0x80408C90, size 0x8, hkPadSpu<..>::val: instance of a class template, made by instances_hkpContinuousGsk below
// 0x80408C98, size 0x8, hkMotionState::getSweptTransform
extern "C" int getSweptTransform__13hkMotionStateCFv(hkMotionState *self) {
    return (int)&self->m_sweptTransform;
}

#ifdef NON_MATCHING
// 0x80408CA0, size 0x288, hk4dGskCollidePointWithPlaneFinal. Compiles, but does not match the original code.
extern "C" float hk4dGskCollidePointWithPlaneFinal__FRC32hkp4dGskVertexCollidePointsInputRC18hkp4dGskTolerancesRC9hkVector4fffffR33hkp4dGskVertexCollidePointsOutput(void *a0, void *a1, const hkVector4 *a2, float a3, float a4, float a5, float a6, float a7, void *a8) {
    int tmp1[2];
    int tmp2[2];
    hkVector4 tmp3[12];
    hkVector4 tmp4;
    int tmp5[2];
    int tmp6[34];
    float v7 = a3;
    float v8 = a4;
    float v9 = a5;
    float t1 = 0.25f * *(float *)((char *)a1 + 0x10);
    float v10 = a6;
    float v11 = v7;
    float t2 = -t1;
    for (int v12 = 0; v12 < 10; v12++) {
        float t3 = *(float *)a1;
        if (v9 <= t3 || v10 - v9 > t2) {
            break;
        }
        float t4 = (t3 - v9) / (v10 - v9);
        float v15;
        if (!(v12 & 1)) {
            float v13;
            if (t4 > 0.1f) {
                v13 = t4;
            } else {
                v13 = 0.1f;
            }
            float v14;
            if (v13 < 0.9f) {
                v14 = v13;
            } else {
                v14 = 0.9f;
            }
            v15 = v14;
        } else {
            v15 = t4;
        }
        v11 = v7 * (1.0f - v15) + v8 * v15;
        hk4dGskCollideInitMatrices__FRC32hkp4dGskVertexCollidePointsInputfR22hk4dGskCollideMatrices(a0, v11, tmp3);
        float t5 = *(float *)a1;
        *(__vec2x32float__ *)tmp2 = a2->m_quad.m_b - *(__vec2x32float__ *)tmp6;
        *(__vec2x32float__ *)tmp1 = a2->m_quad.m_a - *(__vec2x32float__ *)tmp5;
        if ((signed char)(fabsf(ps_float(ps_sum0(tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b), tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b), tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b))) - t5) < t1) != 0) {
            break;
        }
        if (ps_float(ps_sum0(tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b), tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b), tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b))) < t5) {
            v8 = v11;
            v10 = ps_float(ps_sum0(tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b), tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b), tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b)));
        } else {
            v7 = v11;
            v9 = ps_float(ps_sum0(tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b), tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b), tmp4.m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)tmp5) + ps_merge01(tmp4.m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)tmp6), tmp4.m_quad.m_b)));
        }
    }
    if (v11 < *(float *)a8) {
        *(float *)a8 = v11;
        *(__vec2x32float__ *)((char *)a8 + 0x10) = a2->m_quad.m_a;
        *(__vec2x32float__ *)((char *)a8 + 0x18) = a2->m_quad.m_b;
    }
    return *(float *)a8;
}
#endif

// 0x80408F28, size 0x1C, TODO: equal__6hkMathFfff
// 0x80408F44, size 0x4, hk4dGskCollideMatrices::constructor
extern "C" void *__ct__22hk4dGskCollideMatricesFv(void *self) {
    return self;
}

// 0x80408F48, size 0x568, TODO: hk4dGskCollidePointsWithPlane
// 0x804094B0, size 0x8, hkPadSpu<..>::__opP9hkVector4: instance of a class template, made by instances_hkpContinuousGsk below
// 0x804094B8, size 0x8, hkPadSpu<..>::val: instance of a class template, made by instances_hkpContinuousGsk below
#ifdef NON_MATCHING
// 0x804094C0, size 0x278, hk4dGskCalcPointVelocityAssumingAngularVelError. Compiles, but does not match the original code.
extern "C" float hk4dGskCalcPointVelocityAssumingAngularVelError__FPC13hkMotionStatePC13hkMotionStateRC9hkVector4RC9hkVector4RC9hkVector4PC9hkVector4f(const hkMotionState *a0, const hkMotionState *a1, const hkVector4 *a2, const hkVector4 *a3, const hkVector4 *a4, const hkVector4 *a5, float a6) {
    hkVector4 tmp1[2];
    hkVector4 tmp2;
    hkVector4 tmp3[3];
    hkVector4 tmp4;
    __vec2x32float__ t1 = ps_neg(a4->m_quad.m_a);
    __vec2x32float__ t2 = ps_neg(a4->m_quad.m_b);
    __vec2x32float__ t3 = ps_merge00((a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c), (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c));
    tmp4.m_quad.m_a = t1;
    tmp4.m_quad.m_b = t2;
    *(__vec2x32float__ *)((char *)tmp3 + 0x10) = a2->m_quad.m_a - (t3 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c)));
    *(__vec2x32float__ *)((char *)tmp3 + 0x18) = a2->m_quad.m_b - (t3 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c)));
    __vec2x32float__ t4 = ps_sum0(t2 * a3->m_quad.m_b + t1 * a3->m_quad.m_a, t1 * a3->m_quad.m_a, t1 * a3->m_quad.m_a);
    *(__vec2x32float__ *)((char *)tmp3 + 0x20) = t3 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c));
    __vec2x32float__ t5 = ps_msub(a5->m_quad.m_a, ps_merge00(*(float *)((char *)tmp3 + 0x18), *(float *)((char *)tmp3 + 0x18)), (a2->m_quad.m_a - (t3 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c)))) * ps_merge00(*(float *)((char *)a5 + 0x8), *(float *)((char *)a5 + 0x8)));
    *(__vec2x32float__ *)((char *)tmp3 + 0x28) = t3 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c));
    __vec2x32float__ t6 = ps_neg(ps_merge10(ps_msub(a5->m_quad.m_a, ps_merge10(a2->m_quad.m_a - (t3 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c))), a2->m_quad.m_a - (t3 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c)))), ps_muls0(a2->m_quad.m_a - (t3 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c))), a5->m_quad.m_a)), t5));
    tmp3->m_quad.m_b = t6;
    __vec2x32float__ t7 = ps_merge11(t5, t6);
    tmp3->m_quad.m_a = t7;
    float v5;
    if (ps_float(ps_sum0(t6 * a3->m_quad.m_b + t7 * a3->m_quad.m_a, t7 * a3->m_quad.m_a, t7 * a3->m_quad.m_a)) <= 0.0f) {
        v5 = ps_float(t4) + 1.2f * ps_float(ps_sum0(t6 * a3->m_quad.m_b + t7 * a3->m_quad.m_a, t7 * a3->m_quad.m_a, t7 * a3->m_quad.m_a));
    } else {
        v5 = ps_float(t4) + ps_float(ps_sum0(t6 * a3->m_quad.m_b + t7 * a3->m_quad.m_a, t7 * a3->m_quad.m_a, t7 * a3->m_quad.m_a)) / 1.2f;
    }
    __vec2x32float__ t8 = ps_merge00((a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c), (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c));
    tmp2.m_quad.m_b = t8 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_b + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_b, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c));
    tmp2.m_quad.m_a = t8 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c));
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = a2->m_quad.m_b - (t8 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_b + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_b, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c)));
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = a2->m_quad.m_a - (t8 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c)));
    __vec2x32float__ t9 = ps_msub(*(__vec2x32float__ *)((char *)a5 + 0x10), ps_merge00(*(float *)((char *)tmp1 + 0x18), *(float *)((char *)tmp1 + 0x18)), (a2->m_quad.m_a - (t8 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c)))) * ps_merge00(*(float *)((char *)a5 + 0x18), *(float *)((char *)a5 + 0x18)));
    __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a5 + 0x10), ps_merge10(a2->m_quad.m_a - (t8 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c))), a2->m_quad.m_a - (t8 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c)))), ps_muls0(a2->m_quad.m_a - (t8 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c))), *(__vec2x32float__ *)((char *)a5 + 0x10))), t9));
    tmp1->m_quad.m_b = t10;
    __vec2x32float__ t11 = ps_merge11(t9, t10);
    tmp1->m_quad.m_a = t11;
    float v6;
    if (ps_float(ps_sum0(t10 * a3->m_quad.m_b + t11 * a3->m_quad.m_a, t11 * a3->m_quad.m_a, t11 * a3->m_quad.m_a)) >= 0.0f) {
        v6 = v5 - 1.2f * ps_float(ps_sum0(t10 * a3->m_quad.m_b + t11 * a3->m_quad.m_a, t11 * a3->m_quad.m_a, t11 * a3->m_quad.m_a));
    } else {
        v6 = v5 - ps_float(ps_sum0(t10 * a3->m_quad.m_b + t11 * a3->m_quad.m_a, t11 * a3->m_quad.m_a, t11 * a3->m_quad.m_a)) / 1.2f;
    }
    return v6;
}
#endif

// 0x80409738, size 0x5D8, TODO: hk4dGskCollideCalcToi
// 0x80409D10, size 0x4, hkp4dGskVertexCollidePointsInput::constructor
extern "C" void *__ct__32hkp4dGskVertexCollidePointsInputFv(void *self) {
    return self;
}

// 0x80409D14, size 0x8, hkPadSpu<..>::__as: instance of a class template, made by instances_hkpContinuousGsk below
// 0x80409D1C, size 0x74, TODO: calcAngularTimInfo__20hkSweptTransformUtilFRC13hkMotionStateRC13hkMotionStatefP9hkVector4P9hkVector4
// 0x80409D90, size 0xC, hkpGsk::constructor
extern "C" void *__ct__6hkpGskFv(void *self) {
    *(int *)((char *)self + 0x10) = 0;
    return self;
}

// 0x80409D9C, size 0xB4, hkpGsk::init
extern "C" void init__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkpGskCache(void *self, const hkpConvexShape *a1, const hkpConvexShape *a2, const hkpGskCache *a3) {
    unsigned char t1 = a3->m_dimA;
    *(int *)self = t1;
    *(int *)((char *)self + 0x4) = a3->m_dimB;
    *(int *)((char *)self + 0x8) = a3->m_maxDimA;
    *(int *)((char *)self + 0xc) = a3->m_maxDimB;
    *(int *)((char *)self + 0x14) = 0;
    ((VObj_0_13_D2A1 *)a1)->f13((const unsigned short *)a3, t1, ((char *)self + 0x20));
    ((VObj_0_13_D2A1 *)a2)->f13((const unsigned short *)((char *)a3 + *(int *)self * 2), *(int *)((char *)self + 0x4), ((char *)self + 0xe0));
}

// 0x80409E50, size 0x96C, TODO: hk4dGskCalcToiFinal__FRC21hkpAgent3ProcessInputR18hkp4dGskTolerancesR6hkpGskiRC9hkVector4PC9hkVector4ffffR25hkpProcessCollisionOutput
// 0x8040A7BC, size 0x8, hkpConvexShape::getRadius
extern "C" float getRadius__14hkpConvexShapeCFv(hkpConvexShape *self) {
    return self->m_radius;
}

// 0x8040A7C4, size 0x4, hkBool::constructor
extern "C" void *__ct__6hkBoolFv(hkBool *self) {
    return self;
}

#ifdef NON_MATCHING
// 0x8040A7C8, size 0x70, hkpGsk::getClosestPointAinA. Compiles, but does not match the original code.
extern "C" void getClosestPointAinA__6hkpGskFRC9hkVector4R9hkVector4(void *a0, const hkVector4 *a1, hkVector4 *a2) {
    if (*(int *)a0 == 1) {
        a2->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x20);
        a2->m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28);
        return;
    }
    if (*(int *)((char *)a0 + 0x4) == 1) {
        a2->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0xa0);
        __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a1 + 0xc), *(float *)((char *)a1 + 0xc));
        a2->m_quad.m_a = a1->m_quad.m_a * t1 + *(__vec2x32float__ *)((char *)a0 + 0xa0);
        a2->m_quad.m_b = a1->m_quad.m_b * t1 + *(__vec2x32float__ *)((char *)a0 + 0xa8);
        return;
    }
    a2->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x130);
    a2->m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x138);
}
#endif

// 0x8040A838, size 0x20
extern "C" void hkGskRecalcContact(void *a0, int a1, int a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9) {
    hkGskRecalcContactInternal((int)((char *)a0 + 0x20), (int)((char *)a0 + 0xa0), *(int *)a0, *(int *)((char *)a0 + 0x4), a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

// 0x8040A858, size 0xC, hkpCdVertex::getId
extern "C" int getId__11hkpCdVertexCFv(void *self) {
    return *(int *)((char *)self + 0xc) & 0xc0ffffff;
}

// 0x8040A864, size 0x10, hkpConvexShape::weldContactPoint
extern "C" int weldContactPoint__14hkpConvexShapeCFPUsRUcR9hkVector4PC11hkTransformPC14hkpConvexShapePC11hkTransformR9hkVector4(hkpConvexShape *self, unsigned short *a1, unsigned char *a2, hkVector4 *a3, const hkTransform *a4, const hkpConvexShape *a5, const hkTransform *a6, hkVector4 *a7) {
    return ((VObj_0_14_E0AB *)self)->f14(a1, a2, a3, a4, a5, a6, a7);
}

// 0x8040A874, size 0x14, hkContactPoint::setSeparatingNormal
extern "C" void setSeparatingNormal__14hkContactPointFRC9hkVector4(hkContactPoint *a0, const hkVector4 *a1) {
    a0->m_separatingNormal.m_quad.m_a = a1->m_quad.m_a;
    a0->m_separatingNormal.m_quad.m_b = a1->m_quad.m_b;
}

// 0x8040A888, size 0x8, hkPadSpu<..>::__rf: instance of a class template, made by instances_hkpContinuousGsk below
#ifdef NON_MATCHING
// 0x8040A890, size 0x1D8, hk4dGskCalcPointVelocity. Compiles, but does not match the original code.
extern "C" float hk4dGskCalcPointVelocity__FPC13hkMotionStatePC13hkMotionStateRC9hkVector4RC9hkVector4RC9hkVector4PC9hkVector4f(const hkMotionState *a0, const hkMotionState *a1, const hkVector4 *a2, const hkVector4 *a3, const hkVector4 *a4, const hkVector4 *a5, float a6) {
    hkVector4 tmp1[2];
    hkVector4 tmp2[3];
    hkVector4 tmp3;
    int tmp4[2];
    int tmp5[2];
    float t1 = *(float *)((char *)a5 + 0x8);
    __vec2x32float__ t2 = ps_merge00((a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c), (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c));
    __vec2x32float__ t3 = t2 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c));
    __vec2x32float__ t4 = t2 * a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a0 + 0x4c)) * *(float *)((char *)a0 + 0x5c));
    tmp3.m_quad.m_b = t3;
    tmp3.m_quad.m_a = t4;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = a2->m_quad.m_b - t3;
    float t5 = *(float *)((char *)tmp2 + 0x28);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = a2->m_quad.m_a - t4;
    __vec2x32float__ t6 = ps_msub(a5->m_quad.m_a, ps_merge00(t5, t5), (a2->m_quad.m_a - t4) * ps_merge00(t1, t1));
    __vec2x32float__ t7 = ps_neg(ps_merge10(ps_msub(a5->m_quad.m_a, ps_merge10(a2->m_quad.m_a - t4, a2->m_quad.m_a - t4), ps_muls0(a2->m_quad.m_a - t4, a5->m_quad.m_a)), t6));
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t7;
    __vec2x32float__ t8 = ps_merge11(t6, t7);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t8;
    float t9 = *(float *)((char *)a5 + 0x18);
    __vec2x32float__ t10 = ps_merge00((a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c), (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c));
    __vec2x32float__ t11 = t10 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_b + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_b, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c));
    __vec2x32float__ t12 = t10 * a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a + ps_muls0(a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a, 1.0f - (a6 - *(float *)((char *)a1 + 0x4c)) * *(float *)((char *)a1 + 0x5c));
    tmp2->m_quad.m_a = t12;
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = a2->m_quad.m_b - t11;
    float t13 = *(float *)((char *)tmp1 + 0x18);
    tmp2->m_quad.m_b = t11;
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = a2->m_quad.m_a - t12;
    __vec2x32float__ t14 = ps_msub(*(__vec2x32float__ *)((char *)a5 + 0x10), ps_merge00(t13, t13), (a2->m_quad.m_a - t12) * ps_merge00(t9, t9));
    __vec2x32float__ t15 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a5 + 0x10), ps_merge10(a2->m_quad.m_a - t12, a2->m_quad.m_a - t12), ps_muls0(a2->m_quad.m_a - t12, *(__vec2x32float__ *)((char *)a5 + 0x10))), t14));
    __vec2x32float__ t16 = ps_merge11(t14, t15);
    tmp1->m_quad.m_a = t16;
    tmp1->m_quad.m_b = t15;
    *(__vec2x32float__ *)tmp4 = ps_neg(a4->m_quad.m_a) + t8 - t16;
    *(__vec2x32float__ *)tmp5 = ps_neg(a4->m_quad.m_b) + t7 - t15;
    return ps_float(ps_sum0((ps_neg(a4->m_quad.m_b) + t7 - t15) * a3->m_quad.m_b + (ps_neg(a4->m_quad.m_a) + t8 - t16) * a3->m_quad.m_a, (ps_neg(a4->m_quad.m_a) + t8 - t16) * a3->m_quad.m_a, (ps_neg(a4->m_quad.m_a) + t8 - t16) * a3->m_quad.m_a));
}
#endif

#ifdef NON_MATCHING
// 0x8040AA68, size 0x178, hk4dGskCalcWorstCaseProjectedVelocity. Compiles, but does not match the original code.
extern "C" void hk4dGskCalcWorstCaseProjectedVelocity__FPC13hkMotionStatePC13hkMotionStateRC9hkVector4RC9hkVector4PC9hkVector4RfRf(const hkMotionState *a0, const hkMotionState *a1, const hkVector4 *a2, const hkVector4 *a3, const hkVector4 *a4, float *a5, float *a6) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    __vec2x32float__ t1 = ps_msub(*(__vec2x32float__ *)((char *)a4 + 0x10), ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8)), a2->m_quad.m_a * ps_merge00(*(float *)((char *)a4 + 0x18), *(float *)((char *)a4 + 0x18)));
    __vec2x32float__ t2 = ps_msub(a4->m_quad.m_a, ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8)), a2->m_quad.m_a * ps_merge00(*(float *)((char *)a4 + 0x8), *(float *)((char *)a4 + 0x8)));
    __vec2x32float__ t3 = ps_neg(ps_merge10(ps_msub(a4->m_quad.m_a, ps_merge10(a2->m_quad.m_a, a2->m_quad.m_a), ps_muls0(a2->m_quad.m_a, a4->m_quad.m_a)), t2));
    __vec2x32float__ t4 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a4 + 0x10), ps_merge10(a2->m_quad.m_a, a2->m_quad.m_a), ps_muls0(a2->m_quad.m_a, *(__vec2x32float__ *)((char *)a4 + 0x10))), t1));
    __vec2x32float__ t5 = ps_merge11(t2, t3);
    __vec2x32float__ t6 = ps_merge11(t1, t4);
    tmp2.m_quad.m_a = t5;
    tmp1.m_quad.m_b = t4;
    tmp2.m_quad.m_b = t3;
    tmp1.m_quad.m_a = t6;
    *a6 = a0->m_objectRadius * (float)__fsel(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5)), ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5)) * (float)__fsel((1.0f - ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5)) * ((float)__frsqrte(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5))) * (float)__frsqrte(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5)))) + (float)__frsqrte(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5))), (1.0f - ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5)) * ((float)__frsqrte(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5))) * (float)__frsqrte(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5)))) + (float)__frsqrte(ps_float(ps_sum0(t3 * t3 + t5 * t5, t5 * t5, t5 * t5))), 0.0), *(float *)hkInfinity) + a1->m_objectRadius * (float)__fsel(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6)), ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6)) * (float)__fsel((1.0f - ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6)) * ((float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6))) * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6)))) + (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6))), (1.0f - ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6)) * ((float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6))) * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6)))) + (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t6 * t6, t6 * t6, t6 * t6))), 0.0), *(float *)hkInfinity);
    *a5 = ps_float(ps_sum0(a3->m_quad.m_b * a2->m_quad.m_b + a3->m_quad.m_a * a2->m_quad.m_a, a3->m_quad.m_a * a2->m_quad.m_a, a3->m_quad.m_a * a2->m_quad.m_a));
}
#endif

// 0x8040ABE0, size 0x14C, TODO: hk4dGskCollPInputInitialize__FRC21hkpAgent3ProcessInputR32hkp4dGskVertexCollidePointsInput
// 0x8040AD2C, size 0x10, hkp4dGskVertexCollidePointsOutput::constructor
extern "C" void *__ct__33hkp4dGskVertexCollidePointsOutputFv(void *self) {
    *(float *)self = 1.0f;
    return self;
}

// 0x8040AD3C, size 0x34, hkDeallocateStack<9hkVector4>
template<> void hkDeallocateStack<hkVector4>(hkVector4 *a0) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    t1->m_stack.m_current = (char *)a0;
    if (a0 != (hkVector4 *)t1->m_stack.m_base) {
        return;
    }
    ((VObj_0_6_6D01 *)t1)->f6(a0);
}

// 0x8040AD70, size 0x14, hkContactPointPropertiesWithExtendedUserData16::constructor
extern "C" void *__ct__46hkContactPointPropertiesWithExtendedUserData16Fv(hkContactPointPropertiesWithExtendedUserData16 *self) {
    self->m_impulseApplied = 0.0f;
    self->m_internalSolverData = 0.0f;
    return self;
}

// 0x8040AD84, size 0x8, hkContactPointMaterial::setUserData
extern "C" void setUserData__22hkContactPointMaterialFUl(hkContactPointMaterial *self, unsigned long a1) {
    self->m_userData = a1;
}

#ifdef NON_MATCHING
// 0x8040AD8C, size 0x34, hkpContactMgr::addToi. Compiles, but does not match the original code.
extern "C" int addToi__13hkpContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputfR14hkContactPointPC11hkpGskCacheRfR25hkpContactPointProperties(hkpContactMgr *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4, float a5, hkContactPoint *a6, const hkpGskCache *a7, float *a8, hkpContactPointProperties *a9) {
    return ((VObj_0_7_005A *)self)->f7();
}
#endif

// 0x8040ADC0, size 0x8, hkPadSpu<..>::__rf: instance of a class template, made by instances_hkpContinuousGsk below
// 0x8040ADC8, size 0x24, hkpProcessCollisionData::hasToi
extern "C" int hasToi__23hkpProcessCollisionDataCFv(hkpProcessCollisionData *a0) {
    float t1 = *(float *)((char *)a0 + 0x3030);
    return (t1 == 3.40282e+38f ^ 1) << 24;
}

// 0x8040ADEC, size 0x10, hkpContactMgr::removeToi
extern "C" void removeToi__13hkpContactMgrFR18hkpConstraintOwnerR25hkpContactPointProperties(hkpContactMgr *self, hkpConstraintOwner *a1, hkpContactPointProperties *a2) {
    ((VObj_0_8_663C *)self)->f8();
}

// 0x8040ADFC, size 0x8, hkPadSpu<..>::val: instance of a class template, made by instances_hkpContinuousGsk below
// 0x8040AE04, size 0x9C, hkContactPointPropertiesWithExtendedUserData16::set
extern "C" void set__46hkContactPointPropertiesWithExtendedUserData16FRC46hkContactPointPropertiesWithExtendedUserData16(hkContactPointPropertiesWithExtendedUserData16 *a0, const hkContactPointPropertiesWithExtendedUserData16 *a1) {
    a0->m_impulseApplied = a1->m_impulseApplied;
    a0->m_internalSolverData = a1->m_internalSolverData;
    a0->m_userData = a1->m_userData;
    a0->m_friction.m_value = a1->m_friction.m_value;
    a0->m_restitution = a1->m_restitution;
    a0->m_maxImpulse.m_value = a1->m_maxImpulse.m_value;
    a0->m_flags = a1->m_flags;
    a0->m_internalDataA = a1->m_internalDataA;
    a0->m_extendedUserDatas[0] = a1->m_extendedUserDatas[0];
    a0->m_extendedUserDatas[1] = a1->m_extendedUserDatas[1];
    a0->m_extendedUserDatas[2] = a1->m_extendedUserDatas[2];
    a0->m_extendedUserDatas[3] = a1->m_extendedUserDatas[3];
    a0->m_extendedUserDatas[4] = a1->m_extendedUserDatas[4];
    a0->m_extendedUserDatas[5] = a1->m_extendedUserDatas[5];
    a0->m_extendedUserDatas[6] = a1->m_extendedUserDatas[6];
}

// 0x8040AEA0, size 0x44, hkGskCache16::set
extern "C" void set__12hkGskCache16FRC12hkGskCache16(hkGskCache16 *self, const hkGskCache16 *a1) {
    self->m_vertices[0] = a1->m_vertices[0];
    self->m_vertices[1] = a1->m_vertices[1];
    self->m_vertices[2] = a1->m_vertices[2];
    self->m_vertices[3] = a1->m_vertices[3];
    self->m_dimA = a1->m_dimA;
    self->m_dimB = a1->m_dimB;
    *(unsigned char *)((char *)self + 0xa) = *(unsigned char *)((char *)a1 + 0xa);
    self->m_gskFlags = a1->m_gskFlags;
}

#ifdef NON_MATCHING
// 0x8040AEE4, size 0x218, hk4dGskCalcSeparatingNormal. Compiles, but does not match the original code.
extern "C" float hk4dGskCalcSeparatingNormal__FRC11hkTransformRC11hkTransformPC14hkpConvexShapePC14hkpConvexShapeR6hkpGskR9hkVector4R9hkVector4(const hkTransform *a0, const hkTransform *a1, const hkpConvexShape *a2, const hkpConvexShape *a3, void *a4, hkVector4 *a5, hkVector4 *a6) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkTransform tmp3;
    hkVector4 tmp4;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp3, a0, a1);
    getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(a4, a2, a3, &tmp3, &tmp2);
    __vec2x32float__ t1 = ps_merge11(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
    a5->m_quad.m_a = a0->m_rotation.m_col2.m_quad.m_a * t3 + (a0->m_rotation.m_col1.m_quad.m_a * t1 + ps_muls0(a0->m_rotation.m_col0.m_quad.m_a, t2));
    a5->m_quad.m_b = a0->m_rotation.m_col2.m_quad.m_b * t3 + (a0->m_rotation.m_col1.m_quad.m_b * t1 + ps_muls0(a0->m_rotation.m_col0.m_quad.m_b, t2));
    if (*(int *)a4 == 1) {
        tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a4 + 0x20);
        tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a4 + 0x28);
    } else if (*(int *)((char *)a4 + 0x4) == 1) {
        __vec2x32float__ t4 = ps_merge00(*(float *)((char *)&tmp2 + 0xc), *(float *)((char *)&tmp2 + 0xc));
        tmp1.m_quad.m_a = tmp2.m_quad.m_a * t4 + *(__vec2x32float__ *)((char *)a4 + 0xa0);
        tmp1.m_quad.m_b = tmp2.m_quad.m_b * t4 + *(__vec2x32float__ *)((char *)a4 + 0xa8);
    } else {
        tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a4 + 0x130);
        tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a4 + 0x138);
    }
    __vec2x32float__ t5 = ps_merge00(*(float *)((char *)&tmp2 + 0xc), *(float *)((char *)&tmp2 + 0xc));
    __vec2x32float__ t6 = ps_nmsub(tmp2.m_quad.m_a, t5, tmp1.m_quad.m_a);
    __vec2x32float__ t7 = ps_nmsub(tmp2.m_quad.m_b, t5, tmp1.m_quad.m_b);
    __vec2x32float__ t8 = ps_merge00(t6 - tmp3.m_translation.m_quad.m_a, t6 - tmp3.m_translation.m_quad.m_a);
    tmp4.m_quad.m_a = t6 - tmp3.m_translation.m_quad.m_a;
    tmp4.m_quad.m_b = t7 - tmp3.m_translation.m_quad.m_b;
    __vec2x32float__ t9 = ps_merge11(t6 - tmp3.m_translation.m_quad.m_a, t6 - tmp3.m_translation.m_quad.m_a);
    tmp1.m_quad.m_b = t7;
    tmp1.m_quad.m_a = t6;
    __vec2x32float__ t10 = ps_merge00(*(float *)((char *)&tmp4 + 0x8), *(float *)((char *)&tmp4 + 0x8));
    a6->m_quad.m_a = ps_merge00(tmp3.m_rotation.m_col0.m_quad.m_b, tmp3.m_rotation.m_col1.m_quad.m_b) * t10 + (ps_merge11(tmp3.m_rotation.m_col0.m_quad.m_a, tmp3.m_rotation.m_col1.m_quad.m_a) * t9 + ps_muls0(ps_merge00(tmp3.m_rotation.m_col0.m_quad.m_a, tmp3.m_rotation.m_col1.m_quad.m_a), t8));
    a6->m_quad.m_b = tmp3.m_rotation.m_col2.m_quad.m_b * t10 + (ps_merge10(tmp3.m_rotation.m_col2.m_quad.m_a, tmp3.m_rotation.m_col2.m_quad.m_a) * t9 + ps_muls0(tmp3.m_rotation.m_col2.m_quad.m_a, t8));
    *(float *)((char *)a5 + 0xc) = *(float *)((char *)&tmp2 + 0xc) - a2->m_radius - a3->m_radius;
    return a2->m_radius;
}
#endif

// 0x8040B0FC, size 0x14, hkpGsk::checkForChangesAndUpdateCache
extern "C" void checkForChangesAndUpdateCache__6hkpGskFR11hkpGskCache(void *self, hkpGskCache *a1) {
    if (!*(int *)((char *)self + 0x14)) {
        return;
    }
    exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(self, a1);
}

// 0x8040B110, size 0x4, hkp4dGskTolerances::constructor
extern "C" void *__ct__18hkp4dGskTolerancesFv(void *self) {
    return self;
}

// 0x8040B114, size 0x8, hkPadSpu<..>::val: instance of a class template, made by instances_hkpContinuousGsk below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpContinuousGsk(void *p) {
    ((const hkPadSpu<float> *)p)->val();
    ((const hkPadSpu<hkVector4 *> *)p)->operator hkVector4 *();
    ((const hkPadSpu<hkVector4 *> *)p)->val();
    ((hkPadSpu<hkVector4 *> *)p)->operator=((hkVector4 *)p);
    ((const hkPadSpu<hkpCollisionQualityInfo *> *)p)->operator->();
    ((const hkPadSpu<hkpContactMgr *> *)p)->operator->();
    ((const hkPadSpu<hkpConstraintOwner *> *)p)->val();
    ((const hkPadSpu<hkpCollisionQualityInfo *> *)p)->val();
}
#pragma dont_inline reset
