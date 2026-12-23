// hkpGsk.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = -1.0f; *f = 3.40282e+38f; *f = 1.0000001e-06f; *f = 1.1f; *f = 1.0f; *f = 1e-10f; *f = 2.0f;
    *f = 0.5f; *d = 0.0; *f = 0.0001f; *f = 1000.0f; *f = 0.001f;
}
extern const unsigned char pool_0040[8]; const unsigned char pool_0040[8] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 1e+07f;
}
extern const unsigned char pool_004C[4]; const unsigned char pool_004C[4] = { 53, 134, 55, 190 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtGJK Ray Cast");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_12_0838 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(const hkVector4 *, void *); };
#ifdef NON_MATCHING
extern "C" void exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(void *a0, hkpGskCache *a1);
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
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
typedef struct xE2 { char b[2]; } xE2;
struct VObj_0_13_FDF5 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, int, hkVector4 *); };
struct VObj_0_13_53C9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(hkpGskCache *, int, hkVector4 *); };
extern "C" int closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult(const hkVector4 *, const hkVector4 *, const hkVector4 *, const hkVector4 *, void *);

extern "C" int findClosestTriangleBackup__FRC9hkVector4PC9hkVector4R9hkVector4f(const hkVector4 *, const hkVector4 *, hkVector4 *, float);
extern "C" int getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(void *, const hkpConvexShape *, const hkpConvexShape *, const hkTransform *, hkVector4 *);
extern "C" int hkInfinity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x80424274, size 0x224, TODO: findClosestTriangleBackup__FRC9hkVector4PC9hkVector4R9hkVector4f
// 0x80424498, size 0x20, hkMath::isNegative
extern "C" int isNegative__6hkMathFf(float a1) {
    if (a1 < 0.0f) {
        return 8;
    } else {
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x804244B8, size 0x430, hkpGsk::checkTriangleBoundaries. Compiles, but does not match the original code.
extern "C" int checkTriangleBoundaries__6hkpGskFRC9hkVector4P9hkVector4Q26hkpGsk12SupportTypes(void *a0, const hkVector4 *a1, hkVector4 *a2, int a3) {
    hkVector4 tmp7;
    hkVector4 tmp5;
    hkVector4 tmp4[7];
    hkVector4 tmp3[5];
    hkVector4 tmp2;
    hkVector4 tmp1;
    *(__vec2x32float__ *)((char *)tmp4 + 0x38) = *(__vec2x32float__ *)((char *)a2 + 0x28) - *(__vec2x32float__ *)((char *)a2 + 0x18);
    *(__vec2x32float__ *)((char *)tmp4 + 0x28) = a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(__vec2x32float__ *)((char *)tmp4 + 0x30) = *(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)tmp4 + 0x20) = a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20);
    __vec2x32float__ t1 = ps_msub(*(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x10), ps_merge00(*(float *)((char *)tmp4 + 0x28), *(float *)((char *)tmp4 + 0x28)), (a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20)) * ps_merge00(*(float *)((char *)tmp4 + 0x38), *(float *)((char *)tmp4 + 0x38)));
    *(__vec2x32float__ *)((char *)tmp4 + 0x18) = *(__vec2x32float__ *)((char *)a2 + 0x18) - a2->m_quad.m_b;
    *(__vec2x32float__ *)((char *)tmp3 + 0x38) = a1->m_quad.m_b - *(__vec2x32float__ *)((char *)a2 + 0x18);
    *(__vec2x32float__ *)((char *)tmp4 + 0x10) = *(__vec2x32float__ *)((char *)a2 + 0x10) - a2->m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp3 + 0x30) = a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x10);
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x10), ps_merge10(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20), a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20)), ps_muls0(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20), *(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x10))), t1));
    *(__vec2x32float__ *)((char *)tmp3 + 0x20) = a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20);
    tmp4->m_quad.m_b = t2;
    __vec2x32float__ t3 = ps_merge11(t1, t2);
    *(__vec2x32float__ *)((char *)tmp3 + 0x28) = a1->m_quad.m_b - *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp4->m_quad.m_a = t3;
    *(__vec2x32float__ *)((char *)tmp3 + 0x10) = a1->m_quad.m_a - a2->m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp3 + 0x18) = a1->m_quad.m_b - a2->m_quad.m_b;
    __vec2x32float__ t4 = ps_msub(a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20), ps_merge00(*(float *)((char *)tmp4 + 0x28), *(float *)((char *)tmp4 + 0x28)), (a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20)) * ps_merge00(*(float *)((char *)tmp3 + 0x28), *(float *)((char *)tmp3 + 0x28)));
    *(float *)((char *)tmp3 + 0x4c) = 0.0f;
    __vec2x32float__ t5 = ps_msub(a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x10), ps_merge00(*(float *)((char *)tmp4 + 0x38), *(float *)((char *)tmp4 + 0x38)), (*(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x10)) * ps_merge00(*(float *)((char *)tmp3 + 0x38), *(float *)((char *)tmp3 + 0x38)));
    __vec2x32float__ t6 = ps_msub(a1->m_quad.m_a - a2->m_quad.m_a, ps_merge00(*(float *)((char *)tmp4 + 0x18), *(float *)((char *)tmp4 + 0x18)), (*(__vec2x32float__ *)((char *)a2 + 0x10) - a2->m_quad.m_a) * ps_merge00(*(float *)((char *)tmp3 + 0x18), *(float *)((char *)tmp3 + 0x18)));
    __vec2x32float__ t7 = ps_neg(ps_merge10(ps_msub(a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20), ps_merge10(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20), a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20)), ps_muls0(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20), a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x20))), t4));
    __vec2x32float__ t8 = ps_neg(ps_merge10(ps_msub(a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x10), ps_merge10(*(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x10)), ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x10), a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a2 + 0x10))), t5));
    __vec2x32float__ t9 = ps_merge11(t4, t7);
    __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(a1->m_quad.m_a - a2->m_quad.m_a, ps_merge10(*(__vec2x32float__ *)((char *)a2 + 0x10) - a2->m_quad.m_a, *(__vec2x32float__ *)((char *)a2 + 0x10) - a2->m_quad.m_a), ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x10) - a2->m_quad.m_a, a1->m_quad.m_a - a2->m_quad.m_a)), t6));
    __vec2x32float__ t11 = ps_merge11(t5, t8);
    tmp2.m_quad.m_a = t9;
    __vec2x32float__ t12 = ps_merge11(t6, t10);
    tmp3->m_quad.m_a = t11;
    tmp1.m_quad.m_a = t12;
    tmp2.m_quad.m_b = t7;
    tmp3->m_quad.m_b = t8;
    *(float *)((char *)tmp3 + 0x44) = ps_float(ps_sum0(t7 * t2 + t9 * t3, t9 * t3, t9 * t3));
    *(float *)((char *)tmp3 + 0x40) = ps_float(ps_sum0(t8 * t2 + t11 * t3, t11 * t3, t11 * t3));
    *(float *)((char *)tmp3 + 0x48) = ps_float(ps_sum0(t10 * t2 + t12 * t3, t12 * t3, t12 * t3));
    tmp1.m_quad.m_b = t10;
    *(__vec2x32float__ *)((char *)a0 + 0x160) = *(__vec2x32float__ *)((char *)tmp3 + 0x40);
    *(__vec2x32float__ *)((char *)a0 + 0x168) = *(__vec2x32float__ *)((char *)tmp3 + 0x48);
    int v8;
    if ((float)ps_float(ps_sum0(t7 * t2 + t9 * t3, t9 * t3, t9 * t3)) < 0.0f) {
        v8 = 4;
    } else {
        v8 = 0;
    }
    int v9;
    if (*(float *)((char *)tmp3 + 0x40) < 0.0f) {
        v9 = 8;
    } else {
        v9 = 0;
    }
    int v10;
    if (*(float *)((char *)tmp3 + 0x48) < 0.0f) {
        v10 = 2;
    } else {
        v10 = 0;
    }
    int v11;
    if (*(float *)((char *)tmp3 + 0x4c) < 0.0f) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if (a3) {
        *(__vec2x32float__ *)((char *)a0 + 0x120) = tmp4->m_quad.m_a;
        *(__vec2x32float__ *)((char *)a0 + 0x128) = tmp4->m_quad.m_b;
        if ((((v11 | v8) | (v10 | v9)) & 14) == 14) {
            tmp7.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0xa0);
            tmp7.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28) - *(__vec2x32float__ *)((char *)a0 + 0xa8);
            int v12;
            if (ps_float(ps_sum0(tmp4->m_quad.m_b * (*(__vec2x32float__ *)((char *)a0 + 0x28) - *(__vec2x32float__ *)((char *)a0 + 0xa8)) + tmp4->m_quad.m_a * (*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0xa0)), tmp4->m_quad.m_a * (*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0xa0)), tmp4->m_quad.m_a * (*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0xa0)))) < 0.0f) {
                v12 = 8;
            } else {
                v12 = 0;
            }
            if (v12) {
                *(__vec2x32float__ *)((char *)a0 + 0x120) = ps_neg(tmp4->m_quad.m_a);
                *(__vec2x32float__ *)((char *)a0 + 0x128) = ps_neg(tmp4->m_quad.m_b);
                hkVector4 tmp6 = *a2;
                *((int *)&tmp5) = *(int *)((char *)a2 + 0x40);
                *(int *)((char *)&tmp5 + 0x4) = *(int *)((char *)a2 + 0x44);
                *(int *)((char *)&tmp5 + 0x8) = *(int *)((char *)a2 + 0x48);
                *(int *)((char *)&tmp5 + 0xc) = *(int *)((char *)a2 + 0x4c);
                a2->m_quad.m_a = *(__vec2x32float__ *)((char *)a2 + 0x10);
                a2->m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + 0x18);
                *(__vec2x32float__ *)((char *)a2 + 0x10) = tmp6.m_quad.m_a;
                *(__vec2x32float__ *)((char *)a2 + 0x18) = tmp6.m_quad.m_b;
                *(__vec2x32float__ *)((char *)a2 + 0x40) = *(__vec2x32float__ *)((char *)a2 + 0x50);
                *(__vec2x32float__ *)((char *)a2 + 0x48) = *(__vec2x32float__ *)((char *)a2 + 0x58);
                *(__vec2x32float__ *)((char *)a2 + 0x50) = tmp5.m_quad.m_a;
                *(__vec2x32float__ *)((char *)a2 + 0x58) = tmp5.m_quad.m_b;
                *(float *)((char *)a0 + 0x160) = *(float *)((char *)a0 + 0x164);
                *(float *)((char *)a0 + 0x164) = *(float *)((char *)a0 + 0x160);
                *(int *)((char *)a0 + 0x14) = 1;
            }
        }
    }
    return ((v11 | v8) | (v10 | v9)) & 14;
}
#endif

