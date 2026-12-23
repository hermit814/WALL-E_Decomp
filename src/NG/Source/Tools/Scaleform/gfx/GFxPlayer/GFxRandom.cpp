// GFxRandom.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern GFxRandom::Generator Generator_1;
namespace GFxRandom { unsigned long NextRandom(); }

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805263A0, size 0xC, line 28
unsigned long GFxRandom::NextRandom() {
    return Generator_1.NextRandom();
}

// 0x805263B0, size 0x78, TODO: NextRandom__Q29GFxRandom9GeneratorFv
// 0x80526430, size 0x12C, TODO: __sinit_\GFxRandom_cpp
