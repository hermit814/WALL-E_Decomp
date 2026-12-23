// vector3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 3.0f; *f = 1.0f; *f = 2.0f; *f = 5.0f; *f = 0.0f; *f = 9.0f; *f = 0.001f; *f = -1.0f;
    *f = 4.0f; *f = 92.0f; *d = 28587306695168.0; *d = 30786329951232.0; *d = 0.0; *f = -2.0f; *f = 8.0f; *f = 7.0f;
    *f = 6.0f; *f = 0.5f; *f = 12.0f; *f = 14.0f; *f = -10.0f; *f = -3.0f; *f = 10.0f; *f = 15.0f;
    *f = 20.0f; *f = 30.0f; *f = 40.0f; *f = 42.0f; *f = 91.0f; *f = 163.0f;
}
extern const unsigned char pool_0088[8]; const unsigned char pool_0088[8] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0090[44]; const unsigned char pool_0090[44] = { 0, 0, 0, 0, 63, 128, 0, 0, 64, 0, 0, 0, 64, 64, 0, 0, 64, 128, 0, 0, 64, 160, 0, 0, 64, 192, 0, 0, 64, 224, 0, 0, 65, 0, 0, 0, 65, 16, 0, 0, 65, 32, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 99.0f; *f = -99.0f; *f = 100.0f; *f = -9.0f; *f = -6.0f; *f = 100000.0f; *f = 555.0f; *f = -100.0f;
    *f = -4.0f; *f = 0.62f; *f = -20.0f; *f = -30.0f; *f = -40.0f; *f = 0.3f; *f = -7.0f; *f = -5.0f;
    *f = -1000.0f; *f = -8.0f; *f = 11.0f; *f = 21.0f; *f = 25.0f; *f = 16.0f; *d = 0.007812501848093234; *f = 0.2f;
    *f = 0.25f; *f = 0.33333334f; *f = 0.8f; *f = 0.9f; *f = 102.0f;
}
extern const unsigned char pool_0138[4]; const unsigned char pool_0138[4] = { 0, 0, 0, 100 };
// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_nmsub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_nmsub r, a, b, c } return r; }
inline __vec2x32float__ ps_res(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_res r, a } return r; }
extern "C" int hkInfinity[];
#endif

// 0x8035B734, size 0x10, hkVector4::setAll3
extern "C" void setAll3__9hkVector4Ff(hkVector4 *a0, float a1) {
    __vec2x32float__ t1 = ps_merge00(a1, a1);
    a0->m_quad.m_a = t1;
    a0->m_quad.m_b = t1;
}

// 0x8035B744, size 0x18, hkVector4::setZero4
static inline __vec2x32float__ *setZero4__9hkVector4Fv_inl1() {
    __vec2x32float__ *p2601 = (__vec2x32float__ *)"";
    __vec2x32float__ *p3024 = (__vec2x32float__ *)"";
    return p3024;
}
static inline void setZero4__9hkVector4Fv_inl2(__vec2x32float__ *p318, hkVector4 *p319) {
    __vec2x32float__ p2748 = *p318;
    hkQuadReal &p2749 = p319->m_quad;
    p2749.m_a = *setZero4__9hkVector4Fv_inl1();
    hkQuadReal *p860;
    (&p2749)->m_b = p2748;
}
static inline void setZero4__9hkVector4Fv_inl3(hkVector4 *p1857) {
    setZero4__9hkVector4Fv_inl2((__vec2x32float__ *)"", p1857);
}
static inline void setZero4__9hkVector4Fv_inl4(hkVector4 *p2855) {
    setZero4__9hkVector4Fv_inl3(p2855);
}
extern "C" void setZero4__9hkVector4Fv(hkVector4 *a0) {
    setZero4__9hkVector4Fv_inl4(a0);
}

#ifdef NON_MATCHING
// 0x8035B75C, size 0x24, hkVector4::setAdd4. Compiles, but does not match the original code.
extern "C" void setAdd4__9hkVector4FRC9hkVector4RC9hkVector4(hkVector4 *a0, const hkVector4 *a1, const hkVector4 *a2) {
    a0->m_quad.m_a = a1->m_quad.m_a + a2->m_quad.m_a;
    a0->m_quad.m_b = a1->m_quad.m_b + a2->m_quad.m_b;
}
#endif

#ifdef NON_MATCHING
// 0x8035B780, size 0x24, hkVector4::mul4. Compiles, but does not match the original code.
extern "C" void mul4__9hkVector4FRC9hkVector4(hkVector4 *a0, const hkVector4 *a1) {
    a0->m_quad.m_a = a0->m_quad.m_a * a1->m_quad.m_a;
    a0->m_quad.m_b = a0->m_quad.m_b * a1->m_quad.m_b;
}
#endif

#ifdef NON_MATCHING
// 0x8035B7A4, size 0x24, hkVector4::setMul4. Compiles, but does not match the original code.
extern "C" void setMul4__9hkVector4FRC9hkVector4RC9hkVector4(hkVector4 *a0, const hkVector4 *a1, const hkVector4 *a2) {
    a0->m_quad.m_a = a1->m_quad.m_a * a2->m_quad.m_a;
    a0->m_quad.m_b = a1->m_quad.m_b * a2->m_quad.m_b;
}
#endif

