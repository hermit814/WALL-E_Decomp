#ifndef INC_GFXTEXTLINEBUFFER_H
#define INC_GFXTEXTLINEBUFFER_H

#include "GColor.h"
#include "GFxCharacter.h"
#include "GFxDisplayContext.h"
#include "GFxDrawingContext.h"
#include "GFxFontCacheManager.h"
#include "GFxFontManager.h"
#include "GFxGlyphCache.h"
#include "GFxShape.h"
#include "GFxTextFilter.h"
#include "GMatrix2D.h"
#include "GRefCount.h"
#include "GRenderer.h"
#include "GTLTypes.h"
#include "GTypes2DF.h"

struct GFxFontCacheManagerImpl;
struct GFxBatchPackage;
class GFxTextLineBuffer;

// Image in a text
struct GFxTextImageDesc : public GRefCountBase<GFxTextImageDesc> {
    GPtr<GFxShapeCharacterDef> pImageShape;
    GPtr<GFxCharacter> pSpriteShape;
    int BaseLineX;
    int BaseLineY;
    UInt ScreenWidth;
    UInt ScreenHeight;
    GMatrix2D Matrix;

    GFxTextImageDesc() : BaseLineX(0), BaseLineY(0), ScreenWidth(0), ScreenHeight(0) {}

    Float GetScreenWidth() const { return Float(ScreenWidth); }
    Float GetScreenHeight() const { return Float(ScreenHeight); }
};

// Blur and shadow of a text field
struct GFxTextFieldParam {
    GFxGlyphParam TextParam;
    GFxGlyphParam ShadowParam;
    GColor ShadowColor;
    SInt16 ShadowOffsetX;
    SInt16 ShadowOffsetY;

    GFxTextFieldParam() { Clear(); }
    void Clear() {
        TextParam.Clear();
        ShadowParam.Clear();
        ShadowColor = GColor((UInt32)0);
        ShadowOffsetX = 0;
        ShadowOffsetY = 0;
    }
    void LoadFromTextFilter(const GFxTextFilter &filter) {
        TextParam.BlurX = filter.BlurX;
        TextParam.BlurY = filter.BlurY;
        TextParam.Flags = UByte(GFxGlyphParam::Flag_FineBlur);
        TextParam.BlurStrength = filter.BlurStrength;
        if (!(filter.ShadowFlags & 1)) {
            ShadowParam.Flags = filter.ShadowFlags & 0xFE;
            ShadowParam.BlurX = filter.ShadowBlurX;
            ShadowParam.BlurY = filter.ShadowBlurY;
            ShadowParam.BlurStrength = filter.ShadowStrength;
            ShadowColor = filter.ShadowColor;
            ShadowOffsetX = filter.ShadowOffsetX;
            ShadowOffsetY = filter.ShadowOffsetY;
        }
    }

    bool operator==(const GFxTextFieldParam &p) const {
        return TextParam == p.TextParam && ShadowParam == p.ShadowParam && ShadowColor == p.ShadowColor && ShadowOffsetX == p.ShadowOffsetX && ShadowOffsetY == p.ShadowOffsetY;
    }
    bool operator!=(const GFxTextFieldParam &p) const { return !operator==(p); }
};

// What the drawn glyphs depend on
struct GFxLineBufferGeometry {
    enum {
        Flag_CacheInvalid = 0x01,
        Flag_BatchHasUnderline = 0x02,
        Flag_StaticText = 0x04,
        Flag_Readability = 0x08,
        Flag_CheckPreciseScale = 0x10
    };

    UInt FirstVisibleLinePos;
    GRectF VisibleRect;
    UInt HScrollOffset;
    GMatrix2D SourceTextMatrix;
    GMatrix2D ViewportMatrix;
    Float HeightRatio;
    GPointF Translation;
    Float BlurX;
    Float BlurY;
    UInt SteadyCount;
    UByte Flags;

    GFxLineBufferGeometry()
        : FirstVisibleLinePos(0), VisibleRect(0, 0, 0, 0), HScrollOffset(0), SourceTextMatrix(0, 0, 0, 0, 0, 0), ViewportMatrix(0, 0, 0, 0, 0, 0), HeightRatio(-1), Translation(0, 0), BlurX(0), BlurY(0),
          SteadyCount(0), Flags(0) {}

    bool IsCacheInvalid() const { return (Flags & Flag_CacheInvalid) != 0; }
    void InvalidateCache() { Flags |= Flag_CacheInvalid; }
    void ValidateCache() { Flags &= ~Flag_CacheInvalid; }

