// GFxStyledText.cpp
#define UNIT_GFxStyledText
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
namespace GMemory { void FreeAligned(void *); }
#ifdef NON_MATCHING
namespace GMemory { void *Alloc(unsigned long); }
namespace GMemory { void Free(void *); }
namespace GMemory { void *Realloc(void *, unsigned long); }
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern "C" unsigned long strlen(const char *);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxStyledText.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GRenderer.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFontManager.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRange.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxSGMLParser.h"

// 0x8056E970, size 0x3C, line 44
// TODO: RoundTwips<float>(float)

// 0x8056E950, size 0x18, line 50
// TODO: AlignTwipsToPixel<float>(float)

// 0x80557010, size 0x17C, line 77
// TODO: void GFxTextFormat::SetFontName(const char *, unsigned long)

// 0x80557190, size 0x288, line 95
// TODO: void GFxTextFormat::SetFontName(const wchar_t *, unsigned long)
//   locals: unsigned long i

// 0x80557420, size 0xF8, line 126
// TODO: void GFxTextFormat::SetFontHandle(GFxFontHandle *)

#ifdef NON_MATCHING
// 0x80557520, size 0x80, line 132. Compiles, but does not match the original code.
void GFxTextFormat::SetUrl(const char *purl, unsigned long urlSz) {
    unsigned long v1;
    if (urlSz + 0x10000 == 65535) {
        unsigned long t1 = strlen(purl);
        v1 = t1;
    } else {
        v1 = urlSz;
    }
    this->Url.Resize(0);
    this->Url.AppendString(purl, v1);
    this->PresentMask = this->PresentMask | 256;
}
#endif

// 0x805575A0, size 0x13C, line 159
// TODO: void GFxTextFormat::SetBold(bool)

// 0x805576E0, size 0x13C, line 178
// TODO: void GFxTextFormat::SetItalic(bool)

// 0x80557820, size 0x34, line 197
void GFxTextFormat::SetUnderline(bool a0) {
    if (a0) {
        this->FormatFlags = this->FormatFlags | 4;
    } else {
        this->FormatFlags = this->FormatFlags & -5;
    }
    this->PresentMask = this->PresentMask | 64;
}

// 0x80557860, size 0x34, line 210
void GFxTextFormat::SetKerning(bool a0) {
    if (a0) {
        this->FormatFlags = this->FormatFlags | 8;
    } else {
        this->FormatFlags = this->FormatFlags & -9;
    }
    this->PresentMask = this->PresentMask | 128;
}

// 0x805578A0, size 0x500, line 230
// TODO: GFxTextFormat GFxTextFormat::Merge(const GFxTextFormat &) const

// 0x80557F70, size 0x8C4, line 260
// TODO: GFxTextFormat GFxTextFormat::Intersection(const GFxTextFormat &) const

// 0x80558840, size 0xF8, line 290
// TODO: void GFxTextFormat::InitByDefaultValues()

// 0x80558940, size 0x218, line 305
// TODO: unsigned long GFxTextFormat::HashFunctor::operator()(const GFxTextFormat &) const
//   locals: unsigned long v[4]; unsigned long hash

// 0x80558B60, size 0x1B0, line 333
// TODO: GFxTextParagraphFormat GFxTextParagraphFormat::Merge(const GFxTextParagraphFormat &) const

// 0x80558DF0, size 0x280, line 355
// TODO: GFxTextParagraphFormat GFxTextParagraphFormat::Intersection(const GFxTextParagraphFormat &) const

#ifdef NON_MATCHING
// 0x80559070, size 0x70, line 377. Compiles, but does not match the original code.
void GFxTextParagraphFormat::InitByDefaultValues() {
    unsigned char t1 = this->PresentMask;
    this->Align = (unk::AlignType__v2)0;
    int t2 = t1 | 1;
    int t3 = t2 & -3;
    this->BlockIndent = 0;
    int t4 = t3 & 127;
    int t5 = t4 & -61;
    this->Bullet = false;
    this->Indent = 0;
    this->Leading = 0;
    this->LeftMargin = 0;
    this->RightMargin = 0;
    this->PresentMask = t5;
    this->FreeTabStops();
    this->PresentMask = this->PresentMask & -65;
}
#endif

// 0x805590E0, size 0x64, line 413
void GFxTextParagraphFormat::SetTabStops(const unsigned int *a0) {
    if (a0 && *a0) {
        this->CopyTabStops(a0);
        this->PresentMask = this->PresentMask | 64;
    } else {
        this->FreeTabStops();
        this->PresentMask = this->PresentMask & -65;
    }
}

