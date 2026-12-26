// GFxStaticText.cpp - texts that never change (DefineText tags)

#include "GFxStaticText.h"
#include "GFxDisplayContext.h"
#include "GFxFontManager.h"
#include "GFxLoadProcess.h"
#include "GFxLoaderImpl.h"
#include "GFxLog.h"
#include "GFxPlayerImpl.h"
#include "GFxRenderConfig.h"
#include "GFxTagLoaders.h"

GFxStaticTextRecord::GFxStaticTextRecord() : Offset(0.0f), TextHeight(1.0f), FontId(0) {}

void GFxStaticTextRecord::Read(GFxStream *pin, int glyphCount, int glyphBits, int advanceBits) {
    Glyphs.resize(glyphCount);
    for (int i = 0; i < glyphCount; i++) {
        Glyphs[i].GlyphIndex = pin->ReadUInt(glyphBits);
        Glyphs[i].GlyphAdvance = (Float)pin->ReadSInt(advanceBits);
    }
}

// Width of the text
Float GFxStaticTextRecord::GetCumulativeAdvance() const {
    Float width = 0;
    for (UPInt i = 0, n = Glyphs.size(); i < n; i++) width += Glyphs[i].GlyphAdvance;
    return width;
}

void GFxStaticTextRecordList::Clear() {
    for (UPInt i = 0, sz = Records.size(); i < sz; ++i) {
        if (Records[i]) delete Records[i];
    }
    Records.clear();
}

GFxStaticTextRecord *GFxStaticTextRecordList::AddRecord() {
    GFxStaticTextRecord *ptr = new GFxStaticTextRecord();
    if (ptr) Records.push_back(ptr);
    return ptr;
}

GFxStaticTextCharacterDef::GFxStaticTextCharacterDef(GFxMovieDataDef *prootDataDef) : RootDef(prootDataDef), Flags(0) {}

void GFxStaticTextCharacterDef::Read(GFxLoadProcess *p, GFxTagType tagType) {
    GFxStream *pin = p->GetStream();

    pin->ReadRect(&TextRect);
    pin->LogParse("  TextRect = { l: %f, t: %f, r: %f, b: %f }\n", TextRect.Left, TextRect.Top, TextRect.Right, TextRect.Bottom);
    pin->ReadMatrix(&MatrixPriv);
    pin->LogParse("  mat:\n");
    pin->LogParseClass(MatrixPriv);

    int GlyphBits = pin->ReadU8();
    int AdvanceBits = pin->ReadU8();
    pin->LogParse("begin text records\n");

    bool lastRecordWasStyleChange = false;
    GPointF offset;
    GColor color;
    Float textHeight = 0.0f;
    UInt16 fontId = 0;
    GFxResourcePtr<GFxFontResource> pfont;
    offset.x = offset.y = 0.0f;

    for (;;) {
        int FirstByte = pin->ReadU8();
        if (FirstByte == 0) {
            pin->LogParse("end text records\n");
            break;
        }

        // Style changes and glyphs come in turn
        if (lastRecordWasStyleChange == false) {
            lastRecordWasStyleChange = true;
            bool hasFont = (FirstByte >> 3) & 1;
            bool hasColor = (FirstByte >> 2) & 1;
            bool hasYOffset = (FirstByte >> 1) & 1;
            bool hasXOffset = (FirstByte >> 0) & 1;
            pin->LogParse("  text style change\n");

            if (hasFont) {
                fontId = pin->ReadU16();
                pin->LogParse("  HasFont: font id = %d\n", fontId);
                GFxResourceHandle hres;
                p->GetResourceHandle(&hres, GFxResourceId(fontId));
                pfont.SetFromHandle(hres);
            }
            if (hasColor) {
                if (tagType == GFxTag_DefineText) pin->ReadRgb(&color);
                else pin->ReadRgba(&color);
                pin->LogParse("  HasColor\n");
            }
            if (hasXOffset) {
                offset.x = (Float)pin->ReadS16();
                pin->LogParse("  XOffset = %g\n", offset.x);
            }
            if (hasYOffset) {
                offset.y = (Float)pin->ReadS16();
                pin->LogParse("  YOffset = %g\n", offset.y);
            }
            if (hasFont) {
                textHeight = (Float)pin->ReadU16();
                pin->LogParse("  TextHeight = %g\n", textHeight);
            }
        } else {
            lastRecordWasStyleChange = false;
            GFxStaticTextRecord *ptr = TextRecords.AddRecord();
            if (ptr) {
                ptr->Offset = offset;
                ptr->pFont = pfont;
                ptr->TextHeight = textHeight;
                ptr->Color = color;
                ptr->FontId = fontId;
                ptr->Read(pin, FirstByte, GlyphBits, AdvanceBits);
                offset.x += ptr->GetCumulativeAdvance();
            }
            pin->LogParse("  GlyphRecords: count = %d\n", FirstByte);
        }
    }
}

bool GFxStaticTextCharacterDef::PointTestLocal(const GPointF &pt, bool testShape, const GFxPointTestCacheProvider *pinst) const { return TextRect.Contains(pt); }

