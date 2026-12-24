// hkpTriangleShapeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[12]; const unsigned char pool_0000[12] = { 119, 101, 108, 100, 105, 110, 103, 73, 110, 102, 111, 0 };
extern const unsigned char pool_000C[12]; const unsigned char pool_000C[12] = { 119, 101, 108, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0018[11]; const unsigned char pool_0018[11] = { 105, 115, 69, 120, 116, 114, 117, 100, 101, 100, 0 };
extern const unsigned char pool_0028[8]; const unsigned char pool_0028[8] __attribute__((aligned(8))) = { 118, 101, 114, 116, 101, 120, 65, 0 };
extern const unsigned char pool_0030[8]; const unsigned char pool_0030[8] = { 118, 101, 114, 116, 101, 120, 66, 0 };
extern const unsigned char pool_0038[8]; const unsigned char pool_0038[8] = { 118, 101, 114, 116, 101, 120, 67, 0 };
extern const unsigned char pool_0040[10]; const unsigned char pool_0040[10] = { 101, 120, 116, 114, 117, 115, 105, 111, 110, 0 };
extern const unsigned char pool_0050[32]; const unsigned char pool_0050[32] __attribute__((aligned(8))) = { 255, 255, 255, 255, 0, 0, 0, 28, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 6, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpTriangleShape");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__16hkpTriangleShape[];

// 0x8039B784, size 0x28, finishLoadedObjecthkpTriangleShape
extern "C" void finishLoadedObjecthkpTriangleShape__FPv(void *a1) {
    if (!a1) {
        return;
    }
    *(unsigned short *)((char *)a1 + 0x6) = 1;
    *(int *)a1 = (int)__vt__16hkpTriangleShape;
    *(int *)((char *)a1 + 0xc) = 4;
}

// 0x8039B7AC, size 0x14, cleanupLoadedObjecthkpTriangleShape
extern "C" void cleanupLoadedObjecthkpTriangleShape__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x8039B7C0, size 0x44, getVtablehkpTriangleShape
extern "C" void *getVtablehkpTriangleShape__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x60]; } u;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) {
        *(short *)(p + 0x6) = 1;
        *(int *)p = (int)__vt__16hkpTriangleShape;
        *(int *)(p + 0xc) = 4;
    }
    return u.ptr;
}

// 0x8039B804, size 0xB8, TODO: __sinit_\hkpTriangleShapeClass_cpp
