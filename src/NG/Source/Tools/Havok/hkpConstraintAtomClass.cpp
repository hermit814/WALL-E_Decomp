#include "hk.h"

extern const hkClass hkpConstraintDataClass;
extern const hkClass hkpSimpleContactConstraintDataInfoClass;
extern const hkClass hkpConstraintMotorClass;

//
// hkpConstraintAtom
//
static const hkInternalClassEnumItem hkpConstraintAtomAtomTypeEnumItems[] = {
    { 0, "TYPE_INVALID" },
    { 1, "TYPE_BRIDGE" },
    { 2, "TYPE_SET_LOCAL_TRANSFORMS" },
    { 3, "TYPE_SET_LOCAL_TRANSLATIONS" },
    { 4, "TYPE_SET_LOCAL_ROTATIONS" },
    { 5, "TYPE_BALL_SOCKET" },
    { 6, "TYPE_STIFF_SPRING" },
    { 7, "TYPE_LIN" },
    { 8, "TYPE_LIN_SOFT" },
    { 9, "TYPE_LIN_LIMIT" },
    { 10, "TYPE_LIN_FRICTION" },
    { 11, "TYPE_LIN_MOTOR" },
    { 12, "TYPE_2D_ANG" },
    { 13, "TYPE_ANG" },
    { 14, "TYPE_ANG_LIMIT" },
    { 15, "TYPE_TWIST_LIMIT" },
    { 16, "TYPE_CONE_LIMIT" },
    { 17, "TYPE_ANG_FRICTION" },
    { 18, "TYPE_ANG_MOTOR" },
    { 19, "TYPE_RAGDOLL_MOTOR" },
    { 20, "TYPE_PULLEY" },
    { 21, "TYPE_OVERWRITE_PIVOT" },
    { 22, "TYPE_CONTACT" },
    { 23, "TYPE_MODIFIER_SOFT_CONTACT" },
    { 24, "TYPE_MODIFIER_MASS_CHANGER" },
    { 25, "TYPE_MODIFIER_VISCOUS_SURFACE" },
    { 26, "TYPE_MODIFIER_MOVING_SURFACE" },
    { 27, "TYPE_MODIFIER_IGNORE_CONSTRAINT" },
    { 28, "TYPE_MAX" },
};

static const hkInternalClassEnumItem hkpConstraintAtomCallbackRequestEnumItems[] = {
    { 0, "CALLBACK_REQUEST_NONE" },
    { 1, "CALLBACK_REQUEST_NEW_CONTACT_POINT" },
    { 2, "CALLBACK_REQUEST_SETUP_PPU_ONLY" },
    { 4, "CALLBACK_REQUEST_SETUP_CALLBACK" },
};

static const hkInternalClassEnum hkpConstraintAtomEnums[] = {
    { "AtomType", hkpConstraintAtomAtomTypeEnumItems, 29, 0, 0 },
    { "CallbackRequest", hkpConstraintAtomCallbackRequestEnumItems, 4, 0, 0 },
};

const hkClassEnum *hkpConstraintAtomAtomTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpConstraintAtomEnums[0]);

const hkClassEnum *hkpConstraintAtomCallbackRequestEnum = reinterpret_cast<const hkClassEnum *>(&hkpConstraintAtomEnums[1]);

static void finishLoadedObjecthkpConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpConstraintAtom(f);
}

static void cleanupLoadedObjecthkpConstraintAtom(void *p) { static_cast<hkpConstraintAtom *>(p)->~hkpConstraintAtom(); }

extern const hkTypeInfo hkpConstraintAtomTypeInfo;

const hkTypeInfo hkpConstraintAtomTypeInfo("hkpConstraintAtom", finishLoadedObjecthkpConstraintAtom, cleanupLoadedObjecthkpConstraintAtom, 0);

static const hkInternalClassMember hkpConstraintAtomClass_Members[] = {
    { "type", 0, hkpConstraintAtomAtomTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT16, 0, 0, HK_OFFSET_OF(hkpConstraintAtom, m_type), 0 },
};

extern const hkClass hkpConstraintAtomClass;

const hkClass hkpConstraintAtomClass(
    "hkpConstraintAtom",
    0, // parent
    sizeof(hkpConstraintAtom),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpConstraintAtomEnums), // enums
    2,
    reinterpret_cast<const hkClassMember *>(hkpConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpBridgeConstraintAtom
//
static void finishLoadedObjecthkpBridgeConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpBridgeConstraintAtom(f);
}

static void cleanupLoadedObjecthkpBridgeConstraintAtom(void *p) { static_cast<hkpBridgeConstraintAtom *>(p)->~hkpBridgeConstraintAtom(); }

extern const hkTypeInfo hkpBridgeConstraintAtomTypeInfo;

const hkTypeInfo hkpBridgeConstraintAtomTypeInfo("hkpBridgeConstraintAtom", finishLoadedObjecthkpBridgeConstraintAtom, cleanupLoadedObjecthkpBridgeConstraintAtom, 0);

static const hkInternalClassMember hkpBridgeConstraintAtomClass_Members[] = {
    { "buildJacobianFunc", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpBridgeConstraintAtom, m_buildJacobianFunc), 0 },
    { "constraintData", &hkpConstraintDataClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpBridgeConstraintAtom, m_constraintData), 0 },
};

extern const hkClass hkpBridgeConstraintAtomClass;

const hkClass hkpBridgeConstraintAtomClass(
    "hkpBridgeConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpBridgeConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpBridgeConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpBridgeConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpBridgeAtoms
//
static void finishLoadedObjecthkpBridgeAtoms(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpBridgeAtoms(f);
}

static void cleanupLoadedObjecthkpBridgeAtoms(void *p) { static_cast<hkpBridgeAtoms *>(p)->~hkpBridgeAtoms(); }

extern const hkTypeInfo hkpBridgeAtomsTypeInfo;

const hkTypeInfo hkpBridgeAtomsTypeInfo("hkpBridgeAtoms", finishLoadedObjecthkpBridgeAtoms, cleanupLoadedObjecthkpBridgeAtoms, 0);

static const hkInternalClassMember hkpBridgeAtomsClass_Members[] = {
    { "bridgeAtom", &hkpBridgeConstraintAtomClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpBridgeAtoms, m_bridgeAtom), 0 },
};

