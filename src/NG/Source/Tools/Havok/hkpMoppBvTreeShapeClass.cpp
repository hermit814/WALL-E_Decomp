#include "hk.h"

extern const hkClass hkpMoppCodeClass;
extern const hkClass hkpBvTreeShapeClass;
extern const hkClass hkpSingleShapeContainerClass;

//
// hkMoppBvTreeShapeBase
//
static const hkInternalClassMember hkMoppBvTreeShapeBaseClass_Members[] = {
    { "code", &hkpMoppCodeClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkMoppBvTreeShapeBase, m_code), 0 },
    { "moppData", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkMoppBvTreeShapeBase, m_moppData), 0 },
    { "moppDataSize", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkMoppBvTreeShapeBase, m_moppDataSize), 0 },
    { "codeInfoCopy", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkMoppBvTreeShapeBase, m_codeInfoCopy), 0 },
};

extern const hkClass hkMoppBvTreeShapeBaseClass;

const hkClass hkMoppBvTreeShapeBaseClass(
    "hkMoppBvTreeShapeBase",
    &hkpBvTreeShapeClass, // parent
    sizeof(hkMoppBvTreeShapeBase),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkMoppBvTreeShapeBaseClass_Members), // members
    HK_COUNT_OF(hkMoppBvTreeShapeBaseClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpMoppBvTreeShape
//
static void finishLoadedObjecthkpMoppBvTreeShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpMoppBvTreeShape(f);
}

static void cleanupLoadedObjecthkpMoppBvTreeShape(void *p) { static_cast<hkpMoppBvTreeShape *>(p)->~hkpMoppBvTreeShape(); }

static const void *getVtablehkpMoppBvTreeShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpMoppBvTreeShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMoppBvTreeShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpMoppBvTreeShapeTypeInfo;

const hkTypeInfo hkpMoppBvTreeShapeTypeInfo("hkpMoppBvTreeShape", finishLoadedObjecthkpMoppBvTreeShape, cleanupLoadedObjecthkpMoppBvTreeShape, getVtablehkpMoppBvTreeShape());

const hkInternalClassMember hkpMoppBvTreeShape::Members[] = {
    { "child", &hkpSingleShapeContainerClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMoppBvTreeShape, m_child), 0 },
    { "childSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpMoppBvTreeShape, m_childSize), 0 },
};

extern const hkClass hkpMoppBvTreeShapeClass;

const hkClass hkpMoppBvTreeShapeClass(
    "hkpMoppBvTreeShape",
    &hkMoppBvTreeShapeBaseClass, // parent
    sizeof(hkpMoppBvTreeShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpMoppBvTreeShape::Members), // members
    HK_COUNT_OF(hkpMoppBvTreeShape::Members),
    0, // defaults
    0, // attributes
    0);
