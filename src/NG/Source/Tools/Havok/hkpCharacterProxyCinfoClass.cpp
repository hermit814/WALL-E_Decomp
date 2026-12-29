#include "hk.h"

extern const hkClass hkpShapePhantomClass;

//
// hkpCharacterProxyCinfo
//
static void cleanupLoadedObjecthkpCharacterProxyCinfo(void *p) { static_cast<hkpCharacterProxyCinfo *>(p)->~hkpCharacterProxyCinfo(); }

extern const hkTypeInfo hkpCharacterProxyCinfoTypeInfo;

const hkTypeInfo hkpCharacterProxyCinfoTypeInfo("hkpCharacterProxyCinfo", 0, cleanupLoadedObjecthkpCharacterProxyCinfo, 0);

static const hkInternalClassMember hkpCharacterProxyCinfoClass_Members[] = {
    { "position", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_position), 0 },
    { "velocity", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_velocity), 0 },
    { "dynamicFriction", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_dynamicFriction), 0 },
    { "staticFriction", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_staticFriction), 0 },
    { "keepContactTolerance", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_keepContactTolerance), 0 },
    { "up", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_up), 0 },
    { "extraUpStaticFriction", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_extraUpStaticFriction), 0 },
    { "extraDownStaticFriction", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_extraDownStaticFriction), 0 },
    { "shapePhantom", &hkpShapePhantomClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_shapePhantom), 0 },
    { "keepDistance", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_keepDistance), 0 },
    { "contactAngleSensitivity", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_contactAngleSensitivity), 0 },
    { "userPlanes", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_userPlanes), 0 },
    { "maxCharacterSpeedForSolver", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_maxCharacterSpeedForSolver), 0 },
    { "characterStrength", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_characterStrength), 0 },
    { "characterMass", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_characterMass), 0 },
    { "maxSlope", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_maxSlope), 0 },
    { "penetrationRecoverySpeed", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_penetrationRecoverySpeed), 0 },
    { "maxCastIterations", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_maxCastIterations), 0 },
    { "refreshManifoldInCheckSupport", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCharacterProxyCinfo, m_refreshManifoldInCheckSupport), 0 },
};

namespace {
struct hkpCharacterProxyCinfo_DefaultStruct {
    int s_defaultOffsets[19];
    float m_contactAngleSensitivity;
    int m_maxCastIterations;
};
const hkpCharacterProxyCinfo_DefaultStruct hkpCharacterProxyCinfo_Default = {
    { -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, HK_OFFSET_OF(hkpCharacterProxyCinfo_DefaultStruct, m_contactAngleSensitivity), -1, -1, -1, -1, -1, -1, HK_OFFSET_OF(hkpCharacterProxyCinfo_DefaultStruct, m_maxCastIterations), -1 },
    1e+01f, 10
};
}

extern const hkClass hkpCharacterProxyCinfoClass;

const hkClass hkpCharacterProxyCinfoClass(
    "hkpCharacterProxyCinfo",
    0, // parent
    sizeof(hkpCharacterProxyCinfo),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpCharacterProxyCinfoClass_Members), // members
    HK_COUNT_OF(hkpCharacterProxyCinfoClass_Members),
    &hkpCharacterProxyCinfo_Default, // defaults
    0, // attributes
    0);
