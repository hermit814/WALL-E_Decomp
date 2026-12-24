// hkpConstraintAtomClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[13]; const unsigned char pool_0000[13] = { 84, 89, 80, 69, 95, 73, 78, 86, 65, 76, 73, 68, 0 };
extern const unsigned char pool_0010[12]; const unsigned char pool_0010[12] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 66, 82, 73, 68, 71, 69, 0 };
extern const unsigned char pool_001C[26]; const unsigned char pool_001C[26] = { 84, 89, 80, 69, 95, 83, 69, 84, 95, 76, 79, 67, 65, 76, 95, 84, 82, 65, 78, 83, 70, 79, 82, 77, 83, 0 };
extern const unsigned char pool_0038[28]; const unsigned char pool_0038[28] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 83, 69, 84, 95, 76, 79, 67, 65, 76, 95, 84, 82, 65, 78, 83, 76, 65, 84, 73, 79, 78, 83, 0 };
extern const unsigned char pool_0054[25]; const unsigned char pool_0054[25] = { 84, 89, 80, 69, 95, 83, 69, 84, 95, 76, 79, 67, 65, 76, 95, 82, 79, 84, 65, 84, 73, 79, 78, 83, 0 };
extern const unsigned char pool_0070[17]; const unsigned char pool_0070[17] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 66, 65, 76, 76, 95, 83, 79, 67, 75, 69, 84, 0 };
extern const unsigned char pool_0084[18]; const unsigned char pool_0084[18] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 83, 84, 73, 70, 70, 95, 83, 80, 82, 73, 78, 71, 0 };
extern const unsigned char pool_0098[9]; const unsigned char pool_0098[9] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 76, 73, 78, 0 };
extern const unsigned char pool_00A4[14]; const unsigned char pool_00A4[14] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 76, 73, 78, 95, 83, 79, 70, 84, 0 };
extern const unsigned char pool_00B4[15]; const unsigned char pool_00B4[15] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 76, 73, 78, 95, 76, 73, 77, 73, 84, 0 };
extern const unsigned char pool_00C4[18]; const unsigned char pool_00C4[18] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 76, 73, 78, 95, 70, 82, 73, 67, 84, 73, 79, 78, 0 };
extern const unsigned char pool_00D8[15]; const unsigned char pool_00D8[15] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 76, 73, 78, 95, 77, 79, 84, 79, 82, 0 };
extern const unsigned char pool_00E8[12]; const unsigned char pool_00E8[12] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 50, 68, 95, 65, 78, 71, 0 };
extern const unsigned char pool_00F4[9]; const unsigned char pool_00F4[9] = { 84, 89, 80, 69, 95, 65, 78, 71, 0 };
extern const unsigned char pool_0100[15]; const unsigned char pool_0100[15] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 65, 78, 71, 95, 76, 73, 77, 73, 84, 0 };
extern const unsigned char pool_0110[17]; const unsigned char pool_0110[17] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 84, 87, 73, 83, 84, 95, 76, 73, 77, 73, 84, 0 };
extern const unsigned char pool_0128[16]; const unsigned char pool_0128[16] __attribute__((aligned(8))) = { 84, 89, 80, 69, 95, 67, 79, 78, 69, 95, 76, 73, 77, 73, 84, 0 };
extern const unsigned char pool_0138[18]; const unsigned char pool_0138[18] = { 84, 89, 80, 69, 95, 65, 78, 71, 95, 70, 82, 73, 67, 84, 73, 79, 78, 0 };
extern const unsigned char pool_014C[15]; const unsigned char pool_014C[15] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 65, 78, 71, 95, 77, 79, 84, 79, 82, 0 };
extern const unsigned char pool_015C[19]; const unsigned char pool_015C[19] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 82, 65, 71, 68, 79, 76, 76, 95, 77, 79, 84, 79, 82, 0 };
extern const unsigned char pool_0170[12]; const unsigned char pool_0170[12] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 80, 85, 76, 76, 69, 89, 0 };
extern const unsigned char pool_017C[21]; const unsigned char pool_017C[21] = { 84, 89, 80, 69, 95, 79, 86, 69, 82, 87, 82, 73, 84, 69, 95, 80, 73, 86, 79, 84, 0 };
extern const unsigned char pool_0194[13]; const unsigned char pool_0194[13] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 67, 79, 78, 84, 65, 67, 84, 0 };
extern const unsigned char pool_01A4[27]; const unsigned char pool_01A4[27] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 77, 79, 68, 73, 70, 73, 69, 82, 95, 83, 79, 70, 84, 95, 67, 79, 78, 84, 65, 67, 84, 0 };
extern const unsigned char pool_01C0[27]; const unsigned char pool_01C0[27] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 77, 79, 68, 73, 70, 73, 69, 82, 95, 77, 65, 83, 83, 95, 67, 72, 65, 78, 71, 69, 82, 0 };
extern const unsigned char pool_01DC[30]; const unsigned char pool_01DC[30] __attribute__((aligned(2))) = { 84, 89, 80, 69, 95, 77, 79, 68, 73, 70, 73, 69, 82, 95, 86, 73, 83, 67, 79, 85, 83, 95, 83, 85, 82, 70, 65, 67, 69, 0 };
extern const unsigned char pool_01FC[29]; const unsigned char pool_01FC[29] __attribute__((aligned(4))) = { 84, 89, 80, 69, 95, 77, 79, 68, 73, 70, 73, 69, 82, 95, 77, 79, 86, 73, 78, 71, 95, 83, 85, 82, 70, 65, 67, 69, 0 };
extern const unsigned char pool_0220[32]; const unsigned char pool_0220[32] __attribute__((aligned(8))) = { 84, 89, 80, 69, 95, 77, 79, 68, 73, 70, 73, 69, 82, 95, 73, 71, 78, 79, 82, 69, 95, 67, 79, 78, 83, 84, 82, 65, 73, 78, 84, 0 };
extern const unsigned char pool_0240[9]; const unsigned char pool_0240[9] = { 84, 89, 80, 69, 95, 77, 65, 88, 0 };
extern const unsigned char pool_0250[232]; const unsigned char pool_0250[232] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0 };
extern const unsigned char pool_0338[22]; const unsigned char pool_0338[22] = { 67, 65, 76, 76, 66, 65, 67, 75, 95, 82, 69, 81, 85, 69, 83, 84, 95, 78, 79, 78, 69, 0 };
extern const unsigned char pool_0350[35]; const unsigned char pool_0350[35] __attribute__((aligned(4))) = { 67, 65, 76, 76, 66, 65, 67, 75, 95, 82, 69, 81, 85, 69, 83, 84, 95, 78, 69, 87, 95, 67, 79, 78, 84, 65, 67, 84, 95, 80, 79, 73, 78, 84, 0 };
extern const unsigned char pool_0378[32]; const unsigned char pool_0378[32] __attribute__((aligned(8))) = { 67, 65, 76, 76, 66, 65, 67, 75, 95, 82, 69, 81, 85, 69, 83, 84, 95, 83, 69, 84, 85, 80, 95, 80, 80, 85, 95, 79, 78, 76, 89, 0 };
extern const unsigned char pool_0398[32]; const unsigned char pool_0398[32] = { 67, 65, 76, 76, 66, 65, 67, 75, 95, 82, 69, 81, 85, 69, 83, 84, 95, 83, 69, 84, 85, 80, 95, 67, 65, 76, 76, 66, 65, 67, 75, 0 };
extern const unsigned char pool_03B8[32]; const unsigned char pool_03B8[32] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0 };
extern const unsigned char pool_03D8[9]; const unsigned char pool_03D8[9] = { 65, 116, 111, 109, 84, 121, 112, 101, 0 };
extern const unsigned char pool_03E8[16]; const unsigned char pool_03E8[16] __attribute__((aligned(8))) = { 67, 97, 108, 108, 98, 97, 99, 107, 82, 101, 113, 117, 101, 115, 116, 0 };
extern const unsigned char pool_03F8[40]; const unsigned char pool_03F8[40] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0420[5]; const unsigned char pool_0420[5] = { 116, 121, 112, 101, 0 };
extern const unsigned char pool_0428[18]; const unsigned char pool_0428[18] __attribute__((aligned(4))) = { 98, 117, 105, 108, 100, 74, 97, 99, 111, 98, 105, 97, 110, 70, 117, 110, 99, 0 };
extern const unsigned char pool_043C[15]; const unsigned char pool_043C[15] __attribute__((aligned(4))) = { 99, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0450[48]; const unsigned char pool_0450[48] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0 };
extern const unsigned char pool_0480[11]; const unsigned char pool_0480[11] = { 98, 114, 105, 100, 103, 101, 65, 116, 111, 109, 0 };
extern const unsigned char pool_0490[24]; const unsigned char pool_0490[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_04A8[15]; const unsigned char pool_04A8[15] = { 115, 105, 122, 101, 79, 102, 65, 108, 108, 65, 116, 111, 109, 115, 0 };
extern const unsigned char pool_04B8[17]; const unsigned char pool_04B8[17] __attribute__((aligned(2))) = { 110, 117, 109, 67, 111, 110, 116, 97, 99, 116, 80, 111, 105, 110, 116, 115, 0 };
extern const unsigned char pool_04CC[25]; const unsigned char pool_04CC[25] __attribute__((aligned(4))) = { 110, 117, 109, 82, 101, 115, 101, 114, 118, 101, 100, 67, 111, 110, 116, 97, 99, 116, 80, 111, 105, 110, 116, 115, 0 };
extern const unsigned char pool_04E8[21]; const unsigned char pool_04E8[21] __attribute__((aligned(4))) = { 110, 117, 109, 85, 115, 101, 114, 68, 97, 116, 97, 115, 70, 111, 114, 66, 111, 100, 121, 65, 0 };
extern const unsigned char pool_0500[21]; const unsigned char pool_0500[21] __attribute__((aligned(4))) = { 110, 117, 109, 85, 115, 101, 114, 68, 97, 116, 97, 115, 70, 111, 114, 66, 111, 100, 121, 66, 0 };
extern const unsigned char pool_0518[31]; const unsigned char pool_0518[31] __attribute__((aligned(4))) = { 99, 111, 110, 116, 97, 99, 116, 80, 111, 105, 110, 116, 80, 114, 111, 112, 101, 114, 116, 105, 101, 115, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_0538[20]; const unsigned char pool_0538[20] __attribute__((aligned(2))) = { 109, 97, 120, 78, 117, 109, 67, 111, 110, 116, 97, 99, 116, 80, 111, 105, 110, 116, 115, 0 };
extern const unsigned char pool_054C[5]; const unsigned char pool_054C[5] = { 105, 110, 102, 111, 0 };
extern const unsigned char pool_0558[192]; const unsigned char pool_0558[192] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 1, 0, 0, 16, 0, 0, 0, 0 };
extern const unsigned char pool_0618[7]; const unsigned char pool_0618[7] = { 108, 101, 110, 103, 116, 104, 0 };
extern const unsigned char pool_0620[24]; const unsigned char pool_0620[24] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0 };
extern const unsigned char pool_0638[11]; const unsigned char pool_0638[11] = { 116, 114, 97, 110, 115, 102, 111, 114, 109, 65, 0 };
extern const unsigned char pool_0644[11]; const unsigned char pool_0644[11] __attribute__((aligned(2))) = { 116, 114, 97, 110, 115, 102, 111, 114, 109, 66, 0 };
extern const unsigned char pool_0650[48]; const unsigned char pool_0650[48] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 0 };
extern const unsigned char pool_0680[13]; const unsigned char pool_0680[13] = { 116, 114, 97, 110, 115, 108, 97, 116, 105, 111, 110, 65, 0 };
extern const unsigned char pool_0690[13]; const unsigned char pool_0690[13] __attribute__((aligned(4))) = { 116, 114, 97, 110, 115, 108, 97, 116, 105, 111, 110, 66, 0 };
extern const unsigned char pool_06A0[48]; const unsigned char pool_06A0[48] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0 };
extern const unsigned char pool_06D0[10]; const unsigned char pool_06D0[10] = { 114, 111, 116, 97, 116, 105, 111, 110, 65, 0 };
extern const unsigned char pool_06DC[10]; const unsigned char pool_06DC[10] __attribute__((aligned(4))) = { 114, 111, 116, 97, 116, 105, 111, 110, 66, 0 };
extern const unsigned char pool_06E8[48]; const unsigned char pool_06E8[48] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0 };
extern const unsigned char pool_0718[23]; const unsigned char pool_0718[23] = { 99, 111, 112, 121, 84, 111, 80, 105, 118, 111, 116, 66, 70, 114, 111, 109, 80, 105, 118, 111, 116, 65, 0 };
extern const unsigned char pool_0730[24]; const unsigned char pool_0730[24] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0 };
extern const unsigned char pool_0748[10]; const unsigned char pool_0748[10] = { 97, 120, 105, 115, 73, 110, 100, 101, 120, 0 };
extern const unsigned char pool_0758[24]; const unsigned char pool_0758[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0 };
extern const unsigned char pool_0770[4]; const unsigned char pool_0770[4] = { 116, 97, 117, 0 };
extern const unsigned char pool_0778[8]; const unsigned char pool_0778[8] __attribute__((aligned(8))) = { 100, 97, 109, 112, 105, 110, 103, 0 };
extern const unsigned char pool_0780[72]; const unsigned char pool_0780[72] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0 };
extern const unsigned char pool_07C8[4]; const unsigned char pool_07C8[4] = { 109, 105, 110, 0 };
extern const unsigned char pool_07CC[4]; const unsigned char pool_07CC[4] = { 109, 97, 120, 0 };
extern const unsigned char pool_07D0[72]; const unsigned char pool_07D0[72] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0 };
extern const unsigned char pool_0818[17]; const unsigned char pool_0818[17] = { 102, 114, 101, 101, 82, 111, 116, 97, 116, 105, 111, 110, 65, 120, 105, 115, 0 };
extern const unsigned char pool_0830[24]; const unsigned char pool_0830[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0 };
extern const unsigned char pool_0848[21]; const unsigned char pool_0848[21] = { 102, 105, 114, 115, 116, 67, 111, 110, 115, 116, 114, 97, 105, 110, 101, 100, 65, 120, 105, 115, 0 };
extern const unsigned char pool_0860[19]; const unsigned char pool_0860[19] __attribute__((aligned(4))) = { 110, 117, 109, 67, 111, 110, 115, 116, 114, 97, 105, 110, 101, 100, 65, 120, 101, 115, 0 };
extern const unsigned char pool_0878[48]; const unsigned char pool_0878[48] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0 };
extern const unsigned char pool_08A8[10]; const unsigned char pool_08A8[10] = { 105, 115, 69, 110, 97, 98, 108, 101, 100, 0 };
extern const unsigned char pool_08B4[10]; const unsigned char pool_08B4[10] __attribute__((aligned(4))) = { 108, 105, 109, 105, 116, 65, 120, 105, 115, 0 };
extern const unsigned char pool_08C0[9]; const unsigned char pool_08C0[9] __attribute__((aligned(4))) = { 109, 105, 110, 65, 110, 103, 108, 101, 0 };
extern const unsigned char pool_08CC[9]; const unsigned char pool_08CC[9] __attribute__((aligned(4))) = { 109, 97, 120, 65, 110, 103, 108, 101, 0 };
extern const unsigned char pool_08D8[23]; const unsigned char pool_08D8[23] __attribute__((aligned(4))) = { 97, 110, 103, 117, 108, 97, 114, 76, 105, 109, 105, 116, 115, 84, 97, 117, 70, 97, 99, 116, 111, 114, 0 };
extern const unsigned char pool_08F0[120]; const unsigned char pool_08F0[120] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0 };
extern const unsigned char pool_0968[24]; const unsigned char pool_0968[24] = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 20, 63, 128, 0, 0 };
extern const unsigned char pool_0980[10]; const unsigned char pool_0980[10] = { 116, 119, 105, 115, 116, 65, 120, 105, 115, 0 };
extern const unsigned char pool_0990[8]; const unsigned char pool_0990[8] __attribute__((aligned(8))) = { 114, 101, 102, 65, 120, 105, 115, 0 };
extern const unsigned char pool_0998[144]; const unsigned char pool_0998[144] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0 };
extern const unsigned char pool_0A28[28]; const unsigned char pool_0A28[28] = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 24, 63, 128, 0, 0 };
extern const unsigned char pool_0A44[26]; const unsigned char pool_0A44[26] = { 90, 69, 82, 79, 95, 87, 72, 69, 78, 95, 86, 69, 67, 84, 79, 82, 83, 95, 65, 76, 73, 71, 78, 69, 68, 0 };
extern const unsigned char pool_0A60[32]; const unsigned char pool_0A60[32] __attribute__((aligned(4))) = { 90, 69, 82, 79, 95, 87, 72, 69, 78, 95, 86, 69, 67, 84, 79, 82, 83, 95, 80, 69, 82, 80, 69, 78, 68, 73, 67, 85, 76, 65, 82, 0 };
extern const unsigned char pool_0A80[16]; const unsigned char pool_0A80[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_0A90[16]; const unsigned char pool_0A90[16] = { 77, 101, 97, 115, 117, 114, 101, 109, 101, 110, 116, 77, 111, 100, 101, 0 };
extern const unsigned char pool_0AA0[20]; const unsigned char pool_0AA0[20] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0AB4[13]; const unsigned char pool_0AB4[13] = { 116, 119, 105, 115, 116, 65, 120, 105, 115, 73, 110, 65, 0 };
extern const unsigned char pool_0AC4[11]; const unsigned char pool_0AC4[11] __attribute__((aligned(4))) = { 114, 101, 102, 65, 120, 105, 115, 73, 110, 66, 0 };
extern const unsigned char pool_0AD0[21]; const unsigned char pool_0AD0[21] __attribute__((aligned(2))) = { 97, 110, 103, 108, 101, 77, 101, 97, 115, 117, 114, 101, 109, 101, 110, 116, 77, 111, 100, 101, 0 };
extern const unsigned char pool_0AE8[23]; const unsigned char pool_0AE8[23] __attribute__((aligned(4))) = { 109, 101, 109, 79, 102, 102, 115, 101, 116, 84, 111, 65, 110, 103, 108, 101, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_0B00[40]; const unsigned char pool_0B00[40] __attribute__((aligned(2))) = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 32, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 36, 1, 0, 0, 0, 63, 128, 0, 0 };
extern const unsigned char pool_0B28[18]; const unsigned char pool_0B28[18] = { 102, 105, 114, 115, 116, 70, 114, 105, 99, 116, 105, 111, 110, 65, 120, 105, 115, 0 };
extern const unsigned char pool_0B40[16]; const unsigned char pool_0B40[16] __attribute__((aligned(8))) = { 110, 117, 109, 70, 114, 105, 99, 116, 105, 111, 110, 65, 120, 101, 115, 0 };
extern const unsigned char pool_0B50[18]; const unsigned char pool_0B50[18] = { 109, 97, 120, 70, 114, 105, 99, 116, 105, 111, 110, 84, 111, 114, 113, 117, 101, 0 };
extern const unsigned char pool_0B68[96]; const unsigned char pool_0B68[96] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0 };
extern const unsigned char pool_0BC8[10]; const unsigned char pool_0BC8[10] = { 109, 111, 116, 111, 114, 65, 120, 105, 115, 0 };
extern const unsigned char pool_0BD4[18]; const unsigned char pool_0BD4[18] __attribute__((aligned(4))) = { 105, 110, 105, 116, 105, 97, 108, 105, 122, 101, 100, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_0BE8[26]; const unsigned char pool_0BE8[26] __attribute__((aligned(4))) = { 112, 114, 101, 118, 105, 111, 117, 115, 84, 97, 114, 103, 101, 116, 65, 110, 103, 108, 101, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_0C08[40]; const unsigned char pool_0C08[40] __attribute__((aligned(8))) = { 99, 111, 114, 114, 101, 115, 112, 111, 110, 100, 105, 110, 103, 65, 110, 103, 76, 105, 109, 105, 116, 83, 111, 108, 118, 101, 114, 82, 101, 115, 117, 108, 116, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_0C30[12]; const unsigned char pool_0C30[12] = { 116, 97, 114, 103, 101, 116, 65, 110, 103, 108, 101, 0 };
extern const unsigned char pool_0C3C[6]; const unsigned char pool_0C3C[6] = { 109, 111, 116, 111, 114, 0 };
extern const unsigned char pool_0C48[168]; const unsigned char pool_0C48[168] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0 };
extern const unsigned char pool_0CF0[27]; const unsigned char pool_0CF0[27] = { 112, 114, 101, 118, 105, 111, 117, 115, 84, 97, 114, 103, 101, 116, 65, 110, 103, 108, 101, 115, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_0D10[16]; const unsigned char pool_0D10[16] __attribute__((aligned(8))) = { 116, 97, 114, 103, 101, 116, 70, 114, 97, 109, 101, 65, 105, 110, 66, 0 };
extern const unsigned char pool_0D20[7]; const unsigned char pool_0D20[7] = { 109, 111, 116, 111, 114, 115, 0 };
extern const unsigned char pool_0D28[120]; const unsigned char pool_0D28[120] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 3, 0, 0, 0, 64, 0, 0, 0, 0 };
extern const unsigned char pool_0DA0[13]; const unsigned char pool_0DA0[13] = { 102, 114, 105, 99, 116, 105, 111, 110, 65, 120, 105, 115, 0 };
extern const unsigned char pool_0DB0[17]; const unsigned char pool_0DB0[17] __attribute__((aligned(4))) = { 109, 97, 120, 70, 114, 105, 99, 116, 105, 111, 110, 70, 111, 114, 99, 101, 0 };
extern const unsigned char pool_0DC8[72]; const unsigned char pool_0DC8[72] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0 };
extern const unsigned char pool_0E10[29]; const unsigned char pool_0E10[29] = { 112, 114, 101, 118, 105, 111, 117, 115, 84, 97, 114, 103, 101, 116, 80, 111, 115, 105, 116, 105, 111, 110, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_0E30[15]; const unsigned char pool_0E30[15] __attribute__((aligned(4))) = { 116, 97, 114, 103, 101, 116, 80, 111, 115, 105, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0E40[144]; const unsigned char pool_0E40[144] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0 };
extern const unsigned char pool_0ED0[19]; const unsigned char pool_0ED0[19] = { 102, 105, 120, 101, 100, 80, 105, 118, 111, 116, 65, 105, 110, 87, 111, 114, 108, 100, 0 };
extern const unsigned char pool_0EE4[19]; const unsigned char pool_0EE4[19] __attribute__((aligned(2))) = { 102, 105, 120, 101, 100, 80, 105, 118, 111, 116, 66, 105, 110, 87, 111, 114, 108, 100, 0 };
extern const unsigned char pool_0EF8[11]; const unsigned char pool_0EF8[11] __attribute__((aligned(2))) = { 114, 111, 112, 101, 76, 101, 110, 103, 116, 104, 0 };
extern const unsigned char pool_0F08[16]; const unsigned char pool_0F08[16] __attribute__((aligned(8))) = { 108, 101, 118, 101, 114, 97, 103, 101, 79, 110, 66, 111, 100, 121, 66, 0 };
extern const unsigned char pool_0F18[96]; const unsigned char pool_0F18[96] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0 };
extern const unsigned char pool_0F78[17]; const unsigned char pool_0F78[17] = { 109, 111, 100, 105, 102, 105, 101, 114, 65, 116, 111, 109, 83, 105, 122, 101, 0 };
extern const unsigned char pool_0F8C[10]; const unsigned char pool_0F8C[10] __attribute__((aligned(4))) = { 99, 104, 105, 108, 100, 83, 105, 122, 101, 0 };
extern const unsigned char pool_0F98[6]; const unsigned char pool_0F98[6] __attribute__((aligned(4))) = { 99, 104, 105, 108, 100, 0 };
extern const unsigned char pool_0FA0[4]; const unsigned char pool_0FA0[4] __attribute__((aligned(4))) = { 112, 97, 100, 0 };
extern const unsigned char pool_0FA8[96]; const unsigned char pool_0FA8[96] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 2, 0, 0, 0, 24, 0, 0, 0, 0 };
extern const unsigned char pool_1008[16]; const unsigned char pool_1008[16] = { 109, 97, 120, 65, 99, 99, 101, 108, 101, 114, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_1018[48]; const unsigned char pool_1018[48] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0 };
extern const unsigned char pool_1048[8]; const unsigned char pool_1048[8] = { 102, 97, 99, 116, 111, 114, 65, 0 };
extern const unsigned char pool_1050[8]; const unsigned char pool_1050[8] = { 102, 97, 99, 116, 111, 114, 66, 0 };
extern const unsigned char pool_1058[6]; const unsigned char pool_1058[6] = { 112, 97, 100, 49, 54, 0 };
extern const unsigned char pool_1060[72]; const unsigned char pool_1060[72] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 2, 4, 0, 0, 40, 0, 0, 0, 0 };
extern const unsigned char pool_10A8[9]; const unsigned char pool_10A8[9] = { 118, 101, 108, 111, 99, 105, 116, 121, 0 };
extern const unsigned char pool_10B8[24]; const unsigned char pool_10B8[24] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpConstraintAtom");
    pool_use_string("hkpBridgeConstraintAtom");
    pool_use_string("hkpBridgeAtoms");
    pool_use_string("hkpSimpleContactConstraintAtom");
    pool_use_string("hkpBallSocketConstraintAtom");
    pool_use_string("hkpStiffSpringConstraintAtom");
    pool_use_string("hkpSetLocalTransformsConstraintAtom");
    pool_use_string("hkpSetLocalTranslationsConstraintAtom");
    pool_use_string("hkpSetLocalRotationsConstraintAtom");
    pool_use_string("hkpOverwritePivotConstraintAtom");
    pool_use_string("hkpLinConstraintAtom");
    pool_use_string("hkpLinSoftConstraintAtom");
    pool_use_string("hkpLinLimitConstraintAtom");
    pool_use_string("hkp2dAngConstraintAtom");
    pool_use_string("hkpAngConstraintAtom");
    pool_use_string("hkpAngLimitConstraintAtom");
    pool_use_string("hkpTwistLimitConstraintAtom");
    pool_use_string("hkpConeLimitConstraintAtom");
    pool_use_string("hkpAngFrictionConstraintAtom");
    pool_use_string("hkpAngMotorConstraintAtom");
    pool_use_string("hkpRagdollMotorConstraintAtom");
    pool_use_string("hkpLinFrictionConstraintAtom");
    pool_use_string("hkpLinMotorConstraintAtom");
    pool_use_string("hkpPulleyConstraintAtom");
    pool_use_string("hkpModifierConstraintAtom");
    pool_use_string("hkpSoftContactModifierConstraintAtom");
    pool_use_string("hkpMassChangerModifierConstraintAtom");
    pool_use_string("hkpViscousSurfaceModifierConstraintAtom");
    pool_use_string("hkpMovingSurfaceModifierConstraintAtom");
    pool_use_string("hkpIgnoreModifierConstraintAtom");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__30hkpSimpleContactConstraintAtomF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
