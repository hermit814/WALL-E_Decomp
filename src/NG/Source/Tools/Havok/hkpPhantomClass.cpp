#include "hk.h"

extern const hkClass hkpWorldObjectClass;

//
// hkpPhantom
//
const hkInternalClassMember hkpPhantom::Members[] = {
    { "overlapListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpPhantom, m_overlapListeners), 0 },
    { "phantomListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpPhantom, m_phantomListeners), 0 },
};

extern const hkClass hkpPhantomClass;

const hkClass hkpPhantomClass(
    "hkpPhantom",
    &hkpWorldObjectClass, // parent
    sizeof(hkpPhantom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpPhantom::Members), // members
    HK_COUNT_OF(hkpPhantom::Members),
    0, // defaults
    0, // attributes
    0);
