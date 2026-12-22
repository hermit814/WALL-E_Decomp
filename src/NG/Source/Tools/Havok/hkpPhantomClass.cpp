#include "Common/Base/Reflection/hkClass.h"

struct hkpPhantom {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkpPhantomClass;
extern const hkClass hkpWorldObjectClass;


const hkInternalClassMember hkpPhantom::Members[] = {
    { "overlapListeners", 0, 0, 22, 20, 0, 0x400, 128, 0 },
    { "phantomListeners", 0, 0, 22, 20, 0, 0x400, 140, 0 },
};

const hkClass hkpPhantomClass(
    "hkpPhantom", &hkpWorldObjectClass, 152, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpPhantom::Members), 2, 0, 0, 0);
