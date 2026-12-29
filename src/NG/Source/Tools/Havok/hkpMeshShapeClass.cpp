#include "hk.h"

extern const hkClassEnum *hkpWeldingUtilityWeldingTypeEnum;
extern const hkClass hkpShapeCollectionClass;

//
// hkpMeshShape::Subpart
//
static const hkInternalClassEnumItem hkpMeshShapeIndexStridingTypeEnumItems[] = {
    { 0, "INDICES_INVALID" },
    { 1, "INDICES_INT16" },
    { 2, "INDICES_INT32" },
    { 3, "INDICES_MAX_ID" },
};

static const hkInternalClassEnumItem hkpMeshShapeMaterialIndexStridingTypeEnumItems[] = {
    { 0, "MATERIAL_INDICES_INVALID" },
    { 1, "MATERIAL_INDICES_INT8" },
    { 2, "MATERIAL_INDICES_INT16" },
    { 3, "MATERIAL_INDICES_MAX_ID" },
};

static const hkInternalClassEnum hkpMeshShapeEnums[] = {
    { "IndexStridingType", hkpMeshShapeIndexStridingTypeEnumItems, 4, 0, 0 },
    { "MaterialIndexStridingType", hkpMeshShapeMaterialIndexStridingTypeEnumItems, 4, 0, 0 },
};

const hkClassEnum *hkpMeshShapeIndexStridingTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpMeshShapeEnums[0]);

const hkClassEnum *hkpMeshShapeMaterialIndexStridingTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpMeshShapeEnums[1]);

static void cleanupLoadedObjecthkpMeshShapeSubpart(void *p) { static_cast<hkpMeshShape::Subpart *>(p)->~Subpart(); }

extern const hkTypeInfo hkpMeshShapeSubpartTypeInfo;

const hkTypeInfo hkpMeshShapeSubpartTypeInfo("hkpMeshShapeSubpart", 0, cleanupLoadedObjecthkpMeshShapeSubpart, 0);

static const hkInternalClassMember hkpMeshShape_SubpartClass_Members[] = {
    { "vertexBase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpMeshShape::Subpart, m_vertexBase), 0 },
    { "vertexStriding", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_vertexStriding), 0 },
    { "numVertices", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_numVertices), 0 },
    { "indexBase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpMeshShape::Subpart, m_indexBase), 0 },
    { "stridingType", 0, hkpMeshShapeIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_stridingType), 0 },
    { "materialIndexStridingType", 0, hkpMeshShapeIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_materialIndexStridingType), 0 },
    { "indexStriding", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_indexStriding), 0 },
    { "flipAlternateTriangles", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_flipAlternateTriangles), 0 },
    { "numTriangles", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_numTriangles), 0 },
    { "materialIndexBase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpMeshShape::Subpart, m_materialIndexBase), 0 },
    { "materialIndexStriding", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_materialIndexStriding), 0 },
    { "materialBase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpMeshShape::Subpart, m_materialBase), 0 },
    { "materialStriding", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_materialStriding), 0 },
    { "numMaterials", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_numMaterials), 0 },
    { "triangleOffset", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape::Subpart, m_triangleOffset), 0 },
};

namespace {
struct hkpMeshShapeSubpart_DefaultStruct {
    int s_defaultOffsets[15];
    int m_triangleOffset;
};
const hkpMeshShapeSubpart_DefaultStruct hkpMeshShapeSubpart_Default = {
    { -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, HK_OFFSET_OF(hkpMeshShapeSubpart_DefaultStruct, m_triangleOffset) },
    -1
};
}

extern const hkClass hkpMeshShapeSubpartClass;

const hkClass hkpMeshShapeSubpartClass(
    "hkpMeshShapeSubpart",
    0, // parent
    sizeof(hkpMeshShape::Subpart),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpMeshShape_SubpartClass_Members), // members
    HK_COUNT_OF(hkpMeshShape_SubpartClass_Members),
    &hkpMeshShapeSubpart_Default, // defaults
    0, // attributes
    0);

//
// hkpMeshShape
//
static void finishLoadedObjecthkpMeshShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpMeshShape(f);
}

static void cleanupLoadedObjecthkpMeshShape(void *p) { static_cast<hkpMeshShape *>(p)->~hkpMeshShape(); }

static const void *getVtablehkpMeshShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpMeshShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMeshShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpMeshShapeTypeInfo;

const hkTypeInfo hkpMeshShapeTypeInfo("hkpMeshShape", finishLoadedObjecthkpMeshShape, cleanupLoadedObjecthkpMeshShape, getVtablehkpMeshShape());

const hkInternalClassMember hkpMeshShape::Members[] = {
    { "scaling", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape, m_scaling), 0 },
    { "numBitsForSubpartIndex", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape, m_numBitsForSubpartIndex), 0 },
    { "subparts", &hkpMeshShapeSubpartClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpMeshShape, m_subparts), 0 },
    { "weldingInfo", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0, HK_OFFSET_OF(hkpMeshShape, m_weldingInfo), 0 },
    { "weldingType", 0, hkpWeldingUtilityWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpMeshShape, m_weldingType), 0 },
    { "radius", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMeshShape, m_radius), 0 },
    { "pad", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkpMeshShape, m_pad), 0 },
};

namespace {
struct hkpMeshShape_DefaultStruct {
    int s_defaultOffsets[7];
    unsigned char m_weldingType;
};
const hkpMeshShape_DefaultStruct hkpMeshShape_Default = {
    { -1, -1, -1, -1, HK_OFFSET_OF(hkpMeshShape_DefaultStruct, m_weldingType), -1, -1 },
    6
};
}

extern const hkClass hkpMeshShapeClass;

const hkClass hkpMeshShapeClass(
    "hkpMeshShape",
    &hkpShapeCollectionClass, // parent
    sizeof(hkpMeshShape),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpMeshShapeEnums), // enums
    2,
    reinterpret_cast<const hkClassMember *>(hkpMeshShape::Members), // members
    HK_COUNT_OF(hkpMeshShape::Members),
    &hkpMeshShape_Default, // defaults
    0, // attributes
    0);
