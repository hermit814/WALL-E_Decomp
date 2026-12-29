#include "hk.h"

extern const hkClass hkpShapeClass;
extern const hkClass hkpCdBodyClass;

//
// hkpCdBody
//
static void cleanupLoadedObjecthkpCdBody(void *p) { static_cast<hkpCdBody *>(p)->~hkpCdBody(); }

extern const hkTypeInfo hkpCdBodyTypeInfo;

const hkTypeInfo hkpCdBodyTypeInfo("hkpCdBody", 0, cleanupLoadedObjecthkpCdBody, 0);

const hkInternalClassMember hkpCdBody::Members[] = {
    { "shape", &hkpShapeClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpCdBody, m_shape), 0 },
    { "shapeKey", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpCdBody, m_shapeKey), 0 },
    { "motion", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpCdBody, m_motion), 0 },
    { "parent", &hkpCdBodyClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpCdBody, m_parent), 0 },
};

extern const hkClass hkpCdBodyClass;

const hkClass hkpCdBodyClass(
    "hkpCdBody",
    0, // parent
    sizeof(hkpCdBody),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpCdBody::Members), // members
    HK_COUNT_OF(hkpCdBody::Members),
    0, // defaults
    0, // attributes
    0);
