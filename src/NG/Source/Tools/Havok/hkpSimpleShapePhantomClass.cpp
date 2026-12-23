// hkpSimpleShapePhantomClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[11]; const unsigned char pool_0000[11] = { 99, 111, 108, 108, 105, 100, 97, 98, 108, 101, 0 };
extern const unsigned char pool_0010[24]; const unsigned char pool_0010[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0028[17]; const unsigned char pool_0028[17] = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 68, 101, 116, 97, 105, 108, 115, 0 };
extern const unsigned char pool_0040[24]; const unsigned char pool_0040[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 4, 0, 1, 80, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpSimpleShapePhantomCollisionDetail");
    pool_use_string("hkpSimpleShapePhantom");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
#ifdef NON_MATCHING
extern "C" void *__ct__14hkpWorldObjectF24hkFinishLoadedObjectFlag(hkpWorldObject *, int);
extern "C" int __vt__21hkpSimpleShapePhantom[];
#endif

// 0x803CB060, size 0x4, cleanupLoadedObjecthkpSimpleShapePhantomCollisionDetail
extern "C" void cleanupLoadedObjecthkpSimpleShapePhantomCollisionDetail__FPv(void *a1) {
}

#ifdef NON_MATCHING
// 0x803CB064, size 0x78, finishLoadedObjecthkpSimpleShapePhantom. Compiles, but does not match the original code.
extern "C" void finishLoadedObjecthkpSimpleShapePhantom__FPv(void *a0) {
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
        *(int *)a0 = (int)__vt__21hkpSimpleShapePhantom;
        *(int *)((char *)a0 + 0x150) = 0;
        *(int *)((char *)a0 + 0x154) = 0;
        *(int *)((char *)a0 + 0x158) = 0x80000000;
    }
}
#endif

// 0x803CB0DC, size 0x14, cleanupLoadedObjecthkpSimpleShapePhantom
extern "C" void cleanupLoadedObjecthkpSimpleShapePhantom__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803CB0F0, size 0x84, TODO: getVtablehkpSimpleShapePhantom__Fv
// 0x803CB174, size 0x11C, TODO: __sinit_\hkpSimpleShapePhantomClass_cpp
