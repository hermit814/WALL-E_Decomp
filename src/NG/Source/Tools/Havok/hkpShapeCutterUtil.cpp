// hkpShapeCutterUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x8038E1F4, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpShapeCutterUtil below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpShapeCutterUtil(void *p) {
    ((hkInplaceArray<hkVector4, 6> *)p)->~hkInplaceArray();
}
#pragma dont_inline reset
