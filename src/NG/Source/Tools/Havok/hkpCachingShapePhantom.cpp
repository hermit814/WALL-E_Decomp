// hkpCachingShapePhantom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__10hkpPhantomFv(hkpPhantom *, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x803B3188, size 0x68, hkpShapePhantom::destructor
extern "C" void *__dt__15hkpShapePhantomFv(hkpShapePhantom *self, int a1) {
    if (self) {
        __dt__10hkpPhantomFv(self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 49);
        }
    }
    return self;
}
