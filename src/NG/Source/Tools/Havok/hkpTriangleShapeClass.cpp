#include "hk.h"

extern const hkClassEnum *hkpWeldingUtilityWeldingTypeEnum;
extern const hkClass hkpConvexShapeClass;

//
// hkpTriangleShape
//
static void finishLoadedObjecthkpTriangleShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpTriangleShape(f);
}

static void cleanupLoadedObjecthkpTriangleShape(void *p) { static_cast<hkpTriangleShape *>(p)->~hkpTriangleShape(); }

static const void *getVtablehkpTriangleShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpTriangleShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpTriangleShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpTriangleShapeTypeInfo;

const hkTypeInfo hkpTriangleShapeTypeInfo("hkpTriangleShape", finishLoadedObjecthkpTriangleShape, cleanupLoadedObjecthkpTriangleShape, getVtablehkpTriangleShape());

const hkInternalClassMember hkpTriangleShape::Members[] = {
    { "weldingInfo", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTriangleShape, m_weldingInfo), 0 },
    { "weldingType", 0, hkpWeldingUtilityWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpTriangleShape, m_weldingType), 0 },
    { "isExtruded", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTriangleShape, m_isExtruded), 0 },
    { "vertexA", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTriangleShape, m_vertexA), 0 },
    { "vertexB", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTriangleShape, m_vertexB), 0 },
    { "vertexC", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTriangleShape, m_vertexC), 0 },
    { "extrusion", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTriangleShape, m_extrusion), 0 },
};

namespace {
struct hkpTriangleShape_DefaultStruct {
    int s_defaultOffsets[7];
    unsigned char m_weldingType;
};
const hkpTriangleShape_DefaultStruct hkpTriangleShape_Default = {
    { -1, HK_OFFSET_OF(hkpTriangleShape_DefaultStruct, m_weldingType), -1, -1, -1, -1, -1 },
    6
};
}

extern const hkClass hkpTriangleShapeClass;

const hkClass hkpTriangleShapeClass(
    "hkpTriangleShape",
    &hkpConvexShapeClass, // parent
    sizeof(hkpTriangleShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpTriangleShape::Members), // members
    HK_COUNT_OF(hkpTriangleShape::Members),
    &hkpTriangleShape_Default, // defaults
    0, // attributes
    0);
