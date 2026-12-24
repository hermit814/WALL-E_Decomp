// hkWiiStreamWriter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkWiiStreamWriter_0(volatile float *f, volatile double *d) {
    *f = 5.0f;
}
extern const unsigned char pool_0004[18]; const unsigned char pool_0004[18] = { 104, 107, 87, 105, 105, 83, 116, 114, 101, 97, 109, 87, 114, 105, 116, 101, 114, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Wii file writing error: partial file packet sent");
    pool_use_string("hkWiiStreamWriter.cpp");
}
// Functions and globals defined in other units, or later in this one
extern "C" void close__17hkWiiStreamWriterFv(void *a0);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_4_0730 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *, int); };
extern "C" void *__ct__10hkOArchiveFPvi6hkBool(void *, void *, int, hkBool);
extern "C" void *__dt__10hkOArchiveFv(void *, int);
extern "C" int __vt__17hkWiiStreamWriter[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int write16u__10hkOArchiveFUs(void *, unsigned short);
#ifdef NON_MATCHING
extern "C" void *__ct__10hkIArchiveFPCvi6hkBool(void *, const void *, int, hkBool);
extern "C" void *__dt__10hkIArchiveFv(void *, int);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" int readArrayGeneric__10hkIArchiveFPvii(void *, void *, int, int);
extern "C" int strLen__8hkStringFPCc(const char *);
extern "C" int write32__10hkOArchiveFi(void *, int);
#endif

// 0x8035ACF8, size 0x13C, TODO: __ct__17hkWiiStreamWriterFPCc
// 0x8035AE34, size 0x94, hkWiiStreamWriter::destructor
extern "C" void *__dt__17hkWiiStreamWriterFv(void *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__17hkWiiStreamWriter;
        close__17hkWiiStreamWriterFv(self);
        if (*(void **)((char *)self + 0x8) && *(void **)((char *)self + 0x8)) {
            ((VObj_0_0_E8EA *)*(void **)((char *)self + 0x8))->f0(1);
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 26);
        }
    }
    return self;
}

// 0x8035AEC8, size 0x28, hkWiiStreamWriter::isOk
extern "C" int isOk__17hkWiiStreamWriterCFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x8);
    if (t1 == 0) {
        return 0;
    }
    return ((VObj_0_3_005A *)t1)->f3();
}

#ifdef NON_MATCHING
// 0x8035AEF0, size 0x13C, hkWiiStreamWriter::open. Compiles, but does not match the original code.
extern "C" void open__17hkWiiStreamWriterFPCc(void *a0, const char *a1) {
    int tmp8[2026];
    int tmp7;
    int tmp6;
    int tmp5[4];
    int tmp4[4];
    int tmp3;
    hkBool tmp2;
    hkBool tmp1;
    if ((signed char)((unsigned int)((VObj_0_3_005A *)a0)->f3() >> 24)) {
        tmp2.m_bool = 1;
        __ct__10hkOArchiveFPvi6hkBool(tmp5, &tmp7, 2, tmp2);
        write16u__10hkOArchiveFUs(tmp5, 250);
        int v9 = strLen__8hkStringFPCc(a1) + 1;
        if (v9 > *(int *)((char *)a0 + 0xc)) {
            v9 = *(int *)((char *)a0 + 0xc);
        }
        memCpy__8hkStringFPvPCvi(tmp8, a1, v9);
        ((VObj_0_4_0730 *)((char *)*(void **)((char *)a0 + 0x8) + 0x14))->f4(&tmp7, v9 + 4);
        ((VObj_0_4_0730 *)((char *)*(void **)((char *)a0 + 0x8) + 0x8))->f4(&tmp6, 4);
        tmp1.m_bool = 1;
        __ct__10hkIArchiveFPCvi6hkBool(tmp4, (const void *)((char *)&tmp6 + 0x2), 2, tmp1);
        readArrayGeneric__10hkIArchiveFPvii(tmp4, &tmp3, 2, 1);
        if (*((unsigned short *)&tmp3)) {
            *(unsigned char *)((char *)a0 + 0x10) = 1;
        }
        __dt__10hkIArchiveFv(tmp4, -1);
        __dt__10hkOArchiveFv(tmp5, -1);
    }
}
#endif

// 0x8035B02C, size 0xC0, hkWiiStreamWriter::close
extern "C" void close__17hkWiiStreamWriterFv(void *a0) {
    int v4 = 1;
    if ((signed char)((unsigned int)((VObj_0_3_005A *)a0)->f3() >> 24) && *(unsigned char *)((char *)a0 + 0x10)) {
        v4 = 0;
    }
    if (!v4) {
        hkBool tmp1;
        tmp1.m_bool = 1;
        int tmp2;
        int tmp3[6];
        __ct__10hkOArchiveFPvi6hkBool(tmp3, &tmp2, 2, tmp1);
        write16u__10hkOArchiveFUs(tmp3, 252);
        ((VObj_0_4_0730 *)(*(int *)((char *)a0 + 0x8) + 20))->f4(&tmp2, 2);
        *(unsigned char *)((char *)a0 + 0x10) = 0;
        __dt__10hkOArchiveFv(tmp3, -1);
    }
}

