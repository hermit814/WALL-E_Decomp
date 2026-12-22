// GMemory_sys.cpp
#define UNIT_GMemory_sys
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
extern void *GFC_pAllocator;
extern void *GFC_pBlockAllocator;
namespace GMemory { int GetAllocator(); }
namespace GMemory { int GetBlockAllocator(); }

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GAllocator.h"

// 0x805D2420, size 0x40, line 126
// TODO: __sinit_\GMemory_sys_cpp

// 0x805D2330, size 0x1C, line 143
// TODO: void GMemory::SetAllocator(GAllocator *)

// 0x805D2350, size 0x8, line 154
int GMemory::GetAllocator() {
    return (int)GFC_pAllocator;
}

// 0x805D2360, size 0x8, line 195
int GMemory::GetBlockAllocator() {
    return (int)GFC_pBlockAllocator;
}

// 0x805D2370, size 0x18, line 206
// TODO: void * GMemory::Alloc(unsigned long)

// 0x805D2390, size 0x20, line 210
// TODO: void * GMemory::Realloc(void *, unsigned long)

// 0x805D23B0, size 0x18, line 214
// TODO: void GMemory::Free(void *)

// 0x805D23D0, size 0x28, line 219
// TODO: void * GMemory::AllocAligned(unsigned long, unsigned long, unsigned long)

// 0x805D2400, size 0x18, line 223
// TODO: void GMemory::FreeAligned(void *)

// Functions without line information
// 0x805D2270, size 0x40
// TODO: __dt__18GStandardAllocatorFv

// 0x805D22B0, size 0x40
// TODO: __dt__23GStandardBlockAllocatorFv

