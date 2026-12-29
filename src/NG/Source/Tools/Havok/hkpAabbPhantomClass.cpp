#include "hk.h"

extern const hkClass hkAabbClass;
extern const hkClass hkpPhantomClass;

//
// hkpAabbPhantom
//
static void finishLoadedObjecthkpAabbPhantom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpAabbPhantom(f);
}

static void cleanupLoadedObjecthkpAabbPhantom(void *p) { static_cast<hkpAabbPhantom *>(p)->~hkpAabbPhantom(); }

static const void *getVtablehkpAabbPhantom() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpAabbPhantom)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpAabbPhantom(f);
    return u.ptr;
}

extern const hkTypeInfo hkpAabbPhantomTypeInfo;

const hkTypeInfo hkpAabbPhantomTypeInfo("hkpAabbPhantom", finishLoadedObjecthkpAabbPhantom, cleanupLoadedObjecthkpAabbPhantom, getVtablehkpAabbPhantom());

const hkInternalClassMember hkpAabbPhantom::Members[] = {
    { "aabb", &hkAabbClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAabbPhantom, m_aabb), 0 },
    { "overlappingCollidables", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpAabbPhantom, m_overlappingCollidables), 0 },
};

extern const hkClass hkpAabbPhantomClass;

const hkClass hkpAabbPhantomClass(
    "hkpAabbPhantom",
    &hkpPhantomClass, // parent
    sizeof(hkpAabbPhantom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpAabbPhantom::Members), // members
    HK_COUNT_OF(hkpAabbPhantom::Members),
    0, // defaults
    0, // attributes
    0);
