#include "hk.h"

//
// hkMultiThreadCheck
//
static const hkInternalClassEnumItem hkMultiThreadCheckAccessTypeEnumItems[] = {
    { 0, "HK_ACCESS_IGNORE" },
    { 1, "HK_ACCESS_RO" },
    { 2, "HK_ACCESS_RW" },
};

static const hkInternalClassEnumItem hkMultiThreadCheckReadModeEnumItems[] = {
    { 0, "THIS_OBJECT_ONLY" },
    { 1, "RECURSIVE" },
};

static const hkInternalClassEnum hkMultiThreadCheckEnums[] = {
    { "AccessType", hkMultiThreadCheckAccessTypeEnumItems, 3, 0, 0 },
    { "ReadMode", hkMultiThreadCheckReadModeEnumItems, 2, 0, 0 },
};

static void cleanupLoadedObjecthkMultiThreadCheck(void *p) { static_cast<hkMultiThreadCheck *>(p)->~hkMultiThreadCheck(); }

extern const hkTypeInfo hkMultiThreadCheckTypeInfo;

const hkTypeInfo hkMultiThreadCheckTypeInfo("hkMultiThreadCheck", 0, cleanupLoadedObjecthkMultiThreadCheck, 0);

const hkInternalClassMember hkMultiThreadCheck::Members[] = {
    { "threadId", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkMultiThreadCheck, m_threadId), 0 },
    { "markCount", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkMultiThreadCheck, m_markCount), 0 },
    { "markBitStack", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkMultiThreadCheck, m_markBitStack), 0 },
};

extern const hkClass hkMultiThreadCheckClass;

const hkClass hkMultiThreadCheckClass(
    "hkMultiThreadCheck",
    0, // parent
    sizeof(hkMultiThreadCheck),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkMultiThreadCheckEnums), // enums
    2,
    reinterpret_cast<const hkClassMember *>(hkMultiThreadCheck::Members), // members
    HK_COUNT_OF(hkMultiThreadCheck::Members),
    0, // defaults
    0, // attributes
    0);