#ifdef NON_MATCHING
// 0x80559150, size 0x30, line 424. Compiles, but does not match the original code.
unsigned int *GFxTextParagraphFormat::GetTabStops(unsigned int *a0) const {
    if (this->pTabStops) {
        if (a0) {
            *a0 = *this->pTabStops;
        }
        return this->pTabStops + 1;
    } else {
        return 0;
    }
}
#endif

// 0x80559180, size 0x28, line 436
void GFxTextParagraphFormat::SetTabStopsElement(unsigned int a0, unsigned int a1) {
    if (!this->pTabStops) {
        return;
    }
    if (a0 >= *this->pTabStops) {
        return;
    }
    this->pTabStops[a0 + 1] = a1;
}

// 0x805591B0, size 0x54, line 444
// TODO: void GFxTextParagraphFormat::AllocTabStops(unsigned int)

// 0x80559210, size 0x38, line 451
void GFxTextParagraphFormat::FreeTabStops() {
    GMemory::FreeAligned(this->pTabStops);
    this->pTabStops = 0;
}

// 0x80559250, size 0x70, line 457
// TODO: bool GFxTextParagraphFormat::TabStopsEqual(const unsigned int *) const
//   locals: unsigned int c1

// 0x805592C0, size 0xB0, line 473
// TODO: void GFxTextParagraphFormat::CopyTabStops(const unsigned int *)
//   locals: unsigned int n

// 0x80559370, size 0xF4, line 488
// TODO: GFxTextParagraphFormat & GFxTextParagraphFormat::operator=(const GFxTextParagraphFormat &)

// 0x80559470, size 0x1C4, line 502
// TODO: unsigned long GFxTextParagraphFormat::HashFunctor::operator()(const GFxTextParagraphFormat &) const
//   locals: unsigned long hash

#ifdef NON_MATCHING
// 0x80559640, size 0x80, line 532. Compiles, but does not match the original code.
GFxWideStringBuffer::~GFxWideStringBuffer() {
}
#endif

// 0x80559730, size 0x78, line 627
// TODO: void GFxWideStringBuffer::StripTrailingNewLines()
//   locals: int len; int i

// 0x80559AA0, size 0x730, line 662
// TODO: void GFxTextParagraph::SetTextFormat(const GFxTextFormat &, unsigned long, unsigned long)
//   locals: GFxTextParagraph::FormatRunIterator it; long length; unsigned long newLen; GFxTextFormat format; long curIndex
//           ; unsigned long runLength; unsigned long runIndex; StyledTextRun &run

// 0x8055C390, size 0x80C, line 700
// TODO: GFxTextFormat GFxTextParagraph::GetTextFormat(unsigned long, unsigned long) const
//   locals: GFxTextParagraph::FormatRunIterator it; long length; unsigned int i; StyledTextRun &run

// 0x8055CBA0, size 0x224, line 743
// TODO: void GFxTextParagraph::SetFormat(const GFxTextParagraphFormat &)

// 0x8055EF60, size 0xC, line 754
// TODO: GFxTextParagraph::FormatRunIterator GFxTextParagraph::GetIterator() const

// 0x8055EF70, size 0x10, line 759
// TODO: GFxTextParagraph::FormatRunIterator GFxTextParagraph::GetIteratorAt(unsigned long) const

// 0x8055EF80, size 0x1E8, line 772
// TODO: void GFxTextParagraph::InsertString(const wchar_t *, unsigned long, unsigned long, const GFxTextFormat *)

// 0x8055F170, size 0x174, line 849
// TODO: void GFxTextParagraph::Copy(const GFxTextParagraph &, unsigned long, unsigned long, unsigned long)
//   locals: GFxTextParagraph::FormatRunIterator fmtIt; StyledTextRun &run; unsigned long len; long idx

// 0x8055F2F0, size 0x2C, line 897
// TODO: GFxTextParagraph::FormatRunIterator::FormatRunIterator(const GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat>>>> &, const GFxWideStringBuffer &)

// 0x8055F320, size 0x144, line 903
// TODO: GFxTextParagraph::FormatRunIterator::FormatRunIterator(const GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat>>>> &, const GFxWideStringBuffer &, unsigned long)

// 0x8055F470, size 0x194, line 939
// TODO: StyledTextRun & GFxTextParagraph::FormatRunIterator::operator*()

// 0x8055F610, size 0x8C, line 962
// TODO: void GFxTextParagraph::FormatRunIterator::operator++()

// 0x8055F6A0, size 0x22C, line 985
// TODO: void GFxTextParagraph::FormatRunIterator::SetTextPos(unsigned long)

// 0x8055F8D0, size 0x1A4, line 1017
// TODO: CharacterInfo & GFxTextParagraph::CharactersIterator::operator*()

