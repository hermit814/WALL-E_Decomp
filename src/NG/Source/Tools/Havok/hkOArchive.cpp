// hkOArchive.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[20]; const unsigned char pool_0000[20] = { 104, 107, 65, 114, 114, 97, 121, 83, 116, 114, 101, 97, 109, 87, 114, 105, 116, 101, 114, 0 };
extern const unsigned char pool_0014[11]; const unsigned char pool_0014[11] = { 104, 107, 79, 65, 114, 99, 104, 105, 118, 101, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void writeArrayGeneric__10hkOArchiveFPCvii(void *a0, const void *a1, int a2, int a3);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_0_4_0730 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *, int); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
extern "C" void *__ct__22hkBufferedStreamWriterFPvi6hkBool(void *, void *, int, hkBool);
extern "C" int __vt__10hkOArchive[];
extern "C" int __vt__19hkArrayStreamWriter[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
struct VObj_0_4_824D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(const void *, int); };
#endif

// 0x8034F174, size 0x3C, hkOArchive::constructor
extern "C" void *__ct__10hkOArchiveFP14hkStreamWriter6hkBool(void *a0, void *a1, const hkBool a2) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)a0 = (int)__vt__10hkOArchive;
    *(void **)((char *)a0 + 0x8) = a1;
    *(unsigned char *)((char *)a0 + 0xc) = a2.m_bool;
    if (*(unsigned short *)((char *)a1 + 0x4)) {
        *(unsigned short *)((char *)a1 + 0x6) = *(short *)((char *)a1 + 0x6) + 1;
        return a0;
    }
    return a0;
}

// 0x8034F1B0, size 0xA0, hkOArchive::constructor
extern "C" void *__ct__10hkOArchiveFPvi6hkBool(void *a0, void *a1, int a2, const hkBool a3) {
    hkBool tmp1;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)a0 = (int)__vt__10hkOArchive;
    *(unsigned char *)((char *)a0 + 0xc) = a3.m_bool;
    int t3 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 28, 26);
    *(unsigned short *)((char *)t3 + 0x4) = 28;
    void *v2;
    if (t3) {
        tmp1.m_bool = 0;
        v2 = __ct__22hkBufferedStreamWriterFPvi6hkBool((void *)t3, a1, a2, tmp1);
    } else {
        v2 = (void *)t3;
    }
    *(void **)((char *)a0 + 0x8) = v2;
    return a0;
}

// 0x8034F250, size 0xB0, hkOArchive::destructor
extern "C" void *__dt__10hkOArchiveFv(void *self, int a1) {
    if (self) {
        int t1 = *(int *)((char *)self + 0x8);
        *(int *)self = (int)__vt__10hkOArchive;
        if (*(unsigned short *)((char *)t1 + 0x4)) {
            int t2 = *(short *)((char *)t1 + 0x6) - 1;
            *(unsigned short *)((char *)t1 + 0x6) = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 26);
        }
    }
    return self;
}

// 0x8034F300, size 0x3C, hkOArchive::write8
extern "C" void write8__10hkOArchiveFSc(void *a0, signed char a1) {
    int tmp1;
    *((unsigned char *)&tmp1) = a1;
    ((VObj_0_4_0730 *)*(int *)((char *)a0 + 0x8))->f4(&tmp1, 1);
}

// 0x8034F33C, size 0x30, hkOArchive::write16
extern "C" void write16__10hkOArchiveFs(void *a0, short a1) {
    int tmp1;
    *((unsigned short *)&tmp1) = a1;
    writeArrayGeneric__10hkOArchiveFPCvii(a0, &tmp1, 2, 1);
}

// 0x8034F36C, size 0x30, hkOArchive::write16u
extern "C" void write16u__10hkOArchiveFUs(void *a0, unsigned short a1) {
    int tmp1;
    *((unsigned short *)&tmp1) = a1;
    writeArrayGeneric__10hkOArchiveFPCvii(a0, &tmp1, 2, 1);
}

// 0x8034F39C, size 0x30, hkOArchive::write32
extern "C" void write32__10hkOArchiveFi(void *a0, int a1) {
    int tmp1;
    tmp1 = a1;
    writeArrayGeneric__10hkOArchiveFPCvii(a0, &tmp1, 4, 1);
}

