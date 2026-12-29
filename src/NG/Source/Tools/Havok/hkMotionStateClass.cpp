#include "hk.h"

extern const hkClass hkSweptTransformClass;

//
// hkMotionState
//
static void cleanupLoadedObjecthkMotionState(void *p) { static_cast<hkMotionState *>(p)->~hkMotionState(); }

extern const hkTypeInfo hkMotionStateTypeInfo;

const hkTypeInfo hkMotionStateTypeInfo("hkMotionState", 0, cleanupLoadedObjecthkMotionState, 0);

const hkInternalClassMember hkMotionState::Members[] = {
    { "transform", 0, 0, hkClassMember::TYPE_TRANSFORM, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_transform), 0 },
    { "sweptTransform", &hkSweptTransformClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_sweptTransform), 0 },
    { "deltaAngle", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_deltaAngle), 0 },
    { "objectRadius", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_objectRadius), 0 },
    { "linearDamping", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_linearDamping), 0 },
    { "angularDamping", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_angularDamping), 0 },
    { "maxLinearVelocity", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_maxLinearVelocity), 0 },
    { "maxAngularVelocity", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_maxAngularVelocity), 0 },
    { "deactivationClass", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkMotionState, m_deactivationClass), 0 },
};

extern const hkClass hkMotionStateClass;

const hkClass hkMotionStateClass(
    "hkMotionState",
    0, // parent
    sizeof(hkMotionState),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkMotionState::Members), // members
    HK_COUNT_OF(hkMotionState::Members),
    0, // defaults
    0, // attributes
    0);
