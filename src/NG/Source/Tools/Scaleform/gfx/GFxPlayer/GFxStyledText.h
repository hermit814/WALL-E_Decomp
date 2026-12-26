#ifndef INC_GFXSTYLEDTEXT_H
#define INC_GFXSTYLEDTEXT_H

#include "GFxDisplayContext.h"
#include "GFxDrawingContext.h"
#include "GFxEvent.h"
#include "GFxFontManager.h"
#include "GFxString.h"
#include "GFxTextFilter.h"
#include "GFxTextLineBuffer.h"
#include "GMatrix2D.h"
#include "GMemory.h"
#include "GRange.h"
#include "GRefCount.h"
#include "GRenderer.h"
#include "GStd.h"
#include "GTLTypes.h"
#include "GTypes.h"

class GFxTextParagraph;
class GFxTextAllocator;
class GFxStyledText;

// Image of an <IMG> tag
struct GFxTextHTMLImageTagDesc : public GFxTextImageDesc {
    enum { Align_BaseLine = 0, Align_Right = 1, Align_Left = 2 };

    GFxString Url;
    GFxString Id;
    int VSpace, HSpace;
    UInt ParaId;
    UByte Alignment;

    GFxTextHTMLImageTagDesc() : VSpace(0), HSpace(0), ParaId(~0u), Alignment(0) {}
};

// Look of characters; every property can be missing
class GFxTextFormat : public GRefCountBase<GFxTextFormat> {
protected:
    enum { Format_Bold = 0x01, Format_Italic = 0x02, Format_Underline = 0x04, Format_Kerning = 0x08 };
    enum {
        PresentMask_Color = 0x01,
        PresentMask_LetterSpacing = 0x02,
        PresentMask_FontList = 0x04,
        PresentMask_FontSize = 0x08,
        PresentMask_Bold = 0x10,
        PresentMask_Italic = 0x20,
        PresentMask_Underline = 0x40,
        PresentMask_Kerning = 0x80,
        PresentMask_Url = 0x100,
        PresentMask_ImageDesc = 0x200,
        PresentMask_Alpha = 0x400,
        PresentMask_FontHandle = 0x800
    };

    GFxString Url;
    GPtr<GFxTextHTMLImageTagDesc> pImageDesc;
    GPtr<GFxFontHandle> pFontHandle;
    UInt32 Color;
    SInt16 LetterSpacing;
    UInt16 FontSize;
    UByte FormatFlags;
    char FontName[51];
    UInt16 PresentMask;

public:
    GFxTextFormat() : Color(0xFF000000), LetterSpacing(0), FontSize(0), FormatFlags(0), PresentMask(0) { FontName[0] = 0; }
    GFxTextFormat(const GFxTextFormat &srcfmt)
        : GRefCountBase<GFxTextFormat>(), Url(srcfmt.Url), pImageDesc(srcfmt.pImageDesc), pFontHandle(srcfmt.pFontHandle), Color(srcfmt.Color), LetterSpacing(srcfmt.LetterSpacing),
          FontSize(srcfmt.FontSize), FormatFlags(srcfmt.FormatFlags), PresentMask(srcfmt.PresentMask) {
        memcpy(FontName, srcfmt.FontName, sizeof(FontName));
    }
    ~GFxTextFormat() {}

    void InitByDefaultValues();

    void SetBold(bool bold = true);
    void ClearBold() {
        FormatFlags &= ~Format_Bold;
        PresentMask &= ~PresentMask_Bold;
    }
    bool IsBold() const { return (FormatFlags & Format_Bold) != 0; }

    void SetItalic(bool italic = true);
    void ClearItalic() {
        FormatFlags &= ~Format_Italic;
        PresentMask &= ~PresentMask_Italic;
    }
    bool IsItalic() const { return (FormatFlags & Format_Italic) != 0; }

    void SetUnderline(bool underline = true);
    void ClearUnderline() {
        FormatFlags &= ~Format_Underline;
        PresentMask &= ~PresentMask_Underline;
    }
    bool IsUnderline() const { return (FormatFlags & Format_Underline) != 0; }

    void SetKerning(bool kerning = true);
    void ClearKerning() {
        FormatFlags &= ~Format_Kerning;
        PresentMask &= ~PresentMask_Kerning;
    }
    bool IsKerning() const { return (FormatFlags & Format_Kerning) != 0; }

    void SetColor32(UInt32 color) {
        Color = color;
        PresentMask |= PresentMask_Color | PresentMask_Alpha;
    }
    UInt32 GetColor32() const { return Color; }

    void SetColor(UInt32 color) {
        Color = (color & 0xFFFFFFu) | (Color & 0xFF000000u);
        PresentMask |= PresentMask_Color;
    }
    UInt32 GetColor() const { return Color; }
    void ClearColor() {
        Color = 0;
        PresentMask &= ~PresentMask_Color;
    }

    void SetAlpha(UByte alpha) {
        Color = (Color & 0xFFFFFFu) | (UInt32(alpha) << 24);
        PresentMask |= PresentMask_Alpha;
    }
    UByte GetAlpha() const { return UByte((Color >> 24) & 0xFF); }
    void ClearAlpha() {
        Color |= 0xFF000000u;
        PresentMask &= ~PresentMask_Alpha;
    }

    void SetFontName(const char *pfontName, UPInt fontNameSz = GFC_MAX_UPINT);
    void SetFontName(const wchar_t *pfontName, UPInt fontNameSz = GFC_MAX_UPINT);
    const char *GetFontName() const { return IsFontNameSet() ? FontName : ""; }
    void ClearFontName() {
        FontName[0] = '\0';
        PresentMask &= ~PresentMask_FontList;
    }

    void SetFontHandle(GFxFontHandle *pfontHandle);
    GFxFontHandle *GetFontHandle() const { return IsFontHandleSet() ? pFontHandle : 0; }
    void ClearFontHandle() {
        pFontHandle = 0;
        PresentMask &= ~PresentMask_FontHandle;
    }

    void SetFontSize(Float fontSize) {
        FontSize = (fontSize < TwipsToPixels(65536.0)) ? (UInt16)PixelsToTwips(fontSize) : (UInt16)65535;
        PresentMask |= PresentMask_FontSize;
    }
    Float GetFontSize() const { return TwipsToPixels((Float)FontSize); }
    void SetFontSizeInTwips(UInt fontSize) {
        FontSize = (fontSize <= 65536) ? (UInt16)fontSize : (UInt16)65535;
        PresentMask |= PresentMask_FontSize;
    }
    UInt GetFontSizeInTwips() const { return FontSize; }
    void ClearFontSize() {
        FontSize = 0;
        PresentMask &= ~PresentMask_FontSize;
    }

    void SetLetterSpacing(Float letterSpacing) {
        GASSERT(letterSpacing < TwipsToPixels(32768.0) && letterSpacing > TwipsToPixels(-32768.0));
        LetterSpacing = (SInt16)PixelsToTwips(letterSpacing);
        PresentMask |= PresentMask_LetterSpacing;
    }
    Float GetLetterSpacing() const { return TwipsToPixels((Float)LetterSpacing); }
    void SetLetterSpacingInTwips(int letterSpacing) {
        GASSERT(letterSpacing < 32768 && letterSpacing >= -32768);
        LetterSpacing = (SInt16)letterSpacing;
        PresentMask |= PresentMask_LetterSpacing;
    }
    int GetLetterSpacingInTwips() const { return LetterSpacing; }
    void ClearLetterSpacing() {
        LetterSpacing = 0;
        PresentMask &= ~PresentMask_LetterSpacing;
    }

