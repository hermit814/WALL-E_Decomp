#include "hk.h"

extern const hkClass hkAabbUint32Class;
extern const hkClass hkpTypedBroadPhaseHandleClass;
extern const hkClass hkpCdBodyClass;

//
// hkpCollidable::BoundingVolumeData
//
static const hkInternalClassEnumItem hkpCollidableForceCollideOntoPpuReasonsEnumItems[] = {
    { 1, "FORCE_PPU_USER_REQUEST" },
    { 2, "FORCE_PPU_SHAPE_REQUEST" },
    { 4, "FORCE_PPU_MODIFIER_REQUEST" },
};

static const hkInternalClassEnum hkpCollidableEnums[] = {
    { "ForceCollideOntoPpuReasons", hkpCollidableForceCollideOntoPpuReasonsEnumItems, 3, 0, 0 },
};

static void cleanupLoadedObjecthkpCollidableBoundingVolumeData(void *p) { static_cast<hkpCollidable::BoundingVolumeData *>(p)->~BoundingVolumeData(); }

extern const hkTypeInfo hkpCollidableBoundingVolumeDataTypeInfo;

const hkTypeInfo hkpCollidableBoundingVolumeDataTypeInfo("hkpCollidableBoundingVolumeData", 0, cleanupLoadedObjecthkpCollidableBoundingVolumeData, 0);

static const hkInternalClassMember hkpCollidable_BoundingVolumeDataClass_Members[] = {
    { "min", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkpCollidable::BoundingVolumeData, m_min), 0 },
    { "expansionMin", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkpCollidable::BoundingVolumeData, m_expansionMin), 0 },
    { "expansionShift", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCollidable::BoundingVolumeData, m_expansionShift), 0 },
    { "max", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkpCollidable::BoundingVolumeData, m_max), 0 },
    { "expansionMax", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkpCollidable::BoundingVolumeData, m_expansionMax), 0 },
    { "padding", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCollidable::BoundingVolumeData, m_padding), 0 },
    { "numChildShapeAabbs", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCollidable::BoundingVolumeData, m_numChildShapeAabbs), 0 },
    { "childShapeAabbs", &hkAabbUint32Class, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpCollidable::BoundingVolumeData, m_childShapeAabbs), 0 },
};

extern const hkClass hkpCollidableBoundingVolumeDataClass;

const hkClass hkpCollidableBoundingVolumeDataClass(
    "hkpCollidableBoundingVolumeData",
    0, // parent
    sizeof(hkpCollidable::BoundingVolumeData),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpCollidable_BoundingVolumeDataClass_Members), // members
    HK_COUNT_OF(hkpCollidable_BoundingVolumeDataClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpCollidable
//
static void cleanupLoadedObjecthkpCollidable(void *p) { static_cast<hkpCollidable *>(p)->~hkpCollidable(); }

extern const hkTypeInfo hkpCollidableTypeInfo;

const hkTypeInfo hkpCollidableTypeInfo("hkpCollidable", 0, cleanupLoadedObjecthkpCollidable, 0);

const hkInternalClassMember hkpCollidable::Members[] = {
    { "ownerOffset", 0, 0, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpCollidable, m_ownerOffset), 0 },
    { "forceCollideOntoPpu", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCollidable, m_forceCollideOntoPpu), 0 },
    { "shapeSizeOnSpu", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpCollidable, m_shapeSizeOnSpu), 0 },
    { "broadPhaseHandle", &hkpTypedBroadPhaseHandleClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCollidable, m_broadPhaseHandle), 0 },
    { "boundingVolumeData", &hkpCollidableBoundingVolumeDataClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCollidable, m_boundingVolumeData), 0 },
    { "allowedPenetrationDepth", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCollidable, m_allowedPenetrationDepth), 0 },
};

extern const hkClass hkpCollidableClass;

const hkClass hkpCollidableClass(
    "hkpCollidable",
    &hkpCdBodyClass, // parent
    sizeof(hkpCollidable),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpCollidableEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpCollidable::Members), // members
    HK_COUNT_OF(hkpCollidable::Members),
    0, // defaults
    0, // attributes
    0);