// 0x804248E8, size 0x8, hkpGsk::setFeatureChange
extern "C" void setFeatureChange__6hkpGskFi(void *self, int a1) {
    *(int *)((char *)self + 0x14) = a1;
}

#ifdef NON_MATCHING
// 0x804248F0, size 0x3A8, findClosestTriangle. Compiles, but does not match the original code.
extern "C" int findClosestTriangle__FRC9hkVector4PC9hkVector4f(const hkVector4 *a0, const hkVector4 *a1, float a2) {
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4[7];
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    xVec3 tmp9;
    *(__vec2x32float__ *)((char *)tmp4 + 0x68) = *(__vec2x32float__ *)((char *)a1 + 0x28) - *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(__vec2x32float__ *)((char *)tmp4 + 0x28) = *(__vec2x32float__ *)((char *)a1 + 0x38) - *(__vec2x32float__ *)((char *)a1 + 0x18);
    __vec2x32float__ t1 = ps_msub(*(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x10), ps_merge00(*(float *)((char *)tmp4 + 0x28), *(float *)((char *)tmp4 + 0x28)), (*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10)) * ps_merge00(*(float *)((char *)tmp4 + 0x68), *(float *)((char *)tmp4 + 0x68)));
    *(__vec2x32float__ *)((char *)tmp4 + 0x60) = *(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)tmp4 + 0x58) = a1->m_quad.m_b - *(__vec2x32float__ *)((char *)a1 + 0x28);
    *(__vec2x32float__ *)((char *)tmp4 + 0x50) = a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)tmp4 + 0x38) = *(__vec2x32float__ *)((char *)a1 + 0x38) - a1->m_quad.m_b;
    *(__vec2x32float__ *)((char *)tmp4 + 0x40) = *(__vec2x32float__ *)((char *)a1 + 0x10) - a1->m_quad.m_a;
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x10), ps_merge10(*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10), *(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10)), ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10), *(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x10))), t1));
    *(__vec2x32float__ *)((char *)tmp4 + 0x48) = *(__vec2x32float__ *)((char *)a1 + 0x18) - a1->m_quad.m_b;
    __vec2x32float__ t3 = ps_merge11(t1, t2);
    *(__vec2x32float__ *)((char *)tmp4 + 0x30) = *(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp4 + 0x20) = *(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)tmp4 + 0x10) = *(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)tmp4 + 0x18) = *(__vec2x32float__ *)((char *)a1 + 0x38) - *(__vec2x32float__ *)((char *)a1 + 0x28);
    float t4 = *(float *)((char *)tmp4 + 0x58);
    float t5 = *(float *)((char *)tmp4 + 0x18);
    float t6 = *(float *)((char *)tmp4 + 0x48);
    float t7 = *(float *)((char *)tmp4 + 0x38);
    tmp5.m_quad.m_a = t3;
    tmp5.m_quad.m_b = t2;
    __vec2x32float__ t8 = ps_msub(a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x20), ps_merge00(t5, t5), (*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20)) * ps_merge00(t4, t4));
    __vec2x32float__ t9 = ps_msub(*(__vec2x32float__ *)((char *)a1 + 0x10) - a1->m_quad.m_a, ps_merge00(t7, t7), (*(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a) * ps_merge00(t6, t6));
    __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x20), ps_merge10(*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20), *(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20)), ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20), a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x20))), t8));
    __vec2x32float__ t11 = ps_merge11(t8, t10);
    tmp6.m_quad.m_a = t11;
    __vec2x32float__ t12 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a1 + 0x10) - a1->m_quad.m_a, ps_merge10(*(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a, *(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a), ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a, *(__vec2x32float__ *)((char *)a1 + 0x10) - a1->m_quad.m_a)), t9));
    __vec2x32float__ t13 = ps_muls0(a0->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x30), (float)(double)a2);
    tmp6.m_quad.m_b = t10;
    __vec2x32float__ t14 = ps_merge11(t9, t12);
    tmp4->m_quad.m_a = t13;
    __vec2x32float__ t15 = ps_merge00(t13, t13);
    tmp4->m_quad.m_b = ps_muls0(a0->m_quad.m_b - *(__vec2x32float__ *)((char *)a1 + 0x38), (float)(double)a2);
    __vec2x32float__ t16 = ps_merge11(t13, t13);
    tmp7.m_quad.m_a = t14;
    float t17 = *(float *)((char *)tmp4 + 0x8);
    tmp7.m_quad.m_b = t12;
    __vec2x32float__ t18 = ps_merge00(t17, t17);
    tmp3.m_quad.m_a = ps_merge00(t2, t10) * t18 + (ps_merge11(t3, t11) * t16 + ps_muls0(ps_merge00(t3, t11), t15));
    __vec2x32float__ t19 = ps_abs(ps_merge00(t2, t10) * t18 + (ps_merge11(t3, t11) * t16 + ps_muls0(ps_merge00(t3, t11), t15)));
    tmp3.m_quad.m_b = t12 * t18 + (ps_merge10(t14, t14) * t16 + ps_muls0(t14, t15));
    tmp2.m_quad.m_a = t19;
    __vec2x32float__ t20 = ps_abs(t12 * t18 + (ps_merge10(t14, t14) * t16 + ps_muls0(t14, t15)));
    tmp8.m_quad.m_a = (ps_merge00(t2, t10) * t18 + (ps_merge11(t3, t11) * t16 + ps_muls0(ps_merge00(t3, t11), t15))) * t19;
    tmp2.m_quad.m_b = t20;
    tmp8.m_quad.m_b = (t12 * t18 + (ps_merge10(t14, t14) * t16 + ps_muls0(t14, t15))) * t20;
    if (0.0f != ps_float(ps_sum0(tmp5.m_quad.m_b * tmp5.m_quad.m_b + tmp5.m_quad.m_a * tmp5.m_quad.m_a, tmp5.m_quad.m_a * tmp5.m_quad.m_a, tmp5.m_quad.m_a * tmp5.m_quad.m_a))) {
        tmp9.x = *((float *)&tmp8) / ps_float(ps_sum0(tmp5.m_quad.m_b * tmp5.m_quad.m_b + tmp5.m_quad.m_a * tmp5.m_quad.m_a, tmp5.m_quad.m_a * tmp5.m_quad.m_a, tmp5.m_quad.m_a * tmp5.m_quad.m_a));
    } else {
        tmp9.x = 3.40282e+38f;
    }
    if (0.0f != ps_float(ps_sum0(tmp6.m_quad.m_b * tmp6.m_quad.m_b + tmp6.m_quad.m_a * tmp6.m_quad.m_a, tmp6.m_quad.m_a * tmp6.m_quad.m_a, tmp6.m_quad.m_a * tmp6.m_quad.m_a))) {
        tmp9.y = *(float *)((char *)&tmp8 + 0x4) / ps_float(ps_sum0(tmp6.m_quad.m_b * tmp6.m_quad.m_b + tmp6.m_quad.m_a * tmp6.m_quad.m_a, tmp6.m_quad.m_a * tmp6.m_quad.m_a, tmp6.m_quad.m_a * tmp6.m_quad.m_a));
    } else {
        tmp9.y = 3.40282e+38f;
    }
    if (0.0f != ps_float(ps_sum0(tmp7.m_quad.m_b * tmp7.m_quad.m_b + tmp7.m_quad.m_a * tmp7.m_quad.m_a, tmp7.m_quad.m_a * tmp7.m_quad.m_a, tmp7.m_quad.m_a * tmp7.m_quad.m_a))) {
        tmp9.z = *(float *)((char *)&tmp8 + 0x8) / ps_float(ps_sum0(tmp7.m_quad.m_b * tmp7.m_quad.m_b + tmp7.m_quad.m_a * tmp7.m_quad.m_a, tmp7.m_quad.m_a * tmp7.m_quad.m_a, tmp7.m_quad.m_a * tmp7.m_quad.m_a));
    } else {
        tmp9.z = 3.40282e+38f;
    }
    float t21 = tmp9.x;
    int v10 = 1;
    if (t21 > tmp9.y) {
        tmp9.x = tmp9.y;
        v10 = 0;
        tmp9.y = t21;
    }
    float t22 = tmp9.y;
    float t23 = tmp9.z;
    if (t22 > t23) {
        float t24 = tmp9.x;
        tmp9.y = t23;
        tmp9.z = t22;
        if (t24 > t23) {
            tmp9.x = t23;
            tmp9.y = t24;
        }
    } else {
        v10 = 2;
    }
    if (tmp9.z < 1.0000001e-06f) {
        return -1;
    }
    if (tmp9.z > 1.1f * tmp9.y) {
        return v10;
    }
    hkVector4 tmp1 = tmp3;
    return findClosestTriangleBackup__FRC9hkVector4PC9hkVector4R9hkVector4f(a0, a1, &tmp1, (float)(double)a2);
}
#endif