    void SetUrl(const char *purl, UPInt urlSz = GFC_MAX_UPINT);
    void SetUrl(const wchar_t *purl, UPInt urlSz = GFC_MAX_UPINT);
    void SetUrl(const GFxString &url);
    void ClearUrl() {
        Url.Resize(0);
        PresentMask &= ~PresentMask_Url;
    }
    const GFxString &GetUrl() const { return Url; }

    void SetImageDesc(GFxTextHTMLImageTagDesc *pdesc) {
        pImageDesc = pdesc;
        PresentMask |= PresentMask_ImageDesc;
    }
    GFxTextHTMLImageTagDesc *GetImageDesc() const { return IsImageDescSet() ? pImageDesc : 0; }
    void ClearImageDesc() {
        pImageDesc = 0;
        PresentMask &= ~PresentMask_ImageDesc;
    }

    bool IsBoldSet() const { return (PresentMask & PresentMask_Bold) != 0; }
    bool IsItalicSet() const { return (PresentMask & PresentMask_Italic) != 0; }
    bool IsUnderlineSet() const { return (PresentMask & PresentMask_Underline) != 0; }
    bool IsKerningSet() const { return (PresentMask & PresentMask_Kerning) != 0; }
    bool IsFontNameSet() const { return (PresentMask & PresentMask_FontList) != 0; }
    bool IsFontHandleSet() const { return (PresentMask & PresentMask_FontHandle) != 0; }
    bool IsFontSizeSet() const { return (PresentMask & PresentMask_FontSize) != 0; }
    bool IsLetterSpacingSet() const { return (PresentMask & PresentMask_LetterSpacing) != 0; }
    bool IsColorSet() const { return (PresentMask & PresentMask_Color) != 0; }
    bool IsAlphaSet() const { return (PresentMask & PresentMask_Alpha) != 0; }
    bool IsUrlSet() const { return (PresentMask & PresentMask_Url) != 0; }
    bool IsImageDescSet() const { return (PresentMask & PresentMask_ImageDesc) != 0; }

    // The properties of this format, replaced by those of the other one
    GFxTextFormat Merge(const GFxTextFormat &fmt) const;
    // The properties that are the same in both
    GFxTextFormat Intersection(const GFxTextFormat &fmt) const;

    bool operator==(const GFxTextFormat &f) const {
        return PresentMask == f.PresentMask && FormatFlags == f.FormatFlags && Color == f.Color && FontSize == f.FontSize &&
               (!IsFontNameSet() || GFxString::CompareNoCase(FontName, f.FontName) == 0) && LetterSpacing == f.LetterSpacing && (!IsFontHandleSet() || pFontHandle == f.pFontHandle) &&
               (!IsUrlSet() || Url.CompareNoCase(f.Url) == 0) && pImageDesc == f.pImageDesc;
    }
    // The same font (size and color don't matter)
    bool IsFontSame(const GFxTextFormat &fmt) const;

    struct HashFunctor {
        UPInt operator()(const GFxTextFormat &data) const;
    };
    friend struct HashFunctor;
};

// Look of a paragraph; every property can be missing
class GFxTextParagraphFormat : public GRefCountBase<GFxTextParagraphFormat> {
public:
    enum AlignType { Align_Left, Align_Right, Align_Justify, Align_Center };

protected:
    enum {
        PresentMask_Alignment = 0x01,
        PresentMask_BlockIndent = 0x02,
        PresentMask_Indent = 0x04,
        PresentMask_Leading = 0x08,
        PresentMask_LeftMargin = 0x10,
        PresentMask_RightMargin = 0x20,
        PresentMask_TabStops = 0x40,
        PresentMask_Bullet = 0x80
    };

    UInt *pTabStops; // the first element is the number of tab stops
    UInt16 BlockIndent;
    SInt16 Indent;
    SInt16 Leading;
    UInt16 LeftMargin;
    UInt16 RightMargin;
    AlignType Align;
    bool Bullet;
    UByte PresentMask;

public:
    GFxTextParagraphFormat() : pTabStops(0), BlockIndent(0), Indent(0), Leading(0), LeftMargin(0), RightMargin(0), Align(Align_Left), Bullet(false), PresentMask(0) {}
    GFxTextParagraphFormat(const GFxTextParagraphFormat &src)
        : GRefCountBase<GFxTextParagraphFormat>(), pTabStops(0), BlockIndent(src.BlockIndent), Indent(src.Indent), Leading(src.Leading), LeftMargin(src.LeftMargin), RightMargin(src.RightMargin),
          Align(src.Align), Bullet(src.Bullet), PresentMask(src.PresentMask) {
        CopyTabStops(src.pTabStops);
    }
    ~GFxTextParagraphFormat() { FreeTabStops(); }

    void InitByDefaultValues();

    void SetAlignment(AlignType align) {
        Align = align;
        PresentMask |= PresentMask_Alignment;
    }
    void ClearAlignment() {
        Align = Align_Left;
        PresentMask &= ~PresentMask_Alignment;
    }
    bool IsAlignmentSet() const { return (PresentMask & PresentMask_Alignment) != 0; }
    bool IsLeftAlignment() const { return IsAlignmentSet() && Align == Align_Left; }
    bool IsRightAlignment() const { return IsAlignmentSet() && Align == Align_Right; }
    bool IsCenterAlignment() const { return IsAlignmentSet() && Align == Align_Center; }
    bool IsJustifyAlignment() const { return IsAlignmentSet() && Align == Align_Justify; }
    AlignType GetAlignment() const { return Align; }

    void SetBullet(bool bullet = true) {
        Bullet = bullet;
        PresentMask |= PresentMask_Bullet;
    }
    void ClearBullet() {
        Bullet = false;
        PresentMask &= ~PresentMask_Bullet;
    }
    bool IsBulletSet() const { return (PresentMask & PresentMask_Bullet) != 0; }
    bool IsBullet() const { return IsBulletSet() && Bullet; }

    void SetBlockIndent(UInt value) {
        GASSERT(value < 65536);
        BlockIndent = (UInt16)value;
        PresentMask |= PresentMask_BlockIndent;
    }
    void ClearBlockIndent() {
        BlockIndent = 0;
        PresentMask &= ~PresentMask_BlockIndent;
    }
    bool IsBlockIndentSet() const { return (PresentMask & PresentMask_BlockIndent) != 0; }
    UInt GetBlockIndent() const { return BlockIndent; }

    void SetIndent(int value) {
        GASSERT(value >= -32768 && value < 32768);
        Indent = (SInt16)value;
        PresentMask |= PresentMask_Indent;
    }
    void ClearIndent() {
        Indent = 0;
        PresentMask &= ~PresentMask_Indent;
    }
    bool IsIndentSet() const { return (PresentMask & PresentMask_Indent) != 0; }
    int GetIndent() const { return Indent; }

    void SetLeading(int value) {
        GASSERT(value >= -32768 && value < 32768);
        Leading = (SInt16)value;
        PresentMask |= PresentMask_Leading;
    }
    void ClearLeading() {
        Leading = 0;
        PresentMask &= ~PresentMask_Leading;
    }
    bool IsLeadingSet() const { return (PresentMask & PresentMask_Leading) != 0; }
    int GetLeading() const { return Leading; }

    void SetLeftMargin(UInt value) {
        GASSERT(value < 65536);
        LeftMargin = (UInt16)value;
        PresentMask |= PresentMask_LeftMargin;
    }
    void ClearLeftMargin() {
        LeftMargin = 0;
        PresentMask &= ~PresentMask_LeftMargin;
    }
    bool IsLeftMarginSet() const { return (PresentMask & PresentMask_LeftMargin) != 0; }
    UInt GetLeftMargin() const { return LeftMargin; }

