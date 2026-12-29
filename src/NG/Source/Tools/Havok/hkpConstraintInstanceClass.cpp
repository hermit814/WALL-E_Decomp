#include "hk.h"

extern const hkClass hkpConstraintDataClass;
extern const hkClass hkpModifierConstraintAtomClass;
extern const hkClass hkpEntityClass;
extern const hkClass hkReferencedObjectClass;

//
// hkpConstraintInstance
//
static const hkInternalClassEnumItem hkpConstraintInstanceConstraintPriorityEnumItems[] = {
    { 0, "PRIORITY_INVALID" },
    { 1, "PRIORITY_PSI" },
    { 2, "PRIORITY_TOI" },
    { 3, "PRIORITY_TOI_HIGHER" },
    { 4, "PRIORITY_TOI_FORCED" },
};

static const hkInternalClassEnumItem hkpConstraintInstanceInstanceTypeEnumItems[] = {
    { 0, "TYPE_NORMAL" },
    { 1, "TYPE_CHAIN" },
};

static const hkInternalClassEnumItem hkpConstraintInstanceAddReferencesEnumItems[] = {
    { 0, "DO_NOT_ADD_REFERENCES" },
    { 1, "DO_ADD_REFERENCES" },
};

static const hkInternalClassEnumItem hkpConstraintInstanceCloningModeEnumItems[] = {
    { 0, "CLONE_INSTANCES_ONLY" },
    { 1, "CLONE_DATAS_WITH_MOTORS" },
};

static const hkInternalClassEnum hkpConstraintInstanceEnums[] = {
    { "ConstraintPriority", hkpConstraintInstanceConstraintPriorityEnumItems, 5, 0, 0 },
    { "InstanceType", hkpConstraintInstanceInstanceTypeEnumItems, 2, 0, 0 },
    { "AddReferences", hkpConstraintInstanceAddReferencesEnumItems, 2, 0, 0 },
    { "CloningMode", hkpConstraintInstanceCloningModeEnumItems, 2, 0, 0 },
};

const hkClassEnum *hkpConstraintInstanceConstraintPriorityEnum = reinterpret_cast<const hkClassEnum *>(&hkpConstraintInstanceEnums[0]);

static void finishLoadedObjecthkpConstraintInstance(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpConstraintInstance(f);
}

static void cleanupLoadedObjecthkpConstraintInstance(void *p) { static_cast<hkpConstraintInstance *>(p)->~hkpConstraintInstance(); }

static const void *getVtablehkpConstraintInstance() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpConstraintInstance)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConstraintInstance(f);
    return u.ptr;
}

extern const hkTypeInfo hkpConstraintInstanceTypeInfo;

const hkTypeInfo hkpConstraintInstanceTypeInfo("hkpConstraintInstance", finishLoadedObjecthkpConstraintInstance, cleanupLoadedObjecthkpConstraintInstance, getVtablehkpConstraintInstance());

const hkInternalClassMember hkpConstraintInstance::Members[] = {
    { "owner", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpConstraintInstance, m_owner), 0 },
    { "data", &hkpConstraintDataClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpConstraintInstance, m_data), 0 },
    { "constraintModifiers", &hkpModifierConstraintAtomClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpConstraintInstance, m_constraintModifiers), 0 },
    { "entities", &hkpEntityClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 2, 0, HK_OFFSET_OF(hkpConstraintInstance, m_entities), 0 },
    { "priority", 0, hkpConstraintInstanceConstraintPriorityEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpConstraintInstance, m_priority), 0 },
    { "wantRuntime", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConstraintInstance, m_wantRuntime), 0 },
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConstraintInstance, m_name), 0 },
    { "userData", 0, 0, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConstraintInstance, m_userData), 0 },
    { "internal", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpConstraintInstance, m_internal), 0 },
};

extern const hkClass hkpConstraintInstanceClass;

const hkClass hkpConstraintInstanceClass(
    "hkpConstraintInstance",
    &hkReferencedObjectClass, // parent
    sizeof(hkpConstraintInstance),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpConstraintInstanceEnums), // enums
    4,
    reinterpret_cast<const hkClassMember *>(hkpConstraintInstance::Members), // members
    HK_COUNT_OF(hkpConstraintInstance::Members),
    0, // defaults
    0, // attributes
    0);