#ifdef NON_MATCHING
// 0x8035B7C8, size 0x2C, hkVector4::setAddMul4. Compiles, but does not match the original code.
extern "C" void setAddMul4__9hkVector4FRC9hkVector4RC9hkVector4RCf(hkVector4 *a0, const hkVector4 *a1, const hkVector4 *a2, const float *a3) {
    __vec2x32float__ t1 = ps_merge00(*a3, *a3);
    a0->m_quad.m_a = a2->m_quad.m_a * t1 + a1->m_quad.m_a;
    a0->m_quad.m_b = a2->m_quad.m_b * t1 + a1->m_quad.m_b;
}
#endif

#ifdef NON_MATCHING
// 0x8035B7F4, size 0x4C, hkMath::sqrt. Compiles, but does not match the original code.
extern "C" float sqrt__6hkMathFf(float a1) {
    float t1 = (float)__frsqrte(a1);
    float t2 = (1.0f - a1 * (t1 * t1)) * (0.5f * t1) + t1;
    return (float)__fsel(a1, a1 * (float)__fsel(t2, t2, 0.0), *(float *)hkInfinity);
}
#endif

// 0x8035B840, size 0x8, hkVector4Comparison::getMask
extern "C" int getMask__19hkVector4ComparisonCFv(void *self) {
    return *(int *)self;
}

#ifdef NON_MATCHING
// 0x8035B848, size 0x70, hkVector4::_setRotatedInverseDir. Compiles, but does not match the original code.
extern "C" void _setRotatedInverseDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *a0, const hkRotation *a1, const hkVector4 *a2) {
    __vec2x32float__ t1 = ps_merge11(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    a0->m_quad.m_a = ps_merge00(a1->m_col0.m_quad.m_b, a1->m_col1.m_quad.m_b) * t3 + (ps_merge11(a1->m_col0.m_quad.m_a, a1->m_col1.m_quad.m_a) * t1 + ps_muls0(ps_merge00(a1->m_col0.m_quad.m_a, a1->m_col1.m_quad.m_a), t2));
    a0->m_quad.m_b = a1->m_col2.m_quad.m_b * t3 + (ps_merge10(a1->m_col2.m_quad.m_a, a1->m_col2.m_quad.m_a) * t1 + ps_muls0(a1->m_col2.m_quad.m_a, t2));
}
#endif

#ifdef NON_MATCHING
// 0x8035B8B8, size 0x70, hkVector4::setRotatedInverseDir. Compiles, but does not match the original code.
extern "C" void setRotatedInverseDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *a0, const hkRotation *a1, const hkVector4 *a2) {
    __vec2x32float__ t1 = ps_merge11(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    a0->m_quad.m_a = ps_merge00(a1->m_col0.m_quad.m_b, a1->m_col1.m_quad.m_b) * t3 + (ps_merge11(a1->m_col0.m_quad.m_a, a1->m_col1.m_quad.m_a) * t1 + ps_muls0(ps_merge00(a1->m_col0.m_quad.m_a, a1->m_col1.m_quad.m_a), t2));
    a0->m_quad.m_b = a1->m_col2.m_quad.m_b * t3 + (ps_merge10(a1->m_col2.m_quad.m_a, a1->m_col2.m_quad.m_a) * t1 + ps_muls0(a1->m_col2.m_quad.m_a, t2));
}
#endif

// 0x8035B928, size 0x78, hkVector4::compareGreaterThan4
extern "C" int compareGreaterThan4__9hkVector4CFRC9hkVector4(hkVector4 *a0, const hkVector4 *a1) {
    int v1 = *(float *)((char *)a1 + 0x4) < *(float *)((char *)a0 + 0x4) ? 4 : 0;
    int v2 = *(float *)a1 < *(float *)a0 ? 8 : 0;
    int v3 = *(float *)((char *)a1 + 0x8) < *(float *)((char *)a0 + 0x8) ? 2 : 0;
    return *(float *)((char *)a1 + 0xc) < *(float *)((char *)a0 + 0xc) | (v2 | v1 | v3);
}

#ifdef NON_MATCHING
// 0x8035B9A0, size 0x38, hkVector4::setReciprocal4. Compiles, but does not match the original code.
extern "C" void setReciprocal4__9hkVector4FRC9hkVector4(hkVector4 *a0, const hkVector4 *a1) {
    __vec2x32float__ t1 = ps_res(a1->m_quad.m_a);
    __vec2x32float__ t2 = ps_res(a1->m_quad.m_b);
    a0->m_quad.m_a = ps_nmsub(t1, a1->m_quad.m_a, *(__vec2x32float__ *)"\077\200\000\000\077\200\000") * t1 + t1;
    a0->m_quad.m_b = ps_nmsub(t2, a1->m_quad.m_b, *(__vec2x32float__ *)"\077\200\000\000\077\200\000") * t2 + t2;
}
#endif
