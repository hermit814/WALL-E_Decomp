#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkReferencedObjectClass;
extern const hkClass hkWorldMemoryAvailableWatchDogClass;


static const hkInternalClassMember hkWorldMemoryAvailableWatchDogClass_Members[] = {
    { "minMemoryAvailable", 0, 0, 7, 0, 0, 0x0, 8, 0 },
};

const hkClass hkWorldMemoryAvailableWatchDogClass(
    "hkWorldMemoryAvailableWatchDog", &hkReferencedObjectClass, 12, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkWorldMemoryAvailableWatchDogClass_Members), 1, 0, 0, 0);