// 0x805600B0, size 0x1B0, line 1106
// TODO: GFxTextParagraph * GFxStyledText::AppendNewParagraph(const GFxTextParagraphFormat *)
//   locals: unsigned long nextPos

// 0x80560340, size 0x250, line 1127
// TODO: GFxTextParagraph * GFxStyledText::InsertNewParagraph(std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper>>::iterator &, const GFxTextParagraphFormat *)
//   locals: unsigned long nextPos; unsigned long index

// 0x805605B0, size 0x2B0, line 1169
// TODO: void GFxStyledText::AppendString(const char *, unsigned long, const GFxTextFormat *, const GFxTextParagraphFormat *)
//   locals: char *pbegin; char *pend; unsigned long uniChar; unsigned long curOffset; GFxTextParagraph *ppara; unsigned in
//           t i; wchar_t *pwstr; char *pstr; unsigned long paraLength; unsigned long posInPara

// 0x80560860, size 0x2B4, line 1249
// TODO: void GFxStyledText::AppendString(const wchar_t *, unsigned long, const GFxTextFormat *, const GFxTextParagraphFormat *)
//   locals: unsigned long uniChar; wchar_t *pend; unsigned long curOffset; GFxTextParagraph *ppara; unsigned int i; unsign
//           ed long paraLength; unsigned long posInPara

// 0x80560B20, size 0x5C, line 1321
void GFxStyledText::SetText(const char *putf8String, unsigned long stringSize) {
    this->Clear();
    this->AppendString(putf8String, stringSize, this->pDefaultTextFormat.pObject, this->pDefaultParagraphFormat.pObject);
}

// 0x80560B80, size 0x5C, line 1327
void GFxStyledText::SetText(const wchar_t *pstr, unsigned long length) {
    this->Clear();
    this->AppendString(pstr, length, this->pDefaultTextFormat.pObject, this->pDefaultParagraphFormat.pObject);
}

// 0x80560E10, size 0x144, line 1363
// TODO: void GFxStyledText::SetTextFormat(const GFxTextFormat &, unsigned long, unsigned long)
//   locals: unsigned long indexInPara; unsigned long endIndexInPara; unsigned long runLen

// 0x80560F60, size 0xFB0, line 1393
// TODO: void GFxStyledText::GetTextAndParagraphFormat(GFxTextFormat *, GFxTextParagraphFormat *, unsigned long, unsigned long)
//   locals: unsigned long indexInPara; unsigned long runLen; unk::iterator paraIter; GFxTextFormat finalTextFmt; GFxTextPa
//           ragraphFormat finalParaFmt; int i; int pi; unsigned long lengthInPara; GFxTextParagraph *ppara; GFxTextParagra
//           phFormat *ppfmt

// 0x80561F10, size 0x2D0, line 1437
// TODO: bool GFxStyledText::GetTextAndParagraphFormat(const GFxTextFormat **, const GFxTextParagraphFormat **, unsigned long)
//   locals: unsigned long indexInPara; GFxTextParagraphFormat *pparaFmt; GFxTextFormat *ptextFmt; bool rv

// 0x805621E0, size 0x134, line 1466
// TODO: void GFxStyledText::SetParagraphFormat(const GFxTextParagraphFormat &, unsigned long, unsigned long)
//   locals: unsigned long indexInPara; unsigned long runLen

// 0x80562320, size 0x524, line 1496
// TODO: void GFxStyledText::SetDefaultTextFormat(const GFxTextFormat &)
//   locals: GFxTextFormat textfmt

// 0x80562850, size 0x178, line 1509
// TODO: void GFxStyledText::SetDefaultParagraphFormat(const GFxTextParagraphFormat &)

// 0x805629D0, size 0xE8, line 1515
// TODO: void GFxStyledText::SetDefaultTextFormat(const GFxTextFormat *)

// 0x80562AC0, size 0xC30, line 1535
// TODO: GFxStyledText::GetHtml() const
//   locals: unsigned long np; GFxTextParagraph::FormatRunIterator it; char buf[20]; unsigned int n; unsigned int i; bool i
//           sImageTag; unsigned long i

// 0x80563730, size 0x74, line 1776
// TODO: unsigned long GFxStyledText::GetLength() const
//   locals: unsigned long length

// 0x805637B0, size 0xB8, line 1789
// TODO: GFxStyledText::GetText() const

// 0x80563870, size 0x194, line 1803
// TODO: void GFxStyledText::GetText(GFxWideStringBuffer *) const

