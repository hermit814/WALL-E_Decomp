// hkRelocationInfo.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x804570BC, size 0x844, hkRelocationInfo::destructor
extern "C" void *__dt__16hkRelocationInfoFv(void *self, int a1) {
    if (self) {
        if (*(int *)((char *)self + 0x30)) {
            ((VObj_0_0_E8EA *)*(int *)((char *)self + 0x30))->f0(1);
        }
        hkArrayDtor<8, -1>(((char *)self + 0x24));
        hkArrayDtor<8, -1>(((char *)self + 0x18));
        hkArrayDtor<12, -1>(((char *)self + 0xc));
        hkArrayDtor<8, -1>(self);
        if (a1 > 0) {
            hkOpDelete<52>(self);
        }
    }
    return self;
}
