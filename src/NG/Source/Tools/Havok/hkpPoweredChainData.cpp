// hkpPoweredChainData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
#endif

// 0x803C1390, size 0x8, hkArray<..>::getSize: instance of a class template, made by instances_hkpPoweredChainData below
#ifdef NON_MATCHING
// 0x803C1398, size 0x20, hkVector4::setNeg3. Compiles, but does not match the original code.
extern "C" void setNeg3__9hkVector4FRC9hkVector4(hkVector4 *a0, const hkVector4 *a1) {
    a0->m_quad.m_a = ps_neg(a1->m_quad.m_a);
    a0->m_quad.m_b = ps_merge01(ps_neg(a1->m_quad.m_b), a1->m_quad.m_b);
}
#endif


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpPoweredChainData(void *p) {
    ((const hkArray<hkpEntity *> *)p)->getSize();
}
#pragma dont_inline reset
