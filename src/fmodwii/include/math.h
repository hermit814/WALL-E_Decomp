#ifndef _OS_H
#define _OS_H

#include "os_types.h"

double ldexp(double x, int exp);
double pow(double x, double y);
double floor(double x);
double sin(double x);
double cos(double x);
double sqrt(double x);
double exp(double x);
double log(double x);
double atan(double x);
double rint(double x);
double frexp(double x, int *exp);

#define M_PI (3.1415926536f)

inline double fabs(double x) { return __fabs(x); }

#define abs(n) __abs(n)
#define fabsf(x) ((float)fabs(x))
#define floorf(x) ((float)floor(x))
#define rintf(x) ((float)rint(x))
#define powf(x, y) ((float)pow(x, y))
#define sinf(x) ((float)sin(x))
#define cosf(x) ((float)cos(x))
#define sqrtf(x) ((float)sqrt(x))
#define expf(x) ((float)exp(x))
#define logf(x) ((float)log(x))
#define atanf(x) ((float)atan(x))

void qsort(void *base, size_t num, size_t size, int (*compare)(const void *, const void *));

#define alloca(size) __alloca(size)

#endif
