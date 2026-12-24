// ConvexConvexDeepCheck.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x803EA7D4, size 0x370, hkLocalArray<..>::destructor: instance of a class template, emitted by instances_ConvexConvexDeepCheck below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_ConvexConvexDeepCheck(void *p) {
    ((hkLocalArray<hkVector4> *)p)->~hkLocalArray();
}
#pragma dont_inline reset
