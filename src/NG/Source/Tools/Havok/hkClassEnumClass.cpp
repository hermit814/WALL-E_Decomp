#include "hk.h"

extern const hkClass hkCustomAttributesClass;

//
// hkClassEnum::Item
//
static const hkInternalClassEnumItem hkClassEnumFlagValuesEnumItems[] = {
    { 0, "FLAGS_NONE" },
};

static const hkInternalClassEnum hkClassEnumEnums[] = {
    { "FlagValues", hkClassEnumFlagValuesEnumItems, 1, 0, 0 },
};

const hkClassEnum *hkClassEnumFlagValuesEnum = reinterpret_cast<const hkClassEnum *>(&hkClassEnumEnums[0]);

static void cleanupLoadedObjecthkClassEnumItem(void *p) { static_cast<hkClassEnum::Item *>(p)->~Item(); }

extern const hkTypeInfo hkClassEnumItemTypeInfo;

const hkTypeInfo hkClassEnumItemTypeInfo("hkClassEnumItem", 0, cleanupLoadedObjecthkClassEnumItem, 0);

const hkInternalClassMember hkClassEnum::Item::Members[] = {
    { "value", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnum::Item, m_value), 0 },
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnum::Item, m_name), 0 },
};

extern const hkClass hkClassEnumItemClass;

const hkClass hkClassEnumItemClass(
    "hkClassEnumItem",
    0, // parent
    sizeof(hkClassEnum::Item),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassEnum::Item::Members), // members
    HK_COUNT_OF(hkClassEnum::Item::Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassEnum
//
static void cleanupLoadedObjecthkClassEnum(void *p) { static_cast<hkClassEnum *>(p)->~hkClassEnum(); }

extern const hkTypeInfo hkClassEnumTypeInfo;

const hkTypeInfo hkClassEnumTypeInfo("hkClassEnum", 0, cleanupLoadedObjecthkClassEnum, 0);

const hkInternalClassMember hkClassEnum::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnum, m_name), 0 },
    { "items", &hkClassEnumItemClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassEnum, m_items), 0 },
    { "attributes", &hkCustomAttributesClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkClassEnum, m_attributes), 0 },
    { "flags", 0, hkClassEnumFlagValuesEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, 0, HK_OFFSET_OF(hkClassEnum, m_flags), 0 },
};

extern const hkClass hkClassEnumClass;

const hkClass hkClassEnumClass(
    "hkClassEnum",
    0, // parent
    sizeof(hkClassEnum),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkClassEnumEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkClassEnum::Members), // members
    HK_COUNT_OF(hkClassEnum::Members),
    0, // defaults
    0, // attributes
    0);
