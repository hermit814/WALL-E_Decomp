#ifndef INC_MATH_API_H
#define INC_MATH_API_H

// The part of the math library that Scaleform uses, taken from the C library's <math.h>. This file is not called
// "math.h", because the compiler would then ignore that these functions have no side effects.
extern "C" {
double sqrt(double) __attribute__((nothrow)) __attribute__((const));
double atan2(double, double) __attribute__((nothrow)) __attribute__((const));
double acos(double) __attribute__((nothrow)) __attribute__((const));
double asin(double) __attribute__((nothrow)) __attribute__((const));
double atan(double) __attribute__((nothrow)) __attribute__((const));
double sin(double) __attribute__((nothrow)) __attribute__((const));
double cos(double) __attribute__((nothrow)) __attribute__((const));
double tan(double) __attribute__((nothrow)) __attribute__((const));
double floor(double) __attribute__((nothrow)) __attribute__((const));
double ceil(double) __attribute__((nothrow)) __attribute__((const));
double pow(double, double) __attribute__((nothrow)) __attribute__((const));
double fmod(double, double) __attribute__((nothrow)) __attribute__((const));
double exp(double) __attribute__((nothrow)) __attribute__((const));
double log(double) __attribute__((nothrow)) __attribute__((const));
}
extern "C" {
inline double fabs(double x) { return __fabs(x); }
inline float fabsf(float x) { return (float)fabs((double)x); }
inline float sqrtf(float x) { return (float)sqrt((double)x); }
inline float atan2f(float y, float x) { return (float)atan2((double)y, (double)x); }
inline float acosf(float x) { return (float)acos((double)x); }
inline float sinf(float x) { return (float)sin((double)x); }
inline float cosf(float x) { return (float)cos((double)x); }
inline float tanf(float x) { return (float)tan((double)x); }
inline float floorf(float x) { return (float)floor((double)x); }
inline float ceilf(float x) { return (float)ceil((double)x); }
inline float powf(float x, float y) { return (float)pow((double)x, (double)y); }
inline float fmodf(float x, float y) { return (float)fmod((double)x, (double)y); }
inline float logf(float x) { return (float)log((double)x); }
}
namespace std {
inline float sin(float x) { return sinf(x); }
inline float cos(float x) { return cosf(x); }
inline float pow(float x, float y) { return powf(x, y); }
inline float fmod(float x, float y) { return fmodf(x, y); }
}
using std::sin;
using std::cos;
using std::pow;
using std::fmod;

#endif