extern const hkClass hkpBridgeAtomsClass;

const hkClass hkpBridgeAtomsClass(
    "hkpBridgeAtoms",
    0, // parent
    sizeof(hkpBridgeAtoms),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpBridgeAtomsClass_Members), // members
    HK_COUNT_OF(hkpBridgeAtomsClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpSimpleContactConstraintAtom
//
static void finishLoadedObjecthkpSimpleContactConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSimpleContactConstraintAtom(f);
}

static void cleanupLoadedObjecthkpSimpleContactConstraintAtom(void *p) { static_cast<hkpSimpleContactConstraintAtom *>(p)->~hkpSimpleContactConstraintAtom(); }

extern const hkTypeInfo hkpSimpleContactConstraintAtomTypeInfo;

const hkTypeInfo hkpSimpleContactConstraintAtomTypeInfo("hkpSimpleContactConstraintAtom", finishLoadedObjecthkpSimpleContactConstraintAtom, cleanupLoadedObjecthkpSimpleContactConstraintAtom, 0);

static const hkInternalClassMember hkpSimpleContactConstraintAtomClass_Members[] = {
    { "sizeOfAllAtoms", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimpleContactConstraintAtom, m_sizeOfAllAtoms), 0 },
    { "numContactPoints", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimpleContactConstraintAtom, m_numContactPoints), 0 },
    { "numReservedContactPoints", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimpleContactConstraintAtom, m_numReservedContactPoints), 0 },
    { "numUserDatasForBodyA", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimpleContactConstraintAtom, m_numUserDatasForBodyA), 0 },
    { "numUserDatasForBodyB", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimpleContactConstraintAtom, m_numUserDatasForBodyB), 0 },
    { "contactPointPropertiesStriding", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimpleContactConstraintAtom, m_contactPointPropertiesStriding), 0 },
    { "maxNumContactPoints", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimpleContactConstraintAtom, m_maxNumContactPoints), 0 },
    { "info", &hkpSimpleContactConstraintDataInfoClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::ALIGN_16, HK_OFFSET_OF(hkpSimpleContactConstraintAtom, m_info), 0 },
};

extern const hkClass hkpSimpleContactConstraintAtomClass;

const hkClass hkpSimpleContactConstraintAtomClass(
    "hkpSimpleContactConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpSimpleContactConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSimpleContactConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpSimpleContactConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpBallSocketConstraintAtom
//
static void finishLoadedObjecthkpBallSocketConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpBallSocketConstraintAtom(f);
}

static void cleanupLoadedObjecthkpBallSocketConstraintAtom(void *p) { static_cast<hkpBallSocketConstraintAtom *>(p)->~hkpBallSocketConstraintAtom(); }

extern const hkTypeInfo hkpBallSocketConstraintAtomTypeInfo;

const hkTypeInfo hkpBallSocketConstraintAtomTypeInfo("hkpBallSocketConstraintAtom", finishLoadedObjecthkpBallSocketConstraintAtom, cleanupLoadedObjecthkpBallSocketConstraintAtom, 0);

extern const hkClass hkpBallSocketConstraintAtomClass;

const hkClass hkpBallSocketConstraintAtomClass(
    "hkpBallSocketConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpBallSocketConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);

//
// hkpStiffSpringConstraintAtom
//
static void finishLoadedObjecthkpStiffSpringConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpStiffSpringConstraintAtom(f);
}

static void cleanupLoadedObjecthkpStiffSpringConstraintAtom(void *p) { static_cast<hkpStiffSpringConstraintAtom *>(p)->~hkpStiffSpringConstraintAtom(); }

extern const hkTypeInfo hkpStiffSpringConstraintAtomTypeInfo;

const hkTypeInfo hkpStiffSpringConstraintAtomTypeInfo("hkpStiffSpringConstraintAtom", finishLoadedObjecthkpStiffSpringConstraintAtom, cleanupLoadedObjecthkpStiffSpringConstraintAtom, 0);

static const hkInternalClassMember hkpStiffSpringConstraintAtomClass_Members[] = {
    { "length", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpStiffSpringConstraintAtom, m_length), 0 },
};

extern const hkClass hkpStiffSpringConstraintAtomClass;

const hkClass hkpStiffSpringConstraintAtomClass(
    "hkpStiffSpringConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpStiffSpringConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpStiffSpringConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpStiffSpringConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpSetLocalTransformsConstraintAtom
//
static void finishLoadedObjecthkpSetLocalTransformsConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSetLocalTransformsConstraintAtom(f);
}

static void cleanupLoadedObjecthkpSetLocalTransformsConstraintAtom(void *p) { static_cast<hkpSetLocalTransformsConstraintAtom *>(p)->~hkpSetLocalTransformsConstraintAtom(); }

extern const hkTypeInfo hkpSetLocalTransformsConstraintAtomTypeInfo;

const hkTypeInfo hkpSetLocalTransformsConstraintAtomTypeInfo("hkpSetLocalTransformsConstraintAtom", finishLoadedObjecthkpSetLocalTransformsConstraintAtom, cleanupLoadedObjecthkpSetLocalTransformsConstraintAtom, 0);

static const hkInternalClassMember hkpSetLocalTransformsConstraintAtomClass_Members[] = {
    { "transformA", 0, 0, hkClassMember::TYPE_TRANSFORM, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSetLocalTransformsConstraintAtom, m_transformA), 0 },
    { "transformB", 0, 0, hkClassMember::TYPE_TRANSFORM, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSetLocalTransformsConstraintAtom, m_transformB), 0 },
};

