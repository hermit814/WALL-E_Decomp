// SweptTransform.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x80346ED8, size 0xC, hkVector4::getZero
extern "C" int getZero__9hkVector4Fv(void) {
    return (int)&hkQuadReal0000;
}

// 0x80346EE4, size 0x44, hkVector4::setCross: defined inline in a header, emitted at the end of this file

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(hkVector4 *p, const hkVector4 &a0, const hkVector4 &a1) { p->hkVector4::setCross(a0, a1); }
#pragma dont_inline reset
