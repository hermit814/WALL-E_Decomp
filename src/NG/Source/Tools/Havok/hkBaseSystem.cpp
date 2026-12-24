// hkBaseSystem.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[120]; const unsigned char pool_0000[120] = { 78, 111, 32, 116, 104, 114, 101, 97, 100, 32, 109, 101, 109, 111, 114, 121, 32, 109, 97, 110, 97, 103, 101, 114, 32, 115, 112, 101, 99, 105, 102, 105, 101, 100, 46, 32, 9, 9, 9, 9, 9, 9, 9, 9, 9, 32, 32, 89, 111, 117, 32, 109, 117, 115, 116, 32, 115, 112, 101, 99, 105, 102, 121, 32, 97, 32, 116, 104, 114, 101, 97, 100, 32, 109, 101, 109, 111, 114, 121, 32, 109, 97, 110, 97, 103, 101, 114, 32, 119, 104, 101, 110, 32, 105, 110, 105, 116, 105, 97, 108, 105, 122, 105, 110, 103, 32, 104, 107, 66, 97, 115, 101, 83, 121, 115, 116, 101, 109, 46, 0 };
extern const unsigned char pool_0078[220]; const unsigned char pool_0078[220] = { 78, 111, 32, 109, 101, 109, 111, 114, 121, 32, 109, 97, 110, 97, 103, 101, 114, 32, 115, 121, 115, 116, 101, 109, 32, 115, 112, 101, 99, 105, 102, 105, 101, 100, 46, 32, 9, 9, 9, 9, 9, 9, 9, 9, 32, 89, 111, 117, 32, 109, 117, 115, 116, 32, 115, 112, 101, 99, 105, 102, 121, 32, 97, 32, 109, 101, 109, 111, 114, 121, 32, 109, 97, 110, 97, 103, 101, 114, 32, 119, 104, 101, 110, 32, 105, 110, 105, 116, 105, 97, 108, 105, 122, 105, 110, 103, 32, 104, 107, 66, 97, 115, 101, 83, 121, 115, 116, 101, 109, 46, 32, 9, 9, 9, 9, 9, 9, 9, 9, 32, 85, 115, 101, 32, 104, 107, 80, 111, 111, 108, 77, 101, 109, 111, 114, 121, 32, 105, 102, 32, 110, 111, 32, 109, 101, 109, 111, 114, 121, 32, 109, 97, 110, 97, 103, 101, 114, 32, 105, 115, 32, 112, 114, 101, 115, 101, 110, 116, 32, 111, 114, 32, 110, 111, 32, 99, 117, 115, 116, 111, 109, 32, 109, 101, 109, 111, 114, 121, 32, 9, 9, 9, 9, 9, 9, 9, 9, 32, 109, 97, 110, 97, 103, 101, 114, 32, 105, 115, 32, 97, 118, 97, 105, 108, 97, 98, 108, 101, 46, 0 };
extern const unsigned char pool_0154[17]; const unsigned char pool_0154[17] = { 104, 107, 68, 117, 109, 109, 121, 83, 105, 110, 103, 108, 101, 116, 111, 110, 0 };
extern const unsigned char pool_0168[30]; const unsigned char pool_0168[30] __attribute__((aligned(4))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 68, 117, 109, 109, 121, 83, 105, 110, 103, 108, 101, 116, 111, 110, 62, 0 };
extern const unsigned char pool_0188[19]; const unsigned char pool_0188[19] __attribute__((aligned(4))) = { 104, 107, 78, 97, 116, 105, 118, 101, 70, 105, 108, 101, 83, 121, 115, 116, 101, 109, 0 };
extern const unsigned char pool_019C[13]; const unsigned char pool_019C[13] __attribute__((aligned(2))) = { 104, 107, 70, 105, 108, 101, 83, 121, 115, 116, 101, 109, 0 };
extern const unsigned char pool_01AC[26]; const unsigned char pool_01AC[26] __attribute__((aligned(4))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 70, 105, 108, 101, 83, 121, 115, 116, 101, 109, 62, 0 };
extern const unsigned char pool_01C8[15]; const unsigned char pool_01C8[15] __attribute__((aligned(4))) = { 104, 107, 68, 101, 102, 97, 117, 108, 116, 69, 114, 114, 111, 114, 0 };
extern const unsigned char pool_01D8[8]; const unsigned char pool_01D8[8] __attribute__((aligned(2))) = { 104, 107, 69, 114, 114, 111, 114, 0 };
extern const unsigned char pool_01E0[21]; const unsigned char pool_01E0[21] = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 69, 114, 114, 111, 114, 62, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
extern "C" void *__ct__17hkWiiStreamWriterFPCc(void *, const char *);
extern "C" void *__ct__19hkGameCubeDvdReaderFPCc(void *, const char *);
extern "C" void *__ct__22hkBufferedStreamReaderFP14hkStreamReaderi(void *, void *, int);
extern "C" void *__ct__22hkBufferedStreamWriterFP14hkStreamWriteri(void *, void *, int);
extern "C" int __vt__16hkDummySingleton[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int hkSingletonInitList[];
extern "C" void init__15hkMonitorStreamFv(void);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int replaceInstance__14hkThreadMemoryFP14hkThreadMemory(hkThreadMemory *);
extern "C" int s_havokToPlatformConvert__18hkNativeFileSystem[];

// 0x80347288, size 0x4, showHavokBuild
extern "C" void showHavokBuild__Fv(void) {
}

// 0x8034728C, size 0x304, hkBaseSystem::initSingletons
static inline int initSingletons__12hkBaseSystemFv_inl1(int *t1, int t3) {
    return t1[t3];
}
static inline int initSingletons__12hkBaseSystemFv_inl2() {
    int t4 = 0;
    return hkSingletonInitList[t4];
}
static inline int *initSingletons__12hkBaseSystemFv_inl3() {
    int *v2 = hkSingletonInitList;
    return hkSingletonInitList;
}
extern "C" void initSingletons__12hkBaseSystemFv(void) {
    hkArray<int> tmp1;
    int *v2 = initSingletons__12hkBaseSystemFv_inl3();
    void *v3 = (void *)initSingletons__12hkBaseSystemFv_inl2();
    while (v3) {
        void *v4;
        void **t5 = (void **)((char *)v3 + 0x8);
        if (*(const int *)(int *)*t5 == 0) {
            int t2 = (*(int (**)())(int)v3)();
            if (t2) {
                *(int *)*t5 = t2;
                v4 = *(void **)((char *)v3 + 0x4);
                v2 = (int *)((int)v3 + 4);
            } else {
                tmp1.pushBack((int)v3);
                v3 = *(void **)((char *)v3 + 0x4);
                *(int *)((char *)*v2 + 0x4) = 0;
                *v2 = (int)v3;
                v4 = v3;
            }
        } else {
            v2 = (int *)((int)v3 + 4);
            v4 = *(void * *)((char *)v3 + 0x4);
        }
        v3 = (void *)v4;
    }
    int *v5 = v2;
    while (tmp1.m_size) {
        v2 = v5;
        for (int v7 = tmp1.m_size - 1; v7 >= 0; v7--) {
            unsigned int t6 = initSingletons__12hkBaseSystemFv_inl1(tmp1.m_data, v7);
            int t7 = (*(int (**)())t6)();
            if (t7) {
                *(int *)*(void **)((char *)t6 + 0x8) = t7;
                *v2 = t6;
                tmp1.m_size--;
                tmp1.m_data[v7] = tmp1.m_data[tmp1.m_size];
                v2 = (int *)(t6 + 4);
            } else {
                continue;
            }
        }
        v5 = v2;
    }
}

// 0x80347590, size 0x42C, hkBaseSystem::quitSingletons
extern "C" void quitSingletons__12hkBaseSystemFv(void) {
    hkInplaceArray<int, 128> tmp1;
    int v3 = hkSingletonInitList[0];
    while (v3) {
        tmp1.pushBack(v3);
        v3 = (int)*(void **)((char *)v3 + 0x4);
    }
    int t2 = tmp1.m_size - 1;
    for (int v4 = t2; v4 >= 0; v4--) {
        void *t3 = *(void **)*(void **)((char *)tmp1.m_data[v4] + 0x8);
        if (*(unsigned short *)((char *)t3 + 0x4)) {
            short t4 = *(short *)((char *)t3 + 0x6);
            *(unsigned short *)((char *)t3 + 0x6) = t4 - 1;
            if (!(short)(t4 - 1) && t3) {
                ((VObj_0_0_E8EA *)t3)->f0(1);
            }
        }
        *(int *)*(void **)((char *)tmp1.m_data[v4] + 0x8) = 0;
    }
}

// 0x803479BC, size 0x28, hkBaseSystem::initThread
extern "C" int initThread__12hkBaseSystemFP14hkThreadMemory(hkThreadMemory *a1) {
    replaceInstance__14hkThreadMemoryFP14hkThreadMemory(a1);
    init__15hkMonitorStreamFv();
    return 0;
}

// 0x803479E4, size 0x278, TODO: init__12hkBaseSystemFP8hkMemoryP14hkThreadMemoryPFPCcPv_vPv
// 0x80347C5C, size 0x4, hkDummySingleton::forceLinkage
extern "C" void forceLinkage__16hkDummySingletonFv(void *self) {
}

// 0x80347C60, size 0x4C, TODO: clearThreadResources__12hkBaseSystemFv
// 0x80347CAC, size 0x1BC, TODO: quit__12hkBaseSystemFv
// 0x80347E68, size 0x54, hkDummySingletoncreate
extern "C" void hkDummySingletoncreate__Fv(void) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 8, 21);
    *(unsigned short *)((char *)t2 + 0x4) = 8;
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(int *)t2 = (int)__vt__16hkDummySingleton;
    }
}