extern const hkClass hkpSetLocalTransformsConstraintAtomClass;

const hkClass hkpSetLocalTransformsConstraintAtomClass(
    "hkpSetLocalTransformsConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpSetLocalTransformsConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSetLocalTransformsConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpSetLocalTransformsConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpSetLocalTranslationsConstraintAtom
//
static void finishLoadedObjecthkpSetLocalTranslationsConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSetLocalTranslationsConstraintAtom(f);
}

static void cleanupLoadedObjecthkpSetLocalTranslationsConstraintAtom(void *p) { static_cast<hkpSetLocalTranslationsConstraintAtom *>(p)->~hkpSetLocalTranslationsConstraintAtom(); }

extern const hkTypeInfo hkpSetLocalTranslationsConstraintAtomTypeInfo;

const hkTypeInfo hkpSetLocalTranslationsConstraintAtomTypeInfo("hkpSetLocalTranslationsConstraintAtom", finishLoadedObjecthkpSetLocalTranslationsConstraintAtom, cleanupLoadedObjecthkpSetLocalTranslationsConstraintAtom, 0);

static const hkInternalClassMember hkpSetLocalTranslationsConstraintAtomClass_Members[] = {
    { "translationA", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSetLocalTranslationsConstraintAtom, m_translationA), 0 },
    { "translationB", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSetLocalTranslationsConstraintAtom, m_translationB), 0 },
};

extern const hkClass hkpSetLocalTranslationsConstraintAtomClass;

const hkClass hkpSetLocalTranslationsConstraintAtomClass(
    "hkpSetLocalTranslationsConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpSetLocalTranslationsConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSetLocalTranslationsConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpSetLocalTranslationsConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpSetLocalRotationsConstraintAtom
//
static void finishLoadedObjecthkpSetLocalRotationsConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSetLocalRotationsConstraintAtom(f);
}

static void cleanupLoadedObjecthkpSetLocalRotationsConstraintAtom(void *p) { static_cast<hkpSetLocalRotationsConstraintAtom *>(p)->~hkpSetLocalRotationsConstraintAtom(); }

extern const hkTypeInfo hkpSetLocalRotationsConstraintAtomTypeInfo;

const hkTypeInfo hkpSetLocalRotationsConstraintAtomTypeInfo("hkpSetLocalRotationsConstraintAtom", finishLoadedObjecthkpSetLocalRotationsConstraintAtom, cleanupLoadedObjecthkpSetLocalRotationsConstraintAtom, 0);

static const hkInternalClassMember hkpSetLocalRotationsConstraintAtomClass_Members[] = {
    { "rotationA", 0, 0, hkClassMember::TYPE_ROTATION, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSetLocalRotationsConstraintAtom, m_rotationA), 0 },
    { "rotationB", 0, 0, hkClassMember::TYPE_ROTATION, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSetLocalRotationsConstraintAtom, m_rotationB), 0 },
};

extern const hkClass hkpSetLocalRotationsConstraintAtomClass;

const hkClass hkpSetLocalRotationsConstraintAtomClass(
    "hkpSetLocalRotationsConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpSetLocalRotationsConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSetLocalRotationsConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpSetLocalRotationsConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpOverwritePivotConstraintAtom
//
static void finishLoadedObjecthkpOverwritePivotConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpOverwritePivotConstraintAtom(f);
}

static void cleanupLoadedObjecthkpOverwritePivotConstraintAtom(void *p) { static_cast<hkpOverwritePivotConstraintAtom *>(p)->~hkpOverwritePivotConstraintAtom(); }

extern const hkTypeInfo hkpOverwritePivotConstraintAtomTypeInfo;

const hkTypeInfo hkpOverwritePivotConstraintAtomTypeInfo("hkpOverwritePivotConstraintAtom", finishLoadedObjecthkpOverwritePivotConstraintAtom, cleanupLoadedObjecthkpOverwritePivotConstraintAtom, 0);

static const hkInternalClassMember hkpOverwritePivotConstraintAtomClass_Members[] = {
    { "copyToPivotBFromPivotA", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpOverwritePivotConstraintAtom, m_copyToPivotBFromPivotA), 0 },
};

extern const hkClass hkpOverwritePivotConstraintAtomClass;

const hkClass hkpOverwritePivotConstraintAtomClass(
    "hkpOverwritePivotConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpOverwritePivotConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpOverwritePivotConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpOverwritePivotConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpLinConstraintAtom
//
static void finishLoadedObjecthkpLinConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpLinConstraintAtom(f);
}

static void cleanupLoadedObjecthkpLinConstraintAtom(void *p) { static_cast<hkpLinConstraintAtom *>(p)->~hkpLinConstraintAtom(); }

extern const hkTypeInfo hkpLinConstraintAtomTypeInfo;

const hkTypeInfo hkpLinConstraintAtomTypeInfo("hkpLinConstraintAtom", finishLoadedObjecthkpLinConstraintAtom, cleanupLoadedObjecthkpLinConstraintAtom, 0);

static const hkInternalClassMember hkpLinConstraintAtomClass_Members[] = {
    { "axisIndex", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinConstraintAtom, m_axisIndex), 0 },
};

extern const hkClass hkpLinConstraintAtomClass;

const hkClass hkpLinConstraintAtomClass(
    "hkpLinConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpLinConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpLinConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpLinConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpLinSoftConstraintAtom
//
static void finishLoadedObjecthkpLinSoftConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpLinSoftConstraintAtom(f);
}

static void cleanupLoadedObjecthkpLinSoftConstraintAtom(void *p) { static_cast<hkpLinSoftConstraintAtom *>(p)->~hkpLinSoftConstraintAtom(); }

extern const hkTypeInfo hkpLinSoftConstraintAtomTypeInfo;

