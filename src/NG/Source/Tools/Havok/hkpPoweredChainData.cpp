// hkpPoweredChainData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x803C1390, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpPoweredChainData below
// 0x803C1398, size 0x20, hkVector4::setNeg3: defined inline in a header, emitted at the end of this file

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpPoweredChainData(void *p) {
    ((const hkArray<hkpEntity *> *)p)->getSize();
}
#pragma dont_inline reset

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(hkVector4 *p, const hkVector4 &a0) { p->hkVector4::setNeg3(a0); }
#pragma dont_inline reset