    void SetRightMargin(UInt value) {
        GASSERT(value < 65536);
        RightMargin = (UInt16)value;
        PresentMask |= PresentMask_RightMargin;
    }
    void ClearRightMargin() {
        RightMargin = 0;
        PresentMask &= ~PresentMask_RightMargin;
    }
    bool IsRightMarginSet() const { return (PresentMask & PresentMask_RightMargin) != 0; }
    UInt GetRightMargin() const { return RightMargin; }

    void SetTabStops(const UInt *psrcTabStops);
    void SetTabStopsNum(UInt num) {
        AllocTabStops(num);
        PresentMask |= PresentMask_TabStops;
    }
    void SetTabStopsElement(UInt idx, UInt val);
    void ClearTabStops() {
        FreeTabStops();
        PresentMask &= ~PresentMask_TabStops;
    }
    bool IsTabStopsSet() const { return (PresentMask & PresentMask_TabStops) != 0; }
    const UInt *GetTabStops(UInt *pnum) const;
    const UInt *GetTabStops() const { return pTabStops; }

    GFxTextParagraphFormat Merge(const GFxTextParagraphFormat &fmt) const;
    GFxTextParagraphFormat Intersection(const GFxTextParagraphFormat &fmt) const;

    bool operator==(const GFxTextParagraphFormat &f) const {
        return PresentMask == f.PresentMask && BlockIndent == f.BlockIndent && Indent == f.Indent && Leading == f.Leading && LeftMargin == f.LeftMargin && RightMargin == f.RightMargin &&
               TabStopsEqual(f.pTabStops) && Align == f.Align && Bullet == f.Bullet;
    }
    GFxTextParagraphFormat &operator=(const GFxTextParagraphFormat &src);

    struct HashFunctor {
        UPInt operator()(const GFxTextParagraphFormat &data) const;
    };
    friend struct HashFunctor;

protected:
    void AllocTabStops(UInt num);
    void FreeTabStops();
    bool TabStopsEqual(const UInt *psrcTabStops) const;
    void CopyTabStops(const UInt *psrcTabStops);
};

// Pointer to a format in a hash table that compares the formats themselves
template<class T> struct GFxTextFormatPtrWrapper {
    GPtr<T> pFormat;

    GFxTextFormatPtrWrapper() {}
    GFxTextFormatPtrWrapper(const GPtr<T> &ptr) : pFormat(ptr) {}
    GFxTextFormatPtrWrapper(const T *ptr) : pFormat(const_cast<T *>(ptr)) {}
    GFxTextFormatPtrWrapper(const GFxTextFormatPtrWrapper &orig) : pFormat(orig.pFormat) {}

    GPtr<T> &operator*() { return pFormat; }
    const GPtr<T> &operator*() const { return pFormat; }

    T *GetPtr() { return pFormat; }
    const T *GetPtr() const { return pFormat; }

    GFxTextFormatPtrWrapper &operator=(const GFxTextFormatPtrWrapper &orig) {
        pFormat = (*orig).GetPtr();
        return *this;
    }

    bool operator==(const GPtr<T> f) const { return *pFormat == *f; }
    bool operator==(const T *f) const { return *pFormat == *f; }

    struct HashFunctor {
        UPInt operator()(const GFxTextFormatPtrWrapper &data) const {
            typename T::HashFunctor h;
            return h.operator()(*data.pFormat);
        }
    };
};

// Shares equal formats, makes paragraphs and their texts
class GFxTextAllocator : public GRefCountBase<GFxTextAllocator> {
    typedef std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> TextFormatStorageType;
    typedef std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> ParagraphFormatStorageType;

    TextFormatStorageType TextFormatStorage;
    ParagraphFormatStorageType ParagraphFormatStorage;
    UPInt NewParagraphId;

public:
    GFxTextAllocator() : NewParagraphId(1) {}
    ~GFxTextAllocator() {}

    GFxTextParagraph *AllocateParagraph();

    wchar_t *AllocText(UPInt length) { return (wchar_t *)GALLOC(length * sizeof(wchar_t)); }
    void FreeText(wchar_t *ptext) { GFREE(ptext); }
    wchar_t *ReallocText(wchar_t *ptext, UPInt oldLength, UPInt newLength) { return (wchar_t *)GREALLOC(ptext, newLength * sizeof(wchar_t)); }

    GFxTextFormat *AllocateTextFormat(const GFxTextFormat &srcfmt) {
        GFxTextFormatPtrWrapper<GFxTextFormat> *ppfmt = TextFormatStorage.get(&srcfmt);
        if (ppfmt) return ppfmt->GetPtr();
        GPtr<GFxTextFormat> ptr = *new GFxTextFormat(srcfmt);
        TextFormatStorage.set(ptr);
        return ptr;
    }
    GFxTextParagraphFormat *AllocateParagraphFormat(const GFxTextParagraphFormat &srcfmt) {
        GFxTextFormatPtrWrapper<GFxTextParagraphFormat> *ppfmt = ParagraphFormatStorage.get(&srcfmt);
        if (ppfmt) return ppfmt->GetPtr();
        GPtr<GFxTextParagraphFormat> ptr = *new GFxTextParagraphFormat(srcfmt);
        ParagraphFormatStorage.set(ptr);
        return ptr;
    }

    UPInt AllocateParagraphId() { return NewParagraphId++; }
};

// Growing text of a paragraph, without a zero at the end
class GFxWideStringBuffer {
    GPtr<GFxTextAllocator> pAllocator;
    wchar_t *pText;
    UPInt Length;
    UPInt Allocated;

public:
    GFxWideStringBuffer() : pText(0), Length(0), Allocated(0) {}
    GFxWideStringBuffer(GFxTextAllocator *pallocator) : pAllocator(pallocator), pText(0), Length(0), Allocated(0) {}
    ~GFxWideStringBuffer();

    wchar_t *CreatePosition(UPInt pos, UPInt length);
    void Remove(UPInt pos, UPInt len);
    void Clear() { Length = 0; }

    wchar_t *ToWStr() const { return pText; }
    UPInt GetLength() const { return Length; }
    UPInt GetSize() const { return Length; }
    GFxTextAllocator *GetAllocator() const { return pAllocator; }

    // Index of the character or -1
    static SPInt StrChr(const wchar_t *ptext, UPInt len, wchar_t c);
    static UPInt StrLen(const wchar_t *ptext);
    void StripTrailingNewLines();
};

typedef GRangeData<GPtr<GFxTextFormat> > GFxTextFormatRunType;
typedef GRangeDataArray<GPtr<GFxTextFormat> > GFxTextFormatArrayType;

// Text up to the end of the line, with its formats
class GFxTextParagraph : public GNewOverrideBase {
public:
    typedef GFxTextFormatRunType TextFormatRunType;
    typedef GFxTextFormatArrayType TextFormatArrayType;
    typedef TextFormatArrayType::Iterator TextFormatIterator;
    typedef TextFormatArrayType::ConstIterator TextFormatConstIterator;

    // Part of the text with the same format
    struct StyledTextRun {
        const wchar_t *pText;
        SPInt Index;
        UPInt Length;
        GPtr<GFxTextFormat> pFormat;

        StyledTextRun() : pText(0), Index(0), Length(0) {}
        StyledTextRun(const wchar_t *ptext, SPInt index, UPInt len, GFxTextFormat *pfmt) : pText(ptext), Index(index), Length(len), pFormat(pfmt) {}
        StyledTextRun &Set(const wchar_t *ptext, SPInt index, UPInt len, GFxTextFormat *pfmt) {
            pText = ptext;
            Index = index;
            Length = len;
            pFormat = pfmt;
            return *this;
        }
    };

