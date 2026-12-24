// hkpBroadPhase.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int __vt__13hkpBroadPhase[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int disableChecks__18hkMultiThreadCheckFv(hkMultiThreadCheck *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x804025A8, size 0x5C, hkpBroadPhase::constructor
extern "C" void *__ct__13hkpBroadPhaseFv(hkpBroadPhase *self) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__13hkpBroadPhase;
    self->m_multiThreadCheck.m_threadId = -47;
    self->m_multiThreadCheck.m_markCount = 0;
    self->m_criticalSection = 0;
    disableChecks__18hkMultiThreadCheckFv(&self->m_multiThreadCheck);
    return self;
}

// 0x80402604, size 0x1EC, hkpBroadPhase::destructor
extern "C" void *__dt__13hkpBroadPhaseFv(hkpBroadPhase *self, int a1) {
    if (self) {
        hkCriticalSection *t1 = self->m_criticalSection;
        *(int *)self = (int)__vt__13hkpBroadPhase;
        if (t1) {
            if (t1) {
                hkDeleteIf<1>(t1, 1);
            }
            self->m_criticalSection = 0;
        }
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 33);
        }
    }
    return self;
}

// 0x804027F0, size 0x4, hkpBroadPhase::lockImplementation
extern "C" void lockImplementation__13hkpBroadPhaseFv(void) {
}

// 0x804027F4, size 0x4, hkpBroadPhase::unlockImplementation
extern "C" void unlockImplementation__13hkpBroadPhaseFv(void) {
}
