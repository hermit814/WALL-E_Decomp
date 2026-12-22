#include "Common/Base/Reflection/hkClass.h"

struct hkpAction {
    static const hkInternalClassMember Members[];
};
extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpActionClass;


const hkInternalClassMember hkpAction::Members[] = {
    { "world", 0, 0, 20, 0, 0, 0x400, 8, 0 },
    { "island", 0, 0, 20, 0, 0, 0x400, 12, 0 },
    { "userData", 0, 0, 30, 0, 0, 0x0, 16, 0 },
    { "name", 0, 0, 29, 0, 0, 0x0, 20, 0 },
};

const hkClass hkpActionClass(
    "hkpAction", &hkReferencedObjectClass, 24, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpAction::Members), 4, 0, 0, 0);
