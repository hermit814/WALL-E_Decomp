#include "Common/Base/Reflection/hkClass.h"

struct hkpSphereShape : public hkReferencedObject { // size 0x20
    hkpSphereShape(hkFinishLoadedObjectFlag f) : hkReferencedObject(f), m_C(2) {}
    virtual ~hkpSphereShape();
    char pad_8[4];
    int m_C;
    char pad_10[16];
};
extern const hkClass hkpConvexShapeClass;
extern const hkClass hkpSphereShapeClass;
extern const hkTypeInfo hkpSphereShapeTypeInfo;

static void finishLoadedObjecthkpSphereShape(void *p) {
    new (p) hkpSphereShape(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkpSphereShape(void *p) {
    static_cast<hkpSphereShape *>(p)->~hkpSphereShape();
}
static __attribute__((noinline)) const void *getVtablehkpSphereShape() {
    union {
        char buf[sizeof(hkpSphereShape)];
    } u __attribute__((aligned(16)));
    hkpSphereShape *p = new (u.buf) hkpSphereShape(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}

static const hkInternalClassMember hkpSphereShapeClass_Members[] = {
    { "pad16", 0, 0, 8, 0, 3, 0x400, 20, 0 },
};

const hkTypeInfo hkpSphereShapeTypeInfo("hkpSphereShape", finishLoadedObjecthkpSphereShape, cleanupLoadedObjecthkpSphereShape, getVtablehkpSphereShape());
const hkClass hkpSphereShapeClass(
    "hkpSphereShape", &hkpConvexShapeClass, 32, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpSphereShapeClass_Members), 1, 0, 0, 0);