const hkTypeInfo hkpLinSoftConstraintAtomTypeInfo("hkpLinSoftConstraintAtom", finishLoadedObjecthkpLinSoftConstraintAtom, cleanupLoadedObjecthkpLinSoftConstraintAtom, 0);

static const hkInternalClassMember hkpLinSoftConstraintAtomClass_Members[] = {
    { "axisIndex", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinSoftConstraintAtom, m_axisIndex), 0 },
    { "tau", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinSoftConstraintAtom, m_tau), 0 },
    { "damping", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinSoftConstraintAtom, m_damping), 0 },
};

extern const hkClass hkpLinSoftConstraintAtomClass;

const hkClass hkpLinSoftConstraintAtomClass(
    "hkpLinSoftConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpLinSoftConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpLinSoftConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpLinSoftConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpLinLimitConstraintAtom
//
static void finishLoadedObjecthkpLinLimitConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpLinLimitConstraintAtom(f);
}

static void cleanupLoadedObjecthkpLinLimitConstraintAtom(void *p) { static_cast<hkpLinLimitConstraintAtom *>(p)->~hkpLinLimitConstraintAtom(); }

extern const hkTypeInfo hkpLinLimitConstraintAtomTypeInfo;

const hkTypeInfo hkpLinLimitConstraintAtomTypeInfo("hkpLinLimitConstraintAtom", finishLoadedObjecthkpLinLimitConstraintAtom, cleanupLoadedObjecthkpLinLimitConstraintAtom, 0);

static const hkInternalClassMember hkpLinLimitConstraintAtomClass_Members[] = {
    { "axisIndex", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinLimitConstraintAtom, m_axisIndex), 0 },
    { "min", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinLimitConstraintAtom, m_min), 0 },
    { "max", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinLimitConstraintAtom, m_max), 0 },
};

extern const hkClass hkpLinLimitConstraintAtomClass;

const hkClass hkpLinLimitConstraintAtomClass(
    "hkpLinLimitConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpLinLimitConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpLinLimitConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpLinLimitConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkp2dAngConstraintAtom
//
static void finishLoadedObjecthkp2dAngConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkp2dAngConstraintAtom(f);
}

static void cleanupLoadedObjecthkp2dAngConstraintAtom(void *p) { static_cast<hkp2dAngConstraintAtom *>(p)->~hkp2dAngConstraintAtom(); }

extern const hkTypeInfo hkp2dAngConstraintAtomTypeInfo;

const hkTypeInfo hkp2dAngConstraintAtomTypeInfo("hkp2dAngConstraintAtom", finishLoadedObjecthkp2dAngConstraintAtom, cleanupLoadedObjecthkp2dAngConstraintAtom, 0);

static const hkInternalClassMember hkp2dAngConstraintAtomClass_Members[] = {
    { "freeRotationAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkp2dAngConstraintAtom, m_freeRotationAxis), 0 },
};

extern const hkClass hkp2dAngConstraintAtomClass;

const hkClass hkp2dAngConstraintAtomClass(
    "hkp2dAngConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkp2dAngConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkp2dAngConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkp2dAngConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpAngConstraintAtom
//
static void finishLoadedObjecthkpAngConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpAngConstraintAtom(f);
}

static void cleanupLoadedObjecthkpAngConstraintAtom(void *p) { static_cast<hkpAngConstraintAtom *>(p)->~hkpAngConstraintAtom(); }

extern const hkTypeInfo hkpAngConstraintAtomTypeInfo;

const hkTypeInfo hkpAngConstraintAtomTypeInfo("hkpAngConstraintAtom", finishLoadedObjecthkpAngConstraintAtom, cleanupLoadedObjecthkpAngConstraintAtom, 0);

static const hkInternalClassMember hkpAngConstraintAtomClass_Members[] = {
    { "firstConstrainedAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngConstraintAtom, m_firstConstrainedAxis), 0 },
    { "numConstrainedAxes", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngConstraintAtom, m_numConstrainedAxes), 0 },
};

extern const hkClass hkpAngConstraintAtomClass;

const hkClass hkpAngConstraintAtomClass(
    "hkpAngConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpAngConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpAngConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpAngConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpAngLimitConstraintAtom
//
static void finishLoadedObjecthkpAngLimitConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpAngLimitConstraintAtom(f);
}

static void cleanupLoadedObjecthkpAngLimitConstraintAtom(void *p) { static_cast<hkpAngLimitConstraintAtom *>(p)->~hkpAngLimitConstraintAtom(); }

extern const hkTypeInfo hkpAngLimitConstraintAtomTypeInfo;

const hkTypeInfo hkpAngLimitConstraintAtomTypeInfo("hkpAngLimitConstraintAtom", finishLoadedObjecthkpAngLimitConstraintAtom, cleanupLoadedObjecthkpAngLimitConstraintAtom, 0);

static const hkInternalClassMember hkpAngLimitConstraintAtomClass_Members[] = {
    { "isEnabled", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngLimitConstraintAtom, m_isEnabled), 0 },
    { "limitAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngLimitConstraintAtom, m_limitAxis), 0 },
    { "minAngle", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngLimitConstraintAtom, m_minAngle), 0 },
    { "maxAngle", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngLimitConstraintAtom, m_maxAngle), 0 },
    { "angularLimitsTauFactor", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngLimitConstraintAtom, m_angularLimitsTauFactor), 0 },
};

namespace {
struct hkpAngLimitConstraintAtom_DefaultStruct {
    int s_defaultOffsets[5];
    float m_angularLimitsTauFactor;
};
const hkpAngLimitConstraintAtom_DefaultStruct hkpAngLimitConstraintAtom_Default = {
    { -1, -1, -1, -1, HK_OFFSET_OF(hkpAngLimitConstraintAtom_DefaultStruct, m_angularLimitsTauFactor) },
    1.0f
};
}

