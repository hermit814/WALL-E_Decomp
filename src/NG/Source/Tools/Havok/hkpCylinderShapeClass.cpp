// hkpCylinderShapeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[35]; const unsigned char pool_0000[35] = { 86, 69, 82, 84, 69, 88, 95, 73, 68, 95, 69, 78, 67, 79, 68, 73, 78, 71, 95, 73, 83, 95, 66, 65, 83, 69, 95, 65, 95, 83, 72, 73, 70, 84, 0 };
extern const unsigned char pool_0024[34]; const unsigned char pool_0024[34] __attribute__((aligned(2))) = { 86, 69, 82, 84, 69, 88, 95, 73, 68, 95, 69, 78, 67, 79, 68, 73, 78, 71, 95, 83, 73, 78, 95, 83, 73, 71, 78, 95, 83, 72, 73, 70, 84, 0 };
extern const unsigned char pool_0048[34]; const unsigned char pool_0048[34] __attribute__((aligned(4))) = { 86, 69, 82, 84, 69, 88, 95, 73, 68, 95, 69, 78, 67, 79, 68, 73, 78, 71, 95, 67, 79, 83, 95, 83, 73, 71, 78, 95, 83, 72, 73, 70, 84, 0 };
extern const unsigned char pool_006C[39]; const unsigned char pool_006C[39] __attribute__((aligned(4))) = { 86, 69, 82, 84, 69, 88, 95, 73, 68, 95, 69, 78, 67, 79, 68, 73, 78, 71, 95, 73, 83, 95, 83, 73, 78, 95, 76, 69, 83, 83, 69, 82, 95, 83, 72, 73, 70, 84, 0 };
extern const unsigned char pool_0094[30]; const unsigned char pool_0094[30] __attribute__((aligned(2))) = { 86, 69, 82, 84, 69, 88, 95, 73, 68, 95, 69, 78, 67, 79, 68, 73, 78, 71, 95, 86, 65, 76, 85, 69, 95, 77, 65, 83, 75, 0 };
extern const unsigned char pool_00B8[40]; const unsigned char pool_00B8[40] __attribute__((aligned(8))) = { 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0 };
extern const unsigned char pool_00E0[17]; const unsigned char pool_00E0[17] = { 86, 101, 114, 116, 101, 120, 73, 100, 69, 110, 99, 111, 100, 105, 110, 103, 0 };
extern const unsigned char pool_00F4[20]; const unsigned char pool_00F4[20] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0108[10]; const unsigned char pool_0108[10] = { 99, 121, 108, 82, 97, 100, 105, 117, 115, 0 };
extern const unsigned char pool_0114[44]; const unsigned char pool_0114[44] __attribute__((aligned(4))) = { 99, 121, 108, 66, 97, 115, 101, 82, 97, 100, 105, 117, 115, 70, 97, 99, 116, 111, 114, 70, 111, 114, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 67, 111, 108, 108, 105, 115, 105, 111, 110, 115, 0 };
extern const unsigned char pool_0140[8]; const unsigned char pool_0140[8] = { 118, 101, 114, 116, 101, 120, 65, 0 };
extern const unsigned char pool_0148[8]; const unsigned char pool_0148[8] = { 118, 101, 114, 116, 101, 120, 66, 0 };
extern const unsigned char pool_0150[15]; const unsigned char pool_0150[15] = { 112, 101, 114, 112, 101, 110, 100, 105, 99, 117, 108, 97, 114, 49, 0 };
extern const unsigned char pool_0160[15]; const unsigned char pool_0160[15] __attribute__((aligned(2))) = { 112, 101, 114, 112, 101, 110, 100, 105, 99, 117, 108, 97, 114, 50, 0 };
extern const unsigned char pool_0170[144]; const unsigned char pool_0170[144] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 0 };
extern const unsigned char pool_0200[28]; const unsigned char pool_0200[28] = { 255, 255, 255, 255, 0, 0, 0, 24, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 63, 76, 204, 205 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpCylinderShape");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__16hkpCylinderShapeF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };

// 0x80376898, size 0x34, finishLoadedObjecthkpCylinderShape
extern "C" void finishLoadedObjecthkpCylinderShape__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__16hkpCylinderShapeF24hkFinishLoadedObjectFlag(p, f);
}

// 0x803768CC, size 0x14, cleanupLoadedObjecthkpCylinderShape
extern "C" void cleanupLoadedObjecthkpCylinderShape__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803768E0, size 0x48, getVtablehkpCylinderShape
extern "C" void *getVtablehkpCylinderShape__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x60]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__16hkpCylinderShapeF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x80376928, size 0xAC, TODO: __sinit_\hkpCylinderShapeClass_cpp
