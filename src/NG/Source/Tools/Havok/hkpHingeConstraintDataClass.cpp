#include "hk.h"

extern const hkClass hkpSetLocalTransformsConstraintAtomClass;
extern const hkClass hkp2dAngConstraintAtomClass;
extern const hkClass hkpBallSocketConstraintAtomClass;
extern const hkClass hkpConstraintDataClass;

//
// hkpHingeConstraintData::Atoms
//
static const hkInternalClassEnumItem hkpHingeConstraintDataAtomsAxisEnumItems[] = {
    { 0, "AXIS_AXLE" },
};

static const hkInternalClassEnum hkpHingeConstraintDataAtomsEnums[] = {
    { "Axis", hkpHingeConstraintDataAtomsAxisEnumItems, 1, 0, 0 },
};

static void finishLoadedObjecthkpHingeConstraintDataAtoms(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpHingeConstraintData::Atoms(f);
}

static void cleanupLoadedObjecthkpHingeConstraintDataAtoms(void *p) { static_cast<hkpHingeConstraintData::Atoms *>(p)->~Atoms(); }

extern const hkTypeInfo hkpHingeConstraintDataAtomsTypeInfo;

const hkTypeInfo hkpHingeConstraintDataAtomsTypeInfo("hkpHingeConstraintDataAtoms", finishLoadedObjecthkpHingeConstraintDataAtoms, cleanupLoadedObjecthkpHingeConstraintDataAtoms, 0);

static const hkInternalClassMember hkpHingeConstraintData_AtomsClass_Members[] = {
    { "transforms", &hkpSetLocalTransformsConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpHingeConstraintData::Atoms, m_transforms), 0 },
    { "2dAng", &hkp2dAngConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpHingeConstraintData::Atoms, m_2dAng), 0 },
    { "ballSocket", &hkpBallSocketConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpHingeConstraintData::Atoms, m_ballSocket), 0 },
};

extern const hkClass hkpHingeConstraintDataAtomsClass;

const hkClass hkpHingeConstraintDataAtomsClass(
    "hkpHingeConstraintDataAtoms",
    0, // parent
    sizeof(hkpHingeConstraintData::Atoms),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpHingeConstraintDataAtomsEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpHingeConstraintData_AtomsClass_Members), // members
    HK_COUNT_OF(hkpHingeConstraintData_AtomsClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpHingeConstraintData
//
static void finishLoadedObjecthkpHingeConstraintData(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpHingeConstraintData(f);
}

static void cleanupLoadedObjecthkpHingeConstraintData(void *p) { static_cast<hkpHingeConstraintData *>(p)->~hkpHingeConstraintData(); }

static const void *getVtablehkpHingeConstraintData() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpHingeConstraintData)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpHingeConstraintData(f);
    return u.ptr;
}

extern const hkTypeInfo hkpHingeConstraintDataTypeInfo;

const hkTypeInfo hkpHingeConstraintDataTypeInfo("hkpHingeConstraintData", finishLoadedObjecthkpHingeConstraintData, cleanupLoadedObjecthkpHingeConstraintData, getVtablehkpHingeConstraintData());

static const hkInternalClassMember hkpHingeConstraintDataClass_Members[] = {
    { "atoms", &hkpHingeConstraintDataAtomsClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::ALIGN_16, HK_OFFSET_OF(hkpHingeConstraintData, m_atoms), 0 },
};

extern const hkClass hkpHingeConstraintDataClass;

const hkClass hkpHingeConstraintDataClass(
    "hkpHingeConstraintData",
    &hkpConstraintDataClass, // parent
    sizeof(hkpHingeConstraintData),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpHingeConstraintDataClass_Members), // members
    HK_COUNT_OF(hkpHingeConstraintDataClass_Members),
    0, // defaults
    0, // attributes
    0);
