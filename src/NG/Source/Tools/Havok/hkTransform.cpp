// hkTransform.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
extern "C" void setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *, const hkMatrix3 *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
extern "C" hkBool isApproximatelyEqual__9hkMatrix3CFRC9hkMatrix3f(hkMatrix3 *, const hkMatrix3 *, float);
#endif

// 0x803591F0, size 0xBC, hkTransform::setInverse
void hkTransform::setInverse(const hkTransform &t) {
    m_rotation.setTranspose(t.m_rotation);
    hkVector4 n;
    n.setNeg4(t.m_translation);
    m_translation._setRotatedDir(m_rotation, n);
}

// 0x803592AC, size 0xC0, hkTransform::setMul
struct T3__ : public hkTransform {
    void m0(const hkTransform &a, const hkTransform &b) { hkRotation r; r.m_col0 = a.m_rotation.m_col0; r.m_col1 = a.m_rotation.m_col1; r.m_col2 = a.m_rotation.m_col2; int i = 3; do { getColumn(i)._setMul3(r, b.getColumn(i)); i--; } while (i >= 0); m_translation.add3clobberW(a.m_translation); }
    void m2(const hkTransform &a, const hkTransform &b) { hkRotation r; r.m_col0 = a.m_rotation.m_col0; r.m_col1 = a.m_rotation.m_col1; r.m_col2 = a.m_rotation.m_col2; int i = 3; do { getColumn(i)._setMul3(r, b.getColumn(i)); i--; } while (i >= 0); }
    void m1(const hkTransform &a, const hkTransform &b) { hkRotation r; r.m_col0 = a.m_rotation.m_col0; r.m_col1 = a.m_rotation.m_col1; r.m_col2 = a.m_rotation.m_col2; for (int i = 3; i >= 0; i--) { getColumn(i)._setMul3(r, b.getColumn(i)); } m_translation.add4(a.m_translation); }
    void m3(const hkTransform &a, const hkTransform &b) { hkRotation r; r.m_col0 = a.m_rotation.m_col0; r.m_col1 = a.m_rotation.m_col1; r.m_col2 = a.m_rotation.m_col2; int i = 3; do { getColumn(i)._setRotatedDir(r, b.getColumn(i)); i--; } while (i >= 0); m_translation.add4(a.m_translation); }
};
void hkTransform::setMul(const hkTransform &a, const hkTransform &b) {
    ((T3__ *)this)->m0(a, b);
}

#ifdef NON_MATCHING
// 0x8035936C, size 0x17C, hkTransform::setMulInverseMul. Compiles, but does not match the original code.
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *a0, const hkTransform *a1, const hkTransform *a2) {
    hkVector4 tmp1[3];
    hkVector4 tmp2;
    ((hkVector4 *)tmp1)->operator=(a1->m_rotation.m_col0);
    ((hkVector4 *)((char *)tmp1 + 0x10))->operator=(a1->m_rotation.m_col1);
    ((hkVector4 *)((char *)tmp1 + 0x20))->operator=(a1->m_rotation.m_col2);
    int v3 = 32;
    for (int v4 = 2; v4 >= 0; v4--) {
        __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)((char *)a2 + v3), *(__vec2x32float__ *)((char *)a2 + v3));
        __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)((char *)a2 + v3), *(__vec2x32float__ *)((char *)a2 + v3));
        __vec2x32float__ t3 = a1->m_rotation.m_col2.m_quad.m_b * (__vec2x32float__)*(float *)((char *)a2 + v3 + 0x8) + (ps_merge10(*(__vec2x32float__ *)((char *)tmp1 + 0x20), *(__vec2x32float__ *)((char *)tmp1 + 0x20)) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)tmp1 + 0x20), t2));
        *(__vec2x32float__ *)((char *)a0 + v3) = ps_merge00(a1->m_rotation.m_col0.m_quad.m_b, *(__vec2x32float__ *)((char *)tmp1 + 0x18)) * (__vec2x32float__)*(float *)((char *)a2 + v3 + 0x8) + (ps_merge11(tmp1->m_quad.m_a, *(__vec2x32float__ *)((char *)tmp1 + 0x10)) * t1 + ps_muls0(ps_merge00(tmp1->m_quad.m_a, *(__vec2x32float__ *)((char *)tmp1 + 0x10)), t2));
        *(__vec2x32float__ *)((char *)a0 + v3 + 0x8) = t3;
        v3 -= 16;
    }
    tmp2.m_quad.m_b = a2->m_translation.m_quad.m_b - a1->m_translation.m_quad.m_b;
    tmp2.m_quad.m_a = a2->m_translation.m_quad.m_a - a1->m_translation.m_quad.m_a;
    a0->m_translation._setRotatedInverseDir(a1->m_rotation, tmp2);
}
#endif

#ifdef NON_MATCHING
// 0x803594E8, size 0x164, hkTransform::isApproximatelyEqual. Compiles, but does not match the original code.
extern "C" void isApproximatelyEqual__11hkTransformCFRC11hkTransformf(hkTransform *a0, const hkTransform *a1, float a2) {
    hkVector4 tmp1[2];
    bool t1 = (signed char)((unsigned int)isApproximatelyEqual__9hkMatrix3CFRC9hkMatrix3f((hkMatrix3 *)a0, (const hkMatrix3 *)a1, a2) >> 24) != 0;
    bool v6;
    if (t1) {
        ((hkAt<0x10, hkVector4> *)tmp1)->m.setAll(a2);
        tmp1->m_quad.m_a = ps_abs(a0->m_translation.m_quad.m_a - a1->m_translation.m_quad.m_a);
        tmp1->m_quad.m_b = ps_abs(a0->m_translation.m_quad.m_b - a1->m_translation.m_quad.m_b);
        v6 = (((hkVector4 *)tmp1)->compareLessThanEqual4(((const hkAt<0x10, hkVector4> *)tmp1)->m) & 14) == 14 != 0;
    } else {
        v6 = t1;
    }
}
#endif