// 0x80347EBC, size 0x18, TODO: listDirectory__18hkNativeFileSystemFPCcRQ212hkFileSystem16DirectoryListing
// 0x80347ED4, size 0x2A8, hkNativeFileSystem::openWriter
extern "C" int openWriter__18hkNativeFileSystemFPCc(void *a0, const char *a1) {
    hkArray<char> tmp1;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 20, 26);
    *(unsigned short *)((char *)t2 + 0x4) = 20;
    if (t2) {
        t2 = (int)__ct__17hkWiiStreamWriterFPCc((void *)t2, (const char *)((int (*)(const char *, int *))s_havokToPlatformConvert__18hkNativeFileSystem[0])(a1, (int *)&tmp1));
    }
    void *v2 = (void *)t2;
    int t5 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 28, 26);
    *(unsigned short *)((char *)t5 + 0x4) = 28;
    if (t5) {
        t5 = (int)__ct__22hkBufferedStreamWriterFP14hkStreamWriteri((void *)t5, v2, 4096);
    }
    void *v3 = (void *)t5;
    hkRemoveReference(v2);
    return (int)v3;
}

// 0x8034817C, size 0x484, hkNativeFileSystem::openReader
extern "C" int openReader__18hkNativeFileSystemFPCc(void *a0, const char *a1) {
    hkArray<char> tmp1;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 16, 26);
    *(unsigned short *)((char *)t2 + 0x4) = 16;
    void *v2 = (void *)t2;
    if (t2) {
        v2 = (void *)(int)__ct__19hkGameCubeDvdReaderFPCc((void *)(int)v2, (const char *)((int (*)(const char *, int *))s_havokToPlatformConvert__18hkNativeFileSystem[0])(a1, (int *)&tmp1));
    }
    bool t1 = (signed char)(__cntlzw((signed char)((unsigned int)((VObj_0_6_005A *)(int)v2)->f6() >> 24)) >> 5 & 255) != 0;
    if (t1) {
        t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 36, 26);
        *(unsigned short *)((char *)t2 + 0x4) = 36;
        void *v3 = t2 ? __ct__22hkBufferedStreamReaderFP14hkStreamReaderi((void *)t2, (void *)v2, 4096) : (void *)t2;
        hkRemoveReference((const void *)v2);
        return (int)v3;
    }
    return (int)v2;
}

