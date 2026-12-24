// hkpFastMeshShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[13]; const unsigned char pool_0000[13] = { 104, 107, 112, 77, 101, 115, 104, 83, 104, 97, 112, 101, 0 };
// 0x80378E60, size 0x3A8, hkpMeshShape::destructor: defined inline in the class, emitted by instances_hkpFastMeshShape below
// 0x80379208, size 0x8, TODO: @16@getCollisionFilterInfo__12hkpMeshShapeCFUi
// 0x80379210, size 0x8, TODO: @16@getNextKey__12hkpMeshShapeCFUi
// 0x80379218, size 0x8, TODO: @16@getFirstKey__12hkpMeshShapeCFv

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpFastMeshShape(void *p) {
    ((hkpMeshShape *)p)->hkpMeshShape::~hkpMeshShape();
}
#pragma dont_inline reset