// Makes the lines with their glyphs; the text moves by the matrix of the definition
GFxStaticTextCharacter::GFxStaticTextCharacter(GFxStaticTextCharacterDef *pdef, GFxMovieDefImpl *pbindingDefImpl, GFxASCharacter *pparent, GFxResourceId id)
    : GFxCharacter(pparent, id), pDef(pdef) {
    GMatrix2D matrix(pDef->MatrixPriv);
    matrix.Invert();
    GRectF bounds = matrix.EncloseTransform(pDef->TextRect);

    for (UInt i = 0, n = pDef->TextRecords.GetSize(); i < n; ++i) {
        const GFxStaticTextRecord *prec = pDef->TextRecords.Records[i];

        GFxResourceBindData fontData = pbindingDefImpl->ResourceBinding.GetResourceData(prec->pFont);
        GFxFontResource *pfont = (GFxFontResource *)fontData.pResource.GetPtr();
        if (!pfont) {
            GFxLog *plog = pbindingDefImpl->GetLog();
            if (plog) plog->LogError("Error: text style with undefined font; FontId = %d\n", prec->FontId);
            return;
        }

        if (!pdef->HasInstances()) {
            // Fonts of other files may be missing at run time
            GFxMovieDataDef *pdataDef = pbindingDefImpl->GetDataDef();
            for (UPInt j = 0; j < pdataDef->ImportData.size(); ++j) {
                GFxImportData *pimport = pdataDef->ImportData[j];
                for (UPInt k = 0; k < pimport->Imports.size(); ++k) {
                    if (prec->FontId == pimport->Imports[k].CharacterId) {
                        GFxLog *plog = pbindingDefImpl->GetLog();
                        if (plog) plog->LogWarning("Warning: static text uses imported font! FontId = %d, import name = %s\n", prec->FontId, pimport->Imports[k].SymbolName.ToCStr());
                    }
                }
            }
        }

        GPtr<GFxFontHandle> pfontHandle = *new GFxFontHandle(0, pfont);
        UInt glyphsCount = (UInt)prec->Glyphs.size();
        GFxTextLineBuffer::Line *pline;
        if (glyphsCount <= 255) pline = TextGlyphRecords.InsertNewLine(i, glyphsCount, 2, GFxTextLineBuffer::Line8);
        else pline = TextGlyphRecords.InsertNewLine(i, glyphsCount, 2, GFxTextLineBuffer::Line32);

        GPointF offset(prec->Offset);
        offset -= bounds.TopLeft();
        pline->SetOffset(offset);
        pline->SetDimensions(0, 0);
        GFxTextLineBuffer::GlyphInserter gins(pline->GetGlyphs(), glyphsCount, pline->GetFormatData());
        for (UInt k = 0; k < glyphsCount; ++k, ++gins) {
            GFxTextLineBuffer::GlyphEntry &glyph = gins.GetGlyph();
            glyph.SetIndex(prec->Glyphs[k].GlyphIndex);
            glyph.SetAdvance(int(prec->Glyphs[k].GlyphAdvance));
            glyph.SetFontSize((UInt)TwipsToPixels(prec->TextHeight));
            if (k == 0) {
                gins.AddFont(pfontHandle);
                gins.AddColor(prec->Color);
            }
        }
    }
    TextGlyphRecords.SetVisibleRect(bounds);
    TextGlyphRecords.SetStaticText();
    Filter.SetDefaultShadow();
    pdef->SetHasInstances();
}

void GFxStaticTextCharacter::Display(GFxDisplayContext &context) {
    GMatrix2D m;
    GetWorldMatrix(&m);
    // Nothing to do outside of the visible rectangle
    if (!GetMovieRoot()->GetVisibleFrameRectInTwips().Intersects(m.EncloseTransform(pDef->TextRect)))
        if (!(context.GetRenderFlags() & GFxRenderConfig::RF_NoViewCull)) return;

    GFxTextFieldParam param;
    param.LoadFromTextFilter(Filter);
    if (pDef->IsAAForReadability()) {
        param.TextParam.SetOptRead(true);
        param.TextParam.SetAutoFit(true);
        param.ShadowParam.SetOptRead(true);
        param.ShadowParam.SetAutoFit(true);
    }
    m.Prepend(pDef->MatrixPriv);
    TextGlyphRecords.Display(context, m, GetWorldCxform(), (Flags & Flags_NextFrame) != 0, param);
    Flags &= ~Flags_NextFrame;
}

GFxCharacter *GFxStaticTextCharacterDef::CreateCharacterInstance(GFxASCharacter *parent, GFxResourceId id, GFxMovieDefImpl *pbindingImpl) {
    return new GFxStaticTextCharacter(this, pbindingImpl, parent, id);
}

// DefineText and DefineText2
void GFx_DefineTextLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    UInt16 characterId = p->ReadU16();
    GPtr<GFxStaticTextCharacterDef> pch = *new GFxStaticTextCharacterDef(p->GetDataDef());
    p->LogParse("TextCharacter, id = %d\n", characterId);
    pch->Read(p, tagInfo.TagType);
    p->AddResource(GFxResourceId(characterId), pch);
}