// 0x8035B0EC, size 0x19C, TODO: write__17hkWiiStreamWriterFPCvi
// 0x8035B288, size 0x8, hkWiiStreamWriter::seekTellSupported
extern "C" int seekTellSupported__17hkWiiStreamWriterCFv(void *self) {
    return 0x1000000;
}

#ifdef NON_MATCHING
// 0x8035B290, size 0x1D4, hkWiiStreamWriter::seek. Compiles, but does not match the original code.
extern "C" int seek__17hkWiiStreamWriterFiQ214hkStreamWriter10SeekWhence(void *a0, int a1, int a2) {
    int tmp12[2023];
    int tmp11;
    int tmp10;
    int tmp9[4];
    int tmp8[4];
    int tmp7[4];
    int tmp6[4];
    int tmp5;
    hkBool tmp4;
    hkBool tmp3;
    hkBool tmp2;
    hkBool tmp1;
    int v13 = 1;
    if ((signed char)((unsigned int)((VObj_0_3_005A *)a0)->f3() >> 24) && *(unsigned char *)((char *)a0 + 0x10)) {
        v13 = 0;
    }
    if (v13) {
        return 1;
    }
    tmp4.m_bool = 1;
    __ct__10hkOArchiveFPvi6hkBool(tmp9, &tmp11, 2, tmp4);
    write16u__10hkOArchiveFUs(tmp9, 253);
    tmp3.m_bool = 1;
    __ct__10hkOArchiveFPvi6hkBool(tmp8, (void *)((char *)&tmp11 + 0x2), 2, tmp3);
    write16u__10hkOArchiveFUs(tmp8, (unsigned short)a2);
    tmp2.m_bool = 1;
    __ct__10hkOArchiveFPvi6hkBool(tmp7, tmp12, 4, tmp2);
    write32__10hkOArchiveFi(tmp7, a1);
    ((VObj_0_4_0730 *)((char *)*(void **)((char *)a0 + 0x8) + 0x14))->f4(&tmp11, 8);
    ((VObj_0_4_0730 *)((char *)*(void **)((char *)a0 + 0x8) + 0x8))->f4(&tmp10, 4);
    tmp1.m_bool = 1;
    __ct__10hkIArchiveFPCvi6hkBool(tmp6, (const void *)((char *)&tmp10 + 0x2), 2, tmp1);
    readArrayGeneric__10hkIArchiveFPvii(tmp6, &tmp5, 2, 1);
    if (*((unsigned short *)&tmp5)) {
        __dt__10hkIArchiveFv(tmp6, -1);
        __dt__10hkOArchiveFv(tmp7, -1);
        __dt__10hkOArchiveFv(tmp8, -1);
        __dt__10hkOArchiveFv(tmp9, -1);
        return 0;
    }
    __dt__10hkIArchiveFv(tmp6, -1);
    __dt__10hkOArchiveFv(tmp7, -1);
    __dt__10hkOArchiveFv(tmp8, -1);
    __dt__10hkOArchiveFv(tmp9, -1);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8035B464, size 0x11C, hkWiiStreamWriter::tell. Compiles, but does not match the original code.
extern "C" int tell__17hkWiiStreamWriterCFv(void *a0) {
    int tmp8[2023];
    int tmp7;
    int tmp6[4];
    int tmp5[4];
    int tmp4;
    int tmp3;
    hkBool tmp2;
    hkBool tmp1;
    int v9 = 1;
    if ((signed char)((unsigned int)((VObj_0_3_005A *)a0)->f3() >> 24) && *(unsigned char *)((char *)a0 + 0x10)) {
        v9 = 0;
    }
    if (v9) {
        return 1;
    }
    tmp2.m_bool = 1;
    __ct__10hkOArchiveFPvi6hkBool(tmp6, &tmp3, 2, tmp2);
    write16u__10hkOArchiveFUs(tmp6, 254);
    ((VObj_0_4_0730 *)((char *)*(void **)((char *)a0 + 0x8) + 0x14))->f4(&tmp3, 2);
    ((VObj_0_4_0730 *)((char *)*(void **)((char *)a0 + 0x8) + 0x8))->f4(&tmp7, 8);
    tmp1.m_bool = 1;
    __ct__10hkIArchiveFPCvi6hkBool(tmp5, tmp8, 4, tmp1);
    readArrayGeneric__10hkIArchiveFPvii(tmp5, &tmp4, 4, 1);
    int t1 = tmp4;
    __dt__10hkIArchiveFv(tmp5, -1);
    __dt__10hkOArchiveFv(tmp6, -1);
    return t1;
}
#endif
