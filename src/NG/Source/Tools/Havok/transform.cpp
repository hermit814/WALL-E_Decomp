// transform.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_transform_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *(volatile __vec2x32float__ *)d = 0.0f;
}
// 0x8035B61C, size 0xAC, hkTransform::constructor: defined inline in a header, emitted at the end of this file
// 0x8035B6C8, size 0x6C, hkTransform::setIdentity: defined inline in a header, emitted at the end of this file

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(hkTransform *p, const hkTransform &a0) { ::new (p) hkTransform(a0); }
void emit_1(hkTransform *p) { p->hkTransform::setIdentity(); }
#pragma dont_inline reset
