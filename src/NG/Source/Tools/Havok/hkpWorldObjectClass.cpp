#include "Common/Base/Reflection/hkClass.h"

struct hkpWorldObject {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkMultiThreadCheckClass;
extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpLinkedCollidableClass;
extern const hkClass hkpPropertyClass;
extern const hkClass hkpWorldObjectClass;


static const hkInternalClassEnumItem hkpWorldObjectBroadPhaseTypeEnumItems[] = {
    { 0, "BROAD_PHASE_INVALID" },
    { 1, "BROAD_PHASE_ENTITY" },
    { 2, "BROAD_PHASE_PHANTOM" },
    { 3, "BROAD_PHASE_BORDER" },
    { 4, "BROAD_PHASE_MAX_ID" },
};
static const hkInternalClassEnum hkpWorldObjectEnums[] = {
    { "BroadPhaseType", hkpWorldObjectBroadPhaseTypeEnumItems, 5, 0, 0 },
};
const hkInternalClassMember hkpWorldObject::Members[] = {
    { "world", 0, 0, 20, 0, 0, 0x400, 8, 0 },
    { "userData", 0, 0, 30, 0, 0, 0x0, 12, 0 },
    { "collidable", &hkpLinkedCollidableClass, 0, 25, 0, 0, 0x0, 16, 0 },
    { "multiThreadCheck", &hkMultiThreadCheckClass, 0, 25, 0, 0, 0x0, 104, 0 },
    { "name", 0, 0, 29, 0, 0, 0x0, 112, 0 },
    { "properties", &hkpPropertyClass, 0, 22, 25, 0, 0x0, 116, 0 },
};

const hkClass hkpWorldObjectClass(
    "hkpWorldObject", &hkReferencedObjectClass, 128, 0, 0, reinterpret_cast<const hkClassEnum *>(hkpWorldObjectEnums), 1, reinterpret_cast<const hkClassMember *>(hkpWorldObject::Members), 6, 0, 0, 0);
