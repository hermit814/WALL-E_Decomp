#include "hk.h"

extern const hkClass hkpRigidBodyClass;
extern const hkClass hkpConstraintInstanceClass;
extern const hkClass hkpActionClass;
extern const hkClass hkpPhantomClass;
extern const hkClass hkReferencedObjectClass;

//
// hkpPhysicsSystem
//
static void finishLoadedObjecthkpPhysicsSystem(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpPhysicsSystem(f);
}

static void cleanupLoadedObjecthkpPhysicsSystem(void *p) { static_cast<hkpPhysicsSystem *>(p)->~hkpPhysicsSystem(); }

static const void *getVtablehkpPhysicsSystem() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpPhysicsSystem)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPhysicsSystem(f);
    return u.ptr;
}

extern const hkTypeInfo hkpPhysicsSystemTypeInfo;

const hkTypeInfo hkpPhysicsSystemTypeInfo("hkpPhysicsSystem", finishLoadedObjecthkpPhysicsSystem, cleanupLoadedObjecthkpPhysicsSystem, getVtablehkpPhysicsSystem());

const hkInternalClassMember hkpPhysicsSystem::Members[] = {
    { "rigidBodies", &hkpRigidBodyClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpPhysicsSystem, m_rigidBodies), 0 },
    { "constraints", &hkpConstraintInstanceClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpPhysicsSystem, m_constraints), 0 },
    { "actions", &hkpActionClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpPhysicsSystem, m_actions), 0 },
    { "phantoms", &hkpPhantomClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpPhysicsSystem, m_phantoms), 0 },
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpPhysicsSystem, m_name), 0 },
    { "userData", 0, 0, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpPhysicsSystem, m_userData), 0 },
    { "active", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpPhysicsSystem, m_active), 0 },
};

namespace {
struct hkpPhysicsSystem_DefaultStruct {
    int s_defaultOffsets[7];
    typedef signed char _hkBool;
    _hkBool m_active;
};
const hkpPhysicsSystem_DefaultStruct hkpPhysicsSystem_Default = {
    { -1, -1, -1, -1, -1, -1, HK_OFFSET_OF(hkpPhysicsSystem_DefaultStruct, m_active) },
    1
};
}

extern const hkClass hkpPhysicsSystemClass;

const hkClass hkpPhysicsSystemClass(
    "hkpPhysicsSystem",
    &hkReferencedObjectClass, // parent
    sizeof(hkpPhysicsSystem),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpPhysicsSystem::Members), // members
    HK_COUNT_OF(hkpPhysicsSystem::Members),
    &hkpPhysicsSystem_Default, // defaults
    0, // attributes
    0);