    bool HasBatchUnderline() const { return (Flags & Flag_BatchHasUnderline) != 0; }
    void SetBatchHasUnderline() { Flags |= Flag_BatchHasUnderline; }
    void ClearBatchHasUnderline() { Flags &= ~Flag_BatchHasUnderline; }

    bool IsStaticText() const { return (Flags & Flag_StaticText) != 0; }
    void SetStaticText() { Flags |= Flag_StaticText; }
    void ClearStaticText() { Flags &= ~Flag_StaticText; }

    bool IsReadability() const { return (Flags & Flag_Readability) != 0; }
    void SetReadability() { Flags |= Flag_Readability; }
    void ClearReadability() { Flags &= ~Flag_Readability; }

    bool NeedsCheckPreciseScale() const { return (Flags & Flag_CheckPreciseScale) != 0; }
    void SetCheckPreciseScale() { Flags |= Flag_CheckPreciseScale; }
    void ClearCheckPreciseScale() { Flags &= ~Flag_CheckPreciseScale; }
};

struct GFxTextLineHighlighterIterator;

// Lines of formatted glyphs, ready to be drawn
class GFxTextLineBuffer {
    friend class GFxTextDocView;

public:
    enum LineType { Line8, Line32 };

    // Data for a change of the format, behind the glyphs of a line
    struct GFxFormatDataEntry {
        union {
            GFxFontHandle *pFont;
            GFxTextImageDesc *pImage;
            UInt32 Color;
        };
    };

    struct GlyphEntry {
        enum {
            Mask_FontSize = 0x0FFF,
            Mask_LenMask = 0xF000,
            Shift_Len = 12
        };
        enum {
            Flag_InBatch = 0x8000,
            Flag_NextFormat = 0x4000,
            Flag_FmtHasFont = 0x2000,
            Flag_FmtHasColor = 0x1000,
            Flag_FmtHasImage = 0x0800,
            Flag_Underline = 0x0400,
            Flag_InvisibleChar = 0x0200,
            Flag_NewLineChar = 0x0100,
            Flag_ShadowInBatch = 0x0020,
            Flag_NegAdvance = 0x0040,
            Flag_Url = 0x0080,
            Flag_FontSize_TwipFraction = 0x0010
        };

        UInt16 Index;
        UInt16 Advance;
        UInt16 LenAndFontSize;
        UInt16 Flags;

        void Init() { Flags = 0; }

        void SetIndex(UInt idx) {
            GASSERT(idx <= 65535 || idx == ~0u);
            Index = UInt16(idx);
        }
        UInt GetIndex() const { return (Index < 0xFFFF) ? Index : ~0u; }

        void SetAdvance(int adv) {
            if (adv >= 0) {
                GASSERT(adv <= 65535);
                Advance = UInt16(adv);
                ClearNegAdvance();
            } else {
                Advance = UInt16(std::gabs<int>(int(adv)));
                SetNegAdvance();
            }
        }
        int GetAdvance() const { return !IsNegAdvance() ? (int)Advance : -(int)Advance; }

        void SetLength(UInt len) {
            GASSERT(len <= 15);
            LenAndFontSize = UInt16((LenAndFontSize & ~Mask_LenMask) | ((len << Shift_Len) & Mask_LenMask));
        }
        UInt GetLength() const { return (LenAndFontSize & Mask_LenMask) >> Shift_Len; }

        void SetFontSize(UInt fontSize) {
            GASSERT(fontSize <= Mask_FontSize);
            LenAndFontSize = UInt16((LenAndFontSize & ~Mask_FontSize) | (fontSize & Mask_FontSize));
        }
        // Small sizes keep a fraction
        void SetFontSize(Float fontSize) {
            if (fontSize < 256.0f) {
                UInt fs = UInt(fontSize * 16.0f);
                if (fs & 0xF) {
                    Flags |= Flag_FontSize_TwipFraction;
                    SetFontSize(fs);
                    return;
                }
            }
            Flags &= ~Flag_FontSize_TwipFraction;
            SetFontSize(UInt(fontSize));
        }
        Float GetFontSize() const {
            UInt v = LenAndFontSize & Mask_FontSize;
            if (!(Flags & Flag_FontSize_TwipFraction)) return Float(v);
            return Float(v) / 16.0f;
        }

        bool IsInBatch() const { return (Flags & Flag_InBatch) != 0; }
        void SetInBatch() { Flags |= Flag_InBatch; }
        void ClearInBatch() { Flags &= ~Flag_InBatch; }
        bool IsShadowInBatch() const { return (Flags & Flag_ShadowInBatch) != 0; }
        void SetShadowInBatch() { Flags |= Flag_ShadowInBatch; }
        void ClearShadowInBatch() { Flags &= ~Flag_ShadowInBatch; }

