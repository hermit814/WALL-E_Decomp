#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkpShape
//
static const hkInternalClassMember hkpShapeClass_Members[] = {
    { "userData", 0, 0, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpShape, m_userData), 0 },
    { "type", 0, 0, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT32, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpShape, m_type), 0 },
};

extern const hkClass hkpShapeClass;

const hkClass hkpShapeClass(
    "hkpShape",
    &hkReferencedObjectClass, // parent
    sizeof(hkpShape),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpShapeClass_Members), // members
    HK_COUNT_OF(hkpShapeClass_Members),
    0, // defaults
    0, // attributes
    0);
