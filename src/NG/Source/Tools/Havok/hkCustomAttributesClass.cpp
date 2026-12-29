#include "hk.h"

//
// hkCustomAttributes::Attribute
//
static void cleanupLoadedObjecthkCustomAttributesAttribute(void *p) { static_cast<hkCustomAttributes::Attribute *>(p)->~Attribute(); }

extern const hkTypeInfo hkCustomAttributesAttributeTypeInfo;

const hkTypeInfo hkCustomAttributesAttributeTypeInfo("hkCustomAttributesAttribute", 0, cleanupLoadedObjecthkCustomAttributesAttribute, 0);

static const hkInternalClassMember hkCustomAttributes_AttributeClass_Members[] = {
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkCustomAttributes::Attribute, m_name), 0 },
    { "value", 0, 0, hkClassMember::TYPE_VARIANT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkCustomAttributes::Attribute, m_value), 0 },
};

extern const hkClass hkCustomAttributesAttributeClass;

const hkClass hkCustomAttributesAttributeClass(
    "hkCustomAttributesAttribute",
    0, // parent
    sizeof(hkCustomAttributes::Attribute),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkCustomAttributes_AttributeClass_Members), // members
    HK_COUNT_OF(hkCustomAttributes_AttributeClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkCustomAttributes
//
static void cleanupLoadedObjecthkCustomAttributes(void *p) { static_cast<hkCustomAttributes *>(p)->~hkCustomAttributes(); }

extern const hkTypeInfo hkCustomAttributesTypeInfo;

const hkTypeInfo hkCustomAttributesTypeInfo("hkCustomAttributes", 0, cleanupLoadedObjecthkCustomAttributes, 0);

const hkInternalClassMember hkCustomAttributes::Members[] = {
    { "attributes", &hkCustomAttributesAttributeClass, 0, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkCustomAttributes, m_attributes), 0 },
};

extern const hkClass hkCustomAttributesClass;

const hkClass hkCustomAttributesClass(
    "hkCustomAttributes",
    0, // parent
    sizeof(hkCustomAttributes),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkCustomAttributes::Members), // members
    HK_COUNT_OF(hkCustomAttributes::Members),
    0, // defaults
    0, // attributes
    0);
