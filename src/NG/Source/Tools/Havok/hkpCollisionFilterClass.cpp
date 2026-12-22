#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpCollisionFilterClass;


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
const hkInternalClassEnum *hkpCollisionFilterhkpFilterTypeEnum = &hkpCollisionFilterEnums[0];
static const hkInternalClassMember hkpCollisionFilterClass_Members[] = {
    { "prepad", 0, 0, 8, 0, 2, 0x0, 24, 0 },
    { "type", 0, hkpCollisionFilterhkpFilterTypeEnum, 24, 8, 0, 0x0, 32, 0 },
    { "postpad", 0, 0, 8, 0, 3, 0x0, 36, 0 },
};

const hkClass hkpCollisionFilterClass(
    "hkpCollisionFilter", &hkReferencedObjectClass, 48, 0, 4, reinterpret_cast<const hkClassEnum *>(hkpCollisionFilterEnums), 1, reinterpret_cast<const hkClassMember *>(hkpCollisionFilterClass_Members), 3, 0, 0, 0);
