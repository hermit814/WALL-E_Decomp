#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkSweptTransformClass;
extern const hkTypeInfo hkSweptTransformTypeInfo;

static void cleanupLoadedObjecthkSweptTransform(void *p) {}

static const hkInternalClassMember hkSweptTransformClass_Members[] = {
    { "centerOfMass0", 0, 0, 12, 0, 0, 0x0, 0, 0 },
    { "centerOfMass1", 0, 0, 12, 0, 0, 0x0, 16, 0 },
    { "rotation0", 0, 0, 13, 0, 0, 0x0, 32, 0 },
    { "rotation1", 0, 0, 13, 0, 0, 0x0, 48, 0 },
    { "centerOfMassLocal", 0, 0, 12, 0, 0, 0x0, 64, 0 },
};

const hkTypeInfo hkSweptTransformTypeInfo("hkSweptTransform", 0, cleanupLoadedObjecthkSweptTransform, 0);
const hkClass hkSweptTransformClass(
    "hkSweptTransform", 0, 80, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkSweptTransformClass_Members), 5, 0, 0, 0);
