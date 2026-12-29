#include "hk.h"

extern const hkClass hkpCollidableClass;

//
// hkpLinkedCollidable
//
static void cleanupLoadedObjecthkpLinkedCollidable(void *p) { static_cast<hkpLinkedCollidable *>(p)->~hkpLinkedCollidable(); }

extern const hkTypeInfo hkpLinkedCollidableTypeInfo;

const hkTypeInfo hkpLinkedCollidableTypeInfo("hkpLinkedCollidable", 0, cleanupLoadedObjecthkpLinkedCollidable, 0);

static const hkInternalClassMember hkpLinkedCollidableClass_Members[] = {
    { "collisionEntries", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpLinkedCollidable, m_collisionEntries), 0 },
};

extern const hkClass hkpLinkedCollidableClass;

const hkClass hkpLinkedCollidableClass(
    "hkpLinkedCollidable",
    &hkpCollidableClass, // parent
    sizeof(hkpLinkedCollidable),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpLinkedCollidableClass_Members), // members
    HK_COUNT_OF(hkpLinkedCollidableClass_Members),
    0, // defaults
    0, // attributes
    0);
