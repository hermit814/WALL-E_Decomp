#include "hk.h"

//
// hkBaseObject
//
extern const hkClass hkBaseObjectClass;

const hkClass hkBaseObjectClass(
    "hkBaseObject",
    0, // parent
    sizeof(hkBaseObject),
    0, // interfaces
    1,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
