#include "hk.h"

extern const hkClass hkpBridgeAtomsClass;
extern const hkClass hkpConstraintDataClass;

//
// hkpBreakableConstraintData
//
static void finishLoadedObjecthkpBreakableConstraintData(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpBreakableConstraintData(f);
}

static void cleanupLoadedObjecthkpBreakableConstraintData(void *p) { static_cast<hkpBreakableConstraintData *>(p)->~hkpBreakableConstraintData(); }

static const void *getVtablehkpBreakableConstraintData() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpBreakableConstraintData)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBreakableConstraintData(f);
    return u.ptr;
}

extern const hkTypeInfo hkpBreakableConstraintDataTypeInfo;

const hkTypeInfo hkpBreakableConstraintDataTypeInfo("hkpBreakableConstraintData", finishLoadedObjecthkpBreakableConstraintData, cleanupLoadedObjecthkpBreakableConstraintData, getVtablehkpBreakableConstraintData());

static const hkInternalClassMember hkpBreakableConstraintDataClass_Members[] = {
    { "atoms", &hkpBridgeAtomsClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpBreakableConstraintData, m_atoms), 0 },
    { "constraintData", &hkpConstraintDataClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpBreakableConstraintData, m_constraintData), 0 },
    { "childRuntimeSize", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpBreakableConstraintData, m_childRuntimeSize), 0 },
    { "childNumSolverResults", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpBreakableConstraintData, m_childNumSolverResults), 0 },
    { "solverResultLimit", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpBreakableConstraintData, m_solverResultLimit), 0 },
    { "removeWhenBroken", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpBreakableConstraintData, m_removeWhenBroken), 0 },
    { "revertBackVelocityOnBreak", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpBreakableConstraintData, m_revertBackVelocityOnBreak), 0 },
    { "listener", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpBreakableConstraintData, m_listener), 0 },
};

extern const hkClass hkpBreakableConstraintDataClass;

const hkClass hkpBreakableConstraintDataClass(
    "hkpBreakableConstraintData",
    &hkpConstraintDataClass, // parent
    sizeof(hkpBreakableConstraintData),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpBreakableConstraintDataClass_Members), // members
    HK_COUNT_OF(hkpBreakableConstraintDataClass_Members),
    0, // defaults
    0, // attributes
    0);