extern "C" int init__23hkpBridgeConstraintAtomFP17hkpConstraintData(void *, hkpConstraintData *);

// 0x803B3B54, size 0x4, finishLoadedObjecthkpConstraintAtom
extern "C" void finishLoadedObjecthkpConstraintAtom__FPv(void *a1) {
}

// 0x803B3B58, size 0x4, cleanupLoadedObjecthkpConstraintAtom
extern "C" void cleanupLoadedObjecthkpConstraintAtom__FPv(void *a1) {
}

// 0x803B3B5C, size 0x14, finishLoadedObjecthkpBridgeConstraintAtom
extern "C" void finishLoadedObjecthkpBridgeConstraintAtom__FPv(void *a1) {
    if (!a1) {
        return;
    }
    init__23hkpBridgeConstraintAtomFP17hkpConstraintData(a1, (hkpConstraintData *)*(int *)((char *)a1 + 0x8));
}

// 0x803B3B70, size 0x4, cleanupLoadedObjecthkpBridgeConstraintAtom
extern "C" void cleanupLoadedObjecthkpBridgeConstraintAtom__FPv(void *a1) {
}

// 0x803B3B74, size 0x14, finishLoadedObjecthkpBridgeAtoms
extern "C" void finishLoadedObjecthkpBridgeAtoms__FPv(void *a1) {
    if (!a1) {
        return;
    }
    init__23hkpBridgeConstraintAtomFP17hkpConstraintData(a1, (hkpConstraintData *)*(int *)((char *)a1 + 0x8));
}

