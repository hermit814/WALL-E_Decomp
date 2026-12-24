// GMemory_sys.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern GStandardAllocator GFC_Allocator;
extern GAllocator *GFC_pAllocator;
extern GAllocator *GFC_pBlockAllocator;

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x805D2270, size 0x40, TODO: __dt__18GStandardAllocatorFv
// 0x805D22B0, size 0x40, TODO: __dt__23GStandardBlockAllocatorFv
// 0x805D2330, size 0x1C, line 143
void GMemory::SetAllocator(GAllocator *a0) {
    GAllocator *v1;
    if (a0) {
        v1 = a0;
    } else {
        v1 = &GFC_Allocator;
    }
    GFC_pAllocator = v1;
}

// 0x805D2350, size 0x8, line 154
GAllocator *GMemory::GetAllocator() {
    return GFC_pAllocator;
}

// 0x805D2360, size 0x8, line 195
GAllocator *GMemory::GetBlockAllocator() {
    return GFC_pBlockAllocator;
}

// 0x805D2370, size 0x18, line 206
void *GMemory::Alloc(unsigned long a0) {
    GAllocator *t1 = GFC_pAllocator;
    return t1->Alloc(a0);
}

// 0x805D2390, size 0x20, line 210
void *GMemory::Realloc(void *pmem, unsigned long a1) {
    GAllocator *t1 = GFC_pAllocator;
    return t1->Realloc(pmem, a1);
}

// 0x805D23B0, size 0x18, line 214
void GMemory::Free(void *a0) {
    GFC_pAllocator->Free(a0);
}

// 0x805D23D0, size 0x28, TODO: AllocAligned__7GMemoryFUlUlUl
// 0x805D2400, size 0x18, TODO: FreeAligned__7GMemoryFPv
// 0x805D2420, size 0x40, TODO: __sinit_\GMemory_sys_cpp
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x805D22F0, size 0x40
#pragma dont_inline on
void emit_1(GDebugAllocator *p) { p->GDebugAllocator::~GDebugAllocator(); }
#pragma dont_inline reset
void flush_1() {}
