// hkClassMemberClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[10]; const unsigned char pool_0000[10] = { 84, 89, 80, 69, 95, 86, 79, 73, 68, 0 };
extern const unsigned char pool_000C[10]; const unsigned char pool_000C[10] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 66, 79, 79, 76, 0 };
extern const unsigned char pool_0018[10]; const unsigned char pool_0018[10] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 67, 72, 65, 82, 0 };
extern const unsigned char pool_0024[10]; const unsigned char pool_0024[10] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 73, 78, 84, 56, 0 };
extern const unsigned char pool_0030[11]; const unsigned char pool_0030[11] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 85, 73, 78, 84, 56, 0 };
extern const unsigned char pool_003C[11]; const unsigned char pool_003C[11] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 73, 78, 84, 49, 54, 0 };
extern const unsigned char pool_0048[12]; const unsigned char pool_0048[12] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 85, 73, 78, 84, 49, 54, 0 };
extern const unsigned char pool_0054[11]; const unsigned char pool_0054[11] = { 84, 89, 80, 69, 95, 73, 78, 84, 51, 50, 0 };
extern const unsigned char pool_0060[12]; const unsigned char pool_0060[12] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 85, 73, 78, 84, 51, 50, 0 };
extern const unsigned char pool_006C[11]; const unsigned char pool_006C[11] = { 84, 89, 80, 69, 95, 73, 78, 84, 54, 52, 0 };
extern const unsigned char pool_0078[12]; const unsigned char pool_0078[12] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 85, 73, 78, 84, 54, 52, 0 };
extern const unsigned char pool_0084[10]; const unsigned char pool_0084[10] = { 84, 89, 80, 69, 95, 82, 69, 65, 76, 0 };
extern const unsigned char pool_0090[13]; const unsigned char pool_0090[13] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 86, 69, 67, 84, 79, 82, 52, 0 };
extern const unsigned char pool_00A0[16]; const unsigned char pool_00A0[16] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 81, 85, 65, 84, 69, 82, 78, 73, 79, 78, 0 };
extern const unsigned char pool_00B0[13]; const unsigned char pool_00B0[13] = { 84, 89, 80, 69, 95, 77, 65, 84, 82, 73, 88, 51, 0 };
extern const unsigned char pool_00C0[14]; const unsigned char pool_00C0[14] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 82, 79, 84, 65, 84, 73, 79, 78, 0 };
extern const unsigned char pool_00D0[17]; const unsigned char pool_00D0[17] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 81, 83, 84, 82, 65, 78, 83, 70, 79, 82, 77, 0 };
extern const unsigned char pool_00E4[13]; const unsigned char pool_00E4[13] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 77, 65, 84, 82, 73, 88, 52, 0 };
extern const unsigned char pool_00F4[15]; const unsigned char pool_00F4[15] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 84, 82, 65, 78, 83, 70, 79, 82, 77, 0 };
extern const unsigned char pool_0104[10]; const unsigned char pool_0104[10] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 90, 69, 82, 79, 0 };
extern const unsigned char pool_0110[13]; const unsigned char pool_0110[13] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 80, 79, 73, 78, 84, 69, 82, 0 };
extern const unsigned char pool_0120[21]; const unsigned char pool_0120[21] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 70, 85, 78, 67, 84, 73, 79, 78, 80, 79, 73, 78, 84, 69, 82, 0 };
extern const unsigned char pool_0138[11]; const unsigned char pool_0138[11] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 65, 82, 82, 65, 89, 0 };
extern const unsigned char pool_0144[18]; const unsigned char pool_0144[18] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 73, 78, 80, 76, 65, 67, 69, 65, 82, 82, 65, 89, 0 };
extern const unsigned char pool_0158[10]; const unsigned char pool_0158[10] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 69, 78, 85, 77, 0 };
extern const unsigned char pool_0164[12]; const unsigned char pool_0164[12] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 83, 84, 82, 85, 67, 84, 0 };
extern const unsigned char pool_0170[17]; const unsigned char pool_0170[17] = { 84, 89, 80, 69, 95, 83, 73, 77, 80, 76, 69, 65, 82, 82, 65, 89, 0 };
extern const unsigned char pool_0184[22]; const unsigned char pool_0184[22] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 72, 79, 77, 79, 71, 69, 78, 69, 79, 85, 83, 65, 82, 82, 65, 89, 0 };
extern const unsigned char pool_019C[13]; const unsigned char pool_019C[13] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 86, 65, 82, 73, 65, 78, 84, 0 };
extern const unsigned char pool_01AC[13]; const unsigned char pool_01AC[13] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 67, 83, 84, 82, 73, 78, 71, 0 };
extern const unsigned char pool_01BC[11]; const unsigned char pool_01BC[11] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 85, 76, 79, 78, 71, 0 };
extern const unsigned char pool_01C8[11]; const unsigned char pool_01C8[11] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 70, 76, 65, 71, 83, 0 };
extern const unsigned char pool_01D4[9]; const unsigned char pool_01D4[9] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 77, 65, 88, 0 };
extern const unsigned char pool_01E0[264]; const unsigned char pool_01E0[264] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0 };
extern const unsigned char pool_02E8[11]; const unsigned char pool_02E8[11] = { 70, 76, 65, 71, 83, 95, 78, 79, 78, 69, 0 };
void pool_seed_hkClassMemberClass_0(volatile float *f, volatile double *d) {
    *d = 3707534.6122808456;
}
extern const unsigned char pool_0300[9]; const unsigned char pool_0300[9] = { 65, 76, 73, 71, 78, 95, 49, 54, 0 };
extern const unsigned char pool_030C[10]; const unsigned char pool_030C[10] __attribute__((aligned(4))) = { 78, 79, 84, 95, 79, 87, 78, 69, 68, 0 };
extern const unsigned char pool_0318[18]; const unsigned char pool_0318[18] __attribute__((aligned(4))) = { 83, 69, 82, 73, 65, 76, 73, 90, 69, 95, 73, 71, 78, 79, 82, 69, 68, 0 };
extern const unsigned char pool_0330[40]; const unsigned char pool_0330[40] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0358[18]; const unsigned char pool_0358[18] = { 68, 69, 80, 82, 69, 67, 65, 84, 69, 68, 95, 83, 73, 90, 69, 95, 56, 0 };
extern const unsigned char pool_036C[18]; const unsigned char pool_036C[18] __attribute__((aligned(4))) = { 68, 69, 80, 82, 69, 67, 65, 84, 69, 68, 95, 69, 78, 85, 77, 95, 56, 0 };
extern const unsigned char pool_0380[19]; const unsigned char pool_0380[19] __attribute__((aligned(4))) = { 68, 69, 80, 82, 69, 67, 65, 84, 69, 68, 95, 83, 73, 90, 69, 95, 49, 54, 0 };
extern const unsigned char pool_0394[19]; const unsigned char pool_0394[19] __attribute__((aligned(2))) = { 68, 69, 80, 82, 69, 67, 65, 84, 69, 68, 95, 69, 78, 85, 77, 95, 49, 54, 0 };
extern const unsigned char pool_03A8[19]; const unsigned char pool_03A8[19] __attribute__((aligned(2))) = { 68, 69, 80, 82, 69, 67, 65, 84, 69, 68, 95, 83, 73, 90, 69, 95, 51, 50, 0 };
extern const unsigned char pool_03BC[19]; const unsigned char pool_03BC[19] __attribute__((aligned(2))) = { 68, 69, 80, 82, 69, 67, 65, 84, 69, 68, 95, 69, 78, 85, 77, 95, 51, 50, 0 };
extern const unsigned char pool_03D0[48]; const unsigned char pool_03D0[48] __attribute__((aligned(2))) = { 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0 };
extern const unsigned char pool_0400[5]; const unsigned char pool_0400[5] = { 84, 121, 112, 101, 0 };
extern const unsigned char pool_0408[11]; const unsigned char pool_0408[11] __attribute__((aligned(4))) = { 70, 108, 97, 103, 86, 97, 108, 117, 101, 115, 0 };
extern const unsigned char pool_0414[21]; const unsigned char pool_0414[21] __attribute__((aligned(2))) = { 68, 101, 112, 114, 101, 99, 97, 116, 101, 100, 70, 108, 97, 103, 86, 97, 108, 117, 101, 115, 0 };
extern const unsigned char pool_042C[60]; const unsigned char pool_042C[60] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0468[5]; const unsigned char pool_0468[5] = { 110, 97, 109, 101, 0 };
extern const unsigned char pool_0470[6]; const unsigned char pool_0470[6] __attribute__((aligned(4))) = { 99, 108, 97, 115, 115, 0 };
extern const unsigned char pool_0478[5]; const unsigned char pool_0478[5] __attribute__((aligned(4))) = { 101, 110, 117, 109, 0 };
extern const unsigned char pool_0480[5]; const unsigned char pool_0480[5] __attribute__((aligned(4))) = { 116, 121, 112, 101, 0 };
extern const unsigned char pool_0488[8]; const unsigned char pool_0488[8] __attribute__((aligned(4))) = { 115, 117, 98, 116, 121, 112, 101, 0 };
extern const unsigned char pool_0490[11]; const unsigned char pool_0490[11] = { 99, 65, 114, 114, 97, 121, 83, 105, 122, 101, 0 };
extern const unsigned char pool_049C[6]; const unsigned char pool_049C[6] __attribute__((aligned(2))) = { 102, 108, 97, 103, 115, 0 };
extern const unsigned char pool_04A4[7]; const unsigned char pool_04A4[7] __attribute__((aligned(4))) = { 111, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_04AC[11]; const unsigned char pool_04AC[11] __attribute__((aligned(2))) = { 97, 116, 116, 114, 105, 98, 117, 116, 101, 115, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkClassMember");
}
// 0x8034A690, size 0x4, cleanupLoadedObjecthkClassMember
extern "C" void cleanupLoadedObjecthkClassMember__FPv(void *a1) {
}

// 0x8034A694, size 0xB8, TODO: __sinit_\hkClassMemberClass_cpp
