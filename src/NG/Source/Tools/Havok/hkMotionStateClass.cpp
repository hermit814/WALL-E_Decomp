#include "Common/Base/Reflection/hkClass.h"

struct hkMotionState {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkMotionStateClass;
extern const hkTypeInfo hkMotionStateTypeInfo;
extern const hkClass hkSweptTransformClass;

static void cleanupLoadedObjecthkMotionState(void *p) {}

const hkInternalClassMember hkMotionState::Members[] = {
    { "transform", 0, 0, 18, 0, 0, 0x0, 0, 0 },
    { "sweptTransform", &hkSweptTransformClass, 0, 25, 0, 0, 0x0, 64, 0 },
    { "deltaAngle", 0, 0, 12, 0, 0, 0x0, 144, 0 },
    { "objectRadius", 0, 0, 11, 0, 0, 0x0, 160, 0 },
    { "linearDamping", 0, 0, 11, 0, 0, 0x0, 164, 0 },
    { "angularDamping", 0, 0, 11, 0, 0, 0x0, 168, 0 },
    { "maxLinearVelocity", 0, 0, 4, 0, 0, 0x0, 172, 0 },
    { "maxAngularVelocity", 0, 0, 4, 0, 0, 0x0, 173, 0 },
    { "deactivationClass", 0, 0, 4, 0, 0, 0x0, 174, 0 },
};

const hkTypeInfo hkMotionStateTypeInfo("hkMotionState", 0, cleanupLoadedObjecthkMotionState, 0);
const hkClass hkMotionStateClass(
    "hkMotionState", 0, 176, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkMotionState::Members), 9, 0, 0, 0);
