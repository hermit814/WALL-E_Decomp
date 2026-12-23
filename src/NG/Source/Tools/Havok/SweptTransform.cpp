// SweptTransform.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int hkQuadReal0000[];
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
#endif

// 0x80346ED8, size 0xC, hkVector4::getZero
extern "C" int getZero__9hkVector4Fv(void) {
    return (int)&hkQuadReal0000;
}

#ifdef NON_MATCHING
// 0x80346EE4, size 0x44, hkVector4::setCross. Compiles, but does not match the original code.
extern "C" void setCross__9hkVector4FRC9hkVector4RC9hkVector4(hkVector4 *a0, const hkVector4 *a1, const hkVector4 *a2) {
    __vec2x32float__ t1 = ps_msub(a1->m_quad.m_a, ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8)), a2->m_quad.m_a * ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8)));
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(a1->m_quad.m_a, ps_merge10(a2->m_quad.m_a, a2->m_quad.m_a), ps_muls0(a2->m_quad.m_a, a1->m_quad.m_a)), t1));
    a0->m_quad.m_b = t2;
    a0->m_quad.m_a = ps_merge11(t1, t2);
}
#endif
