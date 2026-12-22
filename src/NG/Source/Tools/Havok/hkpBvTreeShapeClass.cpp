#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpBvTreeShapeClass;
extern const hkClass hkpShapeClass;



const hkClass hkpBvTreeShapeClass(
    "hkpBvTreeShape", &hkpShapeClass, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0);
