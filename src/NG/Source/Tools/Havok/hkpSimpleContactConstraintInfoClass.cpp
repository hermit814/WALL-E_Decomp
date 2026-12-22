#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpSimpleContactConstraintDataInfoClass;
extern const hkTypeInfo hkpSimpleContactConstraintDataInfoTypeInfo;

static void finishLoadedObjecthkpSimpleContactConstraintDataInfo(void *p) {}
static void cleanupLoadedObjecthkpSimpleContactConstraintDataInfo(void *p) {}

static const hkInternalClassMember hkpSimpleContactConstraintDataInfoClass_Members[] = {
    { "flags", 0, 0, 6, 0, 0, 0x100, 0, 0 },
    { "index", 0, 0, 6, 0, 0, 0x0, 2, 0 },
    { "data", 0, 0, 8, 0, 7, 0x0, 4, 0 },
};

const hkTypeInfo hkpSimpleContactConstraintDataInfoTypeInfo("hkpSimpleContactConstraintDataInfo", finishLoadedObjecthkpSimpleContactConstraintDataInfo, cleanupLoadedObjecthkpSimpleContactConstraintDataInfo, 0);
const hkClass hkpSimpleContactConstraintDataInfoClass(
    "hkpSimpleContactConstraintDataInfo", 0, 32, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpSimpleContactConstraintDataInfoClass_Members), 3, 0, 0, 0);
