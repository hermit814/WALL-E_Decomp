// GFxStyles.cpp - fill and line styles of shapes, pictures for gradients

#include "GFxStyles.h"
#include "GFxDisplayContext.h"
#include "GFxLoadProcess.h"
#include "GMath.h"
#include "GStd.h"

// ***** GFxGradientRecord

void GFxGradientRecord::Read(GFxLoadProcess *p, GFxTagType tagType) {
    Ratio = p->ReadU8();
    p->ReadRgbaTag(&Color, tagType);
}

// ***** GFxGradientData

GFxGradientData::GFxGradientData(GFxFillType type, UInt16 recordCount, bool linearRgb) {
    // Is used by several threads
    SetRefCountMode(RefCount_ThreadSafe);
    Type = (UByte)type;
    pRecords = 0;
    RecordCount = 0;
    SetRecordCount(recordCount);
    LinearRGB = linearRgb;
    FocalRatio = 0.0f;
}

GFxGradientData::~GFxGradientData() {
    if (pRecords) GFREE(pRecords);
}

bool GFxGradientData::SetRecordCount(UInt16 count) {
    if (count == RecordCount) return true;

    GFxGradientRecord *pnewRecords = 0;
    if (count) {
        pnewRecords = (GFxGradientRecord *)GALLOC(count * sizeof(GFxGradientRecord));
        if (!pnewRecords) return false;
    }
    if (pRecords) {
        UInt copyCount = std::gmin<UInt16>(count, RecordCount);
        for (UInt i = 0; i < copyCount; i++) pnewRecords[i] = pRecords[i];
        GFREE(pRecords);
    }
    pRecords = pnewRecords;
    RecordCount = count;
    return true;
}

GFxImageResource *GFxGradientData::CreateImageResource(GFxResourceWeakLib *plib, GFxGradientParams *pparams, GFxImageCreator *pimageCreator, GFxRenderConfig *prconfig) {
    GFxResourceKey gradientKey = CreateGradientKey();
    GFxImageResource *pres = 0;
    GFxResourceLib::BindHandle bh;

    if (plib->BindResourceKey(&bh, gradientKey) == GFxResourceLib::RS_NeedsResolve) {
        // Nobody has made this gradient before
        GPtr<GImage> pimage = *CreateGradientImage(pparams);
        if (pimage) {
            GFxImageCreateInfo icreateInfo(pimage, GFxResource::Use_Gradient, prconfig);
            GPtr<GImageInfoBase> pimageInfo;
            if (pimageCreator) pimageInfo = *pimageCreator->CreateImage(icreateInfo);
            pres = new GFxImageResource(pimageInfo, gradientKey, GFxResource::Use_Gradient);
            if (pres) bh.ResolveResource(pres);
        }
        if (!pres) bh.CancelResolve("Failed to create gradient");
    } else {
        pres = (GFxImageResource *)bh.WaitForResolve();
    }
    return pres;
}

// Key of a gradient in the resource library: two gradients with the same data share a picture
class GFxGradientImageResourceKey : public GFxResourceKey::KeyInterface {
public:
    typedef GFxResourceKey::KeyHandle KeyHandle;

    virtual void AddRef(KeyHandle hdata) {
        GFxGradientData *pdata = (GFxGradientData *)hdata;
        GASSERT(pdata);
        pdata->AddRef();
    }
    virtual void Release(KeyHandle hdata) {
        GFxGradientData *pdata = (GFxGradientData *)hdata;
        GASSERT(pdata);
        pdata->Release();
    }
    virtual GFxResourceKey::KeyType GetKeyType(KeyHandle hdata) const { return GFxResourceKey::Key_Gradient; }
    virtual UPInt GetHashCode(KeyHandle hdata) const {
        GFxGradientData *pdata = (GFxGradientData *)hdata;
        GASSERT(pdata);
        return pdata->GetHashCode();
    }
    virtual bool KeyEquals(KeyHandle hdata, const GFxResourceKey &other) {
        if (this != other.GetKeyInterface()) return false;
        return *(GFxGradientData *)hdata == *(GFxGradientData *)other.GetKeyData();
    }
};

// Makes the picture when the movie is bound
class GFxGradientImageResourceCreator : public GFxResourceData::DataInterface {
public:
    typedef void *DataHandle;

