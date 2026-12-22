#include "Common/Base/Reflection/hkClass.h"

struct hkpPhysicsSystem : public hkReferencedObject { // size 0x44
    hkpPhysicsSystem(hkFinishLoadedObjectFlag f) : hkReferencedObject(f) {}
    virtual ~hkpPhysicsSystem();
    char pad_8[60];
    static const hkInternalClassMember Members[];
};
extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpActionClass;
extern const hkClass hkpConstraintInstanceClass;
extern const hkClass hkpPhantomClass;
extern const hkClass hkpPhysicsSystemClass;
extern const hkTypeInfo hkpPhysicsSystemTypeInfo;
extern const hkClass hkpRigidBodyClass;

static void finishLoadedObjecthkpPhysicsSystem(void *p) {
    new (p) hkpPhysicsSystem(hkFinishLoadedObjectFlag());
}
static void cleanupLoadedObjecthkpPhysicsSystem(void *p) {
    static_cast<hkpPhysicsSystem *>(p)->~hkpPhysicsSystem();
}
static __attribute__((noinline)) const void *getVtablehkpPhysicsSystem() {
    union {
        char buf[sizeof(hkpPhysicsSystem)];
    } u __attribute__((aligned(16)));
    hkpPhysicsSystem *p = new (u.buf) hkpPhysicsSystem(hkFinishLoadedObjectFlag());
    return *reinterpret_cast<const void *const *>(p);
}

const hkInternalClassMember hkpPhysicsSystem::Members[] = {
    { "rigidBodies", &hkpRigidBodyClass, 0, 22, 20, 0, 0x0, 8, 0 },
    { "constraints", &hkpConstraintInstanceClass, 0, 22, 20, 0, 0x0, 20, 0 },
    { "actions", &hkpActionClass, 0, 22, 20, 0, 0x0, 32, 0 },
    { "phantoms", &hkpPhantomClass, 0, 22, 20, 0, 0x0, 44, 0 },
    { "name", 0, 0, 29, 0, 0, 0x0, 56, 0 },
    { "userData", 0, 0, 30, 0, 0, 0x0, 60, 0 },
    { "active", 0, 0, 1, 0, 0, 0x0, 64, 0 },
};
namespace {
struct hkpPhysicsSystem_DefaultStruct {
    int s_defaults[8];
};
const hkpPhysicsSystem_DefaultStruct hkpPhysicsSystem_Default = { { -1, -1, -1, -1, -1, -1, 28, 16777216 } };
}

const hkTypeInfo hkpPhysicsSystemTypeInfo("hkpPhysicsSystem", finishLoadedObjecthkpPhysicsSystem, cleanupLoadedObjecthkpPhysicsSystem, getVtablehkpPhysicsSystem());
const hkClass hkpPhysicsSystemClass(
    "hkpPhysicsSystem", &hkReferencedObjectClass, 68, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpPhysicsSystem::Members), 7, &hkpPhysicsSystem_Default, 0, 0);