extern const hkClass hkpAngLimitConstraintAtomClass;

const hkClass hkpAngLimitConstraintAtomClass(
    "hkpAngLimitConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpAngLimitConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpAngLimitConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpAngLimitConstraintAtomClass_Members),
    &hkpAngLimitConstraintAtom_Default, // defaults
    0, // attributes
    0);

//
// hkpTwistLimitConstraintAtom
//
static void finishLoadedObjecthkpTwistLimitConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpTwistLimitConstraintAtom(f);
}

static void cleanupLoadedObjecthkpTwistLimitConstraintAtom(void *p) { static_cast<hkpTwistLimitConstraintAtom *>(p)->~hkpTwistLimitConstraintAtom(); }

extern const hkTypeInfo hkpTwistLimitConstraintAtomTypeInfo;

const hkTypeInfo hkpTwistLimitConstraintAtomTypeInfo("hkpTwistLimitConstraintAtom", finishLoadedObjecthkpTwistLimitConstraintAtom, cleanupLoadedObjecthkpTwistLimitConstraintAtom, 0);

static const hkInternalClassMember hkpTwistLimitConstraintAtomClass_Members[] = {
    { "isEnabled", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTwistLimitConstraintAtom, m_isEnabled), 0 },
    { "twistAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTwistLimitConstraintAtom, m_twistAxis), 0 },
    { "refAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTwistLimitConstraintAtom, m_refAxis), 0 },
    { "minAngle", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTwistLimitConstraintAtom, m_minAngle), 0 },
    { "maxAngle", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTwistLimitConstraintAtom, m_maxAngle), 0 },
    { "angularLimitsTauFactor", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpTwistLimitConstraintAtom, m_angularLimitsTauFactor), 0 },
};

namespace {
struct hkpTwistLimitConstraintAtom_DefaultStruct {
    int s_defaultOffsets[6];
    float m_angularLimitsTauFactor;
};
const hkpTwistLimitConstraintAtom_DefaultStruct hkpTwistLimitConstraintAtom_Default = {
    { -1, -1, -1, -1, -1, HK_OFFSET_OF(hkpTwistLimitConstraintAtom_DefaultStruct, m_angularLimitsTauFactor) },
    1.0f
};
}

extern const hkClass hkpTwistLimitConstraintAtomClass;

const hkClass hkpTwistLimitConstraintAtomClass(
    "hkpTwistLimitConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpTwistLimitConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpTwistLimitConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpTwistLimitConstraintAtomClass_Members),
    &hkpTwistLimitConstraintAtom_Default, // defaults
    0, // attributes
    0);

//
// hkpConeLimitConstraintAtom
//
static const hkInternalClassEnumItem hkpConeLimitConstraintAtomMeasurementModeEnumItems[] = {
    { 0, "ZERO_WHEN_VECTORS_ALIGNED" },
    { 1, "ZERO_WHEN_VECTORS_PERPENDICULAR" },
};

static const hkInternalClassEnum hkpConeLimitConstraintAtomEnums[] = {
    { "MeasurementMode", hkpConeLimitConstraintAtomMeasurementModeEnumItems, 2, 0, 0 },
};

const hkClassEnum *hkpConeLimitConstraintAtomMeasurementModeEnum = reinterpret_cast<const hkClassEnum *>(&hkpConeLimitConstraintAtomEnums[0]);

static void finishLoadedObjecthkpConeLimitConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpConeLimitConstraintAtom(f);
}

static void cleanupLoadedObjecthkpConeLimitConstraintAtom(void *p) { static_cast<hkpConeLimitConstraintAtom *>(p)->~hkpConeLimitConstraintAtom(); }

extern const hkTypeInfo hkpConeLimitConstraintAtomTypeInfo;

const hkTypeInfo hkpConeLimitConstraintAtomTypeInfo("hkpConeLimitConstraintAtom", finishLoadedObjecthkpConeLimitConstraintAtom, cleanupLoadedObjecthkpConeLimitConstraintAtom, 0);

static const hkInternalClassMember hkpConeLimitConstraintAtomClass_Members[] = {
    { "isEnabled", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConeLimitConstraintAtom, m_isEnabled), 0 },
    { "twistAxisInA", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConeLimitConstraintAtom, m_twistAxisInA), 0 },
    { "refAxisInB", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConeLimitConstraintAtom, m_refAxisInB), 0 },
    { "angleMeasurementMode", 0, hkpConeLimitConstraintAtomMeasurementModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpConeLimitConstraintAtom, m_angleMeasurementMode), 0 },
    { "memOffsetToAngleOffset", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConeLimitConstraintAtom, m_memOffsetToAngleOffset), 0 },
    { "minAngle", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConeLimitConstraintAtom, m_minAngle), 0 },
    { "maxAngle", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConeLimitConstraintAtom, m_maxAngle), 0 },
    { "angularLimitsTauFactor", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConeLimitConstraintAtom, m_angularLimitsTauFactor), 0 },
};

namespace {
struct hkpConeLimitConstraintAtom_DefaultStruct {
    int s_defaultOffsets[8];
    unsigned char m_memOffsetToAngleOffset;
    float m_angularLimitsTauFactor;
};
const hkpConeLimitConstraintAtom_DefaultStruct hkpConeLimitConstraintAtom_Default = {
    { -1, -1, -1, -1, HK_OFFSET_OF(hkpConeLimitConstraintAtom_DefaultStruct, m_memOffsetToAngleOffset), -1, -1, HK_OFFSET_OF(hkpConeLimitConstraintAtom_DefaultStruct, m_angularLimitsTauFactor) },
    1, 1.0f
};
}

extern const hkClass hkpConeLimitConstraintAtomClass;

const hkClass hkpConeLimitConstraintAtomClass(
    "hkpConeLimitConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpConeLimitConstraintAtom),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpConeLimitConstraintAtomEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpConeLimitConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpConeLimitConstraintAtomClass_Members),
    &hkpConeLimitConstraintAtom_Default, // defaults
    0, // attributes
    0);

