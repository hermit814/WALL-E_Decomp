#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpEntityDeactivatorClass;
extern const hkClass hkpRigidBodyDeactivatorClass;


static const hkInternalClassEnumItem hkpRigidBodyDeactivatorDeactivatorTypeEnumItems[] = {
    { 0, "DEACTIVATOR_INVALID" },
    { 1, "DEACTIVATOR_NEVER" },
    { 2, "DEACTIVATOR_SPATIAL" },
    { 3, "DEACTIVATOR_MAX_ID" },
};
static const hkInternalClassEnum hkpRigidBodyDeactivatorEnums[] = {
    { "DeactivatorType", hkpRigidBodyDeactivatorDeactivatorTypeEnumItems, 4, 0, 0 },
};

const hkClass hkpRigidBodyDeactivatorClass(
    "hkpRigidBodyDeactivator", &hkpEntityDeactivatorClass, 8, 0, 0, reinterpret_cast<const hkClassEnum *>(hkpRigidBodyDeactivatorEnums), 1, 0, 0, 0, 0, 0);
