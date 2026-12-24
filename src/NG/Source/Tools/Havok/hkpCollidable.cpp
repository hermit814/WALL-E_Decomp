// hkpCollidable.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x8036B1B0, size 0x8, hkpListShape::getNumChildShapes
extern "C" int getNumChildShapes__12hkpListShapeCFv(hkpListShape *self) {
    return self->m_childInfo.m_size;
}

// 0x8036B1B8, size 0x1C, hkpCollidable::BoundingVolumeData::constructor
extern "C" void *__ct__Q213hkpCollidable18BoundingVolumeDataFv(hkpCollidable::BoundingVolumeData *self) {
    self->m_numChildShapeAabbs = 0;
    self->m_childShapeAabbs = 0;
    self->m_min[0] = 1;
    self->m_max[0] = 0;
    return self;
}
