// hkpSimulationClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[22]; const unsigned char pool_0000[22] = { 70, 73, 78, 68, 95, 67, 79, 78, 84, 65, 67, 84, 83, 95, 68, 69, 70, 65, 85, 76, 84, 0 };
extern const unsigned char pool_0018[20]; const unsigned char pool_0018[20] __attribute__((aligned(4))) = { 70, 73, 78, 68, 95, 67, 79, 78, 84, 65, 67, 84, 83, 95, 69, 88, 84, 82, 65, 0 };
extern const unsigned char pool_0030[16]; const unsigned char pool_0030[16] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_0040[10]; const unsigned char pool_0040[10] = { 73, 78, 84, 69, 71, 82, 65, 84, 69, 0 };
void pool_seed_hkpSimulationClass_0(volatile float *f, volatile double *d) {
    *d = 1.7619229616933376e+16;
}
extern const unsigned char pool_0058[16]; const unsigned char pool_0058[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_0068[13]; const unsigned char pool_0068[13] = { 70, 105, 110, 100, 67, 111, 110, 116, 97, 99, 116, 115, 0 };
extern const unsigned char pool_0078[19]; const unsigned char pool_0078[19] __attribute__((aligned(4))) = { 76, 97, 115, 116, 80, 114, 111, 99, 101, 115, 115, 105, 110, 103, 83, 116, 101, 112, 0 };
extern const unsigned char pool_0090[40]; const unsigned char pool_0090[40] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_00B8[29]; const unsigned char pool_00B8[29] = { 100, 101, 116, 101, 114, 109, 105, 110, 105, 115, 109, 67, 104, 101, 99, 107, 70, 114, 97, 109, 101, 67, 111, 117, 110, 116, 101, 114, 0 };
extern const unsigned char pool_00D8[6]; const unsigned char pool_00D8[6] __attribute__((aligned(4))) = { 119, 111, 114, 108, 100, 0 };
extern const unsigned char pool_00E0[19]; const unsigned char pool_00E0[19] __attribute__((aligned(4))) = { 108, 97, 115, 116, 80, 114, 111, 99, 101, 115, 115, 105, 110, 103, 83, 116, 101, 112, 0 };
extern const unsigned char pool_00F4[12]; const unsigned char pool_00F4[12] __attribute__((aligned(2))) = { 99, 117, 114, 114, 101, 110, 116, 84, 105, 109, 101, 0 };
extern const unsigned char pool_0100[15]; const unsigned char pool_0100[15] = { 99, 117, 114, 114, 101, 110, 116, 80, 115, 105, 84, 105, 109, 101, 0 };
extern const unsigned char pool_0110[17]; const unsigned char pool_0110[17] __attribute__((aligned(2))) = { 112, 104, 121, 115, 105, 99, 115, 68, 101, 108, 116, 97, 84, 105, 109, 101, 0 };
extern const unsigned char pool_0124[18]; const unsigned char pool_0124[18] __attribute__((aligned(4))) = { 115, 105, 109, 117, 108, 97, 116, 101, 85, 110, 116, 105, 108, 84, 105, 109, 101, 0 };
extern const unsigned char pool_0138[19]; const unsigned char pool_0138[19] __attribute__((aligned(4))) = { 102, 114, 97, 109, 101, 77, 97, 114, 107, 101, 114, 80, 115, 105, 83, 110, 97, 112, 0 };
extern const unsigned char pool_014C[19]; const unsigned char pool_014C[19] __attribute__((aligned(2))) = { 112, 114, 101, 118, 105, 111, 117, 115, 83, 116, 101, 112, 82, 101, 115, 117, 108, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpSimulation");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__13hkpSimulation[];

// 0x803CEC2C, size 0x20, finishLoadedObjecthkpSimulation
extern "C" void finishLoadedObjecthkpSimulation__FPv(void *a1) {
    if (!a1) {
        return;
    }
    *(unsigned short *)((char *)a1 + 0x6) = 1;
    *(int *)a1 = (int)__vt__13hkpSimulation;
}

// 0x803CEC4C, size 0x14, cleanupLoadedObjecthkpSimulation
extern "C" void cleanupLoadedObjecthkpSimulation__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803CEC60, size 0x3C, getVtablehkpSimulation
extern "C" void *getVtablehkpSimulation__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x30]; } u;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) {
        *(short *)(p + 0x6) = 1;
        *(int *)p = (int)__vt__13hkpSimulation;
    }
    return u.ptr;
}

// 0x803CEC9C, size 0xB8, TODO: __sinit_\hkpSimulationClass_cpp
