// hkVector4.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int hkVector4isOk__FPCfi(const float *, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
#endif

#ifdef NON_MATCHING
// 0x8035A710, size 0x64, hkVector4::setTransformedPos. Compiles, but does not match the original code.
extern "C" void setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4(hkVector4 *a0, const hkTransform *a1, const hkVector4 *a2) {
    __vec2x32float__ t1 = ps_merge11(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    a0->m_quad.m_a = a1->m_rotation.m_col2.m_quad.m_a * t3 + (a1->m_rotation.m_col1.m_quad.m_a * t1 + (a1->m_rotation.m_col0.m_quad.m_a * t2 + a1->m_translation.m_quad.m_a));
    a0->m_quad.m_b = a1->m_rotation.m_col2.m_quad.m_b * t3 + (a1->m_rotation.m_col1.m_quad.m_b * t1 + (a1->m_rotation.m_col0.m_quad.m_b * t2 + a1->m_translation.m_quad.m_b));
}
#endif

// 0x8035A774, size 0xA8, TODO: setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4
#ifdef NON_MATCHING
// 0x8035A81C, size 0x58, hkVector4::setRotatedDir. Compiles, but does not match the original code.
extern "C" void setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *a0, const hkRotation *a1, const hkVector4 *a2) {
    __vec2x32float__ t1 = ps_merge11(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    a0->m_quad.m_a = a1->m_col2.m_quad.m_a * t3 + (a1->m_col1.m_quad.m_a * t1 + ps_muls0(a1->m_col0.m_quad.m_a, t2));
    a0->m_quad.m_b = a1->m_col2.m_quad.m_b * t3 + (a1->m_col1.m_quad.m_b * t1 + ps_muls0(a1->m_col0.m_quad.m_b, t2));
}
#endif

// 0x8035A874, size 0x64, TODO: hkVector4isOk__FPCfi
// 0x8035A8D8, size 0x8, hkVector4::isOk3
extern "C" int isOk3__9hkVector4CFv(hkVector4 *self) {
    return hkVector4isOk__FPCfi((const float *)self, 3);
}

#ifdef NON_MATCHING
// 0x8035A8E0, size 0x58, hkVector4::setMul3. Compiles, but does not match the original code.
extern "C" void setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4(hkVector4 *a0, const hkMatrix3 *a1, const hkVector4 *a2) {
    __vec2x32float__ t1 = ps_merge11(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    a0->m_quad.m_a = a1->m_col2.m_quad.m_a * t3 + (a1->m_col1.m_quad.m_a * t1 + ps_muls0(a1->m_col0.m_quad.m_a, t2));
    a0->m_quad.m_b = a1->m_col2.m_quad.m_b * t3 + (a1->m_col1.m_quad.m_b * t1 + ps_muls0(a1->m_col0.m_quad.m_b, t2));
}
#endif