    virtual bool CreateResource(DataHandle hdata, GFxResourceBindData *pbindData, GFxLoadStates *pls) const {
        GFxGradientData *pdata = (GFxGradientData *)hdata;
        GFxMovieDefBindStates *pbs = pls->GetBindStates();
        pbindData->pResource = *pdata->CreateImageResource(pls->pWeakResourceLib, pbs->pGradientParams, pbs->pImageCreator, pls->pRenderConfig);
        return pbindData->pResource ? true : false;
    }
};

GFxResourceData GFxGradientData::CreateGradientResourceData() {
    static GFxGradientImageResourceCreator inst;
    return GFxResourceData(&inst, this);
}

GFxResourceKey GFxGradientData::CreateGradientKey() {
    static GFxGradientImageResourceKey inst;
    return GFxResourceKey(&inst, this);
}

// ***** Pictures of gradients

// Radial gradient with a focal point that is not in the middle
class GFocalRadialGradient {
public:
    GFocalRadialGradient(Float r, Float fx, Float fy) : Radius(r), FocusX(fx), FocusY(fy) { updateValues(); }

    Float Calculate(Float x, Float y) const {
        Float dx = x - FocusX;
        Float dy = y - FocusY;
        Float d2 = dx * FocusY - dy * FocusX;
        Float d3 = Radius2 * (dx * dx + dy * dy) - d2 * d2;
        return (dx * FocusX + dy * FocusY + sqrtf(fabsf(d3))) * Multiplier;
    }

private:
    void updateValues();

    Float Radius;
    Float FocusX;
    Float FocusY;
    Float Radius2;
    Float Multiplier;
};

void GFocalRadialGradient::updateValues() {
    // The divisor is zero if the focal point lies on the circle; the point is then moved one pixel to the middle
    Float fx2 = FocusX * FocusX;
    Float fy2 = FocusY * FocusY;
    Radius2 = Radius * Radius;
    Float d = (Radius2 - (fx2 + fy2));
    if (d == 0) {
        if (FocusX != 0) {
            if (FocusX < 0) FocusX += 1;
            else FocusX -= 1;
        }
        if (FocusY != 0) {
            if (FocusY < 0) FocusY += 1;
            else FocusY -= 1;
        }
        fx2 = FocusX * FocusX;
        fy2 = FocusY * FocusY;
        d = (Radius2 - (fx2 + fy2));
    }
    Multiplier = Radius / d;
}

// 256 colours of a gradient
class GFxGradientRamp {
public:
    enum { GradientSize = 256 };

    GFxGradientRamp(const GFxGradientRecord *colorStops, UInt numColors, Float gamma) { Init(colorStops, numColors, gamma); }
    void Init(const GFxGradientRecord *colorStops, UInt numColors, Float gamma);
    GColor GetColor(UInt i) const { return Ramp[(i < GradientSize) ? i : GradientSize - 1]; }

private:
    struct ColorType {
        UInt16 r, g, b, a;

        ColorType(UInt16 r_, UInt16 g_, UInt16 b_, UInt16 a_) : r(r_), g(g_), b(b_), a(a_) {}
    };

    static UByte applyGamma(UInt16 v, Float gamma) { return UByte(floorf(powf(Float(v) / 65535.0f, gamma) * 255.0f + 0.5f)); }
    static ColorType applyGamma(const GColor &c, const UInt16 *gammaLut) {
        return ColorType(gammaLut[c.GetRed()], gammaLut[c.GetGreen()], gammaLut[c.GetBlue()], UInt16((c.GetAlpha() << 8) | c.GetAlpha()));
    }
    static GColor blendColors(const ColorType &c1, const ColorType &c2, int m, int d) {
        d |= d << 8;
        return GColor(UByte(c1.r + (int(c2.r) - int(c1.r)) * m / d), UByte(c1.g + (int(c2.g) - int(c1.g)) * m / d), UByte(c1.b + (int(c2.b) - int(c1.b)) * m / d), UByte(c1.a + (int(c2.a) - int(c1.a)) * m / d));
    }
    static GColor blendColors(const ColorType &c1, const ColorType &c2, int m, int d, Float gamma) {
        return GColor(applyGamma(UInt16(c1.r + (int(c2.r) - int(c1.r)) * m / d), gamma), applyGamma(UInt16(c1.g + (int(c2.g) - int(c1.g)) * m / d), gamma), applyGamma(UInt16(c1.b + (int(c2.b) - int(c1.b)) * m / d), gamma),
                      UByte(c1.a + (int(c2.a) - int(c1.a)) * m / (d | (d << 8))));
    }