//
// hkpAngFrictionConstraintAtom
//
static void finishLoadedObjecthkpAngFrictionConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpAngFrictionConstraintAtom(f);
}

static void cleanupLoadedObjecthkpAngFrictionConstraintAtom(void *p) { static_cast<hkpAngFrictionConstraintAtom *>(p)->~hkpAngFrictionConstraintAtom(); }

extern const hkTypeInfo hkpAngFrictionConstraintAtomTypeInfo;

const hkTypeInfo hkpAngFrictionConstraintAtomTypeInfo("hkpAngFrictionConstraintAtom", finishLoadedObjecthkpAngFrictionConstraintAtom, cleanupLoadedObjecthkpAngFrictionConstraintAtom, 0);

static const hkInternalClassMember hkpAngFrictionConstraintAtomClass_Members[] = {
    { "isEnabled", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngFrictionConstraintAtom, m_isEnabled), 0 },
    { "firstFrictionAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngFrictionConstraintAtom, m_firstFrictionAxis), 0 },
    { "numFrictionAxes", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngFrictionConstraintAtom, m_numFrictionAxes), 0 },
    { "maxFrictionTorque", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngFrictionConstraintAtom, m_maxFrictionTorque), 0 },
};

extern const hkClass hkpAngFrictionConstraintAtomClass;

const hkClass hkpAngFrictionConstraintAtomClass(
    "hkpAngFrictionConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpAngFrictionConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpAngFrictionConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpAngFrictionConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpAngMotorConstraintAtom
//
static void finishLoadedObjecthkpAngMotorConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpAngMotorConstraintAtom(f);
}

static void cleanupLoadedObjecthkpAngMotorConstraintAtom(void *p) { static_cast<hkpAngMotorConstraintAtom *>(p)->~hkpAngMotorConstraintAtom(); }

extern const hkTypeInfo hkpAngMotorConstraintAtomTypeInfo;

const hkTypeInfo hkpAngMotorConstraintAtomTypeInfo("hkpAngMotorConstraintAtom", finishLoadedObjecthkpAngMotorConstraintAtom, cleanupLoadedObjecthkpAngMotorConstraintAtom, 0);

static const hkInternalClassMember hkpAngMotorConstraintAtomClass_Members[] = {
    { "isEnabled", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngMotorConstraintAtom, m_isEnabled), 0 },
    { "motorAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngMotorConstraintAtom, m_motorAxis), 0 },
    { "initializedOffset", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngMotorConstraintAtom, m_initializedOffset), 0 },
    { "previousTargetAngleOffset", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngMotorConstraintAtom, m_previousTargetAngleOffset), 0 },
    { "correspondingAngLimitSolverResultOffset", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngMotorConstraintAtom, m_correspondingAngLimitSolverResultOffset), 0 },
    { "targetAngle", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAngMotorConstraintAtom, m_targetAngle), 0 },
    { "motor", &hkpConstraintMotorClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpAngMotorConstraintAtom, m_motor), 0 },
};

extern const hkClass hkpAngMotorConstraintAtomClass;

const hkClass hkpAngMotorConstraintAtomClass(
    "hkpAngMotorConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpAngMotorConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpAngMotorConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpAngMotorConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpRagdollMotorConstraintAtom
//
static void finishLoadedObjecthkpRagdollMotorConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpRagdollMotorConstraintAtom(f);
}

static void cleanupLoadedObjecthkpRagdollMotorConstraintAtom(void *p) { static_cast<hkpRagdollMotorConstraintAtom *>(p)->~hkpRagdollMotorConstraintAtom(); }

extern const hkTypeInfo hkpRagdollMotorConstraintAtomTypeInfo;

const hkTypeInfo hkpRagdollMotorConstraintAtomTypeInfo("hkpRagdollMotorConstraintAtom", finishLoadedObjecthkpRagdollMotorConstraintAtom, cleanupLoadedObjecthkpRagdollMotorConstraintAtom, 0);

static const hkInternalClassMember hkpRagdollMotorConstraintAtomClass_Members[] = {
    { "isEnabled", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollMotorConstraintAtom, m_isEnabled), 0 },
    { "initializedOffset", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollMotorConstraintAtom, m_initializedOffset), 0 },
    { "previousTargetAnglesOffset", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollMotorConstraintAtom, m_previousTargetAnglesOffset), 0 },
    { "targetFrameAinB", 0, 0, hkClassMember::TYPE_MATRIX3, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpRagdollMotorConstraintAtom, m_targetFrameAinB), 0 },
    { "motors", &hkpConstraintMotorClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 3, 0, HK_OFFSET_OF(hkpRagdollMotorConstraintAtom, m_motors), 0 },
};

extern const hkClass hkpRagdollMotorConstraintAtomClass;

const hkClass hkpRagdollMotorConstraintAtomClass(
    "hkpRagdollMotorConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpRagdollMotorConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpRagdollMotorConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpRagdollMotorConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpLinFrictionConstraintAtom
//
static void finishLoadedObjecthkpLinFrictionConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpLinFrictionConstraintAtom(f);
}

static void cleanupLoadedObjecthkpLinFrictionConstraintAtom(void *p) { static_cast<hkpLinFrictionConstraintAtom *>(p)->~hkpLinFrictionConstraintAtom(); }

extern const hkTypeInfo hkpLinFrictionConstraintAtomTypeInfo;

const hkTypeInfo hkpLinFrictionConstraintAtomTypeInfo("hkpLinFrictionConstraintAtom", finishLoadedObjecthkpLinFrictionConstraintAtom, cleanupLoadedObjecthkpLinFrictionConstraintAtom, 0);

