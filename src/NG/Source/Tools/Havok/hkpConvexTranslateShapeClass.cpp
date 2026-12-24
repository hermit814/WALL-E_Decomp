// hkpConvexTranslateShapeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[11]; const unsigned char pool_0000[11] = { 99, 104, 105, 108, 100, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_000C[15]; const unsigned char pool_000C[15] __attribute__((aligned(2))) = { 99, 104, 105, 108, 100, 83, 104, 97, 112, 101, 83, 105, 122, 101, 0 };
extern const unsigned char pool_001C[12]; const unsigned char pool_001C[12] __attribute__((aligned(2))) = { 116, 114, 97, 110, 115, 108, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0028[72]; const unsigned char pool_0028[72] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpConvexTranslateShape");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__23hkpConvexTranslateShape[];
extern "C" int __vt__23hkpSingleShapeContainer[];

// 0x80372A1C, size 0x34, finishLoadedObjecthkpConvexTranslateShape
extern "C" void finishLoadedObjecthkpConvexTranslateShape__FPv(void *a1) {
    if (!a1) {
        return;
    }
    *(unsigned short *)((char *)a1 + 0x6) = 1;
    *(int *)a1 = (int)__vt__23hkpConvexTranslateShape;
    *(int *)((char *)a1 + 0x14) = (int)__vt__23hkpSingleShapeContainer;
    *(int *)((char *)a1 + 0xc) = 12;
}

// 0x80372A50, size 0x14, cleanupLoadedObjecthkpConvexTranslateShape
extern "C" void cleanupLoadedObjecthkpConvexTranslateShape__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x80372A64, size 0x50, getVtablehkpConvexTranslateShape
extern "C" void *getVtablehkpConvexTranslateShape__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x30]; } u;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) {
        *(short *)(p + 0x6) = 1;
        *(int *)p = (int)__vt__23hkpConvexTranslateShape;
        *(int *)(p + 0x14) = (int)__vt__23hkpSingleShapeContainer;
        *(int *)(p + 0xc) = 12;
    }
    return u.ptr;
}

// 0x80372AB4, size 0x9C, TODO: __sinit_\hkpConvexTranslateShapeClass_cpp
