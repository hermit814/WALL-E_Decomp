#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpShapeClass;
extern const hkClass hkpShapeCollectionClass;


static const hkInternalClassMember hkpShapeCollectionClass_Members[] = {
    { "disableWelding", 0, 0, 1, 0, 0, 0x0, 20, 0 },
};

const hkClass hkpShapeCollectionClass(
    "hkpShapeCollection", &hkpShapeClass, 24, 0, 1, 0, 0, reinterpret_cast<const hkClassMember *>(hkpShapeCollectionClass_Members), 1, 0, 0, 0);
