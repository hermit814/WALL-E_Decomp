#include "hk.h"

extern const hkClass hkpSetLocalTransformsConstraintAtomClass;
extern const hkClass hkpRagdollMotorConstraintAtomClass;
extern const hkClass hkpAngFrictionConstraintAtomClass;
extern const hkClass hkpTwistLimitConstraintAtomClass;
extern const hkClass hkpConeLimitConstraintAtomClass;
extern const hkClass hkpBallSocketConstraintAtomClass;
extern const hkClass hkpConstraintDataClass;

//
// hkpRagdollConstraintData::Atoms
//
static const hkInternalClassEnumItem hkpRagdollConstraintDataMotorIndexEnumItems[] = {
    { 0, "MOTOR_TWIST" },
    { 1, "MOTOR_PLANE" },
    { 2, "MOTOR_CONE" },
};

static const hkInternalClassEnum hkpRagdollConstraintDataEnums[] = {
    { "MotorIndex", hkpRagdollConstraintDataMotorIndexEnumItems, 3, 0, 0 },
};

static const hkInternalClassEnumItem hkpRagdollConstraintDataAtomsAxisEnumItems[] = {
    { 0, "AXIS_TWIST" },
    { 1, "AXIS_PLANES" },
    { 2, "AXIS_CROSS_PRODUCT" },
};

static const hkInternalClassEnum hkpRagdollConstraintDataAtomsEnums[] = {
    { "Axis", hkpRagdollConstraintDataAtomsAxisEnumItems, 3, 0, 0 },
};

static void finishLoadedObjecthkpRagdollConstraintDataAtoms(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpRagdollConstraintData::Atoms(f);
}

static void cleanupLoadedObjecthkpRagdollConstraintDataAtoms(void *p) { static_cast<hkpRagdollConstraintData::Atoms *>(p)->~Atoms(); }

extern const hkTypeInfo hkpRagdollConstraintDataAtomsTypeInfo;

const hkTypeInfo hkpRagdollConstraintDataAtomsTypeInfo("hkpRagdollConstraintDataAtoms", finishLoadedObjecthkpRagdollConstraintDataAtoms, cleanupLoadedObjecthkpRagdollConstraintDataAtoms, 0);

static const hkInternalClassMember hkpRagdollConstraintData_AtomsClass_Members[] = {
    { "transforms", &hkpSetLocalTransformsConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollConstraintData::Atoms, m_transforms), 0 },
    { "ragdollMotors", &hkpRagdollMotorConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollConstraintData::Atoms, m_ragdollMotors), 0 },
    { "angFriction", &hkpAngFrictionConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollConstraintData::Atoms, m_angFriction), 0 },
    { "twistLimit", &hkpTwistLimitConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollConstraintData::Atoms, m_twistLimit), 0 },
    { "coneLimit", &hkpConeLimitConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollConstraintData::Atoms, m_coneLimit), 0 },
    { "planesLimit", &hkpConeLimitConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollConstraintData::Atoms, m_planesLimit), 0 },
    { "ballSocket", &hkpBallSocketConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollConstraintData::Atoms, m_ballSocket), 0 },
};

extern const hkClass hkpRagdollConstraintDataAtomsClass;

const hkClass hkpRagdollConstraintDataAtomsClass(
    "hkpRagdollConstraintDataAtoms",
    0, // parent
    sizeof(hkpRagdollConstraintData::Atoms),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpRagdollConstraintDataAtomsEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpRagdollConstraintData_AtomsClass_Members), // members
    HK_COUNT_OF(hkpRagdollConstraintData_AtomsClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpRagdollConstraintData
//
static void finishLoadedObjecthkpRagdollConstraintData(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpRagdollConstraintData(f);
}

static void cleanupLoadedObjecthkpRagdollConstraintData(void *p) { static_cast<hkpRagdollConstraintData *>(p)->~hkpRagdollConstraintData(); }

static const void *getVtablehkpRagdollConstraintData() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpRagdollConstraintData)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpRagdollConstraintData(f);
    return u.ptr;
}

extern const hkTypeInfo hkpRagdollConstraintDataTypeInfo;

const hkTypeInfo hkpRagdollConstraintDataTypeInfo("hkpRagdollConstraintData", finishLoadedObjecthkpRagdollConstraintData, cleanupLoadedObjecthkpRagdollConstraintData, getVtablehkpRagdollConstraintData());

static const hkInternalClassMember hkpRagdollConstraintDataClass_Members[] = {
    { "atoms", &hkpRagdollConstraintDataAtomsClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::ALIGN_16, HK_OFFSET_OF(hkpRagdollConstraintData, m_atoms), 0 },
};

extern const hkClass hkpRagdollConstraintDataClass;

const hkClass hkpRagdollConstraintDataClass(
    "hkpRagdollConstraintData",
    &hkpConstraintDataClass, // parent
    sizeof(hkpRagdollConstraintData),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpRagdollConstraintDataEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpRagdollConstraintDataClass_Members), // members
    HK_COUNT_OF(hkpRagdollConstraintDataClass_Members),
    0, // defaults
    0, // attributes
    0);
