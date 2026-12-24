// hkpHingeConstraintDataClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[10]; const unsigned char pool_0000[10] = { 65, 88, 73, 83, 95, 65, 88, 76, 69, 0 };
extern const unsigned char pool_0010[8]; const unsigned char pool_0010[8] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0018[5]; const unsigned char pool_0018[5] = { 65, 120, 105, 115, 0 };
extern const unsigned char pool_0020[20]; const unsigned char pool_0020[20] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0034[11]; const unsigned char pool_0034[11] = { 116, 114, 97, 110, 115, 102, 111, 114, 109, 115, 0 };
extern const unsigned char pool_0040[6]; const unsigned char pool_0040[6] __attribute__((aligned(2))) = { 50, 100, 65, 110, 103, 0 };
extern const unsigned char pool_0048[11]; const unsigned char pool_0048[11] __attribute__((aligned(4))) = { 98, 97, 108, 108, 83, 111, 99, 107, 101, 116, 0 };
extern const unsigned char pool_0058[72]; const unsigned char pool_0058[72] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0 };
extern const unsigned char pool_00A0[6]; const unsigned char pool_00A0[6] = { 97, 116, 111, 109, 115, 0 };
extern const unsigned char pool_00A8[24]; const unsigned char pool_00A8[24] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 1, 0, 0, 16, 0, 0, 0, 0 };
extern const unsigned char pool_00C0[13]; const unsigned char pool_00C0[13] = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpHingeConstraintDataAtoms");
    pool_use_string("hkpHingeConstraintData");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__22hkpHingeConstraintData[];

// 0x803BD3E8, size 0x4, finishLoadedObjecthkpHingeConstraintDataAtoms
extern "C" void finishLoadedObjecthkpHingeConstraintDataAtoms__FPv(void *a1) {
}

// 0x803BD3EC, size 0x4, cleanupLoadedObjecthkpHingeConstraintDataAtoms
extern "C" void cleanupLoadedObjecthkpHingeConstraintDataAtoms__FPv(void *a1) {
}

// 0x803BD3F0, size 0x20, finishLoadedObjecthkpHingeConstraintData
extern "C" void finishLoadedObjecthkpHingeConstraintData__FPv(void *a1) {
    if (!a1) {
        return;
    }
    *(unsigned short *)((char *)a1 + 0x6) = 1;
    *(int *)a1 = (int)__vt__22hkpHingeConstraintData;
}

// 0x803BD410, size 0x14, cleanupLoadedObjecthkpHingeConstraintData
extern "C" void cleanupLoadedObjecthkpHingeConstraintData__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803BD424, size 0x3C, getVtablehkpHingeConstraintData
extern "C" void *getVtablehkpHingeConstraintData__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0xb0]; } u;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) {
        *(short *)(p + 0x6) = 1;
        *(int *)p = (int)__vt__22hkpHingeConstraintData;
    }
    return u.ptr;
}

// 0x803BD460, size 0x128, TODO: __sinit_\hkpHingeConstraintDataClass_cpp
