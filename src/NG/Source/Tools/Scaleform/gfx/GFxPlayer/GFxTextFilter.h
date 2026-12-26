#ifndef INC_GFXTEXTFILTER_H
#define INC_GFXTEXTFILTER_H

#include "GRefCount.h"
#include "GColor.h"
#include "GMath.h"
#include "GTLTypes.h"
#include "GFxFilterDesc.h"

struct GFxTextFilter : public GRefCountBase<GFxTextFilter> {
    enum ShadowFlagType { ShadowDisabled = 0x01, KnockOut = 0x20, HideObject = 0x40, FineBlur = 0x80 };
    UByte BlurX;
    UByte BlurY;
    UByte BlurStrength;
    UByte ShadowFlags;
    UByte ShadowBlurX;
    UByte ShadowBlurY;
    UByte ShadowStrength;
    UByte ShadowAlpha;
    short ShadowAngle;
    short ShadowDistance;
    short ShadowOffsetX;
    short ShadowOffsetY;
    GColor ShadowColor;
    GFxTextFilter() { SetDefaultShadow(); }
    void SetDefaultShadow() { BlurX = 0; BlurY = 0; BlurStrength = 16; ShadowFlags = 128; ShadowBlurX = 64; ShadowBlurY = 64; ShadowStrength = 16; ShadowAlpha = 255; ShadowAngle = 450; ShadowDistance = 80; ShadowOffsetX = 57; ShadowOffsetY = 57; ShadowColor = GColor((UInt32)0); }
    void UpdateShadowOffset() {
        Float a = Float(ShadowAngle) * 3.1415926535897932384626433832795f / 1800.0f;
        ShadowOffsetX = SInt16(Float(ShadowDistance) * cosf(a));
        ShadowOffsetY = SInt16(Float(ShadowDistance) * sinf(a));
    }
    static Float Fixed44toFloat(UByte v) { return Float(v) / 16.0f; }
    static UByte FloatToFixed44(Float v) { return (UByte)std::gclamp<UInt>(UInt(v * 16.0f + 0.5f), 0, 255); }
};
//? GFxTextFilter::operator=(const GFxTextFilter &)  debug 0xa8  debug GFxStaticText
//? GFxTextFilter::~GFxTextFilter()  debug 0x58  GFxPlayerImpl

#endif
