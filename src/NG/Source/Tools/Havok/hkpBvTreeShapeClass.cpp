#include "hk.h"

extern const hkClass hkpShapeClass;

//
// hkpBvTreeShape
//
extern const hkClass hkpBvTreeShapeClass;

const hkClass hkpBvTreeShapeClass(
    "hkpBvTreeShape",
    &hkpShapeClass, // parent
    sizeof(hkpBvTreeShape),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
