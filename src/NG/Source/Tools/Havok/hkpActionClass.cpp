#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkpAction
//
const hkInternalClassMember hkpAction::Members[] = {
    { "world", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpAction, m_world), 0 },
    { "island", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpAction, m_island), 0 },
    { "userData", 0, 0, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAction, m_userData), 0 },
    { "name", 0, 0, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpAction, m_name), 0 },
};

extern const hkClass hkpActionClass;

const hkClass hkpActionClass(
    "hkpAction",
    &hkReferencedObjectClass, // parent
    sizeof(hkpAction),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpAction::Members), // members
    HK_COUNT_OF(hkpAction::Members),
    0, // defaults
    0, // attributes
    0);
