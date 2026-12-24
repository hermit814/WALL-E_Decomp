// hkpGsk.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpGsk_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = -1.0f; *f = 3.40282e+38f; *f = 1.0000001e-06f; *f = 1.1f; *f = 1.0f; *f = 1e-10f; *f = 2.0f;
    *f = 0.5f; *d = 0.0; *f = 0.0001f; *f = 1000.0f; *f = 0.001f;
}
extern const unsigned char pool_0040[8]; const unsigned char pool_0040[8] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_hkpGsk_1(volatile float *f, volatile double *d) {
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
extern "C" int checkTriangleBoundaries__6hkpGskFRC9hkVector4P9hkVector4Q26hkpGsk12SupportTypes(void *a0, const hkVector4 *a1, hkVector4 *a2, int a3);
extern "C" void exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(void *a0, hkpGskCache *a1);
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
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE2 { char b[2]; } xE2;
struct VObj_0_13_FDF5 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, int, hkVector4 *); };
struct VObj_0_13_53C9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(hkpGskCache *, int, hkVector4 *); };
extern "C" int closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult(const hkVector4 *, const hkVector4 *, const hkVector4 *, const hkVector4 *, void *);
extern "C" int findClosestTriangleBackup__FRC9hkVector4PC9hkVector4R9hkVector4f(const hkVector4 *, const hkVector4 *, hkVector4 *, float);
extern "C" void getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(void *, const hkpConvexShape *, const hkpConvexShape *, const hkTransform *, hkVector4 *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" int vertexToEdgeLut__22hkpCollideTriangleUtil[];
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
    __vec2x32float__ t1 = ps_msub(*(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x10), (__vec2x32float__)*(float *)((char *)tmp4 + 0x28), (*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10)) * (__vec2x32float__)*(float *)((char *)tmp4 + 0x68));
    *(__vec2x32float__ *)((char *)tmp4 + 0x60) = *(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)tmp4 + 0x58) = a1->m_quad.m_b - *(__vec2x32float__ *)((char *)a1 + 0x28);
    *(__vec2x32float__ *)((char *)tmp4 + 0x50) = a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)tmp4 + 0x38) = *(__vec2x32float__ *)((char *)a1 + 0x38) - a1->m_quad.m_b;
    ((hkVector4 *)((char *)tmp4 + 0x40))->setSub4(*(const hkVector4 *)((char *)a1 + 0x10), *a1);
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x10), ps_merge10(*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10), *(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10)), ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10), *(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x10))), t1));
    __vec2x32float__ t3 = ps_merge11(t1, t2);
    *(__vec2x32float__ *)((char *)tmp4 + 0x30) = *(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp4 + 0x20) = *(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x10);
    ((hkVector4 *)((char *)tmp4 + 0x10))->setSub4(*(const hkVector4 *)((char *)a1 + 0x30), *(const hkVector4 *)((char *)a1 + 0x20));
    tmp5.m_quad.m_a = t3;
    tmp5.m_quad.m_b = t2;
    __vec2x32float__ t4 = ps_msub(a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x20), (__vec2x32float__)*(float *)((char *)tmp4 + 0x18), (*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20)) * (__vec2x32float__)*(float *)((char *)tmp4 + 0x58));
    __vec2x32float__ t5 = ps_msub(*(__vec2x32float__ *)((char *)a1 + 0x10) - a1->m_quad.m_a, (__vec2x32float__)*(float *)((char *)tmp4 + 0x38), (*(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a) * (__vec2x32float__)*(float *)((char *)tmp4 + 0x48));
    __vec2x32float__ t6 = ps_neg(ps_merge10(ps_msub(a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x20), ps_merge10(*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20), *(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20)), ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x30) - *(__vec2x32float__ *)((char *)a1 + 0x20), a1->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x20))), t4));
    __vec2x32float__ t7 = ps_merge11(t4, t6);
    tmp6.m_quad.m_a = t7;
    __vec2x32float__ t8 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a1 + 0x10) - a1->m_quad.m_a, ps_merge10(*(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a, *(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a), ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x30) - a1->m_quad.m_a, *(__vec2x32float__ *)((char *)a1 + 0x10) - a1->m_quad.m_a)), t5));
    __vec2x32float__ t9 = ps_muls0(a0->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x30), (float)(double)a2);
    tmp6.m_quad.m_b = t6;
    __vec2x32float__ t10 = ps_merge11(t5, t8);
    tmp4->m_quad.m_a = t9;
    __vec2x32float__ t11 = ps_merge00(t9, t9);
    tmp4->m_quad.m_b = ps_muls0(a0->m_quad.m_b - *(__vec2x32float__ *)((char *)a1 + 0x38), (float)(double)a2);
    __vec2x32float__ t12 = ps_merge11(t9, t9);
    tmp7.m_quad.m_a = t10;
    tmp7.m_quad.m_b = t8;
    tmp3.m_quad.m_a = ps_merge00(t2, t6) * (__vec2x32float__)*(float *)((char *)tmp4 + 0x8) + (ps_merge11(t3, t7) * t12 + ps_muls0(ps_merge00(t3, t7), t11));
    tmp3.m_quad.m_b = t8 * (__vec2x32float__)*(float *)((char *)tmp4 + 0x8) + (ps_merge10(t10, t10) * t12 + ps_muls0(t10, t11));
    tmp2.setAbs4(tmp3);
    tmp8.setMul4(tmp3, tmp2);
    if (0.0f != ps_float(tmp5.dot3(tmp5))) {
        tmp9.x = *((float *)&tmp8) / ps_float(tmp5.dot3(tmp5));
    } else {
        tmp9.x = 3.40282e+38f;
    }
    if (0.0f != ps_float(tmp6.dot3(tmp6))) {
        tmp9.y = *(float *)((char *)&tmp8 + 0x4) / ps_float(tmp6.dot3(tmp6));
    } else {
        tmp9.y = 3.40282e+38f;
    }
    if (0.0f != ps_float(tmp7.dot3(tmp7))) {
        tmp9.z = *(float *)((char *)&tmp8 + 0x8) / ps_float(tmp7.dot3(tmp7));
    } else {
        tmp9.z = 3.40282e+38f;
    }
    float t13 = tmp9.x;
    int v10 = 1;
    if (t13 > tmp9.y) {
        tmp9.x = tmp9.y;
        v10 = 0;
        tmp9.y = t13;
    }
    float t14 = tmp9.y;
    float t15 = tmp9.z;
    if (t14 > t15) {
        float t16 = tmp9.x;
        tmp9.y = t15;
        tmp9.z = t14;
        if (t16 > t15) {
            tmp9.x = t15;
            tmp9.y = t16;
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
// 0x80426180, size 0x14, hkpCdVertex::__as: defined inline in the class, emitted by instances_hkpGsk below
// 0x80426194, size 0xC, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpGsk below
// 0x804261A0, size 0x10, hkpConvexShape::getSupportingVertex
extern "C" void getSupportingVertex__14hkpConvexShapeCFRC9hkVector4R11hkpCdVertex(hkpConvexShape *self, const hkVector4 *a1, void *a2) {
    ((VObj_0_12_0838 *)self)->f12(a1, a2);
}

// 0x804261B0, size 0x5C, hkGskCalcSupportDistSquared
extern "C" float hkGskCalcSupportDistSquared__FRC9hkVector4RC9hkVector4RC9hkVector4(const hkVector4 &a0, const hkVector4 &a1, const hkVector4 &a2) {
    hkVector4 diff;
    diff.setSub4(a1, a2);
    float dist = diff.dot3(a0);
    return dist * hkMath::fabs(dist);
}

// 0x8042620C, size 0x8, hkPadSpu<..>::val: instance of a class template, emitted by instances_hkpGsk below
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

// 0x8042634C, size 0x84, hkpGsk::convertFeatureToClosestDistance
extern "C" void convertFeatureToClosestDistance__6hkpGskFRC9hkVector4R9hkpGskOut(hkpGsk *self, const hkVector4 &sep, hkpGskOut &out) {
    out.m_distance = sep(3); out.m_normalInA = sep;
    if (self->m_dimA == 1) {
        out.m_pointAinA = self->m_verticesA[0];
    } else if (self->m_dimB == 1) {
        out.m_pointAinA.setAddMul4(self->m_verticesB[0], sep, out.m_distance);
    } else {
        out.m_pointAinA = self->m_closestPoint;
    }
}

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
    float t5 = *(float *)((char *)&tmp2 + 0xc) - *(float *)((char *)*(void **)((char *)a0 + 0x8) + 0x10) - *(float *)((char *)t4 + 0x10);
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x20) * (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x10) * t2 + ps_muls0(*(__vec2x32float__ *)*(void **)((char *)a0 + 0x4), t3));
    float t7 = *(float *)((char *)a0 + 0x10);
    a2->m_quad.m_b = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x28) * (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x18) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x4) + 0x8), t3));
    a2->m_quad.m_a = t6;
    *(float *)((char *)a2 + 0xc) = t5;
    if (t5 < t7) {
        if (*(int *)tmp3 == 1) {
            float t8 = *(float *)((char *)t4 + 0x10) - *(float *)((char *)&tmp2 + 0xc);
            tmp1.setAddMul4(tmp4, tmp2, t8);
        } else if (*(int *)((char *)tmp3 + 0x4) == 1) {
            tmp1.setAddMul4(tmp5, tmp2, *(const float *)((char *)t4 + 0x10));
        } else {
            float t9 = *(float *)((char *)t4 + 0x10) - *(float *)((char *)&tmp2 + 0xc);
            tmp1.setAddMul4(tmp7, tmp2, t9);
        }
        a3->_setTransformedPos(*(const hkTransform *)*(void **)((char *)a0 + 0x4), tmp1);
        return 0;
    }
    return 1;
}
#endif

