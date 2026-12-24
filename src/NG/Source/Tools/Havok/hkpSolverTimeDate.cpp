// hkpSolverTimeDate.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpSolverTimeDate_0(volatile float *f, volatile double *d) {
    *f = 9.46728e+08f;
}
// Functions and globals defined in other units, or later in this one
extern "C" long long OSGetTime(void);

// 0x803AFD28, size 0x48
extern "C" int hkSolverGetSystemTime(void) {
    return (unsigned int)((unsigned long long)(9.46728e+08f + (float)(OSGetTime() / (long long)((unsigned int)*(int *)0x800000f8 >> 2))) >> 32);
}
