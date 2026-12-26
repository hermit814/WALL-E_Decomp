#ifndef INC_GFXSTYLES_H
#define INC_GFXSTYLES_H

#include "GRefCount.h"
#include "GColor.h"
#include "GMatrix2D.h"
#include "GRenderer.h"
#include "GFxTags.h"
#include "GFxResource.h"
#include "GFxResourceHandle.h"
#include "GFxImageResource.h"
#include "GFxLoader.h"
#include "GTLTypes.h"

struct GFxDisplayContext;
struct GFxImageCreator;
struct GFxLoadProcess;
struct GFxRenderConfig;

enum GFxFillType { GFxFill_Solid = 0, GFxFill_LinearGradient = 16, GFxFill_RadialGradient = 18, GFxFill_FocalPointGradient = 19, GFxFill_TiledSmoothImage = 64, GFxFill_ClippedSmoothImage = 65, GFxFill_TiledImage = 66, GFxFill_ClippedImage = 67, GFxFill_Gradient_TestBit = 16, GFxFill_Image_TestBit = 64 };

struct GFxGradientParams : public GFxState {
    UInt RadialGradientImageSize;
    bool AdaptiveGradients;
    UInt GetRadialImageSize() const { return RadialGradientImageSize; }
    bool IsAdaptive() const { return AdaptiveGradients; }
};

struct GFxGradientRecord {
    UByte Ratio;
    GColor Color;
    void Read(GFxLoadProcess *, GFxTagType);
    GFxGradientRecord() : Ratio(0), Color(0xFF000000) {}
    GFxGradientRecord &operator=(const GFxGradientRecord &r) {
        Ratio = r.Ratio;
        Color = r.Color;
        return *this;
    }
    UPInt GetHashCode() const { return UPInt(Ratio) ^ (Color.Raw ^ (Color.Raw >> 16)); }
    bool operator==(const GFxGradientRecord &r) const { return Ratio == r.Ratio && Color == r.Color; }
    bool operator!=(const GFxGradientRecord &r) const { return !operator==(r); }
};

struct GFxGradientData : public GRefCountBase<GFxGradientData> {
    bool LinearRGB;
    UByte Type;
    UInt16 RecordCount;
    GFxGradientRecord *pRecords;
    Float FocalRatio;
    virtual ~GFxGradientData();
    GFxGradientData(GFxFillType, UInt16, bool);
    bool SetRecordCount(UInt16);
    GFxImageResource *CreateImageResource(GFxResourceWeakLib *, GFxGradientParams *, GFxImageCreator *, GFxRenderConfig *);
    GFxResourceKey CreateGradientKey();
    GImage *CreateGradientImage(GFxGradientParams *) const;
    GFxResourceData CreateGradientResourceData();
    UInt ComputeRadialGradientImageSize(GFxGradientParams *) const;
    void SetFocalRatio(Float a0) { FocalRatio = a0; }
    UInt16 GetRecordCount() const { return RecordCount; }
    Float GetFocalRatio() const { return FocalRatio; }
    GFxFillType GetFillType() const { return (GFxFillType)Type; }
    UPInt GetHashCode() const {
        UPInt hash = Type;
        for (UInt i = 0; i < RecordCount; i++) hash ^= pRecords[i].GetHashCode();
        return hash;
    }
    bool operator==(const GFxGradientData &other) const {
        if (RecordCount != other.RecordCount || Type != other.Type || FocalRatio != other.FocalRatio || LinearRGB != other.LinearRGB) return false;
        for (UInt i = 0; i < RecordCount; i++) {
            if (pRecords[i] != other.pRecords[i]) return false;
        }
        return true;
    }
    GFxGradientRecord &operator[](UInt index) { GASSERT(index < RecordCount); return pRecords[index]; }
    const GFxGradientRecord &operator[](UInt index) const { GASSERT(index < RecordCount); return pRecords[index]; }
};

struct GFxBaseFillStyle : public GNewOverrideBase {
    virtual ~GFxBaseFillStyle() {}
    GFxBaseFillStyle() {}
    virtual void Apply(const GFxDisplayContext &dc, Float scaleMultiplier) const = 0;
};