// 0x80426680, size 0x5E4, TODO: handlePenetration__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform
#ifdef NON_MATCHING
// 0x80426C64, size 0x34C, hkpGsk::reduceDimensionExtended. Compiles, but does not match the original code.
extern "C" void reduceDimensionExtended__6hkpGskFv(void *a0) {
    hkVector4 tmp3[5];
    hkVector4 tmp2;
    hkVector4 tmp1;
    float v7;
    int v6;
    int v8;
    int v9;
    int v10;
    int v4;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    int t19;
    int t20;
    int t21;
    int t22;
    if (*(int *)((char *)a0 + 0x4) == 3) {
        v4 = 0;
        while (v4 < *(int *)a0) {
            if (checkTriangleBoundaries__6hkpGskFRC9hkVector4P9hkVector4Q26hkpGsk12SupportTypes(a0, (const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0x20))[v4]), &((hkAt<0xa0, hkVector4> *)a0)->m, 0) == 14) {
                ((hkAt<0x20, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[v4]));
                *(int *)a0 = 1;
                goto lab30_1;
            }
            v4++;
        }
        if (*(int *)a0 == 3) {
            v4 = 0;
            while (v4 < *(int *)((char *)a0 + 0x4)) {
                if (checkTriangleBoundaries__6hkpGskFRC9hkVector4P9hkVector4Q26hkpGsk12SupportTypes(a0, (const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]), &((hkAt<0x20, hkVector4> *)a0)->m, 0) == 14) {
                    ((hkAt<0xe0, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[v4]));
                    ((hkAt<0xa0, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]));
                    *(int *)((char *)a0 + 0x4) = 1;
                    goto lab30_2;
                }
                v4++;
            }
            if (*(int *)a0 == 3) {
                *(int *)((char *)tmp3 + 0x30) = 3;
            } else {
                *(int *)((char *)tmp3 + 0x30) = 1;
            }
            if (*(int *)((char *)a0 + 0x4) == 3) {
                v6 = 3;
            } else {
                v6 = 1;
            }
            v7 = 3.40282e+38f;
            *(int *)((char *)tmp3 + 0x34) = 0;
            v8 = 0;
            v9 = 0;
            for (v10 = 0; v10 < *(int *)((char *)tmp3 + 0x30); v10++) {
                t1 = *(int *)((char *)tmp3 + 0x34);
                for (v4 = 0; v4 < v6; v4++) {
                    tmp2.setSub4(*(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(char *)((char *)vertexToEdgeLut__22hkpCollideTriangleUtil + v10 + 0x2)]), *(const hkVector4 *)(((char *)a0 + t1) + 32));
                    tmp1.setSub4(*(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[*(char *)((char *)vertexToEdgeLut__22hkpCollideTriangleUtil + v4 + 0x2)]), *(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]));
                    closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult((const hkVector4 *)(((char *)a0 + t1) + 32), &tmp2, (const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]), &tmp1, tmp3);
                    if (*(float *)((char *)tmp3 + 0x20) < v7) {
                        v7 = *(float *)((char *)tmp3 + 0x20);
                        v8 = v10;
                        v9 = v4;
                    }
                }
                *(int *)((char *)tmp3 + 0x34) += 16;
            }
            if (*(int *)((char *)tmp3 + 0x30) == 3) {
                t2 = *(int *)a0;
                (*(int *)a0)--;
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v8]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(int *)a0]));
            }
            if (v6 == 3) {
                t3 = *(int *)((char *)a0 + 0x4);
                (*(int *)((char *)a0 + 0x4))--;
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v9]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[*(int *)((char *)a0 + 0x4)]));
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v9]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[*(int *)((char *)a0 + 0x4)]));
            }
            lab30_2:;
        } else {
            t4 = *(int *)a0;
            if (t4 == 3) {
                *(int *)((char *)tmp3 + 0x30) = 3;
            } else {
                *(int *)((char *)tmp3 + 0x30) = 1;
            }
            t5 = *(int *)((char *)a0 + 0x4);
            if (t5 == 3) {
                v6 = 3;
            } else {
                v6 = 1;
            }
            v7 = 3.40282e+38f;
            *(int *)((char *)tmp3 + 0x34) = 0;
            v8 = 0;
            v9 = 0;
            for (v10 = 0; v10 < *(int *)((char *)tmp3 + 0x30); v10++) {
                t6 = *(int *)((char *)tmp3 + 0x34);
                for (v4 = 0; v4 < v6; v4++) {
                    tmp2.setSub4(*(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(char *)((char *)vertexToEdgeLut__22hkpCollideTriangleUtil + v10 + 0x2)]), *(const hkVector4 *)(((char *)a0 + t6) + 32));
                    tmp1.setSub4(*(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[*(char *)((char *)vertexToEdgeLut__22hkpCollideTriangleUtil + v4 + 0x2)]), *(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]));
                    closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult((const hkVector4 *)(((char *)a0 + t6) + 32), &tmp2, (const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]), &tmp1, tmp3);
                    if (*(float *)((char *)tmp3 + 0x20) < v7) {
                        v7 = *(float *)((char *)tmp3 + 0x20);
                        v8 = v10;
                        v9 = v4;
                    }
                }
                t7 = *(int *)((char *)tmp3 + 0x34);
                *(int *)((char *)tmp3 + 0x34) += 16;
            }
            if (*(int *)((char *)tmp3 + 0x30) == 3) {
                t8 = *(int *)a0;
                (*(int *)a0)--;
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v8]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(int *)a0]));
            }
            if (v6 == 3) {
                t9 = *(int *)((char *)a0 + 0x4);
                (*(int *)((char *)a0 + 0x4))--;
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v9]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[*(int *)((char *)a0 + 0x4)]));
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v9]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[*(int *)((char *)a0 + 0x4)]));
            }
        }
        lab30_1:;
    } else {
        t10 = *(int *)a0;
        if (t10 == 3) {
            v4 = 0;
            while (v4 < *(int *)((char *)a0 + 0x4)) {
                if (checkTriangleBoundaries__6hkpGskFRC9hkVector4P9hkVector4Q26hkpGsk12SupportTypes(a0, (const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]), &((hkAt<0x20, hkVector4> *)a0)->m, 0) == 14) {
                    ((hkAt<0xe0, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[v4]));
                    ((hkAt<0xa0, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]));
                    *(int *)((char *)a0 + 0x4) = 1;
                    goto lab30_7;
                }
                v4++;
            }
            t11 = *(int *)a0;
            if (t11 == 3) {
                *(int *)((char *)tmp3 + 0x30) = 3;
            } else {
                *(int *)((char *)tmp3 + 0x30) = 1;
            }
            t12 = *(int *)((char *)a0 + 0x4);
            if (t12 == 3) {
                v6 = 3;
            } else {
                v6 = 1;
            }
            v7 = 3.40282e+38f;
            *(int *)((char *)tmp3 + 0x34) = 0;
            v8 = 0;
            v9 = 0;
            for (v10 = 0; v10 < *(int *)((char *)tmp3 + 0x30); v10++) {
                t13 = *(int *)((char *)tmp3 + 0x34);
                for (v4 = 0; v4 < v6; v4++) {
                    tmp2.setSub4(*(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(char *)((char *)vertexToEdgeLut__22hkpCollideTriangleUtil + v10 + 0x2)]), *(const hkVector4 *)(((char *)a0 + t13) + 32));
                    tmp1.setSub4(*(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[*(char *)((char *)vertexToEdgeLut__22hkpCollideTriangleUtil + v4 + 0x2)]), *(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]));
                    closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult((const hkVector4 *)(((char *)a0 + t13) + 32), &tmp2, (const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]), &tmp1, tmp3);
                    if (*(float *)((char *)tmp3 + 0x20) < v7) {
                        v7 = *(float *)((char *)tmp3 + 0x20);
                        v8 = v10;
                        v9 = v4;
                    }
                }
                t14 = *(int *)((char *)tmp3 + 0x34);
                *(int *)((char *)tmp3 + 0x34) += 16;
            }
            if (*(int *)((char *)tmp3 + 0x30) == 3) {
                t15 = *(int *)a0;
                (*(int *)a0)--;
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v8]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(int *)a0]));
            }
            if (v6 == 3) {
                t16 = *(int *)((char *)a0 + 0x4);
                (*(int *)((char *)a0 + 0x4))--;
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v9]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[*(int *)((char *)a0 + 0x4)]));
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v9]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[*(int *)((char *)a0 + 0x4)]));
            }
            lab30_7:;
        } else {
            t17 = *(int *)a0;
            if (t17 == 3) {
                *(int *)((char *)tmp3 + 0x30) = 3;
            } else {
                *(int *)((char *)tmp3 + 0x30) = 1;
            }
            t18 = *(int *)((char *)a0 + 0x4);
            if (t18 == 3) {
                v6 = 3;
            } else {
                v6 = 1;
            }
            v7 = 3.40282e+38f;
            *(int *)((char *)tmp3 + 0x34) = 0;
            v8 = 0;
            v9 = 0;
            for (v10 = 0; v10 < *(int *)((char *)tmp3 + 0x30); v10++) {
                t19 = *(int *)((char *)tmp3 + 0x34);
                for (v4 = 0; v4 < v6; v4++) {
                    tmp2.setSub4(*(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(char *)((char *)vertexToEdgeLut__22hkpCollideTriangleUtil + v10 + 0x2)]), *(const hkVector4 *)(((char *)a0 + t19) + 32));
                    tmp1.setSub4(*(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[*(char *)((char *)vertexToEdgeLut__22hkpCollideTriangleUtil + v4 + 0x2)]), *(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]));
                    closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult((const hkVector4 *)(((char *)a0 + t19) + 32), &tmp2, (const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0xa0))[v4]), &tmp1, tmp3);
                    if (*(float *)((char *)tmp3 + 0x20) < v7) {
                        v7 = *(float *)((char *)tmp3 + 0x20);
                        v8 = v10;
                        v9 = v4;
                    }
                }
                t20 = *(int *)((char *)tmp3 + 0x34);
                *(int *)((char *)tmp3 + 0x34) += 16;
            }
            if (*(int *)((char *)tmp3 + 0x30) == 3) {
                t21 = *(int *)a0;
                (*(int *)a0)--;
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v8]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(int *)a0]));
            }
            if (v6 == 3) {
                t22 = *(int *)((char *)a0 + 0x4);
                (*(int *)((char *)a0 + 0x4))--;
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v9]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xe0))[*(int *)((char *)a0 + 0x4)]));
                ((hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[v9]]))->operator=(*(const hkQuaternion *)((char *)&((xE16 *)((char *)a0 + 0xa0))[*(int *)((char *)a0 + 0x4)]));
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80426FB0, size 0x61C. Compiles, but does not match the original code.
extern "C" void hkGskRecalcContactInternal(int a0, int a1, int a2, int a3, int a4, int a5, int a6, float a7, float a8, float a9, float a10, float a11, float a12) {
    hkVector4 tmp14;
    hkVector4 tmp13;
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    int v15 = a0;
    int v16 = a1;
    switch ((a2 << 3) | a3) {
    case 9: {
        ((hkVector4 *)a6)->setSub4(*(const hkVector4 *)a0, *(const hkVector4 *)a1);
        __vec2x32float__ v17;
        if (1000.0f * ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))) < ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)))) {
            *(__vec2x32float__ *)((char *)a6 + 0x8) = *(__vec2x32float__ *)((char *)a4 + 0x8);
            *(__vec2x32float__ *)a6 = *(__vec2x32float__ *)a4;
            v17 = ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * *(__vec2x32float__ *)((char *)a4 + 0x8) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * *(__vec2x32float__ *)a4, (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * *(__vec2x32float__ *)a4, (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * *(__vec2x32float__ *)a4);
        } else {
            float t1 = hkMath::sqrt(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1) * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1))));
            *(__vec2x32float__ *)a6 = ps_muls0(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1, (1.0f - __fres(t1) * t1) * __fres(t1) + __fres(t1));
            *(__vec2x32float__ *)((char *)a6 + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8), (1.0f - __fres(t1) * t1) * __fres(t1) + __fres(t1));
            v17 = t1;
        }
        *(float *)((char *)a6 + 0xc) = ps_float(v17);
        ((hkQuaternion *)a5)->operator=(*(const hkQuaternion *)a0);
        break;
    }
    case 10: {
        *(__vec2x32float__ *)((char *)a6 + 0x8) = *(__vec2x32float__ *)((char *)a4 + 0x8);
        *(__vec2x32float__ *)a6 = *(__vec2x32float__ *)a4;
        tmp14.setSub4(*(const hkVector4 *)a0, *(const hkVector4 *)a1);
        *(float *)((char *)a6 + 0xc) = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)a1)));
        ((hkQuaternion *)a5)->operator=(*(const hkQuaternion *)a0);
        break;
    }
    case 17: {
        ((hkQuaternion *)a6)->operator=(*(const hkQuaternion *)a4);
        ((hkQuaternion *)a5)->operator=(*(const hkQuaternion *)a1);
        tmp13.setSub4(*(const hkVector4 *)a1, *(const hkVector4 *)a0);
        *(__vec2x32float__ *)a5 = ps_nmsub(*(__vec2x32float__ *)a6, (__vec2x32float__)(float)ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0))), *(__vec2x32float__ *)a1);
        *(__vec2x32float__ *)((char *)a5 + 0x8) = ps_nmsub(*(__vec2x32float__ *)((char *)a6 + 0x8), (__vec2x32float__)(float)ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0))), *(__vec2x32float__ *)((char *)a1 + 0x8));
        *(float *)((char *)a6 + 0xc) = -((float)ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a4 + 0x8) * (*(__vec2x32float__ *)((char *)a1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + 0x8)) + *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0), *(__vec2x32float__ *)a4 * (*(__vec2x32float__ *)a1 - *(__vec2x32float__ *)a0))));
        break;
    }
    case 25: {
        int v18 = v15;
        v15 = v16;
        v16 = v18;
    }
    case 11: {
        tmp9.m_quad.m_b = *(__vec2x32float__ *)((char *)v16 + 0x28) - *(__vec2x32float__ *)((char *)v16 + 0x18);
        tmp10.m_quad.m_b = *(__vec2x32float__ *)((char *)v16 + 0x8) - *(__vec2x32float__ *)((char *)v16 + 0x28);
        __vec2x32float__ t2 = (__vec2x32float__)*(float *)((char *)&tmp9 + 0x8);
        float t3 = *(float *)((char *)&tmp10 + 0x8);
        tmp11.m_quad.m_b = *(__vec2x32float__ *)((char *)v16 + 0x18) - *(__vec2x32float__ *)((char *)v16 + 0x8);
        tmp9.m_quad.m_a = *(__vec2x32float__ *)((char *)v16 + 0x20) - *(__vec2x32float__ *)((char *)v16 + 0x10);
        __vec2x32float__ t4 = ps_msub(*(__vec2x32float__ *)((char *)v16 + 0x20) - *(__vec2x32float__ *)((char *)v16 + 0x10), (__vec2x32float__)t3, (*(__vec2x32float__ *)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20)) * t2);
        tmp10.m_quad.m_a = *(__vec2x32float__ *)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20);
        tmp11.m_quad.m_a = *(__vec2x32float__ *)((char *)v16 + 0x10) - *(__vec2x32float__ *)v16;
        __vec2x32float__ t5 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)v16 + 0x20) - *(__vec2x32float__ *)((char *)v16 + 0x10), ps_merge10(*(__vec2x32float__ *)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20), *(__vec2x32float__ *)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20)), ps_muls0(*(__vec2x32float__ *)v16 - *(__vec2x32float__ *)((char *)v16 + 0x20), *(__vec2x32float__ *)((char *)v16 + 0x20) - *(__vec2x32float__ *)((char *)v16 + 0x10))), t4));
        ((hkVector4 *)a6)->setCross(tmp9, tmp10);
        __vec2x32float__ t6 = ps_merge11(t4, t5);
        float t7 = hkMath::sqrtInverse(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)));
        int v19 = hkMath::isNegative(ps_float(ps_sum0(t5 * *(__vec2x32float__ *)((char *)a4 + 0x8) + t6 * *(__vec2x32float__ *)a4, t6 * *(__vec2x32float__ *)a4, t6 * *(__vec2x32float__ *)a4)));
        if (v19) {
            ((hkVector4 *)a6)->setNeg4(*(const hkVector4 *)a6);
        }
        ((hkVector4 *)a6)->mul4(t7);
        tmp12.setSub4(*(const hkVector4 *)v15, *(const hkVector4 *)v16);
        __vec2x32float__ t8 = ps_sum0((*(__vec2x32float__ *)((char *)v15 + 0x8) - *(__vec2x32float__ *)((char *)v16 + 0x8)) * ps_muls0(*(__vec2x32float__ *)((char *)a6 + 0x8), t7) + (*(__vec2x32float__ *)v15 - *(__vec2x32float__ *)v16) * ps_muls0(*(__vec2x32float__ *)a6, t7), (*(__vec2x32float__ *)v15 - *(__vec2x32float__ *)v16) * ps_muls0(*(__vec2x32float__ *)a6, t7), (*(__vec2x32float__ *)v15 - *(__vec2x32float__ *)v16) * ps_muls0(*(__vec2x32float__ *)a6, t7));
        if (((a2 << 3) | a3) == 11) {
            ((hkQuaternion *)a5)->operator=(*(const hkQuaternion *)v15);
            *(float *)((char *)a6 + 0xc) = (float)ps_float(t8);
        } else {
            ((hkQuaternion *)a5)->operator=(*(const hkQuaternion *)v15);
            *(__vec2x32float__ *)a5 = ps_nmsub(*(__vec2x32float__ *)a6, (__vec2x32float__)(float)ps_float(t8), *(__vec2x32float__ *)v15);
            *(__vec2x32float__ *)((char *)a5 + 0x8) = ps_nmsub(*(__vec2x32float__ *)((char *)a6 + 0x8), (__vec2x32float__)(float)ps_float(t8), *(__vec2x32float__ *)((char *)v15 + 0x8));
            *(float *)((char *)a6 + 0xc) = -((float)ps_float(t8));
        }
        break;
    }
    case 18: {
        tmp1.setSub4(*(const hkVector4 *)(a0 + 16), *(const hkVector4 *)a0);
        tmp2.setSub4(*(const hkVector4 *)(a1 + 16), *(const hkVector4 *)a1);
        closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult((const hkVector4 *)a0, &tmp1, (const hkVector4 *)v16, &tmp2, &tmp3);
        __vec2x32float__ t9 = ps_msub(tmp1.m_quad.m_a, (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8), tmp2.m_quad.m_a * (__vec2x32float__)*(float *)((char *)&tmp1 + 0x8));
        __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(tmp1.m_quad.m_a, ps_merge10(tmp2.m_quad.m_a, tmp2.m_quad.m_a), ps_muls0(tmp2.m_quad.m_a, tmp1.m_quad.m_a)), t9));
        __vec2x32float__ t11 = ps_merge11(t9, t10);
        *(__vec2x32float__ *)a6 = t11;
        *(__vec2x32float__ *)((char *)a6 + 0x8) = t10;
        tmp4.setMul4(tmp1, tmp1);
        tmp5.setMul4(tmp2, tmp2);
        tmp6.setAdd4(tmp4, tmp5);
        if (0.001f * ps_float(ps_sum0(t10 * t10 + t11 * t11, t11 * t11, t11 * t11)) > ps_float(ps_sum0(tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a + (tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp2.m_quad.m_b * tmp2.m_quad.m_b), tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a)) * ps_float(ps_sum0(tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a + (tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp2.m_quad.m_b * tmp2.m_quad.m_b), tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a + tmp2.m_quad.m_a * tmp2.m_quad.m_a))) {
            int v20 = hkMath::isNegative(ps_float(ps_sum0(t10 * *(__vec2x32float__ *)((char *)a4 + 0x8) + t11 * *(__vec2x32float__ *)a4, t11 * *(__vec2x32float__ *)a4, t11 * *(__vec2x32float__ *)a4)));
            if (v20) {
                ((hkVector4 *)a6)->setNeg4(*(const hkVector4 *)a6);
            }
            ((hkVector4 *)a6)->mul4(((hkVector4 *)a6)->lengthInverse3());
        } else {
            ((hkQuaternion *)a6)->operator=(*(const hkQuaternion *)a4);
        }
        tmp7.setSub4(*(const hkVector4 *)v15, *(const hkVector4 *)v16);
        ((hkQuaternion *)a5)->operator=(*(const hkQuaternion *)&tmp3);
        __vec2x32float__ t12 = ps_sum0((*(__vec2x32float__ *)((char *)v15 + 0x8) - *(__vec2x32float__ *)((char *)v16 + 0x8)) * *(__vec2x32float__ *)((char *)a6 + 0x8) + (*(__vec2x32float__ *)v15 - *(__vec2x32float__ *)v16) * *(__vec2x32float__ *)a6, (*(__vec2x32float__ *)v15 - *(__vec2x32float__ *)v16) * *(__vec2x32float__ *)a6, (*(__vec2x32float__ *)v15 - *(__vec2x32float__ *)v16) * *(__vec2x32float__ *)a6);
        __vec2x32float__ t13 = ps_merge00(t12, t12);
        tmp8.m_quad.m_a = t13;
        tmp8.m_quad.m_b = t13;
        *(__vec2x32float__ *)((char *)a6 + 0x8) = ps_merge01(*(__vec2x32float__ *)((char *)a6 + 0x8), t13);
        break;
    }
    }
}
#endif


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpGsk(void *p) {
    ((hkpCdVertex *)p)->hkpCdVertex::operator=(*(const hkpCdVertex *)p);
    ((hkPadSpu<int> *)p)->operator=(*(const hkPadSpu<int> *)p);
    ((const hkPadSpu<unsigned int> *)p)->val();
}
#pragma dont_inline reset