// 0x80563A10, size 0x4F4, line 1834
// TODO: void GFxStyledText::InsertString(const wchar_t *, unsigned long, unsigned long, const GFxTextFormat *, const GFxTextParagraphFormat *)
//   locals: unsigned long indexInPara; unsigned long remainingSrcStrLen; unsigned long insLineLen; unsigned long nextParaS
//           tartingPos; unsigned long remLen; GFxTextParagraph &newPara; unk::iterator newParaIter

// 0x80563F10, size 0x4E8, line 1951
// TODO: void GFxStyledText::Remove(unsigned long, unsigned long)
//   locals: unsigned long length; unsigned long indexInPara; unk::iterator paraIter; GFxTextParagraph *pprevPara; unsigned
//            long remainingLen; bool needUniteParas

// 0x805644F0, size 0x4, line 2043
void GFxStyledText::OnTextInserting(unsigned long a0, unsigned long a1, const wchar_t *a2) {
}

// 0x80564500, size 0x4, line 2048
void GFxStyledText::OnTextRemoving(unsigned long a0, unsigned long a1) {
}

// 0x80564510, size 0x4, line 2099
// TODO: void GFxStyledText::OnParagraphRemoving(const GFxTextParagraph &)

// 0x80564630, size 0x40, line 2173
// TODO: void GFxStyledText::Clear()

// 0x80564670, size 0x37C, line 2951
// TODO: GFxTextDocView::GFxTextDocView(GFxFontManager *)

// 0x80564B40, size 0x17C, line 2968
// TODO: GFxTextDocView::~GFxTextDocView()

// 0x80564EE0, size 0x320, line 3017
// TODO: void GFxTextDocView::ImageSubstitutor::AddImageDesc(const GFxTextDocView::ImageSubstitutor::Element &)
//   locals: Comparable e; long i

// 0x805653E0, size 0xA4, line 3033
// TODO: GFxTextImageDesc * GFxTextDocView::ImageSubstitutor::FindImageDesc(const wchar_t *, unsigned long, unsigned long *)
//   locals: Comparable e; long i

// 0x80565670, size 0x168, line 3046
// TODO: void GFxTextDocView::ImageSubstitutor::RemoveImageDesc(GFxTextImageDesc *)
//   locals: unsigned long n; unsigned long i

// 0x805657E0, size 0x48, line 3057
// TODO: void GFxTextDocView::SetText(const char *, unsigned long)

// 0x80565830, size 0x48, line 3063
// TODO: void GFxTextDocView::SetText(const wchar_t *, unsigned long)

// 0x80565880, size 0x48, line 3069
// TODO: void GFxTextDocView::SetTextFormat(const GFxTextFormat &, unsigned long, unsigned long)

// 0x805658D0, size 0x48, line 3075
// TODO: void GFxTextDocView::SetParagraphFormat(const GFxTextParagraphFormat &, unsigned long, unsigned long)

// 0x80565920, size 0x14, line 3081
// TODO: void GFxTextDocView::DocumentText::OnParagraphRemoving(const GFxTextParagraph &)

// 0x80565940, size 0x18, line 3098
// TODO: void GFxTextDocView::DocumentText::OnTextInserting(unsigned long, unsigned long, const wchar_t *)

// 0x80565960, size 0x18, line 3104
// TODO: void GFxTextDocView::DocumentText::OnTextRemoving(unsigned long, unsigned long)

// 0x80565980, size 0x8, line 3133
// TODO: GFxTextDocView::GetText() const

// 0x80565990, size 0x8, line 3138
// TODO: GFxTextDocView::GetHtml() const

// 0x805659A0, size 0x98, line 3143
// TODO: void GFxTextDocView::ParseHtml(const char *, unsigned long, bool, std::garray<GFxStyledText::HTMLImageTagInfo> *)

// 0x80568D60, size 0x98, line 3152
// TODO: void GFxTextDocView::ParseHtml(const wchar_t *, unsigned long, bool, std::garray<GFxStyledText::HTMLImageTagInfo> *)

// 0x8056BFE0, size 0x124, line 3173
// TODO: void GFxTextDocView::AppendText(const char *, unsigned long)
//   locals: GFxTextFormat *ptxtfmt; GFxTextParagraphFormat *pparafmt

// 0x8056C110, size 0x8C, line 3194
// TODO: void GFxTextDocView::AppendHtml(const char *, unsigned long, bool)

// 0x8056C1A0, size 0x6C, line 3208
// TODO: void GFxTextDocView::ReplaceText(const wchar_t *, unsigned long, unsigned long)

// 0x8056C210, size 0xC4, line 3221
// TODO: void GFxTextDocView::Close()

