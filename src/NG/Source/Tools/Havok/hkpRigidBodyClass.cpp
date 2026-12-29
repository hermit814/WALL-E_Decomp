#include "hk.h"

extern const hkClass hkpEntityClass;

//
// hkpRigidBody
//
static void finishLoadedObjecthkpRigidBody(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpRigidBody(f);
}

static void cleanupLoadedObjecthkpRigidBody(void *p) { static_cast<hkpRigidBody *>(p)->~hkpRigidBody(); }

static const void *getVtablehkpRigidBody() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpRigidBody)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpRigidBody(f);
    return u.ptr;
}

extern const hkTypeInfo hkpRigidBodyTypeInfo;

const hkTypeInfo hkpRigidBodyTypeInfo("hkpRigidBody", finishLoadedObjecthkpRigidBody, cleanupLoadedObjecthkpRigidBody, getVtablehkpRigidBody());

extern const hkClass hkpRigidBodyClass;

const hkClass hkpRigidBodyClass(
    "hkpRigidBody",
    &hkpEntityClass, // parent
    sizeof(hkpRigidBody),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
