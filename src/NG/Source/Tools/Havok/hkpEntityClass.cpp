#include "hk.h"

extern const hkClass hkpMaterialClass;
extern const hkClass hkpMaxSizeMotionClass;
extern const hkClass hkpWorldObjectClass;

//
// hkpEntity::SmallArraySerializeOverrideType
//
static const hkInternalClassEnumItem hkpEntitySpuCollisionCallbackEventFilterEnumItems[] = {
    { 0, "SPU_SEND_NONE" },
    { 1, "SPU_SEND_CONTACT_POINT_ADDED" },
    { 2, "SPU_SEND_CONTACT_POINT_PROCESS" },
    { 4, "SPU_SEND_CONTACT_POINT_REMOVED" },
    { 3, "SPU_SEND_CONTACT_POINT_ADDED_OR_PROCESS" },
};

static const hkInternalClassEnum hkpEntityEnums[] = {
    { "SpuCollisionCallbackEventFilter", hkpEntitySpuCollisionCallbackEventFilterEnumItems, 5, 0, 0 },
};

static void cleanupLoadedObjecthkpEntitySmallArraySerializeOverrideType(void *p) { static_cast<hkpEntity::SmallArraySerializeOverrideType *>(p)->~SmallArraySerializeOverrideType(); }

extern const hkTypeInfo hkpEntitySmallArraySerializeOverrideTypeTypeInfo;

const hkTypeInfo hkpEntitySmallArraySerializeOverrideTypeTypeInfo("hkpEntitySmallArraySerializeOverrideType", 0, cleanupLoadedObjecthkpEntitySmallArraySerializeOverrideType, 0);

static const hkInternalClassMember hkpEntity_SmallArraySerializeOverrideTypeClass_Members[] = {
    { "data", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity::SmallArraySerializeOverrideType, m_data), 0 },
    { "size", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity::SmallArraySerializeOverrideType, m_size), 0 },
    { "capacityAndFlags", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity::SmallArraySerializeOverrideType, m_capacityAndFlags), 0 },
};

extern const hkClass hkpEntitySmallArraySerializeOverrideTypeClass;

const hkClass hkpEntitySmallArraySerializeOverrideTypeClass(
    "hkpEntitySmallArraySerializeOverrideType",
    0, // parent
    sizeof(hkpEntity::SmallArraySerializeOverrideType),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpEntity_SmallArraySerializeOverrideTypeClass_Members), // members
    HK_COUNT_OF(hkpEntity_SmallArraySerializeOverrideTypeClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpEntity::SpuCollisionCallback
//
static void cleanupLoadedObjecthkpEntitySpuCollisionCallback(void *p) { static_cast<hkpEntity::SpuCollisionCallback *>(p)->~SpuCollisionCallback(); }

extern const hkTypeInfo hkpEntitySpuCollisionCallbackTypeInfo;

const hkTypeInfo hkpEntitySpuCollisionCallbackTypeInfo("hkpEntitySpuCollisionCallback", 0, cleanupLoadedObjecthkpEntitySpuCollisionCallback, 0);

static const hkInternalClassMember hkpEntity_SpuCollisionCallbackClass_Members[] = {
    { "util", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity::SpuCollisionCallback, m_util), 0 },
    { "capacity", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity::SpuCollisionCallback, m_capacity), 0 },
    { "eventFilter", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity::SpuCollisionCallback, m_eventFilter), 0 },
    { "userFilter", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity::SpuCollisionCallback, m_userFilter), 0 },
};

extern const hkClass hkpEntitySpuCollisionCallbackClass;

