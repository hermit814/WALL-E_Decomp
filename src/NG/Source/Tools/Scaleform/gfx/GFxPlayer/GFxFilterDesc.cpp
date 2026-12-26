// GFxFilterDesc.cpp - filters of text fields in SWF files

#include "GFxFilterDesc.h"
#include "GFxStream.h"

// 16.16 to 4.4
inline UByte GFx_Fixed1616toFixed44U(UInt32 v) {
    UInt a = v >> 16;
    if (a > 15) a = 15;
    return UByte((a << 4) | ((v >> 12) & 0xf));
}

// 8.8 to 4.4
inline UByte GFx_Fixed88toFixed44U(UInt16 v) {
    UInt a = v >> 8;
    if (a > 15) a = 15;
    return UByte((a << 4) | ((v >> 4) & 0xf));
}

inline SInt16 GFx_Radians1616toAngle(SInt32 v) { Float x = Float(v) / 65536.0f; return SInt16(fmodf(x * 1800.0f / Float(GFC_MATH_PI), 3600.0f)); }

inline SInt16 GFx_Fixed1616toTwips(SInt32 v) { return SInt16(Float(v) / 65536.0f * 20.0f); }

inline UByte GFx_ParseFilterFlags(UByte flags) {
    UByte ret = 0;
    if (flags & 0x40) ret |= GFxFilterDesc::KnockOut;
    if ((flags & 0x20) == 0) ret |= GFxFilterDesc::HideObject;
    if ((flags & 0x0f) > 1) ret |= GFxFilterDesc::FineBlur;
    return ret;
}

// Reads the filter list; returns how many of the filters were stored
UInt GFx_LoadFilters(GFxStream *pin, GFxFilterDesc *filters) {
    UByte filterCount = pin->ReadU8();
    pin->LogParse("  filter count: %d\n", filterCount);

    GFxFilterDesc filterDesc;
    UInt numFilters = 0;

    while (filterCount--) {
        GFxFilterDesc::FilterType filter = (GFxFilterDesc::FilterType)pin->ReadU8();
        UInt numBytes = 0;

        filterDesc.Clear();
        filterDesc.Flags = (UByte)filter;

        switch (filter) {
            case GFxFilterDesc::Filter_DropShadow:
                pin->ReadRgba(&filterDesc.Color);
                filterDesc.BlurX = GFx_Fixed1616toFixed44U(pin->ReadU32());
                filterDesc.BlurY = GFx_Fixed1616toFixed44U(pin->ReadU32());
                filterDesc.Angle = GFx_Radians1616toAngle(pin->ReadS32());
                filterDesc.Distance = GFx_Fixed1616toTwips(pin->ReadS32());
                filterDesc.Strength = GFx_Fixed88toFixed44U(pin->ReadU16());
                filterDesc.Flags |= GFx_ParseFilterFlags(pin->ReadU8());
                if (filters && numFilters < GFxFilterDesc::MaxFilters) filters[numFilters++] = filterDesc;
                break;

            case GFxFilterDesc::Filter_Blur:
                filterDesc.BlurX = GFx_Fixed1616toFixed44U(pin->ReadU32());
                filterDesc.BlurY = GFx_Fixed1616toFixed44U(pin->ReadU32());
                filterDesc.Flags |= ((pin->ReadU8() >> 3) > 1) ? GFxFilterDesc::FineBlur : 0;
                if (filters && numFilters < GFxFilterDesc::MaxFilters) filters[numFilters++] = filterDesc;
                break;

            case GFxFilterDesc::Filter_Glow:
                pin->ReadRgba(&filterDesc.Color);
                filterDesc.BlurX = GFx_Fixed1616toFixed44U(pin->ReadU32());
                filterDesc.BlurY = GFx_Fixed1616toFixed44U(pin->ReadU32());
                filterDesc.Strength = GFx_Fixed88toFixed44U(pin->ReadU16());
                filterDesc.Flags |= GFx_ParseFilterFlags(pin->ReadU8());
                if (filters && numFilters < GFxFilterDesc::MaxFilters) filters[numFilters++] = filterDesc;
                break;

            // The others are skipped
            case GFxFilterDesc::Filter_Bevel: numBytes = 27; break;

            case GFxFilterDesc::Filter_GradientGlow: numBytes = pin->ReadU8() * 5 + 19; break;

            case GFxFilterDesc::Filter_Convolution: {
                UInt cols = pin->ReadU8();
                UInt rows = pin->ReadU8();
                numBytes = (cols * 4) * rows + 13;
                break;
            }

            case GFxFilterDesc::Filter_AdjustColor: numBytes = 80; break;

            case GFxFilterDesc::Filter_GradientBevel: numBytes = pin->ReadU8() * 5 + 19; break;

            default: pin->LogParse("Unknown filter code %d\n", filter); break;
        }

        while (numBytes--) pin->ReadU8();
    }
    return numFilters;
}