static const hkInternalClassMember hkpLinFrictionConstraintAtomClass_Members[] = {
    { "isEnabled", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinFrictionConstraintAtom, m_isEnabled), 0 },
    { "frictionAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinFrictionConstraintAtom, m_frictionAxis), 0 },
    { "maxFrictionForce", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinFrictionConstraintAtom, m_maxFrictionForce), 0 },
};

extern const hkClass hkpLinFrictionConstraintAtomClass;

const hkClass hkpLinFrictionConstraintAtomClass(
    "hkpLinFrictionConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpLinFrictionConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpLinFrictionConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpLinFrictionConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpLinMotorConstraintAtom
//
static void finishLoadedObjecthkpLinMotorConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpLinMotorConstraintAtom(f);
}

static void cleanupLoadedObjecthkpLinMotorConstraintAtom(void *p) { static_cast<hkpLinMotorConstraintAtom *>(p)->~hkpLinMotorConstraintAtom(); }

extern const hkTypeInfo hkpLinMotorConstraintAtomTypeInfo;

const hkTypeInfo hkpLinMotorConstraintAtomTypeInfo("hkpLinMotorConstraintAtom", finishLoadedObjecthkpLinMotorConstraintAtom, cleanupLoadedObjecthkpLinMotorConstraintAtom, 0);

static const hkInternalClassMember hkpLinMotorConstraintAtomClass_Members[] = {
    { "isEnabled", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinMotorConstraintAtom, m_isEnabled), 0 },
    { "motorAxis", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinMotorConstraintAtom, m_motorAxis), 0 },
    { "initializedOffset", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinMotorConstraintAtom, m_initializedOffset), 0 },
    { "previousTargetPositionOffset", 0, 0, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinMotorConstraintAtom, m_previousTargetPositionOffset), 0 },
    { "targetPosition", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpLinMotorConstraintAtom, m_targetPosition), 0 },
    { "motor", &hkpConstraintMotorClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpLinMotorConstraintAtom, m_motor), 0 },
};

extern const hkClass hkpLinMotorConstraintAtomClass;

const hkClass hkpLinMotorConstraintAtomClass(
    "hkpLinMotorConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpLinMotorConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpLinMotorConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpLinMotorConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpPulleyConstraintAtom
//
static void finishLoadedObjecthkpPulleyConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpPulleyConstraintAtom(f);
}

static void cleanupLoadedObjecthkpPulleyConstraintAtom(void *p) { static_cast<hkpPulleyConstraintAtom *>(p)->~hkpPulleyConstraintAtom(); }

extern const hkTypeInfo hkpPulleyConstraintAtomTypeInfo;

const hkTypeInfo hkpPulleyConstraintAtomTypeInfo("hkpPulleyConstraintAtom", finishLoadedObjecthkpPulleyConstraintAtom, cleanupLoadedObjecthkpPulleyConstraintAtom, 0);

static const hkInternalClassMember hkpPulleyConstraintAtomClass_Members[] = {
    { "fixedPivotAinWorld", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpPulleyConstraintAtom, m_fixedPivotAinWorld), 0 },
    { "fixedPivotBinWorld", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpPulleyConstraintAtom, m_fixedPivotBinWorld), 0 },
    { "ropeLength", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpPulleyConstraintAtom, m_ropeLength), 0 },
    { "leverageOnBodyB", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpPulleyConstraintAtom, m_leverageOnBodyB), 0 },
};

extern const hkClass hkpPulleyConstraintAtomClass;

const hkClass hkpPulleyConstraintAtomClass(
    "hkpPulleyConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpPulleyConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpPulleyConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpPulleyConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpModifierConstraintAtom
//
static void finishLoadedObjecthkpModifierConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpModifierConstraintAtom(f);
}

static void cleanupLoadedObjecthkpModifierConstraintAtom(void *p) { static_cast<hkpModifierConstraintAtom *>(p)->~hkpModifierConstraintAtom(); }

extern const hkTypeInfo hkpModifierConstraintAtomTypeInfo;

const hkTypeInfo hkpModifierConstraintAtomTypeInfo("hkpModifierConstraintAtom", finishLoadedObjecthkpModifierConstraintAtom, cleanupLoadedObjecthkpModifierConstraintAtom, 0);

static const hkInternalClassMember hkpModifierConstraintAtomClass_Members[] = {
    { "modifierAtomSize", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::ALIGN_16, HK_OFFSET_OF(hkpModifierConstraintAtom, m_modifierAtomSize), 0 },
    { "childSize", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpModifierConstraintAtom, m_childSize), 0 },
    { "child", &hkpConstraintAtomClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpModifierConstraintAtom, m_child), 0 },
    { "pad", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 2, 0, HK_OFFSET_OF(hkpModifierConstraintAtom, m_pad), 0 },
};

extern const hkClass hkpModifierConstraintAtomClass;

const hkClass hkpModifierConstraintAtomClass(
    "hkpModifierConstraintAtom",
    &hkpConstraintAtomClass, // parent
    sizeof(hkpModifierConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpModifierConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpModifierConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpSoftContactModifierConstraintAtom
//
static void finishLoadedObjecthkpSoftContactModifierConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSoftContactModifierConstraintAtom(f);
}

static void cleanupLoadedObjecthkpSoftContactModifierConstraintAtom(void *p) { static_cast<hkpSoftContactModifierConstraintAtom *>(p)->~hkpSoftContactModifierConstraintAtom(); }

extern const hkTypeInfo hkpSoftContactModifierConstraintAtomTypeInfo;

const hkTypeInfo hkpSoftContactModifierConstraintAtomTypeInfo("hkpSoftContactModifierConstraintAtom", finishLoadedObjecthkpSoftContactModifierConstraintAtom, cleanupLoadedObjecthkpSoftContactModifierConstraintAtom, 0);

static const hkInternalClassMember hkpSoftContactModifierConstraintAtomClass_Members[] = {
    { "tau", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSoftContactModifierConstraintAtom, m_tau), 0 },
    { "maxAcceleration", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSoftContactModifierConstraintAtom, m_maxAcceleration), 0 },
};

