// hkMatrix3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkMatrix3_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" void setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(hkMatrix3 *a0, const hkMatrix3 *a1, const hkRotation *a2);
extern "C" void setMul__9hkMatrix3FRC9hkMatrix3RC9hkMatrix3(hkMatrix3 *, const hkMatrix3 *, const hkMatrix3 *);
#ifdef NON_MATCHING
extern "C" void setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *a0, const hkMatrix3 *a1);
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
#endif

// 0x8034D4B8, size 0x34, hkMatrix3::transpose
extern "C" void transpose__9hkMatrix3Fv(hkMatrix3 *a0) {
    float t1 = *(float *)((char *)a0 + 0x10);
    float t2 = *(float *)((char *)a0 + 0x20);
    float t3 = *(float *)((char *)a0 + 0x24);
    *(float *)((char *)a0 + 0x10) = *(float *)((char *)a0 + 0x4);
    *(float *)((char *)a0 + 0x4) = t1;
    *(float *)((char *)a0 + 0x20) = *(float *)((char *)a0 + 0x8);
    *(float *)((char *)a0 + 0x8) = t2;
    *(float *)((char *)a0 + 0x24) = *(float *)((char *)a0 + 0x18);
    *(float *)((char *)a0 + 0x18) = t3;
}

#ifdef NON_MATCHING
// 0x8034D4EC, size 0xA8. Compiles, but does not match the original code.
extern "C" void hkMatrix3_setMulMat3Mat3(int a0, void *a1, int a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    int v4 = 2;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)a1;
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x8);
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x10);
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x18);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x20);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x28);
    int v5 = 32;
    do {
        v4--;
        __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)(a2 + v5), *(__vec2x32float__ *)(a2 + v5));
        __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)(a2 + v5), *(__vec2x32float__ *)(a2 + v5));
        __vec2x32float__ t3 = ps_merge00(*(float *)((char *)(a2 + v5) + 0x8), *(float *)((char *)(a2 + v5) + 0x8));
        *(__vec2x32float__ *)(a0 + v5) = *(__vec2x32float__ *)((char *)a1 + 0x20) * t3 + (*(__vec2x32float__ *)((char *)a1 + 0x10) * t1 + ps_muls0(*(__vec2x32float__ *)a1, t2));
        *(__vec2x32float__ *)((char *)(a0 + v5) + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x28) * t3 + (*(__vec2x32float__ *)((char *)a1 + 0x18) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x8), t2));
        v5 -= 16;
    } while (v4 >= 0);
}
#endif

// 0x8034D594, size 0x60, hkMatrix3::setTranspose
extern "C" void setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *a0, const hkMatrix3 *a1) {
    *(float *)a0 = *(float *)a1;
    *(float *)((char *)a0 + 0x14) = *(float *)((char *)a1 + 0x14);
    *(float *)((char *)a0 + 0x28) = *(float *)((char *)a1 + 0x28);
    *(float *)((char *)a0 + 0xc) = 0.0f;
    *(float *)((char *)a0 + 0x1c) = 0.0f;
    *(float *)((char *)a0 + 0x2c) = 0.0f;
    *(float *)((char *)a0 + 0x4) = *(float *)((char *)a1 + 0x10);
    *(float *)((char *)a0 + 0x10) = *(float *)((char *)a1 + 0x4);
    *(float *)((char *)a0 + 0x8) = *(float *)((char *)a1 + 0x20);
    *(float *)((char *)a0 + 0x20) = *(float *)((char *)a1 + 0x8);
    *(float *)((char *)a0 + 0x18) = *(float *)((char *)a1 + 0x24);
    *(float *)((char *)a0 + 0x24) = *(float *)((char *)a1 + 0x18);
}

// 0x8034D5F4, size 0xA8, hkMatrix3::setMul
static inline void f1__(const hkMatrix3 &m, const hkVector4 &v, hkVector4 &out) { out._setMul3(m, v); }
static inline void f2__(const hkVector4 &v, const hkMatrix3 &m, hkVector4 &out) { out._setMul3(m, v); }
static inline void f3__(const hkVector4 &v, hkVector4 &out, const hkMatrix3 &m) { out._setMul3(m, v); }
static inline void f4__(hkVector4 &out, const hkMatrix3 &m, const hkVector4 &v) { out._setMul3(m, v); }
struct M3__ : public hkMatrix3 {
    void n0(const hkMatrix3 &a, const hkMatrix3 &b) { hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { f1__(r, b.getColumn(i), getColumn(i)); i--; } while (i >= 0); }
    void n1(const hkMatrix3 &a, const hkMatrix3 &b) { hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { f2__(b.getColumn(i), r, getColumn(i)); i--; } while (i >= 0); }
    void n2(const hkMatrix3 &a, const hkMatrix3 &b) { hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { f3__(b.getColumn(i), getColumn(i), r); i--; } while (i >= 0); }
    void n3(const hkMatrix3 &a, const hkMatrix3 &b) { hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { f4__(getColumn(i), r, b.getColumn(i)); i--; } while (i >= 0); }
    void n4(const hkMatrix3 &a, const hkMatrix3 &b) { hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { (&m_col0)[i]._setMul3(r, (&b.m_col0)[i]); i--; } while (i >= 0); }
    void n5(const hkMatrix3 &a, const hkMatrix3 &b) { hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { (&m_col0)[i]._setRotatedDir((const hkRotation &)r, (&b.m_col0)[i]); i--; } while (i >= 0); }
    void n6(const hkMatrix3 &a, const hkMatrix3 &b) { hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { f1__(r, (&b.m_col0)[i], (&m_col0)[i]); i--; } while (i >= 0); }
    void n7(const hkMatrix3 &a, const hkMatrix3 &b) { hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { f4__((&m_col0)[i], r, (&b.m_col0)[i]); i--; } while (i >= 0); }
};
void hkMatrix3::setMul(const hkMatrix3 &a, const hkMatrix3 &b) {
    hkMatrix3 r; r.m_col0 = a.m_col0; r.m_col1 = a.m_col1; r.m_col2 = a.m_col2; int i = 2; do { f1__(r, b.getColumn(i), getColumn(i)); i--; } while (i >= 0);
}

