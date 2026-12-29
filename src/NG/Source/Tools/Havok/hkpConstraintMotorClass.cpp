#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkpConstraintMotor
//
static const hkInternalClassEnumItem hkpConstraintMotorMotorTypeEnumItems[] = {
    { 0, "TYPE_INVALID" },
    { 1, "TYPE_POSITION" },
    { 2, "TYPE_VELOCITY" },
    { 3, "TYPE_SPRING_DAMPER" },
    { 4, "TYPE_CALLBACK" },
    { 5, "TYPE_MAX" },
};

static const hkInternalClassEnum hkpConstraintMotorEnums[] = {
    { "MotorType", hkpConstraintMotorMotorTypeEnumItems, 6, 0, 0 },
};

const hkClassEnum *hkpConstraintMotorMotorTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpConstraintMotorEnums[0]);

static const hkInternalClassMember hkpConstraintMotorClass_Members[] = {
    { "type", 0, hkpConstraintMotorMotorTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpConstraintMotor, m_type), 0 },
};

extern const hkClass hkpConstraintMotorClass;

const hkClass hkpConstraintMotorClass(
    "hkpConstraintMotor",
    &hkReferencedObjectClass, // parent
    sizeof(hkpConstraintMotor),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpConstraintMotorEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpConstraintMotorClass_Members), // members
    HK_COUNT_OF(hkpConstraintMotorClass_Members),
    0, // defaults
    0, // attributes
    0);
