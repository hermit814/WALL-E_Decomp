#include "Common/Base/Reflection/hkClass.h"

struct hkpBoxShape : public hkReferencedObject { // size 0x30
    hkpBoxShape(hkFinishLoadedObjectFlag f) : hkReferencedObject(f), m_C(5) {}
    virtual ~hkpBoxShape();
    char pad_8[4];
    int m_C;
    char pad_10[32];
    static const hkInternalClassMember Members[];
};
extern const hkClass hkpBoxShapeClass;
extern const hkTypeInfo hkpBoxShapeTypeInfo;
extern const hkClass hkpConvexShapeClass;

static void finishLoadedObjecthkpBoxShape(void *p) {
    new (p) hkpBoxShape(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkpBoxShape(void *p) {
    static_cast<hkpBoxShape *>(p)->~hkpBoxShape();
}
static __attribute__((noinline)) const void *getVtablehkpBoxShape() {
    union {
        char buf[sizeof(hkpBoxShape)];
    } u __attribute__((aligned(16)));
    hkpBoxShape *p = new (u.buf) hkpBoxShape(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}

const hkInternalClassMember hkpBoxShape::Members[] = {
    { "halfExtents", 0, 0, 12, 0, 0, 0x0, 32, 0 },
};

const hkTypeInfo hkpBoxShapeTypeInfo("hkpBoxShape", finishLoadedObjecthkpBoxShape, cleanupLoadedObjecthkpBoxShape, getVtablehkpBoxShape());
const hkClass hkpBoxShapeClass(
    "hkpBoxShape", &hkpConvexShapeClass, 48, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpBoxShape::Members), 1, 0, 0, 0);
