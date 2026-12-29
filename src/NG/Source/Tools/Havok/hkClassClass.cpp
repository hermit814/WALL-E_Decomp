#include "hk.h"

extern const hkClass hkClassClass;
extern const hkClass hkClassEnumClass;
extern const hkClass hkClassMemberClass;
extern const hkClass hkCustomAttributesClass;

//
// hkClass
//
static const hkInternalClassEnumItem hkClassSignatureFlagsEnumItems[] = {
    { 1, "SIGNATURE_LOCAL" },
};

static const hkInternalClassEnumItem hkClassFlagValuesEnumItems[] = {
    { 0, "FLAGS_NONE" },
    { 1, "FLAGS_NOT_SERIALIZABLE" },
};

static const hkInternalClassEnum hkClassEnums[] = {
    { "SignatureFlags", hkClassSignatureFlagsEnumItems, 1, 0, 0 },
    { "FlagValues", hkClassFlagValuesEnumItems, 2, 0, 0 },
};

const hkClassEnum *hkClassFlagValuesEnum = reinterpret_cast<const hkClassEnum *>(&hkClassEnums[1]);

static void cleanupLoadedObjecthkClass(void *p) { static_cast<hkClass *>(p)->~hkClass(); }

extern const hkTypeInfo hkClassTypeInfo;

const hkTypeInfo hkClassTypeInfo("hkClass", 0, cleanupLoadedObjecthkClass, 0);

const hkInternalClassMember hkClass::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClass, m_name), 0 },
    { "parent", &hkClassClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClass, m_parent), 0 },
    { "objectSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClass, m_objectSize), 0 },
    { "numImplementedInterfaces", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClass, m_numImplementedInterfaces), 0 },
    { "declaredEnums", &hkClassEnumClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClass, m_declaredEnums), 0 },
    { "declaredMembers", &hkClassMemberClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClass, m_declaredMembers), 0 },
    { "defaults", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkClass, m_defaults), 0 },
    { "attributes", &hkCustomAttributesClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkClass, m_attributes), 0 },
    { "flags", 0, hkClassFlagValuesEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, 0, HK_OFFSET_OF(hkClass, m_flags), 0 },
    { "describedVersion", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClass, m_describedVersion), 0 },
};

extern const hkClass hkClassClass;

const hkClass hkClassClass(
    "hkClass",
    0, // parent
    sizeof(hkClass),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkClassEnums), // enums
    2,
    reinterpret_cast<const hkClassMember *>(hkClass::Members), // members
    HK_COUNT_OF(hkClass::Members),
    0, // defaults
    0, // attributes
    0);
