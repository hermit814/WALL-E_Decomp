#include "Common/Base/Reflection/hkClass.h"

extern const hkClass hkpShapeClass;
extern const hkClass hkpSphereRepShapeClass;



const hkClass hkpSphereRepShapeClass(
    "hkpSphereRepShape", &hkpShapeClass, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0);