// 0x803B3B88, size 0x4, cleanupLoadedObjecthkpBridgeAtoms
extern "C" void cleanupLoadedObjecthkpBridgeAtoms__FPv(void *a1) {
}

// 0x803B3B8C, size 0x34, finishLoadedObjecthkpSimpleContactConstraintAtom
extern "C" void finishLoadedObjecthkpSimpleContactConstraintAtom__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__30hkpSimpleContactConstraintAtomF24hkFinishLoadedObjectFlag(p, f);
}

// 0x803B3BC0, size 0x4, cleanupLoadedObjecthkpSimpleContactConstraintAtom
extern "C" void cleanupLoadedObjecthkpSimpleContactConstraintAtom__FPv(void *a1) {
}

// 0x803B3BC4, size 0x4, finishLoadedObjecthkpBallSocketConstraintAtom
extern "C" void finishLoadedObjecthkpBallSocketConstraintAtom__FPv(void *a1) {
}

// 0x803B3BC8, size 0x4, cleanupLoadedObjecthkpBallSocketConstraintAtom
extern "C" void cleanupLoadedObjecthkpBallSocketConstraintAtom__FPv(void *a1) {
}

// 0x803B3BCC, size 0x4, finishLoadedObjecthkpStiffSpringConstraintAtom
extern "C" void finishLoadedObjecthkpStiffSpringConstraintAtom__FPv(void *a1) {
}

