#include "hk.h"

extern const hkClass hkpWorldClass;
extern const hkClass hkReferencedObjectClass;

//
// hkpSimulation
//
static const hkInternalClassEnumItem hkpSimulationFindContactsEnumItems[] = {
    { 0, "FIND_CONTACTS_DEFAULT" },
    { 1, "FIND_CONTACTS_EXTRA" },
};

static const hkInternalClassEnumItem hkpSimulationLastProcessingStepEnumItems[] = {
    { 0, "INTEGRATE" },
    { 1, "COLLIDE" },
};

static const hkInternalClassEnum hkpSimulationEnums[] = {
    { "FindContacts", hkpSimulationFindContactsEnumItems, 2, 0, 0 },
    { "LastProcessingStep", hkpSimulationLastProcessingStepEnumItems, 2, 0, 0 },
};

const hkClassEnum *hkpSimulationLastProcessingStepEnum = reinterpret_cast<const hkClassEnum *>(&hkpSimulationEnums[1]);

static void finishLoadedObjecthkpSimulation(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpSimulation(f);
}

static void cleanupLoadedObjecthkpSimulation(void *p) { static_cast<hkpSimulation *>(p)->~hkpSimulation(); }

static const void *getVtablehkpSimulation() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpSimulation)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSimulation(f);
    return u.ptr;
}

extern const hkTypeInfo hkpSimulationTypeInfo;

const hkTypeInfo hkpSimulationTypeInfo("hkpSimulation", finishLoadedObjecthkpSimulation, cleanupLoadedObjecthkpSimulation, getVtablehkpSimulation());

const hkInternalClassMember hkpSimulation::Members[] = {
    { "determinismCheckFrameCounter", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimulation, m_determinismCheckFrameCounter), 0 },
    { "world", &hkpWorldClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpSimulation, m_world), 0 },
    { "lastProcessingStep", 0, hkpSimulationLastProcessingStepEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, 0, HK_OFFSET_OF(hkpSimulation, m_lastProcessingStep), 0 },
    { "currentTime", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimulation, m_currentTime), 0 },
    { "currentPsiTime", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimulation, m_currentPsiTime), 0 },
    { "physicsDeltaTime", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimulation, m_physicsDeltaTime), 0 },
    { "simulateUntilTime", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimulation, m_simulateUntilTime), 0 },
    { "frameMarkerPsiSnap", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimulation, m_frameMarkerPsiSnap), 0 },
    { "previousStepResult", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpSimulation, m_previousStepResult), 0 },
};

extern const hkClass hkpSimulationClass;

const hkClass hkpSimulationClass(
    "hkpSimulation",
    &hkReferencedObjectClass, // parent
    sizeof(hkpSimulation),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpSimulationEnums), // enums
    2,
    reinterpret_cast<const hkClassMember *>(hkpSimulation::Members), // members
    HK_COUNT_OF(hkpSimulation::Members),
    0, // defaults
    0, // attributes
    1);
