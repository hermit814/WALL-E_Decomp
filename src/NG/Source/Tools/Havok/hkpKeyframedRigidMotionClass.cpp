#include "hk.h"

extern const hkClass hkpMotionClass;

//
// hkpKeyframedRigidMotion
//
static void finishLoadedObjecthkpKeyframedRigidMotion(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpKeyframedRigidMotion(f);
}

static void cleanupLoadedObjecthkpKeyframedRigidMotion(void *p) { static_cast<hkpKeyframedRigidMotion *>(p)->~hkpKeyframedRigidMotion(); }

static const void *getVtablehkpKeyframedRigidMotion() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpKeyframedRigidMotion)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpKeyframedRigidMotion(f);
    return u.ptr;
}

extern const hkTypeInfo hkpKeyframedRigidMotionTypeInfo;

const hkTypeInfo hkpKeyframedRigidMotionTypeInfo("hkpKeyframedRigidMotion", finishLoadedObjecthkpKeyframedRigidMotion, cleanupLoadedObjecthkpKeyframedRigidMotion, getVtablehkpKeyframedRigidMotion());

extern const hkClass hkpKeyframedRigidMotionClass;

const hkClass hkpKeyframedRigidMotionClass(
    "hkpKeyframedRigidMotion",
    &hkpMotionClass, // parent
    sizeof(hkpKeyframedRigidMotion),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);

//
// hkpMaxSizeMotion
//
static void finishLoadedObjecthkpMaxSizeMotion(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpMaxSizeMotion(f);
}

static void cleanupLoadedObjecthkpMaxSizeMotion(void *p) { static_cast<hkpMaxSizeMotion *>(p)->~hkpMaxSizeMotion(); }

static const void *getVtablehkpMaxSizeMotion() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpMaxSizeMotion)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMaxSizeMotion(f);
    return u.ptr;
}

extern const hkTypeInfo hkpMaxSizeMotionTypeInfo;

const hkTypeInfo hkpMaxSizeMotionTypeInfo("hkpMaxSizeMotion", finishLoadedObjecthkpMaxSizeMotion, cleanupLoadedObjecthkpMaxSizeMotion, getVtablehkpMaxSizeMotion());

extern const hkClass hkpMaxSizeMotionClass;

const hkClass hkpMaxSizeMotionClass(
    "hkpMaxSizeMotion",
    &hkpKeyframedRigidMotionClass, // parent
    sizeof(hkpMaxSizeMotion),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
