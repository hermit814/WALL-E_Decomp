// hkOStream.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("(null)");
    pool_use_string("%p");
    pool_use_string("true");
    pool_use_string("false");
    pool_use_string("%i");
    pool_use_string("%u");
    pool_use_string("%f");
    pool_use_string("%lli");
    pool_use_string("%llu");
    pool_use_string("\r\n");
}
// Functions and globals defined in other units, or later in this one
extern "C" void writeString__FP14hkStreamWriterPCc(void *a1, const char *a2);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_4_7CEA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(const char *, int); };
struct VObj_0_4_A26F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *, int); };
struct VObj_0_4_0730 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *, int); };
extern "C" int __vt__19hkArrayStreamWriter[];
extern "C" int __vt__9hkOstream[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int strLen__8hkStringFPCc(const char *);
extern "C" void vsnprintf__8hkStringFPciPCcPv(char *, int, const char *, void *);
#ifdef NON_MATCHING
extern "C" int snprintf__8hkStringFPciPCce(void *, char *, int, const char *, ...);
#endif

// 0x8034FEF8, size 0x80, writeString
extern "C" void writeString__FP14hkStreamWriterPCc(void *a1, const char *a2) {
    if (a2) {
        ((VObj_0_4_7CEA *)a1)->f4(a2, strLen__8hkStringFPCc(a2));
    } else {
        ((VObj_0_4_A26F *)a1)->f4("(null)", 6);
    }
}

// 0x8034FF78, size 0x3C, hkOstream::constructor
extern "C" void *__ct__9hkOstreamFP14hkStreamWriter(void *self, void *a1) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__9hkOstream;
    *(void **)((char *)self + 0x8) = a1;
    if (!a1) {
        return self;
    }
    if (!*(unsigned short *)((char *)a1 + 0x4)) {
        return self;
    }
    *(unsigned short *)((char *)a1 + 0x6) = *(short *)((char *)a1 + 0x6) + 1;
    return self;
}

// 0x8034FFB4, size 0xF0, hkOstream::constructor
hkOstream::hkOstream(hkArray<char> &buf) {
    m_writer = new hkArrayStreamWriter(&buf, hkArrayStreamWriter::ARRAY_BORROW);
}

// 0x803500A4, size 0xB4, hkOstream::destructor
extern "C" void *__dt__9hkOstreamFv(void *self, int a1) {
    if (self) {
        int t1 = *(int *)((char *)self + 0x8);
        *(int *)self = (int)__vt__9hkOstream;
        if (t1 && *(unsigned short *)((char *)t1 + 0x4)) {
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

// 0x80350158, size 0x4C, hkOstream::__ls
extern "C" int __ls__9hkOstreamFc(void *a0, char a1) {
    int tmp1;
    *((unsigned char *)&tmp1) = a1;
    ((VObj_0_4_0730 *)*(int *)((char *)a0 + 0x8))->f4(&tmp1, 1);
    return (int)a0;
}

// 0x803501A4, size 0x34, hkOstream::__ls
extern "C" int __ls__9hkOstreamFPCc(void *self, const char *a1) {
    writeString__FP14hkStreamWriterPCc((void *)*(int *)((char *)self + 0x8), a1);
    return (int)self;
}

#ifdef NON_MATCHING
// 0x803501D8, size 0x58, hkOstream::__ls. Compiles, but does not match the original code.
extern "C" int __ls__9hkOstreamFi(void *a0, int a1) {
    char tmp1[10036];
    snprintf__8hkStringFPciPCce(tmp1, (char *)0x2728, (int)"%i", (const char *)a1);
    writeString__FP14hkStreamWriterPCc((void *)*(int *)((char *)a0 + 0x8), tmp1);
    return (int)a0;
}
#endif

#ifdef NON_MATCHING
// 0x80350230, size 0x58, hkOstream::__ls. Compiles, but does not match the original code.
extern "C" int __ls__9hkOstreamFUi(void *a0, unsigned int a1) {
    char tmp1[10036];
    snprintf__8hkStringFPciPCce(tmp1, (char *)0x2728, (int)"%u", (const char *)a1);
    writeString__FP14hkStreamWriterPCc((void *)*(int *)((char *)a0 + 0x8), tmp1);
    return (int)a0;
}
#endif

// 0x80350288, size 0xBC, hkOstream::printf
extern "C" void printf__9hkOstreamFPCce(void *a0, const char *a1, ...) {
    char buf[10024];
    __va_list_struct args;
    __builtin_va_info(&args);
    vsnprintf__8hkStringFPciPCcPv(buf, 10024, a1, &args);
    writeString__FP14hkStreamWriterPCc((void *)*(int *)((char *)a0 + 0x8), buf);
}
