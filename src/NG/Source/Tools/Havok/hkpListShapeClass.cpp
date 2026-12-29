#include "hk.h"

extern const hkClass hkpShapeClass;
extern const hkClass hkpShapeCollectionClass;

//
// hkpListShape::ChildInfo
//
static void cleanupLoadedObjecthkpListShapeChildInfo(void *p) { static_cast<hkpListShape::ChildInfo *>(p)->~ChildInfo(); }

extern const hkTypeInfo hkpListShapeChildInfoTypeInfo;

const hkTypeInfo hkpListShapeChildInfoTypeInfo("hkpListShapeChildInfo", 0, cleanupLoadedObjecthkpListShapeChildInfo, 0);

static const hkInternalClassMember hkpListShape_ChildInfoClass_Members[] = {
    { "shape", &hkpShapeClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::ALIGN_16, HK_OFFSET_OF(hkpListShape::ChildInfo, m_shape), 0 },
    { "collisionFilterInfo", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpListShape::ChildInfo, m_collisionFilterInfo), 0 },
    { "shapeSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpListShape::ChildInfo, m_shapeSize), 0 },
    { "numChildShapes", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpListShape::ChildInfo, m_numChildShapes), 0 },
};

extern const hkClass hkpListShapeChildInfoClass;

const hkClass hkpListShapeChildInfoClass(
    "hkpListShapeChildInfo",
    0, // parent
    sizeof(hkpListShape::ChildInfo),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpListShape_ChildInfoClass_Members), // members
    HK_COUNT_OF(hkpListShape_ChildInfoClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpListShape
//
static void finishLoadedObjecthkpListShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpListShape(f);
}

static void cleanupLoadedObjecthkpListShape(void *p) { static_cast<hkpListShape *>(p)->~hkpListShape(); }

static const void *getVtablehkpListShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpListShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpListShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpListShapeTypeInfo;

const hkTypeInfo hkpListShapeTypeInfo("hkpListShape", finishLoadedObjecthkpListShape, cleanupLoadedObjecthkpListShape, getVtablehkpListShape());

static const hkInternalClassMember hkpListShapeClass_Members[] = {
    { "childInfo", &hkpListShapeChildInfoClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpListShape, m_childInfo), 0 },
    { "aabbHalfExtents", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpListShape, m_aabbHalfExtents), 0 },
    { "aabbCenter", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpListShape, m_aabbCenter), 0 },
    { "enabledChildren", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 8, 0, HK_OFFSET_OF(hkpListShape, m_enabledChildren), 0 },
};

extern const hkClass hkpListShapeClass;

const hkClass hkpListShapeClass(
    "hkpListShape",
    &hkpShapeCollectionClass, // parent
    sizeof(hkpListShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpListShapeClass_Members), // members
    HK_COUNT_OF(hkpListShapeClass_Members),
    0, // defaults
    0, // attributes
    0);
