#include "hk.h"

extern const hkClass hkpBroadPhaseHandleClass;

//
// hkpTypedBroadPhaseHandle
//
static void cleanupLoadedObjecthkpTypedBroadPhaseHandle(void *p) { static_cast<hkpTypedBroadPhaseHandle *>(p)->~hkpTypedBroadPhaseHandle(); }

extern const hkTypeInfo hkpTypedBroadPhaseHandleTypeInfo;

const hkTypeInfo hkpTypedBroadPhaseHandleTypeInfo("hkpTypedBroadPhaseHandle", 0, cleanupLoadedObjecthkpTypedBroadPhaseHandle, 0);

const hkInternalClassMember hkpTypedBroadPhaseHandle::Members[] = {
    { "type", 0, 0, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTypedBroadPhaseHandle, m_type), 0 },
    { "ownerOffset", 0, 0, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpTypedBroadPhaseHandle, m_ownerOffset), 0 },
    { "objectQualityType", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTypedBroadPhaseHandle, m_objectQualityType), 0 },
    { "collisionFilterInfo", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTypedBroadPhaseHandle, m_collisionFilterInfo), 0 },
};

extern const hkClass hkpTypedBroadPhaseHandleClass;

const hkClass hkpTypedBroadPhaseHandleClass(
    "hkpTypedBroadPhaseHandle",
    &hkpBroadPhaseHandleClass, // parent
    sizeof(hkpTypedBroadPhaseHandle),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpTypedBroadPhaseHandle::Members), // members
    HK_COUNT_OF(hkpTypedBroadPhaseHandle::Members),
    0, // defaults
    0, // attributes
    0);