// 0x80424C98, size 0x5E0, TODO: processEdgeTriangle__6hkpGskFP9hkVector4P9hkVector4R11hkPadSpu<i>R11hkPadSpu<i>6hkBoolQ26hkpGsk12SupportTypes
// 0x80425278, size 0x5F4, TODO: getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4
// 0x8042586C, size 0x6D0, TODO: reduceDimension__6hkpGskFv
// 0x80425F3C, size 0x244, TODO: process_point_edge__FP9hkVector4P9hkVector4R11hkPadSpu<i>R9hkVector4Q26hkpGsk12SupportTypes
#ifdef NON_MATCHING
// 0x80426180, size 0x14, hkpCdVertex::__as. Compiles, but does not match the original code.
extern "C" void __as__11hkpCdVertexFRC11hkpCdVertex(void *a0, void *a1) {
    *(__vec2x32float__ *)a0 = *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a0 + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x8);
}
#endif

// 0x80426194, size 0xC, hkPadSpu<..>::__as: instance of a class template, made by instances_hkpGsk below
// 0x804261A0, size 0x10, hkpConvexShape::getSupportingVertex
extern "C" void getSupportingVertex__14hkpConvexShapeCFRC9hkVector4R11hkpCdVertex(hkpConvexShape *self, const hkVector4 *a1, void *a2) {
    ((VObj_0_12_0838 *)self)->f12(a1, a2);
}

