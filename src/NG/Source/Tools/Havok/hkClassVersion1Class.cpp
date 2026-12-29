#include "hk.h"

extern const hkClass hkClassVersion1Class;
extern const hkClass hkClassEnumVersion1Class;
extern const hkClass hkClassMemberVersion1Class;
extern const hkClass hkClassVersion2Class;

//
// hkClassVersion1
//
const hkInternalClassMember hkClassVersion1::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1, m_name), 0 },
    { "parent", &hkClassVersion1Class, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion1, m_parent), 0 },
    { "objectSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1, m_objectSize), 0 },
    { "numImplementedInterfaces", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1, m_numImplementedInterfaces), 0 },
    { "declaredEnums", &hkClassEnumVersion1Class, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion1, m_declaredEnums), 0 },
    { "declaredMembers", &hkClassMemberVersion1Class, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion1, m_declaredMembers), 0 },
    { "hasVtable", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion1, m_hasVtable), 0 },
};

extern const hkClass hkClassVersion1Class;

const hkClass hkClassVersion1Class(
    "hkClass",
    0, // parent
    sizeof(hkClassVersion1),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassVersion1::Members), // members
    HK_COUNT_OF(hkClassVersion1::Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassVersion2
//
const hkInternalClassMember hkClassVersion2::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2, m_name), 0 },
    { "parent", &hkClassVersion2Class, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion2, m_parent), 0 },
    { "objectSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2, m_objectSize), 0 },
    { "numImplementedInterfaces", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2, m_numImplementedInterfaces), 0 },
    { "declaredEnums", &hkClassEnumVersion1Class, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion2, m_declaredEnums), 0 },
    { "declaredMembers", &hkClassMemberVersion1Class, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassVersion2, m_declaredMembers), 0 },
    { "defaults", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassVersion2, m_defaults), 0 },
};

extern const hkClass hkClassVersion2Class;

const hkClass hkClassVersion2Class(
    "hkClass",
    0, // parent
    sizeof(hkClassVersion2),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassVersion2::Members), // members
    HK_COUNT_OF(hkClassVersion2::Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassMemberVersion1
//
static const hkInternalClassEnumItem hkClassMemberVersion1TypeEnumItems[] = {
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

static const hkInternalClassEnumItem hkClassMemberVersion1FlagsEnumItems[] = {
    { 1, "POINTER_OPTIONAL" },
    { 2, "POINTER_VOIDSTAR" },
    { 8, "ENUM_8" },
    { 16, "ENUM_16" },
    { 32, "ENUM_32" },
    { 64, "ARRAY_RAWDATA" },
};

static const hkInternalClassEnumItem hkClassMemberVersion1RangeEnumItems[] = {
    { 0, "INVALID" },
    { 1, "DEFAULT" },
    { 2, "ABS_MIN" },
    { 4, "ABS_MAX" },
    { 8, "SOFT_MIN" },
    { 16, "SOFT_MAX" },
    { 32, "RANGE_MAX" },
};

static const hkInternalClassEnum hkClassMemberVersion1Enums[] = {
    { "Type", hkClassMemberVersion1TypeEnumItems, 33, 0, 0 },
    { "Flags", hkClassMemberVersion1FlagsEnumItems, 6, 0, 0 },
    { "Range", hkClassMemberVersion1RangeEnumItems, 7, 0, 0 },
};

static const hkClassEnum *hkClassMemberVersion1TypeEnum = reinterpret_cast<const hkClassEnum *>(&hkClassMemberVersion1Enums[0]);

static hkInternalClassMember hkClassMemberVersion1Class_Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1, m_name), 0 },
    { "class", &hkClassVersion1Class, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1, m_class), 0 },
    { "enum", &hkClassEnumVersion1Class, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1, m_enum), 0 },
    { "type", 0, hkClassMemberVersion1TypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1, m_type), 0 },
    { "subtype", 0, hkClassMemberVersion1TypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1, m_subtype), 0 },
    { "cArraySize", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1, m_cArraySize), 0 },
    { "flags", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1, m_flags), 0 },
    { "offset", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassMemberVersion1, m_offset), 0 },
};

extern const hkClass hkClassMemberVersion1Class;

const hkClass hkClassMemberVersion1Class(
    "hkClassMember",
    0, // parent
    sizeof(hkClassMemberVersion1),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkClassMemberVersion1Enums), // enums
    3,
    reinterpret_cast<const hkClassMember *>(hkClassMemberVersion1Class_Members), // members
    HK_COUNT_OF(hkClassMemberVersion1Class_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassEnumVersion1::Item
//
const hkInternalClassMember hkClassEnumVersion1::Item::Members[] = {
    { "value", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1::Item, m_value), 0 },
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1::Item, m_name), 0 },
};

static const hkClass hkClassEnumItemVersion1Class(
    "hkClassEnumItem",
    0, // parent
    sizeof(hkClassEnumVersion1::Item),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassEnumVersion1::Item::Members), // members
    HK_COUNT_OF(hkClassEnumVersion1::Item::Members),
    0, // defaults
    0, // attributes
    0);

//
// hkClassEnumVersion1
//
const hkInternalClassMember hkClassEnumVersion1::Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1, m_name), 0 },
    { "items", &hkClassEnumItemVersion1Class, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkClassEnumVersion1, m_items), 0 },
};

extern const hkClass hkClassEnumVersion1Class;

const hkClass hkClassEnumVersion1Class(
    "hkClassEnum",
    0, // parent
    sizeof(hkClassEnumVersion1),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkClassEnumVersion1::Members), // members
    HK_COUNT_OF(hkClassEnumVersion1::Members),
    0, // defaults
    0, // attributes
    0);