    GColor Ramp[GradientSize];
};

void GFxGradientRamp::Init(const GFxGradientRecord *colorStops, UInt numColors, Float gamma) {
    UInt i;
    if (numColors == 0 || colorStops == 0) {
        GFxGradientRecord fakeColor;
        numColors = 1;
        colorStops = &fakeColor;
    }

    if (numColors > 1) {
        UInt16 gammaDir[GradientSize];
        Float gammaInv = 1.0f;
        if (gamma == 1.0f) {
            for (i = 0; i < GradientSize; i++) gammaDir[i] = UInt16((i << 8) | i);
        } else {
            for (i = 0; i < GradientSize; i++) gammaDir[i] = UInt16(floorf(powf(i / 255.0f, gamma) * 65535.0f + 0.5f));
            gammaInv = 1.0f / gamma;
        }

        UInt start = colorStops[0].Ratio;
        UInt end = 0;
        GColor c = colorStops[0].Color;
        for (i = 0; i < start; i++) Ramp[i] = c;

        for (i = 1; i < numColors; i++) {
            end = colorStops[i].Ratio;
            if (end < start) end = start;
            UInt x0 = start;
            UInt dx = end - start;
            ColorType c1 = applyGamma(colorStops[i - 1].Color, gammaDir);
            ColorType c2 = applyGamma(colorStops[i].Color, gammaDir);
            if (gamma == 1.0f) {
                for (; start < end; start++) Ramp[start] = c = blendColors(c1, c2, start - x0 + 1, dx);
            } else {
                for (; start < end; start++) Ramp[start] = c = blendColors(c1, c2, start - x0 + 1, dx, gammaInv);
            }
        }
        for (; end < GradientSize; end++) Ramp[end] = c;
    } else {
        for (i = 0; i < GradientSize; i++) Ramp[i] = colorStops[0].Color;
    }
}

static const UInt GFxGradientData_RadialGradientSizeTable[] = {16, 16, 32, 32, 64, 64, 64, 128, 128, 128, 128, 128, 128, 256, 256, 256, 256, 256};

// Steep gradients need bigger pictures
UInt GFxGradientData::ComputeRadialGradientImageSize(GFxGradientParams *pparams) const {
    UInt radialGradientImageSize = 0;
    if (pparams && !pparams->IsAdaptive()) {
        radialGradientImageSize = 64;
        if (pparams->GetRadialImageSize()) radialGradientImageSize = pparams->GetRadialImageSize();
    }

    if (radialGradientImageSize == 0) {
        UInt i;
        Float maxSlope = 0;
        for (i = 1; i < RecordCount; i++) {
            Float slope = 0;
            const GFxGradientRecord &g1 = pRecords[i - 1];
            const GFxGradientRecord &g2 = pRecords[i];
            Float dx = Float(g2.Ratio) - Float(g1.Ratio);
            if (dx > 0) {
                slope = Float(abs(int(g1.Color.GetRed()) - int(g2.Color.GetRed()))) / dx;
                if (slope > maxSlope) maxSlope = slope;
                slope = Float(abs(int(g1.Color.GetGreen()) - int(g2.Color.GetGreen()))) / dx;
                if (slope > maxSlope) maxSlope = slope;
                slope = Float(abs(int(g1.Color.GetBlue()) - int(g2.Color.GetBlue()))) / dx;
                if (slope > maxSlope) maxSlope = slope;
                slope = Float(abs(int(g1.Color.GetAlpha()) - int(g2.Color.GetAlpha()))) / dx;
                if (slope > maxSlope) maxSlope = slope;
            }
        }

        if (maxSlope == 0) return 64;
        if (LinearRGB) maxSlope *= 1.5f;
        if (Type == GFxFill_FocalPointGradient) {
            Float r = fabsf(FocalRatio);
            if (r > 0.5f) maxSlope /= 1.01f - r;
        }
        if (maxSlope < 0) maxSlope = 0;

        UInt idx = UInt(sqrtf((maxSlope + 0.18f) * 5.0f));
        if (idx >= sizeof(GFxGradientData_RadialGradientSizeTable) / sizeof(GFxGradientData_RadialGradientSizeTable[0]))
            idx = sizeof(GFxGradientData_RadialGradientSizeTable) / sizeof(GFxGradientData_RadialGradientSizeTable[0]) - 1;
        return GFxGradientData_RadialGradientSizeTable[idx];
    }
    return radialGradientImageSize;
}