    class FormatRunIterator {
        StyledTextRun PlaceHolder;
        const TextFormatArrayType *pFormatInfo;
        TextFormatConstIterator FormatIterator;
        const GFxWideStringBuffer *pText;
        UPInt CurTextIndex;

    public:
        FormatRunIterator(const TextFormatArrayType &fmts, const GFxWideStringBuffer &textHandle);
        FormatRunIterator(const TextFormatArrayType &fmts, const GFxWideStringBuffer &textHandle, UPInt index);

        bool IsFinished() const { return CurTextIndex >= pText->GetLength(); }
        const StyledTextRun &operator*();
        const StyledTextRun *operator->() { return &operator*(); }
        void operator++();
        void SetTextPos(UPInt newTextPos);
    };

    struct CharacterInfo {
        GPtr<GFxTextFormat> pFormat;
        UPInt Index;
        wchar_t Character;

        CharacterInfo() : pFormat(0), Index(0), Character(0) {}
        CharacterInfo(wchar_t c, UPInt index, GFxTextFormat *fmt) : pFormat(fmt), Index(index), Character(c) {}
    };

    class CharactersIterator {
        CharacterInfo PlaceHolder;
        const TextFormatArrayType *pFormatInfo;
        TextFormatConstIterator FormatIterator;
        const GFxWideStringBuffer *pText;
        UPInt CurTextIndex;

    public:
        CharactersIterator() : pFormatInfo(0), pText(0), CurTextIndex(0) {}
        CharactersIterator(const GFxTextParagraph *pparagraph);
        CharactersIterator(const GFxTextParagraph *pparagraph, UPInt index);

        bool IsFinished() const { return pText == 0 || CurTextIndex >= pText->GetLength(); }
        const CharacterInfo &operator*();
        const CharacterInfo *operator->() { return &operator*(); }
        void operator++();
        void operator+=(UPInt n);
        const wchar_t *GetRemainingTextPtr(UPInt *plen) const;
    };
    friend class CharactersIterator;

private:
    GFxWideStringBuffer Text;
    GPtr<GFxTextParagraphFormat> pFormat;
    TextFormatArrayType FormatInfo;
    UPInt StartIndex;
    UPInt UniqueId;
    UInt16 ModCounter;

    GFxTextParagraph(const GFxTextParagraph &);

public:
    GFxTextParagraph(GFxTextAllocator *ptextAllocator);

    wchar_t *CreatePosition(UPInt pos, UPInt length);

    void SetText(const wchar_t *pstring, UPInt length = GFC_MAX_UPINT);
    void AppendText(const wchar_t *pstring, UPInt length = GFC_MAX_UPINT);
    const wchar_t *GetText() const { return Text.ToWStr(); }
    wchar_t *GetText() { return Text.ToWStr(); }
    UPInt GetLength() const { return Text.GetLength(); }
    UPInt GetStartIndex() const { return StartIndex; }
    void SetStartIndex(UPInt index) { StartIndex = index; }

    void SetTextFormat(const GFxTextFormat &fmt, UPInt startPos = 0, UPInt endPos = GFC_MAX_UPINT);
    GFxTextFormat GetTextFormat(UPInt startPos = 0, UPInt endPos = GFC_MAX_UPINT) const;
    const GFxTextFormat *GetTextFormatPtr(UPInt startPos = 0) const;

    void SetFormat(const GFxTextParagraphFormat &fmt);
    const GFxTextParagraphFormat *GetFormat() const { return pFormat; }

    FormatRunIterator GetIterator() const;
    FormatRunIterator GetIteratorAt(UPInt index) const;
    CharactersIterator GetCharactersIterator(UPInt index = 0) const { return CharactersIterator(this, index); }

    void Clear();
    void InsertString(const wchar_t *pstr, UPInt pos, UPInt length = GFC_MAX_UPINT) { InsertString(pstr, pos, length, 0); }
    void InsertString(const wchar_t *pstr, UPInt pos, UPInt length, const GFxTextFormat *pnewFmt);
    void Remove(UPInt startPos, UPInt endPos = GFC_MAX_UPINT);
    // Copies a part of the other paragraph into this one
    void Copy(const GFxTextParagraph &psrcPara, UPInt startSrcIndex, UPInt startDestIndex, UPInt length);
    void Shrink(UPInt delta);

    GFxTextAllocator *GetAllocator() const { return Text.GetAllocator(); }
    UInt GetId() const { return (UInt)UniqueId; }
    UInt16 GetModCounter() const { return ModCounter; }

    void CheckIntegrity() const {}
};

// Text of several paragraphs
class GFxStyledText : public GRefCountBase<GFxStyledText> {
    friend class GFxTextDocView;

protected:
    // Owns a paragraph; a copy takes it away
    struct ParagraphPtrWrapper {
        GFxTextParagraph *pPara;

        ParagraphPtrWrapper() : pPara(0) {}
        ParagraphPtrWrapper(GFxTextParagraph *ptr) : pPara(ptr) {}
        ParagraphPtrWrapper(const ParagraphPtrWrapper &orig) : pPara(orig.pPara) { const_cast<ParagraphPtrWrapper &>(orig).pPara = 0; }
        ~ParagraphPtrWrapper() { delete pPara; }

        GFxTextParagraph &operator*() { return *pPara; }
        const GFxTextParagraph &operator*() const { return *pPara; }
        GFxTextParagraph *operator->() { return pPara; }
        const GFxTextParagraph *operator->() const { return pPara; }
        GFxTextParagraph *GetPtr() { return pPara; }
        const GFxTextParagraph *GetPtr() const { return pPara; }
        operator GFxTextParagraph *() { return pPara; }
        operator const GFxTextParagraph *() const { return pPara; }

        ParagraphPtrWrapper &operator=(const ParagraphPtrWrapper &orig) {
            if (pPara != orig.pPara) delete pPara;
            pPara = orig.pPara;
            const_cast<ParagraphPtrWrapper &>(orig).pPara = 0;
            return *this;
        }
    };
    typedef std::garray<ParagraphPtrWrapper> ParagraphArrayType;
    typedef ParagraphArrayType::iterator ParagraphsIterator;

    struct ParagraphComparator {
        int Compare(const GFxTextParagraph *p1, UPInt p2) const {
            UPInt sp = p1->GetStartIndex();
            if (p2 >= sp && p2 < sp + p1->GetLength()) return 0;
            return int(sp - p2);
        }
    };

    enum { RTFlags_MayHaveUrl = 1, RTFlags_NewLine0D = 2 };

    mutable GPtr<GFxTextAllocator> pTextAllocator;
    ParagraphArrayType Paragraphs;
    GPtr<GFxTextParagraphFormat> pDefaultParagraphFormat;
    GPtr<GFxTextFormat> pDefaultTextFormat;
    UByte RTFlags;

public:
    struct HTMLImageTagInfo {
        GPtr<GFxTextImageDesc> pTextImageDesc;
        GFxString Url;
        GFxString Id;
        UInt Width;
        UInt Height;
        int VSpace;
        int HSpace;
        UInt ParaId;
        UByte Alignment;

        HTMLImageTagInfo() : Width(0), Height(0), VSpace(0), HSpace(0), ParaId(~0u), Alignment(0) {}
    };

    GFxStyledText();
    ~GFxStyledText() {}

    void Clear();

    GFxTextParagraph *AppendNewParagraph(const GFxTextParagraphFormat *pdefParaFmt = 0);
    GFxTextParagraph *InsertNewParagraph(ParagraphsIterator &iter, const GFxTextParagraphFormat *pdefParaFmt = 0);
    GFxTextParagraph *GetLastParagraph();

