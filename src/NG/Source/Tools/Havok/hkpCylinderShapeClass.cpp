#include "hk.h"

extern const hkClass hkpConvexShapeClass;

//
// hkpCylinderShape
//
static const hkInternalClassEnumItem hkpCylinderShapeVertexIdEncodingEnumItems[] = {
    { 7, "VERTEX_ID_ENCODING_IS_BASE_A_SHIFT" },
    { 6, "VERTEX_ID_ENCODING_SIN_SIGN_SHIFT" },
    { 5, "VERTEX_ID_ENCODING_COS_SIGN_SHIFT" },
    { 4, "VERTEX_ID_ENCODING_IS_SIN_LESSER_SHIFT" },
    { 15, "VERTEX_ID_ENCODING_VALUE_MASK" },
};

static const hkInternalClassEnum hkpCylinderShapeEnums[] = {
    { "VertexIdEncoding", hkpCylinderShapeVertexIdEncodingEnumItems, 5, 0, 0 },
};

static void finishLoadedObjecthkpCylinderShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpCylinderShape(f);
}

static void cleanupLoadedObjecthkpCylinderShape(void *p) { static_cast<hkpCylinderShape *>(p)->~hkpCylinderShape(); }

static const void *getVtablehkpCylinderShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpCylinderShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpCylinderShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpCylinderShapeTypeInfo;

const hkTypeInfo hkpCylinderShapeTypeInfo("hkpCylinderShape", finishLoadedObjecthkpCylinderShape, cleanupLoadedObjecthkpCylinderShape, getVtablehkpCylinderShape());

const hkInternalClassMember hkpCylinderShape::Members[] = {
    { "cylRadius", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCylinderShape, m_cylRadius), 0 },
    { "cylBaseRadiusFactorForHeightFieldCollisions", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCylinderShape, m_cylBaseRadiusFactorForHeightFieldCollisions), 0 },
    { "vertexA", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCylinderShape, m_vertexA), 0 },
    { "vertexB", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCylinderShape, m_vertexB), 0 },
    { "perpendicular1", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCylinderShape, m_perpendicular1), 0 },
    { "perpendicular2", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCylinderShape, m_perpendicular2), 0 },
};

namespace {
struct hkpCylinderShape_DefaultStruct {
    int s_defaultOffsets[6];
    float m_cylBaseRadiusFactorForHeightFieldCollisions;
};
const hkpCylinderShape_DefaultStruct hkpCylinderShape_Default = {
    { -1, HK_OFFSET_OF(hkpCylinderShape_DefaultStruct, m_cylBaseRadiusFactorForHeightFieldCollisions), -1, -1, -1, -1 },
    0.8f
};
}

extern const hkClass hkpCylinderShapeClass;

const hkClass hkpCylinderShapeClass(
    "hkpCylinderShape",
    &hkpConvexShapeClass, // parent
    sizeof(hkpCylinderShape),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpCylinderShapeEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpCylinderShape::Members), // members
    HK_COUNT_OF(hkpCylinderShape::Members),
    &hkpCylinderShape_Default, // defaults
    0, // attributes
    0);