const hkClass hkpEntitySpuCollisionCallbackClass(
    "hkpEntitySpuCollisionCallback",
    0, // parent
    sizeof(hkpEntity::SpuCollisionCallback),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpEntity_SpuCollisionCallbackClass_Members), // members
    HK_COUNT_OF(hkpEntity_SpuCollisionCallbackClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpEntity::ExtendedListeners
//
static void cleanupLoadedObjecthkpEntityExtendedListeners(void *p) { static_cast<hkpEntity::ExtendedListeners *>(p)->~ExtendedListeners(); }

extern const hkTypeInfo hkpEntityExtendedListenersTypeInfo;

const hkTypeInfo hkpEntityExtendedListenersTypeInfo("hkpEntityExtendedListeners", 0, cleanupLoadedObjecthkpEntityExtendedListeners, 0);

static const hkInternalClassMember hkpEntity_ExtendedListenersClass_Members[] = {
    { "activationListeners", &hkpEntitySmallArraySerializeOverrideTypeClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity::ExtendedListeners, m_activationListeners), 0 },
    { "entityListeners", &hkpEntitySmallArraySerializeOverrideTypeClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity::ExtendedListeners, m_entityListeners), 0 },
};

extern const hkClass hkpEntityExtendedListenersClass;

const hkClass hkpEntityExtendedListenersClass(
    "hkpEntityExtendedListeners",
    0, // parent
    sizeof(hkpEntity::ExtendedListeners),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpEntity_ExtendedListenersClass_Members), // members
    HK_COUNT_OF(hkpEntity_ExtendedListenersClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpEntity
//
static void finishLoadedObjecthkpEntity(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpEntity(f);
}

static void cleanupLoadedObjecthkpEntity(void *p) { static_cast<hkpEntity *>(p)->~hkpEntity(); }

static const void *getVtablehkpEntity() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpEntity)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpEntity(f);
    return u.ptr;
}

extern const hkTypeInfo hkpEntityTypeInfo;

const hkTypeInfo hkpEntityTypeInfo("hkpEntity", finishLoadedObjecthkpEntity, cleanupLoadedObjecthkpEntity, getVtablehkpEntity());

const hkInternalClassMember hkpEntity::Members[] = {
    { "material", &hkpMaterialClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity, m_material), 0 },
    { "breakOffPartsUtil", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_breakOffPartsUtil), 0 },
    { "solverData", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_solverData), 0 },
    { "storageIndex", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity, m_storageIndex), 0 },
    { "processContactCallbackDelay", 0, 0, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity, m_processContactCallbackDelay), 0 },
    { "constraintsMaster", &hkpEntitySmallArraySerializeOverrideTypeClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_constraintsMaster), 0 },
    { "constraintsSlave", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_constraintsSlave), 0 },
    { "constraintRuntime", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_constraintRuntime), 0 },
    { "simulationIsland", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_simulationIsland), 0 },
    { "autoRemoveLevel", 0, 0, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity, m_autoRemoveLevel), 0 },
    { "numUserDatasInContactPointProperties", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity, m_numUserDatasInContactPointProperties), 0 },
    { "uid", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity, m_uid), 0 },
    { "spuCollisionCallback", &hkpEntitySpuCollisionCallbackClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity, m_spuCollisionCallback), 0 },
    { "extendedListeners", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_extendedListeners), 0 },
    { "motion", &hkpMaxSizeMotionClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpEntity, m_motion), 0 },
    { "collisionListeners", &hkpEntitySmallArraySerializeOverrideTypeClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_collisionListeners), 0 },
    { "actions", &hkpEntitySmallArraySerializeOverrideTypeClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpEntity, m_actions), 0 },
};

namespace {
struct hkpEntity_DefaultStruct {
    int s_defaultOffsets[17];
    unsigned int m_uid;
};
const hkpEntity_DefaultStruct hkpEntity_Default = {
    { -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, HK_OFFSET_OF(hkpEntity_DefaultStruct, m_uid), -1, -1, -1, -1, -1 },
    4294967295
};
}

extern const hkClass hkpEntityClass;

const hkClass hkpEntityClass(
    "hkpEntity",
    &hkpWorldObjectClass, // parent
    sizeof(hkpEntity),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpEntityEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpEntity::Members), // members
    HK_COUNT_OF(hkpEntity::Members),
    &hkpEntity_Default, // defaults
    0, // attributes
    0);
