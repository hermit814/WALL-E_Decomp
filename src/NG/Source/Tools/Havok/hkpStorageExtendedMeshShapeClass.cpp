#include "hk.h"

extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpConvexShapeClass;
extern const hkClass hkpExtendedMeshShapeClass;

//
// hkpStorageExtendedMeshShape::MeshSubpartStorage
//
static void finishLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpStorageExtendedMeshShape::MeshSubpartStorage(f);
}

static void cleanupLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage(void *p) { static_cast<hkpStorageExtendedMeshShape::MeshSubpartStorage *>(p)->~MeshSubpartStorage(); }

static const void *getVtablehkpStorageExtendedMeshShapeMeshSubpartStorage() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpStorageExtendedMeshShape::MeshSubpartStorage)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStorageExtendedMeshShape::MeshSubpartStorage(f);
    return u.ptr;
}

extern const hkTypeInfo hkpStorageExtendedMeshShapeMeshSubpartStorageTypeInfo;

const hkTypeInfo hkpStorageExtendedMeshShapeMeshSubpartStorageTypeInfo("hkpStorageExtendedMeshShapeMeshSubpartStorage", finishLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage, cleanupLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage, getVtablehkpStorageExtendedMeshShapeMeshSubpartStorage());

static const hkInternalClassMember hkpStorageExtendedMeshShape_MeshSubpartStorageClass_Members[] = {
    { "vertices", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VECTOR4, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::MeshSubpartStorage, m_vertices), 0 },
    { "indices16", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::MeshSubpartStorage, m_indices16), 0 },
    { "indices32", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT32, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::MeshSubpartStorage, m_indices32), 0 },
    { "materialIndices", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::MeshSubpartStorage, m_materialIndices), 0 },
    { "materials", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT32, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::MeshSubpartStorage, m_materials), 0 },
    { "materialIndices16", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::MeshSubpartStorage, m_materialIndices16), 0 },
};

extern const hkClass hkpStorageExtendedMeshShapeMeshSubpartStorageClass;

const hkClass hkpStorageExtendedMeshShapeMeshSubpartStorageClass(
    "hkpStorageExtendedMeshShapeMeshSubpartStorage",
    &hkReferencedObjectClass, // parent
    sizeof(hkpStorageExtendedMeshShape::MeshSubpartStorage),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpStorageExtendedMeshShape_MeshSubpartStorageClass_Members), // members
    HK_COUNT_OF(hkpStorageExtendedMeshShape_MeshSubpartStorageClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpStorageExtendedMeshShape::ShapeSubpartStorage
//
static void finishLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpStorageExtendedMeshShape::ShapeSubpartStorage(f);
}

static void cleanupLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage(void *p) { static_cast<hkpStorageExtendedMeshShape::ShapeSubpartStorage *>(p)->~ShapeSubpartStorage(); }

static const void *getVtablehkpStorageExtendedMeshShapeShapeSubpartStorage() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpStorageExtendedMeshShape::ShapeSubpartStorage)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStorageExtendedMeshShape::ShapeSubpartStorage(f);
    return u.ptr;
}

extern const hkTypeInfo hkpStorageExtendedMeshShapeShapeSubpartStorageTypeInfo;

const hkTypeInfo hkpStorageExtendedMeshShapeShapeSubpartStorageTypeInfo("hkpStorageExtendedMeshShapeShapeSubpartStorage", finishLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage, cleanupLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage, getVtablehkpStorageExtendedMeshShapeShapeSubpartStorage());

static const hkInternalClassMember hkpStorageExtendedMeshShape_ShapeSubpartStorageClass_Members[] = {
    { "shapes", &hkpConvexShapeClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::ShapeSubpartStorage, m_shapes), 0 },
    { "materialIndices", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::ShapeSubpartStorage, m_materialIndices), 0 },
    { "materials", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT32, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::ShapeSubpartStorage, m_materials), 0 },
    { "materialIndices16", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape::ShapeSubpartStorage, m_materialIndices16), 0 },
};

extern const hkClass hkpStorageExtendedMeshShapeShapeSubpartStorageClass;

const hkClass hkpStorageExtendedMeshShapeShapeSubpartStorageClass(
    "hkpStorageExtendedMeshShapeShapeSubpartStorage",
    &hkReferencedObjectClass, // parent
    sizeof(hkpStorageExtendedMeshShape::ShapeSubpartStorage),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpStorageExtendedMeshShape_ShapeSubpartStorageClass_Members), // members
    HK_COUNT_OF(hkpStorageExtendedMeshShape_ShapeSubpartStorageClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpStorageExtendedMeshShape
//
static void finishLoadedObjecthkpStorageExtendedMeshShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpStorageExtendedMeshShape(f);
}

static void cleanupLoadedObjecthkpStorageExtendedMeshShape(void *p) { static_cast<hkpStorageExtendedMeshShape *>(p)->~hkpStorageExtendedMeshShape(); }

static const void *getVtablehkpStorageExtendedMeshShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpStorageExtendedMeshShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStorageExtendedMeshShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpStorageExtendedMeshShapeTypeInfo;

const hkTypeInfo hkpStorageExtendedMeshShapeTypeInfo("hkpStorageExtendedMeshShape", finishLoadedObjecthkpStorageExtendedMeshShape, cleanupLoadedObjecthkpStorageExtendedMeshShape, getVtablehkpStorageExtendedMeshShape());

const hkInternalClassMember hkpStorageExtendedMeshShape::Members[] = {
    { "meshstorage", &hkpStorageExtendedMeshShapeMeshSubpartStorageClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape, m_meshstorage), 0 },
    { "shapestorage", &hkpStorageExtendedMeshShapeShapeSubpartStorageClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpStorageExtendedMeshShape, m_shapestorage), 0 },
};

extern const hkClass hkpStorageExtendedMeshShapeClass;

const hkClass hkpStorageExtendedMeshShapeClass(
    "hkpStorageExtendedMeshShape",
    &hkpExtendedMeshShapeClass, // parent
    sizeof(hkpStorageExtendedMeshShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpStorageExtendedMeshShape::Members), // members
    HK_COUNT_OF(hkpStorageExtendedMeshShape::Members),
    0, // defaults
    0, // attributes
    0);
