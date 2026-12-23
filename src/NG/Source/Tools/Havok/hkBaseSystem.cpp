// hkBaseSystem.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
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
extern "C" int __vt__16hkDummySingleton[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void init__15hkMonitorStreamFv(void);
extern "C" void replaceInstance__14hkThreadMemoryFP14hkThreadMemory(hkThreadMemory *);

// 0x80347288, size 0x4, showHavokBuild
extern "C" void showHavokBuild__Fv(void) {
}

// 0x8034728C, size 0x304, TODO: initSingletons__12hkBaseSystemFv
// 0x80347590, size 0x42C, TODO: quitSingletons__12hkBaseSystemFv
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
// 0x80347ED4, size 0x2A8, TODO: openWriter__18hkNativeFileSystemFPCc
// 0x8034817C, size 0x484, TODO: openReader__18hkNativeFileSystemFPCc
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
// 0x8034891C, size 0x388, TODO: __dt__14hkDefaultErrorFv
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
