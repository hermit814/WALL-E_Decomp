#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkpMoppCodeReindexedTerminal
//
static void cleanupLoadedObjecthkpMoppCodeReindexedTerminal(void *p) { static_cast<hkpMoppCodeReindexedTerminal *>(p)->~hkpMoppCodeReindexedTerminal(); }

extern const hkTypeInfo hkpMoppCodeReindexedTerminalTypeInfo;

const hkTypeInfo hkpMoppCodeReindexedTerminalTypeInfo("hkpMoppCodeReindexedTerminal", 0, cleanupLoadedObjecthkpMoppCodeReindexedTerminal, 0);

static const hkInternalClassMember hkpMoppCodeReindexedTerminalClass_Members[] = {
    { "origShapeKey", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMoppCodeReindexedTerminal, m_origShapeKey), 0 },
    { "reindexedShapeKey", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMoppCodeReindexedTerminal, m_reindexedShapeKey), 0 },
};

extern const hkClass hkpMoppCodeReindexedTerminalClass;

const hkClass hkpMoppCodeReindexedTerminalClass(
    "hkpMoppCodeReindexedTerminal",
    0, // parent
    sizeof(hkpMoppCodeReindexedTerminal),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpMoppCodeReindexedTerminalClass_Members), // members
    HK_COUNT_OF(hkpMoppCodeReindexedTerminalClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpMoppCode::CodeInfo
//
static const hkInternalClassEnumItem hkpMoppCodeBuildTypeEnumItems[] = {
    { 0, "BUILT_WITH_CHUNK_SUBDIVISION" },
    { 1, "BUILT_WITHOUT_CHUNK_SUBDIVISION" },
};

static const hkInternalClassEnum hkpMoppCodeEnums[] = {
    { "BuildType", hkpMoppCodeBuildTypeEnumItems, 2, 0, 0 },
};

const hkClassEnum *hkpMoppCodeBuildTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpMoppCodeEnums[0]);

static void cleanupLoadedObjecthkpMoppCodeCodeInfo(void *p) { static_cast<hkpMoppCode::CodeInfo *>(p)->~CodeInfo(); }

extern const hkTypeInfo hkpMoppCodeCodeInfoTypeInfo;

const hkTypeInfo hkpMoppCodeCodeInfoTypeInfo("hkpMoppCodeCodeInfo", 0, cleanupLoadedObjecthkpMoppCodeCodeInfo, 0);

static const hkInternalClassMember hkpMoppCode_CodeInfoClass_Members[] = {
    { "offset", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMoppCode::CodeInfo, m_offset), 0 },
};

extern const hkClass hkpMoppCodeCodeInfoClass;

const hkClass hkpMoppCodeCodeInfoClass(
    "hkpMoppCodeCodeInfo",
    0, // parent
    sizeof(hkpMoppCode::CodeInfo),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpMoppCode_CodeInfoClass_Members), // members
    HK_COUNT_OF(hkpMoppCode_CodeInfoClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpMoppCode
//
static void finishLoadedObjecthkpMoppCode(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpMoppCode(f);
}

static void cleanupLoadedObjecthkpMoppCode(void *p) { static_cast<hkpMoppCode *>(p)->~hkpMoppCode(); }

static const void *getVtablehkpMoppCode() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpMoppCode)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMoppCode(f);
    return u.ptr;
}

extern const hkTypeInfo hkpMoppCodeTypeInfo;

const hkTypeInfo hkpMoppCodeTypeInfo("hkpMoppCode", finishLoadedObjecthkpMoppCode, cleanupLoadedObjecthkpMoppCode, getVtablehkpMoppCode());

static const hkInternalClassMember hkpMoppCodeClass_Members[] = {
    { "info", &hkpMoppCodeCodeInfoClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMoppCode, m_info), 0 },
    { "data", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpMoppCode, m_data), 0 },
    { "buildType", 0, hkpMoppCodeBuildTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpMoppCode, m_buildType), 0 },
};

extern const hkClass hkpMoppCodeClass;

const hkClass hkpMoppCodeClass(
    "hkpMoppCode",
    &hkReferencedObjectClass, // parent
    sizeof(hkpMoppCode),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpMoppCodeEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpMoppCodeClass_Members), // members
    HK_COUNT_OF(hkpMoppCodeClass_Members),
    0, // defaults
    0, // attributes
    0);
