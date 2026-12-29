#include "hk.h"

extern const hkClass hkpCollisionFilterClass;

//
// hkpGroupFilter
//
static void finishLoadedObjecthkpGroupFilter(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpGroupFilter(f);
}

static void cleanupLoadedObjecthkpGroupFilter(void *p) { static_cast<hkpGroupFilter *>(p)->~hkpGroupFilter(); }

static const void *getVtablehkpGroupFilter() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpGroupFilter)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpGroupFilter(f);
    return u.ptr;
}

extern const hkTypeInfo hkpGroupFilterTypeInfo;

const hkTypeInfo hkpGroupFilterTypeInfo("hkpGroupFilter", finishLoadedObjecthkpGroupFilter, cleanupLoadedObjecthkpGroupFilter, getVtablehkpGroupFilter());

static const hkInternalClassMember hkpGroupFilterClass_Members[] = {
    { "nextFreeSystemGroup", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpGroupFilter, m_nextFreeSystemGroup), 0 },
    { "collisionLookupTable", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 32, 0, HK_OFFSET_OF(hkpGroupFilter, m_collisionLookupTable), 0 },
    { "pad256", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 4, 0, HK_OFFSET_OF(hkpGroupFilter, m_pad256), 0 },
};

extern const hkClass hkpGroupFilterClass;

const hkClass hkpGroupFilterClass(
    "hkpGroupFilter",
    &hkpCollisionFilterClass, // parent
    sizeof(hkpGroupFilter),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpGroupFilterClass_Members), // members
    HK_COUNT_OF(hkpGroupFilterClass_Members),
    0, // defaults
    0, // attributes
    0);
