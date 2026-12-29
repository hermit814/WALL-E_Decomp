#include "hk.h"

extern const hkClass hkBaseObjectClass;

//
// hkReferencedObject
//
static void finishLoadedObjecthkReferencedObject(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkReferencedObject(f);
}

static void cleanupLoadedObjecthkReferencedObject(void *p) { static_cast<hkReferencedObject *>(p)->~hkReferencedObject(); }

static const void *getVtablehkReferencedObject() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkReferencedObject)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkReferencedObject(f);
    return u.ptr;
}

extern const hkTypeInfo hkReferencedObjectTypeInfo;

const hkTypeInfo hkReferencedObjectTypeInfo("hkReferencedObject", finishLoadedObjecthkReferencedObject, cleanupLoadedObjecthkReferencedObject, getVtablehkReferencedObject());

static const hkInternalClassMember hkReferencedObjectClass_Members[] = {
    { "memSizeAndFlags", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkReferencedObject, m_memSizeAndFlags), 0 },
    { "referenceCount", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkReferencedObject, m_referenceCount), 0 },
};

extern const hkClass hkReferencedObjectClass;

const hkClass hkReferencedObjectClass(
    "hkReferencedObject",
    &hkBaseObjectClass, // parent
    sizeof(hkReferencedObject),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkReferencedObjectClass_Members), // members
    HK_COUNT_OF(hkReferencedObjectClass_Members),
    0, // defaults
    0, // attributes
    0);
