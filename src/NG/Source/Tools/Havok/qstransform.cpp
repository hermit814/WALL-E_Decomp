// qstransform.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_qstransform_0(volatile float *f, volatile double *d) {
    *f = 1.0f;
}
// 0x8035B594, size 0x2C, hkVector4::addMul4: defined inline in a header, emitted at the end of this file
// 0x8035B5C0, size 0x44, hkVector4::setInterpolate4: defined inline in a header, emitted at the end of this file
// 0x8035B604, size 0x18, TODO: __sinit_\qstransform_cpp

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(hkVector4 *p, const float &a0, const hkVector4 &a1) { p->hkVector4::addMul4(a0, a1); }
void emit_1(hkVector4 *p, const hkVector4 &a0, const hkVector4 &a1, const float &a2) { p->hkVector4::setInterpolate4(a0, a1, a2); }
#pragma dont_inline reset