#ifdef NON_MATCHING
// 0x804261B0, size 0x5C, hkGskCalcSupportDistSquared. Compiles, but does not match the original code.
extern "C" void hkGskCalcSupportDistSquared__FRC9hkVector4RC9hkVector4RC9hkVector4(const hkVector4 *a0, const hkVector4 *a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    tmp1.m_quad.m_b = a1->m_quad.m_b - a2->m_quad.m_b;
    tmp1.m_quad.m_a = a1->m_quad.m_a - a2->m_quad.m_a;
}
#endif

// 0x8042620C, size 0x8, hkPadSpu<..>::val: instance of a class template, made by instances_hkpGsk below
#ifdef NON_MATCHING
// 0x80426214, size 0x138, hkpGsk::exitAndExportCacheImpl. Compiles, but does not match the original code.
extern "C" void exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(void *a0, hkpGskCache *a1) {
    a1->m_dimA = *(int *)a0;
    unsigned short v1 = (unsigned short)*(int *)((char *)a0 + 0x2c);
    a1->m_dimB = *(int *)((char *)a0 + 0x4);
    if (*(int *)a0 >= 2) {
        int v2 = 0;
        unsigned short v3 = (unsigned short)*(int *)((char *)a0 + 0x3c);
        if (v3 > (unsigned int)v1) {
            unsigned short v4 = v3;
            v3 = v1;
            v1 = v4;
            v2 = 1;
        }
        if (*(int *)a0 > 2) {
            unsigned short v5 = (unsigned short)*(int *)((char *)a0 + 0x4c);
            if (v5 > (unsigned int)v1) {
                unsigned short v6 = v5;
                v5 = v1;
                v1 = v6;
                v2++;
            }
            if (v2 == 1) {
                unsigned short v7 = v5;
                v5 = v3;
                v3 = v7;
            }
            a1->m_vertices[2] = v5;
        }
        a1->m_vertices[1] = v3;
    }
    a1->m_vertices[0] = v1;
    unsigned short v8 = (unsigned short)*(int *)((char *)a0 + 0xec);
    if (*(int *)((char *)a0 + 0x4) >= 2) {
        int v9 = 0;
        unsigned short v10 = (unsigned short)*(int *)((char *)a0 + 0xfc);
        if (v10 > (unsigned int)v8) {
            unsigned short v11 = v10;
            v10 = v8;
            v8 = v11;
            v9 = 1;
        }
        if (*(int *)((char *)a0 + 0x4) > 2) {
            unsigned short v12 = (unsigned short)*(int *)((char *)a0 + 0x10c);
            if (v12 > (unsigned int)v8) {
                unsigned short v13 = v12;
                v12 = v8;
                v8 = v13;
                v9++;
            }
            if (v9 == 1) {
                unsigned short v14 = v12;
                v12 = v10;
                v10 = v14;
            }
            a1->m_vertices[*(int *)a0 + 2] = v12;
        }
        a1->m_vertices[*(int *)a0 + 1] = v10;
    }
    a1->m_vertices[*(int *)a0] = v8;
}
#endif

