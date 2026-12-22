#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkMotionStateClass;
extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpMaxSizeMotionClass;
extern const hkClass hkpMotionClass;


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
const hkInternalClassEnum *hkpMotionMotionTypeEnum = &hkpMotionEnums[0];
static const hkInternalClassMember hkpMotionClass_Members[] = {
    { "type", 0, hkpMotionMotionTypeEnum, 24, 4, 0, 0x0, 8, 0 },
    { "deactivationIntegrateCounter", 0, 0, 4, 0, 0, 0x0, 9, 0 },
    { "deactivationNumInactiveFrames", 0, 0, 6, 0, 2, 0x0, 10, 0 },
    { "motionState", &hkMotionStateClass, 0, 25, 0, 0, 0x0, 16, 0 },
    { "inertiaAndMassInv", 0, 0, 12, 0, 0, 0x0, 192, 0 },
    { "linearVelocity", 0, 0, 12, 0, 0, 0x0, 208, 0 },
    { "angularVelocity", 0, 0, 12, 0, 0, 0x0, 224, 0 },
    { "deactivationRefPosition", 0, 0, 12, 0, 2, 0x0, 240, 0 },
    { "deactivationRefOrientation", 0, 0, 8, 0, 2, 0x0, 272, 0 },
    { "savedMotion", &hkpMaxSizeMotionClass, 0, 20, 25, 0, 0x0, 280, 0 },
    { "savedQualityTypeIndex", 0, 0, 6, 0, 0, 0x0, 284, 0 },
};

const hkClass hkpMotionClass(
    "hkpMotion", &hkReferencedObjectClass, 288, 0, 0, reinterpret_cast<const hkClassEnum *>(hkpMotionEnums), 1, reinterpret_cast<const hkClassMember *>(hkpMotionClass_Members), 11, 0, 0, 0);
