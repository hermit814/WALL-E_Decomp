// hkBufferedStreamWriter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[23]; const unsigned char pool_0000[23] = { 104, 107, 66, 117, 102, 102, 101, 114, 101, 100, 83, 116, 114, 101, 97, 109, 87, 114, 105, 116, 101, 114, 0 };
extern const unsigned char pool_0018[15]; const unsigned char pool_0018[15] __attribute__((aligned(2))) = { 104, 107, 83, 116, 114, 101, 97, 109, 87, 114, 105, 116, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int flushBuffer__22hkBufferedStreamWriterFv(void *a0);
struct VObj_0_0_E649 { virtual int f0(int, int, int); };
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_4_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int, int); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_0_7_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(int, int); };
struct VObj_0_8_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
extern "C" int __vt__22hkBufferedStreamWriter[];
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
#ifdef NON_MATCHING
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void memSet__8hkStringFPvii(void *, int, int);
#endif

// 0x8034957C, size 0xA8, hkBufferedStreamWriter::constructor
extern "C" void *__ct__22hkBufferedStreamWriterFP14hkStreamWriteri(void *self, void *a1, int a2) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__22hkBufferedStreamWriter;
    *(void **)((char *)self + 0x8) = a1;
    *(unsigned char *)((char *)self + 0x18) = 1;
    if (a1 && *(unsigned short *)((char *)a1 + 0x4)) {
        *(unsigned short *)((char *)a1 + 0x6) = *(short *)((char *)a1 + 0x6) + 1;
    }
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    *(int *)((char *)self + 0xc) = ((VObj_0_0_E649 *)t1)->f0(64, a2, 26);
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = a2;
    return self;
}

#ifdef NON_MATCHING
// 0x80349624, size 0x88, hkBufferedStreamWriter::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__22hkBufferedStreamWriterFPvi6hkBool(void *self, void *a1, int a2, hkBool a3) {
    char t1 = a3.m_bool;
    *(int *)self = (int)__vt__22hkBufferedStreamWriter;
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)((char *)self + 0x8) = 0;
    *(void **)((char *)self + 0xc) = a1;
    *(int *)((char *)self + 0x10) = 0;
    int v1;
    if (t1) {
        v1 = a2 - 1;
    } else {
        v1 = a2;
    }
    char t2 = a3.m_bool;
    *(int *)((char *)self + 0x14) = v1;
    *(unsigned char *)((char *)self + 0x18) = 0;
    if (t2) {
        memSet__8hkStringFPvii(a1, 0, a2);
    }
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x803496AC, size 0xE4, hkBufferedStreamWriter::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__22hkBufferedStreamWriterFv(void *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__22hkBufferedStreamWriter;
        ((void (*)(void *))__vt__22hkBufferedStreamWriter[7])(self);
        void *t1 = *(void **)((char *)self + 0x8);
        if (t1 && *(unsigned short *)((char *)t1 + 0x4)) {
            int t2 = *(short *)((char *)t1 + 0x6) - 1;
            *(unsigned short *)((char *)t1 + 0x6) = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        if (*(char *)((char *)self + 0x18)) {
            hkDeallocate((void *)*(int *)((char *)self + 0xc));
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 26);
        }
    }
    return self;
}
#endif

// 0x80349790, size 0xA0, hkBufferedStreamWriter::flushBuffer
extern "C" int flushBuffer__22hkBufferedStreamWriterFv(void *a0) {
    if (*(int *)((char *)a0 + 0x8)) {
        int t1 = *(int *)((char *)a0 + 0x10);
        int v1 = 0;
        while (v1 < t1) {
            void *t2 = *(void **)((char *)a0 + 0x8);
            int t3 = t1 - v1;
            int t4 = *(int *)((char *)a0 + 0xc) + v1;
            int t5 = ((VObj_0_4_0600 *)t2)->f4(t4, t3);
            v1 += t5;
            if (!t5) {
                return v1;
            }
        }
        *(int *)((char *)a0 + 0x10) = 0;
        return v1;
    }
    return 0;
}

