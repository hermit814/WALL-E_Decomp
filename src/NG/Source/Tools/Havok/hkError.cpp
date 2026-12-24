// hkError.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[12]; const unsigned char pool_0000[12] = { 104, 107, 69, 114, 114, 83, 116, 114, 101, 97, 109, 0 };
extern const unsigned char pool_000C[10]; const unsigned char pool_000C[10] = { 104, 107, 79, 115, 116, 114, 101, 97, 109, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Reference count error on object ");
    pool_use_string(" with ref count of ");
    pool_use_string(" in ");
    pool_use_string(".\n");
    pool_use_string(" * Are you calling delete instead of removeReference\?\n");
    pool_use_string(" * Have you called removeReference too many times\?\n");
    pool_use_string(" * Is this a valid object\?\n");
    pool_use_string(" * Do you have more than 32768 references\? (unlikely)\n");
    pool_use_string("hkError.cpp");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__22hkBufferedStreamWriterFPvi6hkBool(void *, void *, int, hkBool);
extern "C" void *__ct__9hkOstreamFP14hkStreamWriter(void *, void *);
extern "C" void *__dt__9hkOstreamFv(void *, int);
extern "C" int __vt__11hkErrStream[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x8034C0CC, size 0x98, hkErrStream::constructor
extern "C" void *__ct__11hkErrStreamFPvi(void *a0, void *a1, int a2) {
    __ct__9hkOstreamFP14hkStreamWriter(a0, 0);
    *(int *)a0 = (int)__vt__11hkErrStream;
    void *v2;
    if ((int)((char *)a1 + a2) - 32) {
        hkBool tmp1;
        tmp1.m_bool = 1;
        void *t1 = __ct__22hkBufferedStreamWriterFPvi6hkBool((void *)((int)((char *)a1 + a2) - 32), a1, a2 - 32, tmp1);
        v2 = t1;
    } else {
        v2 = (void *)((int)((char *)a1 + a2) - 32);
    }
    *(void **)((char *)a0 + 0x8) = v2;
    if (*(unsigned short *)((char *)v2 + 0x4)) {
        *(unsigned short *)((char *)v2 + 0x6) = *(short *)((char *)v2 + 0x6) + 1;
    }
    return a0;
}

// 0x8034C164, size 0x68, hkErrStream::destructor
extern "C" void *__dt__11hkErrStreamFv(void *self, int a1) {
    if (self) {
        __dt__9hkOstreamFv(self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 26);
        }
    }
    return self;
}

// 0x8034C1CC, size 0x88, TODO: hkErrorMessage