    void AppendString(const char *putf8String, UPInt stringSize = GFC_MAX_UPINT);
    void AppendString(const char *putf8String, UPInt stringSize, const GFxTextFormat *pdefTextFmt, const GFxTextParagraphFormat *pdefParaFmt);
    void AppendString(const wchar_t *pstr, UPInt length = GFC_MAX_UPINT);
    void AppendString(const wchar_t *pstr, UPInt length, const GFxTextFormat *pdefTextFmt, const GFxTextParagraphFormat *pdefParaFmt);

    void SetText(const char *putf8String, UPInt stringSize = GFC_MAX_UPINT);
    void SetText(const wchar_t *pstr, UPInt length = GFC_MAX_UPINT);

    UPInt GetLength() const;
    void GetText(GFxWideStringBuffer *pBuffer) const;
    GFxString GetText() const;
    GFxString GetHtml() const;

    template<class Char> bool ParseHtml(const Char *phtml, UPInt htmlSize, std::garray<HTMLImageTagInfo> *pimgInfoArr = 0, bool multiline = true, bool condenseWhite = false);

    ParagraphsIterator GetParagraphByIndex(UPInt index, UPInt *pindexInPara = 0);
    ParagraphsIterator GetNearestParagraphByIndex(UPInt index, UPInt *pindexInPara = 0);
    ParagraphsIterator GetParagraphIterator() { return Paragraphs.begin(); }
    ParagraphsIterator GetParagraphIterator() const { return const_cast<GFxStyledText *>(this)->Paragraphs.begin(); }

    void SetTextFormat(const GFxTextFormat &fmt, UPInt startPos = 0, UPInt endPos = GFC_MAX_UPINT);
    void SetParagraphFormat(const GFxTextParagraphFormat &fmt, UPInt startPos = 0, UPInt endPos = GFC_MAX_UPINT);
    void GetTextAndParagraphFormat(GFxTextFormat *pdestTextFmt, GFxTextParagraphFormat *pdestParaFmt, UPInt startPos, UPInt endPos = GFC_MAX_UPINT);
    bool GetTextAndParagraphFormat(const GFxTextFormat **ppdestTextFmt, const GFxTextParagraphFormat **ppdestParaFmt, UPInt pos);

    void SetDefaultTextFormat(const GFxTextFormat &defaultTextFmt);
    void SetDefaultParagraphFormat(const GFxTextParagraphFormat &defaultParagraphFmt);
    void SetDefaultTextFormat(const GFxTextFormat *pdefaultTextFmt);
    void SetDefaultParagraphFormat(const GFxTextParagraphFormat *pdefaultParagraphFmt);
    const GFxTextParagraphFormat *GetDefaultParagraphFormat() const {
        GASSERT(pDefaultParagraphFormat);
        return pDefaultParagraphFormat;
    }
    const GFxTextFormat *GetDefaultTextFormat() const {
        GASSERT(pDefaultTextFormat);
        return pDefaultTextFormat;
    }

    void InsertString(const wchar_t *pstr, UPInt startPos, UPInt length = GFC_MAX_UPINT);
    void InsertString(const wchar_t *pstr, UPInt startPos, UPInt length, const GFxTextFormat *pdefTextFmt, const GFxTextParagraphFormat *pdefParaFmt);
    void Remove(UPInt startPos, UPInt endPos = GFC_MAX_UPINT);

    void SetMayHaveUrl() { RTFlags |= RTFlags_MayHaveUrl; }
    void ClearMayHaveUrl() { RTFlags &= ~RTFlags_MayHaveUrl; }
    bool MayHaveUrl() const { return (RTFlags & RTFlags_MayHaveUrl) != 0; }

    void SetNewLine0D() { RTFlags |= RTFlags_NewLine0D; }
    void ClearNewLine0D() { RTFlags &= ~RTFlags_NewLine0D; }
    bool IsNewLine0D() const { return (RTFlags & RTFlags_NewLine0D) != 0; }
    char NewLineChar() const { return IsNewLine0D() ? '\r' : '\n'; }
    const char *NewLineStr() const { return IsNewLine0D() ? "\r" : "\n"; }

    void CheckIntegrity() const;

    virtual void OnTextInserting(UPInt startPos, UPInt length, const wchar_t *ptxt);
    virtual void OnTextRemoving(UPInt startPos, UPInt length);
    virtual void OnParagraphRemoving(const GFxTextParagraph &para);
    virtual void OnDocumentChanged() {}

    GFxTextAllocator *GetAllocator() const {
        if (!pTextAllocator) pTextAllocator = *new GFxTextAllocator;
        return pTextAllocator;
    }
};

// Marked part of a text
struct GFxTextHighlightInfo {
    GColor BackgroundColor;
    GColor TextColor;
    GColor UnderlineColor;
    UByte Flags;

    GFxTextHighlightInfo() { Reset(); }
    void Reset() { Flags = 0; }
};

struct GFxTextHighlightDesc {
    UPInt StartPos;
    UPInt Length;
    UInt Id;
    GFxTextHighlightInfo Info;

    GFxTextHighlightDesc() : StartPos(GFC_MAX_UPINT), Length(0), Id(0) {}
};

class GFxTextHighlighter {
public:
    std::garray<GFxTextHighlightDesc> Highlighters;
    UInt LastId;
};

// Value that is valid for one state of the format
template<class T> class CachedPrimValue {
    T Value;
    UInt16 FormatCounter;

public:
    CachedPrimValue() : FormatCounter(0) {}
    CachedPrimValue(const T &v) : Value(v), FormatCounter(0) {}

    bool IsValid(UInt16 globalFormatCounter) { return FormatCounter == globalFormatCounter; }
    void SetValue(T v, UInt16 globalFormatCounter) {
        Value = v;
        FormatCounter = globalFormatCounter;
    }
    operator T() const { return Value; }
};

template<class T> class CachedValue {
    T Value;
    UInt16 FormatCounter;

public:
    CachedValue() : FormatCounter(0) {}
    CachedValue(const T &v) : Value(v), FormatCounter(0) {}

    bool IsValid(UInt16 globalFormatCounter) { return FormatCounter == globalFormatCounter; }
    void SetValue(const T &v, UInt16 globalFormatCounter) {
        Value = v;
        FormatCounter = globalFormatCounter;
    }
    void Invalidate() { --FormatCounter; }
    T &operator*() const { return const_cast<T &>(Value); }
    T *operator->() const { return const_cast<T *>(&Value); }
};

class GFxTextEditorKit;
class GFxTextDocView;
struct GFxLineCursor;

#define GFX_TEXT_GUTTER 40

// Shows a formatted text in a rectangle
class GFxTextDocView : public GRefCountBase<GFxTextDocView> {
    friend class GFxTextEditorKit;
    friend struct GFxLineCursor;

public:
    enum UseType { UseInternally = 0, UseExternally = 1 };
    enum ViewAlignment { Align_Left = 0, Align_Right = 1, Align_Center = 2 };
    enum ViewVAlignment { VAlign_None = 0, VAlign_Top = 1, VAlign_Bottom = 2, VAlign_Center = 3 };
    enum ViewTextAutoSize { TAS_Normal = 0, TAS_Shrink = 1, TAS_Fit = 2 };

    // Gets messages of the view and of the editor
    class DocumentListener : public GRefCountBase<DocumentListener> {
    public:
        virtual void View_OnHScroll(GFxTextDocView &view, UInt newScroll) {}
        virtual void View_OnVScroll(GFxTextDocView &view, UInt newScroll) {}

