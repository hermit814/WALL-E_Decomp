// hkpCollidableClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[23]; const unsigned char pool_0000[23] = { 70, 79, 82, 67, 69, 95, 80, 80, 85, 95, 85, 83, 69, 82, 95, 82, 69, 81, 85, 69, 83, 84, 0 };
extern const unsigned char pool_0018[24]; const unsigned char pool_0018[24] __attribute__((aligned(2))) = { 70, 79, 82, 67, 69, 95, 80, 80, 85, 95, 83, 72, 65, 80, 69, 95, 82, 69, 81, 85, 69, 83, 84, 0 };
extern const unsigned char pool_0030[27]; const unsigned char pool_0030[27] = { 70, 79, 82, 67, 69, 95, 80, 80, 85, 95, 77, 79, 68, 73, 70, 73, 69, 82, 95, 82, 69, 81, 85, 69, 83, 84, 0 };
extern const unsigned char pool_0050[24]; const unsigned char pool_0050[24] __attribute__((aligned(8))) = { 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0 };
extern const unsigned char pool_0068[27]; const unsigned char pool_0068[27] = { 70, 111, 114, 99, 101, 67, 111, 108, 108, 105, 100, 101, 79, 110, 116, 111, 80, 112, 117, 82, 101, 97, 115, 111, 110, 115, 0 };
extern const unsigned char pool_0084[20]; const unsigned char pool_0084[20] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0098[4]; const unsigned char pool_0098[4] = { 109, 105, 110, 0 };
extern const unsigned char pool_009C[13]; const unsigned char pool_009C[13] = { 101, 120, 112, 97, 110, 115, 105, 111, 110, 77, 105, 110, 0 };
extern const unsigned char pool_00AC[15]; const unsigned char pool_00AC[15] __attribute__((aligned(4))) = { 101, 120, 112, 97, 110, 115, 105, 111, 110, 83, 104, 105, 102, 116, 0 };
extern const unsigned char pool_00BC[4]; const unsigned char pool_00BC[4] __attribute__((aligned(2))) = { 109, 97, 120, 0 };
extern const unsigned char pool_00C0[13]; const unsigned char pool_00C0[13] = { 101, 120, 112, 97, 110, 115, 105, 111, 110, 77, 97, 120, 0 };
extern const unsigned char pool_00D0[8]; const unsigned char pool_00D0[8] __attribute__((aligned(4))) = { 112, 97, 100, 100, 105, 110, 103, 0 };
extern const unsigned char pool_00D8[19]; const unsigned char pool_00D8[19] = { 110, 117, 109, 67, 104, 105, 108, 100, 83, 104, 97, 112, 101, 65, 97, 98, 98, 115, 0 };
extern const unsigned char pool_00F0[16]; const unsigned char pool_00F0[16] __attribute__((aligned(8))) = { 99, 104, 105, 108, 100, 83, 104, 97, 112, 101, 65, 97, 98, 98, 115, 0 };
extern const unsigned char pool_0100[192]; const unsigned char pool_0100[192] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 3, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 3, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 3, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0 };
extern const unsigned char pool_01C0[12]; const unsigned char pool_01C0[12] = { 111, 119, 110, 101, 114, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_01CC[20]; const unsigned char pool_01CC[20] = { 102, 111, 114, 99, 101, 67, 111, 108, 108, 105, 100, 101, 79, 110, 116, 111, 80, 112, 117, 0 };
extern const unsigned char pool_01E0[15]; const unsigned char pool_01E0[15] = { 115, 104, 97, 112, 101, 83, 105, 122, 101, 79, 110, 83, 112, 117, 0 };
extern const unsigned char pool_01F0[17]; const unsigned char pool_01F0[17] __attribute__((aligned(2))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 72, 97, 110, 100, 108, 101, 0 };
extern const unsigned char pool_0204[19]; const unsigned char pool_0204[19] __attribute__((aligned(4))) = { 98, 111, 117, 110, 100, 105, 110, 103, 86, 111, 108, 117, 109, 101, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0218[24]; const unsigned char pool_0218[24] __attribute__((aligned(2))) = { 97, 108, 108, 111, 119, 101, 100, 80, 101, 110, 101, 116, 114, 97, 116, 105, 111, 110, 68, 101, 112, 116, 104, 0 };
extern const unsigned char pool_0230[144]; const unsigned char pool_0230[144] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 4, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpCollidableBoundingVolumeData");
    pool_use_string("hkpCollidable");
}
// Functions and globals defined in other units, or later in this one
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x8036B1D4, size 0x4, cleanupLoadedObjecthkpCollidableBoundingVolumeData
extern "C" void cleanupLoadedObjecthkpCollidableBoundingVolumeData__FPv(void *a1) {
}

// 0x8036B1D8, size 0x174, cleanupLoadedObjecthkpCollidable
extern "C" void cleanupLoadedObjecthkpCollidable__FPv(void *a1) {
    if (!a1) {
        return;
    }
    hkDeleteIf<76>(a1, -1);
    return;
}

// 0x8036B34C, size 0x114, TODO: __sinit_\hkpCollidableClass_cpp