// 0x8034F3CC, size 0x30, hkOArchive::write32u
extern "C" void write32u__10hkOArchiveFUi(void *a0, unsigned int a1) {
    int tmp1;
    tmp1 = a1;
    writeArrayGeneric__10hkOArchiveFPCvii(a0, &tmp1, 4, 1);
}

#ifdef NON_MATCHING
// 0x8034F3FC, size 0x498, hkOArchive::writeArrayGeneric. Compiles, but does not match the original code.
extern "C" void writeArrayGeneric__10hkOArchiveFPCvii(void *a0, const void *a1, int a2, int a3) {
    int tmp1[129];
    if ((signed char)(*(char *)((char *)a0 + 0xc) == 0)) {
        ((VObj_0_4_824D *)*(void **)((char *)a0 + 0x8))->f4(a1, a3 * a2);
        return;
    }
    int v2;
    int v3 = 512;
    const void *v4 = a1;
    int v5 = v3 / a2;
    for (v2 = a2 * a3; v2 > 0; v2 -= v3) {
        if (v2 < 512) {
            v3 = v2 % 512;
            v5 = v2 % 512 / a2;
        }
        memCpy__8hkStringFPvPCvi(tmp1, v4, v3);
        switch (a2) {
        case 2: {
            int *v6 = tmp1;
            int v7 = 0;
            if (v5 > 0) {
                if (v5 > 8) {
                    int v8 = 0;
                    if (v5 >= 0 && v5 <= 0x7ffffffe) {
                        v8 = 1;
                    }
                    if (v8 && v5 - 8 > 0) {
                        int i;
                        for (i = 0; i < (int)((unsigned int)(v5 - 8 + 7) >> 3); i++) {
                            v7 += 8;
                            *(unsigned char *)v6 = *(unsigned char *)((char *)v6 + 0x1);
                            *(unsigned char *)((char *)v6 + 0x1) = *(unsigned char *)v6;
                            *(unsigned char *)((char *)v6 + 0x2) = *(unsigned char *)((char *)v6 + 0x3);
                            *(unsigned char *)((char *)v6 + 0x3) = *(unsigned char *)((char *)v6 + 0x2);
                            *(unsigned char *)((char *)v6 + 0x4) = *(unsigned char *)((char *)v6 + 0x5);
                            *(unsigned char *)((char *)v6 + 0x5) = *(unsigned char *)((char *)v6 + 0x4);
                            *(unsigned char *)((char *)v6 + 0x6) = *(unsigned char *)((char *)v6 + 0x7);
                            *(unsigned char *)((char *)v6 + 0x7) = *(unsigned char *)((char *)v6 + 0x6);
                            *(unsigned char *)((char *)v6 + 0x8) = *(unsigned char *)((char *)v6 + 0x9);
                            *(unsigned char *)((char *)v6 + 0x9) = *(unsigned char *)((char *)v6 + 0x8);
                            *(unsigned char *)((char *)v6 + 0xa) = *(unsigned char *)((char *)v6 + 0xb);
                            *(unsigned char *)((char *)v6 + 0xb) = *(unsigned char *)((char *)v6 + 0xa);
                            *(unsigned char *)((char *)v6 + 0xc) = *(unsigned char *)((char *)v6 + 0xd);
                            *(unsigned char *)((char *)v6 + 0xd) = *(unsigned char *)((char *)v6 + 0xc);
                            *(unsigned char *)((char *)v6 + 0xe) = *(unsigned char *)((char *)v6 + 0xf);
                            *(unsigned char *)((char *)v6 + 0xf) = *(unsigned char *)((char *)v6 + 0xe);
                            v6 += 4;
                        }
                    }
                }
                if (v7 < v5) {
                    int i1;
                    for (i1 = 0; i1 < v5 - v7; i1++) {
                        v7++;
                        *(unsigned char *)v6 = *(unsigned char *)((char *)v6 + 0x1);
                        *(unsigned char *)((char *)v6 + 0x1) = *(unsigned char *)v6;
                        v6 = (int *)((char *)v6 + 0x2);
                    }
                }
            }
            break;
        }
        case 4: {
            int *v9 = tmp1;
            int v10 = 0;
            if (v5 > 0) {
                if (v5 > 8) {
                    int v11 = 0;
                    if (v5 >= 0 && v5 <= 0x7ffffffe) {
                        v11 = 1;
                    }
                    if (v11 && v5 - 8 > 0) {
                        int i2;
                        for (i2 = 0; i2 < (int)((unsigned int)(v5 - 8 + 7) >> 3); i2++) {
                            v10 += 8;
                            *(unsigned char *)v9 = *(unsigned char *)((char *)v9 + 0x3);
                            *(unsigned char *)((char *)v9 + 0x3) = *(unsigned char *)v9;
                            *(unsigned char *)((char *)v9 + 0x1) = *(unsigned char *)((char *)v9 + 0x2);
                            *(unsigned char *)((char *)v9 + 0x2) = *(unsigned char *)((char *)v9 + 0x1);
                            *(unsigned char *)((char *)v9 + 0x4) = *(unsigned char *)((char *)v9 + 0x7);
                            *(unsigned char *)((char *)v9 + 0x7) = *(unsigned char *)((char *)v9 + 0x4);
                            *(unsigned char *)((char *)v9 + 0x5) = *(unsigned char *)((char *)v9 + 0x6);
                            *(unsigned char *)((char *)v9 + 0x6) = *(unsigned char *)((char *)v9 + 0x5);
                            *(unsigned char *)((char *)v9 + 0x8) = *(unsigned char *)((char *)v9 + 0xb);
                            *(unsigned char *)((char *)v9 + 0xb) = *(unsigned char *)((char *)v9 + 0x8);
                            *(unsigned char *)((char *)v9 + 0x9) = *(unsigned char *)((char *)v9 + 0xa);
                            *(unsigned char *)((char *)v9 + 0xa) = *(unsigned char *)((char *)v9 + 0x9);
                            *(unsigned char *)((char *)v9 + 0xc) = *(unsigned char *)((char *)v9 + 0xf);
                            *(unsigned char *)((char *)v9 + 0xf) = *(unsigned char *)((char *)v9 + 0xc);
                            *(unsigned char *)((char *)v9 + 0xd) = *(unsigned char *)((char *)v9 + 0xe);
                            *(unsigned char *)((char *)v9 + 0xe) = *(unsigned char *)((char *)v9 + 0xd);
                            *(unsigned char *)((char *)v9 + 0x10) = *(unsigned char *)((char *)v9 + 0x13);
                            *(unsigned char *)((char *)v9 + 0x13) = *(unsigned char *)((char *)v9 + 0x10);
                            *(unsigned char *)((char *)v9 + 0x11) = *(unsigned char *)((char *)v9 + 0x12);
                            *(unsigned char *)((char *)v9 + 0x12) = *(unsigned char *)((char *)v9 + 0x11);
                            *(unsigned char *)((char *)v9 + 0x14) = *(unsigned char *)((char *)v9 + 0x17);
                            *(unsigned char *)((char *)v9 + 0x17) = *(unsigned char *)((char *)v9 + 0x14);
                            *(unsigned char *)((char *)v9 + 0x15) = *(unsigned char *)((char *)v9 + 0x16);
                            *(unsigned char *)((char *)v9 + 0x16) = *(unsigned char *)((char *)v9 + 0x15);
                            *(unsigned char *)((char *)v9 + 0x18) = *(unsigned char *)((char *)v9 + 0x1b);
                            *(unsigned char *)((char *)v9 + 0x1b) = *(unsigned char *)((char *)v9 + 0x18);
                            *(unsigned char *)((char *)v9 + 0x19) = *(unsigned char *)((char *)v9 + 0x1a);
                            *(unsigned char *)((char *)v9 + 0x1a) = *(unsigned char *)((char *)v9 + 0x19);
                            *(unsigned char *)((char *)v9 + 0x1c) = *(unsigned char *)((char *)v9 + 0x1f);
                            *(unsigned char *)((char *)v9 + 0x1f) = *(unsigned char *)((char *)v9 + 0x1c);
                            *(unsigned char *)((char *)v9 + 0x1d) = *(unsigned char *)((char *)v9 + 0x1e);
                            *(unsigned char *)((char *)v9 + 0x1e) = *(unsigned char *)((char *)v9 + 0x1d);
                            v9 += 8;
                        }
                    }
                }
                if (v10 < v5) {
                    int i3;
                    for (i3 = 0; i3 < v5 - v10; i3++) {
                        v10++;
                        *(unsigned char *)v9 = *(unsigned char *)((char *)v9 + 0x3);
                        *(unsigned char *)((char *)v9 + 0x3) = *(unsigned char *)v9;
                        *(unsigned char *)((char *)v9 + 0x1) = *(unsigned char *)((char *)v9 + 0x2);
                        *(unsigned char *)((char *)v9 + 0x2) = *(unsigned char *)((char *)v9 + 0x1);
                        v9++;
                    }
                }
            }
            break;
        }
        case 8: {
            int v12 = v5;
            int *v13 = tmp1;
            if (v5 > 0) {
                if ((unsigned int)v5 >> 1) {
                    int i4;
                    for (i4 = 0; i4 < (int)((unsigned int)v5 >> 1); i4++) {
                        *(unsigned char *)v13 = *(unsigned char *)((char *)v13 + 0x7);
                        *(unsigned char *)((char *)v13 + 0x7) = *(unsigned char *)v13;
                        *(unsigned char *)((char *)v13 + 0x1) = *(unsigned char *)((char *)v13 + 0x6);
                        *(unsigned char *)((char *)v13 + 0x6) = *(unsigned char *)((char *)v13 + 0x1);
                        *(unsigned char *)((char *)v13 + 0x2) = *(unsigned char *)((char *)v13 + 0x5);
                        *(unsigned char *)((char *)v13 + 0x5) = *(unsigned char *)((char *)v13 + 0x2);
                        *(unsigned char *)((char *)v13 + 0x3) = *(unsigned char *)((char *)v13 + 0x4);
                        *(unsigned char *)((char *)v13 + 0x4) = *(unsigned char *)((char *)v13 + 0x3);
                        *(unsigned char *)((char *)v13 + 0x8) = *(unsigned char *)((char *)v13 + 0xf);
                        *(unsigned char *)((char *)v13 + 0xf) = *(unsigned char *)((char *)v13 + 0x8);
                        *(unsigned char *)((char *)v13 + 0x9) = *(unsigned char *)((char *)v13 + 0xe);
                        *(unsigned char *)((char *)v13 + 0xe) = *(unsigned char *)((char *)v13 + 0x9);
                        *(unsigned char *)((char *)v13 + 0xa) = *(unsigned char *)((char *)v13 + 0xd);
                        *(unsigned char *)((char *)v13 + 0xd) = *(unsigned char *)((char *)v13 + 0xa);
                        *(unsigned char *)((char *)v13 + 0xb) = *(unsigned char *)((char *)v13 + 0xc);
                        *(unsigned char *)((char *)v13 + 0xc) = *(unsigned char *)((char *)v13 + 0xb);
                        v13 += 4;
                    }
                    v12 = v5 & 1;
                    if (v5 & 1) {
                        int i5;
                        for (i5 = 0; i5 < v12; i5++) {
                            *(unsigned char *)v13 = *(unsigned char *)((char *)v13 + 0x7);
                            *(unsigned char *)((char *)v13 + 0x7) = *(unsigned char *)v13;
                            *(unsigned char *)((char *)v13 + 0x1) = *(unsigned char *)((char *)v13 + 0x6);
                            *(unsigned char *)((char *)v13 + 0x6) = *(unsigned char *)((char *)v13 + 0x1);
                            *(unsigned char *)((char *)v13 + 0x2) = *(unsigned char *)((char *)v13 + 0x5);
                            *(unsigned char *)((char *)v13 + 0x5) = *(unsigned char *)((char *)v13 + 0x2);
                            *(unsigned char *)((char *)v13 + 0x3) = *(unsigned char *)((char *)v13 + 0x4);
                            *(unsigned char *)((char *)v13 + 0x4) = *(unsigned char *)((char *)v13 + 0x3);
                            v13 += 2;
                        }
                    }
                } else {
                    int i6;
                    for (i6 = 0; i6 < v12; i6++) {
                        *(unsigned char *)v13 = *(unsigned char *)((char *)v13 + 0x7);
                        *(unsigned char *)((char *)v13 + 0x7) = *(unsigned char *)v13;
                        *(unsigned char *)((char *)v13 + 0x1) = *(unsigned char *)((char *)v13 + 0x6);
                        *(unsigned char *)((char *)v13 + 0x6) = *(unsigned char *)((char *)v13 + 0x1);
                        *(unsigned char *)((char *)v13 + 0x2) = *(unsigned char *)((char *)v13 + 0x5);
                        *(unsigned char *)((char *)v13 + 0x5) = *(unsigned char *)((char *)v13 + 0x2);
                        *(unsigned char *)((char *)v13 + 0x3) = *(unsigned char *)((char *)v13 + 0x4);
                        *(unsigned char *)((char *)v13 + 0x4) = *(unsigned char *)((char *)v13 + 0x3);
                        v13 += 2;
                    }
                }
            }
            break;
        }
        }
        ((VObj_0_4_0730 *)*(void **)((char *)a0 + 0x8))->f4(tmp1, v3);
        int v14 = v2 % 512 / a2;
        int v15 = v2 % 512;
        v4 = (const void *)((char *)v4 + v3);
    }
}
#endif