        virtual UInt Editor_OnKey(GFxTextEditorKit &editor, UInt keyCode) { return keyCode; }
        virtual wchar_t Editor_OnCharacter(GFxTextEditorKit &editor, wchar_t wchar) { return wchar; }
        virtual void Editor_OnChanged(GFxTextEditorKit &editor) {}
    };

    // The text; tells the view about changes
    class DocumentText : public GFxStyledText {
        GFxTextDocView *pDocument;

    public:
        DocumentText(GFxTextDocView *pdoc) : pDocument(pdoc) {}

        virtual void OnTextInserting(UPInt startPos, UPInt length, const wchar_t *ptxt);
        virtual void OnTextRemoving(UPInt startPos, UPInt length);
        virtual void OnParagraphRemoving(const GFxTextParagraph &para);
    };

    struct LineMetrics {
        UInt Width;
        UInt Height;
        UInt Ascent;
        UInt Descent;
        int FirstCharXOff;
        int Leading;
    };

    enum CommandType { Cmd_InsertChar = 0, Cmd_DeleteChar = 1 };
    struct InsertCharCommand {
        UPInt PosAt;
        wchar_t CharCode;

        InsertCharCommand(UPInt pos, wchar_t c) : PosAt(pos), CharCode(c) {}
    };
    struct DeleteCharCommand {
        UPInt PosAt;

        DeleteCharCommand(UPInt pos) : PosAt(pos) {}
    };

    enum ViewNotificationMask {
        ViewNotify_FormatChange = 0x01,
        ViewNotify_LengthChange = 0x02,
        ViewNotify_ResetScroll = 0x04,
        ViewNotify_TextChange = 0x02,
        ViewNotify_SetText = 0x106,
        ViewNotify_CompleteReformat = 0x100
    };

    // Pictures that stand for a piece of text
    class ImageSubstitutor : public GNewOverrideBase {
    public:
        struct Element {
            wchar_t SubString[20];
            GPtr<GFxTextImageDesc> pImageDesc;
            UByte SubStringLen;
        };

        void AddImageDesc(const Element &elem);
        GFxTextImageDesc *FindImageDesc(const wchar_t *ptext, UPInt maxTextLen, UPInt *ptextLen = 0);
        void RemoveImageDesc(GFxTextImageDesc *pimgDesc);

    private:
        std::garray<Element> Elements;
    };

    typedef std::ghash_identity<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > FontCacheType;

    struct FindFontInfo {
        FontCacheType *pFontCache;
        const GFxTextFormat *pCurrentFormat;
        const GFxTextFormat *pPrevFormat;
        GPtr<GFxFontHandle> pCurrentFont;

        FindFontInfo() : pFontCache(0) { init(); }
        FindFontInfo(FontCacheType *pfontCache) : pFontCache(pfontCache) { init(); }
        void init() {
            pCurrentFormat = pPrevFormat = 0;
            pCurrentFont = 0;
        }
    };

protected:
    struct HighlightDesc : public GNewOverrideBase {
        GFxTextHighlighter HighlightManager;
        GFxDrawingContext BackgroundDrawing;
    };

    struct FormatParagraphInfo {
        GFxTextLineBuffer LineBuffer;
        GFxTextLineBuffer::Iterator *pLinesIter;
        FontCacheType *pFontCache;
        UByte TempLineBuff[1024];
        GFxTextLineBuffer::Line *pDynLine;
        Float NextOffsetY;
        Float ParaYOffset;
        GFxTextParagraph::CharactersIterator CharIter;
        GFxLog *pLog;
        int ParaWidth;
        int ParaHeight;
        UInt ParaLines;
        bool NeedRecenterLines;
        bool ForceVerticalCenterAutoSize;

        FormatParagraphInfo() { pDynLine = 0; }
        ~FormatParagraphInfo() { LineBuffer.LineAllocator.FreeLine(pDynLine); }
    };

    enum {
        Mask_Alignment = 0x03,
        Shift_Alignment = 0,
        Mask_VAlignment = 0x0C,
        Shift_VAlignment = 2,
        Mask_TextAutoSize = 0x30,
        Shift_TextAutoSize = 4
    };
    enum {
        Flags_AutoSizeX = 0x01,
        Flags_AutoSizeY = 0x02,
        Flags_Multiline = 0x04,
        Flags_WordWrap = 0x08,
        Flags_PasswordMode = 0x10,
        Flags_UseDeviceFont = 0x20,
        Flags_AAForReadability = 0x40,
        Flags_AutoFit = 0x80
    };
    enum { RTFlags_ReformatReq = 0x01, RTFlags_CompleteReformatReq = 0x02, RTFlags_HasFontScaleFactor = 0x04 };

    GPtr<DocumentText> pDocument;
    GPtr<GFxFontManager> pFontManager;
    GPtr<DocumentListener> pDocumentListener;
    HighlightDesc *pHighlight;
    ImageSubstitutor *pImageSubstitutor;
    GFxTextLineBuffer LineBuffer;
    GRectF ViewRect;
    UInt TextWidth;
    UInt TextHeight;
    CachedPrimValue<UInt> MaxVScroll;
    GPtr<GFxTextEditorKit> pEditorKit;
    UInt16 FormatCounter;
    UInt16 FontScaleFactor;
    UByte AlignProps;
    UByte Flags;
    UByte RTFlags;
    GFxTextFilter Filter;

public:
    GFxTextDocView(GFxFontManager *pfontMgr);
    ~GFxTextDocView();

    void Close();

    void SetDocumentListener(DocumentListener *pdocumentListener) { pDocumentListener = pdocumentListener; }
    DocumentListener *GetDocumentListener() const { return pDocumentListener; }

    GFxStyledText *GetStyledText() const { return pDocument; }
    GFxFontManager *GetFontManager() const { return pFontManager; }

    void SetText(const char *putf8Str, UPInt utf8Len = GFC_MAX_UPINT);
    void SetText(const wchar_t *pstr, UPInt length = GFC_MAX_UPINT);
    GFxString GetText() const;
    GFxString GetHtml() const;
    UPInt GetLength() const { return pDocument->GetLength(); }

    void ParseHtml(const char *phtml, UPInt htmlSize, bool condenseWhite, std::garray<GFxStyledText::HTMLImageTagInfo> *pimgInfoArr = 0);
    void ParseHtml(const wchar_t *phtml, UPInt htmlSize, bool condenseWhite, std::garray<GFxStyledText::HTMLImageTagInfo> *pimgInfoArr = 0);
    void AppendText(const char *putf8Str, UPInt utf8Len = GFC_MAX_UPINT);
    void AppendHtml(const char *putf8Str, UPInt utf8Len = GFC_MAX_UPINT, bool condenseWhite = false);
    void ReplaceText(const wchar_t *pstr, UPInt startPos, UPInt endPos);

    void SetTextFormat(const GFxTextFormat &fmt, UPInt startPos = 0, UPInt endPos = GFC_MAX_UPINT);
    void SetParagraphFormat(const GFxTextParagraphFormat &fmt, UPInt startPos = 0, UPInt endPos = GFC_MAX_UPINT);
    void SetDefaultTextFormat(const GFxTextFormat &defaultTextFmt) { pDocument->SetDefaultTextFormat(defaultTextFmt); }
    void SetDefaultParagraphFormat(const GFxTextParagraphFormat &defaultParagraphFmt) { pDocument->SetDefaultParagraphFormat(defaultParagraphFmt); }
    void SetDefaultTextFormat(const GFxTextFormat *pdefaultTextFmt) { pDocument->SetDefaultTextFormat(pdefaultTextFmt); }
    void SetDefaultParagraphFormat(const GFxTextParagraphFormat *pdefaultParagraphFmt) { pDocument->SetDefaultParagraphFormat(pdefaultParagraphFmt); }
    const GFxTextParagraphFormat *GetDefaultParagraphFormat() const { return pDocument->GetDefaultParagraphFormat(); }
    const GFxTextFormat *GetDefaultTextFormat() const { return pDocument->GetDefaultTextFormat(); }
    void GetTextAndParagraphFormat(GFxTextFormat *ptextFormat, GFxTextParagraphFormat *pparaFormat, UPInt startPos, UPInt endPos = GFC_MAX_UPINT) {
        pDocument->GetTextAndParagraphFormat(ptextFormat, pparaFormat, startPos, endPos);
    }
    bool GetTextAndParagraphFormat(const GFxTextFormat **pptextFormat, const GFxTextParagraphFormat **ppparaFormat, UPInt pos) {
        return pDocument->GetTextAndParagraphFormat(pptextFormat, ppparaFormat, pos);
    }
    bool MayHaveUrl() const { return pDocument->MayHaveUrl(); }

