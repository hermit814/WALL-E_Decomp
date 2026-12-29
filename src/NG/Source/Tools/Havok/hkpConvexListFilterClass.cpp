#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkpConvexListFilter
//
static const hkInternalClassEnumItem hkpConvexListFilterConvexListCollisionTypeEnumItems[] = {
    { 0, "TREAT_CONVEX_LIST_AS_NORMAL" },
    { 1, "TREAT_CONVEX_LIST_AS_LIST" },
    { 2, "TREAT_CONVEX_LIST_AS_CONVEX" },
};

static const hkInternalClassEnum hkpConvexListFilterEnums[] = {
    { "ConvexListCollisionType", hkpConvexListFilterConvexListCollisionTypeEnumItems, 3, 0, 0 },
};

extern const hkClass hkpConvexListFilterClass;

const hkClass hkpConvexListFilterClass(
    "hkpConvexListFilter",
    &hkReferencedObjectClass, // parent
    sizeof(hkpConvexListFilter),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpConvexListFilterEnums), // enums
    1,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