// 0x803B3BD0, size 0x4, cleanupLoadedObjecthkpStiffSpringConstraintAtom
extern "C" void cleanupLoadedObjecthkpStiffSpringConstraintAtom__FPv(void *a1) {
}

// 0x803B3BD4, size 0x4, finishLoadedObjecthkpSetLocalTransformsConstraintAtom
extern "C" void finishLoadedObjecthkpSetLocalTransformsConstraintAtom__FPv(void *a1) {
}

// 0x803B3BD8, size 0x4, cleanupLoadedObjecthkpSetLocalTransformsConstraintAtom
extern "C" void cleanupLoadedObjecthkpSetLocalTransformsConstraintAtom__FPv(void *a1) {
}

// 0x803B3BDC, size 0x4, finishLoadedObjecthkpSetLocalTranslationsConstraintAtom
extern "C" void finishLoadedObjecthkpSetLocalTranslationsConstraintAtom__FPv(void *a1) {
}

// 0x803B3BE0, size 0x4, cleanupLoadedObjecthkpSetLocalTranslationsConstraintAtom
extern "C" void cleanupLoadedObjecthkpSetLocalTranslationsConstraintAtom__FPv(void *a1) {
}

// 0x803B3BE4, size 0x4, finishLoadedObjecthkpSetLocalRotationsConstraintAtom
extern "C" void finishLoadedObjecthkpSetLocalRotationsConstraintAtom__FPv(void *a1) {
}

