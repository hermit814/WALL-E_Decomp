#include "hk.h"

extern const hkClass hkpSphereRepShapeClass;

//
// hkpConvexShape
//
static const hkInternalClassEnumItem hkpConvexShapeWeldResultEnumItems[] = {
    { 0, "WELD_RESULT_REJECT_CONTACT_POINT" },
    { 1, "WELD_RESULT_ACCEPT_CONTACT_POINT_MODIFIED" },
    { 2, "WELD_RESULT_ACCEPT_CONTACT_POINT_UNMODIFIED" },
};

static const hkInternalClassEnum hkpConvexShapeEnums[] = {
    { "WeldResult", hkpConvexShapeWeldResultEnumItems, 3, 0, 0 },
};

const hkInternalClassMember hkpConvexShape::Members[] = {
    { "radius", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpConvexShape, m_radius), 0 },
};

extern const hkClass hkpConvexShapeClass;

const hkClass hkpConvexShapeClass(
    "hkpConvexShape",
    &hkpSphereRepShapeClass, // parent
    sizeof(hkpConvexShape),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpConvexShapeEnums), // enums
    1,
    reinterpret_cast<const hkClassMember *>(hkpConvexShape::Members), // members
    HK_COUNT_OF(hkpConvexShape::Members),
    0, // defaults
    0, // attributes
    0);