GImage *GFxGradientData::CreateGradientImage(GFxGradientParams *pparams) const {
    GImage *pim = 0;
    UInt i, j, size;
    int ratio;
    Float center, radius;
    GColor sample;
    Float x, y;
    UInt imgSize;
    GFxGradientRamp ramp(pRecords, RecordCount, LinearRGB ? 2.17f : 1.0f);

    switch (Type) {
        case GFxFill_LinearGradient:
            pim = GImage::CreateImage(GImage::Image_ARGB_8888, 256, 1);
            if (pim) {
                for (i = 0; i < pim->Width; i++) {
                    sample = ramp.GetColor(i);
                    pim->SetPixelRGBA(i, 0, sample.GetRed(), sample.GetGreen(), sample.GetBlue(), sample.GetAlpha());
                }
            }
            break;

        case GFxFill_RadialGradient:
            imgSize = ComputeRadialGradientImageSize(pparams);
            pim = GImage::CreateImage(GImage::Image_ARGB_8888, imgSize, imgSize);
            if (pim) {
                size = imgSize - 1;
                center = Float(pim->Height) / 2.0f;
                radius = center - 1.0f;
                for (j = 1; j < size; j++) {
                    for (i = 1; i < size; i++) {
                        y = Float(j) - center + 0.5f;
                        x = Float(i) - center + 0.5f;
                        ratio = int(floorf(sqrtf(x * x + y * y) * 256.0f / radius + 0.5f));
                        if (ratio > 255) ratio = 255;
                        sample = ramp.GetColor(ratio);
                        pim->SetPixelRGBA(i, j, sample.GetRed(), sample.GetGreen(), sample.GetBlue(), sample.GetAlpha());
                    }
                }
                // Border in the last colour
                sample = ramp.GetColor(255);
                UByte r = sample.GetRed();
                UByte g = sample.GetGreen();
                UByte b = sample.GetBlue();
                UByte a = sample.GetAlpha();
                for (i = 1; i < imgSize; i++) {
                    pim->SetPixelRGBA(i, 0, r, g, b, a);
                    pim->SetPixelRGBA(pim->Width - 1, i, r, g, b, a);
                    pim->SetPixelRGBA(pim->Width - i - 1, pim->Height - 1, r, g, b, a);
                    pim->SetPixelRGBA(0, pim->Height - i - 1, r, g, b, a);
                }
            }
            break;

        case GFxFill_FocalPointGradient:
            imgSize = ComputeRadialGradientImageSize(pparams);
            pim = GImage::CreateImage(GImage::Image_ARGB_8888, imgSize, imgSize);
            if (pim) {
                size = imgSize - 1;
                center = Float(pim->Height) / 2.0f;
                radius = center - 1.0f;
                GFocalRadialGradient gr(radius, FocalRatio * radius, 0);
                for (j = 1; j < size; j++) {
                    for (i = 1; i < size; i++) {
                        y = Float(j) - center + 0.5f;
                        x = Float(i) - center + 0.5f;
                        ratio = int(floorf(gr.Calculate(x, y) * 256.0f / radius + 0.5f));
                        if (ratio > 255) ratio = 255;
                        sample = ramp.GetColor(ratio);
                        pim->SetPixelRGBA(i, j, sample.GetRed(), sample.GetGreen(), sample.GetBlue(), sample.GetAlpha());
                    }
                }
                sample = ramp.GetColor(255);
                UByte r = sample.GetRed();
                UByte g = sample.GetGreen();
                UByte b = sample.GetBlue();
                UByte a = sample.GetAlpha();
                for (i = 1; i < imgSize; i++) {
                    pim->SetPixelRGBA(i, 0, r, g, b, a);
                    pim->SetPixelRGBA(pim->Width - 1, i, r, g, b, a);
                    pim->SetPixelRGBA(pim->Width - i - 1, pim->Height - 1, r, g, b, a);
                    pim->SetPixelRGBA(0, pim->Height - i - 1, r, g, b, a);
                }
            }
            break;

        default: break;
    }
    return pim;
}