// 0x803B3BE8, size 0x4, cleanupLoadedObjecthkpSetLocalRotationsConstraintAtom
extern "C" void cleanupLoadedObjecthkpSetLocalRotationsConstraintAtom__FPv(void *a1) {
}

// 0x803B3BEC, size 0x4, finishLoadedObjecthkpOverwritePivotConstraintAtom
extern "C" void finishLoadedObjecthkpOverwritePivotConstraintAtom__FPv(void *a1) {
}

// 0x803B3BF0, size 0x4, cleanupLoadedObjecthkpOverwritePivotConstraintAtom
extern "C" void cleanupLoadedObjecthkpOverwritePivotConstraintAtom__FPv(void *a1) {
}

// 0x803B3BF4, size 0x4, finishLoadedObjecthkpLinConstraintAtom
extern "C" void finishLoadedObjecthkpLinConstraintAtom__FPv(void *a1) {
}

// 0x803B3BF8, size 0x4, cleanupLoadedObjecthkpLinConstraintAtom
extern "C" void cleanupLoadedObjecthkpLinConstraintAtom__FPv(void *a1) {
}

// 0x803B3BFC, size 0x4, finishLoadedObjecthkpLinSoftConstraintAtom
extern "C" void finishLoadedObjecthkpLinSoftConstraintAtom__FPv(void *a1) {
}

