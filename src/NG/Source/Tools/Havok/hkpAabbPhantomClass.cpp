// hkpAabbPhantomClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[5]; const unsigned char pool_0000[5] = { 97, 97, 98, 98, 0 };
extern const unsigned char pool_0008[23]; const unsigned char pool_0008[23] __attribute__((aligned(4))) = { 111, 118, 101, 114, 108, 97, 112, 112, 105, 110, 103, 67, 111, 108, 108, 105, 100, 97, 98, 108, 101, 115, 0 };
extern const unsigned char pool_0020[48]; const unsigned char pool_0020[48] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 0, 192, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpAabbPhantom");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
#ifdef NON_MATCHING
extern "C" void *__ct__14hkpWorldObjectF24hkFinishLoadedObjectFlag(hkpWorldObject *, int);
extern "C" int __vt__14hkpAabbPhantom[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
#endif

#ifdef NON_MATCHING
// 0x803B14D4, size 0xC4, finishLoadedObjecthkpAabbPhantom. Compiles, but does not match the original code.
extern "C" void finishLoadedObjecthkpAabbPhantom__FPv(void *a0) {
    int tmp1;
    if (a0) {
        tmp1 = 1;
        __ct__14hkpWorldObjectF24hkFinishLoadedObjectFlag((hkpWorldObject *)a0, (int)&tmp1);
        *(int *)((char *)a0 + 0x80) = 0;
        *(int *)((char *)a0 + 0x84) = 0;
        *(int *)((char *)a0 + 0x88) = 0x80000000;
        *(int *)((char *)a0 + 0x8c) = 0;
        *(int *)((char *)a0 + 0x90) = 0;
        *(int *)((char *)a0 + 0x94) = 0x80000000;
        *(int *)a0 = (int)__vt__14hkpAabbPhantom;
        *(int *)((char *)a0 + 0xc0) = 0;
        *(int *)((char *)a0 + 0xc4) = 0;
        *(int *)((char *)a0 + 0xc8) = 0x80000000;
        if (1) {
            int t1 = 0x80000000 & 0x3fffffff;
            if (!t1 || 0) {
                int v2 = 4;
                if (t1 + 1 >= 4) {
                    v2 = t1 + 1;
                }
                if (t1 < v2) {
                    _reserve__11hkArrayUtilFPvii((void *)((char *)a0 + 0xc0), v2, 4);
                }
            }
        }
    }
}
#endif

// 0x803B1598, size 0x14, cleanupLoadedObjecthkpAabbPhantom
extern "C" void cleanupLoadedObjecthkpAabbPhantom__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

#ifdef NON_MATCHING
// 0x803B15AC, size 0xDC, getVtablehkpAabbPhantom. Compiles, but does not match the original code.
extern "C" int getVtablehkpAabbPhantom__Fv(void) {
    hkVector4 tmp1[14];
    if (((char *)tmp1 + 0x10)) {
        *(int *)tmp1 = 0;
        __ct__14hkpWorldObjectF24hkFinishLoadedObjectFlag((hkpWorldObject *)((char *)tmp1 + 0x10), (int)tmp1);
        *(int *)((char *)tmp1 + 0x10) = (int)__vt__14hkpAabbPhantom;
        *(int *)((char *)tmp1 + 0x90) = 0;
        *(int *)((char *)tmp1 + 0x94) = 0;
        *(int *)((char *)tmp1 + 0x98) = 0x80000000;
        *(int *)((char *)tmp1 + 0x9c) = 0;
        *(int *)((char *)tmp1 + 0xa0) = 0;
        *(int *)((char *)tmp1 + 0xa4) = 0x80000000;
        *(int *)((char *)tmp1 + 0xd0) = 0;
        *(int *)((char *)tmp1 + 0xd4) = 0;
        *(int *)((char *)tmp1 + 0xd8) = 0x80000000;
        if (0) {
            int t1 = 0x80000000 & 0x3fffffff;
            if (!t1 || 0) {
                int v2 = 4;
                if (t1 + 1 >= 4) {
                    v2 = t1 + 1;
                }
                if (t1 < v2) {
                    _reserve__11hkArrayUtilFPvii((void *)((char *)tmp1 + 0xd0), v2, 4);
                }
            }
        }
    }
    return *(int *)((char *)tmp1 + 0x10);
}
#endif

// 0x803B1688, size 0x9C, TODO: __sinit_\hkpAabbPhantomClass_cpp