// 0x8056C2E0, size 0x178, line 3233
// TODO: void GFxTextDocView::SetViewRect(const GRect<float> &, GFxTextDocView::UseType)
//   locals: GRect<float> textRect; unsigned int oldW; unsigned int maxVScroll; unsigned int maxHScroll

// 0x8056C460, size 0x6C, line 3279
// TODO: void GFxTextDocView::OnDocumentChanged(unsigned int)

// 0x8056C4D0, size 0x108, line 3296
// TODO: void GFxTextDocView::OnDocumentParagraphRemoving(const GFxTextParagraph &)
//   locals: GFxTextLineBuffer::Iterator linesIt; bool found

// 0x8056C5E0, size 0x6BC, line 3314
// TODO: GFxFontHandle * GFxTextDocView::FindFont(GFxTextDocView::FindFontInfo *)
//   locals: GPtr<GFxFontHandle> *ppcurrentFont; GFxFontManager *pfontMgr

// 0x8056DCA0, size 0xCAC, line 3483
// TODO: void GFxTextDocView::FinalizeLine(GFxTextLineBuffer::Line *, GFxTextDocView::FormatParagraphInfo *, const GFxTextParagraphFormat &, GFxLineCursor &)
//   locals: int lastAdvance; float fleading; float lineHeight; int leading; GFxTextLineBuffer::Line *pcurLine; unsigned in
//           t glyphsCount; unsigned int formatDataElemCount; int lineOffsetX; float scale; float fontSize; GFxTextDocView:
//           :FindFontInfo findFontInfo; int deltaW; GFxTextLineBuffer::GlyphIterator git; int advDelta; GFxTextLineBuffer:
//           :GlyphEntry &ge; float adjTextRect

// 0x8056EAB0, size 0x2AC4, line 3636
// TODO: void GFxTextDocView::FormatParagraph(const GFxTextParagraph &, GFxTextDocView::FormatParagraphInfo *)
//   locals: GFxTextDocView::FindFontInfo findFontInfo; unsigned int currentLineNum; GFxTextParagraphFormat &paraFormat; GF
//           xLineCursor lineCursor; GFxLineCursor wordWrapPoint; unsigned long maxGlyphCount; unsigned int linesz; GFxText
//           LineBuffer::Line *ptempLine; GFxTextParagraph::CharactersIterator savedCharIter; GRect<float> glyphBounds; uns
//           igned int tabStopsIndex; unsigned int *ptabStops; unsigned int deltaText; CharacterInfo &chInfo; GFxTextLineBu
//           ffer::GlyphEntry &grec; unsigned long color; float fontSize; int glyphIndex; int newLineWidth; bool isNbsp; bo
//           ol isSpace; int adjLineWidth; int glyphWidth; int lastAdvance; float glyphAdvance; float scale; GFxFontResourc
//           e *pfont; unsigned long textLen; wchar_t *premainingStr; float prevGlyphAdvanceAdj; unsigned long newTextPos; 
//           bool wordWrap; GFxTextLineBuffer::GlyphInserter ins; GPoint<float> p; int nextTabStopPos

// 0x80571580, size 0x1164, line 4038
// TODO: void GFxTextDocView::Format(GFxLog *)
//   locals: ghash_identity fontCache; GFxTextLineBuffer::Iterator linesIt; GFxTextDocView::FormatParagraphInfo paraInfo; i
//           nt textWidth; int textHeight; bool valignApplied; ViewVAlignment valign; ViewTextAutoSize tas; unsigned int ma
//           xHScroll; unsigned int maxVScroll; unsigned long pos; int oldY; int oldX; unsigned long paraId; unsigned int l
//           ; GFxTextLineBuffer::Iterator it; GRect<float> newViewRect; float newW; float newH; float vscale; float hscale
//           ; float scale; GRect<float> maxTextRect; int minLineH; float fmlh; float textHeight; GRect<float> newTextRect

// 0x80572750, size 0x16C, line 4359
// TODO: void GFxTextDocView::Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &, bool, GFxLog *)
//   locals: GFxTextFieldParam param

// 0x805728C0, size 0x9C, line 4388
// TODO: bool GFxTextDocView::SetHScrollOffset(unsigned int)
//   locals: bool rv

// 0x80572970, size 0x90, line 4406
// TODO: bool GFxTextDocView::SetVScrollOffset(unsigned int)
//   locals: bool rv

// 0x80572A10, size 0x74, line 4424
// TODO: float GFxTextDocView::GetTextWidth()

// 0x80572A90, size 0x74, line 4436
// TODO: float GFxTextDocView::GetTextHeight()

// 0x80572B10, size 0x4C, line 4449
// TODO: unsigned int GFxTextDocView::GetLinesCount()

