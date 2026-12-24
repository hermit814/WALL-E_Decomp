// hkpMeshShapeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[16]; const unsigned char pool_0000[16] = { 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 86, 65, 76, 73, 68, 0 };
extern const unsigned char pool_0010[14]; const unsigned char pool_0010[14] = { 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 84, 49, 54, 0 };
extern const unsigned char pool_0020[14]; const unsigned char pool_0020[14] __attribute__((aligned(4))) = { 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 84, 51, 50, 0 };
extern const unsigned char pool_0030[15]; const unsigned char pool_0030[15] __attribute__((aligned(4))) = { 73, 78, 68, 73, 67, 69, 83, 95, 77, 65, 88, 95, 73, 68, 0 };
extern const unsigned char pool_0040[32]; const unsigned char pool_0040[32] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0 };
extern const unsigned char pool_0060[25]; const unsigned char pool_0060[25] = { 77, 65, 84, 69, 82, 73, 65, 76, 95, 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 86, 65, 76, 73, 68, 0 };
extern const unsigned char pool_007C[22]; const unsigned char pool_007C[22] __attribute__((aligned(4))) = { 77, 65, 84, 69, 82, 73, 65, 76, 95, 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 84, 56, 0 };
extern const unsigned char pool_0094[23]; const unsigned char pool_0094[23] __attribute__((aligned(4))) = { 77, 65, 84, 69, 82, 73, 65, 76, 95, 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 84, 49, 54, 0 };
extern const unsigned char pool_00B0[24]; const unsigned char pool_00B0[24] __attribute__((aligned(8))) = { 77, 65, 84, 69, 82, 73, 65, 76, 95, 73, 78, 68, 73, 67, 69, 83, 95, 77, 65, 88, 95, 73, 68, 0 };
extern const unsigned char pool_00C8[32]; const unsigned char pool_00C8[32] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0 };
extern const unsigned char pool_00E8[18]; const unsigned char pool_00E8[18] = { 73, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_00FC[26]; const unsigned char pool_00FC[26] __attribute__((aligned(4))) = { 77, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0118[40]; const unsigned char pool_0118[40] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0140[11]; const unsigned char pool_0140[11] = { 118, 101, 114, 116, 101, 120, 66, 97, 115, 101, 0 };
extern const unsigned char pool_014C[15]; const unsigned char pool_014C[15] __attribute__((aligned(2))) = { 118, 101, 114, 116, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_015C[12]; const unsigned char pool_015C[12] __attribute__((aligned(2))) = { 110, 117, 109, 86, 101, 114, 116, 105, 99, 101, 115, 0 };
extern const unsigned char pool_0168[10]; const unsigned char pool_0168[10] = { 105, 110, 100, 101, 120, 66, 97, 115, 101, 0 };
extern const unsigned char pool_0174[13]; const unsigned char pool_0174[13] __attribute__((aligned(4))) = { 115, 116, 114, 105, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0184[26]; const unsigned char pool_0184[26] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_01A0[14]; const unsigned char pool_01A0[14] __attribute__((aligned(4))) = { 105, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_01B0[23]; const unsigned char pool_01B0[23] __attribute__((aligned(4))) = { 102, 108, 105, 112, 65, 108, 116, 101, 114, 110, 97, 116, 101, 84, 114, 105, 97, 110, 103, 108, 101, 115, 0 };
extern const unsigned char pool_01C8[13]; const unsigned char pool_01C8[13] __attribute__((aligned(2))) = { 110, 117, 109, 84, 114, 105, 97, 110, 103, 108, 101, 115, 0 };
extern const unsigned char pool_01D8[18]; const unsigned char pool_01D8[18] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 101, 120, 66, 97, 115, 101, 0 };
extern const unsigned char pool_01EC[22]; const unsigned char pool_01EC[22] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_0204[13]; const unsigned char pool_0204[13] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 66, 97, 115, 101, 0 };
extern const unsigned char pool_0214[17]; const unsigned char pool_0214[17] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_0228[13]; const unsigned char pool_0228[13] __attribute__((aligned(4))) = { 110, 117, 109, 77, 97, 116, 101, 114, 105, 97, 108, 115, 0 };
extern const unsigned char pool_0238[15]; const unsigned char pool_0238[15] __attribute__((aligned(4))) = { 116, 114, 105, 97, 110, 103, 108, 101, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_0248[64]; const unsigned char pool_0248[64] __attribute__((aligned(2))) = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 60, 255, 255, 255, 255 };
extern const unsigned char pool_0288[8]; const unsigned char pool_0288[8] = { 115, 99, 97, 108, 105, 110, 103, 0 };
extern const unsigned char pool_0290[23]; const unsigned char pool_0290[23] = { 110, 117, 109, 66, 105, 116, 115, 70, 111, 114, 83, 117, 98, 112, 97, 114, 116, 73, 110, 100, 101, 120, 0 };
extern const unsigned char pool_02A8[9]; const unsigned char pool_02A8[9] __attribute__((aligned(2))) = { 115, 117, 98, 112, 97, 114, 116, 115, 0 };
extern const unsigned char pool_02B4[12]; const unsigned char pool_02B4[12] __attribute__((aligned(4))) = { 119, 101, 108, 100, 105, 110, 103, 73, 110, 102, 111, 0 };
extern const unsigned char pool_02C0[12]; const unsigned char pool_02C0[12] = { 119, 101, 108, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_02CC[7]; const unsigned char pool_02CC[7] = { 114, 97, 100, 105, 117, 115, 0 };
extern const unsigned char pool_02D4[4]; const unsigned char pool_02D4[4] __attribute__((aligned(2))) = { 112, 97, 100, 0 };
extern const unsigned char pool_02D8[32]; const unsigned char pool_02D8[32] = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 28, 255, 255, 255, 255, 255, 255, 255, 255, 6, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpMeshShapeSubpart");
    pool_use_string("hkpMeshShape");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__12hkpMeshShapeF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };

// 0x803818A4, size 0x4, cleanupLoadedObjecthkpMeshShapeSubpart
extern "C" void cleanupLoadedObjecthkpMeshShapeSubpart__FPv(void *a1) {
}

// 0x803818A8, size 0x34, finishLoadedObjecthkpMeshShape
extern "C" void finishLoadedObjecthkpMeshShape__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__12hkpMeshShapeF24hkFinishLoadedObjectFlag(p, f);
}

// 0x803818DC, size 0x14, cleanupLoadedObjecthkpMeshShape
extern "C" void cleanupLoadedObjecthkpMeshShape__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803818F0, size 0x48, getVtablehkpMeshShape
extern "C" void *getVtablehkpMeshShape__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x60]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__12hkpMeshShapeF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x80381938, size 0x130, TODO: __sinit_\hkpMeshShapeClass_cpp
