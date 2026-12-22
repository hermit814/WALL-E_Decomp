#include "Common/Base/Reflection/hkClass.h"

struct hkCustomAttributes {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkCustomAttributesAttributeClass;
extern const hkTypeInfo hkCustomAttributesAttributeTypeInfo;
extern const hkClass hkCustomAttributesClass;
extern const hkTypeInfo hkCustomAttributesTypeInfo;

static void cleanupLoadedObjecthkCustomAttributesAttribute(void *p) {}
static void cleanupLoadedObjecthkCustomAttributes(void *p) {}

static const hkInternalClassMember hkCustomAttributes_AttributeClass_Members[] = {
    { "name", 0, 0, 29, 0, 0, 0x0, 0, 0 },
    { "value", 0, 0, 28, 0, 0, 0x0, 4, 0 },
};
const hkInternalClassMember hkCustomAttributes::Members[] = {
    { "attributes", &hkCustomAttributesAttributeClass, 0, 26, 25, 0, 0x0, 0, 0 },
};

const hkTypeInfo hkCustomAttributesAttributeTypeInfo("hkCustomAttributesAttribute", 0, cleanupLoadedObjecthkCustomAttributesAttribute, 0);
const hkClass hkCustomAttributesAttributeClass(
    "hkCustomAttributesAttribute", 0, 12, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkCustomAttributes_AttributeClass_Members), 2, 0, 0, 0);
const hkTypeInfo hkCustomAttributesTypeInfo("hkCustomAttributes", 0, cleanupLoadedObjecthkCustomAttributes, 0);
const hkClass hkCustomAttributesClass(
    "hkCustomAttributes", 0, 8, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkCustomAttributes::Members), 1, 0, 0, 0);
