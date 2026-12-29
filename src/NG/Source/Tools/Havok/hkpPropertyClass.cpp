#include "hk.h"

//
// hkpPropertyValue
//
static void cleanupLoadedObjecthkpPropertyValue(void *p) { static_cast<hkpPropertyValue *>(p)->~hkpPropertyValue(); }

extern const hkTypeInfo hkpPropertyValueTypeInfo;

const hkTypeInfo hkpPropertyValueTypeInfo("hkpPropertyValue", 0, cleanupLoadedObjecthkpPropertyValue, 0);

static const hkInternalClassMember hkpPropertyValueClass_Members[] = {
    { "data", 0, 0, hkClassMember::TYPE_UINT64, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpPropertyValue, m_data), 0 },
};

extern const hkClass hkpPropertyValueClass;

const hkClass hkpPropertyValueClass(
    "hkpPropertyValue",
    0, // parent
    sizeof(hkpPropertyValue),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpPropertyValueClass_Members), // members
    HK_COUNT_OF(hkpPropertyValueClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkpProperty
//
static void cleanupLoadedObjecthkpProperty(void *p) { static_cast<hkpProperty *>(p)->~hkpProperty(); }

extern const hkTypeInfo hkpPropertyTypeInfo;

const hkTypeInfo hkpPropertyTypeInfo("hkpProperty", 0, cleanupLoadedObjecthkpProperty, 0);

static const hkInternalClassMember hkpPropertyClass_Members[] = {
    { "key", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpProperty, m_key), 0 },
    { "alignmentPadding", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpProperty, m_alignmentPadding), 0 },
    { "value", &hkpPropertyValueClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpProperty, m_value), 0 },
};

extern const hkClass hkpPropertyClass;

const hkClass hkpPropertyClass(
    "hkpProperty",
    0, // parent
    sizeof(hkpProperty),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpPropertyClass_Members), // members
    HK_COUNT_OF(hkpPropertyClass_Members),
    0, // defaults
    0, // attributes
    0);
