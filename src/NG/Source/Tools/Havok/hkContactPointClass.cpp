#include "hk.h"

//
// hkContactPoint
//
static void cleanupLoadedObjecthkContactPoint(void *p) { static_cast<hkContactPoint *>(p)->~hkContactPoint(); }

extern const hkTypeInfo hkContactPointTypeInfo;

const hkTypeInfo hkContactPointTypeInfo("hkContactPoint", 0, cleanupLoadedObjecthkContactPoint, 0);

const hkInternalClassMember hkContactPoint::Members[] = {
    { "position", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkContactPoint, m_position), 0 },
    { "separatingNormal", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkContactPoint, m_separatingNormal), 0 },
};

extern const hkClass hkContactPointClass;

const hkClass hkContactPointClass(
    "hkContactPoint",
    0, // parent
    sizeof(hkContactPoint),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkContactPoint::Members), // members
    HK_COUNT_OF(hkContactPoint::Members),
    0, // defaults
    0, // attributes
    0);