        bool IsNextFormat() const { return (Flags & Flag_NextFormat) != 0; }
        void SetNextFormat() { Flags |= Flag_NextFormat; }
        void ClearNextFormat() { Flags &= ~Flag_NextFormat; }

        bool IsFmtHasFont() const { return (Flags & Flag_FmtHasFont) != 0; }
        void SetFmtHasFont() { Flags |= Flag_FmtHasFont; }
        bool IsFmtHasColor() const { return (Flags & Flag_FmtHasColor) != 0; }
        void SetFmtHasColor() { Flags |= Flag_FmtHasColor; }
        bool IsFmtHasImage() const { return (Flags & Flag_FmtHasImage) != 0; }
        void SetFmtHasImage() { Flags |= Flag_FmtHasImage; }

        bool IsUnderline() const { return (Flags & Flag_Underline) != 0; }
        void SetUnderline() { Flags |= Flag_Underline; }
        void ClearUnderline() { Flags &= ~Flag_Underline; }
        bool IsUrl() const { return (Flags & Flag_Url) != 0; }
        void SetUrl() { Flags |= Flag_Url; }
        void ClearUrl() { Flags &= ~Flag_Url; }

        bool IsCharInvisible() const { return (Flags & Flag_InvisibleChar) != 0; }
        void SetInvisibleChar() { Flags |= Flag_InvisibleChar; }
        bool IsNewLineChar() const { return (Flags & Flag_NewLineChar) != 0; }
        void SetNewLineChar() { Flags |= Flag_NewLineChar; }

        bool IsNegAdvance() const { return (Flags & Flag_NegAdvance) != 0; }
        void SetNegAdvance() { Flags |= Flag_NegAdvance; }
        void ClearNegAdvance() { Flags &= ~Flag_NegAdvance; }
    };

    // Fills the glyphs of a line
    class GlyphInserter {
    public:
        GlyphEntry *pGlyphs;
        GFxFormatDataEntry *pNextFormatData;
        UInt GlyphIndex;
        UInt GlyphsCount;
        UInt FormatDataIndex;

        GlyphInserter() : pGlyphs(0), pNextFormatData(0), GlyphIndex(0), GlyphsCount(0), FormatDataIndex(0) {}
        GlyphInserter(GlyphEntry *pglyphs, UInt glyphsCount, GFxFormatDataEntry *pfmtData)
            : pGlyphs(pglyphs), pNextFormatData(pfmtData), GlyphIndex(0), GlyphsCount(glyphsCount), FormatDataIndex(0) {}

        GlyphEntry &GetGlyph() {
            GlyphEntry &glyph = pGlyphs[GlyphIndex];
            glyph.Init();
            return glyph;
        }
        UInt GetGlyphIndex() const { return GlyphIndex; }
        UInt GetFormatDataElementsCount() const { return FormatDataIndex; }

        void AddFont(GFxFontHandle *pfont) {
            pGlyphs[GlyphIndex].SetNextFormat();
            pGlyphs[GlyphIndex].SetFmtHasFont();
            pNextFormatData[FormatDataIndex++].pFont = pfont;
            pfont->AddRef();
        }
        void AddColor(GColor color) {
            pGlyphs[GlyphIndex].SetNextFormat();
            pGlyphs[GlyphIndex].SetFmtHasColor();
            pNextFormatData[FormatDataIndex++].Color = color.ToColor32();
        }
        void AddImage(GFxTextImageDesc *pimage) {
            pGlyphs[GlyphIndex].SetNextFormat();
            pGlyphs[GlyphIndex].SetFmtHasImage();
            pNextFormatData[FormatDataIndex++].pImage = pimage;
            pimage->AddRef();
        }

        void operator++() {
            if (!IsFinished()) ++GlyphIndex;
        }
        bool IsFinished() const { return pGlyphs == 0 || GlyphIndex >= GlyphsCount; }

        void ResetTo(const GlyphInserter &savedPos);
        void Reset() { GlyphIndex = FormatDataIndex = 0; }
    };

    // Goes over the glyphs of a line and keeps their format
    class GlyphIterator {
        GlyphEntry *pGlyphs;
        GlyphEntry *pEndGlyphs;
        GFxFormatDataEntry *pNextFormatData;
        GFxTextLineHighlighterIterator *pHighlighter;
        UInt32 Color;
        GPtr<GFxFontHandle> pFontHandle;
        GPtr<GFxTextImageDesc> pImage;