// 0x803B3C00, size 0x4, cleanupLoadedObjecthkpLinSoftConstraintAtom
extern "C" void cleanupLoadedObjecthkpLinSoftConstraintAtom__FPv(void *a1) {
}

// 0x803B3C04, size 0x4, finishLoadedObjecthkpLinLimitConstraintAtom
extern "C" void finishLoadedObjecthkpLinLimitConstraintAtom__FPv(void *a1) {
}

// 0x803B3C08, size 0x4, cleanupLoadedObjecthkpLinLimitConstraintAtom
extern "C" void cleanupLoadedObjecthkpLinLimitConstraintAtom__FPv(void *a1) {
}

// 0x803B3C0C, size 0x4, finishLoadedObjecthkp2dAngConstraintAtom
extern "C" void finishLoadedObjecthkp2dAngConstraintAtom__FPv(void *a1) {
}

// 0x803B3C10, size 0x4, cleanupLoadedObjecthkp2dAngConstraintAtom
extern "C" void cleanupLoadedObjecthkp2dAngConstraintAtom__FPv(void *a1) {
}

// 0x803B3C14, size 0x4, finishLoadedObjecthkpAngConstraintAtom
extern "C" void finishLoadedObjecthkpAngConstraintAtom__FPv(void *a1) {
}

