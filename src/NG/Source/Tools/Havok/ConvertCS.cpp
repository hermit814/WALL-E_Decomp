// ConvertCS.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void setAxisAngle__12hkQuaternionFRC9hkVector4f(hkQuaternion *, const hkVector4 *, float);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
typedef struct xE16 { char b[16]; } xE16;
#endif

// 0x80346B54, size 0x30, hkQuaternion::constructor
extern "C" void *__ct__12hkQuaternionFRC9hkVector4f(hkQuaternion *self, const hkVector4 *a1, float a2) {
    setAxisAngle__12hkQuaternionFRC9hkVector4f(self, a1, a2);
    return self;
}

// 0x80346B84, size 0x4, hkMatrix3::constructor
extern "C" void *__ct__9hkMatrix3Fv(hkMatrix3 *self) {
    return self;
}

#ifdef NON_MATCHING
// 0x80346B88, size 0x14, hkMatrix3::__cl. Compiles, but does not match the original code.
extern "C" int __cl__9hkMatrix3Fii(hkMatrix3 *a0, int a1, int a2) {
    return (a1 << 2) + (int)((char *)&((xE16 *)a0)[a2]);
}
#endif

#ifdef NON_MATCHING
// 0x80346B9C, size 0x58, hkVector4::_setMul3. Compiles, but does not match the original code.
extern "C" void _setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4(hkVector4 *a0, const hkMatrix3 *a1, const hkVector4 *a2) {
    __vec2x32float__ t1 = ps_merge11(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a2->m_quad.m_a, a2->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    a0->m_quad.m_a = a1->m_col2.m_quad.m_a * t3 + (a1->m_col1.m_quad.m_a * t1 + ps_muls0(a1->m_col0.m_quad.m_a, t2));
    a0->m_quad.m_b = a1->m_col2.m_quad.m_b * t3 + (a1->m_col1.m_quad.m_b * t1 + ps_muls0(a1->m_col0.m_quad.m_b, t2));
}
#endif
