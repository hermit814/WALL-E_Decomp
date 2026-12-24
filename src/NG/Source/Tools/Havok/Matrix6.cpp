// Matrix6.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
#endif

// 0x80346BF4, size 0x10, hkVector4::setAll
extern "C" void setAll__9hkVector4Ff(hkVector4 *a0, float a1) {
    __vec2x32float__ t1 = ps_merge00(a1, a1);
    a0->m_quad.m_a = t1;
    a0->m_quad.m_b = t1;
}

// 0x80346C04, size 0x3C, hkMatrix3::__as: defined inline in a header, emitted at the end of this file
#ifdef NON_MATCHING
// 0x80346C40, size 0x28C, hkVector8::_setMul6. Compiles, but does not match the original code.
extern "C" void _setMul6__9hkVector8FRC9hkMatrix6RC9hkVector8(void *a0, void *a1, void *a2) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t2 = ps_merge11(*(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10));
    __vec2x32float__ t3 = ps_merge00(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t4 = ps_merge11(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t5 = ps_merge11(*(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10));
    __vec2x32float__ t6 = ps_merge00(*(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10));
    __vec2x32float__ t7 = ps_merge00(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t8 = ps_merge00(*(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10));
    __vec2x32float__ t9 = (__vec2x32float__)*(float *)((char *)a2 + 0x18);
    __vec2x32float__ t10 = *(__vec2x32float__ *)((char *)a1 + 0x20) * (__vec2x32float__)*(float *)((char *)a2 + 0x8) + (*(__vec2x32float__ *)((char *)a1 + 0x10) * t1 + ps_muls0(*(__vec2x32float__ *)a1, t3));
    __vec2x32float__ t11 = (__vec2x32float__)*(float *)((char *)a2 + 0x18);
    __vec2x32float__ t12 = *(__vec2x32float__ *)((char *)a1 + 0x80) * (__vec2x32float__)*(float *)((char *)a2 + 0x8) + (*(__vec2x32float__ *)((char *)a1 + 0x70) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x60), t7));
    __vec2x32float__ t13 = *(__vec2x32float__ *)((char *)a1 + 0x28) * (__vec2x32float__)*(float *)((char *)a2 + 0x8) + (*(__vec2x32float__ *)((char *)a1 + 0x18) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x8), t3));
    __vec2x32float__ t14 = *(__vec2x32float__ *)((char *)a1 + 0x88) * (__vec2x32float__)*(float *)((char *)a2 + 0x8) + (*(__vec2x32float__ *)((char *)a1 + 0x78) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x68), t7));
    tmp1._setMul3(*(const hkMatrix3 *)a1, *(const hkVector4 *)a2);
    tmp2._setMul3(((const hkAt<0x60, hkMatrix3> *)a1)->m, *(const hkVector4 *)a2);
    *(__vec2x32float__ *)a0 = *(__vec2x32float__ *)((char *)a1 + 0x50) * t9 + (*(__vec2x32float__ *)((char *)a1 + 0x40) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x30), t6)) + t10;
    *(__vec2x32float__ *)((char *)a0 + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x58) * t9 + (*(__vec2x32float__ *)((char *)a1 + 0x48) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x38), t6)) + t13;
    *(__vec2x32float__ *)((char *)a0 + 0x10) = *(__vec2x32float__ *)((char *)a1 + 0xb0) * t11 + (*(__vec2x32float__ *)((char *)a1 + 0xa0) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x90), t8)) + t12;
    *(__vec2x32float__ *)((char *)a0 + 0x18) = *(__vec2x32float__ *)((char *)a1 + 0xb8) * t11 + (*(__vec2x32float__ *)((char *)a1 + 0xa8) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x98), t8)) + t14;
}
#endif


// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(hkMatrix3 *p, const hkMatrix3 &a0) { p->hkMatrix3::operator=(a0); }
#pragma dont_inline reset
