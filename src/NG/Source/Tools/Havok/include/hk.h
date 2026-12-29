#ifndef HK_H
#define HK_H
// The units of the library do not use the constructors of hkVector4 (the units of the game do)
// The library itself is compiled without the constructors of hkVector4, its unit tests and the game are compiled with them
#ifndef HK_ENABLE_VECTOR4_CONSTRUCTORS
#define HK_DISABLE_VECTOR4_CONSTRUCTORS
#endif
#include "stdarg.h"
#include "hk_types.h"
#include "hk_inl.h"
#include "hk_math.h"
#endif
