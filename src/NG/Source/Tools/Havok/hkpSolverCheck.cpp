// hkpSolverCheck.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[48]; const unsigned char pool_0000[48] = { 114, 230, 239, 81, 110, 69, 50, 69, 23, 106, 245, 121, 54, 65, 225, 239, 21, 154, 159, 178, 79, 42, 106, 129, 76, 174, 167, 74, 226, 39, 254, 194, 137, 197, 127, 236, 50, 116, 145, 35, 86, 58, 91, 112, 50, 38, 159, 226 };
extern const unsigned char pool_0030[18]; const unsigned char pool_0030[18] = { 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 32, 83, 111, 108, 118, 101, 114, 0 };
extern const unsigned char pool_0044[19]; const unsigned char pool_0044[19] __attribute__((aligned(4))) = { 82, 97, 103, 100, 111, 108, 108, 32, 84, 101, 99, 104, 110, 111, 108, 111, 103, 121, 0 };
extern const unsigned char pool_0058[9]; const unsigned char pool_0058[9] __attribute__((aligned(2))) = { 86, 101, 104, 105, 99, 108, 101, 115, 0 };
extern const unsigned char pool_0064[19]; const unsigned char pool_0064[19] __attribute__((aligned(4))) = { 67, 111, 110, 116, 105, 110, 117, 111, 117, 115, 32, 80, 104, 121, 115, 105, 99, 115, 0 };
extern const unsigned char pool_0078[25]; const unsigned char pool_0078[25] __attribute__((aligned(2))) = { 77, 79, 80, 80, 40, 116, 109, 41, 32, 77, 101, 115, 104, 32, 67, 111, 109, 112, 114, 101, 115, 115, 111, 114, 0 };
extern const unsigned char pool_0094[9]; const unsigned char pool_0094[9] __attribute__((aligned(4))) = { 66, 101, 104, 97, 118, 105, 111, 114, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Havok Physics evaluation key has expired or is invalid.\nPlease contact Havok.com for an extension.\nNo simulation possible.");
    pool_use_string("Prime");
    pool_use_string("The following component is not enabled in Havok Prime:\n\n\t\t");
    pool_use_string("Product mismatch: Prime keyvalue detected in non prime keycode.\nPlease check your keycode or contact your Havok Account Manager.");
    pool_use_string("Product mismatch: FX keyvalue detected in non FX keycode.\nPlease check your keycode or contact your Havok Account Manager.");
}
// 0x803AE424, size 0x30, findChar
extern "C" int findChar__FPCci(const char *a0, int a1) {
    const char *v1 = a0;
    while (*v1 != (signed char)a1) {
        if (!*v1) {
            return 0;
        }
        v1++;
    }
    return (int)v1;
}

// 0x803AE454, size 0x2D0, TODO: processFlyingColors
