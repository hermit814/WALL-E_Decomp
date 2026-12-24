// hkBufferedStreamReader.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[23]; const unsigned char pool_0000[23] = { 104, 107, 66, 117, 102, 102, 101, 114, 101, 100, 83, 116, 114, 101, 97, 109, 82, 101, 97, 100, 101, 114, 0 };
extern const unsigned char pool_0018[15]; const unsigned char pool_0018[15] __attribute__((aligned(2))) = { 104, 107, 83, 116, 114, 101, 97, 109, 82, 101, 97, 100, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q222hkBufferedStreamReader6BufferFi(void *self, int a1);
extern "C" void *__dt__Q222hkBufferedStreamReader6BufferFv(void *self, int a1);
struct VObj_0_0_E649 { virtual int f0(int, int, int); };
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
struct VObj_0_10_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int, int); };
struct VObj_0_11_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual int f11(); };
struct VObj_0_12_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual int f12(); };
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_4_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int, int); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" int __vt__22hkBufferedStreamReader[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int prepareBufferForRefill__22hkBufferedStreamReaderFv(void *);

// 0x80348D80, size 0x7C, hkBufferedStreamReader::Buffer::constructor
extern "C" void *__ct__Q222hkBufferedStreamReader6BufferFi(void *self, int a1) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    *(int *)self = ((VObj_0_0_E649 *)t1)->f0(64, a1, 26);
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = a1;
    *(int *)((char *)self + 0x10) = -1;
    *(int *)((char *)self + 0x14) = -1;
    return self;
}

// 0x80348DFC, size 0x1C8, hkBufferedStreamReader::Buffer::destructor
extern "C" void *__dt__Q222hkBufferedStreamReader6BufferFv(void *self, int a1) {
    if (self) {
        hkDeallocate((void *)*(int *)self);
        if (a1 > 0) {
            hkOpDelete<24>(self);
        }
    }
    return self;
}

// 0x80348FC4, size 0x70, hkBufferedStreamReader::constructor
extern "C" void *__ct__22hkBufferedStreamReaderFP14hkStreamReaderi(void *self, void *a1, int a2) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__22hkBufferedStreamReader;
    *(void **)((char *)self + 0x8) = a1;
    __ct__Q222hkBufferedStreamReader6BufferFi(((char *)self + 0xc), a2);
    if (*(unsigned short *)((char *)*(int *)((char *)self + 0x8) + 0x4)) {
        *(unsigned short *)((char *)*(int *)((char *)self + 0x8) + 0x6) = *(short *)((char *)*(int *)((char *)self + 0x8) + 0x6) + 1;
    }
    return self;
}

// 0x80349034, size 0xBC, hkBufferedStreamReader::destructor
extern "C" void *__dt__22hkBufferedStreamReaderFv(void *self, int a1) {
    if (self) {
        int t1 = *(int *)((char *)self + 0x8);
        *(int *)self = (int)__vt__22hkBufferedStreamReader;
        if (*(unsigned short *)((char *)t1 + 0x4)) {
            int t2 = *(short *)((char *)t1 + 0x6) - 1;
            *(unsigned short *)((char *)t1 + 0x6) = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        __dt__Q222hkBufferedStreamReader6BufferFv(((char *)self + 0xc), -1);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 26);
        }
    }
    return self;
}

// 0x803490F0, size 0xF4, TODO: prepareBufferForRefill__22hkBufferedStreamReaderFv
// 0x803491E4, size 0xDC, hkBufferedStreamReader::refillBuffer
extern "C" int refillBuffer__22hkBufferedStreamReaderFv(void *a0) {
    void **t1 = (void **)((char *)a0 + 0x8);
    if (!(signed char)((signed char)((unsigned int)((VObj_0_3_005A *)*t1)->f3() >> 24) ? 0 : 1) == 0) {
        return 1;
    }
    prepareBufferForRefill__22hkBufferedStreamReaderFv(a0);
    int *t3 = (int *)((char *)a0 + 0x14);
    int t2 = *(int *)((char *)a0 + 0x18) - *t3;
    int v1 = 0;
    while (v1 < t2) {
        int t5 = ((VObj_0_4_0600 *)*t1)->f4(*(int *)((char *)a0 + 0xc) + *(int *)((char *)a0 + 0x10), t2);
        int t6 = v1 + t5;
        *t3 += t5;
        if (t5 != t2) {
            return t6 == 0;
        }
        v1 = t6;
    }
    return 0;
}