// 0x80572B60, size 0x100, line 4460
// TODO: unsigned int GFxTextDocView::GetMaxHScroll()
//   locals: unsigned int v

// 0x80572C60, size 0x230, line 4473
// TODO: unsigned int GFxTextDocView::GetMaxVScroll()
//   locals: float top; int lineH; GFxTextLineBuffer::Iterator linesIt; unsigned int l

// 0x80572E90, size 0x28, line 4510
// TODO: void GFxTextDocView::SetAutoSizeX()

// 0x80572EC0, size 0x28, line 4519
// TODO: void GFxTextDocView::SetAutoSizeY()

// 0x80572EF0, size 0x28, line 4528
// TODO: void GFxTextDocView::SetWordWrap()

// 0x80572F20, size 0x28, line 4537
// TODO: void GFxTextDocView::ClearWordWrap()

// 0x80572F50, size 0x4C, line 4557
// TODO: GFxTextDocView::GetViewRect()

// 0x80572FA0, size 0x39C, line 4563
// TODO: unsigned long GFxTextDocView::GetCharIndexAtPoint(float, float)
//   locals: GFxTextLineBuffer::Iterator it; float lineOffX; GFxTextLineBuffer::Line &line; unsigned int i; GFxTextLineBuff
//           er::GlyphIterator git; int xoffset; float xoffInLine; GFxTextLineBuffer::GlyphEntry &ge

// 0x80573340, size 0x2EC, line 4608
// TODO: unsigned long GFxTextDocView::GetCursorPosInLineByOffset(unsigned int, float)
//   locals: GFxTextLineBuffer::Line &line; unsigned int i; GFxTextLineBuffer::GlyphIterator git; int xoffset; float xoffIn
//           Line; unsigned int advance; GFxTextLineBuffer::GlyphEntry &ge

// 0x80573630, size 0x38C, line 4664
// TODO: bool GFxTextDocView::IsUrlAtPoint(float, float)
//   locals: GFxTextLineBuffer::Iterator it; bool rv; float lineOffX; GFxTextLineBuffer::Line &line; unsigned int i; GFxTex
//           tLineBuffer::GlyphIterator git; int xoffset; float xoffInLine; unsigned int advance; GFxTextLineBuffer::GlyphE
//           ntry &ge

// 0x805739C0, size 0x74, line 4703
// TODO: void GFxTextDocView::SetFontScaleFactor(float)

// 0x80573A50, size 0xE0, line 4718
// TODO: unsigned int GFxTextDocView::GetLineIndexAtPoint(float, float)
//   locals: GFxTextLineBuffer::Iterator it

// 0x80573B30, size 0xB8, line 4731
// TODO: unsigned int GFxTextDocView::GetLineIndexOfChar(unsigned long)
//   locals: GFxTextLineBuffer::Iterator it

// 0x80573BF0, size 0x100, line 4743
// TODO: unsigned long GFxTextDocView::GetLineOffset(unsigned int)
//   locals: GFxTextLineBuffer::Iterator it

// 0x80573CF0, size 0xEC, line 4755
// TODO: unsigned long GFxTextDocView::GetLineLength(unsigned int)
//   locals: GFxTextLineBuffer::Iterator it

// 0x80573DE0, size 0x1F0, line 4767
// TODO: wchar_t * GFxTextDocView::GetLineText(unsigned int, unsigned long *)
//   locals: GFxTextLineBuffer::Iterator it; unsigned long indexInPara

// 0x80573FD0, size 0x250, line 4788
// TODO: bool GFxTextDocView::GetLineMetrics(unsigned int, GFxTextDocView::LineMetrics *)
//   locals: GFxTextLineBuffer::Iterator it

// 0x80574220, size 0x4E8, line 4811
// TODO: bool GFxTextDocView::GetCharBoundaries(GRect<float> *, unsigned long)
//   locals: GFxTextLineBuffer::Iterator it; bool rv; int advance; GFxTextLineBuffer::GlyphIterator git; unsigned long inde
//           xInLine; GFxTextLineBuffer::Line &line; unsigned int i; GFxTextLineBuffer::GlyphEntry &glyph; float textHeight
//           ; float scale; GFxFontResource *pfont

// 0x80574710, size 0x6B8, line 4863
// TODO: bool GFxTextDocView::GetExactCharBoundaries(GRect<float> *, unsigned long)
//   locals: unsigned long len; GFxTextLineBuffer::Iterator it; bool rv; GFxTextLineBuffer::Line &line; int advance; GFxTex
//           tLineBuffer::GlyphIterator git; unsigned long indexInLine; unsigned int i; GFxTextLineBuffer::GlyphEntry &glyp
//           h; float textHeight; float scale; GFxFontResource *pfont