// 0x8034F894, size 0x14, hkOArchive::writeRaw
extern "C" void writeRaw__10hkOArchiveFPCvi(void *self, const void *a1, int a2) {
    ((VObj_0_4_663C *)*(int *)((char *)self + 0x8))->f4();
}

// 0x8034F8A8, size 0x14, hkOArchive::isOk
extern "C" void isOk__10hkOArchiveCFv(void *self) {
    ((VObj_0_3_663C *)*(int *)((char *)self + 0x8))->f3();
}

// 0x8034F8BC, size 0x8, hkOArchive::getStreamWriter
extern "C" int getStreamWriter__10hkOArchiveFv(void *self) {
    return *(int *)((char *)self + 0x8);
}

// 0x8034F8C4, size 0x8, hkArrayStreamWriter::tell
extern "C" int tell__19hkArrayStreamWriterCFv(void *self) {
    return *(int *)((char *)self + 0xc);
}

#ifdef NON_MATCHING
// 0x8034F8CC, size 0x27C, hkArrayStreamWriter::seek. Compiles, but does not match the original code.
extern "C" int seek__19hkArrayStreamWriterFiQ214hkStreamWriter10SeekWhence(void *a0, int a1, int a2) {
    int v1 = *(int *)((char *)a0 + 0xc);
    switch (a2) {
    case 0: {
        v1 = a1;
        break;
    }
    case 1:
        v1 += a1;
        break;
    case 2: {
        v1 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x4) - a1;
        break;
    }
    }
    if (v1 >= 0) {
        void *t1 = *(void **)((char *)a0 + 0x8);
        if (v1 > *(int *)((char *)t1 + 0x4)) {
            int v2 = *(int *)((char *)t1 + 0x4);
            int v3 = v1 + 1;
            if (v3 > v2) {
                if ((*(int *)((char *)t1 + 0x8) & 0x3fffffff) < v3) {
                    if (v3 < (*(int *)((char *)t1 + 0x8) & 0x3fffffff) << 1) {
                        v3 = (*(int *)((char *)t1 + 0x8) & 0x3fffffff) << 1;
                    }
                    _reserve__11hkArrayUtilFPvii(t1, v3, 1);
                }
                if (v2 < v1 + 1) {
                    if (v1 + 1 - v2 > 8) {
                        int v4 = 0;
                        int v5 = 0;
                        int v6 = 0;
                        int v7 = 0;
                        if (v2 <= v1 + 1 && v1 + 1 <= 0x7ffffffe) {
                            v7 = 1;
                        }
                        if (v7 && v2 <= 0x7ffffffe) {
                            v6 = 1;
                        }
                        if (v6 && (unsigned int)v2 != 0x80000000) {
                            v5 = 1;
                        }
                        if (v5) {
                            int v8 = 1;
                            if (((v1 + 1) & 0x80000000) == (-v2 & 0x80000000) && ((v1 + 1) & 0x80000000) != ((v1 + 1 - v2) & 0x80000000)) {
                                v8 = 0;
                            }
                            if (v8) {
                                v4 = 1;
                            }
                        }
                        if (v4 && v2 < v1 - 7) {
                            int i;
                            void *v9;
                            for (i = 0; i < (int)((unsigned int)(v1 - 7 + 7 - v2) >> 3); i++) {
                                (*(unsigned char **)t1)[v2] = ""[0];
                                *(unsigned char *)((char *)(*(int *)t1 + v2) + 0x1) = ""[0];
                                *(unsigned char *)((char *)(*(int *)t1 + v2) + 0x2) = ""[0];
                                *(unsigned char *)((char *)(*(int *)t1 + v2) + 0x3) = ""[0];
                                *(unsigned char *)((char *)(*(int *)t1 + v2) + 0x4) = ""[0];
                                *(unsigned char *)((char *)(*(int *)t1 + v2) + 0x5) = ""[0];
                                *(unsigned char *)((char *)(*(int *)t1 + v2) + 0x6) = ""[0];
                                v9 = (void *)(*(int *)t1 + v2);
                                v2 += 8;
                                *(unsigned char *)((char *)v9 + 0x7) = ""[0];
                            }
                        }
                    }
                    int i1;
                    for (i1 = 0; i1 < v1 + 1 - v2; i1++) {
                        (*(unsigned char **)t1)[v2] = ""[0];
                        v2++;
                    }
                }
            }
            *(int *)((char *)t1 + 0x4) = v1 + 1;
            *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x4) = v1;
        }
        *(int *)((char *)a0 + 0xc) = v1;
        return 0;
    }
    return 1;
}
#endif