    public:
        GlyphIterator(void *pglyphs, UInt n, GFxFormatDataEntry *pfmtData, GFxTextLineHighlighterIterator *phighlighter = 0)
            : pNextFormatData(pfmtData), pHighlighter(phighlighter), Color(0) {
            pGlyphs = (GlyphEntry *)pglyphs;
            pEndGlyphs = pGlyphs + n;
            UpdateDesc();
        }

        GlyphEntry &GetGlyph() const { return *pGlyphs; }
        GFxFontResource *GetFont() const { return pFontHandle ? pFontHandle->GetFont() : 0; }
        bool IsFauxBold() const { return pFontHandle ? pFontHandle->IsFauxBold() : false; }
        bool IsFauxItalic() const { return pFontHandle ? pFontHandle->IsFauxItalic() : false; }
        UInt32 GetColor() const { return Color; }
        bool HasImage() const { return pImage.GetPtr() != 0; }
        GFxTextImageDesc *GetImage() const { return pImage; }

        void operator++() {
            if (!IsFinished()) {
                ++pGlyphs;
                UpdateDesc();
            }
        }
        bool IsFinished() const { return pGlyphs == 0 || pGlyphs >= pEndGlyphs; }

    private:
        void UpdateDesc();
    };

    // Data of a long line
    struct LineData32 {
        UInt32 GlyphsCount;
        UInt32 TextPos;
        SInt32 OffsetX;
        SInt32 OffsetY;
        UInt32 Width;
        UInt32 Height;
        UInt32 ParagraphId;
        UInt32 TextLength;
        UInt16 ParagraphModId;
        UInt16 BaseLineOffset;
        SInt16 Leading;

        void Init() {
            GlyphsCount = 0;
            TextPos = 0;
            BaseLineOffset = 0;
            Leading = 0;
            OffsetX = OffsetY = 0;
            Width = Height = 0;
            TextLength = 0;
        }

        void SetTextPos(UInt pos) { TextPos = pos; }
        UInt GetTextPos() const { return TextPos; }
        void SetTextLength(UInt len) { TextLength = len; }
        UInt GetTextLength() const { return TextLength; }

        void SetOffsetX(Float x) { OffsetX = SInt32(x); }
        void SetOffsetY(Float y) { OffsetY = SInt32(y); }
        void SetOffset(const GPointF &offset) {
            OffsetX = SInt32(offset.x);
            OffsetY = SInt32(offset.y);
        }
        Float GetOffsetX() const { return Float(OffsetX); }
        Float GetOffsetY() const { return Float(OffsetY); }
        GPointF GetOffset() const { return GPointF(Float(OffsetX), Float(OffsetY)); }

        void SetDimensions(int w, int h) {
            GASSERT(w >= 0 && UInt32(w) <= 0xFFFFFFFF);
            GASSERT(h >= 0 && UInt32(h) <= 0xFFFFFFFF);
            Width = w;
            Height = h;
        }
        UInt GetWidth() const { return Width; }
        UInt GetHeight() const { return Height; }

        void SetNumGlyphs(UInt n) { GlyphsCount = n; }
        UInt GetNumGlyphs() const { return GlyphsCount; }

        GlyphEntry *GetGlyphs() const { return (GlyphEntry *)(((UByte *)this) + GetLineStructSize()); }

        static UInt GetLineStructSize() { return 38; }

        void SetBaseLineOffset(Float baseLineOffset) { BaseLineOffset = UInt16(baseLineOffset); }
        Float GetBaseLineOffset() const { return Float(BaseLineOffset); }

        void SetLeading(int leading) {
            GASSERT(leading >= -32768 && leading < 32768);
            Leading = SInt16(leading);
        }
        int GetLeading() const { return Leading; }
        UInt GetNonNegLeading() const { return (Leading > 0) ? UInt(Leading) : 0; }

        void SetParagraphId(UInt id) { ParagraphId = id; }
        UInt GetParagraphId() const { return ParagraphId; }
        void SetParagraphModId(UInt16 id) { ParagraphModId = id; }
        UInt16 GetParagraphModId() const { return ParagraphModId; }
    };

    // Data of a line with less than 256 glyphs
    struct LineData8 {
        UInt32 ParagraphId;
        UInt32 TextPosAndLength;
        SInt32 OffsetX;
        SInt32 OffsetY;
        UInt16 Width;
        UInt16 Height;
        UInt16 ParagraphModId;
        UInt16 BaseLineOffset;
        UByte GlyphsCount;
        SInt8 Leading;

