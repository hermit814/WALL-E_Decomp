// hkpRagdollConstraintDataClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[12]; const unsigned char pool_0000[12] = { 77, 79, 84, 79, 82, 95, 84, 87, 73, 83, 84, 0 };
extern const unsigned char pool_000C[12]; const unsigned char pool_000C[12] = { 77, 79, 84, 79, 82, 95, 80, 76, 65, 78, 69, 0 };
extern const unsigned char pool_0018[11]; const unsigned char pool_0018[11] = { 77, 79, 84, 79, 82, 95, 67, 79, 78, 69, 0 };
extern const unsigned char pool_0028[24]; const unsigned char pool_0028[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0 };
extern const unsigned char pool_0040[11]; const unsigned char pool_0040[11] = { 77, 111, 116, 111, 114, 73, 110, 100, 101, 120, 0 };
extern const unsigned char pool_004C[20]; const unsigned char pool_004C[20] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0060[11]; const unsigned char pool_0060[11] = { 65, 88, 73, 83, 95, 84, 87, 73, 83, 84, 0 };
extern const unsigned char pool_006C[12]; const unsigned char pool_006C[12] __attribute__((aligned(2))) = { 65, 88, 73, 83, 95, 80, 76, 65, 78, 69, 83, 0 };
extern const unsigned char pool_0078[19]; const unsigned char pool_0078[19] = { 65, 88, 73, 83, 95, 67, 82, 79, 83, 83, 95, 80, 82, 79, 68, 85, 67, 84, 0 };
extern const unsigned char pool_0090[24]; const unsigned char pool_0090[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0 };
extern const unsigned char pool_00A8[5]; const unsigned char pool_00A8[5] = { 65, 120, 105, 115, 0 };
extern const unsigned char pool_00B0[20]; const unsigned char pool_00B0[20] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_00C4[11]; const unsigned char pool_00C4[11] = { 116, 114, 97, 110, 115, 102, 111, 114, 109, 115, 0 };
extern const unsigned char pool_00D0[14]; const unsigned char pool_00D0[14] __attribute__((aligned(2))) = { 114, 97, 103, 100, 111, 108, 108, 77, 111, 116, 111, 114, 115, 0 };
extern const unsigned char pool_00E0[12]; const unsigned char pool_00E0[12] __attribute__((aligned(4))) = { 97, 110, 103, 70, 114, 105, 99, 116, 105, 111, 110, 0 };
extern const unsigned char pool_00EC[11]; const unsigned char pool_00EC[11] = { 116, 119, 105, 115, 116, 76, 105, 109, 105, 116, 0 };
extern const unsigned char pool_00F8[10]; const unsigned char pool_00F8[10] __attribute__((aligned(2))) = { 99, 111, 110, 101, 76, 105, 109, 105, 116, 0 };
extern const unsigned char pool_0104[12]; const unsigned char pool_0104[12] __attribute__((aligned(4))) = { 112, 108, 97, 110, 101, 115, 76, 105, 109, 105, 116, 0 };
extern const unsigned char pool_0110[11]; const unsigned char pool_0110[11] = { 98, 97, 108, 108, 83, 111, 99, 107, 101, 116, 0 };
extern const unsigned char pool_0120[168]; const unsigned char pool_0120[168] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 1, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 1, 40, 0, 0, 0, 0 };
extern const unsigned char pool_01C8[6]; const unsigned char pool_01C8[6] = { 97, 116, 111, 109, 115, 0 };
extern const unsigned char pool_01D0[24]; const unsigned char pool_01D0[24] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 1, 0, 0, 16, 0, 0, 0, 0 };
extern const unsigned char pool_01E8[13]; const unsigned char pool_01E8[13] = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpRagdollConstraintDataAtoms");
    pool_use_string("hkpRagdollConstraintData");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
#ifdef NON_MATCHING
extern "C" int __vt__24hkpRagdollConstraintData[];
extern "C" int setConeLimitStabilization__24hkpRagdollConstraintDataF6hkBool(hkpRagdollConstraintData *, hkBool);
#endif

// 0x803C1F58, size 0x4, finishLoadedObjecthkpRagdollConstraintDataAtoms
extern "C" void finishLoadedObjecthkpRagdollConstraintDataAtoms__FPv(void *a1) {
}

// 0x803C1F5C, size 0x4, cleanupLoadedObjecthkpRagdollConstraintDataAtoms
extern "C" void cleanupLoadedObjecthkpRagdollConstraintDataAtoms__FPv(void *a1) {
}

#ifdef NON_MATCHING
// 0x803C1F60, size 0x84, finishLoadedObjecthkpRagdollConstraintData. Compiles, but does not match the original code.
extern "C" void finishLoadedObjecthkpRagdollConstraintData__FPv(void *a0) {
    hkBool tmp1;
    if (a0) {
        *(unsigned short *)((char *)a0 + 0x6) = 1;
        int v2 = 0;
        *(int *)a0 = (int)__vt__24hkpRagdollConstraintData;
        if (1 && (signed char)(*(unsigned char *)((char *)a0 + 0x116) != 0) != 0) {
            v2 = 1;
        }
        if (v2) {
            tmp1.m_bool = 1;
            setConeLimitStabilization__24hkpRagdollConstraintDataF6hkBool((hkpRagdollConstraintData *)a0, tmp1);
        }
    }
}
#endif

// 0x803C1FE4, size 0x14, cleanupLoadedObjecthkpRagdollConstraintData
extern "C" void cleanupLoadedObjecthkpRagdollConstraintData__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

#ifdef NON_MATCHING
// 0x803C1FF8, size 0x9C, getVtablehkpRagdollConstraintData. Compiles, but does not match the original code.
extern "C" int getVtablehkpRagdollConstraintData__Fv(void) {
    hkBool tmp1;
    int loc_20[69];
    if (loc_20) {
        *(unsigned short *)((char *)loc_20 + 0x6) = 1;
        int v2 = 0;
        loc_20[0] = (int)__vt__24hkpRagdollConstraintData;
        char loc_136[42];
        if (0 && (signed char)(loc_136[0] != 0) != 0) {
            v2 = 1;
        }
        if (v2) {
            tmp1.m_bool = 1;
            setConeLimitStabilization__24hkpRagdollConstraintDataF6hkBool((hkpRagdollConstraintData *)loc_20, tmp1);
        }
    }
    return loc_20[0];
}
#endif

// 0x803C2094, size 0x128, TODO: __sinit_\hkpRagdollConstraintDataClass_cpp
