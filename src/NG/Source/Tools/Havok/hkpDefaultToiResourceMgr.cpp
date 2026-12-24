// hkpDefaultToiResourceMgr.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[25]; const unsigned char pool_0000[25] = { 104, 107, 112, 68, 101, 102, 97, 117, 108, 116, 84, 111, 105, 82, 101, 115, 111, 117, 114, 99, 101, 77, 103, 114, 0 };
extern const unsigned char pool_001C[18]; const unsigned char pool_001C[18] __attribute__((aligned(4))) = { 104, 107, 112, 84, 111, 105, 82, 101, 115, 111, 117, 114, 99, 101, 77, 103, 114, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpDefaultToiResourceMgr");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__24hkpDefaultToiResourceMgr[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x80416C98, size 0x20, hkpDefaultToiResourceMgr::constructor
extern "C" void *__ct__24hkpDefaultToiResourceMgrFv(void *self) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__24hkpDefaultToiResourceMgr;
    *(int *)((char *)self + 0x8) = 0x20000;
    return self;
}

// 0x80416CB8, size 0xD0, TODO: beginToiAndSetupResources__24hkpDefaultToiResourceMgrFRC11hkpToiEventRC22hkArray<11hkpToiEvent>R15hkpToiResources
// 0x80416D88, size 0x30, TODO: endToiAndFreeResources__24hkpDefaultToiResourceMgrFRC11hkpToiEventRC22hkArray<11hkpToiEvent>RC15hkpToiResources
// 0x80416DB8, size 0x54, hkpDefaultToiResourceMgr::destructor
extern "C" void *__dt__24hkpDefaultToiResourceMgrFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}

// 0x80416E0C, size 0x8, hkpDefaultToiResourceMgr::shouldHandleGivenToi
extern "C" int shouldHandleGivenToi__24hkpDefaultToiResourceMgrFRC11hkpToiEvent(void *self, void *a1) {
    return 0x1000000;
}

// 0x80416E14, size 0x60, hkpDefaultToiResourceMgr::calcStatistics
extern "C" void calcStatistics__24hkpDefaultToiResourceMgrCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("hkpDefaultToiResourceMgr", 2, self);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x80416E74, size 0x8, hkpDefaultToiResourceMgr::resourcesDepleted
extern "C" int resourcesDepleted__24hkpDefaultToiResourceMgrFv(void *self) {
    return 1;
}

// 0x80416E7C, size 0x8, TODO: cannotSolve__24hkpDefaultToiResourceMgrFR55hkArray<Q217hkpToiResourceMgr23ConstraintViolationInfo>
