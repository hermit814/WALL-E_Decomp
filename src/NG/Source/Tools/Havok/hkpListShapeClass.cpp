// hkpListShapeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[6]; const unsigned char pool_0000[6] = { 115, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0008[20]; const unsigned char pool_0008[20] __attribute__((aligned(4))) = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 70, 105, 108, 116, 101, 114, 73, 110, 102, 111, 0 };
extern const unsigned char pool_001C[10]; const unsigned char pool_001C[10] = { 115, 104, 97, 112, 101, 83, 105, 122, 101, 0 };
extern const unsigned char pool_0028[15]; const unsigned char pool_0028[15] __attribute__((aligned(4))) = { 110, 117, 109, 67, 104, 105, 108, 100, 83, 104, 97, 112, 101, 115, 0 };
extern const unsigned char pool_0038[96]; const unsigned char pool_0038[96] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0 };
extern const unsigned char pool_0098[10]; const unsigned char pool_0098[10] = { 99, 104, 105, 108, 100, 73, 110, 102, 111, 0 };
extern const unsigned char pool_00A8[16]; const unsigned char pool_00A8[16] __attribute__((aligned(8))) = { 97, 97, 98, 98, 72, 97, 108, 102, 69, 120, 116, 101, 110, 116, 115, 0 };
extern const unsigned char pool_00B8[11]; const unsigned char pool_00B8[11] = { 97, 97, 98, 98, 67, 101, 110, 116, 101, 114, 0 };
extern const unsigned char pool_00C8[16]; const unsigned char pool_00C8[16] __attribute__((aligned(8))) = { 101, 110, 97, 98, 108, 101, 100, 67, 104, 105, 108, 100, 114, 101, 110, 0 };
extern const unsigned char pool_00D8[96]; const unsigned char pool_00D8[96] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 25, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 8, 0, 0, 0, 80, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpListShapeChildInfo");
    pool_use_string("hkpListShape");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__12hkpListShapeF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };

// 0x80380D08, size 0x4, cleanupLoadedObjecthkpListShapeChildInfo
extern "C" void cleanupLoadedObjecthkpListShapeChildInfo__FPv(void *a1) {
}

// 0x80380D0C, size 0x34, finishLoadedObjecthkpListShape
extern "C" void finishLoadedObjecthkpListShape__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__12hkpListShapeF24hkFinishLoadedObjectFlag(p, f);
}

// 0x80380D40, size 0x14, cleanupLoadedObjecthkpListShape
extern "C" void cleanupLoadedObjecthkpListShape__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x80380D54, size 0x48, getVtablehkpListShape
extern "C" void *getVtablehkpListShape__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x70]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__12hkpListShapeF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x80380D9C, size 0x11C, TODO: __sinit_\hkpListShapeClass_cpp
