#include "Common/Base/Reflection/hkClass.h"

struct hkpConvexShape {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkpConvexShapeClass;
extern const hkClass hkpSphereRepShapeClass;


static const hkInternalClassEnumItem hkpConvexShapeWeldResultEnumItems[] = {
    { 0, "WELD_RESULT_REJECT_CONTACT_POINT" },
    { 1, "WELD_RESULT_ACCEPT_CONTACT_POINT_MODIFIED" },
    { 2, "WELD_RESULT_ACCEPT_CONTACT_POINT_UNMODIFIED" },
};
static const hkInternalClassEnum hkpConvexShapeEnums[] = {
    { "WeldResult", hkpConvexShapeWeldResultEnumItems, 3, 0, 0 },
};
const hkInternalClassMember hkpConvexShape::Members[] = {
    { "radius", 0, 0, 11, 0, 0, 0x0, 16, 0 },
};

const hkClass hkpConvexShapeClass(
    "hkpConvexShape", &hkpSphereRepShapeClass, 20, 0, 0, reinterpret_cast<const hkClassEnum *>(hkpConvexShapeEnums), 1, reinterpret_cast<const hkClassMember *>(hkpConvexShape::Members), 1, 0, 0, 0);