// 0x803B3C18, size 0x4, cleanupLoadedObjecthkpAngConstraintAtom
extern "C" void cleanupLoadedObjecthkpAngConstraintAtom__FPv(void *a1) {
}

// 0x803B3C1C, size 0x4, finishLoadedObjecthkpAngLimitConstraintAtom
extern "C" void finishLoadedObjecthkpAngLimitConstraintAtom__FPv(void *a1) {
}

// 0x803B3C20, size 0x4, cleanupLoadedObjecthkpAngLimitConstraintAtom
extern "C" void cleanupLoadedObjecthkpAngLimitConstraintAtom__FPv(void *a1) {
}

// 0x803B3C24, size 0x4, finishLoadedObjecthkpTwistLimitConstraintAtom
extern "C" void finishLoadedObjecthkpTwistLimitConstraintAtom__FPv(void *a1) {
}

// 0x803B3C28, size 0x4, cleanupLoadedObjecthkpTwistLimitConstraintAtom
extern "C" void cleanupLoadedObjecthkpTwistLimitConstraintAtom__FPv(void *a1) {
}

// 0x803B3C2C, size 0x4, finishLoadedObjecthkpConeLimitConstraintAtom
extern "C" void finishLoadedObjecthkpConeLimitConstraintAtom__FPv(void *a1) {
}

