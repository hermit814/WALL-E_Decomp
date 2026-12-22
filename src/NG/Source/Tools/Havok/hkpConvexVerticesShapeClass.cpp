#include "Common/Base/Reflection/hkClass.h"

struct hkpConvexVerticesShape : public hkReferencedObject { // size 0x60
    hkpConvexVerticesShape(hkFinishLoadedObjectFlag f) : hkReferencedObject(f), m_C(7) {}
    virtual ~hkpConvexVerticesShape();
    char pad_8[4];
    int m_C;
    char pad_10[80];
    static const hkInternalClassMember Members[];
};
extern const hkClass hkpConvexShapeClass;
extern const hkClass hkpConvexVerticesConnectivityClass;
extern const hkClass hkpConvexVerticesShapeClass;
extern const hkClass hkpConvexVerticesShapeFourVectorsClass;
extern const hkTypeInfo hkpConvexVerticesShapeFourVectorsTypeInfo;
extern const hkTypeInfo hkpConvexVerticesShapeTypeInfo;

static void cleanupLoadedObjecthkpConvexVerticesShapeFourVectors(void *p) {}
static void finishLoadedObjecthkpConvexVerticesShape(void *p) {
    new (p) hkpConvexVerticesShape(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkpConvexVerticesShape(void *p) {
    static_cast<hkpConvexVerticesShape *>(p)->~hkpConvexVerticesShape();
}
static __attribute__((noinline)) const void *getVtablehkpConvexVerticesShape() {
    union {
        char buf[sizeof(hkpConvexVerticesShape)];
    } u __attribute__((aligned(16)));
    hkpConvexVerticesShape *p = new (u.buf) hkpConvexVerticesShape(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}

static const hkInternalClassMember hkpConvexVerticesShape_FourVectorsClass_Members[] = {
    { "x", 0, 0, 12, 0, 0, 0x0, 0, 0 },
    { "y", 0, 0, 12, 0, 0, 0x0, 16, 0 },
    { "z", 0, 0, 12, 0, 0, 0x0, 32, 0 },
};
const hkInternalClassMember hkpConvexVerticesShape::Members[] = {
    { "aabbHalfExtents", 0, 0, 12, 0, 0, 0x0, 32, 0 },
    { "aabbCenter", 0, 0, 12, 0, 0, 0x0, 48, 0 },
    { "rotatedVertices", &hkpConvexVerticesShapeFourVectorsClass, 0, 22, 25, 0, 0x0, 64, 0 },
    { "numVertices", 0, 0, 7, 0, 0, 0x0, 76, 0 },
    { "planeEquations", 0, 0, 22, 12, 0, 0x0, 80, 0 },
    { "connectivity", &hkpConvexVerticesConnectivityClass, 0, 20, 25, 0, 0x0, 92, 0 },
};

const hkTypeInfo hkpConvexVerticesShapeFourVectorsTypeInfo("hkpConvexVerticesShapeFourVectors", 0, cleanupLoadedObjecthkpConvexVerticesShapeFourVectors, 0);
const hkClass hkpConvexVerticesShapeFourVectorsClass(
    "hkpConvexVerticesShapeFourVectors", 0, 48, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpConvexVerticesShape_FourVectorsClass_Members), 3, 0, 0, 0);
const hkTypeInfo hkpConvexVerticesShapeTypeInfo("hkpConvexVerticesShape", finishLoadedObjecthkpConvexVerticesShape, cleanupLoadedObjecthkpConvexVerticesShape, getVtablehkpConvexVerticesShape());
const hkClass hkpConvexVerticesShapeClass(
    "hkpConvexVerticesShape", &hkpConvexShapeClass, 96, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpConvexVerticesShape::Members), 6, 0, 0, 0);
