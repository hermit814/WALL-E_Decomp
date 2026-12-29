#include "hk.h"

extern const hkClass hkpCollidableClass;
extern const hkClass hkpShapePhantomClass;

//
// hkpSimpleShapePhantom::CollisionDetail
//
static void cleanupLoadedObjecthkpSimpleShapePhantomCollisionDetail(void *p) { static_cast<hkpSimpleShapePhantom::CollisionDetail *>(p)->~CollisionDetail(); }

extern const hkTypeInfo hkpSimpleShapePhantomCollisionDetailTypeInfo;

const hkTypeInfo hkpSimpleShapePhantomCollisionDetailTypeInfo("hkpSimpleShapePhantomCollisionDetail", 0, cleanupLoadedObjecthkpSimpleShapePhantomCollisionDetail, 0);

static const hkInternalClassMember hkpSimpleShapePhantom_CollisionDetailClass_Members[] = {
    { "collidable", &hkpCollidableClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpSimpleShapePhantom::CollisionDetail, m_collidable), 0 },
};

extern const hkClass hkpSimpleShapePhantomCollisionDetailClass;

const hkClass hkpSimpleShapePhantomCollisionDetailClass(
    "hkpSimpleShapePhantomCollisionDetail",
    0, // parent
    sizeof(hkpSimpleShapePhantom::CollisionDetail),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSimpleShapePhantom_CollisionDetailClass_Members), // members
    HK_COUNT_OF(hkpSimpleShapePhantom_CollisionDetailClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpSimpleShapePhantom
//
static void finishLoadedObjecthkpSimpleShapePhantom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSimpleShapePhantom(f);
}

static void cleanupLoadedObjecthkpSimpleShapePhantom(void *p) { static_cast<hkpSimpleShapePhantom *>(p)->~hkpSimpleShapePhantom(); }

static const void *getVtablehkpSimpleShapePhantom() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpSimpleShapePhantom)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSimpleShapePhantom(f);
    return u.ptr;
}

extern const hkTypeInfo hkpSimpleShapePhantomTypeInfo;

const hkTypeInfo hkpSimpleShapePhantomTypeInfo("hkpSimpleShapePhantom", finishLoadedObjecthkpSimpleShapePhantom, cleanupLoadedObjecthkpSimpleShapePhantom, getVtablehkpSimpleShapePhantom());

const hkInternalClassMember hkpSimpleShapePhantom::Members[] = {
    { "collisionDetails", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpSimpleShapePhantom, m_collisionDetails), 0 },
};

extern const hkClass hkpSimpleShapePhantomClass;

const hkClass hkpSimpleShapePhantomClass(
    "hkpSimpleShapePhantom",
    &hkpShapePhantomClass, // parent
    sizeof(hkpSimpleShapePhantom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSimpleShapePhantom::Members), // members
    HK_COUNT_OF(hkpSimpleShapePhantom::Members),
    0, // defaults
    0, // attributes
    0);