#ifdef NON_MATCHING
// 0x8042634C, size 0x84, hkpGsk::convertFeatureToClosestDistance. Compiles, but does not match the original code.
extern "C" int convertFeatureToClosestDistance__6hkpGskFRC9hkVector4R9hkpGskOut(void *a0, const hkVector4 *a1, void *a2) {
    *(float *)((char *)a2 + 0x20) = *(float *)((char *)a1 + 0xc);
    *(__vec2x32float__ *)a2 = a1->m_quad.m_a;
    *(__vec2x32float__ *)((char *)a2 + 0x8) = a1->m_quad.m_b;
    if (*(int *)a0 == 1) {
        *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0x20);
        *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0x28);
        return (int)a0;
    }
    if (*(int *)((char *)a0 + 0x4) == 1) {
        __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a1 + 0xc), *(float *)((char *)a1 + 0xc));
        *(__vec2x32float__ *)((char *)a2 + 0x10) = a1->m_quad.m_a * t1 + *(__vec2x32float__ *)((char *)a0 + 0xa0);
        *(__vec2x32float__ *)((char *)a2 + 0x18) = a1->m_quad.m_b * t1 + *(__vec2x32float__ *)((char *)a0 + 0xa8);
        return (int)((char *)a2 + 0x10);
    }
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0x130);
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0x138);
    return (int)a0;
}
#endif

#ifdef NON_MATCHING
// 0x804263D0, size 0x2B0, hkpGsk::getClosestPoint. Compiles, but does not match the original code.
extern "C" int getClosestPoint__6hkpGskFRCQ26hkpGsk21GetClosesetPointInputR11hkpGskCacheR9hkVector4R9hkVector4(void *a0, hkpGskCache *a1, hkVector4 *a2, hkVector4 *a3) {
    hkVector4 tmp7;
    hkVector4 tmp6[5];
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3[2];
    hkVector4 tmp2;
    hkVector4 tmp1;
    *(int *)((char *)tmp3 + 0x10) = 0;
    *(int *)tmp3 = a1->m_dimA;
    void *t1 = *(void **)((char *)a0 + 0xc);
    *(int *)((char *)tmp3 + 0x4) = a1->m_dimB;
    *(int *)((char *)tmp3 + 0x8) = a1->m_maxDimA;
    *(int *)((char *)tmp3 + 0xc) = a1->m_maxDimB;
    *(int *)((char *)tmp3 + 0x14) = 0;
    ((VObj_0_13_53C9 *)*(void **)((char *)a0 + 0x8))->f13(a1, a1->m_dimA, &tmp4);
    ((VObj_0_13_FDF5 *)t1)->f13((int)((char *)&((xE2 *)a1)[*(int *)tmp3]), *(int *)((char *)tmp3 + 0x4), tmp6);
    getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(tmp3, (const hkpConvexShape *)*(int *)((char *)a0 + 0x8), (const hkpConvexShape *)t1, (const hkTransform *)*(int *)a0, &tmp2);
    if (*(int *)((char *)tmp3 + 0x14)) {
        exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(tmp3, a1);
    }
    __vec2x32float__ t2 = ps_merge11(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    void *t4 = *(void **)((char *)a0 + 0xc);
    __vec2x32float__ t5 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
    float t6 = *(float *)((char *)&tmp2 + 0xc) - *(float *)((char *)*(void **)((char *)a0 + 0x8) + 0x10) - *(float *)((char *)t4 + 0x10);
    __vec2x32float__ t7 = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x20) * t5 + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x10) * t2 + ps_muls0(*(__vec2x32float__ *)*(void **)((char *)a0 + 0x4), t3));
    float t8 = *(float *)((char *)a0 + 0x10);
    a2->m_quad.m_b = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x28) * t5 + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x18) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x8), t3));
    a2->m_quad.m_a = t7;
    *(float *)((char *)a2 + 0xc) = t6;
    if (t6 < t8) {
        if (*(int *)tmp3 == 1) {
            __vec2x32float__ t9 = ps_merge00(*(float *)((char *)t4 + 0x10) - *(float *)((char *)&tmp2 + 0xc), *(float *)((char *)t4 + 0x10) - *(float *)((char *)&tmp2 + 0xc));
            tmp1.m_quad.m_a = tmp2.m_quad.m_a * t9 + tmp4.m_quad.m_a;
            tmp1.m_quad.m_b = tmp2.m_quad.m_b * t9 + tmp4.m_quad.m_b;
        } else if (*(int *)((char *)tmp3 + 0x4) == 1) {
            __vec2x32float__ t10 = ps_merge00(*(float *)((char *)t4 + 0x10), *(float *)((char *)t4 + 0x10));
            tmp1.m_quad.m_a = tmp2.m_quad.m_a * t10 + tmp5.m_quad.m_a;
            tmp1.m_quad.m_b = tmp2.m_quad.m_b * t10 + tmp5.m_quad.m_b;
        } else {
            __vec2x32float__ t11 = ps_merge00(*(float *)((char *)t4 + 0x10) - *(float *)((char *)&tmp2 + 0xc), *(float *)((char *)t4 + 0x10) - *(float *)((char *)&tmp2 + 0xc));
            tmp1.m_quad.m_a = tmp2.m_quad.m_a * t11 + tmp7.m_quad.m_a;
            tmp1.m_quad.m_b = tmp2.m_quad.m_b * t11 + tmp7.m_quad.m_b;
        }
        __vec2x32float__ t12 = ps_merge11(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
        __vec2x32float__ t13 = ps_merge00(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
        __vec2x32float__ t14 = ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8));
        __vec2x32float__ t15 = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x28) * t14 + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x18) * t12 + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x8) * t13 + *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x38)));
        a3->m_quad.m_a = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x20) * t14 + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x10) * t12 + (*(__vec2x32float__ *)*(void **)((char *)a0 + 0x4) * t13 + *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x30)));
        a3->m_quad.m_b = t15;
        return 0;
    }
    return 1;
}
#endif

