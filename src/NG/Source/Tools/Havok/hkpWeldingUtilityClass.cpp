#include "hk.h"

//
// hkpWeldingUtility
//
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

const hkClassEnum *hkpWeldingUtilityWeldingTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpWeldingUtilityEnums[0]);

static void cleanupLoadedObjecthkpWeldingUtility(void *p) { static_cast<hkpWeldingUtility *>(p)->~hkpWeldingUtility(); }

extern const hkTypeInfo hkpWeldingUtilityTypeInfo;

const hkTypeInfo hkpWeldingUtilityTypeInfo("hkpWeldingUtility", 0, cleanupLoadedObjecthkpWeldingUtility, 0);

extern const hkClass hkpWeldingUtilityClass;

const hkClass hkpWeldingUtilityClass(
    "hkpWeldingUtility",
    0, // parent
    sizeof(hkpWeldingUtility),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpWeldingUtilityEnums), // enums
    3,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
