#include "hk.h"

extern const hkClass hkpConvexShapeClass;

//
// hkpSphereShape
//
static void finishLoadedObjecthkpSphereShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSphereShape(f);
}

static void cleanupLoadedObjecthkpSphereShape(void *p) { static_cast<hkpSphereShape *>(p)->~hkpSphereShape(); }

static const void *getVtablehkpSphereShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpSphereShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSphereShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpSphereShapeTypeInfo;

const hkTypeInfo hkpSphereShapeTypeInfo("hkpSphereShape", finishLoadedObjecthkpSphereShape, cleanupLoadedObjecthkpSphereShape, getVtablehkpSphereShape());

static const hkInternalClassMember hkpSphereShapeClass_Members[] = {
    { "pad16", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 3, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpSphereShape, m_pad16), 0 },
};

extern const hkClass hkpSphereShapeClass;

const hkClass hkpSphereShapeClass(
    "hkpSphereShape",
    &hkpConvexShapeClass, // parent
    sizeof(hkpSphereShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSphereShapeClass_Members), // members
    HK_COUNT_OF(hkpSphereShapeClass_Members),
    0, // defaults
    0, // attributes
    0);
