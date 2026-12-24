// hkpWorldCinfoClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[20]; const unsigned char pool_0000[20] = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 73, 78, 86, 65, 76, 73, 68, 0 };
extern const unsigned char pool_0018[24]; const unsigned char pool_0018[24] __attribute__((aligned(8))) = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 50, 73, 84, 69, 82, 83, 95, 83, 79, 70, 84, 0 };
extern const unsigned char pool_0030[26]; const unsigned char pool_0030[26] = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 50, 73, 84, 69, 82, 83, 95, 77, 69, 68, 73, 85, 77, 0 };
extern const unsigned char pool_0050[24]; const unsigned char pool_0050[24] __attribute__((aligned(8))) = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 50, 73, 84, 69, 82, 83, 95, 72, 65, 82, 68, 0 };
extern const unsigned char pool_0068[24]; const unsigned char pool_0068[24] = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 52, 73, 84, 69, 82, 83, 95, 83, 79, 70, 84, 0 };
extern const unsigned char pool_0080[26]; const unsigned char pool_0080[26] = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 52, 73, 84, 69, 82, 83, 95, 77, 69, 68, 73, 85, 77, 0 };
extern const unsigned char pool_00A0[24]; const unsigned char pool_00A0[24] __attribute__((aligned(8))) = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 52, 73, 84, 69, 82, 83, 95, 72, 65, 82, 68, 0 };
extern const unsigned char pool_00B8[24]; const unsigned char pool_00B8[24] = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 56, 73, 84, 69, 82, 83, 95, 83, 79, 70, 84, 0 };
extern const unsigned char pool_00D0[26]; const unsigned char pool_00D0[26] = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 56, 73, 84, 69, 82, 83, 95, 77, 69, 68, 73, 85, 77, 0 };
extern const unsigned char pool_00F0[24]; const unsigned char pool_00F0[24] __attribute__((aligned(8))) = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 56, 73, 84, 69, 82, 83, 95, 72, 65, 82, 68, 0 };
extern const unsigned char pool_0108[19]; const unsigned char pool_0108[19] = { 83, 79, 76, 86, 69, 82, 95, 84, 89, 80, 69, 95, 77, 65, 88, 95, 73, 68, 0 };
extern const unsigned char pool_0120[88]; const unsigned char pool_0120[88] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0 };
extern const unsigned char pool_0178[24]; const unsigned char pool_0178[24] = { 83, 73, 77, 85, 76, 65, 84, 73, 79, 78, 95, 84, 89, 80, 69, 95, 73, 78, 86, 65, 76, 73, 68, 0 };
extern const unsigned char pool_0190[25]; const unsigned char pool_0190[25] = { 83, 73, 77, 85, 76, 65, 84, 73, 79, 78, 95, 84, 89, 80, 69, 95, 68, 73, 83, 67, 82, 69, 84, 69, 0 };
extern const unsigned char pool_01AC[27]; const unsigned char pool_01AC[27] __attribute__((aligned(4))) = { 83, 73, 77, 85, 76, 65, 84, 73, 79, 78, 95, 84, 89, 80, 69, 95, 67, 79, 78, 84, 73, 78, 85, 79, 85, 83, 0 };
extern const unsigned char pool_01C8[30]; const unsigned char pool_01C8[30] __attribute__((aligned(2))) = { 83, 73, 77, 85, 76, 65, 84, 73, 79, 78, 95, 84, 89, 80, 69, 95, 77, 85, 76, 84, 73, 84, 72, 82, 69, 65, 68, 69, 68, 0 };
extern const unsigned char pool_01E8[32]; const unsigned char pool_01E8[32] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0 };
extern const unsigned char pool_0208[28]; const unsigned char pool_0208[28] = { 67, 79, 78, 84, 65, 67, 84, 95, 80, 79, 73, 78, 84, 95, 65, 67, 67, 69, 80, 84, 95, 65, 76, 87, 65, 89, 83, 0 };
extern const unsigned char pool_0224[29]; const unsigned char pool_0224[29] = { 67, 79, 78, 84, 65, 67, 84, 95, 80, 79, 73, 78, 84, 95, 82, 69, 74, 69, 67, 84, 95, 68, 85, 66, 73, 79, 85, 83, 0 };
extern const unsigned char pool_0244[26]; const unsigned char pool_0244[26] __attribute__((aligned(4))) = { 67, 79, 78, 84, 65, 67, 84, 95, 80, 79, 73, 78, 84, 95, 82, 69, 74, 69, 67, 84, 95, 77, 65, 78, 89, 0 };
extern const unsigned char pool_0260[24]; const unsigned char pool_0260[24] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0 };
extern const unsigned char pool_0278[25]; const unsigned char pool_0278[25] = { 66, 82, 79, 65, 68, 80, 72, 65, 83, 69, 95, 66, 79, 82, 68, 69, 82, 95, 65, 83, 83, 69, 82, 84, 0 };
extern const unsigned char pool_0294[29]; const unsigned char pool_0294[29] __attribute__((aligned(4))) = { 66, 82, 79, 65, 68, 80, 72, 65, 83, 69, 95, 66, 79, 82, 68, 69, 82, 95, 70, 73, 88, 95, 69, 78, 84, 73, 84, 89, 0 };
extern const unsigned char pool_02B8[32]; const unsigned char pool_02B8[32] __attribute__((aligned(8))) = { 66, 82, 79, 65, 68, 80, 72, 65, 83, 69, 95, 66, 79, 82, 68, 69, 82, 95, 82, 69, 77, 79, 86, 69, 95, 69, 78, 84, 73, 84, 89, 0 };
extern const unsigned char pool_02D8[29]; const unsigned char pool_02D8[29] = { 66, 82, 79, 65, 68, 80, 72, 65, 83, 69, 95, 66, 79, 82, 68, 69, 82, 95, 68, 79, 95, 78, 79, 84, 72, 73, 78, 71, 0 };
extern const unsigned char pool_02F8[32]; const unsigned char pool_02F8[32] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0 };
extern const unsigned char pool_0318[11]; const unsigned char pool_0318[11] = { 83, 111, 108, 118, 101, 114, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0324[15]; const unsigned char pool_0324[15] __attribute__((aligned(2))) = { 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0334[23]; const unsigned char pool_0334[23] __attribute__((aligned(2))) = { 67, 111, 110, 116, 97, 99, 116, 80, 111, 105, 110, 116, 71, 101, 110, 101, 114, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_034C[26]; const unsigned char pool_034C[26] __attribute__((aligned(2))) = { 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 66, 111, 114, 100, 101, 114, 66, 101, 104, 97, 118, 105, 111, 117, 114, 0 };
extern const unsigned char pool_0368[80]; const unsigned char pool_0368[80] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_03B8[8]; const unsigned char pool_03B8[8] = { 103, 114, 97, 118, 105, 116, 121, 0 };
extern const unsigned char pool_03C0[20]; const unsigned char pool_03C0[20] = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 81, 117, 101, 114, 121, 83, 105, 122, 101, 0 };
extern const unsigned char pool_03D4[23]; const unsigned char pool_03D4[23] = { 99, 111, 110, 116, 97, 99, 116, 82, 101, 115, 116, 105, 110, 103, 86, 101, 108, 111, 99, 105, 116, 121, 0 };
extern const unsigned char pool_03EC[26]; const unsigned char pool_03EC[26] __attribute__((aligned(2))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 66, 111, 114, 100, 101, 114, 66, 101, 104, 97, 118, 105, 111, 117, 114, 0 };
extern const unsigned char pool_0408[20]; const unsigned char pool_0408[20] __attribute__((aligned(4))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 87, 111, 114, 108, 100, 65, 97, 98, 98, 0 };
extern const unsigned char pool_041C[19]; const unsigned char pool_041C[19] = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 84, 111, 108, 101, 114, 97, 110, 99, 101, 0 };
extern const unsigned char pool_0430[16]; const unsigned char pool_0430[16] __attribute__((aligned(2))) = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_0440[17]; const unsigned char pool_0440[17] = { 99, 111, 110, 118, 101, 120, 76, 105, 115, 116, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_0454[26]; const unsigned char pool_0454[26] __attribute__((aligned(4))) = { 101, 120, 112, 101, 99, 116, 101, 100, 77, 97, 120, 76, 105, 110, 101, 97, 114, 86, 101, 108, 111, 99, 105, 116, 121, 0 };
extern const unsigned char pool_0470[20]; const unsigned char pool_0470[20] __attribute__((aligned(4))) = { 115, 105, 122, 101, 79, 102, 84, 111, 105, 69, 118, 101, 110, 116, 81, 117, 101, 117, 101, 0 };
extern const unsigned char pool_0488[24]; const unsigned char pool_0488[24] __attribute__((aligned(8))) = { 101, 120, 112, 101, 99, 116, 101, 100, 77, 105, 110, 80, 115, 105, 68, 101, 108, 116, 97, 84, 105, 109, 101, 0 };
extern const unsigned char pool_04A0[15]; const unsigned char pool_04A0[15] = { 109, 101, 109, 111, 114, 121, 87, 97, 116, 99, 104, 68, 111, 103, 0 };
extern const unsigned char pool_04B0[21]; const unsigned char pool_04B0[21] __attribute__((aligned(2))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 78, 117, 109, 77, 97, 114, 107, 101, 114, 115, 0 };
extern const unsigned char pool_04C8[23]; const unsigned char pool_04C8[23] __attribute__((aligned(4))) = { 99, 111, 110, 116, 97, 99, 116, 80, 111, 105, 110, 116, 71, 101, 110, 101, 114, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_04E0[10]; const unsigned char pool_04E0[10] __attribute__((aligned(2))) = { 115, 111, 108, 118, 101, 114, 84, 97, 117, 0 };
extern const unsigned char pool_04EC[11]; const unsigned char pool_04EC[11] __attribute__((aligned(4))) = { 115, 111, 108, 118, 101, 114, 68, 97, 109, 112, 0 };
extern const unsigned char pool_04F8[17]; const unsigned char pool_04F8[17] __attribute__((aligned(2))) = { 115, 111, 108, 118, 101, 114, 73, 116, 101, 114, 97, 116, 105, 111, 110, 115, 0 };
extern const unsigned char pool_050C[17]; const unsigned char pool_050C[17] __attribute__((aligned(4))) = { 115, 111, 108, 118, 101, 114, 77, 105, 99, 114, 111, 115, 116, 101, 112, 115, 0 };
extern const unsigned char pool_0520[40]; const unsigned char pool_0520[40] __attribute__((aligned(4))) = { 102, 111, 114, 99, 101, 67, 111, 104, 101, 114, 101, 110, 116, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 79, 114, 100, 101, 114, 105, 110, 103, 73, 110, 83, 111, 108, 118, 101, 114, 0 };
extern const unsigned char pool_0548[35]; const unsigned char pool_0548[35] = { 115, 110, 97, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 84, 111, 67, 111, 110, 118, 101, 120, 69, 100, 103, 101, 84, 104, 114, 101, 115, 104, 111, 108, 100, 0 };
extern const unsigned char pool_056C[36]; const unsigned char pool_056C[36] __attribute__((aligned(2))) = { 115, 110, 97, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 84, 111, 67, 111, 110, 99, 97, 118, 101, 69, 100, 103, 101, 84, 104, 114, 101, 115, 104, 111, 108, 100, 0 };
extern const unsigned char pool_0590[23]; const unsigned char pool_0590[23] = { 101, 110, 97, 98, 108, 101, 84, 111, 105, 87, 101, 108, 100, 82, 101, 106, 101, 99, 116, 105, 111, 110, 0 };
extern const unsigned char pool_05A8[24]; const unsigned char pool_05A8[24] __attribute__((aligned(2))) = { 101, 110, 97, 98, 108, 101, 68, 101, 112, 114, 101, 99, 97, 116, 101, 100, 87, 101, 108, 100, 105, 110, 103, 0 };
extern const unsigned char pool_05C0[36]; const unsigned char pool_05C0[36] = { 105, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 69, 97, 114, 108, 121, 79, 117, 116, 68, 105, 115, 116, 97, 110, 99, 101, 0 };
extern const unsigned char pool_05E4[33]; const unsigned char pool_05E4[33] = { 105, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 77, 97, 120, 73, 116, 101, 114, 97, 116, 105, 111, 110, 115, 0 };
extern const unsigned char pool_0608[32]; const unsigned char pool_0608[32] __attribute__((aligned(4))) = { 104, 105, 103, 104, 70, 114, 101, 113, 117, 101, 110, 99, 121, 68, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 80, 101, 114, 105, 111, 100, 0 };
extern const unsigned char pool_0628[31]; const unsigned char pool_0628[31] = { 108, 111, 119, 70, 114, 101, 113, 117, 101, 110, 99, 121, 68, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 80, 101, 114, 105, 111, 100, 0 };
extern const unsigned char pool_0648[41]; const unsigned char pool_0648[41] __attribute__((aligned(2))) = { 100, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 78, 117, 109, 73, 110, 97, 99, 116, 105, 118, 101, 70, 114, 97, 109, 101, 115, 83, 101, 108, 101, 99, 116, 70, 108, 97, 103, 48, 0 };
extern const unsigned char pool_0674[41]; const unsigned char pool_0674[41] __attribute__((aligned(4))) = { 100, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 78, 117, 109, 73, 110, 97, 99, 116, 105, 118, 101, 70, 114, 97, 109, 101, 115, 83, 101, 108, 101, 99, 116, 70, 108, 97, 103, 49, 0 };
extern const unsigned char pool_06A0[29]; const unsigned char pool_06A0[29] __attribute__((aligned(4))) = { 100, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 73, 110, 116, 101, 103, 114, 97, 116, 101, 67, 111, 117, 110, 116, 101, 114, 0 };
extern const unsigned char pool_06C0[41]; const unsigned char pool_06C0[41] __attribute__((aligned(4))) = { 115, 104, 111, 117, 108, 100, 65, 99, 116, 105, 118, 97, 116, 101, 79, 110, 82, 105, 103, 105, 100, 66, 111, 100, 121, 84, 114, 97, 110, 115, 102, 111, 114, 109, 67, 104, 97, 110, 103, 101, 0 };
extern const unsigned char pool_06EC[30]; const unsigned char pool_06EC[30] __attribute__((aligned(4))) = { 100, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 82, 101, 102, 101, 114, 101, 110, 99, 101, 68, 105, 115, 116, 97, 110, 99, 101, 0 };
extern const unsigned char pool_070C[33]; const unsigned char pool_070C[33] __attribute__((aligned(4))) = { 116, 111, 105, 67, 111, 108, 108, 105, 115, 105, 111, 110, 82, 101, 115, 112, 111, 110, 115, 101, 82, 111, 116, 97, 116, 101, 78, 111, 114, 109, 97, 108, 0 };
extern const unsigned char pool_0730[25]; const unsigned char pool_0730[25] __attribute__((aligned(4))) = { 109, 97, 120, 83, 101, 99, 116, 111, 114, 115, 80, 101, 114, 67, 111, 108, 108, 105, 100, 101, 84, 97, 115, 107, 0 };
extern const unsigned char pool_074C[25]; const unsigned char pool_074C[25] __attribute__((aligned(4))) = { 112, 114, 111, 99, 101, 115, 115, 84, 111, 105, 115, 77, 117, 108, 116, 105, 116, 104, 114, 101, 97, 100, 101, 100, 0 };
extern const unsigned char pool_0768[28]; const unsigned char pool_0768[28] __attribute__((aligned(4))) = { 109, 97, 120, 69, 110, 116, 114, 105, 101, 115, 80, 101, 114, 84, 111, 105, 67, 111, 108, 108, 105, 100, 101, 84, 97, 115, 107, 0 };
extern const unsigned char pool_0784[19]; const unsigned char pool_0784[19] = { 101, 110, 97, 98, 108, 101, 68, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0798[15]; const unsigned char pool_0798[15] __attribute__((aligned(2))) = { 115, 105, 109, 117, 108, 97, 116, 105, 111, 110, 84, 121, 112, 101, 0 };
extern const unsigned char pool_07A8[24]; const unsigned char pool_07A8[24] __attribute__((aligned(2))) = { 101, 110, 97, 98, 108, 101, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 73, 115, 108, 97, 110, 100, 115, 0 };
extern const unsigned char pool_07C0[21]; const unsigned char pool_07C0[21] = { 109, 105, 110, 68, 101, 115, 105, 114, 101, 100, 73, 115, 108, 97, 110, 100, 83, 105, 122, 101, 0 };
extern const unsigned char pool_07D8[29]; const unsigned char pool_07D8[29] __attribute__((aligned(4))) = { 112, 114, 111, 99, 101, 115, 115, 65, 99, 116, 105, 111, 110, 115, 73, 110, 83, 105, 110, 103, 108, 101, 84, 104, 114, 101, 97, 100, 0 };
extern const unsigned char pool_07F8[19]; const unsigned char pool_07F8[19] __attribute__((aligned(4))) = { 102, 114, 97, 109, 101, 77, 97, 114, 107, 101, 114, 80, 115, 105, 83, 110, 97, 112, 0 };
extern const unsigned char pool_0810[280]; const unsigned char pool_0810[280] __attribute__((aligned(8))) = { 0, 0, 0, 168, 0, 0, 0, 184, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 188, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 192, 0, 0, 0, 196, 0, 0, 0, 200, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 204, 0, 0, 0, 208, 0, 0, 0, 212, 255, 255, 255, 255, 0, 0, 0, 216, 0, 0, 0, 220, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 224, 0, 0, 0, 228, 0, 0, 0, 232, 0, 0, 0, 236, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 240, 0, 0, 0, 244, 0, 0, 0, 248, 0, 0, 0, 252, 0, 0, 1, 0, 0, 0, 1, 4, 0, 0, 1, 8, 255, 255, 255, 255, 0, 0, 1, 9, 0, 0, 1, 12, 0, 0, 1, 16, 0, 0, 1, 20, 0, 0, 0, 0, 193, 28, 204, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 61, 204, 204, 205, 67, 72, 0, 0, 0, 0, 0, 250, 61, 8, 136, 137, 63, 25, 153, 154, 0, 0, 0, 4, 0, 0, 0, 1, 63, 6, 36, 221, 63, 50, 176, 33, 60, 35, 215, 10, 0, 0, 0, 20, 62, 76, 204, 205, 65, 32, 0, 0, 1, 0, 0, 0, 60, 163, 215, 10, 62, 76, 204, 205, 0, 0, 0, 4, 1, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 64, 1, 0, 0, 0, 56, 209, 183, 23 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpWorldCinfo");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__13hkpWorldCinfoF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };

// 0x803DEE64, size 0x34, finishLoadedObjecthkpWorldCinfo
extern "C" void finishLoadedObjecthkpWorldCinfo__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__13hkpWorldCinfoF24hkFinishLoadedObjectFlag(p, f);
}

// 0x803DEE98, size 0x14, cleanupLoadedObjecthkpWorldCinfo
extern "C" void cleanupLoadedObjecthkpWorldCinfo__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803DEEAC, size 0x48, getVtablehkpWorldCinfo
extern "C" void *getVtablehkpWorldCinfo__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0xd0]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__13hkpWorldCinfoF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x803DEEF4, size 0xE4, TODO: __sinit_\hkpWorldCinfoClass_cpp
