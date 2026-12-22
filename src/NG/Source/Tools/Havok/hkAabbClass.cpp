#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkAabbClass;
extern const hkTypeInfo hkAabbTypeInfo;
extern const hkClass hkAabbUint32Class;
extern const hkTypeInfo hkAabbUint32TypeInfo;

static void cleanupLoadedObjecthkAabb(void *p) {}
static void cleanupLoadedObjecthkAabbUint32(void *p) {}

static const hkInternalClassMember hkAabbClass_Members[] = {
    { "min", 0, 0, 12, 0, 0, 0x0, 0, 0 },
    { "max", 0, 0, 12, 0, 0, 0x0, 16, 0 },
};
static const hkInternalClassMember hkAabbUint32Class_Members[] = {
    { "min", 0, 0, 8, 0, 3, 0x100, 0, 0 },
    { "expansionMin", 0, 0, 2, 0, 3, 0x0, 12, 0 },
    { "expansionShift", 0, 0, 2, 0, 0, 0x0, 15, 0 },
    { "max", 0, 0, 8, 0, 3, 0x0, 16, 0 },
    { "expansionMax", 0, 0, 2, 0, 3, 0x0, 28, 0 },
    { "sortIndex", 0, 0, 2, 0, 0, 0x0, 31, 0 },
};

const hkTypeInfo hkAabbTypeInfo("hkAabb", 0, cleanupLoadedObjecthkAabb, 0);
const hkClass hkAabbClass(
    "hkAabb", 0, 32, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkAabbClass_Members), 2, 0, 0, 0);
const hkTypeInfo hkAabbUint32TypeInfo("hkAabbUint32", 0, cleanupLoadedObjecthkAabbUint32, 0);
const hkClass hkAabbUint32Class(
    "hkAabbUint32", 0, 32, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkAabbUint32Class_Members), 6, 0, 0, 0);
