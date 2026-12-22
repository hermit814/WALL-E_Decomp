// GFxResourceHandle.cpp
#define UNIT_GFxResourceHandle
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
extern "C" void OSInitMutex(int);

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x805328A0, size 0x48, line 26
GFxResourceBinding::GFxResourceBinding() {
    OSInitMutex((int)&this->ResourceLock);
    this->pResources = 0;
    this->ResourceCount = 0;
    this->Frozen = false;
    this->pOwnerDefImpl = 0;
}

#ifdef NON_MATCHING
// 0x805328F0, size 0x54, line 33. Compiles, but does not match the original code.
GFxResourceBinding::~GFxResourceBinding() {
}
#endif

// 0x80532950, size 0x98, line 38
// TODO: void GFxResourceBinding::Destroy()

// 0x805329F0, size 0x1D0, line 52
// TODO: void GFxResourceBinding::SetBindData(unsigned int, const GFxResourceBindData &)
//   locals: unsigned int size; GFxResourceBindData *pnewRes; unsigned int i

// 0x80532BC0, size 0xD0, line 94
// TODO: void GFxResourceBinding::GetResourceData_Locked(GFxResourceBindData *, unsigned int) const

