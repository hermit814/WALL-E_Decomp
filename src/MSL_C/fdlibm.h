/* fdlibm.h
 * ====================================================
 * Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.
 *
 * Developed at SunSoft, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice
 * is preserved.
 * ====================================================
 */
#ifndef _FDLIBM_H
#define _FDLIBM_H
#define _INT32 int
#define _UINT32 unsigned int
#define __HI(x) *(int *)&x
#define __LO(x) *(1 + (int *)&x)
#define __HIp(x) *(int *)x
#define __LOp(x) *(1 + (int *)x)
#define __P(p) p
#define _IEEE_LIBM 1

double acos(double);
double asin(double);
double atan(double);
double atan2(double, double);
double cos(double);
double sin(double);
double tan(double);
double exp(double);
double frexp(double, int *);
double ldexp(double, int);
double log(double);
double log10(double);
double modf(double, double *);
double pow(double, double);
double sqrt(double);
double ceil(double);
#define fabs(x) __fabs(x)
double floor(double);
double fmod(double, double);
double copysign(double, double);
double scalbn(double, int);
double rint(double);

double __ieee754_sqrt(double);
double __ieee754_acos(double);
double __ieee754_log(double);
double __ieee754_atan2(double, double);
double __ieee754_asin(double);
double __ieee754_exp(double);
double __ieee754_fmod(double, double);
double __ieee754_pow(double, double);
double __ieee754_log10(double);
int __ieee754_rem_pio2(double, double *);
double __kernel_sin(double, double, int);
double __kernel_cos(double, double);
double __kernel_tan(double, double, int);
int __kernel_rem_pio2(double *, double *, int, int, int, const int *);

int __fpclassifyd(double);
#define FP_NAN 1
#define FP_INFINITE 2
#define FP_ZERO 3
#define FP_NORMAL 4
#define FP_SUBNORMAL 5
#define isfinite(x) (__fpclassifyd(x) > 2)

extern int errno;
extern int __float_nan[];
extern int __float_huge[];
#define NAN (*(float *)__float_nan)
#define HUGE_VAL (*(float *)__float_huge)
#define EDOM 33
#define ERANGE 34
#endif
