#include "Common/Base/Reflection/hkClass.h"

struct hkpKeyframedRigidMotion : public hkReferencedObject { // size 0x120
    hkpKeyframedRigidMotion(hkFinishLoadedObjectFlag f) : hkReferencedObject(f) {}
    virtual ~hkpKeyframedRigidMotion();
    char pad_8[280];
};
struct hkpMaxSizeMotion : public hkReferencedObject { // size 0x120
    hkpMaxSizeMotion(hkFinishLoadedObjectFlag f) : hkReferencedObject(f) {}
    virtual ~hkpMaxSizeMotion();
    char pad_8[280];
};
extern const hkClass hkpKeyframedRigidMotionClass;
extern const hkTypeInfo hkpKeyframedRigidMotionTypeInfo;
extern const hkClass hkpMaxSizeMotionClass;
extern const hkTypeInfo hkpMaxSizeMotionTypeInfo;
extern const hkClass hkpMotionClass;

static void finishLoadedObjecthkpKeyframedRigidMotion(void *p) {
    new (p) hkpKeyframedRigidMotion(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkpKeyframedRigidMotion(void *p) {
    static_cast<hkpKeyframedRigidMotion *>(p)->~hkpKeyframedRigidMotion();
}
static __attribute__((noinline)) const void *getVtablehkpKeyframedRigidMotion() {
    union {
        char buf[sizeof(hkpKeyframedRigidMotion)];
    } u __attribute__((aligned(16)));
    hkpKeyframedRigidMotion *p = new (u.buf) hkpKeyframedRigidMotion(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}
static void finishLoadedObjecthkpMaxSizeMotion(void *p) {
    new (p) hkpMaxSizeMotion(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkpMaxSizeMotion(void *p) {
    static_cast<hkpMaxSizeMotion *>(p)->~hkpMaxSizeMotion();
}
static __attribute__((noinline)) const void *getVtablehkpMaxSizeMotion() {
    union {
        char buf[sizeof(hkpMaxSizeMotion)];
    } u __attribute__((aligned(16)));
    hkpMaxSizeMotion *p = new (u.buf) hkpMaxSizeMotion(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}


const hkTypeInfo hkpKeyframedRigidMotionTypeInfo("hkpKeyframedRigidMotion", finishLoadedObjecthkpKeyframedRigidMotion, cleanupLoadedObjecthkpKeyframedRigidMotion, getVtablehkpKeyframedRigidMotion());
const hkClass hkpKeyframedRigidMotionClass(
    "hkpKeyframedRigidMotion", &hkpMotionClass, 288, 0, 0, 0, 0, 0, 0, 0, 0, 0);
const hkTypeInfo hkpMaxSizeMotionTypeInfo("hkpMaxSizeMotion", finishLoadedObjecthkpMaxSizeMotion, cleanupLoadedObjecthkpMaxSizeMotion, getVtablehkpMaxSizeMotion());
const hkClass hkpMaxSizeMotionClass(
    "hkpMaxSizeMotion", &hkpKeyframedRigidMotionClass, 288, 0, 0, 0, 0, 0, 0, 0, 0, 0);
