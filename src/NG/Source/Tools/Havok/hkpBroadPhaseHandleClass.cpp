#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpBroadPhaseHandleClass;
extern const hkTypeInfo hkpBroadPhaseHandleTypeInfo;

static void cleanupLoadedObjecthkpBroadPhaseHandle(void *p) {}

static const hkInternalClassMember hkpBroadPhaseHandleClass_Members[] = {
    { "id", 0, 0, 8, 0, 0, 0x400, 0, 0 },
};

const hkTypeInfo hkpBroadPhaseHandleTypeInfo("hkpBroadPhaseHandle", 0, cleanupLoadedObjecthkpBroadPhaseHandle, 0);
const hkClass hkpBroadPhaseHandleClass(
    "hkpBroadPhaseHandle", 0, 4, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpBroadPhaseHandleClass_Members), 1, 0, 0, 0);
