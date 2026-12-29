#include "hk.h"

extern const hkClass hkClassClass;
extern const hkClass hkClassEnumClass;
extern const hkClass hkCustomAttributesClass;

//
// hkClassMember
//
static const hkInternalClassEnumItem hkClassMemberTypeEnumItems[] = {
    { 0, "TYPE_VOID" },
    { 1, "TYPE_BOOL" },
    { 2, "TYPE_CHAR" },
    { 3, "TYPE_INT8" },
    { 4, "TYPE_UINT8" },
    { 5, "TYPE_INT16" },
    { 6, "TYPE_UINT16" },
    { 7, "TYPE_INT32" },
    { 8, "TYPE_UINT32" },
    { 9, "TYPE_INT64" },
    { 10, "TYPE_UINT64" },
    { 11, "TYPE_REAL" },
    { 12, "TYPE_VECTOR4" },
    { 13, "TYPE_QUATERNION" },
    { 14, "TYPE_MATRIX3" },
    { 15, "TYPE_ROTATION" },
    { 16, "TYPE_QSTRANSFORM" },
    { 17, "TYPE_MATRIX4" },
    { 18, "TYPE_TRANSFORM" },
    { 19, "TYPE_ZERO" },
    { 20, "TYPE_POINTER" },
    { 21, "TYPE_FUNCTIONPOINTER" },
    { 22, "TYPE_ARRAY" },
    { 23, "TYPE_INPLACEARRAY" },
    { 24, "TYPE_ENUM" },
    { 25, "TYPE_STRUCT" },
    { 26, "TYPE_SIMPLEARRAY" },
    { 27, "TYPE_HOMOGENEOUSARRAY" },
    { 28, "TYPE_VARIANT" },
    { 29, "TYPE_CSTRING" },
    { 30, "TYPE_ULONG" },
    { 31, "TYPE_FLAGS" },
    { 32, "TYPE_MAX" },
};

static const hkInternalClassEnumItem hkClassMemberFlagValuesEnumItems[] = {
    { 0, "FLAGS_NONE" },
    { 128, "ALIGN_8" },
    { 256, "ALIGN_16" },
    { 512, "NOT_OWNED" },
    { 1024, "SERIALIZE_IGNORED" },
};

static const hkInternalClassEnumItem hkClassMemberDeprecatedFlagValuesEnumItems[] = {
    { 8, "DEPRECATED_SIZE_8" },
    { 8, "DEPRECATED_ENUM_8" },
    { 16, "DEPRECATED_SIZE_16" },
    { 16, "DEPRECATED_ENUM_16" },
    { 32, "DEPRECATED_SIZE_32" },
    { 32, "DEPRECATED_ENUM_32" },
};

static const hkInternalClassEnum hkClassMemberEnums[] = {
    { "Type", hkClassMemberTypeEnumItems, 33, 0, 0 },
    { "FlagValues", hkClassMemberFlagValuesEnumItems, 5, 0, 0 },
    { "DeprecatedFlagValues", hkClassMemberDeprecatedFlagValuesEnumItems, 6, 0, 0 },
};

const hkClassEnum *hkClassMemberTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkClassMemberEnums[0]);

const hkClassEnum *hkClassMemberFlagValuesEnum = reinterpret_cast<const hkClassEnum *>(&hkClassMemberEnums[1]);

const hkClassEnum *hkClassMemberDeprecatedFlagValuesEnum = reinterpret_cast<const hkClassEnum *>(&hkClassMemberEnums[2]);

static void cleanupLoadedObjecthkClassMember(void *p) { static_cast<hkClassMember *>(p)->~hkClassMember(); }

extern const hkTypeInfo hkClassMemberTypeInfo;

const hkTypeInfo hkClassMemberTypeInfo("hkClassMember", 0, cleanupLoadedObjecthkClassMember, 0);

const hkInternalClassMember hkClassMember::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMember, m_name), 0 },
    { "class", &hkClassClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassMember, m_class), 0 },
    { "enum", &hkClassEnumClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassMember, m_enum), 0 },
    { "type", 0, hkClassMemberTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkClassMember, m_type), 0 },
    { "subtype", 0, hkClassMemberTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkClassMember, m_subtype), 0 },
    { "cArraySize", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMember, m_cArraySize), 0 },
    { "flags", 0, hkClassMemberFlagValuesEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT16, 0, 0, HK_OFFSET_OF(hkClassMember, m_flags), 0 },
    { "offset", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMember, m_offset), 0 },
    { "attributes", &hkCustomAttributesClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkClassMember, m_attributes), 0 },
};

extern const hkClass hkClassMemberClass;

const hkClass hkClassMemberClass(
    "hkClassMember",
    0, // parent
    sizeof(hkClassMember),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkClassMemberEnums), // enums
    3,
    reinterpret_cast<const hkClassMember *>(hkClassMember::Members), // members
    HK_COUNT_OF(hkClassMember::Members),
    0, // defaults
    0, // attributes
    0);
