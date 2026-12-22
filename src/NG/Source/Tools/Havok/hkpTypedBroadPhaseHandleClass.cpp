#include "Common/Base/Reflection/hkClass.h"

struct hkpTypedBroadPhaseHandle {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkpBroadPhaseHandleClass;
extern const hkClass hkpTypedBroadPhaseHandleClass;
extern const hkTypeInfo hkpTypedBroadPhaseHandleTypeInfo;

static void cleanupLoadedObjecthkpTypedBroadPhaseHandle(void *p) {}

const hkInternalClassMember hkpTypedBroadPhaseHandle::Members[] = {
    { "type", 0, 0, 3, 0, 0, 0x0, 4, 0 },
    { "ownerOffset", 0, 0, 3, 0, 0, 0x400, 5, 0 },
    { "objectQualityType", 0, 0, 6, 0, 0, 0x0, 6, 0 },
    { "collisionFilterInfo", 0, 0, 8, 0, 0, 0x0, 8, 0 },
};

const hkTypeInfo hkpTypedBroadPhaseHandleTypeInfo("hkpTypedBroadPhaseHandle", 0, cleanupLoadedObjecthkpTypedBroadPhaseHandle, 0);
const hkClass hkpTypedBroadPhaseHandleClass(
    "hkpTypedBroadPhaseHandle", &hkpBroadPhaseHandleClass, 12, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpTypedBroadPhaseHandle::Members), 4, 0, 0, 0);
