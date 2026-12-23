// GColor.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
unsigned long gfc_sprintf(char *, unsigned long, const char *, ...);

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805CC440, size 0x2C, line 41
void GColor::Format(char *a0) const {
    gfc_sprintf(a0, 512, "RGBA: %d %d %d %d\n", this->Channels.Red, this->Channels.Green, this->Channels.Blue, this->Channels.Alpha);
}

#ifdef NON_MATCHING
// 0x805CC470, size 0x120, line 48. Compiles, but does not match the original code.
GColor GColor::Blend(GColor a0, GColor a1, float a2) {
    this->Channels.Red = (int)(0.5f + ((float)a0.Channels.Red + a2 * ((float)a1.Channels.Red - (float)a0.Channels.Red)));
    this->Channels.Green = (int)(0.5f + (float)a0.Channels.Green + a2 * ((float)a1.Channels.Green - (float)a0.Channels.Green));
    this->Channels.Blue = (int)(0.5f + (float)a0.Channels.Blue + a2 * ((float)a1.Channels.Blue - (float)a0.Channels.Blue));
    float t3 = (float)a0.Channels.Alpha;
    this->Channels.Alpha = (int)(0.5f + (t3 + a2 * (float)a1.Channels.Alpha - t3));
    return *this;
}
#endif
