// GTimer.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
namespace GTimer { unsigned long long GetProfileTicks(); }
namespace GTimer { unsigned long long GetTicks(); }

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805D49D0, size 0x4, line 98
unsigned long long GTimer::GetTicks() {
    return GTimer::GetProfileTicks();
}

// 0x805D49E0, size 0x54, TODO: GetProfileTicks__6GTimerFv