// 0x8034FB48, size 0x8, hkArrayStreamWriter::seekTellSupported
extern "C" int seekTellSupported__19hkArrayStreamWriterCFv(void *self) {
    return 0x1000000;
}

// 0x8034FB50, size 0x8, hkArrayStreamWriter::isOk
extern "C" int isOk__19hkArrayStreamWriterCFv(void *self) {
    return 0x1000000;
}

// 0x8034FB58, size 0xFC, hkArrayStreamWriter::write
extern "C" int write__19hkArrayStreamWriterFPCvi(void *self, const void *a1, int a2) {
    int t1 = *(int *)((char *)self + 0x8);
    int t2 = *(int *)((char *)t1 + 0x4);
    int t3 = t2 - *(int *)((char *)self + 0xc);
    if (a2 > t3) {
        int t4 = a2 + t2 - t3;
        int t5 = *(int *)((char *)t1 + 0x8) & 0x3fffffff;
        int t6 = t4 + 1;
        if (t5 < t6) {
            int t7 = t5 << 1;
            int v1;
            if (t6 < t7) {
                v1 = t7;
            } else {
                v1 = t6;
            }
            _reserve__11hkArrayUtilFPvii((void *)t1, v1, 1);
        }
        *(int *)((char *)*(int *)((char *)self + 0x8) + 0x4) = t4;
        *(unsigned char *)((char *)*(int *)*(int *)((char *)self + 0x8) + t4) = 0;
    } else {
        if ((*(int *)((char *)t1 + 0x8) & 0x3fffffff) > t2) {
            *(unsigned char *)((char *)*(int *)t1 + t2) = 0;
        }
    }
    memCpy__8hkStringFPvPCvi((void *)(*(int *)*(int *)((char *)self + 0x8) + *(int *)((char *)self + 0xc)), a1, a2);
    *(int *)((char *)self + 0xc) = *(int *)((char *)self + 0xc) + a2;
    return a2;
}

