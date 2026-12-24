// ConvertCS.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void setAxisAngle__12hkQuaternionFRC9hkVector4f(hkQuaternion *, const hkVector4 *, float);

// 0x80346B54, size 0x30, hkQuaternion::constructor
extern "C" void *__ct__12hkQuaternionFRC9hkVector4f(hkQuaternion *self, const hkVector4 *a1, float a2) {
    setAxisAngle__12hkQuaternionFRC9hkVector4f(self, a1, a2);
    return self;
}

// 0x80346B84, size 0x4, hkMatrix3::constructor
extern "C" void *__ct__9hkMatrix3Fv(hkMatrix3 *self) {
    return self;
}

// 0x80346B88, size 0x14, hkMatrix3::__cl: defined inline in a header, emitted at the end of this file
// 0x80346B9C, size 0x58, hkVector4::_setMul3: defined inline in a header, emitted at the end of this file

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(hkMatrix3 *p, int a0, int a1) { p->hkMatrix3::operator()(a0, a1); }
void emit_1(hkVector4 *p, const hkMatrix3 &a0, const hkVector4 &a1) { p->hkVector4::_setMul3(a0, a1); }
#pragma dont_inline reset