// 0x8034D69C, size 0x64, hkMatrix3::changeBasis
extern "C" void changeBasis__9hkMatrix3FRC10hkRotation(hkMatrix3 *a0, const hkRotation *a1) {
    hkMatrix3 tmp1;
    setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(&tmp1, a0, a1);
    setMul__9hkMatrix3FRC9hkMatrix3RC9hkMatrix3(a0, a1, &tmp1);
}

#ifdef NON_MATCHING
// 0x8034D700, size 0xD8, hkMatrix3::setMulInverse. Compiles, but does not match the original code.
extern "C" void setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(hkMatrix3 *a0, const hkMatrix3 *a1, const hkRotation *a2) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkMatrix3 tmp1;
    setTranspose__9hkMatrix3FRC9hkMatrix3(&tmp1, a2);
    ((hkQuaternion *)&tmp2)->operator=(*(const hkQuaternion *)&a1->m_col0);
    ((hkQuaternion *)&tmp3)->operator=(*(const hkQuaternion *)&a1->m_col1);
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&a1->m_col2);
    int v5 = 32;
    for (int v6 = 2; v6 >= 0; v6--) {
        ((hkVector4 *)((char *)a0 + v5))->_setMul3(*a1, *(const hkVector4 *)((char *)&tmp1 + v5));
        v5 -= 16;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8034D7D8, size 0x2E4, hkMatrix3::isApproximatelyEqual. Compiles, but does not match the original code.
extern "C" int isApproximatelyEqual__9hkMatrix3CFRC9hkMatrix3f(hkMatrix3 *a0, const hkMatrix3 *a1, float a2) {
    hkVector4 tmp3[2];
    hkVector4 tmp2[2];
    hkVector4 tmp1[2];
    ((hkAt<0x10, hkVector4> *)tmp3)->m.setAll(a2);
    tmp3->m_quad.m_a = ps_abs(a0->m_col0.m_quad.m_a - a1->m_col0.m_quad.m_a);
    tmp3->m_quad.m_b = ps_abs(a0->m_col0.m_quad.m_b - a1->m_col0.m_quad.m_b);
    bool v8 = (((hkVector4 *)tmp3)->compareLessThanEqual4(((const hkAt<0x10, hkVector4> *)tmp3)->m) & 14) == 14 != 0;
    if (v8) {
        ((hkAt<0x10, hkVector4> *)tmp2)->m.setAll(a2);
        tmp2->m_quad.m_a = ps_abs(a0->m_col1.m_quad.m_a - a1->m_col1.m_quad.m_a);
        tmp2->m_quad.m_b = ps_abs(a0->m_col1.m_quad.m_b - a1->m_col1.m_quad.m_b);
        v8 = (((hkVector4 *)tmp2)->compareLessThanEqual4(((const hkAt<0x10, hkVector4> *)tmp2)->m) & 14) == 14 != 0;
    }
    bool v17;
    if (v8 != 0) {
        ((hkAt<0x10, hkVector4> *)tmp1)->m.setAll(a2);
        tmp1->m_quad.m_a = ps_abs(a0->m_col2.m_quad.m_a - a1->m_col2.m_quad.m_a);
        tmp1->m_quad.m_b = ps_abs(a0->m_col2.m_quad.m_b - a1->m_col2.m_quad.m_b);
        v17 = (((hkVector4 *)tmp1)->compareLessThanEqual4(((const hkAt<0x10, hkVector4> *)tmp1)->m) & 14) == 14 != 0;
    } else {
        v17 = v8 != 0;
    }
    return v17 << 24;
}
#endif

// 0x8034DABC, size 0x74, hkMatrix3::add
void hkMatrix3::add(const hkMatrix3 &a) {
    getColumn(0).add4(a.getColumn(0));
    getColumn(1).add4(a.getColumn(1));
    getColumn(2).add4(a.getColumn(2));
}

// 0x8034DB30, size 0x84, hkMatrix3::mul
void hkMatrix3::mul(const hkMatrix3 &a) {
    hkMatrix3 m;
    m.setMul(*this, a);
    *this = m;
}

// 0x8034DBB4, size 0x58, hkMatrix3::mul
extern "C" void mul__9hkMatrix3FRCf(hkMatrix3 *a0, const float *a1) {
    a0->m_col0.mul4(*a1);
    a0->m_col1.mul4(*a1);
    a0->m_col2.mul4(*a1);
}