// ***** GFxFillStyle

GFxFillStyle::GFxFillStyle() {
    Type = GFxFill_Solid;
    FillFlags = FF_Blended;
    RawColor = 0;
}

GFxFillStyle::~GFxFillStyle() {
    if (IsGradientFill() && pGradientData) pGradientData->Release();
}

void GFxFillStyle::Read(GFxLoadProcess *p, GFxTagType tagType) {
    Type = p->ReadU8();
    FillFlags = 0;
    p->LogParse("  FillStyle read type = 0x%X\n", Type);

    if (Type == GFxFill_Solid) {
        GColor color;
        p->ReadRgbaTag(&color, tagType);
        p->LogParse("  color: ");
        p->GetStream()->LogParseClass(color);
        if (color.GetAlpha() < 0xFF) FillFlags |= FF_Blended;
        RawColor = color.Raw;
    } else if (IsGradientFill()) {
        p->GetStream()->ReadMatrix(&ImageMatrix);

        UByte rec = p->ReadU8();
        if (rec & 0x10) FillFlags |= FF_LinearRGB;
        UInt16 numGradients = UInt16(rec & 0xF);

        pGradientData = new GFxGradientData((GFxFillType)Type, numGradients, IsLinearRGB());
        if (!pGradientData || numGradients != pGradientData->GetRecordCount()) {
            if (pGradientData) pGradientData->Release();
            pGradientData = 0;
            Type = GFxFill_Solid;
            return;
        }

        for (int i = 0; i < numGradients; i++) {
            (*pGradientData)[i].Read(p, tagType);
            if ((*pGradientData)[i].Color.GetAlpha() < 0xFF) FillFlags |= FF_Blended;
        }
        p->LogParse("  gradients: numGradients = %d\n", numGradients);

        if (Type == GFxFill_FocalPointGradient) pGradientData->SetFocalRatio(Float(p->ReadS16()) / 256.0f);

        // The picture comes from a file if the exporter made one
        GFxResourceId gradientId = p->GetNextGradientId();
        const GFxExporterInfo *pexporterInfo = p->GetExporterInfo();
        bool texturesExported = pexporterInfo && (pexporterInfo->ExportFlags & GFxExporterInfo::EXF_GradientTexturesExported);
        if (texturesExported) {
            GFxResourceHandle rh;
            if (p->GetResourceHandle(&rh, gradientId)) pImage.SetFromHandle(rh);
        } else {
            GFxResourceData resData = pGradientData->CreateGradientResourceData();
            GFxResourceHandle rh = p->AddDataResource(gradientId, resData);
            if (!rh.IsNull()) pImage.SetFromHandle(rh);
        }
    } else if (IsImageFill()) {
        UInt bitmapCharId = p->ReadU16();
        p->LogParse("  BitmapChar = %d\n", bitmapCharId);
        p->GetResourceHandle(&pImage, GFxResourceId(bitmapCharId));
        p->GetStream()->ReadMatrix(&ImageMatrix);
        FillFlags |= FF_Blended;
        p->GetStream()->LogParseClass(ImageMatrix);
    }
}

void GFxFillStyle::Apply(const GFxDisplayContext &dc, Float scaleMultiplier) const {
    GRenderer *prenderer = dc.GetRenderer();
    if (Type == GFxFill_Solid) {
        prenderer->FillStyleColor(RawColor);
    } else {
        GRenderer::FillTexture ft;
        ft.pTexture = 0;
        GetFillTexture(&ft, dc, scaleMultiplier);
        if (ft.pTexture) prenderer->FillStyleBitmap(&ft);
    }
}

