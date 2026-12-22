#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpRayShapeCollectionFilterClass;
extern const hkClass hkpShapeRayCastInputClass;
extern const hkTypeInfo hkpShapeRayCastInputTypeInfo;

static void cleanupLoadedObjecthkpShapeRayCastInput(void *p) {}

static const hkInternalClassMember hkpShapeRayCastInputClass_Members[] = {
    { "from", 0, 0, 12, 0, 0, 0x0, 0, 0 },
    { "to", 0, 0, 12, 0, 0, 0x0, 16, 0 },
    { "filterInfo", 0, 0, 8, 0, 0, 0x0, 32, 0 },
    { "rayShapeCollectionFilter", &hkpRayShapeCollectionFilterClass, 0, 20, 25, 0, 0x0, 36, 0 },
};

const hkTypeInfo hkpShapeRayCastInputTypeInfo("hkpShapeRayCastInput", 0, cleanupLoadedObjecthkpShapeRayCastInput, 0);
const hkClass hkpShapeRayCastInputClass(
    "hkpShapeRayCastInput", 0, 48, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpShapeRayCastInputClass_Members), 4, 0, 0, 0);
