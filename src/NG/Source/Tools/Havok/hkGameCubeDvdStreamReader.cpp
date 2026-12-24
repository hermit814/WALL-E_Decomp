// hkGameCubeDvdStreamReader.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[20]; const unsigned char pool_0000[20] = { 104, 107, 71, 97, 109, 101, 67, 117, 98, 101, 68, 118, 100, 82, 101, 97, 100, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
struct VObj_0_10_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, int); };
struct VObj_0_11_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual int f11(); };
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_4_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(void *, int); };
struct VObj_0_9_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
extern "C" int __vt__19hkGameCubeDvdReader[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
struct VObj_0_0_E649 { virtual int f0(int, int, int); };
extern "C" int DVDClose(void *);
extern "C" int DVDConvertPathToEntrynum(const char *);
extern "C" int DVDFastOpen(int, void *);
extern "C" int DVDReadPrio(void *, int, int, int, int);
extern "C" void *__ct__20hkMemoryStreamReaderFPCviQ220hkMemoryStreamReader10MemoryType(void *, const void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#endif

#ifdef NON_MATCHING
// 0x8034C254, size 0x128, hkGameCubeDvdReader::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__19hkGameCubeDvdReaderFPCc(void *a0, const char *a1) {
    int tmp1[18];
    int v2 = 0;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)a0 = (int)__vt__19hkGameCubeDvdReader;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = 0;
    int t1 = DVDConvertPathToEntrynum(a1);
    if (t1 != -1) {
        if (DVDFastOpen(t1, tmp1) == 1) {
            int t2 = tmp1[13];
            hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
            int t4 = (t2 + 31) & 0xffffffe0;
            int t5 = ((VObj_0_0_E649 *)t3)->f0(32, t4, 19);
            *(int *)((char *)a0 + 0x8) = t5;
            if (DVDReadPrio(tmp1, t5, t4, 0, 2) >= 0) {
                v2 = 1;
            }
            DVDClose(tmp1);
        }
    }
    int v3;
    if (v2) {
        hkThreadMemory *t6 = hkThreadMemory__s_threadMemoryInstance;
        int t7 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t6, 28, 26);
        *(unsigned short *)((char *)t7 + 0x4) = 28;
        void *v4;
        if (t7) {
            int t8 = *(int *)((char *)a0 + 0x8);
            v4 = __ct__20hkMemoryStreamReaderFPCviQ220hkMemoryStreamReader10MemoryType((void *)t7, (const void *)t8, v3, 2);
        } else {
            v4 = (void *)t7;
        }
        *(void **)((char *)a0 + 0xc) = v4;
    }
    return a0;
}
#endif

// 0x8034C37C, size 0xB0, hkGameCubeDvdReader::destructor
extern "C" void *__dt__19hkGameCubeDvdReaderFv(void *self, int a1) {
    if (self) {
        void *t1 = *(void **)((char *)self + 0xc);
        *(int *)self = (int)__vt__19hkGameCubeDvdReader;
        if (t1) {
            if (t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
            hkDeallocate((void *)*(int *)((char *)self + 0x8));
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 26);
        }
    }
    return self;
}

// 0x8034C42C, size 0x28, hkGameCubeDvdReader::isOk
extern "C" int isOk__19hkGameCubeDvdReaderCFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0xc);
    if (t1 == 0) {
        return 0;
    }
    return ((VObj_0_3_005A *)t1)->f3();
}

// 0x8034C454, size 0x80, hkGameCubeDvdReader::read
extern "C" int read__19hkGameCubeDvdReaderFPvi(void *a0, void *a1, int a2) {
    if ((signed char)((unsigned int)((VObj_0_3_005A *)a0)->f3() >> 24)) {
        void *t1 = *(void **)((char *)a0 + 0xc);
        return ((VObj_0_4_E327 *)t1)->f4(a1, a2);
    }
    return 0;
}

// 0x8034C4D4, size 0x60, hkGameCubeDvdReader::seekTellSupported
extern "C" int seekTellSupported__19hkGameCubeDvdReaderCFv(void *a0) {
    if ((signed char)((unsigned int)((VObj_0_3_005A *)a0)->f3() >> 24)) {
        void *t1 = *(void **)((char *)a0 + 0xc);
        return ((VObj_0_9_005A *)t1)->f9();
    }
    return 0;
}

// 0x8034C534, size 0x80, hkGameCubeDvdReader::seek
extern "C" int seek__19hkGameCubeDvdReaderFiQ214hkStreamReader10SeekWhence(void *a0, int a1, int a2) {
    if ((signed char)((unsigned int)((VObj_0_3_005A *)a0)->f3() >> 24)) {
        void *t1 = *(void **)((char *)a0 + 0xc);
        return ((VObj_0_10_0600 *)t1)->f10(a1, a2);
    }
    return 1;
}

// 0x8034C5B4, size 0x60, hkGameCubeDvdReader::tell
extern "C" int tell__19hkGameCubeDvdReaderCFv(void *a0) {
    if ((signed char)((unsigned int)((VObj_0_3_005A *)a0)->f3() >> 24)) {
        void *t1 = *(void **)((char *)a0 + 0xc);
        return ((VObj_0_11_005A *)t1)->f11();
    }
    return 0;
}
