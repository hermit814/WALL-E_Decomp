// hkpShapeContainerClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[11]; const unsigned char pool_0000[11] = { 99, 104, 105, 108, 100, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0010[24]; const unsigned char pool_0010[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpShapeContainer");
    pool_use_string("hkpSingleShapeContainer");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__23hkpSingleShapeContainer[];

// 0x8038E0A8, size 0x18, finishLoadedObjecthkpSingleShapeContainer
extern "C" void finishLoadedObjecthkpSingleShapeContainer__FPv(void *a1) {
    if (!a1) {
        return;
    }
    *(int *)a1 = (int)__vt__23hkpSingleShapeContainer;
}

// 0x8038E0C0, size 0x14, cleanupLoadedObjecthkpSingleShapeContainer
extern "C" void cleanupLoadedObjecthkpSingleShapeContainer__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x8038E0D4, size 0x34, getVtablehkpSingleShapeContainer
extern "C" void *getVtablehkpSingleShapeContainer__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x10]; } u;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) {
        *(int *)p = (int)__vt__23hkpSingleShapeContainer;
    }
    return u.ptr;
}

// 0x8038E108, size 0xEC, TODO: __sinit_\hkpShapeContainerClass_cpp
