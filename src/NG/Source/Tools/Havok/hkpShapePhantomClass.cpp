#include "Common/Base/Reflection/hkClass.h"

struct hkpShapePhantom {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkMotionStateClass;
extern const hkClass hkpPhantomClass;
extern const hkClass hkpShapePhantomClass;


const hkInternalClassMember hkpShapePhantom::Members[] = {
    { "motionState", &hkMotionStateClass, 0, 25, 0, 0, 0x0, 160, 0 },
};

const hkClass hkpShapePhantomClass(
    "hkpShapePhantom", &hkpPhantomClass, 336, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpShapePhantom::Members), 1, 0, 0, 0);
