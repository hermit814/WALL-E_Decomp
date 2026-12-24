// hkMemoryStreamReader.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[21]; const unsigned char pool_0000[21] = { 104, 107, 77, 101, 109, 111, 114, 121, 83, 116, 114, 101, 97, 109, 82, 101, 97, 100, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
extern "C" int __vt__20hkMemoryStreamReader[];
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *, void *);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);

// 0x8034E83C, size 0xA4, hkMemoryStreamReader::constructor
extern "C" void *__ct__20hkMemoryStreamReaderFPCviQ220hkMemoryStreamReader10MemoryType(void *self, const void *a1, int a2, int a3) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__20hkMemoryStreamReader;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = a2;
    *(int *)((char *)self + 0x14) = -1;
    *(int *)((char *)self + 0x18) = a3;
    if (!a3) {
        hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
        int t2 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, a2, 26);
        *(int *)((char *)self + 0x8) = t2;
        memCpy__8hkStringFPvPCvi((void *)t2, a1, a2);
    } else {
        *(const void **)((char *)self + 0x8) = a1;
    }
    return self;
}

// 0x8034E8E0, size 0x88, hkMemoryStreamReader::destructor
extern "C" void *__dt__20hkMemoryStreamReaderFv(void *self, int a1) {
    if (self) {
        int t1 = *(int *)((char *)self + 0x18);
        *(int *)self = (int)__vt__20hkMemoryStreamReader;
        if ((unsigned int)t1 <= 1) {
            deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)self + 0x8));
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 26);
        }
    }
    return self;
}

// 0x8034E968, size 0xC4, hkMemoryStreamReader::read
extern "C" int read__20hkMemoryStreamReaderFPvi(void *self, void *a1, int a2) {
    if ((signed char)((unsigned int)((VObj_0_3_005A *)self)->f3() >> 24)) {
        int t1 = *(int *)((char *)self + 0xc);
        int t2 = *(int *)((char *)self + 0x10) - t1;
        int v1;
        if (a2 < t2) {
            v1 = a2;
        } else {
            v1 = t2;
        }
        memCpy__8hkStringFPvPCvi(a1, (const void *)(*(int *)((char *)self + 0x8) + t1), v1);
        *(int *)((char *)self + 0xc) = *(int *)((char *)self + 0xc) + v1;
        if (!v1 && a2) {
            *(int *)((char *)self + 0xc) = *(int *)((char *)self + 0x10) + 1;
        }
        return v1;
    }
    return 0;
}

// 0x8034EA2C, size 0x98, hkMemoryStreamReader::skip
extern "C" int skip__20hkMemoryStreamReaderFi(void *self, int a1) {
    if ((signed char)((unsigned int)((VObj_0_3_005A *)self)->f3() >> 24)) {
        int t1 = *(int *)((char *)self + 0x10) - *(int *)((char *)self + 0xc);
        int v1;
        if (a1 < t1) {
            v1 = a1;
        } else {
            v1 = t1;
        }
        *(int *)((char *)self + 0xc) = *(int *)((char *)self + 0xc) + v1;
        if (!v1 && a1) {
            *(int *)((char *)self + 0xc) = *(int *)((char *)self + 0x10) + 1;
        }
        return v1;
    }
    return 0;
}

// 0x8034EAC4, size 0x20, hkMemoryStreamReader::isOk
extern "C" hkBool isOk__20hkMemoryStreamReaderCFv(void *self) {
    return *(int *)((char *)self + 0xc) != *(int *)((char *)self + 0x10) + 1;
}

// 0x8034EAE4, size 0x14, hkMemoryStreamReader::markSupported
extern "C" int markSupported__20hkMemoryStreamReaderCFv(void *self) {
    return ((-(*(int *)((char *)self + 0x10)) | *(int *)((char *)self + 0x10)) >> 7) & 0x1000000;
}

// 0x8034EAF8, size 0x10, hkMemoryStreamReader::setMark
extern "C" int setMark__20hkMemoryStreamReaderFi(void *self, int a1) {
    *(int *)((char *)self + 0x14) = *(int *)((char *)self + 0xc);
    return 0;
}

// 0x8034EB08, size 0x20, hkMemoryStreamReader::rewindToMark
extern "C" int rewindToMark__20hkMemoryStreamReaderFv(void *self) {
    if (*(int *)((char *)self + 0x14) >= 0) {
        *(int *)((char *)self + 0xc) = *(int *)((char *)self + 0x14);
        return 0;
    } else {
        return 1;
    }
}

// 0x8034EB28, size 0x8, hkMemoryStreamReader::seekTellSupported
extern "C" int seekTellSupported__20hkMemoryStreamReaderCFv(void *self) {
    return 0x1000000;
}

// 0x8034EB30, size 0x74, hkMemoryStreamReader::seek
extern "C" int seek__20hkMemoryStreamReaderFiQ214hkStreamReader10SeekWhence(void *a0, int a1, int a2) {
    int v1 = -1;
    switch (a2) {
    case 0: {
        v1 = a1;
        break;
    }
    case 1: {
        v1 = *(int *)((char *)a0 + 0xc) + a1;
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
    } else if (v1 > *(int *)((char *)a0 + 0x10)) {
        v1 = *(int *)((char *)a0 + 0x10);
        v2 = 1;
    }
    *(int *)((char *)a0 + 0xc) = v1;
    return v2;
}

// 0x8034EBA4, size 0x8, hkMemoryStreamReader::tell
extern "C" int tell__20hkMemoryStreamReaderCFv(void *self) {
    return *(int *)((char *)self + 0xc);
}
