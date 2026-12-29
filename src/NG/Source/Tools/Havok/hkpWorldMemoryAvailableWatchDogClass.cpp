#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkWorldMemoryAvailableWatchDog
//
static const hkInternalClassMember hkWorldMemoryAvailableWatchDogClass_Members[] = {
    { "minMemoryAvailable", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkWorldMemoryAvailableWatchDog, m_minMemoryAvailable), 0 },
};

extern const hkClass hkWorldMemoryAvailableWatchDogClass;

const hkClass hkWorldMemoryAvailableWatchDogClass(
    "hkWorldMemoryAvailableWatchDog",
    &hkReferencedObjectClass, // parent
    sizeof(hkWorldMemoryAvailableWatchDog),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkWorldMemoryAvailableWatchDogClass_Members), // members
    HK_COUNT_OF(hkWorldMemoryAvailableWatchDogClass_Members),
    0, // defaults
    0, // attributes
    0);
