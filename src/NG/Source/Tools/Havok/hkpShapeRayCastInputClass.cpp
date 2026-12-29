#include "hk.h"

extern const hkClass hkpRayShapeCollectionFilterClass;

//
// hkpShapeRayCastInput
//
static void cleanupLoadedObjecthkpShapeRayCastInput(void *p) { static_cast<hkpShapeRayCastInput *>(p)->~hkpShapeRayCastInput(); }

extern const hkTypeInfo hkpShapeRayCastInputTypeInfo;

const hkTypeInfo hkpShapeRayCastInputTypeInfo("hkpShapeRayCastInput", 0, cleanupLoadedObjecthkpShapeRayCastInput, 0);

static const hkInternalClassMember hkpShapeRayCastInputClass_Members[] = {
    { "from", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpShapeRayCastInput, m_from), 0 },
    { "to", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpShapeRayCastInput, m_to), 0 },
    { "filterInfo", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpShapeRayCastInput, m_filterInfo), 0 },
    { "rayShapeCollectionFilter", &hkpRayShapeCollectionFilterClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpShapeRayCastInput, m_rayShapeCollectionFilter), 0 },
};

extern const hkClass hkpShapeRayCastInputClass;

const hkClass hkpShapeRayCastInputClass(
    "hkpShapeRayCastInput",
    0, // parent
    sizeof(hkpShapeRayCastInput),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpShapeRayCastInputClass_Members), // members
    HK_COUNT_OF(hkpShapeRayCastInputClass_Members),
    0, // defaults
    0, // attributes
    0);