    void SetViewRect(const GRectF &rect) { SetViewRect(rect, UseExternally); }
    const GRectF &GetViewRect();
    const GRectF &GetTextRect() const { return LineBuffer.GetVisibleRect(); }

    Float GetTextWidth();
    Float GetTextHeight();
    UInt GetLinesCount();
    UInt GetMaxHScroll();
    UInt GetMaxVScroll();
    bool SetHScrollOffset(UInt hscroll);
    bool SetVScrollOffset(UInt vscroll);
    UInt GetHScrollOffset() const { return LineBuffer.GetHScrollOffset(); }
    UInt GetVScrollOffset() const { return LineBuffer.GetFirstVisibleLineIndex(); }
    UInt GetBottomVScroll();
    bool SetBottomVScroll(UInt newBottomMostLine);

    void SetAutoSizeX();
    void SetAutoSizeY();
    bool IsAutoSizeX() const { return (Flags & Flags_AutoSizeX) != 0; }
    bool IsAutoSizeY() const { return (Flags & Flags_AutoSizeY) != 0; }
    void SetWordWrap();
    void ClearWordWrap();
    bool IsWordWrap() const { return (Flags & Flags_WordWrap) != 0; }
    void ClearAutoSizeX() { Flags &= ~Flags_AutoSizeX; }
    void ClearAutoSizeY() { Flags &= ~Flags_AutoSizeY; }

    void SetMultiline() { Flags |= Flags_Multiline; }
    void ClearMultiline() { Flags &= ~Flags_Multiline; }
    bool IsMultiline() const { return (Flags & Flags_Multiline) != 0; }
    void SetPasswordMode() { Flags |= Flags_PasswordMode; }
    void ClearPasswordMode() { Flags &= ~Flags_PasswordMode; }
    bool IsPasswordMode() const { return (Flags & Flags_PasswordMode) != 0; }
    void SetUseDeviceFont() { Flags |= Flags_UseDeviceFont; }
    void ClearUseDeviceFont() { Flags &= ~Flags_UseDeviceFont; }
    bool DoesUseDeviceFont() const { return (Flags & Flags_UseDeviceFont) != 0; }
    void SetAAForReadability() { Flags |= Flags_AAForReadability; }
    void ClearAAForReadability() { Flags &= ~Flags_AAForReadability; }
    bool IsAAForReadability() const { return (Flags & Flags_AAForReadability) != 0; }
    void SetAutoFit() { Flags |= Flags_AutoFit; }
    void ClearAutoFit() { Flags &= ~Flags_AutoFit; }
    bool IsAutoFit() const { return (Flags & Flags_AutoFit) != 0; }

    void SetAlignment(ViewAlignment a) {
        AlignProps = (AlignProps & ~Mask_Alignment) | ((a << Shift_Alignment) & Mask_Alignment);
        SetReformatReq();
    }
    ViewAlignment GetAlignment() const { return (ViewAlignment)((AlignProps & Mask_Alignment) >> Shift_Alignment); }
    void SetVAlignment(ViewVAlignment a) {
        AlignProps = (AlignProps & ~Mask_VAlignment) | ((a << Shift_VAlignment) & Mask_VAlignment);
        SetReformatReq();
    }
    ViewVAlignment GetVAlignment() const { return (ViewVAlignment)((AlignProps & Mask_VAlignment) >> Shift_VAlignment); }
    void SetTextAutoSize(ViewTextAutoSize a) {
        AlignProps = (AlignProps & ~Mask_TextAutoSize) | ((a << Shift_TextAutoSize) & Mask_TextAutoSize);
        SetReformatReq();
    }
    ViewTextAutoSize GetTextAutoSize() const { return (ViewTextAutoSize)((AlignProps & Mask_TextAutoSize) >> Shift_TextAutoSize); }

    void SetFontScaleFactor(Float factor);
    Float GetFontScaleFactor() const { return TwipsToPixels(Float(FontScaleFactor)); }
    bool HasFontScaleFactor() const { return (RTFlags & RTFlags_HasFontScaleFactor) != 0; }
    void SetHasFontScaleFactor() { RTFlags |= RTFlags_HasFontScaleFactor; }
    void ClearHasFontScaleFactor() { RTFlags &= ~RTFlags_HasFontScaleFactor; }

    void SetReformatReq() { RTFlags |= RTFlags_ReformatReq; }
    void SetCompleteReformatReq() { RTFlags |= RTFlags_CompleteReformatReq; }
    void ClearReformatReq() { RTFlags &= ~(RTFlags_ReformatReq | RTFlags_CompleteReformatReq); }
    bool IsReformatReq() const { return (RTFlags & (RTFlags_ReformatReq | RTFlags_CompleteReformatReq)) != 0; }
    bool IsCompleteReformatReq() const { return (RTFlags & RTFlags_CompleteReformatReq) != 0; }

    void SetDefaultShadow() { Filter.SetDefaultShadow(); }
    void SetFilters(const GFxTextFilter &f) { Filter = f; }

    void SetBlurX(Float v) { Filter.BlurX = GFxTextFilter::FloatToFixed44(v); }
    void SetBlurY(Float v) { Filter.BlurY = GFxTextFilter::FloatToFixed44(v); }
    void SetBlurStrength(Float v) { Filter.BlurStrength = GFxTextFilter::FloatToFixed44(v); }
    Float GetBlurX() const { return GFxTextFilter::Fixed44toFloat(Filter.BlurX); }
    Float GetBlurY() const { return GFxTextFilter::Fixed44toFloat(Filter.BlurY); }
    Float GetBlurStrength() const { return GFxTextFilter::Fixed44toFloat(Filter.BlurStrength); }