// 0x80426680, size 0x5E4, TODO: handlePenetration__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform
// 0x80426C64, size 0x34C, TODO: reduceDimensionExtended__6hkpGskFv
#ifdef NON_MATCHING
// 0x80426FB0, size 0x61C. Compiles, but does not match the original code.
extern "C" void hkGskRecalcContactInternal(int a0, int a1, int a2, int a3, int a4, int a5, int a6, float a7, float a8, float a9, float a10, float a11, float a12) {
    void *v15 = (void *)(a0);
    void *v16 = (void *)(a1);
    switch ((a2 << 3) | a3) {
    case 9: {
        *(__vec2x32float__ *)a6 = *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1;
        *(__vec2x32float__ *)((char *)a6 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8);
        __vec2x32float__ v17;
        if (1000.0f * ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))) < ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)))) {
            *(__vec2x32float__ *)((char *)a6 + 0x8) = *(__vec2x32float__ *)((char *)a4 + 0x8);
            *(__vec2x32float__ *)a6 = *(__vec2x32float__ *)a4;
            v17 = ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * *(__vec2x32float__ *)((char *)a4 + 0x8) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * *(__vec2x32float__ *)a4, (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * *(__vec2x32float__ *)a4, (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * *(__vec2x32float__ *)a4);
        } else {
            float t1 = (float)__fsel(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))), ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))) * (float)__fsel((1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)))), (1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)))), 0.0), *(float *)hkInfinity);
            *(__vec2x32float__ *)a6 = ps_muls0(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1, (1.0f - __fres(t1) * t1) * __fres(t1) + __fres(t1));
            *(__vec2x32float__ *)((char *)a6 + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8), (1.0f - __fres(t1) * t1) * __fres(t1) + __fres(t1));
            v17 = t1;
        }
        *(float *)((char *)a6 + 0xc) = ps_float(v17);
        *(__vec2x32float__ *)a5 = *(__vec2x32float__ *)a0;
        *(__vec2x32float__ *)((char *)a5 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x8);
        break;
    }
    case 10: {
        *(__vec2x32float__ *)((char *)a6 + 0x8) = *(__vec2x32float__ *)((char *)a4 + 0x8);
        *(__vec2x32float__ *)a6 = *(__vec2x32float__ *)a4;
        hkVector4 tmp14;
        tmp14.m_quad.m_a = *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1;
        tmp14.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8);
        *(float *)((char *)a6 + 0xc) = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)));
        *(__vec2x32float__ *)a5 = *(__vec2x32float__ *)a0;
        *(__vec2x32float__ *)((char *)a5 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x8);
        break;
    }
    case 17: {
        *(__vec2x32float__ *)a6 = *(__vec2x32float__ *)a4;
        *(__vec2x32float__ *)((char *)a6 + 0x8) = *(__vec2x32float__ *)((char *)a4 + 0x8);
        *(__vec2x32float__ *)a5 = *(__vec2x32float__ *)a1;
        *(__vec2x32float__ *)((char *)a5 + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x8);
        __vec2x32float__ t2 = ps_merge00((float)ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0))), (float)ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0))));
        hkVector4 tmp13;
        tmp13.m_quad.m_a = *(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0;
        tmp13.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + 0x8);
        *(__vec2x32float__ *)a5 = ps_nmsub(*(__vec2x32float__ *)a6, t2, *(__vec2x32float__ *)a1);
        *(__vec2x32float__ *)((char *)a5 + 0x8) = ps_nmsub(*(__vec2x32float__ *)((char *)a6 + 0x8), t2, *(__vec2x32float__ *)((char *)a1 + 0x8));
        *(float *)((char *)a6 + 0xc) = -((float)ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0))));
        break;
    }
    case 25: {
        void *v18 = (void *)v15;
        v15 = (void *)((int)v16);
        v16 = (void *)((int)v18);
    }
    case 11: {
        hkVector4 tmp9;
        tmp9.m_quad.m_b = *(__vec2x32float__ *)((char *)v16 + 0x28) - *(__vec2x32float__ *)((char *)v16 + 0x18);
        hkVector4 tmp10;
        tmp10.m_quad.m_b = *(__vec2x32float__ *)((char *)v16 + 0x8) - *(__vec2x32float__ *)((char *)v16 + 0x28);
        float t3 = *(float *)((char *)&tmp9 + 0x8);
        float t4 = *(float *)((char *)&tmp10 + 0x8);
        hkVector4 tmp11;
        tmp11.m_quad.m_b = *(__vec2x32float__ *)((char *)v16 + 0x18) - *(__vec2x32float__ *)((char *)v16 + 0x8);
        tmp9.m_quad.m_a = *(__vec2x32float__ *)((char *)v16 + 0x20) - *(__vec2x32float__ *)((char *)v16 + 0x10);
        __vec2x32float__ t5 = ps_msub(*(__vec2x32float__ *)((char *)v16 + 0x20) - *(__vec2x32float__ *)((char *)v16 + 0x10), ps_merge00(t4, t4), (*(__vec2x32float__ *)(int)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20)) * ps_merge00(t3, t3));
        tmp10.m_quad.m_a = *(__vec2x32float__ *)(int)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20);
        tmp11.m_quad.m_a = *(__vec2x32float__ *)((char *)v16 + 0x10) - *(__vec2x32float__ *)(int)v16;
        __vec2x32float__ t6 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)v16 + 0x20) - *(__vec2x32float__ *)((char *)v16 + 0x10), ps_merge10(*(__vec2x32float__ *)(int)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20), *(__vec2x32float__ *)(int)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20)), ps_muls0(*(__vec2x32float__ *)(int)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20), *(__vec2x32float__ *)((char *)v16 + 0x20) - *(__vec2x32float__ *)((char *)v16 + 0x10))), t5));
        *(__vec2x32float__ *)((char *)a6 + 0x8) = t6;
        __vec2x32float__ t7 = ps_merge11(t5, t6);
        *(__vec2x32float__ *)a6 = t7;
        float t8 = (float)__fsel((1.0f - ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7)) * ((float)__frsqrte(ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7))) * (float)__frsqrte(ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7)))) + (float)__frsqrte(ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7))), (1.0f - ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7)) * ((float)__frsqrte(ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7))) * (float)__frsqrte(ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7)))) + (float)__frsqrte(ps_float(ps_sum0(t6 * t6 + t7 * t7, t7 * t7, t7 * t7))), 0.0);
        int v19;
        if (ps_float(ps_sum0(t6 * *(__vec2x32float__ *)((char *)a4 + 0x8) + t7 * *(__vec2x32float__ *)a4, t7 * *(__vec2x32float__ *)a4, t7 * *(__vec2x32float__ *)a4)) < 0.0f) {
            v19 = 8;
        } else {
            v19 = 0;
        }
        if (v19) {
            *(__vec2x32float__ *)a6 = ps_neg(*(__vec2x32float__ *)a6);
            *(__vec2x32float__ *)((char *)a6 + 0x8) = ps_neg(*(__vec2x32float__ *)((char *)a6 + 0x8));
        }
        __vec2x32float__ t9 = ps_muls0(*(__vec2x32float__ *)a6, t8);
        __vec2x32float__ t10 = ps_muls0(*(__vec2x32float__ *)((char *)a6 + 0x8), t8);
        *(__vec2x32float__ *)a6 = t9;
        *(__vec2x32float__ *)((char *)a6 + 0x8) = t10;
        hkVector4 tmp12;
        tmp12.m_quad.m_a = *(__vec2x32float__ *)(int)v15 - *(__vec2x32float__ *)(int)v16;
        tmp12.m_quad.m_b = *(__vec2x32float__ *)((char *)v15 + 0x8) - *(__vec2x32float__ *)((char *)v16 + 0x8);
        __vec2x32float__ t11 = ps_sum0((*(__vec2x32float__ *)((char *)v15 + 0x8) - *(__vec2x32float__ *)((char *)v16 + 0x8)) * t10 + (*(__vec2x32float__ *)(int)v15 - *(__vec2x32float__ *)(int)v16) * t9, (*(__vec2x32float__ *)(int)v15 - *(__vec2x32float__ *)(int)v16) * t9, (*(__vec2x32float__ *)(int)v15 - *(__vec2x32float__ *)(int)v16) * t9);
        if (((a2 << 3) | a3) == 11) {
            *(__vec2x32float__ *)a5 = *(__vec2x32float__ *)(int)v15;
            *(__vec2x32float__ *)((char *)a5 + 0x8) = *(__vec2x32float__ *)((char *)v15 + 0x8);
            *(float *)((char *)a6 + 0xc) = (float)ps_float(t11);
        } else {
            *(__vec2x32float__ *)a5 = *(__vec2x32float__ *)(int)v15;
            *(__vec2x32float__ *)((char *)a5 + 0x8) = *(__vec2x32float__ *)((char *)v15 + 0x8);
            __vec2x32float__ t12 = ps_merge00((float)ps_float(t11), (float)ps_float(t11));
            *(__vec2x32float__ *)a5 = ps_nmsub(*(__vec2x32float__ *)a6, t12, *(__vec2x32float__ *)(int)v15);
            *(__vec2x32float__ *)((char *)a5 + 0x8) = ps_nmsub(*(__vec2x32float__ *)((char *)a6 + 0x8), t12, *(__vec2x32float__ *)((char *)v15 + 0x8));
            *(float *)((char *)a6 + 0xc) = -((float)ps_float(t11));
        }
        break;
    }
    case 18: {
        hkVector4 tmp1;
        tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x10) - *(__vec2x32float__ *)a0;
        tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x18) - *(__vec2x32float__ *)((char *)a0 + 0x8);
        hkVector4 tmp2;
        tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x10) - *(__vec2x32float__ *)a1;
        tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x18) - *(__vec2x32float__ *)((char *)a1 + 0x8);
        hkVector4 tmp3;
        closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult((const hkVector4 *)a0, &tmp1, (const hkVector4 *)(int)v16, &tmp2, &tmp3);
        __vec2x32float__ t13 = ps_msub(tmp1.m_quad.m_a, ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8)), tmp2.m_quad.m_a * ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8)));
        __vec2x32float__ t14 = ps_neg(ps_merge10(ps_msub(tmp1.m_quad.m_a, ps_merge10(tmp2.m_quad.m_a, tmp2.m_quad.m_a), ps_muls0(tmp2.m_quad.m_a, tmp1.m_quad.m_a)), t13));
        __vec2x32float__ t15 = ps_merge11(t13, t14);
        *(__vec2x32float__ *)a6 = t15;
        *(__vec2x32float__ *)((char *)a6 + 0x8) = t14;
        hkVector4 tmp4;
        tmp4.m_quad.m_a = tmp1.m_quad.m_a * tmp1.m_quad.m_a;
        hkVector4 tmp5;
        tmp5.m_quad.m_a = tmp2.m_quad.m_a * tmp2.m_quad.m_a;
        tmp4.m_quad.m_b = tmp1.m_quad.m_b * tmp1.m_quad.m_b;
        tmp5.m_quad.m_b = tmp2.m_quad.m_b * tmp2.m_quad.m_b;
        hkVector4 tmp6;
        tmp6.m_quad.m_a = tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a;
        tmp6.m_quad.m_b = tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp2.m_quad.m_b * tmp2.m_quad.m_b;
        if (0.001f * ps_float(ps_sum0(t14 * t14 + t15 * t15, t15 * t15, t15 * t15)) > ps_float(ps_sum0(tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a + (tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp2.m_quad.m_b * tmp2.m_quad.m_b), tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a)) * ps_float(ps_sum0(tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a + (tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp2.m_quad.m_b * tmp2.m_quad.m_b), tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a))) {
            int v20;
            if (ps_float(ps_sum0(t14 * *(__vec2x32float__ *)((char *)a4 + 0x8) + t15 * *(__vec2x32float__ *)a4, t15 * *(__vec2x32float__ *)a4, t15 * *(__vec2x32float__ *)a4)) < 0.0f) {
                v20 = 8;
            } else {
                v20 = 0;
            }
            if (v20) {
                *(__vec2x32float__ *)a6 = ps_neg(*(__vec2x32float__ *)a6);
                *(__vec2x32float__ *)((char *)a6 + 0x8) = ps_neg(*(__vec2x32float__ *)((char *)a6 + 0x8));
            }
            *(__vec2x32float__ *)a6 = ps_muls0(*(__vec2x32float__ *)a6, (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))), 0.0));
            *(__vec2x32float__ *)((char *)a6 + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)a6 + 0x8), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a6 + 0x8) * *(__vec2x32float__ *)((char *)a6 + 0x8) + *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6, *(__vec2x32float__ *)a6 * *(__vec2x32float__ *)a6))), 0.0));
        } else {
            *(__vec2x32float__ *)a6 = *(__vec2x32float__ *)a4;
            *(__vec2x32float__ *)((char *)a6 + 0x8) = *(__vec2x32float__ *)((char *)a4 + 0x8);
        }
        hkVector4 tmp7;
        tmp7.m_quad.m_a = *(__vec2x32float__ *)(int)v15 - *(__vec2x32float__ *)(int)v16;
        *(__vec2x32float__ *)a5 = tmp3.m_quad.m_a;
        __vec2x32float__ t16 = ps_sum0((*(__vec2x32float__ *)((char *)v15 + 0x8) - *(__vec2x32float__ *)((char *)v16 + 0x8)) * *(__vec2x32float__ *)((char *)a6 + 0x8) + (*(__vec2x32float__ *)(int)v15 - *(__vec2x32float__ *)(int)v16) * *(__vec2x32float__ *)a6, (*(__vec2x32float__ *)(int)v15 - *(__vec2x32float__ *)(int)v16) * *(__vec2x32float__ *)a6, (*(__vec2x32float__ *)(int)v15 - *(__vec2x32float__ *)(int)v16) * *(__vec2x32float__ *)a6);
        *(__vec2x32float__ *)((char *)a5 + 0x8) = tmp3.m_quad.m_b;
        __vec2x32float__ t17 = ps_merge00(t16, t16);
        tmp7.m_quad.m_b = *(__vec2x32float__ *)((char *)v15 + 0x8) - *(__vec2x32float__ *)((char *)v16 + 0x8);
        hkVector4 tmp8;
        tmp8.m_quad.m_a = t17;
        tmp8.m_quad.m_b = t17;
        *(__vec2x32float__ *)((char *)a6 + 0x8) = ps_merge01(*(__vec2x32float__ *)((char *)a6 + 0x8), t17);
        break;
    }
    }
}
#endif


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpGsk(void *p) {
    ((hkPadSpu<int> *)p)->operator=(*(const hkPadSpu<int> *)p);
    ((const hkPadSpu<unsigned int> *)p)->val();
}
#pragma dont_inline reset
