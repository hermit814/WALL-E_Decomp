#include "hk.h"

extern const hkClass hkpShapeClass;

//
// hkpSphereRepShape
//
extern const hkClass hkpSphereRepShapeClass;

const hkClass hkpSphereRepShapeClass(
    "hkpSphereRepShape",
    &hkpShapeClass, // parent
    sizeof(hkpSphereRepShape),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