// 0x803B3C30, size 0x4, cleanupLoadedObjecthkpConeLimitConstraintAtom
extern "C" void cleanupLoadedObjecthkpConeLimitConstraintAtom__FPv(void *a1) {
}

// 0x803B3C34, size 0x4, finishLoadedObjecthkpAngFrictionConstraintAtom
extern "C" void finishLoadedObjecthkpAngFrictionConstraintAtom__FPv(void *a1) {
}

// 0x803B3C38, size 0x4, cleanupLoadedObjecthkpAngFrictionConstraintAtom
extern "C" void cleanupLoadedObjecthkpAngFrictionConstraintAtom__FPv(void *a1) {
}

// 0x803B3C3C, size 0x4, finishLoadedObjecthkpAngMotorConstraintAtom
extern "C" void finishLoadedObjecthkpAngMotorConstraintAtom__FPv(void *a1) {
}

// 0x803B3C40, size 0x4, cleanupLoadedObjecthkpAngMotorConstraintAtom
extern "C" void cleanupLoadedObjecthkpAngMotorConstraintAtom__FPv(void *a1) {
}

// 0x803B3C44, size 0x4, finishLoadedObjecthkpRagdollMotorConstraintAtom
extern "C" void finishLoadedObjecthkpRagdollMotorConstraintAtom__FPv(void *a1) {
}

// 0x803B3C48, size 0x4, cleanupLoadedObjecthkpRagdollMotorConstraintAtom
extern "C" void cleanupLoadedObjecthkpRagdollMotorConstraintAtom__FPv(void *a1) {
}

// 0x803B3C4C, size 0x4, finishLoadedObjecthkpLinFrictionConstraintAtom
extern "C" void finishLoadedObjecthkpLinFrictionConstraintAtom__FPv(void *a1) {
}

// 0x803B3C50, size 0x4, cleanupLoadedObjecthkpLinFrictionConstraintAtom
extern "C" void cleanupLoadedObjecthkpLinFrictionConstraintAtom__FPv(void *a1) {
}

// 0x803B3C54, size 0x4, finishLoadedObjecthkpLinMotorConstraintAtom
extern "C" void finishLoadedObjecthkpLinMotorConstraintAtom__FPv(void *a1) {
}

// 0x803B3C58, size 0x4, cleanupLoadedObjecthkpLinMotorConstraintAtom
extern "C" void cleanupLoadedObjecthkpLinMotorConstraintAtom__FPv(void *a1) {
}

// 0x803B3C5C, size 0x4, finishLoadedObjecthkpPulleyConstraintAtom
extern "C" void finishLoadedObjecthkpPulleyConstraintAtom__FPv(void *a1) {
}

// 0x803B3C60, size 0x4, cleanupLoadedObjecthkpPulleyConstraintAtom
extern "C" void cleanupLoadedObjecthkpPulleyConstraintAtom__FPv(void *a1) {
}

// 0x803B3C64, size 0x4, finishLoadedObjecthkpModifierConstraintAtom
extern "C" void finishLoadedObjecthkpModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C68, size 0x4, cleanupLoadedObjecthkpModifierConstraintAtom
extern "C" void cleanupLoadedObjecthkpModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C6C, size 0x4, finishLoadedObjecthkpSoftContactModifierConstraintAtom
extern "C" void finishLoadedObjecthkpSoftContactModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C70, size 0x4, cleanupLoadedObjecthkpSoftContactModifierConstraintAtom
extern "C" void cleanupLoadedObjecthkpSoftContactModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C74, size 0x4, finishLoadedObjecthkpMassChangerModifierConstraintAtom
extern "C" void finishLoadedObjecthkpMassChangerModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C78, size 0x4, cleanupLoadedObjecthkpMassChangerModifierConstraintAtom
extern "C" void cleanupLoadedObjecthkpMassChangerModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C7C, size 0x4, finishLoadedObjecthkpViscousSurfaceModifierConstraintAtom
extern "C" void finishLoadedObjecthkpViscousSurfaceModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C80, size 0x4, cleanupLoadedObjecthkpViscousSurfaceModifierConstraintAtom
extern "C" void cleanupLoadedObjecthkpViscousSurfaceModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C84, size 0x4, finishLoadedObjecthkpMovingSurfaceModifierConstraintAtom
extern "C" void finishLoadedObjecthkpMovingSurfaceModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C88, size 0x4, cleanupLoadedObjecthkpMovingSurfaceModifierConstraintAtom
extern "C" void cleanupLoadedObjecthkpMovingSurfaceModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C8C, size 0x4, finishLoadedObjecthkpIgnoreModifierConstraintAtom
extern "C" void finishLoadedObjecthkpIgnoreModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C90, size 0x4, cleanupLoadedObjecthkpIgnoreModifierConstraintAtom
extern "C" void cleanupLoadedObjecthkpIgnoreModifierConstraintAtom__FPv(void *a1) {
}

// 0x803B3C94, size 0xBB8, TODO: __sinit_\hkpConstraintAtomClass_cpp
