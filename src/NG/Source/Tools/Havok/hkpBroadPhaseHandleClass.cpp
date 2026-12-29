#include "hk.h"

//
// hkpBroadPhaseHandle
//
static void cleanupLoadedObjecthkpBroadPhaseHandle(void *p) { static_cast<hkpBroadPhaseHandle *>(p)->~hkpBroadPhaseHandle(); }

extern const hkTypeInfo hkpBroadPhaseHandleTypeInfo;

const hkTypeInfo hkpBroadPhaseHandleTypeInfo("hkpBroadPhaseHandle", 0, cleanupLoadedObjecthkpBroadPhaseHandle, 0);

static const hkInternalClassMember hkpBroadPhaseHandleClass_Members[] = {
    { "id", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpBroadPhaseHandle, m_id), 0 },
};

extern const hkClass hkpBroadPhaseHandleClass;

const hkClass hkpBroadPhaseHandleClass(
    "hkpBroadPhaseHandle",
    0, // parent
    sizeof(hkpBroadPhaseHandle),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpBroadPhaseHandleClass_Members), // members
    HK_COUNT_OF(hkpBroadPhaseHandleClass_Members),
    0, // defaults
    0, // attributes
    0);
