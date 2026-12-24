// vector3util.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x8035B9D8, size 0x64, hkVector4::_setTransformedPos: defined inline in a header, emitted at the end of this file
// 0x8035BA3C, size 0x10C, hkVector4Util::transformPoints: defined inline in a header, emitted at the end of this file
// 0x8035BB48, size 0x10C, hkVector4Util::mul4xyz1Points: defined inline in a header, emitted at the end of this file

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(hkVector4Util *p, const hkTransform &a0, const hkVector4 *a1, int a2, hkVector4 *a3) { p->hkVector4Util::mul4xyz1Points(a0, a1, a2, a3); }
void emit_1(hkVector4Util *p, const hkTransform &a0, const hkVector4 *a1, int a2, hkVector4 *a3) { p->hkVector4Util::transformPoints(a0, a1, a2, a3); }
void emit_2(hkVector4 *p, const hkTransform &a0, const hkVector4 &a1) { p->hkVector4::_setTransformedPos(a0, a1); }
#pragma dont_inline reset