extern const hkClass hkpSoftContactModifierConstraintAtomClass;

const hkClass hkpSoftContactModifierConstraintAtomClass(
    "hkpSoftContactModifierConstraintAtom",
    &hkpModifierConstraintAtomClass, // parent
    sizeof(hkpSoftContactModifierConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpSoftContactModifierConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpSoftContactModifierConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpMassChangerModifierConstraintAtom
//
static void finishLoadedObjecthkpMassChangerModifierConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpMassChangerModifierConstraintAtom(f);
}

static void cleanupLoadedObjecthkpMassChangerModifierConstraintAtom(void *p) { static_cast<hkpMassChangerModifierConstraintAtom *>(p)->~hkpMassChangerModifierConstraintAtom(); }

extern const hkTypeInfo hkpMassChangerModifierConstraintAtomTypeInfo;

const hkTypeInfo hkpMassChangerModifierConstraintAtomTypeInfo("hkpMassChangerModifierConstraintAtom", finishLoadedObjecthkpMassChangerModifierConstraintAtom, cleanupLoadedObjecthkpMassChangerModifierConstraintAtom, 0);

static const hkInternalClassMember hkpMassChangerModifierConstraintAtomClass_Members[] = {
    { "factorA", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMassChangerModifierConstraintAtom, m_factorA), 0 },
    { "factorB", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMassChangerModifierConstraintAtom, m_factorB), 0 },
    { "pad16", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 2, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpMassChangerModifierConstraintAtom, m_pad16), 0 },
};

extern const hkClass hkpMassChangerModifierConstraintAtomClass;

const hkClass hkpMassChangerModifierConstraintAtomClass(
    "hkpMassChangerModifierConstraintAtom",
    &hkpModifierConstraintAtomClass, // parent
    sizeof(hkpMassChangerModifierConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpMassChangerModifierConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpMassChangerModifierConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpViscousSurfaceModifierConstraintAtom
//
static void finishLoadedObjecthkpViscousSurfaceModifierConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpViscousSurfaceModifierConstraintAtom(f);
}

static void cleanupLoadedObjecthkpViscousSurfaceModifierConstraintAtom(void *p) { static_cast<hkpViscousSurfaceModifierConstraintAtom *>(p)->~hkpViscousSurfaceModifierConstraintAtom(); }

extern const hkTypeInfo hkpViscousSurfaceModifierConstraintAtomTypeInfo;

const hkTypeInfo hkpViscousSurfaceModifierConstraintAtomTypeInfo("hkpViscousSurfaceModifierConstraintAtom", finishLoadedObjecthkpViscousSurfaceModifierConstraintAtom, cleanupLoadedObjecthkpViscousSurfaceModifierConstraintAtom, 0);

extern const hkClass hkpViscousSurfaceModifierConstraintAtomClass;

const hkClass hkpViscousSurfaceModifierConstraintAtomClass(
    "hkpViscousSurfaceModifierConstraintAtom",
    &hkpModifierConstraintAtomClass, // parent
    sizeof(hkpViscousSurfaceModifierConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);

//
// hkpMovingSurfaceModifierConstraintAtom
//
static void finishLoadedObjecthkpMovingSurfaceModifierConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpMovingSurfaceModifierConstraintAtom(f);
}

static void cleanupLoadedObjecthkpMovingSurfaceModifierConstraintAtom(void *p) { static_cast<hkpMovingSurfaceModifierConstraintAtom *>(p)->~hkpMovingSurfaceModifierConstraintAtom(); }

extern const hkTypeInfo hkpMovingSurfaceModifierConstraintAtomTypeInfo;

const hkTypeInfo hkpMovingSurfaceModifierConstraintAtomTypeInfo("hkpMovingSurfaceModifierConstraintAtom", finishLoadedObjecthkpMovingSurfaceModifierConstraintAtom, cleanupLoadedObjecthkpMovingSurfaceModifierConstraintAtom, 0);

static const hkInternalClassMember hkpMovingSurfaceModifierConstraintAtomClass_Members[] = {
    { "velocity", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMovingSurfaceModifierConstraintAtom, m_velocity), 0 },
};

extern const hkClass hkpMovingSurfaceModifierConstraintAtomClass;

const hkClass hkpMovingSurfaceModifierConstraintAtomClass(
    "hkpMovingSurfaceModifierConstraintAtom",
    &hkpModifierConstraintAtomClass, // parent
    sizeof(hkpMovingSurfaceModifierConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpMovingSurfaceModifierConstraintAtomClass_Members), // members
    HK_COUNT_OF(hkpMovingSurfaceModifierConstraintAtomClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpIgnoreModifierConstraintAtom
//
static void finishLoadedObjecthkpIgnoreModifierConstraintAtom(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpIgnoreModifierConstraintAtom(f);
}

static void cleanupLoadedObjecthkpIgnoreModifierConstraintAtom(void *p) { static_cast<hkpIgnoreModifierConstraintAtom *>(p)->~hkpIgnoreModifierConstraintAtom(); }

extern const hkTypeInfo hkpIgnoreModifierConstraintAtomTypeInfo;

const hkTypeInfo hkpIgnoreModifierConstraintAtomTypeInfo("hkpIgnoreModifierConstraintAtom", finishLoadedObjecthkpIgnoreModifierConstraintAtom, cleanupLoadedObjecthkpIgnoreModifierConstraintAtom, 0);

extern const hkClass hkpIgnoreModifierConstraintAtomClass;

const hkClass hkpIgnoreModifierConstraintAtomClass(
    "hkpIgnoreModifierConstraintAtom",
    &hkpModifierConstraintAtomClass, // parent
    sizeof(hkpIgnoreModifierConstraintAtom),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
