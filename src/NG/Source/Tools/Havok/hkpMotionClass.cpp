#include "hk.h"

extern const hkClass hkMotionStateClass;
extern const hkClass hkpMaxSizeMotionClass;
extern const hkClass hkReferencedObjectClass;

//
// hkpMotion
//
static const hkInternalClassEnumItem hkpMotionMotionTypeEnumItems[] = {
    { 0, "MOTION_INVALID" },
    { 1, "MOTION_DYNAMIC" },
    { 2, "MOTION_SPHERE_INERTIA" },
    { 3, "MOTION_STABILIZED_SPHERE_INERTIA" },
    { 4, "MOTION_BOX_INERTIA" },
    { 5, "MOTION_STABILIZED_BOX_INERTIA" },
    { 6, "MOTION_KEYFRAMED" },
    { 7, "MOTION_FIXED" },
    { 8, "MOTION_THIN_BOX_INERTIA" },
    { 9, "MOTION_CHARACTER" },
    { 10, "MOTION_MAX_ID" },
};

static const hkInternalClassEnum hkpMotionEnums[] = {
    { "MotionType", hkpMotionMotionTypeEnumItems, 11, 0, 0 },
};

const hkClassEnum *hkpMotionMotionTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpMotionEnums[0]);

static const hkInternalClassMember hkpMotionClass_Members[] = {
    { "type", 0, hkpMotionMotionTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpMotion, m_type), 0 },
    { "deactivationIntegrateCounter", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMotion, m_deactivationIntegrateCounter), 0 },
    { "deactivationNumInactiveFrames", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 2, 0, HK_OFFSET_OF(hkpMotion, m_deactivationNumInactiveFrames), 0 },
    { "motionState", &hkMotionStateClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMotion, m_motionState), 0 },
    { "inertiaAndMassInv", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMotion, m_inertiaAndMassInv), 0 },
    { "linearVelocity", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMotion, m_linearVelocity), 0 },
    { "angularVelocity", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMotion, m_angularVelocity), 0 },
    { "deactivationRefPosition", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 2, 0, HK_OFFSET_OF(hkpMotion, m_deactivationRefPosition), 0 },
    { "deactivationRefOrientation", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 2, 0, HK_OFFSET_OF(hkpMotion, m_deactivationRefOrientation), 0 },
    { "savedMotion", &hkpMaxSizeMotionClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpMotion, m_savedMotion), 0 },
    { "savedQualityTypeIndex", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMotion, m_savedQualityTypeIndex), 0 },
};

extern const hkClass hkpMotionClass;

const hkClass hkpMotionClass(
    "hkpMotion",
    &hkReferencedObjectClass, // parent
    sizeof(hkpMotion),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpMotionEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpMotionClass_Members), // members
    HK_COUNT_OF(hkpMotionClass_Members),
    0, // defaults
    0, // attributes
    0);
