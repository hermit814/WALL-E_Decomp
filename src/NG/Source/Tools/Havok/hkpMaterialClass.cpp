#include "hk.h"

//
// hkpMaterial
//
static const hkInternalClassEnumItem hkpMaterialResponseTypeEnumItems[] = {
    { 0, "RESPONSE_INVALID" },
    { 1, "RESPONSE_SIMPLE_CONTACT" },
    { 2, "RESPONSE_REPORTING" },
    { 3, "RESPONSE_NONE" },
    { 4, "RESPONSE_MAX_ID" },
};

static const hkInternalClassEnum hkpMaterialEnums[] = {
    { "ResponseType", hkpMaterialResponseTypeEnumItems, 5, 0, 0 },
};

const hkClassEnum *hkpMaterialResponseTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpMaterialEnums[0]);

static void cleanupLoadedObjecthkpMaterial(void *p) { static_cast<hkpMaterial *>(p)->~hkpMaterial(); }

extern const hkTypeInfo hkpMaterialTypeInfo;

const hkTypeInfo hkpMaterialTypeInfo("hkpMaterial", 0, cleanupLoadedObjecthkpMaterial, 0);

const hkInternalClassMember hkpMaterial::Members[] = {
    { "responseType", 0, hkpMaterialResponseTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpMaterial, m_responseType), 0 },
    { "friction", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMaterial, m_friction), 0 },
    { "restitution", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpMaterial, m_restitution), 0 },
};

extern const hkClass hkpMaterialClass;

const hkClass hkpMaterialClass(
    "hkpMaterial",
    0, // parent
    sizeof(hkpMaterial),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpMaterialEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpMaterial::Members), // members
    HK_COUNT_OF(hkpMaterial::Members),
    0, // defaults
    0, // attributes
    0);
