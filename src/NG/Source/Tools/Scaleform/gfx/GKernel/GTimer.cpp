// GTimer.cpp
#define UNIT_GTimer
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
namespace GTimer { unsigned long long GetProfileTicks(); }
namespace GTimer { unsigned long long GetTicks(); }

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x805D49D0, size 0x4, line 98
unsigned long long GTimer::GetTicks() {
    return GTimer::GetProfileTicks();
}

// 0x805D49E0, size 0x54, line 155
// TODO: unsigned long long GTimer::GetProfileTicks()

