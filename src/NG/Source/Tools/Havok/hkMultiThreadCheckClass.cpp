#include "Common/Base/Reflection/hkClass.h"

struct hkMultiThreadCheck {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkMultiThreadCheckClass;
extern const hkTypeInfo hkMultiThreadCheckTypeInfo;

static void cleanupLoadedObjecthkMultiThreadCheck(void *p) {}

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
const hkInternalClassMember hkMultiThreadCheck::Members[] = {
    { "threadId", 0, 0, 8, 0, 0, 0x400, 0, 0 },
    { "markCount", 0, 0, 5, 0, 0, 0x400, 4, 0 },
    { "markBitStack", 0, 0, 6, 0, 0, 0x400, 6, 0 },
};

const hkTypeInfo hkMultiThreadCheckTypeInfo("hkMultiThreadCheck", 0, cleanupLoadedObjecthkMultiThreadCheck, 0);
const hkClass hkMultiThreadCheckClass(
    "hkMultiThreadCheck", 0, 8, 0, 0, reinterpret_cast<const hkClassEnum *>(hkMultiThreadCheckEnums), 2, reinterpret_cast<const hkClassMember *>(hkMultiThreadCheck::Members), 3, 0, 0, 0);
