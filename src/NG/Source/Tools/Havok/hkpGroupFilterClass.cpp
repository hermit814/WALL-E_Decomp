// hkpGroupFilterClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[20]; const unsigned char pool_0000[20] = { 110, 101, 120, 116, 70, 114, 101, 101, 83, 121, 115, 116, 101, 109, 71, 114, 111, 117, 112, 0 };
extern const unsigned char pool_0014[21]; const unsigned char pool_0014[21] = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 76, 111, 111, 107, 117, 112, 84, 97, 98, 108, 101, 0 };
extern const unsigned char pool_002C[7]; const unsigned char pool_002C[7] __attribute__((aligned(4))) = { 112, 97, 100, 50, 53, 54, 0 };
extern const unsigned char pool_0038[72]; const unsigned char pool_0038[72] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 32, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 4, 0, 0, 0, 192, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpGroupFilter");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__ct__18hkpCollisionFilterFv(hkpCollisionFilter *);
extern "C" int __vt__14hkpGroupFilter[];

// 0x80379B44, size 0x68, finishLoadedObjecthkpGroupFilter
extern "C" void finishLoadedObjecthkpGroupFilter__FPv(void *a1) {
    if (a1) {
        __ct__18hkpCollisionFilterFv((hkpCollisionFilter *)a1);
        *(int *)a1 = (int)__vt__14hkpGroupFilter;
        *(int *)((char *)a1 + 0x8) = (int)(__vt__14hkpGroupFilter + 5);
        *(int *)((char *)a1 + 0xc) = (int)(__vt__14hkpGroupFilter + 9);
        *(int *)((char *)a1 + 0x10) = (int)(__vt__14hkpGroupFilter + 15);
        *(int *)((char *)a1 + 0x14) = (int)(__vt__14hkpGroupFilter + 19);
        *(int *)((char *)a1 + 0x20) = 2;
    }
}

// 0x80379BAC, size 0x14, cleanupLoadedObjecthkpGroupFilter
extern "C" void cleanupLoadedObjecthkpGroupFilter__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x80379BC0, size 0x70, getVtablehkpGroupFilter
extern "C" void *getVtablehkpGroupFilter__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x100]; } u;
    int *p = (int *)hkPlacementNew(u.buf);
    if (p) {
        __ct__18hkpCollisionFilterFv((hkpCollisionFilter *)p);
        p[0] = (int)__vt__14hkpGroupFilter;
        p[2] = (int)(__vt__14hkpGroupFilter + 5);
        p[3] = (int)(__vt__14hkpGroupFilter + 9);
        p[4] = (int)(__vt__14hkpGroupFilter + 15);
        p[5] = (int)(__vt__14hkpGroupFilter + 19);
        p[8] = 2;
    }
    return u.ptr;
}

// 0x80379C30, size 0x9C, TODO: __sinit_\hkpGroupFilterClass_cpp