// 0x80349830, size 0xBC, hkBufferedStreamWriter::write
extern "C" int write__22hkBufferedStreamWriterFPCvi(void *a0, const void *a1, int a2) {
    int *t1 = (int *)((char *)a0 + 0x10);
    int v2;
    int *t2 = (int *)((char *)a0 + 0x14);
    const void *v1 = a1;
    v2 = a2;
    int v3 = *t1;
    int v4 = *t2 - v3;
    for (int v5 = v4; v2 > v5; v5 = v4 = *t2 - v3) {
        memCpy__8hkStringFPvPCvi((void *)(*(int *)((char *)a0 + 0xc) + v3), v1, v5);
        v4 = *t1;
        v1 = (const void *)((char *)v1 + v5);
        v2 -= v5;
        *t1 = v4 + v5;
        if (v4 + v5 != flushBuffer__22hkBufferedStreamWriterFv(a0)) {
            return a2 - v2;
        }
        v3 = *t1;
    }
    memCpy__8hkStringFPvPCvi((void *)(*(int *)((char *)a0 + 0xc) + v3), v1, v2);
    *t1 += v2;
    return a2;
}

// 0x803498EC, size 0x48, hkBufferedStreamWriter::flush
extern "C" void flush__22hkBufferedStreamWriterFv(void *self) {
    flushBuffer__22hkBufferedStreamWriterFv(self);
    if (*(int *)((char *)self + 0x8)) {
        ((VObj_0_5_663C *)*(int *)((char *)self + 0x8))->f5();
    }
}

// 0x80349934, size 0x4, hkStreamWriter::flush
extern "C" void flush__14hkStreamWriterFv(void *self) {
}

// 0x80349938, size 0x60, hkBufferedStreamWriter::isOk
extern "C" int isOk__22hkBufferedStreamWriterCFv(void *self) {
    int t1 = *(int *)((char *)self + 0x8);
    unsigned int v1;
    if (t1) {
        unsigned int t2 = (unsigned int)((VObj_0_3_005A *)t1)->f3() >> 24;
        v1 = t2;
    } else {
        bool t3 = *(int *)((char *)self + 0x10) != *(int *)((char *)self + 0x14);
        v1 = t3;
    }
    return v1 << 24;
}

// 0x80349998, size 0x48, hkBufferedStreamWriter::seekTellSupported
extern "C" int seekTellSupported__22hkBufferedStreamWriterCFv(void *self) {
    int t1 = *(int *)((char *)self + 0x8);
    unsigned int v1;
    if (t1) {
        unsigned int t2 = (unsigned int)((VObj_0_6_005A *)t1)->f6() >> 24;
        v1 = t2;
    } else {
        v1 = 1;
    }
    return v1 << 24;
}

// 0x803499E0, size 0xE0, hkBufferedStreamWriter::seek
extern "C" int seek__22hkBufferedStreamWriterFiQ214hkStreamWriter10SeekWhence(void *a0, int a1, int a2) {
    if (*(int *)((char *)a0 + 0x8)) {
        flushBuffer__22hkBufferedStreamWriterFv(a0);
        int t1 = *(int *)((char *)a0 + 0x8);
        int t2 = ((VObj_0_7_0600 *)t1)->f7(a1, a2);
        return t2;
    }
    int v1 = -1;
    switch (a2) {
    case 0: {
        v1 = a1;
        break;
    }
    case 1: {
        v1 = *(int *)((char *)a0 + 0x10) + a1;
        break;
    }
    case 2: {
        v1 = *(int *)((char *)a0 + 0x10) - a1;
        break;
    }
    }
    int v2 = 0;
    if (v1 < 0) {
        v1 = 0;
        v2 = 1;
    } else if (v1 > *(int *)((char *)a0 + 0x14)) {
        v1 = *(int *)((char *)a0 + 0x14);
        v2 = 1;
    }
    *(int *)((char *)a0 + 0x10) = v1;
    return v2;
}

// 0x80349AC0, size 0x68, hkBufferedStreamWriter::tell
extern "C" int tell__22hkBufferedStreamWriterCFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x8);
    int v1;
    if (t1) {
        v1 = ((VObj_0_8_005A *)t1)->f8();
    } else {
        v1 = 0;
    }
    if (v1 >= 0) {
        return v1 + *(int *)((char *)a0 + 0x10);
    }
    return -1;
}
