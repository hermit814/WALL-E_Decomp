#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkpCollisionFilter
//
static const hkInternalClassEnumItem hkpCollisionFilterhkpFilterTypeEnumItems[] = {
    { 0, "HK_FILTER_UNKNOWN" },
    { 1, "HK_FILTER_NULL" },
    { 2, "HK_FILTER_GROUP" },
    { 3, "HK_FILTER_LIST" },
    { 4, "HK_FILTER_CUSTOM" },
    { 5, "HK_FILTER_PAIR" },
    { 6, "HK_FILTER_CONSTRAINT" },
};

static const hkInternalClassEnum hkpCollisionFilterEnums[] = {
    { "hkpFilterType", hkpCollisionFilterhkpFilterTypeEnumItems, 7, 0, 0 },
};

const hkClassEnum *hkpCollisionFilterhkpFilterTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpCollisionFilterEnums[0]);

static const hkInternalClassMember hkpCollisionFilterClass_Members[] = {
    { "prepad", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 2, 0, HK_OFFSET_OF(hkpCollisionFilter, m_prepad), 0 },
    { "type", 0, hkpCollisionFilterhkpFilterTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT32, 0, 0, HK_OFFSET_OF(hkpCollisionFilter, m_type), 0 },
    { "postpad", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkpCollisionFilter, m_postpad), 0 },
};

extern const hkClass hkpCollisionFilterClass;

const hkClass hkpCollisionFilterClass(
    "hkpCollisionFilter",
    &hkReferencedObjectClass, // parent
    sizeof(hkpCollisionFilter),
    0, // interfaces
    4,
    reinterpret_cast<const hkClassEnum *>(hkpCollisionFilterEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpCollisionFilterClass_Members), // members
    HK_COUNT_OF(hkpCollisionFilterClass_Members),
    0, // defaults
    0, // attributes
    0);
