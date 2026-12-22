#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpWeldingUtilityClass;
extern const hkTypeInfo hkpWeldingUtilityTypeInfo;

static void cleanupLoadedObjecthkpWeldingUtility(void *p) {}

static const hkInternalClassEnumItem hkpWeldingUtilityWeldingTypeEnumItems[] = {
    { 0, "WELDING_TYPE_ANTICLOCKWISE" },
    { 4, "WELDING_TYPE_CLOCKWISE" },
    { 5, "WELDING_TYPE_TWO_SIDED" },
    { 6, "WELDING_TYPE_NONE" },
};
static const hkInternalClassEnumItem hkpWeldingUtilitySectorTypeEnumItems[] = {
    { 1, "ACCEPT_0" },
    { 0, "SNAP_0" },
    { 2, "REJECT" },
    { 4, "SNAP_1" },
    { 3, "ACCEPT_1" },
};
static const hkInternalClassEnumItem hkpWeldingUtilityNumAnglesEnumItems[] = {
    { 31, "NUM_ANGLES" },
};
static const hkInternalClassEnum hkpWeldingUtilityEnums[] = {
    { "WeldingType", hkpWeldingUtilityWeldingTypeEnumItems, 4, 0, 0 },
    { "SectorType", hkpWeldingUtilitySectorTypeEnumItems, 5, 0, 0 },
    { "NumAngles", hkpWeldingUtilityNumAnglesEnumItems, 1, 0, 0 },
};
const hkInternalClassEnum *hkpWeldingUtilityWeldingTypeEnum = &hkpWeldingUtilityEnums[0];

const hkTypeInfo hkpWeldingUtilityTypeInfo("hkpWeldingUtility", 0, cleanupLoadedObjecthkpWeldingUtility, 0);
const hkClass hkpWeldingUtilityClass(
    "hkpWeldingUtility", 0, 1, 0, 0, reinterpret_cast<const hkClassEnum *>(hkpWeldingUtilityEnums), 3, 0, 0, 0, 0, 0);
