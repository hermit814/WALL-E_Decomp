// hkpMoppCodeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[13]; const unsigned char pool_0000[13] = { 111, 114, 105, 103, 83, 104, 97, 112, 101, 75, 101, 121, 0 };
extern const unsigned char pool_0010[18]; const unsigned char pool_0010[18] __attribute__((aligned(4))) = { 114, 101, 105, 110, 100, 101, 120, 101, 100, 83, 104, 97, 112, 101, 75, 101, 121, 0 };
extern const unsigned char pool_0028[48]; const unsigned char pool_0028[48] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0 };
extern const unsigned char pool_0058[29]; const unsigned char pool_0058[29] = { 66, 85, 73, 76, 84, 95, 87, 73, 84, 72, 95, 67, 72, 85, 78, 75, 95, 83, 85, 66, 68, 73, 86, 73, 83, 73, 79, 78, 0 };
extern const unsigned char pool_0078[32]; const unsigned char pool_0078[32] __attribute__((aligned(4))) = { 66, 85, 73, 76, 84, 95, 87, 73, 84, 72, 79, 85, 84, 95, 67, 72, 85, 78, 75, 95, 83, 85, 66, 68, 73, 86, 73, 83, 73, 79, 78, 0 };
extern const unsigned char pool_0098[16]; const unsigned char pool_0098[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_00A8[10]; const unsigned char pool_00A8[10] = { 66, 117, 105, 108, 100, 84, 121, 112, 101, 0 };
extern const unsigned char pool_00B4[20]; const unsigned char pool_00B4[20] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_00C8[7]; const unsigned char pool_00C8[7] = { 111, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_00D0[24]; const unsigned char pool_00D0[24] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_00E8[5]; const unsigned char pool_00E8[5] = { 105, 110, 102, 111, 0 };
extern const unsigned char pool_00F0[5]; const unsigned char pool_00F0[5] __attribute__((aligned(4))) = { 100, 97, 116, 97, 0 };
extern const unsigned char pool_00F8[10]; const unsigned char pool_00F8[10] __attribute__((aligned(4))) = { 98, 117, 105, 108, 100, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0104[13]; const unsigned char pool_0104[13] __attribute__((aligned(4))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpMoppCodeReindexedTerminal");
    pool_use_string("hkpMoppCodeCodeInfo");
    pool_use_string("hkpMoppCode");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__11hkpMoppCode[];

// 0x8042CFB0, size 0x4, cleanupLoadedObjecthkpMoppCodeReindexedTerminal
extern "C" void cleanupLoadedObjecthkpMoppCodeReindexedTerminal__FPv(void *a1) {
}

// 0x8042CFB4, size 0x4, cleanupLoadedObjecthkpMoppCodeCodeInfo
extern "C" void cleanupLoadedObjecthkpMoppCodeCodeInfo__FPv(void *a1) {
}

// 0x8042CFB8, size 0x20, finishLoadedObjecthkpMoppCode
extern "C" void finishLoadedObjecthkpMoppCode__FPv(void *a1) {
    if (!a1) {
        return;
    }
    *(unsigned short *)((char *)a1 + 0x6) = 1;
    *(int *)a1 = (int)__vt__11hkpMoppCode;
}

// 0x8042CFD8, size 0x14, cleanupLoadedObjecthkpMoppCode
extern "C" void cleanupLoadedObjecthkpMoppCode__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x8042CFEC, size 0x3C, getVtablehkpMoppCode
extern "C" void *getVtablehkpMoppCode__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x30]; } u;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) {
        *(short *)(p + 0x6) = 1;
        *(int *)p = (int)__vt__11hkpMoppCode;
    }
    return u.ptr;
}

// 0x8042D028, size 0x18C, TODO: __sinit_\hkpMoppCodeClass_cpp
