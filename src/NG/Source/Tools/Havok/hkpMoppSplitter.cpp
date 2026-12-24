// hkpMoppSplitter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMoppSplitter_0(volatile float *f, volatile double *d) {
    *f = 0.1f; *f = 0.05f; *f = 0.2f;
}
// 0x80438E84, size 0x68, hkpMoppSplitter::hkpMoppSplitParams::constructor
extern "C" void *__ct__Q215hkpMoppSplitter18hkpMoppSplitParamsF15hkpMoppMeshType(void *a0, int a1) {
    *(int *)((char *)a0 + 0x10) = 5;
    *(int *)((char *)a0 + 0xc) = 5;
    *(float *)a0 = 0.1f;
    *(int *)((char *)a0 + 0x4) = 1000;
    *(int *)((char *)a0 + 0x8) = 10;
    *(unsigned char *)((char *)a0 + 0x14) = 1;
    switch (a1) {
    default:
        return a0;
    case 1:
        *(float *)a0 = 0.05f;
        *(int *)((char *)a0 + 0x8) = 30;
        return a0;
    case 0:
        *(float *)a0 = 0.2f;
        return a0;
    }
}
