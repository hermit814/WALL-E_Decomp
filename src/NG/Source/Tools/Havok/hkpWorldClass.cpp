// hkpWorldClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[20]; const unsigned char pool_0000[20] = { 82, 82, 95, 77, 79, 68, 69, 95, 82, 69, 73, 78, 84, 69, 71, 82, 65, 84, 69, 0 };
extern const unsigned char pool_0014[29]; const unsigned char pool_0014[29] = { 82, 82, 95, 77, 79, 68, 69, 95, 82, 69, 67, 79, 76, 76, 73, 68, 69, 95, 66, 82, 79, 65, 68, 80, 72, 65, 83, 69, 0 };
extern const unsigned char pool_0034[30]; const unsigned char pool_0034[30] __attribute__((aligned(4))) = { 82, 82, 95, 77, 79, 68, 69, 95, 82, 69, 67, 79, 76, 76, 73, 68, 69, 95, 78, 65, 82, 82, 79, 87, 80, 72, 65, 83, 69, 0 };
extern const unsigned char pool_0054[12]; const unsigned char pool_0054[12] __attribute__((aligned(4))) = { 82, 82, 95, 77, 79, 68, 69, 95, 65, 76, 76, 0 };
extern const unsigned char pool_0060[32]; const unsigned char pool_0060[32] = { 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0 };
extern const unsigned char pool_0080[27]; const unsigned char pool_0080[27] = { 77, 84, 95, 65, 67, 67, 69, 83, 83, 95, 67, 72, 69, 67, 75, 73, 78, 71, 95, 69, 78, 65, 66, 76, 69, 68, 0 };
extern const unsigned char pool_009C[28]; const unsigned char pool_009C[28] __attribute__((aligned(2))) = { 77, 84, 95, 65, 67, 67, 69, 83, 83, 95, 67, 72, 69, 67, 75, 73, 78, 71, 95, 68, 73, 83, 65, 66, 76, 69, 68, 0 };
extern const unsigned char pool_00B8[16]; const unsigned char pool_00B8[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_00C8[27]; const unsigned char pool_00C8[27] = { 82, 101, 105, 110, 116, 101, 103, 114, 97, 116, 105, 111, 110, 82, 101, 99, 111, 108, 108, 105, 100, 101, 77, 111, 100, 101, 0 };
extern const unsigned char pool_00E4[17]; const unsigned char pool_00E4[17] __attribute__((aligned(2))) = { 77, 116, 65, 99, 99, 101, 115, 115, 67, 104, 101, 99, 107, 105, 110, 103, 0 };
extern const unsigned char pool_00F8[40]; const unsigned char pool_00F8[40] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0120[11]; const unsigned char pool_0120[11] = { 115, 105, 109, 117, 108, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0130[8]; const unsigned char pool_0130[8] __attribute__((aligned(8))) = { 103, 114, 97, 118, 105, 116, 121, 0 };
extern const unsigned char pool_0138[12]; const unsigned char pool_0138[12] = { 102, 105, 120, 101, 100, 73, 115, 108, 97, 110, 100, 0 };
extern const unsigned char pool_0144[15]; const unsigned char pool_0144[15] = { 102, 105, 120, 101, 100, 82, 105, 103, 105, 100, 66, 111, 100, 121, 0 };
extern const unsigned char pool_0158[24]; const unsigned char pool_0158[24] __attribute__((aligned(8))) = { 97, 99, 116, 105, 118, 101, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 73, 115, 108, 97, 110, 100, 115, 0 };
extern const unsigned char pool_0170[26]; const unsigned char pool_0170[26] = { 105, 110, 97, 99, 116, 105, 118, 101, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 73, 115, 108, 97, 110, 100, 115, 0 };
extern const unsigned char pool_018C[23]; const unsigned char pool_018C[23] __attribute__((aligned(4))) = { 100, 105, 114, 116, 121, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 73, 115, 108, 97, 110, 100, 115, 0 };
extern const unsigned char pool_01A4[15]; const unsigned char pool_01A4[15] __attribute__((aligned(2))) = { 109, 97, 105, 110, 116, 101, 110, 97, 110, 99, 101, 77, 103, 114, 0 };
extern const unsigned char pool_01B4[15]; const unsigned char pool_01B4[15] __attribute__((aligned(2))) = { 109, 101, 109, 111, 114, 121, 87, 97, 116, 99, 104, 68, 111, 103, 0 };
extern const unsigned char pool_01C4[11]; const unsigned char pool_01C4[11] __attribute__((aligned(2))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 0 };
extern const unsigned char pool_01D0[21]; const unsigned char pool_01D0[21] __attribute__((aligned(2))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 68, 105, 115, 112, 97, 116, 99, 104, 101, 114, 0 };
extern const unsigned char pool_01E8[26]; const unsigned char pool_01E8[26] __attribute__((aligned(4))) = { 112, 104, 97, 110, 116, 111, 109, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_0204[31]; const unsigned char pool_0204[31] __attribute__((aligned(4))) = { 101, 110, 116, 105, 116, 121, 69, 110, 116, 105, 116, 121, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_0224[25]; const unsigned char pool_0224[25] __attribute__((aligned(2))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 66, 111, 114, 100, 101, 114, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_0240[31]; const unsigned char pool_0240[31] __attribute__((aligned(4))) = { 109, 117, 108, 116, 105, 116, 104, 114, 101, 97, 100, 101, 100, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 74, 111, 98, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0260[15]; const unsigned char pool_0260[15] __attribute__((aligned(2))) = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 73, 110, 112, 117, 116, 0 };
extern const unsigned char pool_0270[16]; const unsigned char pool_0270[16] __attribute__((aligned(2))) = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_0280[20]; const unsigned char pool_0280[20] = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 68, 105, 115, 112, 97, 116, 99, 104, 101, 114, 0 };
extern const unsigned char pool_0294[17]; const unsigned char pool_0294[17] = { 99, 111, 110, 118, 101, 120, 76, 105, 115, 116, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_02A8[18]; const unsigned char pool_02A8[18] __attribute__((aligned(4))) = { 112, 101, 110, 100, 105, 110, 103, 79, 112, 101, 114, 97, 116, 105, 111, 110, 115, 0 };
extern const unsigned char pool_02BC[23]; const unsigned char pool_02BC[23] __attribute__((aligned(4))) = { 112, 101, 110, 100, 105, 110, 103, 79, 112, 101, 114, 97, 116, 105, 111, 110, 115, 67, 111, 117, 110, 116, 0 };
extern const unsigned char pool_02D4[28]; const unsigned char pool_02D4[28] __attribute__((aligned(2))) = { 99, 114, 105, 116, 105, 99, 97, 108, 79, 112, 101, 114, 97, 116, 105, 111, 110, 115, 76, 111, 99, 107, 67, 111, 117, 110, 116, 0 };
extern const unsigned char pool_02F0[39]; const unsigned char pool_02F0[39] = { 99, 114, 105, 116, 105, 99, 97, 108, 79, 112, 101, 114, 97, 116, 105, 111, 110, 115, 76, 111, 99, 107, 67, 111, 117, 110, 116, 70, 111, 114, 80, 104, 97, 110, 116, 111, 109, 115, 0 };
extern const unsigned char pool_0318[32]; const unsigned char pool_0318[32] __attribute__((aligned(2))) = { 98, 108, 111, 99, 107, 69, 120, 101, 99, 117, 116, 105, 110, 103, 80, 101, 110, 100, 105, 110, 103, 79, 112, 101, 114, 97, 116, 105, 111, 110, 115, 0 };
extern const unsigned char pool_0338[26]; const unsigned char pool_0338[26] = { 99, 114, 105, 116, 105, 99, 97, 108, 79, 112, 101, 114, 97, 116, 105, 111, 110, 115, 65, 108, 108, 111, 119, 101, 100, 0 };
extern const unsigned char pool_0354[23]; const unsigned char pool_0354[23] __attribute__((aligned(4))) = { 112, 101, 110, 100, 105, 110, 103, 79, 112, 101, 114, 97, 116, 105, 111, 110, 81, 117, 101, 117, 101, 115, 0 };
extern const unsigned char pool_036C[27]; const unsigned char pool_036C[27] __attribute__((aligned(2))) = { 112, 101, 110, 100, 105, 110, 103, 79, 112, 101, 114, 97, 116, 105, 111, 110, 81, 117, 101, 117, 101, 67, 111, 117, 110, 116, 0 };
extern const unsigned char pool_0388[17]; const unsigned char pool_0388[17] __attribute__((aligned(2))) = { 109, 117, 108, 116, 105, 84, 104, 114, 101, 97, 100, 67, 104, 101, 99, 107, 0 };
extern const unsigned char pool_039C[29]; const unsigned char pool_039C[29] __attribute__((aligned(4))) = { 112, 114, 111, 99, 101, 115, 115, 65, 99, 116, 105, 111, 110, 115, 73, 110, 83, 105, 110, 103, 108, 101, 84, 104, 114, 101, 97, 100, 0 };
extern const unsigned char pool_03BC[21]; const unsigned char pool_03BC[21] __attribute__((aligned(4))) = { 109, 105, 110, 68, 101, 115, 105, 114, 101, 100, 73, 115, 108, 97, 110, 100, 83, 105, 122, 101, 0 };
extern const unsigned char pool_03D8[32]; const unsigned char pool_03D8[32] __attribute__((aligned(8))) = { 109, 111, 100, 105, 102, 121, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0 };
extern const unsigned char pool_03F8[10]; const unsigned char pool_03F8[10] = { 119, 111, 114, 108, 100, 76, 111, 99, 107, 0 };
extern const unsigned char pool_0404[31]; const unsigned char pool_0404[31] __attribute__((aligned(4))) = { 105, 115, 108, 97, 110, 100, 68, 105, 114, 116, 121, 76, 105, 115, 116, 67, 114, 105, 116, 105, 99, 97, 108, 83, 101, 99, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0424[19]; const unsigned char pool_0424[19] __attribute__((aligned(2))) = { 112, 114, 111, 112, 101, 114, 116, 121, 77, 97, 115, 116, 101, 114, 76, 111, 99, 107, 0 };
extern const unsigned char pool_0438[22]; const unsigned char pool_0438[22] __attribute__((aligned(2))) = { 119, 97, 110, 116, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 73, 115, 108, 97, 110, 100, 115, 0 };
extern const unsigned char pool_0450[35]; const unsigned char pool_0450[35] __attribute__((aligned(4))) = { 115, 110, 97, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 84, 111, 67, 111, 110, 118, 101, 120, 69, 100, 103, 101, 84, 104, 114, 101, 115, 104, 111, 108, 100, 0 };
extern const unsigned char pool_0474[36]; const unsigned char pool_0474[36] __attribute__((aligned(2))) = { 115, 110, 97, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 84, 111, 67, 111, 110, 99, 97, 118, 101, 69, 100, 103, 101, 84, 104, 114, 101, 115, 104, 111, 108, 100, 0 };
extern const unsigned char pool_0498[23]; const unsigned char pool_0498[23] = { 101, 110, 97, 98, 108, 101, 84, 111, 105, 87, 101, 108, 100, 82, 101, 106, 101, 99, 116, 105, 111, 110, 0 };
extern const unsigned char pool_04B0[17]; const unsigned char pool_04B0[17] __attribute__((aligned(2))) = { 119, 97, 110, 116, 68, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_04C4[41]; const unsigned char pool_04C4[41] __attribute__((aligned(4))) = { 115, 104, 111, 117, 108, 100, 65, 99, 116, 105, 118, 97, 116, 101, 79, 110, 82, 105, 103, 105, 100, 66, 111, 100, 121, 84, 114, 97, 110, 115, 102, 111, 114, 109, 67, 104, 97, 110, 103, 101, 0 };
extern const unsigned char pool_04F0[30]; const unsigned char pool_04F0[30] __attribute__((aligned(4))) = { 100, 101, 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 82, 101, 102, 101, 114, 101, 110, 99, 101, 68, 105, 115, 116, 97, 110, 99, 101, 0 };
extern const unsigned char pool_0510[33]; const unsigned char pool_0510[33] __attribute__((aligned(4))) = { 116, 111, 105, 67, 111, 108, 108, 105, 115, 105, 111, 110, 82, 101, 115, 112, 111, 110, 115, 101, 82, 111, 116, 97, 116, 101, 78, 111, 114, 109, 97, 108, 0 };
extern const unsigned char pool_0534[25]; const unsigned char pool_0534[25] __attribute__((aligned(4))) = { 112, 114, 111, 99, 101, 115, 115, 84, 111, 105, 115, 77, 117, 108, 116, 105, 116, 104, 114, 101, 97, 100, 101, 100, 0 };
extern const unsigned char pool_0550[25]; const unsigned char pool_0550[25] __attribute__((aligned(4))) = { 109, 97, 120, 83, 101, 99, 116, 111, 114, 115, 80, 101, 114, 67, 111, 108, 108, 105, 100, 101, 84, 97, 115, 107, 0 };
extern const unsigned char pool_056C[28]; const unsigned char pool_056C[28] __attribute__((aligned(4))) = { 109, 97, 120, 69, 110, 116, 114, 105, 101, 115, 80, 101, 114, 84, 111, 105, 67, 111, 108, 108, 105, 100, 101, 84, 97, 115, 107, 0 };
extern const unsigned char pool_0588[15]; const unsigned char pool_0588[15] = { 115, 105, 109, 117, 108, 97, 116, 105, 111, 110, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0598[14]; const unsigned char pool_0598[14] __attribute__((aligned(2))) = { 108, 97, 115, 116, 69, 110, 116, 105, 116, 121, 85, 105, 100, 0 };
extern const unsigned char pool_05A8[9]; const unsigned char pool_05A8[9] __attribute__((aligned(4))) = { 112, 104, 97, 110, 116, 111, 109, 115, 0 };
extern const unsigned char pool_05B8[16]; const unsigned char pool_05B8[16] __attribute__((aligned(8))) = { 97, 99, 116, 105, 111, 110, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_05C8[16]; const unsigned char pool_05C8[16] = { 101, 110, 116, 105, 116, 121, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_05D8[17]; const unsigned char pool_05D8[17] = { 112, 104, 97, 110, 116, 111, 109, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_05EC[20]; const unsigned char pool_05EC[20] __attribute__((aligned(4))) = { 99, 111, 110, 115, 116, 114, 97, 105, 110, 116, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0600[23]; const unsigned char pool_0600[23] = { 119, 111, 114, 108, 100, 68, 101, 108, 101, 116, 105, 111, 110, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0618[26]; const unsigned char pool_0618[26] __attribute__((aligned(2))) = { 105, 115, 108, 97, 110, 100, 65, 99, 116, 105, 118, 97, 116, 105, 111, 110, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0634[29]; const unsigned char pool_0634[29] __attribute__((aligned(4))) = { 119, 111, 114, 108, 100, 80, 111, 115, 116, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0654[28]; const unsigned char pool_0654[28] __attribute__((aligned(4))) = { 119, 111, 114, 108, 100, 80, 111, 115, 116, 73, 110, 116, 101, 103, 114, 97, 116, 101, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0670[26]; const unsigned char pool_0670[26] = { 119, 111, 114, 108, 100, 80, 111, 115, 116, 67, 111, 108, 108, 105, 100, 101, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_068C[29]; const unsigned char pool_068C[29] __attribute__((aligned(4))) = { 105, 115, 108, 97, 110, 100, 80, 111, 115, 116, 73, 110, 116, 101, 103, 114, 97, 116, 101, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_06AC[27]; const unsigned char pool_06AC[27] __attribute__((aligned(4))) = { 105, 115, 108, 97, 110, 100, 80, 111, 115, 116, 67, 111, 108, 108, 105, 100, 101, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_06C8[19]; const unsigned char pool_06C8[19] __attribute__((aligned(2))) = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_06DC[37]; const unsigned char pool_06DC[37] __attribute__((aligned(2))) = { 99, 111, 110, 116, 97, 99, 116, 73, 109, 112, 117, 108, 115, 101, 76, 105, 109, 105, 116, 66, 114, 101, 97, 99, 104, 101, 100, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0704[17]; const unsigned char pool_0704[17] __attribute__((aligned(4))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 66, 111, 114, 100, 101, 114, 0 };
extern const unsigned char pool_0718[18]; const unsigned char pool_0718[18] __attribute__((aligned(4))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 69, 120, 116, 101, 110, 116, 115, 0 };
extern const unsigned char pool_072C[21]; const unsigned char pool_072C[21] __attribute__((aligned(4))) = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 78, 117, 109, 77, 97, 114, 107, 101, 114, 115, 0 };
extern const unsigned char pool_0744[20]; const unsigned char pool_0744[20] __attribute__((aligned(4))) = { 115, 105, 122, 101, 79, 102, 84, 111, 105, 69, 118, 101, 110, 116, 81, 117, 101, 117, 101, 0 };
extern const unsigned char pool_0758[20]; const unsigned char pool_0758[20] = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 81, 117, 101, 114, 121, 83, 105, 122, 101, 0 };
extern const unsigned char pool_076C[21]; const unsigned char pool_076C[21] = { 98, 114, 111, 97, 100, 80, 104, 97, 115, 101, 85, 112, 100, 97, 116, 101, 83, 105, 122, 101, 0 };
extern const unsigned char pool_0784[23]; const unsigned char pool_0784[23] __attribute__((aligned(4))) = { 99, 111, 110, 116, 97, 99, 116, 80, 111, 105, 110, 116, 71, 101, 110, 101, 114, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_07A0[1632]; const unsigned char pool_07A0[1632] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 4, 0, 0, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 7, 0, 0, 4, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 0, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 1, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 1, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 2, 0, 0, 2, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 2, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 2, 244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 2, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 2, 252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 3, 0, 0, 4, 0, 3, 0, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpWorld");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__8hkpWorldF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };

// 0x803DEFD8, size 0x34, finishLoadedObjecthkpWorld
extern "C" void finishLoadedObjecthkpWorld__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__8hkpWorldF24hkFinishLoadedObjectFlag(p, f);
}

// 0x803DF00C, size 0x14, cleanupLoadedObjecthkpWorld
extern "C" void cleanupLoadedObjecthkpWorld__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803DF020, size 0x48, getVtablehkpWorld
extern "C" void *getVtablehkpWorld__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x310]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__8hkpWorldF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x803DF068, size 0xA4, TODO: __sinit_\hkpWorldClass_cpp
