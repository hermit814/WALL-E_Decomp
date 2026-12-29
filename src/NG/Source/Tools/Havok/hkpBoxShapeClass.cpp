#include "hk.h"

extern const hkClass hkpConvexShapeClass;

//
// hkpBoxShape
//
static void finishLoadedObjecthkpBoxShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpBoxShape(f);
}

static void cleanupLoadedObjecthkpBoxShape(void *p) { static_cast<hkpBoxShape *>(p)->~hkpBoxShape(); }

static const void *getVtablehkpBoxShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpBoxShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBoxShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpBoxShapeTypeInfo;

const hkTypeInfo hkpBoxShapeTypeInfo("hkpBoxShape", finishLoadedObjecthkpBoxShape, cleanupLoadedObjecthkpBoxShape, getVtablehkpBoxShape());

const hkInternalClassMember hkpBoxShape::Members[] = {
    { "halfExtents", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpBoxShape, m_halfExtents), 0 },
};

extern const hkClass hkpBoxShapeClass;

const hkClass hkpBoxShapeClass(
    "hkpBoxShape",
    &hkpConvexShapeClass, // parent
    sizeof(hkpBoxShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpBoxShape::Members), // members
    HK_COUNT_OF(hkpBoxShape::Members),
    0, // defaults
    0, // attributes
    0);
