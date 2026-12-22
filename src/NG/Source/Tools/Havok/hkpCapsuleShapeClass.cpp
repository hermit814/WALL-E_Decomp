#include "Common/Base/Reflection/hkClass.h"

struct hkpCapsuleShape : public hkReferencedObject { // size 0x40
    hkpCapsuleShape(hkFinishLoadedObjectFlag f) : hkReferencedObject(f), m_C(6) {}
    virtual ~hkpCapsuleShape();
    char pad_8[4];
    int m_C;
    char pad_10[48];
    static const hkInternalClassMember Members[];
};
extern const hkClass hkpCapsuleShapeClass;
extern const hkTypeInfo hkpCapsuleShapeTypeInfo;
extern const hkClass hkpConvexShapeClass;

static void finishLoadedObjecthkpCapsuleShape(void *p) {
    new (p) hkpCapsuleShape(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkpCapsuleShape(void *p) {
    static_cast<hkpCapsuleShape *>(p)->~hkpCapsuleShape();
}
static __attribute__((noinline)) const void *getVtablehkpCapsuleShape() {
    union {
        char buf[sizeof(hkpCapsuleShape)];
    } u __attribute__((aligned(16)));
    hkpCapsuleShape *p = new (u.buf) hkpCapsuleShape(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}

static const hkInternalClassEnumItem hkpCapsuleShapeRayHitTypeEnumItems[] = {
    { 0, "HIT_CAP0" },
    { 1, "HIT_CAP1" },
    { 2, "HIT_BODY" },
};
static const hkInternalClassEnum hkpCapsuleShapeEnums[] = {
    { "RayHitType", hkpCapsuleShapeRayHitTypeEnumItems, 3, 0, 0 },
};
const hkInternalClassMember hkpCapsuleShape::Members[] = {
    { "vertexA", 0, 0, 12, 0, 0, 0x0, 32, 0 },
    { "vertexB", 0, 0, 12, 0, 0, 0x0, 48, 0 },
};

const hkTypeInfo hkpCapsuleShapeTypeInfo("hkpCapsuleShape", finishLoadedObjecthkpCapsuleShape, cleanupLoadedObjecthkpCapsuleShape, getVtablehkpCapsuleShape());
const hkClass hkpCapsuleShapeClass(
    "hkpCapsuleShape", &hkpConvexShapeClass, 64, 0, 0, reinterpret_cast<const hkClassEnum *>(hkpCapsuleShapeEnums), 1, reinterpret_cast<const hkClassMember *>(hkpCapsuleShape::Members), 2, 0, 0, 0);
