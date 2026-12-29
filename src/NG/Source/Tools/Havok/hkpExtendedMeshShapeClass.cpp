#include "hk.h"

extern const hkClass hkpConvexShapeClass;
extern const hkClassEnum *hkpWeldingUtilityWeldingTypeEnum;
extern const hkClass hkpShapeCollectionClass;

//
// hkpExtendedMeshShape::Subpart
//
static const hkInternalClassEnumItem hkpExtendedMeshShapeIndexStridingTypeEnumItems[] = {
    { 0, "INDICES_INVALID" },
    { 1, "INDICES_INT16" },
    { 2, "INDICES_INT32" },
    { 3, "INDICES_MAX_ID" },
};

static const hkInternalClassEnumItem hkpExtendedMeshShapeMaterialIndexStridingTypeEnumItems[] = {
    { 0, "MATERIAL_INDICES_INVALID" },
    { 1, "MATERIAL_INDICES_INT8" },
    { 2, "MATERIAL_INDICES_INT16" },
    { 3, "MATERIAL_INDICES_MAX_ID" },
};

static const hkInternalClassEnumItem hkpExtendedMeshShapeSubpartTypeEnumItems[] = {
    { 0, "SUBPART_TRIANGLES" },
    { 1, "SUBPART_SHAPE" },
};

static const hkInternalClassEnum hkpExtendedMeshShapeEnums[] = {
    { "IndexStridingType", hkpExtendedMeshShapeIndexStridingTypeEnumItems, 4, 0, 0 },
    { "MaterialIndexStridingType", hkpExtendedMeshShapeMaterialIndexStridingTypeEnumItems, 4, 0, 0 },
    { "SubpartType", hkpExtendedMeshShapeSubpartTypeEnumItems, 2, 0, 0 },
};

const hkClassEnum *hkpExtendedMeshShapeIndexStridingTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpExtendedMeshShapeEnums[0]);

const hkClassEnum *hkpExtendedMeshShapeMaterialIndexStridingTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpExtendedMeshShapeEnums[1]);

const hkClassEnum *hkpExtendedMeshShapeSubpartTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpExtendedMeshShapeEnums[2]);

static void finishLoadedObjecthkpExtendedMeshShapeSubpart(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpExtendedMeshShape::Subpart(f);
}

static void cleanupLoadedObjecthkpExtendedMeshShapeSubpart(void *p) { static_cast<hkpExtendedMeshShape::Subpart *>(p)->~Subpart(); }

extern const hkTypeInfo hkpExtendedMeshShapeSubpartTypeInfo;

const hkTypeInfo hkpExtendedMeshShapeSubpartTypeInfo("hkpExtendedMeshShapeSubpart", finishLoadedObjecthkpExtendedMeshShapeSubpart, cleanupLoadedObjecthkpExtendedMeshShapeSubpart, 0);

static const hkInternalClassMember hkpExtendedMeshShape_SubpartClass_Members[] = {
    { "type", 0, hkpExtendedMeshShapeSubpartTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::Subpart, m_type), 0 },
    { "materialIndexStridingType", 0, hkpExtendedMeshShapeIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::Subpart, m_materialIndexStridingType), 0 },
    { "materialStriding", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::Subpart, m_materialStriding), 0 },
    { "materialIndexBase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpExtendedMeshShape::Subpart, m_materialIndexBase), 0 },
    { "materialIndexStriding", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::Subpart, m_materialIndexStriding), 0 },
    { "numMaterials", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::Subpart, m_numMaterials), 0 },
    { "materialBase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpExtendedMeshShape::Subpart, m_materialBase), 0 },
};

extern const hkClass hkpExtendedMeshShapeSubpartClass;

const hkClass hkpExtendedMeshShapeSubpartClass(
    "hkpExtendedMeshShapeSubpart",
    0, // parent
    sizeof(hkpExtendedMeshShape::Subpart),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpExtendedMeshShape_SubpartClass_Members), // members
    HK_COUNT_OF(hkpExtendedMeshShape_SubpartClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpExtendedMeshShape::TrianglesSubpart
//
static void finishLoadedObjecthkpExtendedMeshShapeTrianglesSubpart(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpExtendedMeshShape::TrianglesSubpart(f);
}

static void cleanupLoadedObjecthkpExtendedMeshShapeTrianglesSubpart(void *p) { static_cast<hkpExtendedMeshShape::TrianglesSubpart *>(p)->~TrianglesSubpart(); }

extern const hkTypeInfo hkpExtendedMeshShapeTrianglesSubpartTypeInfo;

const hkTypeInfo hkpExtendedMeshShapeTrianglesSubpartTypeInfo("hkpExtendedMeshShapeTrianglesSubpart", finishLoadedObjecthkpExtendedMeshShapeTrianglesSubpart, cleanupLoadedObjecthkpExtendedMeshShapeTrianglesSubpart, 0);

static const hkInternalClassMember hkpExtendedMeshShape_TrianglesSubpartClass_Members[] = {
    { "numTriangleShapes", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_numTriangleShapes), 0 },
    { "vertexBase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_vertexBase), 0 },
    { "vertexStriding", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_vertexStriding), 0 },
    { "numVertices", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_numVertices), 0 },
    { "extrusion", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_extrusion), 0 },
    { "indexBase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_indexBase), 0 },
    { "indexStriding", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_indexStriding), 0 },
    { "stridingType", 0, hkpExtendedMeshShapeIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_stridingType), 0 },
    { "flipAlternateTriangles", 0, 0, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_flipAlternateTriangles), 0 },
    { "triangleOffset", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::TrianglesSubpart, m_triangleOffset), 0 },
};