// 0x80574DD0, size 0xCC, line 4922
// TODO: unsigned long GFxTextDocView::GetFirstCharInParagraph(unsigned long)
//   locals: unsigned long indexInPara

// 0x80574EA0, size 0x13C, line 4933
// TODO: unsigned int GFxTextDocView::GetBottomVScroll()
//   locals: GFxTextLineBuffer::Iterator it; unsigned int index

// 0x80574FE0, size 0x298, line 4945
// TODO: bool GFxTextDocView::SetBottomVScroll(unsigned int)
//   locals: long l; GFxTextLineBuffer::Iterator linesIt; unsigned int topMostLine; float top; int lineH

// 0x80575280, size 0xA4, line 4972
// TODO: GFxTextEditorKit * GFxTextDocView::CreateEditorKit()

// 0x80575330, size 0x8, line 4979
// TODO: GFxTextEditorKit * GFxTextDocView::GetEditorKit()

// 0x80575340, size 0xB8, line 5018
// TODO: GFxTextEditorKit::GFxTextEditorKit(GFxTextDocView *)

#ifdef NON_MATCHING
// 0x80575460, size 0x8C, line 5028. Compiles, but does not match the original code.
GFxTextEditorKit::~GFxTextEditorKit() {
}
#endif

// 0x805754F0, size 0x2C4, line 5032
// TODO: void GFxTextEditorKit::SetCursorPos(unsigned long)
//   locals: GFxTextLineBuffer::GlyphEntry *pge; unsigned long textPos; GFxTextFormat *ptextFmt; GFxTextParagraphFormat *pp
//           araFmt; bool res

// 0x805757D0, size 0x8, line 5092
unsigned long GFxTextEditorKit::GetCursorPos() const {
    return this->CursorPos;
}

#ifdef NON_MATCHING
// 0x805757E0, size 0x78, line 5097. Compiles, but does not match the original code.
void GFxTextEditorKit::Advance(float a0) {
    unsigned char t1 = this->Flags;
    if (t1 & 1) {
        return;
    }
    float t2 = this->LastAdvanceTime;
    float t3 = this->CursorTimer;
    float t5 = a0 - t2;
    this->LastAdvanceTime = a0;
    float t6 = t3 + t5;
    if (t6 > 0.5) {
        if (!(t1 & 8)) {
            if (t1 & 4) {
                this->Flags = this->Flags & -5;
            } else {
                this->Flags = this->Flags | 4;
            }
        }
        unsigned char t7 = this->Flags;
        int t8 = t7 & -9;
        this->CursorTimer = 0.0f;
        this->Flags = t8;
        return;
    } else {
        this->CursorTimer = t6;
        return;
    }
}
#endif

// 0x80575860, size 0x468, line 5121
// TODO: bool GFxTextEditorKit::CalcCursorRectPosInLineBuffer(unsigned long, GPoint<float> *, unsigned int *, unsigned int *)
//   locals: unsigned int lineIndex; unsigned int nGlyph; GFxTextLineBuffer::GlyphIterator git; int xoffset; unsigned long 
//           posInLine; GFxTextLineBuffer::Line &line; GFxTextLineBuffer::GlyphEntry &ge; unsigned int i

// 0x80575CD0, size 0x340, line 5183
// TODO: GFxTextLineBuffer::GlyphEntry * GFxTextEditorKit::GetGlyphEntryAtIndex(unsigned long, unsigned long *)
//   locals: unsigned int lineIndex; unsigned int prevLen; GFxTextLineBuffer::GlyphEntry *pge; GFxTextLineBuffer::GlyphIter
//           ator git; unsigned long posInLine; unsigned int textPos; GFxTextLineBuffer::Line *pline; GFxTextLineBuffer::Gl
//           yphEntry &ge; unsigned int i

// 0x80576010, size 0x988, line 5225
// TODO: void GFxTextEditorKit::Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &)
//   locals: GRenderer *prenderer; GRect<float> &textRect; GRect<float> actualCursorRect; unsigned int lineIndex; unsigned 
//           int glyphIndex; GPoint<float> topLeft; GRect<float> newCursorRect; GFxTextFormat *pdefFormat; GFxTextLineBuffe
//           r::Line &line; float h; float scale; GFxFontResource *pfont; GFxTextDocView::FindFontInfo findFontInfo; Vertex
//           XY16i icoords[4]; GPoint<float> coords[4]; GColor transformedColor; GPoint<float> p1; GMatrix2D invmm; GMatrix
//           2D mm; GRect<float> newRect; GMatrix2D m

