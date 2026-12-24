// hkpEntityClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[14]; const unsigned char pool_0000[14] = { 83, 80, 85, 95, 83, 69, 78, 68, 95, 78, 79, 78, 69, 0 };
extern const unsigned char pool_0010[29]; const unsigned char pool_0010[29] __attribute__((aligned(4))) = { 83, 80, 85, 95, 83, 69, 78, 68, 95, 67, 79, 78, 84, 65, 67, 84, 95, 80, 79, 73, 78, 84, 95, 65, 68, 68, 69, 68, 0 };
extern const unsigned char pool_0030[31]; const unsigned char pool_0030[31] __attribute__((aligned(4))) = { 83, 80, 85, 95, 83, 69, 78, 68, 95, 67, 79, 78, 84, 65, 67, 84, 95, 80, 79, 73, 78, 84, 95, 80, 82, 79, 67, 69, 83, 83, 0 };
extern const unsigned char pool_0050[31]; const unsigned char pool_0050[31] __attribute__((aligned(2))) = { 83, 80, 85, 95, 83, 69, 78, 68, 95, 67, 79, 78, 84, 65, 67, 84, 95, 80, 79, 73, 78, 84, 95, 82, 69, 77, 79, 86, 69, 68, 0 };
extern const unsigned char pool_0070[40]; const unsigned char pool_0070[40] __attribute__((aligned(2))) = { 83, 80, 85, 95, 83, 69, 78, 68, 95, 67, 79, 78, 84, 65, 67, 84, 95, 80, 79, 73, 78, 84, 95, 65, 68, 68, 69, 68, 95, 79, 82, 95, 80, 82, 79, 67, 69, 83, 83, 0 };
extern const unsigned char pool_0098[40]; const unsigned char pool_0098[40] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0 };
extern const unsigned char pool_00C0[32]; const unsigned char pool_00C0[32] = { 83, 112, 117, 67, 111, 108, 108, 105, 115, 105, 111, 110, 67, 97, 108, 108, 98, 97, 99, 107, 69, 118, 101, 110, 116, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_00E0[20]; const unsigned char pool_00E0[20] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_00F4[5]; const unsigned char pool_00F4[5] = { 100, 97, 116, 97, 0 };
extern const unsigned char pool_00FC[5]; const unsigned char pool_00FC[5] __attribute__((aligned(4))) = { 115, 105, 122, 101, 0 };
extern const unsigned char pool_0104[17]; const unsigned char pool_0104[17] __attribute__((aligned(4))) = { 99, 97, 112, 97, 99, 105, 116, 121, 65, 110, 100, 70, 108, 97, 103, 115, 0 };
extern const unsigned char pool_0118[72]; const unsigned char pool_0118[72] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0 };
extern const unsigned char pool_0160[5]; const unsigned char pool_0160[5] = { 117, 116, 105, 108, 0 };
extern const unsigned char pool_0168[9]; const unsigned char pool_0168[9] __attribute__((aligned(4))) = { 99, 97, 112, 97, 99, 105, 116, 121, 0 };
extern const unsigned char pool_0174[12]; const unsigned char pool_0174[12] __attribute__((aligned(4))) = { 101, 118, 101, 110, 116, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_0180[11]; const unsigned char pool_0180[11] = { 117, 115, 101, 114, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_0190[96]; const unsigned char pool_0190[96] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 4, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0 };
extern const unsigned char pool_01F0[20]; const unsigned char pool_01F0[20] = { 97, 99, 116, 105, 118, 97, 116, 105, 111, 110, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0208[16]; const unsigned char pool_0208[16] __attribute__((aligned(8))) = { 101, 110, 116, 105, 116, 121, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0218[48]; const unsigned char pool_0218[48] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 4, 0, 0, 8, 0, 0, 0, 0 };
extern const unsigned char pool_0248[9]; const unsigned char pool_0248[9] = { 109, 97, 116, 101, 114, 105, 97, 108, 0 };
extern const unsigned char pool_0254[18]; const unsigned char pool_0254[18] __attribute__((aligned(4))) = { 98, 114, 101, 97, 107, 79, 102, 102, 80, 97, 114, 116, 115, 85, 116, 105, 108, 0 };
extern const unsigned char pool_0268[11]; const unsigned char pool_0268[11] __attribute__((aligned(4))) = { 115, 111, 108, 118, 101, 114, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0274[13]; const unsigned char pool_0274[13] __attribute__((aligned(2))) = { 115, 116, 111, 114, 97, 103, 101, 73, 110, 100, 101, 120, 0 };
extern const unsigned char pool_0284[28]; const unsigned char pool_0284[28] __attribute__((aligned(4))) = { 112, 114, 111, 99, 101, 115, 115, 67, 111, 110, 116, 97, 99, 116, 67, 97, 108, 108, 98, 97, 99, 107, 68, 101, 108, 97, 121, 0 };
extern const unsigned char pool_02A0[18]; const unsigned char pool_02A0[18] = { 99, 111, 110, 115, 116, 114, 97, 105, 110, 116, 115, 77, 97, 115, 116, 101, 114, 0 };
extern const unsigned char pool_02B4[17]; const unsigned char pool_02B4[17] __attribute__((aligned(4))) = { 99, 111, 110, 115, 116, 114, 97, 105, 110, 116, 115, 83, 108, 97, 118, 101, 0 };
extern const unsigned char pool_02C8[18]; const unsigned char pool_02C8[18] __attribute__((aligned(4))) = { 99, 111, 110, 115, 116, 114, 97, 105, 110, 116, 82, 117, 110, 116, 105, 109, 101, 0 };
extern const unsigned char pool_02DC[17]; const unsigned char pool_02DC[17] __attribute__((aligned(4))) = { 115, 105, 109, 117, 108, 97, 116, 105, 111, 110, 73, 115, 108, 97, 110, 100, 0 };
extern const unsigned char pool_02F0[16]; const unsigned char pool_02F0[16] __attribute__((aligned(4))) = { 97, 117, 116, 111, 82, 101, 109, 111, 118, 101, 76, 101, 118, 101, 108, 0 };
extern const unsigned char pool_0300[37]; const unsigned char pool_0300[37] = { 110, 117, 109, 85, 115, 101, 114, 68, 97, 116, 97, 115, 73, 110, 67, 111, 110, 116, 97, 99, 116, 80, 111, 105, 110, 116, 80, 114, 111, 112, 101, 114, 116, 105, 101, 115, 0 };
extern const unsigned char pool_0328[4]; const unsigned char pool_0328[4] __attribute__((aligned(4))) = { 117, 105, 100, 0 };
extern const unsigned char pool_032C[21]; const unsigned char pool_032C[21] = { 115, 112, 117, 67, 111, 108, 108, 105, 115, 105, 111, 110, 67, 97, 108, 108, 98, 97, 99, 107, 0 };
extern const unsigned char pool_0344[18]; const unsigned char pool_0344[18] __attribute__((aligned(4))) = { 101, 120, 116, 101, 110, 100, 101, 100, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0358[7]; const unsigned char pool_0358[7] __attribute__((aligned(4))) = { 109, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0360[19]; const unsigned char pool_0360[19] __attribute__((aligned(2))) = { 99, 111, 108, 108, 105, 115, 105, 111, 110, 76, 105, 115, 116, 101, 110, 101, 114, 115, 0 };
extern const unsigned char pool_0378[8]; const unsigned char pool_0378[8] __attribute__((aligned(8))) = { 97, 99, 116, 105, 111, 110, 115, 0 };
extern const unsigned char pool_0380[408]; const unsigned char pool_0380[408] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 4, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 4, 0, 0, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 4, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 4, 0, 0, 172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 4, 0, 1, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 4, 0, 1, 248, 0, 0, 0, 0 };
extern const unsigned char pool_0518[72]; const unsigned char pool_0518[72] = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 68, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpEntitySmallArraySerializeOverrideType");
    pool_use_string("hkpEntitySpuCollisionCallback");
    pool_use_string("hkpEntityExtendedListeners");
    pool_use_string("hkpEntity");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__9hkpEntityF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };
#ifdef NON_MATCHING
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

// 0x803BC268, size 0x4, cleanupLoadedObjecthkpEntitySmallArraySerializeOverrideType
extern "C" void cleanupLoadedObjecthkpEntitySmallArraySerializeOverrideType__FPv(void *a1) {
}

// 0x803BC26C, size 0x4, cleanupLoadedObjecthkpEntitySpuCollisionCallback
extern "C" void cleanupLoadedObjecthkpEntitySpuCollisionCallback__FPv(void *a1) {
}

#ifdef NON_MATCHING
// 0x803BC270, size 0x4DC, cleanupLoadedObjecthkpEntityExtendedListeners. Compiles, but does not match the original code.
extern "C" void cleanupLoadedObjecthkpEntityExtendedListeners__FPv(void *a0) {
    if (a0) {
        if (((char *)a0 + 0x8)) {
            if (!(*(unsigned short *)((char *)a0 + 0xe) & 32768)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)a0 + 0x8), (*(unsigned short *)((char *)a0 + 0xe) & 16383) << 2, 23);
            }
            hkDeleteIf<8>((void *)((char *)a0 + 0x8), -1);
        }
        if (a0) {
            if (!(*(unsigned short *)((char *)a0 + 0x6) & 32768)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)a0, (*(unsigned short *)((char *)a0 + 0x6) & 16383) << 2, 23);
            }
            hkDeleteIf<8>(a0, -1);
        }
        hkDeleteIf<16>(a0, -1);
    }
}
#endif

// 0x803BC74C, size 0x34, finishLoadedObjecthkpEntity
extern "C" void finishLoadedObjecthkpEntity__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__9hkpEntityF24hkFinishLoadedObjectFlag(p, f);
}

// 0x803BC780, size 0x14, cleanupLoadedObjecthkpEntity
extern "C" void cleanupLoadedObjecthkpEntity__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803BC794, size 0x48, getVtablehkpEntity
extern "C" void *getVtablehkpEntity__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x200]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__9hkpEntityF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x803BC7DC, size 0x1DC, TODO: __sinit_\hkpEntityClass_cpp