bool GFxFillStyle::GetFillTexture(GRenderer::FillTexture *pftexture, const GFxDisplayContext &dc, Float scaleMultiplier) const {
    GRenderer *prenderer = dc.GetRenderer();

    if (IsGradientFill()) {
        GFxImageResource *pimageRes = (*dc.pResourceBinding)[pImage];
        if (!pimageRes) {
            if (pImage.IsIndex()) return false;

            // Shapes that ActionScript has drawn: made now and kept
            pimageRes = pGradientData->CreateImageResource(dc.pWeakLib, dc.pGradientParams, dc.pImageCreator, dc.pRenderConfig);
            if (pimageRes) {
                GFxFillStyle *thisNonConst = const_cast<GFxFillStyle *>(this);
                thisNonConst->pImage = pimageRes;
                pimageRes->Release();
            }
        }

        GImageInfoBase *pimageInfo;
        if (pimageRes && ((pimageInfo = pimageRes->GetImageInfo()) != 0)) {
            pftexture->pTexture = pimageInfo->GetTexture(prenderer);
            pftexture->WrapMode = GRenderer::Wrap_Clamp;
            pftexture->SampleMode = GRenderer::Sample_Linear;
            pftexture->TextureMatrix.SetIdentity();
            if (Type == GFxFill_LinearGradient) {
                pftexture->TextureMatrix.AppendScaling(1.0f / 128.0f);
                pftexture->TextureMatrix.AppendTranslation(128.0f, 0.0f);
            } else {
                UInt radialGradientImageSize = pimageInfo->GetWidth();
                Float halfSize = Float(radialGradientImageSize) / 2.0f;
                pftexture->TextureMatrix.AppendScaling(1.0f / Float(32768 / (radialGradientImageSize - 2)));
                pftexture->TextureMatrix.AppendTranslation(halfSize, halfSize);
            }
            pftexture->TextureMatrix.Prepend(ImageMatrix.GetInverse());
            pftexture->TextureMatrix.PrependScaling(scaleMultiplier);
            return true;
        }
    } else if (IsImageFill()) {
        GFxImageResource *pimageRes = (*dc.pResourceBinding)[pImage];
        GImageInfoBase *pimageInfo = pimageRes ? pimageRes->GetImageInfo() : 0;
        if (pimageInfo) {
            GTexture *ptexture = pimageInfo->GetTexture(prenderer);
            if (ptexture) {
                GRenderer::BitmapWrapMode wm = GRenderer::Wrap_Repeat;
                GRenderer::BitmapSampleMode sm = GRenderer::Sample_Linear;
                switch (Type) {
                    case GFxFill_TiledSmoothImage:
                        wm = GRenderer::Wrap_Repeat;
                        sm = GRenderer::Sample_Linear;
                        break;
                    case GFxFill_ClippedSmoothImage:
                        wm = GRenderer::Wrap_Clamp;
                        sm = GRenderer::Sample_Linear;
                        break;
                    case GFxFill_TiledImage:
                        wm = GRenderer::Wrap_Repeat;
                        sm = GRenderer::Sample_Point;
                        break;
                    case GFxFill_ClippedImage:
                        wm = GRenderer::Wrap_Clamp;
                        sm = GRenderer::Sample_Point;
                        break;
                    default: break;
                }

                pftexture->pTexture = ptexture;
                pftexture->TextureMatrix.SetInverse(ImageMatrix);
                pftexture->TextureMatrix.PrependScaling(scaleMultiplier);
                pftexture->WrapMode = wm;
                pftexture->SampleMode = sm;
                return true;
            }
        }
    }
    return false;
}

// Style between two styles of the same type (morph shapes)
void GFxFillStyle::SetLerp(const GFxFillStyle &a, const GFxFillStyle &b, Float t) {
    Type = a.Type;
    if (Type == GFxFill_Solid) {
        RawColor = GColor::Blend(a.RawColor, b.RawColor, t).Raw;
        return;
    }

    if (IsGradientFill()) {
        const GFxGradientData &agd = *a.pGradientData;
        const GFxGradientData &bgd = *b.pGradientData;
        if (pGradientData) pGradientData->Release();
        pGradientData = new GFxGradientData((GFxFillType)a.GetType(), agd.GetRecordCount(), a.IsLinearRGB());
        if (pGradientData) {
            for (UInt j = 0; j < pGradientData->GetRecordCount(); j++) {
                (*pGradientData)[j].Ratio = (UByte)gfrnd(gflerp(agd[j].Ratio, bgd[j].Ratio, t));
                (*pGradientData)[j].Color = GColor::Blend(agd[j].Color, bgd[j].Color, t);
            }
        }
        pGradientData->SetFocalRatio(gflerp(agd.GetFocalRatio(), bgd.GetFocalRatio(), t));
        pImage = 0;
    } else if (IsImageFill()) {
        pImage = a.pImage;
    }
    ImageMatrix.SetLerp(a.ImageMatrix, b.ImageMatrix, t);
}