        void Init() {
            GlyphsCount = 0;
            TextPosAndLength = 0;
            BaseLineOffset = 0;
            Leading = 0;
            OffsetX = OffsetY = 0;
            Width = Height = 0;
        }

        void SetTextPos(UInt pos) {
            GASSERT(pos == ~0u || pos <= 0xFFFFFF);
            TextPosAndLength = (TextPosAndLength & 0xFF000000) | (pos & 0xFFFFFF);
        }
        UInt GetTextPos() const {
            UInt v = TextPosAndLength & 0xFFFFFF;
            return (v == 0xFFFFFF) ? ~0u : v;
        }
        void SetTextLength(UInt len) {
            GASSERT(len <= 255);
            TextPosAndLength = (TextPosAndLength & 0xFFFFFF) | (len << 24);
        }
        UInt GetTextLength() const { return TextPosAndLength >> 24; }

        void SetOffsetX(Float x) { OffsetX = SInt32(x); }
        void SetOffsetY(Float y) { OffsetY = SInt32(y); }
        void SetOffset(const GPointF &offset) {
            OffsetX = SInt32(offset.x);
            OffsetY = SInt32(offset.y);
        }
        Float GetOffsetX() const { return Float(OffsetX); }
        Float GetOffsetY() const { return Float(OffsetY); }
        GPointF GetOffset() const { return GPointF(Float(OffsetX), Float(OffsetY)); }

        void SetDimensions(int w, int h) {
            GASSERT(w >= 0 && w < 65536);
            GASSERT(h >= 0 && h < 65536);
            Width = UInt16(w);
            Height = UInt16(h);
        }
        UInt GetWidth() const { return Width; }
        UInt GetHeight() const { return Height; }

        void SetNumGlyphs(UInt n) {
            GASSERT(n <= 255);
            GlyphsCount = UByte(n);
        }
        UInt GetNumGlyphs() const { return GlyphsCount; }

        GlyphEntry *GetGlyphs() const { return (GlyphEntry *)(((UByte *)this) + GetLineStructSize()); }

        static UInt GetLineStructSize() { return 26; }

        void SetBaseLineOffset(Float baseLineOffset) { BaseLineOffset = UInt16(baseLineOffset); }
        Float GetBaseLineOffset() const { return Float(BaseLineOffset); }

        void SetLeading(int leading) {
            GASSERT(leading >= -128 && leading < 128);
            Leading = SInt8(leading);
        }
        int GetLeading() const { return Leading; }
        UInt GetNonNegLeading() const { return (Leading > 0) ? UInt(Leading) : 0; }

        void SetParagraphId(UInt id) { ParagraphId = id; }
        UInt GetParagraphId() const { return ParagraphId; }
        void SetParagraphModId(UInt16 id) { ParagraphModId = id; }
        UInt16 GetParagraphModId() const { return ParagraphModId; }
    };

    class Line {
        friend struct TextLineAllocator;

        enum {
            Mask_MemSize = 0x0FFFFFFF,
            Mask_Flags = 0xF0000000,
            Mask_Alignment = 0x30000000,
            Shift_Alignment = 28,
            Flag_Data8 = 0x80000000,
            Flag_Initialized = 0x40000000
        };

        UInt32 MemSize;
        union {
            LineData32 Data32;
            LineData8 Data8;
        };

    public:
        enum Alignment { Align_Left, Align_Right, Align_Center };

        void InitLine8() {
            MemSize = (MemSize & Mask_MemSize) | (Flag_Data8 | Flag_Initialized);
            Data8.Init();
        }
        void InitLine32() {
            MemSize = (MemSize & Mask_MemSize) | Flag_Initialized;
            Data32.Init();
        }

        bool IsInitialized() const { return (MemSize & Flag_Initialized) != 0; }
        void ClearInitialized() { MemSize &= ~Flag_Initialized; }

        void SetMemSize(UInt memSize) {
            GASSERT(memSize <= Mask_MemSize);
            MemSize = (MemSize & Mask_Flags) | (memSize & Mask_MemSize);
        }
        UInt GetMemSize() const { return MemSize & Mask_MemSize; }
        bool IsData8() const { return (MemSize & Flag_Data8) != 0; }
        bool IsData32() const { return !IsData8(); }

        void SetTextPos(UInt pos) {
            if (IsData8()) Data8.SetTextPos(pos);
            else Data32.SetTextPos(pos);
        }
        UInt GetTextPos() const { return IsData8() ? Data8.GetTextPos() : Data32.GetTextPos(); }
        void SetTextLength(UInt len) {
            if (IsData8()) Data8.SetTextLength(len);
            else Data32.SetTextLength(len);
        }
        UInt GetTextLength() const { return IsData8() ? Data8.GetTextLength() : Data32.GetTextLength(); }

