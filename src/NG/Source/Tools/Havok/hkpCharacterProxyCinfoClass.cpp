#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpCharacterProxyCinfoClass;
extern const hkTypeInfo hkpCharacterProxyCinfoTypeInfo;
extern const hkClass hkpShapePhantomClass;

static void cleanupLoadedObjecthkpCharacterProxyCinfo(void *p) {}

static const hkInternalClassMember hkpCharacterProxyCinfoClass_Members[] = {
    { "position", 0, 0, 12, 0, 0, 0x0, 0, 0 },
    { "velocity", 0, 0, 12, 0, 0, 0x0, 16, 0 },
    { "dynamicFriction", 0, 0, 11, 0, 0, 0x0, 32, 0 },
    { "staticFriction", 0, 0, 11, 0, 0, 0x0, 36, 0 },
    { "keepContactTolerance", 0, 0, 11, 0, 0, 0x0, 40, 0 },
    { "up", 0, 0, 12, 0, 0, 0x0, 48, 0 },
    { "extraUpStaticFriction", 0, 0, 11, 0, 0, 0x0, 64, 0 },
    { "extraDownStaticFriction", 0, 0, 11, 0, 0, 0x0, 68, 0 },
    { "shapePhantom", &hkpShapePhantomClass, 0, 20, 25, 0, 0x0, 72, 0 },
    { "keepDistance", 0, 0, 11, 0, 0, 0x0, 76, 0 },
    { "contactAngleSensitivity", 0, 0, 11, 0, 0, 0x0, 80, 0 },
    { "userPlanes", 0, 0, 8, 0, 0, 0x0, 84, 0 },
    { "maxCharacterSpeedForSolver", 0, 0, 11, 0, 0, 0x0, 88, 0 },
    { "characterStrength", 0, 0, 11, 0, 0, 0x0, 92, 0 },
    { "characterMass", 0, 0, 11, 0, 0, 0x0, 96, 0 },
    { "maxSlope", 0, 0, 11, 0, 0, 0x0, 100, 0 },
    { "penetrationRecoverySpeed", 0, 0, 11, 0, 0, 0x0, 104, 0 },
    { "maxCastIterations", 0, 0, 7, 0, 0, 0x0, 108, 0 },
    { "refreshManifoldInCheckSupport", 0, 0, 1, 0, 0, 0x0, 112, 0 },
};
namespace {
struct hkpCharacterProxyCinfo_DefaultStruct {
    int s_defaults[21];
};
const hkpCharacterProxyCinfo_DefaultStruct hkpCharacterProxyCinfo_Default = { { -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 76, -1, -1, -1, -1, -1, -1, 80, -1, 1092616192, 10 } };
}

const hkTypeInfo hkpCharacterProxyCinfoTypeInfo("hkpCharacterProxyCinfo", 0, cleanupLoadedObjecthkpCharacterProxyCinfo, 0);
const hkClass hkpCharacterProxyCinfoClass(
    "hkpCharacterProxyCinfo", 0, 128, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpCharacterProxyCinfoClass_Members), 19, &hkpCharacterProxyCinfo_Default, 0, 0);