namespace {
struct hkpExtendedMeshShapeTrianglesSubpart_DefaultStruct {
    int s_defaultOffsets[10];
    int m_triangleOffset;
};
const hkpExtendedMeshShapeTrianglesSubpart_DefaultStruct hkpExtendedMeshShapeTrianglesSubpart_Default = {
    { -1, -1, -1, -1, -1, -1, -1, -1, -1, HK_OFFSET_OF(hkpExtendedMeshShapeTrianglesSubpart_DefaultStruct, m_triangleOffset) },
    -1
};
}

extern const hkClass hkpExtendedMeshShapeTrianglesSubpartClass;

const hkClass hkpExtendedMeshShapeTrianglesSubpartClass(
    "hkpExtendedMeshShapeTrianglesSubpart",
    &hkpExtendedMeshShapeSubpartClass, // parent
    sizeof(hkpExtendedMeshShape::TrianglesSubpart),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpExtendedMeshShape_TrianglesSubpartClass_Members), // members
    HK_COUNT_OF(hkpExtendedMeshShape_TrianglesSubpartClass_Members),
    &hkpExtendedMeshShapeTrianglesSubpart_Default, // defaults
    0, // attributes
    0);

//
// hkpExtendedMeshShape::ShapesSubpart
//
static void finishLoadedObjecthkpExtendedMeshShapeShapesSubpart(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpExtendedMeshShape::ShapesSubpart(f);
}

static void cleanupLoadedObjecthkpExtendedMeshShapeShapesSubpart(void *p) { static_cast<hkpExtendedMeshShape::ShapesSubpart *>(p)->~ShapesSubpart(); }

extern const hkTypeInfo hkpExtendedMeshShapeShapesSubpartTypeInfo;

const hkTypeInfo hkpExtendedMeshShapeShapesSubpartTypeInfo("hkpExtendedMeshShapeShapesSubpart", finishLoadedObjecthkpExtendedMeshShapeShapesSubpart, cleanupLoadedObjecthkpExtendedMeshShapeShapesSubpart, 0);

static const hkInternalClassMember hkpExtendedMeshShape_ShapesSubpartClass_Members[] = {
    { "childShapes", &hkpConvexShapeClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::ShapesSubpart, m_childShapes), 0 },
    { "offsetSet", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::ShapesSubpart, m_offsetSet), 0 },
    { "rotationSet", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::ShapesSubpart, m_rotationSet), 0 },
    { "rotation", 0, 0, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::ShapesSubpart, m_rotation), 0 },
    { "translation", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape::ShapesSubpart, m_translation), 0 },
};

extern const hkClass hkpExtendedMeshShapeShapesSubpartClass;

const hkClass hkpExtendedMeshShapeShapesSubpartClass(
    "hkpExtendedMeshShapeShapesSubpart",
    &hkpExtendedMeshShapeSubpartClass, // parent
    sizeof(hkpExtendedMeshShape::ShapesSubpart),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpExtendedMeshShape_ShapesSubpartClass_Members), // members
    HK_COUNT_OF(hkpExtendedMeshShape_ShapesSubpartClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpExtendedMeshShape
//
static void finishLoadedObjecthkpExtendedMeshShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpExtendedMeshShape(f);
}

static void cleanupLoadedObjecthkpExtendedMeshShape(void *p) { static_cast<hkpExtendedMeshShape *>(p)->~hkpExtendedMeshShape(); }

static const void *getVtablehkpExtendedMeshShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpExtendedMeshShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpExtendedMeshShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpExtendedMeshShapeTypeInfo;

const hkTypeInfo hkpExtendedMeshShapeTypeInfo("hkpExtendedMeshShape", finishLoadedObjecthkpExtendedMeshShape, cleanupLoadedObjecthkpExtendedMeshShape, getVtablehkpExtendedMeshShape());

const hkInternalClassMember hkpExtendedMeshShape::Members[] = {
    { "numBitsForSubpartIndex", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_numBitsForSubpartIndex), 0 },
    { "scaling", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_scaling), 0 },
    { "aabbHalfExtents", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_aabbHalfExtents), 0 },
    { "aabbCenter", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_aabbCenter), 0 },
    { "trianglesSubparts", &hkpExtendedMeshShapeTrianglesSubpartClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_trianglesSubparts), 0 },
    { "shapesSubparts", &hkpExtendedMeshShapeShapesSubpartClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_shapesSubparts), 0 },
    { "weldingInfo", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_weldingInfo), 0 },
    { "weldingType", 0, hkpWeldingUtilityWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_weldingType), 0 },
    { "embeddedTrianglesSubpart", &hkpExtendedMeshShapeTrianglesSubpartClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_embeddedTrianglesSubpart), 0 },
    { "triangleRadius", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpExtendedMeshShape, m_triangleRadius), 0 },
    { "pad16", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 3, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpExtendedMeshShape, m_pad16), 0 },
};

namespace {
struct hkpExtendedMeshShape_DefaultStruct {
    int s_defaultOffsets[11];
    unsigned char m_weldingType;
};
const hkpExtendedMeshShape_DefaultStruct hkpExtendedMeshShape_Default = {
    { -1, -1, -1, -1, -1, -1, -1, HK_OFFSET_OF(hkpExtendedMeshShape_DefaultStruct, m_weldingType), -1, -1, -1 },
    6
};
}

extern const hkClass hkpExtendedMeshShapeClass;

const hkClass hkpExtendedMeshShapeClass(
    "hkpExtendedMeshShape",
    &hkpShapeCollectionClass, // parent
    sizeof(hkpExtendedMeshShape),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpExtendedMeshShapeEnums), // enums
    3,
    reinterpret_cast<const hkClassMember *>(hkpExtendedMeshShape::Members), // members
    HK_COUNT_OF(hkpExtendedMeshShape::Members),
    &hkpExtendedMeshShape_Default, // defaults
    0, // attributes
    0);
