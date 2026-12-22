#include "Common/Base/Reflection/hkClass.h"

struct hkContactPoint {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkContactPointClass;
extern const hkTypeInfo hkContactPointTypeInfo;

static void cleanupLoadedObjecthkContactPoint(void *p) {}

const hkInternalClassMember hkContactPoint::Members[] = {
    { "position", 0, 0, 12, 0, 0, 0x0, 0, 0 },
    { "separatingNormal", 0, 0, 12, 0, 0, 0x0, 16, 0 },
};

const hkTypeInfo hkContactPointTypeInfo("hkContactPoint", 0, cleanupLoadedObjecthkContactPoint, 0);
const hkClass hkContactPointClass(
    "hkContactPoint", 0, 32, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkContactPoint::Members), 2, 0, 0, 0);
