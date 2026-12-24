// hkpConstraintInstanceClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[17]; const unsigned char pool_0000[17] = { 80, 82, 73, 79, 82, 73, 84, 89, 95, 73, 78, 86, 65, 76, 73, 68, 0 };
extern const unsigned char pool_0014[13]; const unsigned char pool_0014[13] __attribute__((aligned(4))) = { 80, 82, 73, 79, 82, 73, 84, 89, 95, 80, 83, 73, 0 };
extern const unsigned char pool_0024[13]; const unsigned char pool_0024[13] __attribute__((aligned(4))) = { 80, 82, 73, 79, 82, 73, 84, 89, 95, 84, 79, 73, 0 };
extern const unsigned char pool_0034[20]; const unsigned char pool_0034[20] __attribute__((aligned(4))) = { 80, 82, 73, 79, 82, 73, 84, 89, 95, 84, 79, 73, 95, 72, 73, 71, 72, 69, 82, 0 };
extern const unsigned char pool_0048[20]; const unsigned char pool_0048[20] = { 80, 82, 73, 79, 82, 73, 84, 89, 95, 84, 79, 73, 95, 70, 79, 82, 67, 69, 68, 0 };
extern const unsigned char pool_0060[40]; const unsigned char pool_0060[40] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0 };
extern const unsigned char pool_0088[12]; const unsigned char pool_0088[12] = { 84, 89, 80, 69, 95, 78, 79, 82, 77, 65, 76, 0 };
extern const unsigned char pool_0094[11]; const unsigned char pool_0094[11] = { 84, 89, 80, 69, 95, 67, 72, 65, 73, 78, 0 };
extern const unsigned char pool_00A0[16]; const unsigned char pool_00A0[16] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_00B0[22]; const unsigned char pool_00B0[22] = { 68, 79, 95, 78, 79, 84, 95, 65, 68, 68, 95, 82, 69, 70, 69, 82, 69, 78, 67, 69, 83, 0 };
extern const unsigned char pool_00C8[18]; const unsigned char pool_00C8[18] __attribute__((aligned(4))) = { 68, 79, 95, 65, 68, 68, 95, 82, 69, 70, 69, 82, 69, 78, 67, 69, 83, 0 };
extern const unsigned char pool_00E0[16]; const unsigned char pool_00E0[16] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_00F0[21]; const unsigned char pool_00F0[21] = { 67, 76, 79, 78, 69, 95, 73, 78, 83, 84, 65, 78, 67, 69, 83, 95, 79, 78, 76, 89, 0 };
extern const unsigned char pool_0108[24]; const unsigned char pool_0108[24] __attribute__((aligned(4))) = { 67, 76, 79, 78, 69, 95, 68, 65, 84, 65, 83, 95, 87, 73, 84, 72, 95, 77, 79, 84, 79, 82, 83, 0 };
extern const unsigned char pool_0120[16]; const unsigned char pool_0120[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_0130[19]; const unsigned char pool_0130[19] = { 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 80, 114, 105, 111, 114, 105, 116, 121, 0 };
extern const unsigned char pool_0144[13]; const unsigned char pool_0144[13] __attribute__((aligned(2))) = { 73, 110, 115, 116, 97, 110, 99, 101, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0154[14]; const unsigned char pool_0154[14] __attribute__((aligned(4))) = { 65, 100, 100, 82, 101, 102, 101, 114, 101, 110, 99, 101, 115, 0 };
extern const unsigned char pool_0164[12]; const unsigned char pool_0164[12] __attribute__((aligned(4))) = { 67, 108, 111, 110, 105, 110, 103, 77, 111, 100, 101, 0 };
extern const unsigned char pool_0170[80]; const unsigned char pool_0170[80] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_01C0[6]; const unsigned char pool_01C0[6] = { 111, 119, 110, 101, 114, 0 };
extern const unsigned char pool_01C8[5]; const unsigned char pool_01C8[5] __attribute__((aligned(4))) = { 100, 97, 116, 97, 0 };
extern const unsigned char pool_01D0[20]; const unsigned char pool_01D0[20] __attribute__((aligned(4))) = { 99, 111, 110, 115, 116, 114, 97, 105, 110, 116, 77, 111, 100, 105, 102, 105, 101, 114, 115, 0 };
extern const unsigned char pool_01E4[9]; const unsigned char pool_01E4[9] = { 101, 110, 116, 105, 116, 105, 101, 115, 0 };
extern const unsigned char pool_01F0[9]; const unsigned char pool_01F0[9] __attribute__((aligned(4))) = { 112, 114, 105, 111, 114, 105, 116, 121, 0 };
extern const unsigned char pool_01FC[12]; const unsigned char pool_01FC[12] __attribute__((aligned(4))) = { 119, 97, 110, 116, 82, 117, 110, 116, 105, 109, 101, 0 };
extern const unsigned char pool_0208[5]; const unsigned char pool_0208[5] = { 110, 97, 109, 101, 0 };
extern const unsigned char pool_0210[9]; const unsigned char pool_0210[9] __attribute__((aligned(4))) = { 117, 115, 101, 114, 68, 97, 116, 97, 0 };
extern const unsigned char pool_021C[9]; const unsigned char pool_021C[9] __attribute__((aligned(4))) = { 105, 110, 116, 101, 114, 110, 97, 108, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpConstraintInstance");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__21hkpConstraintInstance[];

// 0x803B5AC4, size 0x20, finishLoadedObjecthkpConstraintInstance
extern "C" void finishLoadedObjecthkpConstraintInstance__FPv(void *a1) {
    if (!a1) {
        return;
    }
    *(unsigned short *)((char *)a1 + 0x6) = 1;
    *(int *)a1 = (int)__vt__21hkpConstraintInstance;
}

// 0x803B5AE4, size 0x14, cleanupLoadedObjecthkpConstraintInstance
extern "C" void cleanupLoadedObjecthkpConstraintInstance__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803B5AF8, size 0x3C, getVtablehkpConstraintInstance
extern "C" void *getVtablehkpConstraintInstance__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x30]; } u;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) {
        *(short *)(p + 0x6) = 1;
        *(int *)p = (int)__vt__21hkpConstraintInstance;
    }
    return u.ptr;
}

// 0x803B5B34, size 0xB4, TODO: __sinit_\hkpConstraintInstanceClass_cpp