// 0x8034FC54, size 0x80, hkArrayStreamWriter::clear
extern "C" int clear__19hkArrayStreamWriterFv(void *self) {
    *(int *)((char *)*(int *)((char *)self + 0x8) + 0x4) = 0;
    *(int *)((char *)self + 0xc) = 0;
    int t1 = *(int *)((char *)self + 0x8);
    int t2 = *(int *)((char *)t1 + 0x4) + 1;
    int t3 = *(int *)((char *)t1 + 0x8) & 0x3fffffff;
    if (t3 < t2) {
        int t4 = t3 << 1;
        int v1;
        if (t2 < t4) {
            v1 = t4;
        } else {
            v1 = t2;
        }
        _reserve__11hkArrayUtilFPvii((void *)t1, v1, 1);
    }
    int t5 = *(int *)*(int *)((char *)self + 0x8);
    *(unsigned char *)((char *)t5 + *(int *)((char *)*(int *)((char *)self + 0x8) + 0x4)) = 0;
    return t5;
}

// 0x8034FCD4, size 0x224, hkArrayStreamWriter::destructor
extern "C" void *__dt__19hkArrayStreamWriterFv(void *a0, int a1) {
    void *v1 = a0;
    if (a0) {
        *(int *)a0 = (int)__vt__19hkArrayStreamWriter;
        if (!*(int *)((char *)a0 + 0x10)) {
            int t1 = *(int *)((char *)a0 + 0x8);
            hkArrayDtor<1, 1>((void *)t1);
        }
        hkBaseDtor(v1);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, *(unsigned short *)((char *)v1 + 0x4), 26);
        }
    }
    return v1;
}
