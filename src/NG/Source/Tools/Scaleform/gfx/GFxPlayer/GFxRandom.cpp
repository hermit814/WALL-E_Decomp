// GFxRandom.cpp
#define UNIT_GFxRandom
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
extern GFxRandom::Generator Generator_1;
namespace GFxRandom { unsigned long NextRandom(); }

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x80526430, size 0x12C, line 26
// TODO: __sinit_\GFxRandom_cpp

// 0x805263A0, size 0xC, line 28
unsigned long GFxRandom::NextRandom() {
    return Generator_1.NextRandom();
}

// 0x805263B0, size 0x78, line 101
// TODO: unsigned long GFxRandom::Generator::NextRandom()
//   locals: unsigned long long t; unsigned long x; unsigned long val

