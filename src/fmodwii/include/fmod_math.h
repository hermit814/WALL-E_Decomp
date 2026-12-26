#ifndef _FMOD_MATH_H
#define _FMOD_MATH_H

extern "C" {
double ldexp(double x, int exp);
double pow(double x, double y);
double sin(double x);
double cos(double x);
double tan(double x);
double atan(double x);
double atan2(double y, double x);
double acos(double x);
double sqrt(double x);
double log10(double x);
double log(double x);
double exp(double x);
double floor(double x);
double ceil(double x);
double fmod(double x, double y);
int abs(int x);
}

inline double fabs(double x) { return __fabs(x); }
inline float fabsf(float x) { return (float)fabs(x); }
inline float powf(float x, float y) { return (float)pow(x, y); }
inline float sinf(float x) { return (float)sin(x); }
inline float cosf(float x) { return (float)cos(x); }
inline float tanf(float x) { return (float)tan(x); }
inline float atanf(float x) { return (float)atan(x); }
inline float atan2f(float y, float x) { return (float)atan2(y, x); }
inline float acosf(float x) { return (float)acos(x); }
inline float sqrtf(float x) { return (float)sqrt(x); }
inline float log10f(float x) { return (float)log10(x); }
inline float logf(float x) { return (float)log(x); }
inline float expf(float x) { return (float)exp(x); }
inline float floorf(float x) { return (float)floor(x); }
inline float ceilf(float x) { return (float)ceil(x); }

#define FMOD_PI 3.14159265358979323846f
#define FMOD_POW(x, y) powf(x, y)
#define FMOD_SIN(x) sinf(x)
#define FMOD_COS(x) cosf(x)
#define FMOD_TAN(x) tanf(x)
#define FMOD_ATAN(x) atanf(x)
#define FMOD_ATAN2(y, x) atan2f(y, x)
#define FMOD_ACOS(x) acosf(x)
#define FMOD_SQRT(x) sqrtf(x)
#define FMOD_FABS(x) (float)fabs(x)
#define FMOD_LOG10(x) log10f(x)
#define FMOD_LOG(x) logf(x)
#define FMOD_EXP(x) expf(x)
#define FMOD_FLOOR(x) floorf(x)
#define FMOD_CEIL(x) ceilf(x)

#endif