    void EnableSoftShadow() { Filter.ShadowFlags &= ~GFxTextFilter::ShadowDisabled; }
    void DisableSoftShadow() { Filter.ShadowFlags |= GFxTextFilter::ShadowDisabled; }
    void SetShadowColor(UInt color) { Filter.ShadowColor = GColor((color & 0xFFFFFF) | (UInt32(Filter.ShadowAlpha) << 24)); }
    UInt GetShadowColor() const { return Filter.ShadowColor.ToColor32() & 0xFFFFFF; }
    void SetShadowAlpha(Float v) {
        Filter.ShadowAlpha = (UByte)std::gclamp<Float>(v * 255.0f, 0.0f, 255.0f);
        Filter.ShadowColor.SetAlpha(Filter.ShadowAlpha);
    }
    Float GetShadowAlpha() const { return Float(Filter.ShadowAlpha) / 255.0f; }
    void SetShadowAngle(Float angle) {
        Filter.ShadowAngle = SInt16(fmodf(angle, 360.0f) * 10.0f);
        Filter.UpdateShadowOffset();
    }
    Float GetShadowAngle() const { return Float(Filter.ShadowAngle) / 10.0f; }
    void SetShadowBlurX(Float v) { Filter.ShadowBlurX = GFxTextFilter::FloatToFixed44(v); }
    void SetShadowBlurY(Float v) { Filter.ShadowBlurY = GFxTextFilter::FloatToFixed44(v); }
    Float GetShadowBlurX() const { return GFxTextFilter::Fixed44toFloat(Filter.ShadowBlurX); }
    Float GetShadowBlurY() const { return GFxTextFilter::Fixed44toFloat(Filter.ShadowBlurY); }
    void SetShadowDistance(Float v) {
        Filter.ShadowDistance = SInt16(v * 20.0f);
        Filter.UpdateShadowOffset();
    }
    Float GetShadowDistance() const { return Float(Filter.ShadowDistance) / 20.0f; }
    void SetHideObject(bool hide) { hide ? (Filter.ShadowFlags |= GFxTextFilter::HideObject) : (Filter.ShadowFlags &= ~GFxTextFilter::HideObject); }
    bool IsHiddenObject() const { return (Filter.ShadowFlags & GFxTextFilter::HideObject) != 0; }
    void SetKnockOut(bool knockOut) { knockOut ? (Filter.ShadowFlags |= GFxTextFilter::KnockOut) : (Filter.ShadowFlags &= ~GFxTextFilter::KnockOut); }
    bool IsKnockOut() const { return (Filter.ShadowFlags & GFxTextFilter::KnockOut) != 0; }
    void SetShadowQuality(UInt quality) { (quality > 1) ? (Filter.ShadowFlags |= GFxTextFilter::FineBlur) : (Filter.ShadowFlags &= ~GFxTextFilter::FineBlur); }
    UInt GetShadowQuality() const { return (Filter.ShadowFlags & GFxTextFilter::FineBlur) ? 2 : 1; }
    void SetShadowStrength(Float v) { Filter.ShadowStrength = GFxTextFilter::FloatToFixed44(v); }
    Float GetShadowStrength() const { return GFxTextFilter::Fixed44toFloat(Filter.ShadowStrength); }

    ImageSubstitutor *CreateImageSubstitutor() {
        if (!pImageSubstitutor) pImageSubstitutor = new ImageSubstitutor;
        return pImageSubstitutor;
    }
    ImageSubstitutor *GetImageSubstitutor() const { return pImageSubstitutor; }
    void ClearImageSubstitutor() {
        delete pImageSubstitutor;
        pImageSubstitutor = 0;
    }

    void Format(GFxLog *plog = 0);
    void ForceReformat();
    void Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx, bool nextFrame, GFxLog *plog = 0);

    GFxTextEditorKit *CreateEditorKit();
    GFxTextEditorKit *GetEditorKit();
    bool HasEditorKit() const { return pEditorKit.GetPtr() != 0; }

    UPInt GetCharIndexAtPoint(Float x, Float y);
    UPInt GetCursorPosInLine(UInt lineIndex, Float x);
    UPInt GetCursorPosAtPoint(Float x, Float y);
    bool IsUrlAtPoint(Float x, Float y);
    UInt GetLineIndexAtPoint(Float x, Float y);
    UInt GetLineIndexOfChar(UPInt indexOfChar);
    UPInt GetLineOffset(UInt lineIndex);
    UPInt GetLineLength(UInt lineIndex);
    const wchar_t *GetLineText(UInt lineIndex, UPInt *plen);
    bool GetLineMetrics(UInt lineIndex, LineMetrics *pmetrics);
    bool GetCharBoundaries(GRectF *pCharRect, UPInt indexOfChar);
    bool GetExactCharBoundaries(GRectF *pCharRect, UPInt indexOfChar);
    UPInt GetFirstCharInParagraph(UPInt indexOfChar);

    void EditCommand(CommandType cmdId, const void *command);

    virtual void OnDocumentChanged(UInt notifyMask);
    virtual void OnDocumentParagraphRemoving(const GFxTextParagraph &para);

protected:
    void SetViewRect(const GRectF &rect, UseType ut);
    UPInt GetCursorPosInLineByOffset(UInt lineIndex, Float relativeOffsetX);

    GFxFontHandle *FindFont(FindFontInfo *pfontInfo);
    Float GetActualFontSize(const FindFontInfo &fontInfo, FormatParagraphInfo *pinfo);
    void FinalizeLine(GFxTextLineBuffer::Line *pcurLine, FormatParagraphInfo *pinfo, const GFxTextParagraphFormat &paraFormat, GFxLineCursor &lineCursor);
    void FormatParagraph(const GFxTextParagraph &paragraph, FormatParagraphInfo *pinfo);

    char NewLineChar() const { return GetStyledText()->NewLineChar(); }
};

// Cursor in a text view, takes keys
class GFxTextEditorKit : public GRefCountBase<GFxTextEditorKit> {
    friend class GFxTextDocView;

protected:
    enum { Flags_ReadOnly = 0x01, Flags_Selectable = 0x02, Flags_CursorBlink = 0x04, Flags_CursorTimerBlocked = 0x08 };

    GPtr<GFxTextDocView> pDocView;
    UPInt CursorPos;
    GColor CursorColor;
    int SelectPos;
    CachedValue<GRectF> CursorRect;
    Float CursorTimer;
    Float LastAdvanceTime;
    Float LastHorizCursorPos;
    UByte Flags;

    GFxTextEditorKit(GFxTextDocView *pdocview);
    ~GFxTextEditorKit();

    bool CalcCursorRectPosInLineBuffer(UPInt charIndex, GPointF *ptopLeft, UInt *plineIndex = 0, UInt *pglyphIndex = 0);
    bool CalcCursorRectPosOnScreen(UPInt charIndex, GPointF *ptopLeft, UInt *plineIndex = 0, UInt *pglyphIndex = 0);
    GFxTextLineBuffer::GlyphEntry *GetGlyphEntryAtIndex(UPInt charIndex, UPInt *ptextPos);

public:
    void ResetBlink(bool state = true, bool blocked = false);

    GFxTextDocView *GetDocument() const { return pDocView; }

    void SetReadOnly() { Flags |= Flags_ReadOnly; }
    void ClearReadOnly() { Flags &= ~Flags_ReadOnly; }
    bool IsReadOnly() const { return (Flags & Flags_ReadOnly) != 0; }
    void SetSelectable() { Flags |= Flags_Selectable; }
    void ClearSelectable() { Flags &= ~Flags_Selectable; }
    bool IsSelectable() const { return (Flags & Flags_Selectable) != 0; }
    void SetCursorBlink() { Flags |= Flags_CursorBlink; }
    void ClearCursorBlink() { Flags &= ~Flags_CursorBlink; }
    bool IsCursorBlink() const { return (Flags & Flags_CursorBlink) != 0; }
    void SetCursorTimerBlocked() { Flags |= Flags_CursorTimerBlocked; }
    void ClearCursorTimerBlocked() { Flags &= ~Flags_CursorTimerBlocked; }
    bool IsCursorTimerBlocked() const { return (Flags & Flags_CursorTimerBlocked) != 0; }
    bool HasCursor() const { return !IsReadOnly(); }

    void SetCursorPos(UPInt pos);
    UPInt GetCursorPos() const;

    void Advance(Float timer);
    void Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx);
    bool ScrollToCursor();

    void OnMouseDown(Float x, Float y, int buttons);
    bool OnKeyDown(int keyCode, const GFxSpecialKeysState &specKeysState);
    bool OnChar(UPInt wcharCode);

    virtual void OnDocumentChanged(UInt notifyMask);
};

#endif