#ifdef NON_MATCHING
// 0x805769A0, size 0x60, line 5354. Compiles, but does not match the original code.
void GFxTextEditorKit::ResetBlink(bool a0, bool a1) {
    int v2;
    if (!(this->Flags & 1)) {
        int v1;
        if (a0) {
            int t1 = this->Flags | 4;
            this->Flags = t1;
            v1 = t1;
        } else {
            int t2 = this->Flags & -5;
            this->Flags = t2;
            v1 = t2;
        }
        v2 = v1;
    } else {
        int t3 = this->Flags & -5;
        this->Flags = t3;
        v2 = t3;
    }
    this->CursorTimer = 0.0f;
    if (!a1) {
        return;
    }
    this->Flags = this->Flags | 8;
}
#endif

// 0x80576A00, size 0x520, line 5376
// TODO: bool GFxTextEditorKit::ScrollToCursor()
//   locals: GPoint<float> topLeft; unsigned int lineIndex; bool rv; GRect<float> newCursorRect; int prevHScroll; int hscro
//           ll

// 0x80576F20, size 0x25C, line 5430
// TODO: void GFxTextEditorKit::OnMouseDown(float, float, int)
//   locals: float ay; float ax

// 0x80577180, size 0x1260, line 5448
// TODO: bool GFxTextEditorKit::OnKeyDown(int, const GFxSpecialKeysState &)
//   locals: bool rv; unsigned long newPos; bool needChangeNotify; float lastHorizCursorPos; unsigned int lineIndex; GPoint
//           <float> topLeft; unsigned int numLinesOnScreen; InsertCharCommand cmd

// 0x80578400, size 0x110, line 5723
// TODO: bool GFxTextEditorKit::OnChar(unsigned long)
//   locals: bool rv; unsigned long newPos; bool needChangeNotify; wchar_t wc; InsertCharCommand cmd

// 0x80578520, size 0x118, line 5767
// TODO: void GFxTextEditorKit::OnDocumentChanged(unsigned int)

// Functions without line information
// 0x80557F10, size 0x58
// TODO: __dt__30GRefCountBase<13GFxTextFormat>Fv

// 0x80558D90, size 0x58
// TODO: __dt__39GRefCountBase<22GFxTextParagraphFormat>Fv

// 0x805597B0, size 0x104
// TODO: __dt__94GRangeDataArray<21GPtr<13GFxTextFormat>,Q23std45garray<35GRangeData<21GPtr<13GFxTextFormat>>>>Fv

// 0x8055A6D0, size 0x74
// TODO: __dt__40GFxTextFormatPtrWrapper<13GFxTextFormat>Fv

// 0x8055D2D0, size 0x74
// TODO: __dt__49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>Fv

// 0x80560050, size 0x58
// TODO: __dt__30GRefCountBase<13GFxStyledText>Fv

// 0x80560260, size 0x58
// TODO: __dt__33GRefCountBase<16GFxTextAllocator>Fv

// 0x805649F0, size 0xEC
// TODO: __dt__13GFxStyledTextFv

// 0x80564AE0, size 0x58
// TODO: __dt__31GRefCountBase<14GFxTextDocView>Fv

// 0x80564CC0, size 0x5C
// TODO: __dt__18GFxTextHighlighterFv

// 0x80564DD0, size 0x104
// TODO: __dt__Q214GFxTextDocView16ImageSubstitutorFv

// 0x80568390, size 0x1AC
// TODO: __dt__23GFxSGMLStackElemDesc<c>Fv

// 0x80568540, size 0xA4
// TODO: __dt__16GFxTextImageDescFv

// 0x805685F0, size 0x58
// TODO: __dt__33GRefCountBase<16GFxTextImageDesc>Fv

// 0x805686C0, size 0x3E8
// TODO: __as__23GFxSGMLStackElemDesc<c>FRC23GFxSGMLStackElemDesc<c>

// 0x8056B720, size 0x1AC
// TODO: __dt__23GFxSGMLStackElemDesc<w>Fv

// 0x8056B940, size 0x3E8
// TODO: __as__23GFxSGMLStackElemDesc<w>FRC23GFxSGMLStackElemDesc<w>

// 0x8056D160, size 0xFC
// TODO: __dt__Q23std95ghash_node<PC13GFxTextFormat,21GPtr<13GFxFontHandle>,Q23std33gidentity_hash<PC13GFxTextFormat>>Fv

// 0x80575400, size 0x58
// TODO: __dt__33GRefCountBase<16GFxTextEditorKit>Fv

// 0x80578640, size 0x90
// TODO: __dt__Q214GFxTextDocView12DocumentTextFv

// 0x805786D0, size 0x10C
// TODO: __dt__23GFxTextHTMLImageTagDescFv

