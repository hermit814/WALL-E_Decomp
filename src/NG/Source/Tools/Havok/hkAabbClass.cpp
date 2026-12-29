#include "hk.h"

//
// hkAabb
//
static void cleanupLoadedObjecthkAabb(void *p) { static_cast<hkAabb *>(p)->~hkAabb(); }

extern const hkTypeInfo hkAabbTypeInfo;

const hkTypeInfo hkAabbTypeInfo("hkAabb", 0, cleanupLoadedObjecthkAabb, 0);

static const hkInternalClassMember hkAabbClass_Members[] = {
    { "min", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkAabb, m_min), 0 },
    { "max", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkAabb, m_max), 0 },
};

extern const hkClass hkAabbClass;

const hkClass hkAabbClass(
    "hkAabb",
    0, // parent
    sizeof(hkAabb),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkAabbClass_Members), // members
    HK_COUNT_OF(hkAabbClass_Members),
    0, // defaults
    0, // attributes
    0);

//
// hkAabbUint32
//
static void cleanupLoadedObjecthkAabbUint32(void *p) { static_cast<hkAabbUint32 *>(p)->~hkAabbUint32(); }

extern const hkTypeInfo hkAabbUint32TypeInfo;

const hkTypeInfo hkAabbUint32TypeInfo("hkAabbUint32", 0, cleanupLoadedObjecthkAabbUint32, 0);

static const hkInternalClassMember hkAabbUint32Class_Members[] = {
    { "min", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 3, hkClassMember::ALIGN_16, HK_OFFSET_OF(hkAabbUint32, m_min), 0 },
    { "expansionMin", 0, 0, hkClassMember::TYPE_CHAR, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkAabbUint32, m_expansionMin), 0 },
    { "expansionShift", 0, 0, hkClassMember::TYPE_CHAR, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkAabbUint32, m_expansionShift), 0 },
    { "max", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkAabbUint32, m_max), 0 },
    { "expansionMax", 0, 0, hkClassMember::TYPE_CHAR, hkClassMember::TYPE_VOID, 3, 0, HK_OFFSET_OF(hkAabbUint32, m_expansionMax), 0 },
    { "sortIndex", 0, 0, hkClassMember::TYPE_CHAR, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkAabbUint32, m_sortIndex), 0 },
};

extern const hkClass hkAabbUint32Class;

const hkClass hkAabbUint32Class(
    "hkAabbUint32",
    0, // parent
    sizeof(hkAabbUint32),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkAabbUint32Class_Members), // members
    HK_COUNT_OF(hkAabbUint32Class_Members),
    0, // defaults
    0, // attributes
    0);
