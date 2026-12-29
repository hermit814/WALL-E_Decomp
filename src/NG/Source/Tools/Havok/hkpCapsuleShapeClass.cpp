#include "hk.h"

extern const hkClass hkpConvexShapeClass;

//
// hkpCapsuleShape
//
static const hkInternalClassEnumItem hkpCapsuleShapeRayHitTypeEnumItems[] = {
    { 0, "HIT_CAP0" },
    { 1, "HIT_CAP1" },
    { 2, "HIT_BODY" },
};

static const hkInternalClassEnum hkpCapsuleShapeEnums[] = {
    { "RayHitType", hkpCapsuleShapeRayHitTypeEnumItems, 3, 0, 0 },
};

static void finishLoadedObjecthkpCapsuleShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpCapsuleShape(f);
}

static void cleanupLoadedObjecthkpCapsuleShape(void *p) { static_cast<hkpCapsuleShape *>(p)->~hkpCapsuleShape(); }

static const void *getVtablehkpCapsuleShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpCapsuleShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpCapsuleShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpCapsuleShapeTypeInfo;

const hkTypeInfo hkpCapsuleShapeTypeInfo("hkpCapsuleShape", finishLoadedObjecthkpCapsuleShape, cleanupLoadedObjecthkpCapsuleShape, getVtablehkpCapsuleShape());

const hkInternalClassMember hkpCapsuleShape::Members[] = {
    { "vertexA", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCapsuleShape, m_vertexA), 0 },
    { "vertexB", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCapsuleShape, m_vertexB), 0 },
};

extern const hkClass hkpCapsuleShapeClass;

const hkClass hkpCapsuleShapeClass(
    "hkpCapsuleShape",
    &hkpConvexShapeClass, // parent
    sizeof(hkpCapsuleShape),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpCapsuleShapeEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpCapsuleShape::Members), // members
    HK_COUNT_OF(hkpCapsuleShape::Members),
    0, // defaults
    0, // attributes
    0);