// 0x803492C0, size 0xC8, hkBufferedStreamReader::read
extern "C" int read__22hkBufferedStreamReaderFPvi(void *a0, void *a1, int a2) {
    int v2;
    int *t1 = (int *)((char *)a0 + 0x10);
    int v4;
    v2 = a2;
    void *v1 = a1;
    int v3 = *t1;
    for (v4 = *(int *)((char *)a0 + 0x14) - v3; v2 > v4; v4 = *(const int *)((char *)a0 + 0x14) - v3) {
        memCpy__8hkStringFPvPCvi(v1, (const void *)(*(int *)((char *)a0 + 0xc) + v3), v4);
        v1 = (void *)(v4 + (char *)v1);
        v2 -= v4;
        *t1 += v4;
        if (((VObj_0_12_005A *)a0)->f12()) {
            return a2 - v2;
        }
        v3 = *t1;
    }
    memCpy__8hkStringFPvPCvi(v1, (const void *)(*(int *)((char *)a0 + 0xc) + v3), v2);
    *t1 += v2;
    return a2;
}

// 0x80349388, size 0x9C, hkBufferedStreamReader::skip
extern "C" int skip__22hkBufferedStreamReaderFi(void *self, int a1) {
    int t1 = *(int *)((char *)self + 0x14) - *(int *)((char *)self + 0x10);
    int v1 = t1;
    int v2 = a1;
    while (v2 > v1) {
        int t2 = v2 - v1;
        if (((VObj_0_12_005A *)self)->f12()) {
            return a1 - t2;
        }
        v2 = t2;
        v1 = *(int *)((char *)self + 0x14) - *(int *)((char *)self + 0x10);
    }
    *(int *)((char *)self + 0x10) = *(int *)((char *)self + 0x10) + v2;
    return a1;
}

// 0x80349424, size 0x60, hkBufferedStreamReader::isOk
extern "C" int isOk__22hkBufferedStreamReaderCFv(void *a0) {
    int v1 = 1;
    if (*(int *)((char *)a0 + 0x10) == *(int *)((char *)a0 + 0x14)) {
        void *t1 = *(void **)((char *)a0 + 0x8);
        if (!(signed char)((unsigned int)((VObj_0_3_005A *)t1)->f3() >> 24)) {
            v1 = 0;
        }
    }
    return v1 << 24;
}

// 0x80349484, size 0x14, hkBufferedStreamReader::markSupported
extern "C" int markSupported__22hkBufferedStreamReaderCFv(void *self) {
    return ((-(*(int *)((char *)self + 0x18)) | *(int *)((char *)self + 0x18)) >> 7) & 0x1000000;
}

// 0x80349498, size 0x28, hkBufferedStreamReader::setMark
extern "C" int setMark__22hkBufferedStreamReaderFi(void *self, int a1) {
    int t1 = *(int *)((char *)self + 0x18);
    *(int *)((char *)self + 0x1c) = *(int *)((char *)self + 0x10);
    *(int *)((char *)self + 0x20) = a1;
    return t1 < a1;
}

// 0x803494C0, size 0x20, hkBufferedStreamReader::rewindToMark
extern "C" int rewindToMark__22hkBufferedStreamReaderFv(void *self) {
    if (*(int *)((char *)self + 0x1c) >= 0) {
        *(int *)((char *)self + 0x10) = *(int *)((char *)self + 0x1c);
        return 0;
    } else {
        return 1;
    }
}

// 0x803494E0, size 0x14, hkBufferedStreamReader::seekTellSupported
extern "C" void seekTellSupported__22hkBufferedStreamReaderCFv(void *self) {
    ((VObj_0_9_663C *)*(int *)((char *)self + 0x8))->f9();
}

// 0x803494F4, size 0x2C, hkBufferedStreamReader::seek
extern "C" void seek__22hkBufferedStreamReaderFiQ214hkStreamReader10SeekWhence(void *self, int a1, int a2) {
    *(int *)((char *)self + 0x1c) = -1;
    *(int *)((char *)self + 0x20) = -1;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    ((VObj_0_10_C6DC *)*(int *)((char *)self + 0x8))->f10(a1, a2);
}

// 0x80349520, size 0x5C, hkBufferedStreamReader::tell
extern "C" int tell__22hkBufferedStreamReaderCFv(void *self) {
    int t1 = *(int *)((char *)self + 0x8);
    int t2 = ((VObj_0_11_005A *)t1)->f11();
    if (t2 >= 0) {
        return t2 - (*(int *)((char *)self + 0x14) - *(int *)((char *)self + 0x10));
    }
    return -1;
}
