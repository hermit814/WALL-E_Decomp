#include "Common/Base/Reflection/hkClass.h"

struct hkpCdBody {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkpCdBodyClass;
extern const hkTypeInfo hkpCdBodyTypeInfo;
extern const hkClass hkpShapeClass;

static void cleanupLoadedObjecthkpCdBody(void *p) {}

const hkInternalClassMember hkpCdBody::Members[] = {
    { "shape", &hkpShapeClass, 0, 20, 25, 0, 0x0, 0, 0 },
    { "shapeKey", 0, 0, 8, 0, 0, 0x0, 4, 0 },
    { "motion", 0, 0, 20, 0, 0, 0x400, 8, 0 },
    { "parent", &hkpCdBodyClass, 0, 20, 25, 0, 0x0, 12, 0 },
};

const hkTypeInfo hkpCdBodyTypeInfo("hkpCdBody", 0, cleanupLoadedObjecthkpCdBody, 0);
const hkClass hkpCdBodyClass(
    "hkpCdBody", 0, 16, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpCdBody::Members), 4, 0, 0, 0);
