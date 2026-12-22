#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpConvexListFilterClass;


static const hkInternalClassEnumItem hkpConvexListFilterConvexListCollisionTypeEnumItems[] = {
    { 0, "TREAT_CONVEX_LIST_AS_NORMAL" },
    { 1, "TREAT_CONVEX_LIST_AS_LIST" },
    { 2, "TREAT_CONVEX_LIST_AS_CONVEX" },
};
static const hkInternalClassEnum hkpConvexListFilterEnums[] = {
    { "ConvexListCollisionType", hkpConvexListFilterConvexListCollisionTypeEnumItems, 3, 0, 0 },
};

const hkClass hkpConvexListFilterClass(
    "hkpConvexListFilter", &hkReferencedObjectClass, 8, 0, 0, reinterpret_cast<const hkClassEnum *>(hkpConvexListFilterEnums), 1, 0, 0, 0, 0, 0);
