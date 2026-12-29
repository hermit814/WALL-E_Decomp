#include "hk.h"

extern const hkClass hkClassVersion1PaddedClass;
extern const hkClass hkClassEnumVersion1PaddedClass;
extern const hkClass hkClassMemberVersion1PaddedClass;
extern const hkClass hkClassVersion2PaddedClass;

//
// hkClassVersion1Padded
//
const hkInternalClassMember hkClassVersion1Padded::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_name), 0 },
    { "parent", &hkClassVersion1PaddedClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_parent), 0 },
    { "objectSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_objectSize), 0 },
    { "numImplementedInterfaces", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_numImplementedInterfaces), 0 },
    { "declaredEnums", &hkClassEnumVersion1PaddedClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_declaredEnums), 0 },
    { "declaredMembers", &hkClassMemberVersion1PaddedClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_declaredMembers), 0 },
    { "hasVtable", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_hasVtable), 0 },
    { "customAttributes", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_customAttributes), 0 },
    { "flags", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_flags), 0 },
    { "describedVersion", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1Padded, m_describedVersion), 0 },
};

extern const hkClass hkClassVersion1PaddedClass;

const hkClass hkClassVersion1PaddedClass(
    "hkClass",
    0, // parent
    sizeof(hkClassVersion1Padded),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassVersion1Padded::Members), // members
    HK_COUNT_OF(hkClassVersion1Padded::Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassVersion2Padded
//
const hkInternalClassMember hkClassVersion2Padded::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_name), 0 },
    { "parent", &hkClassVersion2PaddedClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_parent), 0 },
    { "objectSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_objectSize), 0 },
    { "numImplementedInterfaces", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_numImplementedInterfaces), 0 },
    { "declaredEnums", &hkClassEnumVersion1PaddedClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_declaredEnums), 0 },
    { "declaredMembers", &hkClassMemberVersion1PaddedClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_declaredMembers), 0 },
    { "defaults", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_defaults), 0 },
    { "customAttributes", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_customAttributes), 0 },
    { "flags", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_flags), 0 },
    { "describedVersion", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2Padded, m_describedVersion), 0 },
};

extern const hkClass hkClassVersion2PaddedClass;

const hkClass hkClassVersion2PaddedClass(
    "hkClass",
    0, // parent
    sizeof(hkClassVersion2Padded),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassVersion2Padded::Members), // members
    HK_COUNT_OF(hkClassVersion2Padded::Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassMemberVersion1Padded
//
static const hkInternalClassEnumItem hkClassMemberVersion1PaddedTypeEnumItems[] = {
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

static const hkInternalClassEnumItem hkClassMemberVersion1PaddedFlagsEnumItems[] = {
    { 1, "POINTER_OPTIONAL" },
    { 2, "POINTER_VOIDSTAR" },
    { 8, "ENUM_8" },
    { 16, "ENUM_16" },
    { 32, "ENUM_32" },
    { 64, "ARRAY_RAWDATA" },
};

static const hkInternalClassEnumItem hkClassMemberVersion1PaddedRangeEnumItems[] = {
    { 0, "INVALID" },
    { 1, "DEFAULT" },
    { 2, "ABS_MIN" },
    { 4, "ABS_MAX" },
    { 8, "SOFT_MIN" },
    { 16, "SOFT_MAX" },
    { 32, "RANGE_MAX" },
};

static const hkInternalClassEnum hkClassMemberVersion1PaddedEnums[] = {
    { "Type", hkClassMemberVersion1PaddedTypeEnumItems, 33, 0, 0 },
    { "Flags", hkClassMemberVersion1PaddedFlagsEnumItems, 6, 0, 0 },
    { "Range", hkClassMemberVersion1PaddedRangeEnumItems, 7, 0, 0 },
};

static const hkClassEnum *hkClassMemberVersion1PaddedTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkClassMemberVersion1PaddedEnums[0]);

static hkInternalClassMember hkClassMemberVersion1PaddedClass_Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_name), 0 },
    { "class", &hkClassVersion1PaddedClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_class), 0 },
    { "enum", &hkClassEnumVersion1PaddedClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_enum), 0 },
    { "type", 0, hkClassMemberVersion1PaddedTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_type), 0 },
    { "subtype", 0, hkClassMemberVersion1PaddedTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_subtype), 0 },
    { "cArraySize", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_cArraySize), 0 },
    { "flags", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_flags), 0 },
    { "offset", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_offset), 0 },
    { "customAttributes", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1Padded, m_customAttributes), 0 },
};

extern const hkClass hkClassMemberVersion1PaddedClass;

const hkClass hkClassMemberVersion1PaddedClass(
    "hkClassMember",
    0, // parent
    sizeof(hkClassMemberVersion1Padded),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkClassMemberVersion1PaddedEnums), // enums
    3,
    reinterpret_cast<const hkClassMember *>(hkClassMemberVersion1PaddedClass_Members), // members
    HK_COUNT_OF(hkClassMemberVersion1PaddedClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassEnumVersion1Padded::Item
//
const hkInternalClassMember hkClassEnumVersion1Padded::Item::Members[] = {
    { "value", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1Padded::Item, m_value), 0 },
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1Padded::Item, m_name), 0 },
};

static const hkClass hkClassEnumItemVersion1PaddedClass(
    "hkClassEnumItem",
    0, // parent
    sizeof(hkClassEnumVersion1Padded::Item),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassEnumVersion1Padded::Item::Members), // members
    HK_COUNT_OF(hkClassEnumVersion1Padded::Item::Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassEnumVersion1Padded
//
const hkInternalClassMember hkClassEnumVersion1Padded::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1Padded, m_name), 0 },
    { "items", &hkClassEnumItemVersion1PaddedClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1Padded, m_items), 0 },
    { "attributes", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1Padded, m_attributes), 0 },
    { "flags", 0, 0, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1Padded, m_flags), 0 },
};

extern const hkClass hkClassEnumVersion1PaddedClass;

const hkClass hkClassEnumVersion1PaddedClass(
    "hkClassEnum",
    0, // parent
    sizeof(hkClassEnumVersion1Padded),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassEnumVersion1Padded::Members), // members
    HK_COUNT_OF(hkClassEnumVersion1Padded::Members),
    0, // defaults
    0, // attributes
    0);
