#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpPropertyClass;
extern const hkTypeInfo hkpPropertyTypeInfo;
extern const hkClass hkpPropertyValueClass;
extern const hkTypeInfo hkpPropertyValueTypeInfo;

static void cleanupLoadedObjecthkpPropertyValue(void *p) {}
static void cleanupLoadedObjecthkpProperty(void *p) {}

static const hkInternalClassMember hkpPropertyValueClass_Members[] = {
    { "data", 0, 0, 10, 0, 0, 0x0, 0, 0 },
};
static const hkInternalClassMember hkpPropertyClass_Members[] = {
    { "key", 0, 0, 8, 0, 0, 0x0, 0, 0 },
    { "alignmentPadding", 0, 0, 8, 0, 0, 0x0, 4, 0 },
    { "value", &hkpPropertyValueClass, 0, 25, 0, 0, 0x0, 8, 0 },
};

const hkTypeInfo hkpPropertyValueTypeInfo("hkpPropertyValue", 0, cleanupLoadedObjecthkpPropertyValue, 0);
const hkClass hkpPropertyValueClass(
    "hkpPropertyValue", 0, 8, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpPropertyValueClass_Members), 1, 0, 0, 0);
const hkTypeInfo hkpPropertyTypeInfo("hkpProperty", 0, cleanupLoadedObjecthkpProperty, 0);
const hkClass hkpPropertyClass(
    "hkpProperty", 0, 16, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpPropertyClass_Members), 3, 0, 0, 0);
