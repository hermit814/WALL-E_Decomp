// GRefCount.cpp
#define UNIT_GRefCount
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x805D2460, size 0x4, line 34
void AddRef_Null(GRefCountBaseImpl *a0) {
}

// 0x805D2470, size 0x4, line 38
void Release_Null(GRefCountBaseImpl *a0, unsigned int a1) {
}

// 0x805D2480, size 0x10, line 51
// TODO: void AddRef_Normal(GRefCountBaseImpl *)

// 0x805D2490, size 0x38, line 55
// TODO: void Release_Normal(GRefCountBaseImpl *, unsigned int)

// 0x805D24D0, size 0x14, line 72
// TODO: void AddRef_ThreadSafe(GRefCountBaseImpl *)

// 0x805D24F0, size 0x38, line 76
// TODO: void Release_ThreadSafe(GRefCountBaseImpl *, unsigned int)

// 0x805D2530, size 0x5C, line 94
// TODO: GRefCountBaseImpl::GRefCountBaseImpl()

#ifdef NON_MATCHING
// 0x805D2590, size 0x88, line 126. Compiles, but does not match the original code.
GRefCountBaseImpl::~GRefCountBaseImpl() {
}
#endif

// 0x805D2620, size 0x54, line 143
// TODO: bool GRefCountBaseImpl::SetRefCountMode(unsigned int)

// 0x805D2680, size 0x74, line 169
// TODO: GRefCountBaseImpl::CreateWeakProxy() const

