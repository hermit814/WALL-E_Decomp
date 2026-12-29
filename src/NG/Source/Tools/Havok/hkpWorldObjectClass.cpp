#include "hk.h"

extern const hkClass hkpLinkedCollidableClass;
extern const hkClass hkMultiThreadCheckClass;
extern const hkClass hkpPropertyClass;
extern const hkClass hkReferencedObjectClass;

//
// hkpWorldObject
//
static const hkInternalClassEnumItem hkpWorldObjectBroadPhaseTypeEnumItems[] = {
    { 0, "BROAD_PHASE_INVALID" },
    { 1, "BROAD_PHASE_ENTITY" },
    { 2, "BROAD_PHASE_PHANTOM" },
    { 3, "BROAD_PHASE_BORDER" },
    { 4, "BROAD_PHASE_MAX_ID" },
};

static const hkInternalClassEnum hkpWorldObjectEnums[] = {
    { "BroadPhaseType", hkpWorldObjectBroadPhaseTypeEnumItems, 5, 0, 0 },
};

const hkInternalClassMember hkpWorldObject::Members[] = {
    { "world", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorldObject, m_world), 0 },
    { "userData", 0, 0, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldObject, m_userData), 0 },
    { "collidable", &hkpLinkedCollidableClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldObject, m_collidable), 0 },
    { "multiThreadCheck", &hkMultiThreadCheckClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldObject, m_multiThreadCheck), 0 },
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldObject, m_name), 0 },
    { "properties", &hkpPropertyClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpWorldObject, m_properties), 0 },
};

extern const hkClass hkpWorldObjectClass;

const hkClass hkpWorldObjectClass(
    "hkpWorldObject",
    &hkReferencedObjectClass, // parent
    sizeof(hkpWorldObject),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpWorldObjectEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpWorldObject::Members), // members
    HK_COUNT_OF(hkpWorldObject::Members),
    0, // defaults
    0, // attributes
    0);
