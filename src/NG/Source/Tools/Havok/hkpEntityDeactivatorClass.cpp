#include "hk.h"

extern const hkClass hkReferencedObjectClass;

//
// hkpEntityDeactivator
//
extern const hkClass hkpEntityDeactivatorClass;

const hkClass hkpEntityDeactivatorClass(
    "hkpEntityDeactivator",
    &hkReferencedObjectClass, // parent
    sizeof(hkpEntityDeactivator),
    0, // interfaces
    0,
    0, // enums
    0,
    0, // members
    0,
    0, // defaults
    0, // attributes
    0);
