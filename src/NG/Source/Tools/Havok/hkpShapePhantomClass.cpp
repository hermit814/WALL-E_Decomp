#include "hk.h"

extern const hkClass hkMotionStateClass;
extern const hkClass hkpPhantomClass;

//
// hkpShapePhantom
//
const hkInternalClassMember hkpShapePhantom::Members[] = {
    { "motionState", &hkMotionStateClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpShapePhantom, m_motionState), 0 },
};

extern const hkClass hkpShapePhantomClass;

const hkClass hkpShapePhantomClass(
    "hkpShapePhantom",
    &hkpPhantomClass, // parent
    sizeof(hkpShapePhantom),
    0, // interfaces
    0,
    0, // enums
    0,
    reinterpret_cast<const hkClassMember *>(hkpShapePhantom::Members), // members
    HK_COUNT_OF(hkpShapePhantom::Members),
    0, // defaults
    0, // attributes
    0);