// 0x80348600, size 0x10, hkDefaultError::sectionEnd
extern "C" void sectionEnd__14hkDefaultErrorFv(void *self) {
    *(int *)((char *)self + 0x18) = *(int *)((char *)self + 0x18) - 1;
}

// 0x80348610, size 0x6C, hkDefaultError::sectionBegin
extern "C" int sectionBegin__14hkDefaultErrorFiPCc(void *self, int a1, const char *a2) {
    if (*(int *)((char *)self + 0x18) == (*(int *)((char *)self + 0x1c) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(((char *)self + 0x14), 4);
    }
    int t1 = *(int *)((char *)self + 0x18) + 1;
    *(int *)((char *)*(int *)((char *)self + 0x14) + *(int *)((char *)self + 0x18) * 4) = a1;
    *(int *)((char *)self + 0x18) = t1;
    return t1;
}

// 0x8034867C, size 0x248, TODO: message__14hkDefaultErrorFQ27hkError7MessageiPCcPCci
// 0x803488C4, size 0x30, TODO: isEnabled__14hkDefaultErrorFi
// 0x803488F4, size 0x8, TODO: enableAll__14hkDefaultErrorFv
// 0x803488FC, size 0x20, TODO: setEnabled__14hkDefaultErrorFi6hkBool
// 0x8034891C, size 0x388, hkDefaultError::destructor: defined inline in the class, emitted by instances_hkBaseSystem below
// 0x80348CA4, size 0x54, hkNativeFileSystem::destructor
extern "C" void *__dt__18hkNativeFileSystemFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}

// 0x80348CF8, size 0x54, hkDummySingleton::destructor
extern "C" void *__dt__16hkDummySingletonFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}

// 0x80348D4C, size 0x34, TODO: __sinit_\hkBaseSystem_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkBaseSystem(void *p) {
    ((hkDefaultError *)p)->hkDefaultError::~hkDefaultError();
}
#pragma dont_inline reset
