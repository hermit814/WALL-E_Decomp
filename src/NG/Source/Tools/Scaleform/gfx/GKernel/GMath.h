#ifndef INC_GMATH_H
#define INC_GMATH_H

#include "math_api.h"

inline int gfchop(float f) { return (int)f; }
inline float glog2f(float f) { return logf(f) / 0.6931471805599453f; }
inline float gfrnd(float f) { return f + 0.5f; }
inline float gflerp(float a, float b, float f) { return (b - a) * f + a; }
inline bool gfinite(float x) { return !((*(unsigned int *)&x & 0x7F800000) == 0x7F800000); }

#define GFC_MATH_PI 3.14159265358979323846

#endif