        void SetNumGlyphs(UInt n) {
            if (IsData8()) Data8.SetNumGlyphs(n);
            else Data32.SetNumGlyphs(n);
        }
        UInt GetNumGlyphs() const { return IsData8() ? Data8.GetNumGlyphs() : Data32.GetNumGlyphs(); }

        void SetOffsetX(Float x) {
            if (IsData8()) Data8.SetOffsetX(x);
            else Data32.SetOffsetX(x);
        }
        void SetOffsetY(Float y) {
            if (IsData8()) Data8.SetOffsetY(y);
            else Data32.SetOffsetY(y);
        }
        void SetOffset(const GPointF &offset) {
            if (IsData8()) Data8.SetOffset(offset);
            else Data32.SetOffset(offset);
        }
        Float GetOffsetX() const { return IsData8() ? Data8.GetOffsetX() : Data32.GetOffsetX(); }
        Float GetOffsetY() const { return IsData8() ? Data8.GetOffsetY() : Data32.GetOffsetY(); }
        GPointF GetOffset() const { return IsData8() ? Data8.GetOffset() : Data32.GetOffset(); }

        void SetDimensions(int w, int h) {
            if (IsData8()) Data8.SetDimensions(w, h);
            else Data32.SetDimensions(w, h);
        }
        UInt GetWidth() const { return IsData8() ? Data8.GetWidth() : Data32.GetWidth(); }
        UInt GetHeight() const { return IsData8() ? Data8.GetHeight() : Data32.GetHeight(); }

        GlyphEntry *GetGlyphs() const { return IsData8() ? Data8.GetGlyphs() : Data32.GetGlyphs(); }
        GFxFormatDataEntry *GetFormatData() const;
        GlyphIterator Begin() { return GlyphIterator(GetGlyphs(), GetNumGlyphs(), GetFormatData()); }

        void SetBaseLineOffset(Float baseLineOffset) {
            if (IsData8()) Data8.SetBaseLineOffset(baseLineOffset);
            else Data32.SetBaseLineOffset(baseLineOffset);
        }
        Float GetBaseLineOffset() const { return IsData8() ? Data8.GetBaseLineOffset() : Data32.GetBaseLineOffset(); }
        Float GetAscent() const { return GetBaseLineOffset(); }
        Float GetDescent() const { return Float(int(GetHeight())) - GetAscent(); }

        void SetLeading(int leading) {
            if (IsData8()) Data8.SetLeading(leading);
            else Data32.SetLeading(leading);
        }
        int GetLeading() const { return IsData8() ? Data8.GetLeading() : Data32.GetLeading(); }
        UInt GetNonNegLeading() const { return IsData8() ? Data8.GetNonNegLeading() : Data32.GetNonNegLeading(); }

        void SetAlignment(Alignment a) { MemSize = (MemSize & ~Mask_Alignment) | ((UInt32(a) << Shift_Alignment) & Mask_Alignment); }
        Alignment GetAlignment() const { return Alignment((MemSize & Mask_Alignment) >> Shift_Alignment); }

        void SetParagraphId(UInt id) {
            if (IsData8()) Data8.SetParagraphId(id);
            else Data32.SetParagraphId(id);
        }
        UInt GetParagraphId() const { return IsData8() ? Data8.GetParagraphId() : Data32.GetParagraphId(); }
        void SetParagraphModId(UInt16 id) {
            if (IsData8()) Data8.SetParagraphModId(id);
            else Data32.SetParagraphModId(id);
        }
        UInt16 GetParagraphModId() const { return IsData8() ? Data8.GetParagraphModId() : Data32.GetParagraphModId(); }

        void Release();
    };

    struct TextLineAllocator {
        Line *AllocLine(UInt size, LineType lineType);
        void FreeLine(Line *ptr);
    };

    class Iterator {
        friend class GFxTextLineBuffer;

        GFxTextLineBuffer *pLineBuffer;
        UInt CurrentPos;
        Float YOffset;
        bool StaticText;

    public:
        Iterator() : pLineBuffer(0), CurrentPos(0), YOffset(0), StaticText(false) {}
        Iterator(GFxTextLineBuffer &lineBuffer) : pLineBuffer(&lineBuffer), CurrentPos(0), YOffset(0), StaticText(lineBuffer.IsStaticText()) {}
        Iterator(GFxTextLineBuffer &lineBuffer, UInt currentPos, Float yOffset = 0) : pLineBuffer(&lineBuffer), CurrentPos(currentPos), YOffset(yOffset), StaticText(lineBuffer.IsStaticText()) {}
        Iterator(const Iterator &i) : pLineBuffer(i.pLineBuffer), CurrentPos(i.CurrentPos), YOffset(i.YOffset), StaticText(i.StaticText) {}

