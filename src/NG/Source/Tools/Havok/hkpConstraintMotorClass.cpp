#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpConstraintMotorClass;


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
const hkInternalClassEnum *hkpConstraintMotorMotorTypeEnum = &hkpConstraintMotorEnums[0];
static const hkInternalClassMember hkpConstraintMotorClass_Members[] = {
    { "type", 0, hkpConstraintMotorMotorTypeEnum, 24, 3, 0, 0x0, 8, 0 },
};

const hkClass hkpConstraintMotorClass(
    "hkpConstraintMotor", &hkReferencedObjectClass, 12, 0, 0, reinterpret_cast<const hkClassEnum *>(hkpConstraintMotorEnums), 1, reinterpret_cast<const hkClassMember *>(hkpConstraintMotorClass_Members), 1, 0, 0, 0);