GFxFillStyle &GFxFillStyle::operator=(const GFxFillStyle &src) {
    if (src.IsGradientFill() && src.pGradientData) src.pGradientData->AddRef();
    if (IsGradientFill() && pGradientData) pGradientData->Release();
    Type = src.Type;
    FillFlags = src.FillFlags;
    RawColor = src.RawColor;
    pImage = src.pImage;
    ImageMatrix = src.ImageMatrix;
    return *this;
}

void GFxFillStyle::SetFillType(GFxFillType type) {
    if (IsGradientFill() && pGradientData) pGradientData->Release();
    Type = (UByte)type;
}

void GFxFillStyle::SetImageFill(GFxFillType fillType, GFxImageResource *pimage, const GMatrix2D &mtx) {
    SetFillType(fillType);
    FillFlags = FF_Blended;
    ImageMatrix = mtx;
    ImageMatrix.AppendScaling(20.0f);
    pImage = pimage;
}

void GFxFillStyle::SetGradientFill(GFxFillType fillType, GFxGradientData *pgradientData, const GMatrix2D &mtx) {
    if (!IsGradientFill() || pgradientData != pGradientData) {
        SetFillType(fillType);
        pGradientData = pgradientData;
        if (pgradientData) pgradientData->AddRef();
    }
    ImageMatrix = mtx;
    ImageMatrix.M_[0][2] = PixelsToTwips(ImageMatrix.M_[0][2]);
    ImageMatrix.M_[1][2] = PixelsToTwips(ImageMatrix.M_[1][2]);
}

// ***** GFxLineStyle

GFxLineStyle::GFxLineStyle() : Width(0), pComplexFill(0), StyleFlags(0), MiterSize(1.0f) {}

GFxLineStyle::~GFxLineStyle() {
    if (pComplexFill) delete pComplexFill;
}

GFxLineStyle &GFxLineStyle::operator=(const GFxLineStyle &src) {
    Width = src.Width;
    Color = src.Color;
    StyleFlags = src.StyleFlags;
    MiterSize = src.MiterSize;
    if (pComplexFill) {
        delete pComplexFill;
        pComplexFill = 0;
    }
    if (src.pComplexFill) pComplexFill = new GFxFillStyle(*src.pComplexFill);
    return *this;
}

void GFxLineStyle::SetComplexFill(const GFxFillStyle &f) {
    if (pComplexFill) delete pComplexFill;
    pComplexFill = new GFxFillStyle(f);
}

GFxFillStyle *GFxLineStyle::CreateComplexFill() {
    if (!pComplexFill) pComplexFill = new GFxFillStyle;
    return pComplexFill;
}

void GFxLineStyle::Read(GFxLoadProcess *p, GFxTagType tagType) {
    Width = p->ReadU16();

    UInt16 styleFlags = 0;

    if (tagType == GFxTag_DefineShape4) {
        styleFlags = p->ReadU16();
        StyleFlags = styleFlags;
        if (styleFlags & LineJoin_Miter) MiterSize = Float(p->ReadU16()) / 256.0f;
    }

    if (styleFlags & LineFlag_ComplexFill) {
        // The style is read even without memory for it
        GFxFillStyle fs, *pfill;
        pComplexFill = new GFxFillStyle;
        if (pComplexFill) pfill = pComplexFill;
        else pfill = &fs;
        pfill->Read(p, tagType);

        // One colour for renderers without complex lines
        if (pfill->IsSolidFill()) {
            Color = pfill->GetColor();
        } else if (pfill->IsGradientFill()) {
            if (pfill->GetGradientData() && pfill->GetGradientData()->GetRecordCount()) Color = (*pfill->GetGradientData())[0].Color;
        }
    } else {
        p->ReadRgbaTag(&Color, tagType);
    }
}

void GFxLineStyle::Apply(GRenderer *prenderer) const { prenderer->LineStyleColor(Color); }
