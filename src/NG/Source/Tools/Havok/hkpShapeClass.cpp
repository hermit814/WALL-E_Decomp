#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkReferencedObjectClass;
extern const hkClass hkpShapeClass;


static const hkInternalClassMember hkpShapeClass_Members[] = {
    { "userData", 0, 0, 30, 0, 0, 0x0, 8, 0 },
    { "type", 0, 0, 24, 8, 0, 0x400, 12, 0 },
};

const hkClass hkpShapeClass(
    "hkpShape", &hkReferencedObjectClass, 16, 0, 0, 0, 0, reinterpret_cast<const hkClassMember *>(hkpShapeClass_Members), 2, 0, 0, 0);
