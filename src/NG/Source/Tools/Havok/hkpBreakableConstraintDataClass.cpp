// hkpBreakableConstraintDataClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[6]; const unsigned char pool_0000[6] = { 97, 116, 111, 109, 115, 0 };
extern const unsigned char pool_0008[15]; const unsigned char pool_0008[15] __attribute__((aligned(4))) = { 99, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0018[17]; const unsigned char pool_0018[17] __attribute__((aligned(2))) = { 99, 104, 105, 108, 100, 82, 117, 110, 116, 105, 109, 101, 83, 105, 122, 101, 0 };
extern const unsigned char pool_002C[22]; const unsigned char pool_002C[22] __attribute__((aligned(4))) = { 99, 104, 105, 108, 100, 78, 117, 109, 83, 111, 108, 118, 101, 114, 82, 101, 115, 117, 108, 116, 115, 0 };
extern const unsigned char pool_0044[18]; const unsigned char pool_0044[18] __attribute__((aligned(4))) = { 115, 111, 108, 118, 101, 114, 82, 101, 115, 117, 108, 116, 76, 105, 109, 105, 116, 0 };
extern const unsigned char pool_0058[17]; const unsigned char pool_0058[17] __attribute__((aligned(4))) = { 114, 101, 109, 111, 118, 101, 87, 104, 101, 110, 66, 114, 111, 107, 101, 110, 0 };
extern const unsigned char pool_006C[26]; const unsigned char pool_006C[26] __attribute__((aligned(4))) = { 114, 101, 118, 101, 114, 116, 66, 97, 99, 107, 86, 101, 108, 111, 99, 105, 116, 121, 79, 110, 66, 114, 101, 97, 107, 0 };
extern const unsigned char pool_0088[9]; const unsigned char pool_0088[9] __attribute__((aligned(4))) = { 108, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_0098[192]; const unsigned char pool_0098[192] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 40, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpBreakableConstraintData");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__26hkpBreakableConstraintDataF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };

// 0x803B26A4, size 0x34, finishLoadedObjecthkpBreakableConstraintData
extern "C" void finishLoadedObjecthkpBreakableConstraintData__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__26hkpBreakableConstraintDataF24hkFinishLoadedObjectFlag(p, f);
}

// 0x803B26D8, size 0x14, cleanupLoadedObjecthkpBreakableConstraintData
extern "C" void cleanupLoadedObjecthkpBreakableConstraintData__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803B26EC, size 0x48, getVtablehkpBreakableConstraintData
extern "C" void *getVtablehkpBreakableConstraintData__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x30]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__26hkpBreakableConstraintDataF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x803B2734, size 0x9C, TODO: __sinit_\hkpBreakableConstraintDataClass_cpp