struct GFxFillStyle : public GFxBaseFillStyle {
    enum FillFlagsType { FF_LinearRGB = 1, FF_Blended = 2 };
    UByte Type;
    UByte FillFlags;
    union {
        UPInt RawColor;
        GFxGradientData *pGradientData;
    };
    GFxResourcePtr<GFxImageResource> pImage;
    GMatrix2D ImageMatrix;
    virtual ~GFxFillStyle();
    virtual void Apply(const GFxDisplayContext &, Float) const;
    GFxFillStyle();
    GFxFillStyle &operator=(const GFxFillStyle &);
    void Read(GFxLoadProcess *, GFxTagType);
    bool GetFillTexture(GRenderer::FillTexture *, const GFxDisplayContext &, Float) const;
    void SetLerp(const GFxFillStyle &, const GFxFillStyle &, Float);
    void SetFillType(GFxFillType);
    void SetImageFill(GFxFillType, GFxImageResource *, const GMatrix2D &);
    void SetGradientFill(GFxFillType, GFxGradientData *, const GMatrix2D &);
    UByte GetType() const { return Type; }
    GFxFillStyle(const GFxFillStyle &other) {
        Type = GFxFill_Solid;
        *this = other;
    }
    bool IsSolidFill() const { return Type == GFxFill_Solid; }
    bool IsGradientFill() const { return (Type & 0x10) != 0; }
    bool IsImageFill() const { return (Type & 0x40) != 0; }
    bool IsLinearRGB() const { return (FillFlags & FF_LinearRGB) != 0; }
    bool CanBlend() const { return (FillFlags & FF_Blended) != 0; }
    GColor GetColor() const { GASSERT(IsSolidFill()); return GColor(RawColor); }
    void SetColor(GColor color) {
        GASSERT(IsSolidFill());
        RawColor = color.Raw;
    }
    GFxGradientData *GetGradientData() const {
        GASSERT(IsGradientFill());
        return pGradientData;
    }
};

struct GFxLineStyle {
    enum LineStyle { LineFlag_StrokeHinting = 1, LineScaling_Normal = 0, LineScaling_Horizontal = 2, LineScaling_Vertical = 4, LineScaling_None = 6, LineScaling_Mask = 6, LineFlag_ComplexFill = 8, LineJoin_Round = 0, LineJoin_Bevel = 16, LineJoin_Miter = 32, LineJoin_Mask = 48, LineCap_Round = 0, LineCap_None = 64, LineCap_Square = 128, LineCap_Mask = 192, LineEndCap_Round = 0, LineEndCap_None = 256, LineEndCap_Square = 512, LineEndCap_Mask = 768, LineEndCap_ShiftToCap = 2 };
    UInt16 Width;
    GColor Color;
    GFxFillStyle *pComplexFill;
    UInt16 StyleFlags;
    Float MiterSize;
    virtual ~GFxLineStyle();
    virtual void Apply(GRenderer *) const;
    GFxLineStyle();
    GFxLineStyle &operator=(const GFxLineStyle &);
    void SetComplexFill(const GFxFillStyle &);
    GFxFillStyle *CreateComplexFill();
    void Read(GFxLoadProcess *, GFxTagType);
    void SetMiterSize(Float a0) { MiterSize = a0; }
    void SetColor(GColor a0) { Color = a0; }
    void SetWidth(UInt16 a0) { Width = a0; }
    GFxFillStyle *GetComplexFill() const { return pComplexFill; }
    const GColor &GetColor() const { return Color; }
    Float GetMiterSize() const { return MiterSize; }
    UInt16 GetWidth() const { return Width; }
    void SetHinting(bool hinting) { StyleFlags = (UInt16)(StyleFlags & ~LineFlag_StrokeHinting); if (hinting) StyleFlags |= LineFlag_StrokeHinting; }
    void SetScaling(LineStyle scaling) { StyleFlags = (UInt16)((StyleFlags & ~LineScaling_Mask) | (scaling & LineScaling_Mask)); }
    void SetStartCap(LineStyle caps) { StyleFlags = (UInt16)((StyleFlags & ~LineCap_Mask) | (caps & LineCap_Mask)); }
    void SetEndCap(LineStyle caps) { StyleFlags = (UInt16)((StyleFlags & ~LineEndCap_Mask) | (caps & LineEndCap_Mask)); }
    void SetCaps(LineStyle caps) {
        SetStartCap(caps);
        SetEndCap((LineStyle)((int)caps << LineEndCap_ShiftToCap));
    }
    void SetJoin(LineStyle join) { StyleFlags = (UInt16)((StyleFlags & ~LineJoin_Mask) | (join & LineJoin_Mask)); }
    LineStyle GetScaling() const { return LineStyle(StyleFlags & LineScaling_Mask); }
    LineStyle GetStartCap() const { return LineStyle(StyleFlags & LineCap_Mask); }
    LineStyle GetEndCap() const { return LineStyle((StyleFlags >> 2) & LineCap_Mask); }
    LineStyle GetJoin() const { return LineStyle(StyleFlags & LineJoin_Mask); }
    bool HasComplexFill() const { return pComplexFill != 0; }
    bool CanBlend() const { return !pComplexFill ? (Color.GetAlpha() < 255) : pComplexFill->CanBlend(); }
    Float GetStrokeExtent() const { return MiterSize * 0.1f * Float(Width); }
};

#endif
