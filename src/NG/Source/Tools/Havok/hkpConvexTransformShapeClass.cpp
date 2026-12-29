#include "hk.h"

extern const hkClass hkpSingleShapeContainerClass;
extern const hkClass hkpConvexShapeClass;

//
// hkpConvexTransformShape
//
static void finishLoadedObjecthkpConvexTransformShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpConvexTransformShape(f);
}

static void cleanupLoadedObjecthkpConvexTransformShape(void *p) { static_cast<hkpConvexTransformShape *>(p)->~hkpConvexTransformShape(); }

static const void *getVtablehkpConvexTransformShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpConvexTransformShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexTransformShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpConvexTransformShapeTypeInfo;

const hkTypeInfo hkpConvexTransformShapeTypeInfo("hkpConvexTransformShape", finishLoadedObjecthkpConvexTransformShape, cleanupLoadedObjecthkpConvexTransformShape, getVtablehkpConvexTransformShape());

const hkInternalClassMember hkpConvexTransformShape::Members[] = {
    { "childShape", &hkpSingleShapeContainerClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexTransformShape, m_childShape), 0 },
    { "childShapeSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpConvexTransformShape, m_childShapeSize), 0 },
    { "transform", 0, 0, hkClassMember::TYPE_TRANSFORM, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexTransformShape, m_transform), 0 },
};

extern const hkClass hkpConvexTransformShapeClass;

const hkClass hkpConvexTransformShapeClass(
    "hkpConvexTransformShape",
    &hkpConvexShapeClass, // parent
    sizeof(hkpConvexTransformShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpConvexTransformShape::Members), // members
    HK_COUNT_OF(hkpConvexTransformShape::Members),
    0, // defaults
    0, // attributes
    0);
