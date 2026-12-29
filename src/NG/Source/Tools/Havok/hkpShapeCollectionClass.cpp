#include "hk.h"

extern const hkClass hkpShapeClass;

//
// hkpShapeCollection
//
static const hkInternalClassMember hkpShapeCollectionClass_Members[] = {
    { "disableWelding", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpShapeCollection, m_disableWelding), 0 },
};

extern const hkClass hkpShapeCollectionClass;

const hkClass hkpShapeCollectionClass(
    "hkpShapeCollection",
    &hkpShapeClass, // parent
    sizeof(hkpShapeCollection),
    0, // interfaces
    1,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpShapeCollectionClass_Members), // members
    HK_COUNT_OF(hkpShapeCollectionClass_Members),
    0, // defaults
    0, // attributes
    0);
