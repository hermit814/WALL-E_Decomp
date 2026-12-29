#include "hk.h"

extern const hkClass hkpEntityDeactivatorClass;

//
// hkpRigidBodyDeactivator
//
static const hkInternalClassEnumItem hkpRigidBodyDeactivatorDeactivatorTypeEnumItems[] = {
    { 0, "DEACTIVATOR_INVALID" },
    { 1, "DEACTIVATOR_NEVER" },
    { 2, "DEACTIVATOR_SPATIAL" },
    { 3, "DEACTIVATOR_MAX_ID" },
};

static const hkInternalClassEnum hkpRigidBodyDeactivatorEnums[] = {
    { "DeactivatorType", hkpRigidBodyDeactivatorDeactivatorTypeEnumItems, 4, 0, 0 },
};

extern const hkClass hkpRigidBodyDeactivatorClass;

const hkClass hkpRigidBodyDeactivatorClass(
    "hkpRigidBodyDeactivator",
    &hkpEntityDeactivatorClass, // parent
    sizeof(hkpRigidBodyDeactivator),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpRigidBodyDeactivatorEnums), // enums
    1,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