        bool IsVisible() const { return !IsFinished() ? (StaticText ? true : pLineBuffer->IsLineVisible(CurrentPos, YOffset)) : false; }

        Iterator operator+(UInt n) const { return Iterator(*pLineBuffer, CurrentPos + n, YOffset); }
        Iterator operator-(UInt n) const { return Iterator(*pLineBuffer, CurrentPos - n, YOffset); }

        Iterator &operator++() {
            GASSERT(pLineBuffer);
            if (CurrentPos < pLineBuffer->size()) ++CurrentPos;
            return *this;
        }
        Iterator &operator--() {
            GASSERT(pLineBuffer);
            if (int(CurrentPos) >= 0) --CurrentPos;
            return *this;
        }
        Line &operator*() const {
            GASSERT(pLineBuffer);
            return (*pLineBuffer)[CurrentPos];
        }
        Line *operator->() const {
            GASSERT(pLineBuffer);
            return &(*pLineBuffer)[CurrentPos];
        }
        Line *GetPtr() const {
            GASSERT(pLineBuffer);
            return &(*pLineBuffer)[CurrentPos];
        }
        bool IsFinished() const { return !pLineBuffer || CurrentPos >= pLineBuffer->size() || int(CurrentPos) < 0; }
        void Remove(UInt num = 1) {
            if (!IsFinished()) pLineBuffer->RemoveLines(CurrentPos, num);
        }
        UInt GetIndex() const { return (int(CurrentPos) >= 0) ? CurrentPos : ~0u; }
        // Inserts a line in front of the current one (or at the end)
        Line *InsertNewLine(UInt glyphCount, UInt formatDataElementsCount, LineType lineType) {
            UInt index = GetIndex();
            if (index == ~0u) index = pLineBuffer->size();
            Line *pline = pLineBuffer->InsertNewLine(index, glyphCount, formatDataElementsCount, lineType);
            ++CurrentPos;
            return pline;
        }
    };
    friend class Iterator;

    class ConstIterator {
        const GFxTextLineBuffer *pLineBuffer;
        UInt CurrentPos;
        Float YOffset;
        bool StaticText;

    public:
        ConstIterator() : pLineBuffer(0), CurrentPos(0), YOffset(0), StaticText(false) {}
        ConstIterator(const GFxTextLineBuffer &lineBuffer) : pLineBuffer(&lineBuffer), CurrentPos(0), YOffset(0), StaticText(lineBuffer.IsStaticText()) {}
        ConstIterator(const GFxTextLineBuffer &lineBuffer, UInt currentPos, Float yOffset = 0)
            : pLineBuffer(&lineBuffer), CurrentPos(currentPos), YOffset(yOffset), StaticText(lineBuffer.IsStaticText()) {}

        ConstIterator &operator++() {
            GASSERT(pLineBuffer);
            if (CurrentPos < pLineBuffer->size()) ++CurrentPos;
            return *this;
        }
        const Line &operator*() const {
            GASSERT(pLineBuffer);
            return (*pLineBuffer)[CurrentPos];
        }
        const Line *operator->() const {
            GASSERT(pLineBuffer);
            return &(*pLineBuffer)[CurrentPos];
        }
        bool IsFinished() const { return !pLineBuffer || CurrentPos >= pLineBuffer->size() || int(CurrentPos) < 0; }
    };

    struct LineIndexComparator {
        int Compare(const Line *pline, int textPos) const {
            GASSERT(pline);
            int pos = pline->GetTextPos();
            if (textPos >= pos && textPos < pos + int(pline->GetTextLength())) return 0;
            return pos - textPos;
        }
    };
    struct LineYOffsetComparator {
        int Compare(const Line *pline, Float yoff) const {
            GASSERT(pline);
            Float y = pline->GetOffsetY();
            if (yoff >= y && yoff < y + Float(int(pline->GetHeight())) + Float(pline->GetLeading())) return 0;
            return int(y - yoff);
        }
    };

public:
    GFxTextLineBuffer();
    ~GFxTextLineBuffer();

    Line *GetLine(UInt lineIdx);
    Line *InsertNewLine(UInt lineIdx, UInt glyphCount, UInt formatDataElementsCount, LineType lineType);
    void RemoveLines(UInt lineIdx, UInt num);
    void ClearLines() {
        InvalidateCache();
        RemoveLines(0, size());
    }

