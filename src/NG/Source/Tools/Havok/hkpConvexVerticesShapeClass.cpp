#include "hk.h"

extern const hkClass hkpConvexVerticesConnectivityClass;
extern const hkClass hkpConvexShapeClass;

//
// hkpConvexVerticesShape::FourVectors
//
static void cleanupLoadedObjecthkpConvexVerticesShapeFourVectors(void *p) { static_cast<hkpConvexVerticesShape::FourVectors *>(p)->~FourVectors(); }

extern const hkTypeInfo hkpConvexVerticesShapeFourVectorsTypeInfo;

const hkTypeInfo hkpConvexVerticesShapeFourVectorsTypeInfo("hkpConvexVerticesShapeFourVectors", 0, cleanupLoadedObjecthkpConvexVerticesShapeFourVectors, 0);

static const hkInternalClassMember hkpConvexVerticesShape_FourVectorsClass_Members[] = {
    { "x", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape::FourVectors, m_x), 0 },
    { "y", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape::FourVectors, m_y), 0 },
    { "z", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape::FourVectors, m_z), 0 },
};

extern const hkClass hkpConvexVerticesShapeFourVectorsClass;

const hkClass hkpConvexVerticesShapeFourVectorsClass(
    "hkpConvexVerticesShapeFourVectors",
    0, // parent
    sizeof(hkpConvexVerticesShape::FourVectors),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpConvexVerticesShape_FourVectorsClass_Members), // members
    HK_COUNT_OF(hkpConvexVerticesShape_FourVectorsClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpConvexVerticesShape
//
static void finishLoadedObjecthkpConvexVerticesShape(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpConvexVerticesShape(f);
}

static void cleanupLoadedObjecthkpConvexVerticesShape(void *p) { static_cast<hkpConvexVerticesShape *>(p)->~hkpConvexVerticesShape(); }

static const void *getVtablehkpConvexVerticesShape() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpConvexVerticesShape)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexVerticesShape(f);
    return u.ptr;
}

extern const hkTypeInfo hkpConvexVerticesShapeTypeInfo;

const hkTypeInfo hkpConvexVerticesShapeTypeInfo("hkpConvexVerticesShape", finishLoadedObjecthkpConvexVerticesShape, cleanupLoadedObjecthkpConvexVerticesShape, getVtablehkpConvexVerticesShape());

const hkInternalClassMember hkpConvexVerticesShape::Members[] = {
    { "aabbHalfExtents", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape, m_aabbHalfExtents), 0 },
    { "aabbCenter", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape, m_aabbCenter), 0 },
    { "rotatedVertices", &hkpConvexVerticesShapeFourVectorsClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape, m_rotatedVertices), 0 },
    { "numVertices", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape, m_numVertices), 0 },
    { "planeEquations", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VECTOR4, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape, m_planeEquations), 0 },
    { "connectivity", &hkpConvexVerticesConnectivityClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpConvexVerticesShape, m_connectivity), 0 },
};

extern const hkClass hkpConvexVerticesShapeClass;

const hkClass hkpConvexVerticesShapeClass(
    "hkpConvexVerticesShape",
    &hkpConvexShapeClass, // parent
    sizeof(hkpConvexVerticesShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpConvexVerticesShape::Members), // members
    HK_COUNT_OF(hkpConvexVerticesShape::Members),
    0, // defaults
    0, // attributes
    0);
