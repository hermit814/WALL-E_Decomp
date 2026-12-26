#ifndef INC_GFXFILTERDESC_H
#define INC_GFXFILTERDESC_H

#include "GColor.h"

struct GFxStream;

// Description of a filter for text fields; the numbers have 4 bits before and 4 after the point, the distance is in twips and the angle in 1/10 degrees

struct GFxFilterDesc {
    enum FilterType { Filter_DropShadow, Filter_Blur, Filter_Glow, Filter_Bevel, Filter_GradientGlow, Filter_Convolution, Filter_AdjustColor, Filter_GradientBevel };
    enum FilterFlags { Mask_Filter = 0x0f, KnockOut = 0x20, HideObject = 0x40, FineBlur = 0x80 };
    enum { MaxFilters = 4 };
    UByte Flags;
    UByte BlurX;
    UByte BlurY;
    UByte Strength;
    short Angle;
    short Distance;
    GColor Color;
    GFxFilterDesc() {}
    void Clear() {
        Flags = 0;
        BlurX = BlurY = 0;
        Strength = 16;
        Angle = 0;
        Distance = 0;
        Color = 0;
    }
};
//? GFxFilterDesc::operator=(const GFxFilterDesc &)  debug 0x68  debug GFxFilterDesc

UInt GFx_LoadFilters(GFxStream *pin, GFxFilterDesc *filters);

#endif