    Line &operator[](UInt lineIdx) { return *Lines[lineIdx]; }
    const Line &operator[](UInt lineIdx) const { return *Lines[lineIdx]; }
    UInt size() const { return (UInt)Lines.size(); }

    void Display(GFxDisplayContext &context, const GMatrix2D &matrix, const GRenderer::Cxform &cxform, bool nextFrame, const GFxTextFieldParam &textFieldParam);

    Iterator Begin() { return Iterator(*this); }
    Iterator BeginVisible(Float yOffset) { return Iterator(*this, Geom.FirstVisibleLinePos, yOffset); }
    Iterator Last() {
        return Iterator(*this, size() - 1);
    }
    ConstIterator Begin() const { return ConstIterator(*this); }
    ConstIterator BeginVisible(Float yOffset) const { return ConstIterator(*this, Geom.FirstVisibleLinePos, yOffset); }

    void Scale(Float scaleFactor);
    Iterator FindLineByTextPos(UPInt textPos);
    Iterator FindLineAtYOffset(Float yoff);

    void SetFirstVisibleLine(UInt lineIndex);
    UInt GetFirstVisibleLineIndex() const { return Geom.FirstVisibleLinePos; }
    bool IsLineVisible(UInt lineIndex, Float yOffset) const;
    bool IsLineVisible(UInt lineIndex) const { return IsLineVisible(lineIndex, -Float(GetVScrollOffsetInTwips())); }
    bool IsPartiallyVisible(Float yOffset) const;

    void SetHScrollOffset(UInt offset);
    UInt GetHScrollOffset() const { return Geom.HScrollOffset; }
    UInt GetVScrollOffsetInTwips() const;
    int GetMinLineHeight() const;

    void SetVisibleRect(const GRectF &bounds) { Geom.VisibleRect = bounds; }
    const GRectF &GetVisibleRect() const { return Geom.VisibleRect; }

    // Position in the buffer -> position in the view
    template<class P, class R> P BufferToView(const R &viewRect, const P &pt) const {
        P p(pt);
        p.x += Geom.VisibleRect.Left - viewRect.Left;
        p.y += Geom.VisibleRect.Top - viewRect.Top;
        return p;
    }

    bool IsStaticText() const { return Geom.IsStaticText(); }
    void SetStaticText() { Geom.SetStaticText(); }

    bool IsCacheInvalid() const { return Geom.IsCacheInvalid(); }
    void InvalidateCache() { Geom.InvalidateCache(); }
    void ValidateCache() { Geom.ValidateCache(); }

    bool HasBatchUnderline() const { return Geom.HasBatchUnderline(); }
    void SetBatchHasUnderline() { Geom.SetBatchHasUnderline(); }
    void ClearBatchHasUnderline() { Geom.ClearBatchHasUnderline(); }

    static bool DrawMask(GFxDisplayContext &context, const GMatrix2D &mat, const GRectF &rect, GRenderer::SubmitMaskMode maskMode);
    static bool ApplyMask(GFxDisplayContext &context, const GMatrix2D &mat, const GRectF &rect) {
        return DrawMask(context, mat, rect, (context.MaskStackIndex == 0) ? GRenderer::Mask_Clear : GRenderer::Mask_Increment);
    }
    static void RemoveMask(GFxDisplayContext &context, const GMatrix2D &mat, const GRectF &rect) {
        if (context.MaskStackIndex == 0) context.GetRenderer()->DisableMask();
        else DrawMask(context, mat, rect, GRenderer::Mask_Decrement);
    }

private:
    static UInt CalcLineSize(UInt glyphCount, UInt formatDataElementsCount, LineType lineType);
    static void ReleasePartOfLine(GlyphEntry *pglyphs, UInt n, GFxFormatDataEntry *pnextFormatData);
    void ResetCache();

    std::garray<Line *> Lines;
    GFxBatchPackage *pBatchPackage;
    GFxFontCacheManagerImpl *pCacheManager;
    GFxLineBufferGeometry Geom;
    GFxTextFieldParam Param;
    std::garray<GFxFillStyle> DummyStyle;
    std::garray<GFxLineStyle> DummyLineStyle;

public:
    TextLineAllocator LineAllocator;

private:
    GPtr<GFxDrawingContext> pUnderlineDrawing;
    UInt LastHScrollOffset;
};

// Makes a rectangle small enough for vertices with 16 bits
void GFx_RecalculateRectToFit16Bit(GMatrix2D &matrix, const GRectF &srcRect, GRectF *pdestRect);

#endif
