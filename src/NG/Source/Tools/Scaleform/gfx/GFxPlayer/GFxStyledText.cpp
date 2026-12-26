#include "GFxStyledText.h"

#include "GFxSGMLParser.h"
#include "GUTF8Util.h"

void GFxTextFormat::SetFontName(const char *pfontName, UPInt fontNameSz) {
    if (fontNameSz == GFC_MAX_UPINT) fontNameSz = strlen(pfontName);
    if (IsFontHandleSet() && (fontNameSz != strlen(FontName) || GFxString::CompareNoCase(pfontName, FontName, fontNameSz) != 0)) ClearFontHandle();
    fontNameSz = std::gpmin<UPInt>(fontNameSz, sizeof(FontName) - 1);
    memcpy(FontName, pfontName, fontNameSz);
    FontName[fontNameSz] = '\0';
    PresentMask |= PresentMask_FontList;
}

void GFxTextFormat::SetFontName(const wchar_t *pfontName, UPInt fontNameSz) {
    if (fontNameSz == GFC_MAX_UPINT) fontNameSz = gfc_wcslen(pfontName);
    if (IsFontHandleSet() && fontNameSz != strlen(FontName)) {
        for (UPInt i = 0; i < fontNameSz && FontName[i] != '\0'; ++i) {
            if (FontName[i] != char(pfontName[i])) {
                ClearFontHandle();
                break;
            }
        }
    }
    fontNameSz = std::gpmin<UPInt>(fontNameSz, sizeof(FontName) - 1);
    for (UPInt i = 0; i < fontNameSz; ++i) FontName[i] = char(pfontName[i]);
    FontName[fontNameSz] = '\0';
    PresentMask |= PresentMask_FontList;
}

void GFxTextFormat::SetFontHandle(GFxFontHandle *pfontHandle) {
    pFontHandle = pfontHandle;
    PresentMask |= PresentMask_FontHandle;
}

void GFxTextFormat::SetUrl(const char *purl, UPInt urlSz) {
    if (urlSz == GFC_MAX_UPINT) urlSz = strlen(purl);
    Url.Resize(0);
    Url.AppendString(purl, urlSz);
    PresentMask |= PresentMask_Url;
}

void GFxTextFormat::SetUrl(const wchar_t *purl, UPInt urlSz) {
    if (urlSz == GFC_MAX_UPINT) urlSz = gfc_wcslen(purl);
    Url.Resize(0);
    Url.AppendString(purl, urlSz);
    PresentMask |= PresentMask_Url;
}

void GFxTextFormat::SetUrl(const GFxString &url) {
    Url = url;
    PresentMask |= PresentMask_Url;
}

void GFxTextFormat::SetBold(bool bold) {
    if (IsFontHandleSet() && bold != IsBold()) ClearFontHandle();
    if (bold) FormatFlags |= Format_Bold;
    else FormatFlags &= ~Format_Bold;
    PresentMask |= PresentMask_Bold;
}

void GFxTextFormat::SetItalic(bool italic) {
    if (IsFontHandleSet() && italic != IsItalic()) ClearFontHandle();
    if (italic) FormatFlags |= Format_Italic;
    else FormatFlags &= ~Format_Italic;
    PresentMask |= PresentMask_Italic;
}

void GFxTextFormat::SetUnderline(bool underline) {
    if (underline) FormatFlags |= Format_Underline;
    else FormatFlags &= ~Format_Underline;
    PresentMask |= PresentMask_Underline;
}

void GFxTextFormat::SetKerning(bool kerning) {
    if (kerning) FormatFlags |= Format_Kerning;
    else FormatFlags &= ~Format_Kerning;
    PresentMask |= PresentMask_Kerning;
}

bool GFxTextFormat::IsFontSame(const GFxTextFormat &fmt) const {
    return ((IsFontNameSet() && fmt.IsFontNameSet() && !GFxString::CompareNoCase(FontName, fmt.FontName)) ||
            (IsFontHandleSet() && fmt.IsFontHandleSet() && pFontHandle == fmt.pFontHandle)) &&
           IsBold() == fmt.IsBold() && IsItalic() == fmt.IsItalic();
}

GFxTextFormat GFxTextFormat::Merge(const GFxTextFormat &fmt) const {
    GFxTextFormat result = *this;
    if (fmt.IsBoldSet()) result.SetBold(fmt.IsBold());
    if (fmt.IsItalicSet()) result.SetItalic(fmt.IsItalic());
    if (fmt.IsUnderlineSet()) result.SetUnderline(fmt.IsUnderline());
    if (fmt.IsKerningSet()) result.SetKerning(fmt.IsKerning());
    if (fmt.IsColorSet()) result.SetColor(fmt.GetColor());
    if (fmt.IsAlphaSet()) result.SetAlpha(fmt.GetAlpha());
    if (fmt.IsLetterSpacingSet()) result.SetLetterSpacingInTwips(fmt.GetLetterSpacingInTwips());
    if (fmt.IsFontSizeSet()) result.SetFontSizeInTwips(fmt.GetFontSizeInTwips());
    if (fmt.IsFontNameSet()) result.SetFontName(fmt.GetFontName());
    if (fmt.IsFontHandleSet()) result.SetFontHandle(fmt.GetFontHandle());
    if (fmt.IsUrlSet()) result.SetUrl(fmt.GetUrl());
    if (fmt.IsImageDescSet()) result.SetImageDesc(fmt.GetImageDesc());
    return result;
}

GFxTextFormat GFxTextFormat::Intersection(const GFxTextFormat &fmt) const {
    GFxTextFormat result;
    if (IsBoldSet() && fmt.IsBoldSet() && IsBold() == fmt.IsBold()) result.SetBold(fmt.IsBold());
    if (IsItalicSet() && fmt.IsItalicSet() && IsItalic() == fmt.IsItalic()) result.SetItalic(fmt.IsItalic());
    if (IsUnderlineSet() && fmt.IsUnderlineSet() && IsUnderline() == fmt.IsUnderline()) result.SetUnderline(fmt.IsUnderline());
    if (IsKerningSet() && fmt.IsKerningSet() && IsKerning() == fmt.IsKerning()) result.SetKerning(fmt.IsKerning());
    if (IsColorSet() && fmt.IsColorSet() && GetColor() == fmt.GetColor()) result.SetColor(fmt.GetColor());
    if (IsAlphaSet() && fmt.IsAlphaSet() && GetAlpha() == fmt.GetAlpha()) result.SetAlpha(fmt.GetAlpha());
    if (IsLetterSpacingSet() && fmt.IsLetterSpacingSet() && GetLetterSpacing() == fmt.GetLetterSpacing()) result.SetLetterSpacingInTwips(fmt.GetLetterSpacingInTwips());
    if (IsFontSizeSet() && fmt.IsFontSizeSet() && GetFontSizeInTwips() == fmt.GetFontSizeInTwips()) result.SetFontSizeInTwips(fmt.GetFontSizeInTwips());
    if (IsFontNameSet() && fmt.IsFontNameSet() && GFxString::CompareNoCase(GetFontName(), fmt.GetFontName()) == 0) result.SetFontName(fmt.GetFontName());
    if (IsFontHandleSet() && fmt.IsFontHandleSet() && GetFontHandle() == fmt.GetFontHandle()) result.SetFontHandle(fmt.GetFontHandle());
    if (IsUrlSet() && fmt.IsUrlSet() && Url.CompareNoCase(fmt.Url) == 0) result.SetUrl(fmt.GetUrl());
    if (IsImageDescSet() && fmt.IsImageDescSet() && GetImageDesc() == fmt.GetImageDesc()) result.SetImageDesc(fmt.GetImageDesc());
    return result;
}

void GFxTextFormat::InitByDefaultValues() {
    SetColor(0);
    SetFontName("Times New Roman");
    SetFontSize(12);
    SetBold(false);
    SetItalic(false);
    SetUnderline(false);
    SetKerning(false);
    ClearAlpha();
    ClearLetterSpacing();
    ClearUrl();
}

UPInt GFxTextFormat::HashFunctor::operator()(const GFxTextFormat &data) const {
    UPInt v[4] = { 0, 0, 0, 0 };
    if (data.IsColorSet() || data.IsAlphaSet()) v[0] |= data.Color;
    if (data.IsLetterSpacingSet()) v[1] |= data.LetterSpacing;
    if (data.IsFontSizeSet()) v[1] |= UPInt(data.FontSize) << 16;
    v[0] |= UPInt(data.FormatFlags) << 24;
    v[1] |= UPInt(data.PresentMask) << 24;
    if (data.IsFontHandleSet()) v[2] = (UPInt)data.pFontHandle.GetPtr();
    if (data.IsImageDescSet()) v[3] = (UPInt)data.pImageDesc.GetPtr();
    UPInt hash = std::gfixed_size_hash<int>::sdbm_hash(v, sizeof(v));
    if (data.IsFontNameSet()) hash ^= GFxString::BernsteinHashFunctionCIS(data.FontName, strlen(data.FontName));
    if (data.IsUrlSet()) hash ^= GFxString::BernsteinHashFunctionCIS(data.Url.ToCStr(), data.Url.GetSize());
    return hash;
}

GFxTextParagraphFormat GFxTextParagraphFormat::Merge(const GFxTextParagraphFormat &fmt) const {
    GFxTextParagraphFormat result = *this;
    if (fmt.IsAlignmentSet()) result.SetAlignment(fmt.GetAlignment());
    if (fmt.IsBulletSet()) result.SetBullet(fmt.IsBullet());
    if (fmt.IsBlockIndentSet()) result.SetBlockIndent(fmt.GetBlockIndent());
    if (fmt.IsIndentSet()) result.SetIndent(fmt.GetIndent());
    if (fmt.IsLeadingSet()) result.SetLeading(fmt.GetLeading());
    if (fmt.IsLeftMarginSet()) result.SetLeftMargin(fmt.GetLeftMargin());
    if (fmt.IsRightMarginSet()) result.SetRightMargin(fmt.GetRightMargin());
    if (fmt.IsTabStopsSet()) result.SetTabStops(fmt.GetTabStops());
    return result;
}

GFxTextParagraphFormat GFxTextParagraphFormat::Intersection(const GFxTextParagraphFormat &fmt) const {
    GFxTextParagraphFormat result;
    if (IsAlignmentSet() && fmt.IsAlignmentSet() && GetAlignment() == fmt.GetAlignment()) result.SetAlignment(fmt.GetAlignment());
    if (IsBulletSet() && fmt.IsBulletSet() && IsBullet() == fmt.IsBullet()) result.SetBullet(fmt.IsBullet());
    if (IsBlockIndentSet() && fmt.IsBlockIndentSet() && GetBlockIndent() == fmt.GetBlockIndent()) result.SetBlockIndent(fmt.GetBlockIndent());
    if (IsIndentSet() && fmt.IsIndentSet() && GetIndent() == fmt.GetIndent()) result.SetIndent(fmt.GetIndent());
    if (IsLeadingSet() && fmt.IsLeadingSet() && GetLeading() == fmt.GetLeading()) result.SetLeading(fmt.GetLeading());
    if (IsLeftMarginSet() && fmt.IsLeftMarginSet() && GetLeftMargin() == fmt.GetLeftMargin()) result.SetLeftMargin(fmt.GetLeftMargin());
    if (IsRightMarginSet() && fmt.IsRightMarginSet() && GetRightMargin() == fmt.GetRightMargin()) result.SetRightMargin(fmt.GetRightMargin());
    if (IsTabStopsSet() && fmt.IsTabStopsSet() && TabStopsEqual(fmt.GetTabStops())) result.SetTabStops(fmt.GetTabStops());
    return result;
}

void GFxTextParagraphFormat::InitByDefaultValues() {
    SetAlignment(Align_Left);
    ClearBlockIndent();
    ClearBullet();
    ClearIndent();
    ClearLeading();
    ClearLeftMargin();
    ClearRightMargin();
    ClearTabStops();
}

void GFxTextParagraphFormat::SetTabStops(const UInt *psrcTabStops) {
    if (psrcTabStops && psrcTabStops[0] > 0) {
        CopyTabStops(psrcTabStops);
        PresentMask |= PresentMask_TabStops;
    } else {
        FreeTabStops();
        PresentMask &= ~PresentMask_TabStops;
    }
}

const UInt *GFxTextParagraphFormat::GetTabStops(UInt *pnum) const {
    if (pTabStops) {
        UInt cnt = pTabStops[0];
        if (pnum) *pnum = cnt;
        return pTabStops + 1;
    }
    return 0;
}

void GFxTextParagraphFormat::SetTabStopsElement(UInt idx, UInt val) {
    if (pTabStops) {
        if (idx < pTabStops[0]) pTabStops[idx + 1] = val;
    }
}

void GFxTextParagraphFormat::AllocTabStops(UInt num) {
    FreeTabStops();
    pTabStops = (UInt *)GALLOC_ALIGN((num + 1) * sizeof(UInt), sizeof(UInt));
    pTabStops[0] = num;
}

void GFxTextParagraphFormat::FreeTabStops() {
    GFREE_ALIGN(pTabStops);
    pTabStops = 0;
}

bool GFxTextParagraphFormat::TabStopsEqual(const UInt *psrcTabStops) const {
    if (pTabStops == psrcTabStops) return true;
    if (pTabStops && psrcTabStops) {
        UInt c1 = pTabStops[0];
        if (c1 == psrcTabStops[0]) return memcmp(pTabStops + 1, psrcTabStops + 1, c1 * sizeof(UInt)) == 0;
    }
    return false;
}

void GFxTextParagraphFormat::CopyTabStops(const UInt *psrcTabStops) {
    if (psrcTabStops) {
        UInt n = psrcTabStops[0];
        if (!pTabStops || pTabStops[0] != n) AllocTabStops(n);
        memcpy(pTabStops + 1, psrcTabStops + 1, n * sizeof(UInt));
    } else {
        FreeTabStops();
    }
}

GFxTextParagraphFormat &GFxTextParagraphFormat::operator=(const GFxTextParagraphFormat &src) {
    BlockIndent = src.BlockIndent;
    Indent = src.Indent;
    Leading = src.Leading;
    LeftMargin = src.LeftMargin;
    RightMargin = src.RightMargin;
    Align = src.Align;
    Bullet = src.Bullet;
    PresentMask = src.PresentMask;
    CopyTabStops(src.pTabStops);
    return *this;
}

UPInt GFxTextParagraphFormat::HashFunctor::operator()(const GFxTextParagraphFormat &data) const {
    UPInt hash = 0;
    if (data.IsTabStopsSet() && data.pTabStops) hash = std::gfixed_size_hash<UInt>::sdbm_hash(data.pTabStops, (data.pTabStops[0] + 1) * sizeof(UInt));
    if (data.IsBlockIndentSet()) hash ^= UPInt(data.BlockIndent);
    if (data.IsIndentSet()) hash ^= UPInt(data.Indent) << 8;
    if (data.IsLeadingSet()) hash ^= UPInt(data.Leading) << 12;
    if (data.IsLeftMarginSet()) hash ^= UPInt(data.LeftMargin) << 16;
    if (data.IsRightMarginSet()) hash ^= UPInt(data.RightMargin) << 18;
    hash ^= (UPInt(data.PresentMask) << 9) | (UPInt(data.Align) << 1) | UPInt(data.IsBullet());
    return hash;
}

GFxTextParagraph *GFxTextAllocator::AllocateParagraph() { return new GFxTextParagraph(this); }

GFxWideStringBuffer::~GFxWideStringBuffer() { pAllocator->FreeText(pText); }

wchar_t *GFxWideStringBuffer::CreatePosition(UPInt pos, UPInt length) {
    if (Allocated < Length + length) {
        pText = pAllocator->ReallocText(pText, Length, Length + length);
        Allocated = Length + length;
    }
    if (Length - pos > 0) memmove(pText + pos + length, pText + pos, (Length - pos) * sizeof(wchar_t));
    Length += length;
    return pText + pos;
}

void GFxWideStringBuffer::Remove(UPInt pos, UPInt len) {
    if (pos < Length) {
        if (pos + len >= Length) {
            Length = pos;
        } else {
            wchar_t *p = pText + pos;
            memmove(p, p + len, (Length - (pos + len)) * sizeof(wchar_t));
            Length -= len;
        }
    }
}

SPInt GFxWideStringBuffer::StrChr(const wchar_t *ptext, UPInt len, wchar_t c) {
    for (UPInt i = 0; i < len; ++i) {
        if (ptext[i] == c) return SPInt(i);
    }
    return -1;
}

UPInt GFxWideStringBuffer::StrLen(const wchar_t *ptext) {
    UPInt i = 0;
    for (; *ptext; ++ptext, ++i) {}
    return i;
}

void GFxWideStringBuffer::StripTrailingNewLines() {
    int len = (int)Length;
    if (len > 0 && pText[len - 1] == 0) --len;
    for (int i = len - 1; i >= 0 && (pText[i] == '\n' || pText[i] == '\r'); --i) {
        --Length;
        pText[i] = 0;
    }
}

GFxTextParagraph::GFxTextParagraph(GFxTextAllocator *ptextAllocator) : Text(ptextAllocator), StartIndex(0), ModCounter(0) { UniqueId = ptextAllocator->AllocateParagraphId(); }

void GFxTextParagraph::SetTextFormat(const GFxTextFormat &fmt, UPInt startPos, UPInt endPos) {
    FormatRunIterator it = GetIteratorAt(startPos);
    endPos = std::gmax(startPos, endPos);
    SPInt length = (endPos == GFC_MAX_UPINT) ? GFC_MAX_SPINT : SPInt(endPos - startPos);
    while (length > 0 && !it.IsFinished()) {
        const StyledTextRun &run = *it;
        UPInt runIndex = run.Index, runLength = run.Length;
        SPInt curIndex;
        if (startPos > runIndex) curIndex = startPos;
        else curIndex = runIndex;
        GFxTextFormat format;
        GPtr<GFxTextFormat> pfmt;
        if (run.pFormat) {
            format = run.pFormat->Merge(fmt);
            pfmt = GetAllocator()->AllocateTextFormat(format);
        } else {
            pfmt = GetAllocator()->AllocateTextFormat(fmt);
        }
        UPInt newLen = std::gmin(runLength - (curIndex - runIndex), UPInt(length));
        FormatInfo.SetRange(curIndex, newLen, pfmt);
        length -= newLen;
        it.SetTextPos(runIndex + runLength);
    }
    ++ModCounter;
}

GFxTextFormat GFxTextParagraph::GetTextFormat(UPInt startPos, UPInt endPos) const {
    FormatRunIterator it = GetIteratorAt(startPos);
    endPos = std::gmax(startPos, endPos);
    SPInt length = (endPos == GFC_MAX_UPINT) ? GFC_MAX_SPINT : SPInt(endPos - startPos);
    GFxTextFormat finalTextFmt;
    UInt i = 0;
    while (length > 0 && !it.IsFinished()) {
        const StyledTextRun &run = *it;
        if (run.pFormat) {
            if (i++ == 0) finalTextFmt = *run.pFormat;
            else finalTextFmt = run.pFormat->Intersection(finalTextFmt);
        }
        length -= run.Length;
        ++it;
    }
    return finalTextFmt;
}

const GFxTextFormat *GFxTextParagraph::GetTextFormatPtr(UPInt startPos) const {
    FormatRunIterator it = GetIteratorAt(startPos);
    const GFxTextFormat *ptextFmt = 0;
    if (!it.IsFinished()) {
        const StyledTextRun &run = *it;
        if (run.pFormat) ptextFmt = run.pFormat;
    }
    return ptextFmt;
}

void GFxTextParagraph::SetFormat(const GFxTextParagraphFormat &fmt) {
    GPtr<GFxTextParagraphFormat> pfmt;
    if (pFormat) pfmt = GetAllocator()->AllocateParagraphFormat(pFormat->Merge(fmt));
    else pfmt = GetAllocator()->AllocateParagraphFormat(fmt);
    pFormat = pfmt;
    ++ModCounter;
}

GFxTextParagraph::FormatRunIterator GFxTextParagraph::GetIterator() const { return FormatRunIterator(FormatInfo, Text); }

GFxTextParagraph::FormatRunIterator GFxTextParagraph::GetIteratorAt(UPInt index) const { return FormatRunIterator(FormatInfo, Text, index); }

wchar_t *GFxTextParagraph::CreatePosition(UPInt pos, UPInt length) {
    wchar_t *p = Text.CreatePosition(pos, length);
    FormatInfo.ExpandRange(pos, length);
    ++ModCounter;
    return p;
}

void GFxTextParagraph::InsertString(const wchar_t *pstr, UPInt pos, UPInt length, const GFxTextFormat *pnewFmt) {
    if (length > 0) {
        if (length == GFC_MAX_UPINT) length = GFxWideStringBuffer::StrLen(pstr);
        wchar_t *p = CreatePosition(pos, length);
        if (pnewFmt) {
            FormatInfo.SetRange(pos, length, const_cast<GFxTextFormat *>(pnewFmt));
        } else {
            // The text gets the format in front of it
            if (pos > 0) FormatInfo.ExpandRange(pos - 1, length);
            else FormatInfo.ExpandRange(pos, length);
        }
        memcpy(p, pstr, length * sizeof(wchar_t));
        ++ModCounter;
    }
}

void GFxTextParagraph::Remove(UPInt startPos, UPInt endPos) {
    UPInt length = (endPos == GFC_MAX_UPINT) ? GFC_MAX_UPINT : endPos - startPos;
    if (length > 0) {
        Text.Remove(startPos, length);
        FormatInfo.RemoveRange(startPos, length);
        ++ModCounter;
    }
}

void GFxTextParagraph::Copy(const GFxTextParagraph &psrcPara, UPInt startSrcIndex, UPInt startDestIndex, UPInt length) {
    if (length > 0) {
        InsertString(psrcPara.GetText() + startSrcIndex, startDestIndex, length, 0);
        FormatRunIterator fmtIt = psrcPara.GetIteratorAt(startSrcIndex);
        while (!fmtIt.IsFinished()) {
            const StyledTextRun &run = *fmtIt;
            if (run.pFormat) {
                SPInt idx;
                UPInt len;
                if (run.Index < (SPInt)startSrcIndex) {
                    idx = 0;
                    len = run.Length - (startSrcIndex - run.Index);
                } else {
                    idx = run.Index - startSrcIndex;
                    len = run.Length;
                }
                FormatInfo.SetRange(startDestIndex + idx, len, run.pFormat);
            }
            ++fmtIt;
        }
        ++ModCounter;
    }
}

void GFxTextParagraph::Shrink(UPInt delta) {
    UPInt len = GetLength();
    delta = std::gmin(delta, len);
    Remove(len - delta, len);
}

GFxTextParagraph::FormatRunIterator::FormatRunIterator(const TextFormatArrayType &fmts, const GFxWideStringBuffer &textHandle)
    : pFormatInfo(&fmts), FormatIterator(pFormatInfo->Begin()), pText(&textHandle), CurTextIndex(0) {}

GFxTextParagraph::FormatRunIterator::FormatRunIterator(const TextFormatArrayType &fmts, const GFxWideStringBuffer &textHandle, UPInt index)
    : pFormatInfo(&fmts), FormatIterator(pFormatInfo->GetIteratorByNearestIndex(index)), pText(&textHandle), CurTextIndex(0) {
    if (!FormatIterator.IsFinished()) {
        if (!FormatIterator->Contains(index)) {
            // The position is between two ranges
            if (SPInt(index) > FormatIterator->Index) {
                CurTextIndex = FormatIterator->Index;
                CurTextIndex += FormatIterator->Length;
                ++FormatIterator;
            }
        } else {
            CurTextIndex = FormatIterator->Index;
        }
    }
}

const GFxTextParagraph::StyledTextRun &GFxTextParagraph::FormatRunIterator::operator*() {
    if (!FormatIterator.IsFinished()) {
        const TextFormatRunType &r = *FormatIterator;
        if (CurTextIndex < (UPInt)r.Index) return PlaceHolder.Set(pText->ToWStr() + CurTextIndex, CurTextIndex, r.Index - CurTextIndex, 0);
        return PlaceHolder.Set(pText->ToWStr() + r.Index, r.Index, r.Length, r.GetData());
    }
    return PlaceHolder.Set(pText->ToWStr() + CurTextIndex, CurTextIndex, pText->GetLength() - CurTextIndex, 0);
}

void GFxTextParagraph::FormatRunIterator::operator++() {
    if (!FormatIterator.IsFinished()) {
        const TextFormatRunType &r = *FormatIterator;
        if (CurTextIndex < (UPInt)r.Index) {
            CurTextIndex = r.Index;
        } else {
            CurTextIndex += r.Length;
            ++FormatIterator;
        }
    } else {
        CurTextIndex = pText->GetLength();
    }
}

void GFxTextParagraph::FormatRunIterator::SetTextPos(UPInt newTextPos) {
    while (!IsFinished()) {
        if ((**this).Index >= SPInt(newTextPos)) break;
        ++*this;
    }
}

GFxTextParagraph::CharactersIterator::CharactersIterator(const GFxTextParagraph *pparagraph)
    : pFormatInfo(&pparagraph->FormatInfo), FormatIterator(pFormatInfo->Begin()), pText(&pparagraph->Text), CurTextIndex(0) {}

GFxTextParagraph::CharactersIterator::CharactersIterator(const GFxTextParagraph *pparagraph, UPInt index)
    : pFormatInfo(&pparagraph->FormatInfo), FormatIterator(pFormatInfo->GetIteratorByNearestIndex(index)), pText(&pparagraph->Text), CurTextIndex(index) {
    if (!FormatIterator.IsFinished()) {
        if (!FormatIterator->Contains(index)) {
            if (SPInt(index) > FormatIterator->Index) ++FormatIterator;
        }
    }
}

const GFxTextParagraph::CharacterInfo &GFxTextParagraph::CharactersIterator::operator*() {
    if (!IsFinished()) {
        PlaceHolder.Character = pText->ToWStr()[CurTextIndex];
        PlaceHolder.Index = CurTextIndex;
        if (!FormatIterator.IsFinished()) {
            const TextFormatRunType &r = *FormatIterator;
            if (CurTextIndex < (UPInt)r.Index) PlaceHolder.pFormat = 0;
            else PlaceHolder.pFormat = r.GetData();
        } else {
            PlaceHolder.pFormat = 0;
        }
    } else {
        PlaceHolder.Character = 0;
        PlaceHolder.Index = CurTextIndex;
        PlaceHolder.pFormat = 0;
    }
    return PlaceHolder;
}

void GFxTextParagraph::CharactersIterator::operator++() {
    if (!IsFinished()) {
        ++CurTextIndex;
        if (!FormatIterator.IsFinished()) {
            if (CurTextIndex >= (UPInt)FormatIterator->NextIndex()) ++FormatIterator;
        }
    } else {
        CurTextIndex = pText->GetLength();
    }
}

void GFxTextParagraph::CharactersIterator::operator+=(UPInt n) {
    for (UPInt i = 0; i < n; ++i) operator++();
}

const wchar_t *GFxTextParagraph::CharactersIterator::GetRemainingTextPtr(UPInt *plen) const {
    if (!IsFinished()) {
        if (plen) *plen = pText->GetLength() - CurTextIndex;
        return pText->ToWStr() + CurTextIndex;
    }
    if (plen) *plen = 0;
    return 0;
}

GFxStyledText::GFxStyledText() : RTFlags(0) {
    pDefaultParagraphFormat = *new GFxTextParagraphFormat;
    pDefaultTextFormat = *new GFxTextFormat;
}

GFxTextParagraph *GFxStyledText::AppendNewParagraph(const GFxTextParagraphFormat *pdefParaFmt) {
    UPInt nextPos = 0;
    if (Paragraphs.size() > 0) {
        GFxTextParagraph *ppara = Paragraphs[Paragraphs.size() - 1];
        nextPos = ppara->GetStartIndex() + ppara->GetLength();
    }
    Paragraphs.append(GetAllocator()->AllocateParagraph());
    GFxTextParagraph *ppara = Paragraphs[Paragraphs.size() - 1];
    ppara->SetFormat((pdefParaFmt == 0) ? *pDefaultParagraphFormat : *pdefParaFmt);
    ppara->SetStartIndex(nextPos);
    return ppara;
}

GFxTextParagraph *GFxStyledText::InsertNewParagraph(ParagraphsIterator &iter, const GFxTextParagraphFormat *pdefParaFmt) {
    if (iter.IsFinished()) return AppendNewParagraph(pdefParaFmt);

    UPInt index = iter.get_index();
    UPInt nextPos = 0;
    if (index > 0) {
        GFxTextParagraph *ppara = Paragraphs[index - 1];
        nextPos = ppara->GetStartIndex() + ppara->GetLength();
    }
    Paragraphs.insert(index, GetAllocator()->AllocateParagraph());
    GFxTextParagraph *ppara = Paragraphs[index];
    ppara->SetFormat((pdefParaFmt == 0) ? *pDefaultParagraphFormat : *pdefParaFmt);
    ppara->SetStartIndex(nextPos);
    return ppara;
}

GFxTextParagraph *GFxStyledText::GetLastParagraph() {
    ParagraphsIterator it = Paragraphs.Last();
    if (!it.IsFinished()) return *it;
    return 0;
}

void GFxStyledText::AppendString(const char *putf8String, UPInt stringSize) { AppendString(putf8String, stringSize, GetDefaultTextFormat(), GetDefaultParagraphFormat()); }

void GFxStyledText::AppendString(const char *putf8String, UPInt stringSize, const GFxTextFormat *pdefTextFmt, const GFxTextParagraphFormat *pdefParaFmt) {
    const char *pbegin = putf8String;
    if (stringSize == GFC_MAX_UPINT) stringSize = strlen(putf8String);
    const char *pend = pbegin + stringSize;
    UInt32 uniChar = 0;
    UPInt curOffset;
    GFxTextParagraph *ppara = GetLastParagraph();
    if (ppara) curOffset = ppara->GetStartIndex();
    else curOffset = 0;

    UInt i = 0;
    do {
        UPInt posInPara;
        if (i++ > 0 || ppara == 0) {
            ppara = AppendNewParagraph(pdefParaFmt);
            ppara->SetStartIndex(curOffset);
            posInPara = 0;
        } else {
            posInPara = ppara->GetLength();
        }

        // Length up to the end of the line
        UPInt paraLength = 0;
        const char *pstr = pbegin;
        while (pstr < pend && (uniChar = GUTF8Util::DecodeNextChar(&pstr)) != 0) {
            if (uniChar == '\n' || uniChar == '\r') break;
            ++paraLength;
        }
        if (uniChar == '\n' || uniChar == '\r') ++paraLength;

        wchar_t *pwstr = ppara->CreatePosition(posInPara, paraLength);
        pstr = pbegin;
        while (pstr < pend && (uniChar = GUTF8Util::DecodeNextChar(&pstr)) != 0) {
            if (uniChar == '\r' || uniChar == '\n') uniChar = NewLineChar();
            *pwstr++ = wchar_t(uniChar);
            if (uniChar == NewLineChar()) break;
        }
        ppara->SetTextFormat(*pdefTextFmt, posInPara);

        pbegin = pstr;
        curOffset += paraLength + posInPara;
    } while (pbegin < pend && uniChar != 0);

    // The text ends with an empty line
    if (uniChar == NewLineChar()) AppendNewParagraph(pdefParaFmt);
    if (pdefTextFmt->IsUrlSet()) SetMayHaveUrl();
}

void GFxStyledText::AppendString(const wchar_t *pstr, UPInt length) { AppendString(pstr, length, GetDefaultTextFormat(), GetDefaultParagraphFormat()); }

void GFxStyledText::AppendString(const wchar_t *pstr, UPInt length, const GFxTextFormat *pdefTextFmt, const GFxTextParagraphFormat *pdefParaFmt) {
    UInt32 uniChar = 0;
    if (length == GFC_MAX_UPINT) length = gfc_wcslen(pstr);
    const wchar_t *pend = pstr + length;
    UPInt curOffset;
    GFxTextParagraph *ppara = GetLastParagraph();
    if (ppara) curOffset = ppara->GetStartIndex();
    else curOffset = 0;

    UInt i = 0;
    do {
        UPInt posInPara;
        if (i++ > 0 || ppara == 0) {
            ppara = AppendNewParagraph(pdefParaFmt);
            ppara->SetStartIndex(curOffset);
            posInPara = 0;
        } else {
            posInPara = ppara->GetLength();
        }

        UPInt paraLength = 0;
        for (; paraLength < length; ++paraLength) {
            uniChar = pstr[paraLength];
            if (uniChar == '\n' || uniChar == '\r' || uniChar == 0) break;
        }
        if (uniChar == '\n' || uniChar == '\r') ++paraLength;

        wchar_t *pwstr = ppara->CreatePosition(posInPara, paraLength);
        memcpy(pwstr, pstr, paraLength * sizeof(wchar_t));
        pstr += paraLength;
        length -= paraLength;
        if ((uniChar == '\n' || uniChar == '\r') && uniChar != NewLineChar()) {
            if (ppara->GetLength() > 0) {
                wchar_t *ptext = ppara->GetText();
                ptext[ppara->GetLength() - 1] = NewLineChar();
            }
            uniChar = NewLineChar();
        }
        ppara->SetTextFormat(*pdefTextFmt, posInPara);
        curOffset += paraLength + posInPara;
    } while (pstr < pend && uniChar != 0);

    if (uniChar == NewLineChar()) AppendNewParagraph(pdefParaFmt);
}

void GFxStyledText::SetText(const char *putf8String, UPInt stringSize) {
    Clear();
    AppendString(putf8String, stringSize);
}

void GFxStyledText::SetText(const wchar_t *pstr, UPInt length) {
    Clear();
    AppendString(pstr, length);
}

GFxStyledText::ParagraphsIterator GFxStyledText::GetParagraphByIndex(UPInt index, UPInt *pindexInPara) {
    static ParagraphComparator cmp;
    SPInt i = std::find_index_in_sorted_array(Paragraphs, index, cmp);
    if (i != -1) {
        ParagraphsIterator iter = Paragraphs.begin() + UInt(i);
        if (pindexInPara) {
            GFxTextParagraph *ppara = *iter;
            *pindexInPara = index - ppara->GetStartIndex();
        }
        return iter;
    }
    return ParagraphsIterator();
}

GFxStyledText::ParagraphsIterator GFxStyledText::GetNearestParagraphByIndex(UPInt index, UPInt *pindexInPara) {
    static ParagraphComparator cmp;
    SPInt i = std::find_nearest_index_in_sorted_array(Paragraphs, index, cmp);
    if (i != -1) {
        ParagraphsIterator iter = Paragraphs.begin() + UInt(i);
        if (pindexInPara) {
            GFxTextParagraph *ppara = *iter;
            *pindexInPara = index - ppara->GetStartIndex();
        }
        return iter;
    }
    return ParagraphsIterator();
}

void GFxStyledText::SetTextFormat(const GFxTextFormat &fmt, UPInt startPos, UPInt endPos) {
    UPInt indexInPara, endIndexInPara;
    UPInt runLen = endPos - startPos;
    ParagraphsIterator paraIter = GetParagraphByIndex(startPos, &indexInPara);
    while (runLen > 0 && !paraIter.IsFinished()) {
        GFxTextParagraph *ppara = *paraIter;
        endIndexInPara = indexInPara + runLen;
        if (endIndexInPara > ppara->GetLength()) endIndexInPara = ppara->GetLength();
        ppara->SetTextFormat(fmt, indexInPara, endIndexInPara);
        runLen -= (endIndexInPara - indexInPara);
        indexInPara = 0;
        ++paraIter;
    }
    if (fmt.IsUrlSet()) SetMayHaveUrl();
}

void GFxStyledText::GetTextAndParagraphFormat(GFxTextFormat *pdestTextFmt, GFxTextParagraphFormat *pdestParaFmt, UPInt startPos, UPInt endPos) {
    UPInt indexInPara;
    UPInt runLen = endPos - startPos;
    ParagraphsIterator paraIter = GetParagraphByIndex(startPos, &indexInPara);
    GFxTextFormat finalTextFmt;
    GFxTextParagraphFormat finalParaFmt;
    int i = 0, numParaFmts = 0;
    while (runLen > 0 && !paraIter.IsFinished()) {
        GFxTextParagraph *ppara = *paraIter;
        UPInt n = std::gmin(runLen, ppara->GetLength());
        if (n == 0) break;
        if (i++ == 0) finalTextFmt = ppara->GetTextFormat(indexInPara, indexInPara + n);
        else finalTextFmt = ppara->GetTextFormat(indexInPara, indexInPara + n).Intersection(finalTextFmt);
        if (indexInPara == 0) {
            const GFxTextParagraphFormat *pparaFmt = ppara->GetFormat();
            if (pparaFmt) {
                if (numParaFmts++ == 0) finalParaFmt = *pparaFmt;
                else finalParaFmt = pparaFmt->Intersection(finalParaFmt);
            }
        }
        runLen -= n;
        ++paraIter;
    }
    if (pdestTextFmt) *pdestTextFmt = finalTextFmt;
    if (pdestParaFmt) *pdestParaFmt = finalParaFmt;
}

bool GFxStyledText::GetTextAndParagraphFormat(const GFxTextFormat **ppdestTextFmt, const GFxTextParagraphFormat **ppdestParaFmt, UPInt pos) {
    UPInt indexInPara;
    ParagraphsIterator paraIter = GetParagraphByIndex(pos, &indexInPara);
    const GFxTextParagraphFormat *pparaFmt = 0;
    const GFxTextFormat *ptextFmt = 0;
    bool rv = false;
    if (!paraIter.IsFinished()) {
        const GFxTextParagraph *ppara = *paraIter;
        ptextFmt = ppara->GetTextFormatPtr(indexInPara);
        pparaFmt = ppara->GetFormat();
        rv = true;
    }
    if (ptextFmt == 0) ptextFmt = GetDefaultTextFormat();
    if (pparaFmt == 0) pparaFmt = GetDefaultParagraphFormat();
    if (ppdestTextFmt) *ppdestTextFmt = ptextFmt;
    if (ppdestParaFmt) *ppdestParaFmt = pparaFmt;
    return rv;
}

void GFxStyledText::SetParagraphFormat(const GFxTextParagraphFormat &fmt, UPInt startPos, UPInt endPos) {
    UPInt indexInPara;
    UPInt runLen = endPos - startPos;
    ParagraphsIterator paraIter = GetParagraphByIndex(startPos, &indexInPara);
    while (runLen > 0 && !paraIter.IsFinished()) {
        GFxTextParagraph *ppara = *paraIter;
        // Only when the beginning of the paragraph is included
        if (indexInPara == 0) ppara->SetFormat(fmt);
        UPInt endIndexInPara = (runLen > ppara->GetLength()) ? ppara->GetLength() : indexInPara + runLen;
        runLen -= (endIndexInPara - indexInPara);
        indexInPara = 0;
        ++paraIter;
    }
}

void GFxStyledText::SetDefaultTextFormat(const GFxTextFormat &defaultTextFmt) {
    if (defaultTextFmt.GetImageDesc()) {
        // An image belongs to a single character
        GFxTextFormat textfmt = defaultTextFmt;
        textfmt.SetImageDesc(0);
        pDefaultTextFormat = GetAllocator()->AllocateTextFormat(textfmt);
    } else {
        pDefaultTextFormat = GetAllocator()->AllocateTextFormat(defaultTextFmt);
    }
}

void GFxStyledText::SetDefaultParagraphFormat(const GFxTextParagraphFormat &defaultParagraphFmt) { pDefaultParagraphFormat = GetAllocator()->AllocateParagraphFormat(defaultParagraphFmt); }

void GFxStyledText::SetDefaultTextFormat(const GFxTextFormat *pdefaultTextFmt) {
    if (pdefaultTextFmt->GetImageDesc()) SetDefaultTextFormat(*pdefaultTextFmt);
    else pDefaultTextFormat = const_cast<GFxTextFormat *>(pdefaultTextFmt);
}

void GFxStyledText::SetDefaultParagraphFormat(const GFxTextParagraphFormat *pdefaultParagraphFmt) { pDefaultParagraphFormat = const_cast<GFxTextParagraphFormat *>(pdefaultParagraphFmt); }

GFxString GFxStyledText::GetHtml() const {
    GFxString retStr;
    ParagraphsIterator paraIter = GetParagraphIterator();
    UPInt size = Paragraphs.size();
    for (UPInt np = 0, n = size; !paraIter.IsFinished(); ++paraIter, ++np) {
        const GFxTextParagraph *ppara = *paraIter;
        // The empty line at the end is not written
        if (np + 1 == n && ppara->GetLength() == 0) continue;

        retStr += "<TEXTFORMAT";
        const GFxTextParagraphFormat *pparaFmt = ppara->GetFormat();
        if (pparaFmt->IsIndentSet()) {
            retStr += " INDENT=\"";
            char buf[20];
            gfc_sprintf(buf, sizeof(buf), "%d\"", pparaFmt->GetIndent());
            retStr += buf;
        }
        if (pparaFmt->IsBlockIndentSet()) {
            retStr += " BLOCKINDENT=\"";
            char buf[20];
            gfc_sprintf(buf, sizeof(buf), "%d\"", pparaFmt->GetBlockIndent());
            retStr += buf;
        }
        if (pparaFmt->IsLeftMarginSet()) {
            retStr += " LEFTMARGIN=\"";
            char buf[20];
            gfc_sprintf(buf, sizeof(buf), "%d\"", pparaFmt->GetLeftMargin());
            retStr += buf;
        }
        if (pparaFmt->IsRightMarginSet()) {
            retStr += " RIGHTMARGIN=\"";
            char buf[20];
            gfc_sprintf(buf, sizeof(buf), "%d\"", pparaFmt->GetRightMargin());
            retStr += buf;
        }
        if (pparaFmt->IsLeadingSet()) {
            retStr += " LEADING=\"";
            char buf[20];
            gfc_sprintf(buf, sizeof(buf), "%d\"", pparaFmt->GetLeading());
            retStr += buf;
        }
        if (pparaFmt->IsTabStopsSet()) {
            retStr += " TABSTOPS=\"";
            UInt n;
            const UInt *ptabStops = pparaFmt->GetTabStops(&n);
            for (UInt i = 0; i < n; ++i) {
                char buf[20];
                if (i > 0) retStr += ",";
                gfc_sprintf(buf, sizeof(buf), "%d", ptabStops[i]);
                retStr += buf;
            }
            retStr += "\"";
        }
        retStr += "><";
        if (!pparaFmt->IsBullet()) retStr += "P";
        else retStr += "LI";
        retStr += " ALIGN=\"";
        switch (pparaFmt->GetAlignment()) {
        case GFxTextParagraphFormat::Align_Left: retStr += "LEFT"; break;
        case GFxTextParagraphFormat::Align_Right: retStr += "RIGHT"; break;
        case GFxTextParagraphFormat::Align_Center: retStr += "CENTER"; break;
        case GFxTextParagraphFormat::Align_Justify: retStr += "JUSTIFY"; break;
        }
        retStr += "\">";

        GFxTextParagraph::FormatRunIterator it = ppara->GetIterator();
        for (; !it.IsFinished(); ++it) {
            const GFxTextParagraph::StyledTextRun &run = *it;
            if (run.Length == 1 && run.pText[0] == NewLineChar()) break;

            bool isImageTag = false;
            if (run.pFormat) {
                GPtr<GFxTextHTMLImageTagDesc> pimageDesc = run.pFormat->GetImageDesc();
                if (pimageDesc) {
                    if (pimageDesc) {
                        isImageTag = true;
                        retStr += "<IMG SRC=\"";
                        retStr += pimageDesc->Url;
                        retStr += "\"";
                        if (pimageDesc->ScreenWidth > 0) {
                            retStr += " WIDTH=\"";
                            char buf[20];
                            gfc_sprintf(buf, sizeof(buf), "%d\"", TwipsToPixels(pimageDesc->ScreenWidth));
                            retStr += buf;
                        }
                        if (pimageDesc->ScreenHeight > 0) {
                            retStr += " HEIGHT=\"";
                            char buf[20];
                            gfc_sprintf(buf, sizeof(buf), "%d\"", TwipsToPixels(pimageDesc->ScreenHeight));
                            retStr += buf;
                        }
                        if (pimageDesc->VSpace != 0) {
                            retStr += " VSPACE=\"";
                            char buf[20];
                            gfc_sprintf(buf, sizeof(buf), "%d\"", TwipsToPixels(pimageDesc->VSpace));
                            retStr += buf;
                        }
                        if (pimageDesc->HSpace != 0) {
                            retStr += " HSPACE=\"";
                            char buf[20];
                            gfc_sprintf(buf, sizeof(buf), "%d\"", TwipsToPixels(pimageDesc->HSpace));
                            retStr += buf;
                        }
                        if (!pimageDesc->Id.IsEmpty()) {
                            retStr += " ID=\"";
                            retStr += pimageDesc->Id;
                            retStr += "\"";
                        }
                        retStr += " ALIGN=\"";
                        switch (pimageDesc->Alignment) {
                        case GFxTextHTMLImageTagDesc::Align_Left: retStr += "left"; break;
                        case GFxTextHTMLImageTagDesc::Align_Right: retStr += "right"; break;
                        case GFxTextHTMLImageTagDesc::Align_BaseLine: retStr += "baseline"; break;
                        }
                        retStr += "\">";
                    }
                } else {
                    retStr += "<FONT";
                    if (run.pFormat->IsFontNameSet()) {
                        retStr += " FACE=\"";
                        retStr += run.pFormat->GetFontName();
                        retStr += "\"";
                    }
                    if (run.pFormat->IsFontSizeSet()) {
                        retStr += " SIZE=\"";
                        char buf[20];
                        gfc_sprintf(buf, sizeof(buf), "%d\"", (UInt)run.pFormat->GetFontSize());
                        retStr += buf;
                    }
                    if (run.pFormat->IsColorSet()) {
                        retStr += " COLOR=\"#";
                        char buf[20];
                        gfc_sprintf(buf, sizeof(buf), "%.6X\"", UInt(run.pFormat->GetColor() & 0xFFFFFF));
                        retStr += buf;
                    }
                    if (run.pFormat->IsLetterSpacingSet()) {
                        retStr += " LETTERSPACING=\"";
                        char buf[20];
                        gfc_sprintf(buf, sizeof(buf), "%f\"", run.pFormat->GetLetterSpacing());
                        retStr += buf;
                    }
                    if (run.pFormat->IsAlphaSet()) {
                        retStr += " ALPHA=\"#";
                        char buf[20];
                        gfc_sprintf(buf, sizeof(buf), "%.2X\"", UInt(run.pFormat->GetAlpha() & 0xFF));
                        retStr += buf;
                    }
                    retStr += " KERNING=\"";
                    retStr += run.pFormat->IsKerning() ? "1" : "0";
                    retStr += "\"";
                    retStr += ">";
                    if (run.pFormat->IsUrlSet()) {
                        retStr += "<A HREF=\"";
                        retStr += run.pFormat->GetUrl();
                        retStr += "\">";
                    }
                    if (run.pFormat->IsBold()) retStr += "<B>";
                    if (run.pFormat->IsItalic()) retStr += "<I>";
                    if (run.pFormat->IsUnderline()) retStr += "<U>";
                }
            }
            if (!isImageTag) {
                for (UPInt i = 0; i < run.Length; ++i) {
                    if (run.pText[i] != NewLineChar()) retStr.AppendChar(run.pText[i]);
                }
                if (run.pFormat) {
                    if (run.pFormat->IsUnderline()) retStr += "</U>";
                    if (run.pFormat->IsItalic()) retStr += "</I>";
                    if (run.pFormat->IsBold()) retStr += "</B>";
                    if (run.pFormat->IsUrlSet()) retStr += "</A>";
                    retStr += "</FONT>";
                }
            }
        }
        retStr += "</";
        if (!pparaFmt->IsBullet()) retStr += "P";
        else retStr += "LI";
        retStr += "></TEXTFORMAT>";
    }
    return retStr;
}

UPInt GFxStyledText::GetLength() const {
    UPInt length = 0;
    ParagraphsIterator paraIter = GetParagraphIterator();
    while (!paraIter.IsFinished()) {
        const GFxTextParagraph *ppara = *paraIter;
        length += ppara->GetLength();
        ++paraIter;
    }
    return length;
}

GFxString GFxStyledText::GetText() const {
    GFxString retStr;
    ParagraphsIterator paraIter = GetParagraphIterator();
    while (!paraIter.IsFinished()) {
        const GFxTextParagraph *ppara = *paraIter;
        retStr.AppendString(ppara->GetText(), ppara->GetLength());
        ++paraIter;
    }
    return retStr;
}

void GFxStyledText::GetText(GFxWideStringBuffer *pBuffer) const {
    pBuffer->Clear();
    ParagraphsIterator paraIter = GetParagraphIterator();
    while (!paraIter.IsFinished()) {
        const GFxTextParagraph *ppara = *paraIter;
        const wchar_t *ptext = ppara->GetText();
        UPInt len = ppara->GetLength();
        wchar_t *pbuf = pBuffer->CreatePosition(pBuffer->GetLength(), len);
        memcpy(pbuf, ptext, ppara->GetLength() * sizeof(wchar_t));
        ++paraIter;
    }
    wchar_t *pbuf = pBuffer->CreatePosition(pBuffer->GetLength(), 1);
    *pbuf = 0;
}

void GFxStyledText::InsertString(const wchar_t *pstr, UPInt startPos, UPInt length) { InsertString(pstr, startPos, length, GetDefaultTextFormat(), GetDefaultParagraphFormat()); }

void GFxStyledText::InsertString(const wchar_t *pstr, UPInt pos, UPInt length, const GFxTextFormat *pdefTextFmt, const GFxTextParagraphFormat *pdefParaFmt) {
    if (length > 0) {
        if (pos > GetLength()) pos = GetLength();
        if (length == GFC_MAX_UPINT) length = GFxWideStringBuffer::StrLen(pstr);
        OnTextInserting(pos, length, pstr);

        UPInt indexInPara = 0;
        UPInt remainingSrcStrLen = length;
        ParagraphsIterator paraIter = GetNearestParagraphByIndex(pos, &indexInPara);
        UPInt insLineLen;
        UPInt nextParaStartingPos = (!paraIter.IsFinished()) ? (*paraIter)->GetStartIndex() : 0;
        do {
            if (paraIter.IsFinished()) {
                AppendNewParagraph(pdefParaFmt);
                paraIter = GetParagraphIterator();
                indexInPara = 0;
            }
            GFxTextParagraph &para = **paraIter;
            if (para.GetLength() == 0) para.SetFormat(*pdefParaFmt);

            // Up to the end of the line
            SPInt posNewLine = GFxWideStringBuffer::StrChr(pstr, remainingSrcStrLen, NewLineChar());
            insLineLen = remainingSrcStrLen;
            if (posNewLine != -1) insLineLen = posNewLine + 1;
            if (posNewLine != -1) {
                // The rest of the paragraph moves into a new one
                ParagraphsIterator newParaIter = paraIter;
                ++newParaIter;
                GFxTextParagraph &newPara = *InsertNewParagraph(newParaIter, pdefParaFmt);
                if (para.GetFormat()) newPara.SetFormat(*para.GetFormat());
                newPara.Copy(para, indexInPara, 0, para.GetLength() - indexInPara);

                UPInt remLen = para.GetLength();
                remLen -= indexInPara;
                para.InsertString(pstr, indexInPara, insLineLen, pdefTextFmt);
                if (remLen > 0) para.Shrink(remLen);
            } else {
                para.InsertString(pstr, indexInPara, insLineLen, pdefTextFmt);
            }
            indexInPara = 0;
            remainingSrcStrLen -= insLineLen;
            pstr += insLineLen;
            para.SetStartIndex(nextParaStartingPos);
            nextParaStartingPos += para.GetLength();
            ++paraIter;
        } while (remainingSrcStrLen > 0);

        for (; !paraIter.IsFinished(); ++paraIter) {
            GFxTextParagraph &para = **paraIter;
            para.SetStartIndex(nextParaStartingPos);
            nextParaStartingPos += para.GetLength();
        }
        if (pdefTextFmt->IsUrlSet()) SetMayHaveUrl();
    }
}

void GFxStyledText::Remove(UPInt startPos, UPInt endPos) {
    UPInt length;
    if (endPos == GFC_MAX_UPINT) length = GetLength();
    else length = endPos - startPos;
    OnTextRemoving(startPos, length);

    UPInt indexInPara;
    ParagraphsIterator paraIter = GetParagraphByIndex(startPos, &indexInPara);
    GFxTextParagraph *pprevPara = 0;
    UPInt remainingLen = length;
    bool needUniteParas = false;

    if (!paraIter.IsFinished()) {
        // Part of the first paragraph
        GFxTextParagraph *ppara = *paraIter;
        UPInt delLen = std::gmin(length, ppara->GetLength() - indexInPara);
        if (delLen <= ppara->GetLength()) {
            needUniteParas = (indexInPara + delLen >= ppara->GetLength());
            pprevPara = *paraIter;
            ppara->Remove(indexInPara, indexInPara + delLen);
            remainingLen -= delLen;
            ++paraIter;
        }
    }

    while (!paraIter.IsFinished()) {
        GFxTextParagraph &para = **paraIter;
        UPInt paraLength = para.GetLength();
        if (remainingLen >= paraLength) {
            // The whole paragraph
            OnParagraphRemoving(para);
            paraIter.remove();
            remainingLen -= paraLength;
        } else {
            if (pprevPara && needUniteParas) {
                pprevPara->Copy(para, remainingLen, pprevPara->GetLength(), paraLength - remainingLen);
                OnParagraphRemoving(para);
                paraIter.remove();
                needUniteParas = false;
            }
            break;
        }
        if (remainingLen == 0) break;
    }

    if (!paraIter.IsFinished() && pprevPara && needUniteParas) {
        GFxTextParagraph *ppara = *paraIter;
        pprevPara->Copy(*ppara, 0, pprevPara->GetLength(), ppara->GetLength());
        OnParagraphRemoving(*ppara);
        paraIter.remove();
    }

    for (; !paraIter.IsFinished(); ++paraIter) {
        GFxTextParagraph *ppara = *paraIter;
        ppara->SetStartIndex(ppara->GetStartIndex() - length);
    }
}

void GFxStyledText::OnTextInserting(UPInt startPos, UPInt length, const wchar_t *ptxt) {}

void GFxStyledText::OnTextRemoving(UPInt startPos, UPInt length) {}

void GFxStyledText::OnParagraphRemoving(const GFxTextParagraph &para) {}

void GFxStyledText::CheckIntegrity() const {
    ParagraphsIterator paraIter = GetParagraphIterator();
    GFxTextParagraph::CharactersIterator characterIter;
    while (!paraIter.IsFinished()) {
        const GFxTextParagraph *ppara = *paraIter;
        ppara->CheckIntegrity();
        characterIter = ppara->GetCharactersIterator();
        ++paraIter;
    }
}

void GFxStyledText::Clear() {
    Paragraphs.resize(0);
    ClearMayHaveUrl();
}

//////////////////////////////////
// Names of the HTML elements and attributes (the tables are sorted by name)
enum GFxHTMLElementsEnum {
    GFxHTML_A,
    GFxHTML_B,
    GFxHTML_BR,
    GFxHTML_FONT,
    GFxHTML_I,
    GFxHTML_IMG,
    GFxHTML_LI,
    GFxHTML_P,
    GFxHTML_TAB,
    GFxHTML_TEXTFORMAT,
    GFxHTML_U,

    GFxHTML_ALIGN,
    GFxHTML_ALPHA,
    GFxHTML_BASELINE,
    GFxHTML_BLOCKINDENT,
    GFxHTML_COLOR,
    GFxHTML_FACE,
    GFxHTML_HEIGHT,
    GFxHTML_HREF,
    GFxHTML_HSPACE,
    GFxHTML_ID,
    GFxHTML_INDENT,
    GFxHTML_KERNING,
    GFxHTML_LEADING,
    GFxHTML_LEFTMARGIN,
    GFxHTML_LETTERSPACING,
    GFxHTML_RIGHTMARGIN,
    GFxHTML_SRC,
    GFxHTML_SIZE,
    GFxHTML_TARGET,
    GFxHTML_TABSTOPS,
    GFxHTML_VSPACE,
    GFxHTML_WIDTH,

    GFxHTML_LEFT,
    GFxHTML_RIGHT,
    GFxHTML_CENTER,
    GFxHTML_JUSTIFY
};

struct GFxSGMLElementDesc {
    const char *ElemName;
    GFxHTMLElementsEnum ElemId;
    bool ReqEndElement;
    bool EmptyElement;

    template<class CharT> struct Comparable {
        const CharT *Str;
        UPInt Size;

        Comparable(const CharT *str, UPInt sz) : Str(str), Size(sz) {}
    };
    template<class CharT> struct Comparator {
        int Compare(const GFxSGMLElementDesc &p1, const Comparable<CharT> &p2) const { return -GFxSGMLCharIter<CharT>::StrCompare(p2.Str, p1.ElemName, p2.Size); }
    };

    template<class CharT> static const GFxSGMLElementDesc *FindElem(const CharT *lookForName, UPInt nameSz, const GFxSGMLElementDesc *ptable, int tableSize) {
        static Comparator<CharT> cmp;
        Comparable<CharT> e(lookForName, nameSz);
        SPInt i = std::find_index_in_sorted_primitive_array<Comparator<CharT>, const GFxSGMLElementDesc *, Comparable<CharT> >(ptable, (UPInt)tableSize, e, cmp);
        if (i != -1) return &ptable[i];
        return 0;
    }
};

// An open element
template<class CharT> struct GFxSGMLStackElemDesc {
    const CharT *pElemName;
    UPInt ElemNameSize;
    const GFxSGMLElementDesc *pElemDesc;
    UPInt StartPos;
    GFxTextFormat TextFmt;
    GFxTextParagraphFormat ParaFmt;

    GFxSGMLStackElemDesc() : pElemName(0), ElemNameSize(0), pElemDesc(0) {}
    GFxSGMLStackElemDesc(const CharT *pname, UPInt nameSize, const GFxSGMLElementDesc *pdesc, UPInt pos = 0) : pElemName(pname), ElemNameSize(nameSize), pElemDesc(pdesc), StartPos(pos) {}
};

template<class CharT> bool GFxStyledText::ParseHtml(const CharT *phtml, UPInt htmlSize, std::garray<HTMLImageTagInfo> *pimgInfoArr, bool multiline, bool condenseWhite) {
    static const GFxSGMLElementDesc elementsTable[] = {
        { "A", GFxHTML_A, true, false },
        { "B", GFxHTML_B, true, false },
        { "BR", GFxHTML_BR, false, true },
        { "FONT", GFxHTML_FONT, true, false },
        { "I", GFxHTML_I, true, false },
        { "IMG", GFxHTML_IMG, false, true },
        { "LI", GFxHTML_LI, false, false },
        { "P", GFxHTML_P, false, false },
        { "SBR", GFxHTML_BR, false, true },
        { "TAB", GFxHTML_TAB, false, true },
        { "TEXTFORMAT", GFxHTML_TEXTFORMAT, true, false },
        { "U", GFxHTML_U, true, false }
    };
    static const GFxSGMLElementDesc attributesTable[] = {
        { "ALIGN", GFxHTML_ALIGN },
        { "ALPHA", GFxHTML_ALPHA },
        { "BASELINE", GFxHTML_BASELINE },
        { "BLOCKINDENT", GFxHTML_BLOCKINDENT },
        { "CENTER", GFxHTML_CENTER },
        { "COLOR", GFxHTML_COLOR },
        { "FACE", GFxHTML_FACE },
        { "HEIGHT", GFxHTML_HEIGHT },
        { "HREF", GFxHTML_HREF },
        { "HSPACE", GFxHTML_HSPACE },
        { "ID", GFxHTML_ID },
        { "INDENT", GFxHTML_INDENT },
        { "JUSTIFY", GFxHTML_JUSTIFY },
        { "KERNING", GFxHTML_KERNING },
        { "LEADING", GFxHTML_LEADING },
        { "LEFT", GFxHTML_LEFT },
        { "LEFTMARGIN", GFxHTML_LEFTMARGIN },
        { "LETTERSPACING", GFxHTML_LETTERSPACING },
        { "RIGHT", GFxHTML_RIGHT },
        { "RIGHTMARGIN", GFxHTML_RIGHTMARGIN },
        { "SIZE", GFxHTML_SIZE },
        { "SRC", GFxHTML_SRC },
        { "TABSTOPS", GFxHTML_TABSTOPS },
        { "TARGET", GFxHTML_TARGET },
        { "VSPACE", GFxHTML_VSPACE },
        { "WIDTH", GFxHTML_WIDTH }
    };

    std::garray<GFxSGMLStackElemDesc<CharT> > elementsStack;

    GFxSGMLParser<CharT> parser(phtml, htmlSize);
    if (condenseWhite) parser.SetCondenseWhite();

    int type;
    GFxTextParagraph *pcurPara = 0;
    const GFxSGMLElementDesc *plastElemDesc = 0;
    int p_elem_is_opened = 0;

    GFxTextFormat defaultTextFmt(*GetDefaultTextFormat());
    GFxTextParagraphFormat defaultParaFmt(*GetDefaultParagraphFormat());

    while ((type = parser.GetNext()) != SGMLPS_FINISHED && type != SGMLPS_ERROR) {
        switch (type) {
        case SGMLPS_START_ELEMENT: {
            const CharT *elemName;
            UPInt elemLen;
            parser.ParseStartElement(&elemName, &elemLen);

            const GFxSGMLElementDesc *pelemDesc = GFxSGMLElementDesc::FindElem(elemName, elemLen, elementsTable, sizeof(elementsTable) / sizeof(elementsTable[0]));
            plastElemDesc = pelemDesc;
            if (pelemDesc) {
                int prevStackIndex = (int)elementsStack.size() - 1;
                if (pelemDesc->EmptyElement) {
                    // <BR>, <IMG> and so on don't go on the stack
                    switch (pelemDesc->ElemId) {
                    case GFxHTML_BR:
                        if (multiline) AppendString(NewLineStr(), 1);
                        break;
                    case GFxHTML_TAB:
                        AppendString("\t", 1);
                        break;
                    case GFxHTML_IMG:
                        if (pimgInfoArr) {
                            const CharT *pattrName;
                            UPInt attrSz;
                            pimgInfoArr->push_back(HTMLImageTagInfo());
                            HTMLImageTagInfo &imgInfo = pimgInfoArr->back();
                            pcurPara = GetLastParagraph();
                            if (!pcurPara) pcurPara = AppendNewParagraph(&defaultParaFmt);

                            GFxTextFormat imgCharFmt;
                            imgInfo.ParaId = pcurPara->GetId();
                            while (parser.GetNextAttribute(&pattrName, &attrSz)) {
                                const GFxSGMLElementDesc *pattrDesc = GFxSGMLElementDesc::FindElem(pattrName, attrSz, attributesTable, sizeof(attributesTable) / sizeof(attributesTable[0]));
                                if (pattrDesc) {
                                    const CharT *pattrVal;
                                    UPInt attrValSz;
                                    if (parser.GetNextAttributeValue(&pattrVal, &attrValSz)) {
                                        switch (pattrDesc->ElemId) {
                                        case GFxHTML_SRC:
                                            imgInfo.Url.AppendString(pattrVal, attrValSz);
                                            break;
                                        case GFxHTML_ID:
                                            imgInfo.Id.AppendString(pattrVal, attrValSz);
                                            break;
                                        case GFxHTML_ALIGN: {
                                            const GFxSGMLElementDesc *pattrValDesc = GFxSGMLElementDesc::FindElem(pattrVal, attrValSz, attributesTable, sizeof(attributesTable) / sizeof(attributesTable[0]));
                                            if (pattrValDesc) {
                                                switch (pattrValDesc->ElemId) {
                                                case GFxHTML_LEFT:
                                                    imgInfo.Alignment = GFxTextHTMLImageTagDesc::Align_Left;
                                                    break;
                                                case GFxHTML_RIGHT:
                                                    imgInfo.Alignment = GFxTextHTMLImageTagDesc::Align_Right;
                                                    break;
                                                case GFxHTML_BASELINE:
                                                    imgInfo.Alignment = GFxTextHTMLImageTagDesc::Align_BaseLine;
                                                    break;
                                                }
                                            }
                                        } break;
                                        case GFxHTML_WIDTH: {
                                            int v;
                                            if (parser.ParseInt(&v, pattrVal, attrValSz) && v >= 0) imgInfo.Width = PixelsToTwips((UInt)v);
                                        } break;
                                        case GFxHTML_HEIGHT: {
                                            int v;
                                            if (parser.ParseInt(&v, pattrVal, attrValSz) && v >= 0) imgInfo.Height = PixelsToTwips((UInt)v);
                                        } break;
                                        case GFxHTML_VSPACE: {
                                            int v;
                                            if (parser.ParseInt(&v, pattrVal, attrValSz)) imgInfo.VSpace = PixelsToTwips(v);
                                        } break;
                                        case GFxHTML_HSPACE: {
                                            int v;
                                            if (parser.ParseInt(&v, pattrVal, attrValSz)) imgInfo.HSpace = PixelsToTwips(v);
                                        } break;
                                        }
                                    }
                                }
                            }

                            // The image stands for one character
                            GPtr<GFxTextHTMLImageTagDesc> pimgDesc = *new GFxTextHTMLImageTagDesc;
                            imgCharFmt.SetImageDesc(pimgDesc);
                            pimgDesc->ScreenWidth = imgInfo.Width;
                            pimgDesc->ScreenHeight = imgInfo.Height;
                            pimgDesc->VSpace = imgInfo.VSpace;
                            pimgDesc->HSpace = imgInfo.HSpace;
                            pimgDesc->Url = imgInfo.Url;
                            pimgDesc->Id = imgInfo.Id;
                            pimgDesc->Alignment = imgInfo.Alignment;
                            imgInfo.pTextImageDesc = pimgDesc;

                            GFxTextFormat *ptextFmt;
                            GFxTextParagraphFormat *pparaFmt;
                            if (prevStackIndex >= 0) {
                                ptextFmt = &elementsStack[prevStackIndex].TextFmt;
                                pparaFmt = &elementsStack[prevStackIndex].ParaFmt;
                            } else {
                                ptextFmt = &defaultTextFmt;
                                pparaFmt = &defaultParaFmt;
                            }
                            AppendString(" ", 1, &imgCharFmt, pparaFmt);
                            ptextFmt->SetImageDesc(0);
                            SetDefaultTextFormat(*ptextFmt);
                        }
                        break;
                    }
                } else {
                    UPInt curPos = GetLength();
                    elementsStack.push_back(GFxSGMLStackElemDesc<CharT>(elemName, elemLen, pelemDesc));
                    GFxSGMLStackElemDesc<CharT> &stackElem = elementsStack[elementsStack.size() - 1];
                    stackElem.StartPos = curPos;
                    // The formats of the outer element are the defaults
                    if (prevStackIndex >= 0) {
                        stackElem.TextFmt = elementsStack[prevStackIndex].TextFmt;
                        stackElem.ParaFmt = elementsStack[prevStackIndex].ParaFmt;
                    } else {
                        stackElem.TextFmt = defaultTextFmt;
                        stackElem.ParaFmt = defaultParaFmt;
                    }

                    switch (pelemDesc->ElemId) {
                    case GFxHTML_A: {
                        const CharT *pattrName;
                        UPInt attrSz;
                        while (parser.GetNextAttribute(&pattrName, &attrSz)) {
                            const GFxSGMLElementDesc *pattrDesc = GFxSGMLElementDesc::FindElem(pattrName, attrSz, attributesTable, sizeof(attributesTable) / sizeof(attributesTable[0]));
                            if (pattrDesc) {
                                const CharT *pattrVal;
                                UPInt attrValSz;
                                if (parser.GetNextAttributeValue(&pattrVal, &attrValSz)) {
                                    switch (pattrDesc->ElemId) {
                                    case GFxHTML_HREF:
                                        stackElem.TextFmt.SetUrl(pattrVal, attrValSz);
                                        break;
                                    }
                                }
                            }
                        }
                    } break;
                    case GFxHTML_LI: {
                        stackElem.ParaFmt.SetBullet(true);
                        GFxTextParagraph *ppara = GetLastParagraph();
                        if (!ppara) {
                            AppendNewParagraph(&stackElem.ParaFmt);
                        } else if (ppara->GetLength() == 0) {
                            ppara->SetFormat(stackElem.ParaFmt);
                        } else {
                            if (multiline) AppendString(NewLineStr(), 1);
                            GetLastParagraph()->SetFormat(stackElem.ParaFmt);
                        }
                    } break;
                    case GFxHTML_P: {
                        pcurPara = GetLastParagraph();
                        if (!pcurPara) {
                            pcurPara = AppendNewParagraph();
                        } else if (p_elem_is_opened) {
                            if (multiline) AppendString(NewLineStr(), 1);
                            pcurPara = GetLastParagraph();
                        }
                        if (pcurPara->GetLength() == 0) {
                            const CharT *pattrName;
                            UPInt attrSz;
                            while (parser.GetNextAttribute(&pattrName, &attrSz)) {
                                const GFxSGMLElementDesc *pattrDesc = GFxSGMLElementDesc::FindElem(pattrName, attrSz, attributesTable, sizeof(attributesTable) / sizeof(attributesTable[0]));
                                if (pattrDesc) {
                                    const CharT *pattrVal;
                                    UPInt attrValSz;
                                    if (parser.GetNextAttributeValue(&pattrVal, &attrValSz)) {
                                        switch (pattrDesc->ElemId) {
                                        case GFxHTML_ALIGN: {
                                            const GFxSGMLElementDesc *pattrValDesc = GFxSGMLElementDesc::FindElem(pattrVal, attrValSz, attributesTable, sizeof(attributesTable) / sizeof(attributesTable[0]));
                                            if (pattrValDesc) {
                                                switch (pattrValDesc->ElemId) {
                                                case GFxHTML_LEFT:
                                                    stackElem.ParaFmt.SetAlignment(GFxTextParagraphFormat::Align_Left);
                                                    break;
                                                case GFxHTML_RIGHT:
                                                    stackElem.ParaFmt.SetAlignment(GFxTextParagraphFormat::Align_Right);
                                                    break;
                                                case GFxHTML_CENTER:
                                                    stackElem.ParaFmt.SetAlignment(GFxTextParagraphFormat::Align_Center);
                                                    break;
                                                case GFxHTML_JUSTIFY:
                                                    stackElem.ParaFmt.SetAlignment(GFxTextParagraphFormat::Align_Justify);
                                                    break;
                                                }
                                            }
                                        } break;
                                        }
                                    }
                                }
                            }
                            pcurPara->SetFormat(stackElem.ParaFmt);
                        }
                        ++p_elem_is_opened;
                    } break;
                    case GFxHTML_B:
                        stackElem.TextFmt.SetBold(true);
                        break;
                    case GFxHTML_I:
                        stackElem.TextFmt.SetItalic(true);
                        break;
                    case GFxHTML_U:
                        stackElem.TextFmt.SetUnderline(true);
                        break;
                    case GFxHTML_FONT: {
                        const CharT *pattrName;
                        UPInt attrSz;
                        while (parser.GetNextAttribute(&pattrName, &attrSz)) {
                            const GFxSGMLElementDesc *pattrDesc = GFxSGMLElementDesc::FindElem(pattrName, attrSz, attributesTable, sizeof(attributesTable) / sizeof(attributesTable[0]));
                            if (pattrDesc) {
                                const CharT *pattrVal;
                                UPInt attrValSz;
                                if (parser.GetNextAttributeValue(&pattrVal, &attrValSz)) {
                                    switch (pattrDesc->ElemId) {
                                    case GFxHTML_COLOR:
                                        if (pattrVal[0] == '#') {
                                            UPInt color;
                                            if (parser.ParseHexInt(&color, pattrVal + 1, attrValSz - 1)) stackElem.TextFmt.SetColor((UInt32)color);
                                        }
                                        break;
                                    case GFxHTML_FACE:
                                        stackElem.TextFmt.SetFontName(pattrVal, attrValSz);
                                        break;
                                    case GFxHTML_SIZE:
                                        int sz;
                                        if (parser.ParseInt(&sz, pattrVal, attrValSz) && sz >= 0) stackElem.TextFmt.SetFontSize((Float)sz);
                                        break;
                                    case GFxHTML_KERNING:
                                        int kern;
                                        if (parser.ParseInt(&kern, pattrVal, attrValSz) && kern >= 0) {
                                            if (kern != 0) stackElem.TextFmt.SetKerning(true);
                                            else stackElem.TextFmt.ClearKerning();
                                        }
                                        break;
                                    case GFxHTML_LETTERSPACING:
                                        Float ls;
                                        if (parser.ParseFloat(&ls, pattrVal, attrValSz)) stackElem.TextFmt.SetLetterSpacing(ls);
                                        break;
                                    case GFxHTML_ALPHA:
                                        if (pattrVal[0] == '#') {
                                            UPInt alpha;
                                            if (parser.ParseHexInt(&alpha, pattrVal + 1, attrValSz - 1)) stackElem.TextFmt.SetAlpha((UByte)alpha);
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                    } break;
                    case GFxHTML_TEXTFORMAT: {
                        const CharT *pattrName;
                        UPInt attrSz;
                        while (parser.GetNextAttribute(&pattrName, &attrSz)) {
                            const GFxSGMLElementDesc *pattrDesc = GFxSGMLElementDesc::FindElem(pattrName, attrSz, attributesTable, sizeof(attributesTable) / sizeof(attributesTable[0]));
                            if (pattrDesc) {
                                const CharT *pattrVal;
                                UPInt attrValSz;
                                if (parser.GetNextAttributeValue(&pattrVal, &attrValSz)) {
                                    switch (pattrDesc->ElemId) {
                                    case GFxHTML_INDENT: {
                                        int indent;
                                        if (parser.ParseInt(&indent, pattrVal, attrValSz)) stackElem.ParaFmt.SetIndent(indent);
                                    } break;
                                    case GFxHTML_BLOCKINDENT: {
                                        int indent;
                                        if (parser.ParseInt(&indent, pattrVal, attrValSz) && indent >= 0) stackElem.ParaFmt.SetBlockIndent(indent);
                                    } break;
                                    case GFxHTML_LEADING: {
                                        int leading;
                                        if (parser.ParseInt(&leading, pattrVal, attrValSz)) stackElem.ParaFmt.SetLeading(leading);
                                    } break;
                                    case GFxHTML_LEFTMARGIN: {
                                        int margin;
                                        if (parser.ParseInt(&margin, pattrVal, attrValSz) && margin >= 0) stackElem.ParaFmt.SetLeftMargin(margin);
                                    } break;
                                    case GFxHTML_RIGHTMARGIN: {
                                        int margin;
                                        if (parser.ParseInt(&margin, pattrVal, attrValSz) && margin >= 0) stackElem.ParaFmt.SetRightMargin(margin);
                                    } break;
                                    case GFxHTML_TABSTOPS: {
                                        // [12,34,56]
                                        UPInt i;
                                        for (i = 0; i < attrValSz && GFxSGMLCharIter<CharT>::IsSpace(pattrVal[i]); ++i) {}
                                        if (pattrVal[i] == '[') ++i;
                                        UInt n = 1;
                                        UPInt j;
                                        for (j = i; j < attrValSz && pattrVal[j] != ']'; ++j) {
                                            if (pattrVal[j] == ',') ++n;
                                        }
                                        stackElem.ParaFmt.SetTabStopsNum(n);
                                        UInt idx = 0;
                                        for (j = i; j < attrValSz && pattrVal[j] != ']';) {
                                            UInt v = 0;
                                            for (; j < attrValSz && GFxSGMLCharIter<CharT>::IsDigit(pattrVal[j]); ++j) {
                                                v *= 10;
                                                v += pattrVal[j] - '0';
                                            }
                                            for (; j < attrValSz && GFxSGMLCharIter<CharT>::IsSpace(pattrVal[j]); ++j) {}
                                            stackElem.ParaFmt.SetTabStopsElement(idx, v);
                                            ++idx;
                                            if (pattrVal[j] == ',') {
                                                for (++j; j < attrValSz && GFxSGMLCharIter<CharT>::IsSpace(pattrVal[j]); ++j) {}
                                            }
                                        }
                                    } break;
                                    }
                                }
                            }
                        }
                    } break;
                    }
                }
            }
        } break;
        case SGMLPS_CONTENT: {
            const CharT *content;
            UPInt contentSize;
            if (parser.ParseContent(&content, &contentSize) && contentSize > 0) {
                GFxTextParagraph *ppara = GetLastParagraph();
                // Spaces between two elements don't count
                if (condenseWhite && contentSize <= 1 && content[0] == ' ' && ppara->GetLength() == 0) break;
                if (elementsStack.size() > 0) {
                    GFxSGMLStackElemDesc<CharT> &stackElem = elementsStack[elementsStack.size() - 1];
                    AppendString(content, contentSize, &stackElem.TextFmt, &stackElem.ParaFmt);
                } else {
                    AppendString(content, contentSize);
                }
            }
        } break;
        case SGMLPS_END_ELEMENT:
        case SGMLPS_EMPTY_ELEMENT_FINISHED: {
            const CharT *elemName;
            UPInt elemLen;
            GFxSGMLStackElemDesc<CharT> *pstackElem = 0;
            if (type == SGMLPS_END_ELEMENT) {
                if (elementsStack.size() > 0) pstackElem = &elementsStack[elementsStack.size() - 1];
                parser.ParseEndElement(&elemName, &elemLen);
            } else {
                // <BR/>
                if (plastElemDesc && plastElemDesc->EmptyElement) break;
                if (elementsStack.size() > 0) pstackElem = &elementsStack[elementsStack.size() - 1];
                elemName = pstackElem->pElemName;
                elemLen = pstackElem->ElemNameSize;
            }
            if (pstackElem) {
                if (GFxSGMLParser<CharT>::StrCompare(elemName, elemLen, pstackElem->pElemName, pstackElem->ElemNameSize) != 0) {
                    // Another element is open; look for the paragraph
                    const GFxSGMLElementDesc *pelemDesc = GFxSGMLElementDesc::FindElem(elemName, elemLen, elementsTable, sizeof(elementsTable) / sizeof(elementsTable[0]));
                    if (pelemDesc && p_elem_is_opened && (pelemDesc->ElemId == GFxHTML_P || pelemDesc->ElemId == GFxHTML_LI)) {
                        while (elementsStack.size() > 0) {
                            GFxSGMLStackElemDesc<CharT> &stackElem = elementsStack[elementsStack.size() - 1];
                            if (stackElem.pElemDesc && pelemDesc->ElemId == stackElem.pElemDesc->ElemId) break;
                            elementsStack.pop_back();
                        }
                        if (elementsStack.size() == 0) break;
                        pstackElem = &elementsStack[elementsStack.size() - 1];
                    } else {
                        break;
                    }
                }
                plastElemDesc = pstackElem->pElemDesc;
                elementsStack.pop_back();
                if (plastElemDesc) {
                    switch (plastElemDesc->ElemId) {
                    case GFxHTML_P:
                        --p_elem_is_opened;
                        if (type == SGMLPS_EMPTY_ELEMENT_FINISHED) break;
                    case GFxHTML_LI:
                        if (multiline) AppendString(NewLineStr(), 1);
                        break;
                    }
                }
            }
        } break;
        }
    }

    if (elementsStack.size() > 0) {
        GFxSGMLStackElemDesc<CharT> &stackElem = elementsStack[elementsStack.size() - 1];
        SetDefaultTextFormat(stackElem.TextFmt);
        SetDefaultParagraphFormat(stackElem.ParaFmt);
    }
    return true;
}

// GFxTextDocView

GFxTextDocView::GFxTextDocView(GFxFontManager *pfontMgr) : pFontManager(pfontMgr), pHighlight(0) {
    pDocument = *new DocumentText(this);
    SetAlignment(Align_Left);
    SetVAlignment(VAlign_None);
    SetReformatReq();
    FormatCounter = 1;
    SetTextAutoSize(TAS_Normal);
    Flags = RTFlags = 0;
    ViewRect.Clear();
    pImageSubstitutor = 0;
    SetFontScaleFactor(1.0f);
    SetAutoFit();
    SetDefaultShadow();
}

GFxTextDocView::~GFxTextDocView() {
    Close();
    ClearImageSubstitutor();
    delete pHighlight;
}

// Compares pieces of text; the text in the table is as long as SubStringLen says
struct GFxImageSubstCmp {
    struct Comparable {
        const wchar_t *Str;
        UPInt MaxLen;
        Comparable(const wchar_t *str, UPInt maxLen) : Str(str), MaxLen(maxLen) {}
    };

    struct Comparator {
        bool MatchFullLength;

        Comparator(bool matchFullLength = true) : MatchFullLength(matchFullLength) {}

        int StrCompare(const wchar_t *dst, UPInt dstlen, const wchar_t *src, UPInt srclen) const {
            if (dstlen != 0) {
                int f, l;
                UPInt initialSrcLen = srclen;
                UPInt initialDstLen = dstlen;
                do {
                    f = (int)(*(dst++));
                    l = (int)(*(src++));
                } while (--dstlen && f && (f == l) && --srclen);

                if (f == l && srclen != 0 && (!MatchFullLength || dstlen != 0)) return int(initialDstLen - initialSrcLen);
                return f - l;
            }
            return -int(srclen);
        }
        int Compare(const GFxTextDocView::ImageSubstitutor::Element &p1, const Comparable &p2) const { return -StrCompare(p2.Str, p2.MaxLen, p1.SubString, p1.SubStringLen); }
    };
};

void GFxTextDocView::ImageSubstitutor::AddImageDesc(const Element &elem) {
    if (!FindImageDesc(elem.SubString, elem.SubStringLen, 0)) {
        static GFxImageSubstCmp::Comparator cmp(true);
        GFxImageSubstCmp::Comparable e(elem.SubString, elem.SubStringLen);
        SPInt i = std::find_insertion_index_in_sorted_array(Elements, e, cmp);
        Elements.insert((UPInt)i, elem);
    }
}

GFxTextImageDesc *GFxTextDocView::ImageSubstitutor::FindImageDesc(const wchar_t *ptext, UPInt maxTextLen, UPInt *ptextLen) {
    static GFxImageSubstCmp::Comparator cmp(false);
    GFxImageSubstCmp::Comparable e(ptext, maxTextLen);
    SPInt i = std::find_index_in_sorted_array(Elements, e, cmp);
    if (i != -1) {
        if (ptextLen) *ptextLen = Elements[i].SubStringLen;
        return Elements[i].pImageDesc;
    }
    return 0;
}

void GFxTextDocView::ImageSubstitutor::RemoveImageDesc(GFxTextImageDesc *pimgDesc) {
    for (UPInt i = 0, n = Elements.size(); i < n;) {
        if (Elements[i].pImageDesc == pimgDesc) Elements.remove(i);
        else ++i;
    }
}

void GFxTextDocView::SetText(const char *putf8Str, UPInt utf8Len) {
    pDocument->SetText(putf8Str, utf8Len);
    OnDocumentChanged(ViewNotify_SetText);
}

void GFxTextDocView::SetText(const wchar_t *pstr, UPInt length) {
    pDocument->SetText(pstr, length);
    OnDocumentChanged(ViewNotify_SetText);
}

void GFxTextDocView::SetTextFormat(const GFxTextFormat &fmt, UPInt startPos, UPInt endPos) {
    pDocument->SetTextFormat(fmt, startPos, endPos);
    OnDocumentChanged(ViewNotify_FormatChange);
}

void GFxTextDocView::SetParagraphFormat(const GFxTextParagraphFormat &fmt, UPInt startPos, UPInt endPos) {
    pDocument->SetParagraphFormat(fmt, startPos, endPos);
    OnDocumentChanged(ViewNotify_FormatChange);
}

void GFxTextDocView::DocumentText::OnParagraphRemoving(const GFxTextParagraph &para) { pDocument->OnDocumentParagraphRemoving(para); }

void GFxTextDocView::DocumentText::OnTextInserting(UPInt startPos, UPInt length, const wchar_t *ptxt) { pDocument->OnDocumentChanged(ViewNotify_LengthChange); }

void GFxTextDocView::DocumentText::OnTextRemoving(UPInt startPos, UPInt length) { pDocument->OnDocumentChanged(ViewNotify_LengthChange); }

void GFxTextDocView::EditCommand(CommandType cmdId, const void *command) {
    switch (cmdId) {
    case Cmd_InsertChar: {
        const InsertCharCommand *cmd = (const InsertCharCommand *)command;
        pDocument->InsertString(&cmd->CharCode, cmd->PosAt, 1);
    } break;
    case Cmd_DeleteChar: {
        const DeleteCharCommand *cmd = (const DeleteCharCommand *)command;
        pDocument->Remove(cmd->PosAt, cmd->PosAt + 1);
    } break;
    }
}

GFxString GFxTextDocView::GetText() const { return pDocument->GetText(); }

GFxString GFxTextDocView::GetHtml() const { return pDocument->GetHtml(); }

void GFxTextDocView::ParseHtml(const char *phtml, UPInt htmlSize, bool condenseWhite, std::garray<GFxStyledText::HTMLImageTagInfo> *pimgInfoArr) {
    pDocument->Clear();
    if (htmlSize == GFC_MAX_UPINT) htmlSize = strlen(phtml);
    pDocument->ParseHtml(phtml, htmlSize, pimgInfoArr, IsMultiline(), condenseWhite);
    OnDocumentChanged(ViewNotify_SetText);
}

void GFxTextDocView::ParseHtml(const wchar_t *phtml, UPInt htmlSize, bool condenseWhite, std::garray<GFxStyledText::HTMLImageTagInfo> *pimgInfoArr) {
    pDocument->Clear();
    if (htmlSize == GFC_MAX_UPINT) htmlSize = gfc_wcslen(phtml);
    pDocument->ParseHtml(phtml, htmlSize, pimgInfoArr, IsMultiline(), condenseWhite);
    OnDocumentChanged(ViewNotify_SetText);
}

void GFxTextDocView::AppendText(const char *putf8Str, UPInt utf8Len) {
    const GFxTextFormat *ptxtfmt;
    const GFxTextParagraphFormat *pparafmt;
    UPInt len = pDocument->GetLength();
    if (len != 0 && pDocument->GetTextAndParagraphFormat(&ptxtfmt, &pparafmt, len - 1)) {
        pDocument->AppendString(putf8Str, utf8Len, ptxtfmt, pparafmt);
    } else {
        pDocument->AppendString(putf8Str, utf8Len);
    }
    OnDocumentChanged(ViewNotify_LengthChange | ViewNotify_ResetScroll);
}

void GFxTextDocView::AppendHtml(const char *putf8Str, UPInt utf8Len, bool condenseWhite) {
    if (utf8Len == GFC_MAX_UPINT) utf8Len = strlen(putf8Str);
    pDocument->ParseHtml(putf8Str, utf8Len, 0, IsMultiline(), condenseWhite);
    OnDocumentChanged(ViewNotify_LengthChange | ViewNotify_ResetScroll);
}

void GFxTextDocView::ReplaceText(const wchar_t *pstr, UPInt startPos, UPInt endPos) {
    pDocument->Remove(startPos, endPos);
    pDocument->InsertString(pstr, startPos);
}

void GFxTextDocView::Close() {
    if (pDocument) {
        pDocument = 0;
        SetDocumentListener(0);
        pEditorKit = 0;
        LineBuffer.ClearLines();
    }
}

void GFxTextDocView::SetViewRect(const GRectF &rect, UseType ut) {
    if (rect != ViewRect) {
        UInt oldW = UInt(ViewRect.Width());
        ViewRect = rect;
        GRectF textRect(ViewRect);
        textRect.Contract(GFX_TEXT_GUTTER);
        LineBuffer.SetVisibleRect(textRect);
        if (ut == UseExternally) {
            if (IsWordWrap() && oldW != UInt(ViewRect.Width())) {
                SetCompleteReformatReq();
            } else {
                ++FormatCounter;
                UInt maxHScroll = GetMaxHScroll();
                if (GetHScrollOffset() > maxHScroll) SetHScrollOffset(maxHScroll);
                UInt maxVScroll = GetMaxVScroll();
                if (GetVScrollOffset() > maxVScroll) SetVScrollOffset(maxVScroll);
            }
        }
    }
}

void GFxTextDocView::OnDocumentChanged(UInt notifyMask) {
    if (notifyMask & ViewNotify_CompleteReformat) SetCompleteReformatReq();
    else SetReformatReq();
    if (notifyMask & ViewNotify_ResetScroll) {
        SetHScrollOffset(0);
        SetVScrollOffset(0);
    }
}

void GFxTextDocView::OnDocumentParagraphRemoving(const GFxTextParagraph &para) {
    GFxTextLineBuffer::Iterator linesIt = LineBuffer.Begin();
    for (bool found = false; !linesIt.IsFinished(); ++linesIt) {
        GFxTextLineBuffer::Line &line = *linesIt;
        if (para.GetId() == line.GetParagraphId()) {
            found = true;
            line.SetTextPos(~0u);
        } else if (found) {
            break;
        }
    }
    SetReformatReq();
}

GFxFontHandle *GFxTextDocView::FindFont(FindFontInfo *pfontInfo) {
    // The font of the previous format can be used again
    if (!(pfontInfo->pCurrentFont && pfontInfo->pPrevFormat && pfontInfo->pCurrentFormat->IsFontSame(*pfontInfo->pPrevFormat))) {
        GPtr<GFxFontHandle> *ppcurrentFont = (pfontInfo->pFontCache) ? pfontInfo->pFontCache->get(pfontInfo->pCurrentFormat) : 0;
        if (ppcurrentFont) {
            pfontInfo->pCurrentFont = *ppcurrentFont;
        } else {
            if (pfontInfo->pCurrentFormat->IsFontHandleSet()) {
                pfontInfo->pCurrentFont = pfontInfo->pCurrentFormat->GetFontHandle();
            } else {
                GFxFontManager *pfontMgr = GetFontManager();
                if (pfontInfo->pCurrentFormat->IsFontNameSet()) {
                    pfontInfo->pCurrentFont = *pfontMgr->CreateFontHandle(pfontInfo->pCurrentFormat->GetFontName(), pfontInfo->pCurrentFormat->IsBold(), pfontInfo->pCurrentFormat->IsItalic(),
                                                                         DoesUseDeviceFont());
                }
                // Some font has to be there
                if (!pfontInfo->pCurrentFont) pfontInfo->pCurrentFont = *pfontMgr->CreateAnyFontHandle("Arial");
            }
            if (pfontInfo->pFontCache) pfontInfo->pFontCache->set(pfontInfo->pCurrentFormat, pfontInfo->pCurrentFont);
        }
    }
    pfontInfo->pPrevFormat = pfontInfo->pCurrentFormat;
    return pfontInfo->pCurrentFont;
}

// Rounds to whole pixels
template<class T> int AlignTwipsToPixel(T v) { return int(v); }
template<class T> int RoundTwips(T v) { return (int(v + 0.5) / 20) * 20; }

// State of the line that is being filled
struct GFxLineCursor {
    GFxTextLineBuffer::GlyphEntry *pPrevGrec;
    GPtr<GFxFontHandle> pLastFont;
    UInt LastCharCode;
    UInt LastGlyphIndex;
    Float LastAdvance;
    int LastGlyphWidth;
    UPInt LastColor;
    GFxTextDocView *pDocView;
    const GFxTextParagraph *pParagraph;
    int LineWidth;
    int LineWidthWithoutTrailingSpaces;
    UInt LineLength;
    Float MaxFontAscent;
    Float MaxFontDescent;
    Float MaxFontLeading;
    GFxTextParagraph::CharactersIterator CharIter;
    GFxTextParagraph::CharacterInfo CharInfoHolder;
    int Indent;
    int LeftMargin;
    int RightMargin;
    GFxTextLineBuffer::GlyphInserter GlyphIns;
    UInt NumOfSpaces;
    UInt NumOfTrailingSpaces;
    Float FontScaleFactor;
    bool LastKerning;
    bool LineHasNewLine;

    GFxLineCursor()
        : pPrevGrec(0), pLastFont(0), LastCharCode(0), LastGlyphIndex(0), LastAdvance(0), LastGlyphWidth(0), LastColor(0), pDocView(0), pParagraph(0), LineWidth(0), LineWidthWithoutTrailingSpaces(0),
          LineLength(0), MaxFontAscent(0), MaxFontDescent(0), MaxFontLeading(0), Indent(0), LeftMargin(0), RightMargin(0), NumOfSpaces(0), NumOfTrailingSpaces(0), FontScaleFactor(1.0f),
          LastKerning(false), LineHasNewLine(false) {}
    GFxLineCursor(GFxTextDocView *pdocView, const GFxTextParagraph *pparagraph, const GFxTextParagraph::CharactersIterator &charIter)
        : pPrevGrec(0), pLastFont(0), LastCharCode(0), LastGlyphIndex(0), LastAdvance(0), LastGlyphWidth(0), LastColor(0), pDocView(pdocView), pParagraph(pparagraph), LineWidth(0),
          LineWidthWithoutTrailingSpaces(0), LineLength(0), MaxFontAscent(0), MaxFontDescent(0), MaxFontLeading(0), CharIter(charIter), Indent(0), LeftMargin(0), RightMargin(0), NumOfSpaces(0),
          NumOfTrailingSpaces(0), FontScaleFactor(1.0f), LastKerning(false), LineHasNewLine(false) {}

    // Starts the next line
    void Reset() {
        pPrevGrec = 0;
        LastAdvance = MaxFontAscent = MaxFontDescent = MaxFontLeading = 0;
        LastKerning = LineHasNewLine = false;
        LineWidthWithoutTrailingSpaces = 0;
        LineLength = 0;
        NumOfTrailingSpaces = 0;
        NumOfSpaces = 0;
    }

    const GFxTextParagraph::CharacterInfo &operator*() {
        if (pDocView->IsPasswordMode()) {
            CharInfoHolder.Index = CharIter->Index;
            CharInfoHolder.Character = '*';
            CharInfoHolder.pFormat = CharIter->pFormat;
            return CharInfoHolder;
        }
        return *CharIter;
    }
    bool IsFinished() const { return CharIter.IsFinished(); }
    void operator+=(UInt n) { CharIter += n; }

    void TrackFontParams(GFxFontResource *pfont, Float scale) {
        Float ascent = pfont->GetAscent();
        Float descent = pfont->GetDescent();
        if (ascent == 0) ascent = 960.0f;
        if (descent == 0) descent = 64.0f;
        MaxFontAscent = std::gmax(MaxFontAscent, ascent * scale);
        MaxFontDescent = std::gmax(MaxFontDescent, descent * scale);
        MaxFontLeading = std::gmax(MaxFontLeading, pfont->GetLeading() * scale);
    }

    Float GetPrevGlyphAdvanceAdj(wchar_t code) const {
        if (pPrevGrec) return pLastFont->GetFont()->GetKerningAdjustment(LastCharCode, code);
        return 0;
    }
};

Float GFxTextDocView::GetActualFontSize(const FindFontInfo &fontInfo, FormatParagraphInfo *pinfo) {
    Float fontSize = fontInfo.pCurrentFormat->GetFontSize();
    if (fontInfo.pCurrentFont->FontScaleFactor != 1.0f) {
        fontSize *= fontInfo.pCurrentFont->FontScaleFactor;
        if (!IsMultiline()) pinfo->ForceVerticalCenterAutoSize = true;
    }
    if (HasFontScaleFactor()) fontSize *= GetFontScaleFactor();
    return fontSize;
}

void GFxTextDocView::FinalizeLine(GFxTextLineBuffer::Line *ptempLine, FormatParagraphInfo *pinfo, const GFxTextParagraphFormat &paraFormat, GFxLineCursor &lineCursor) {
    int lastAdvance = AlignTwipsToPixel(lineCursor.LastAdvance);
    if (lineCursor.pPrevGrec) lineCursor.pPrevGrec->SetAdvance(lastAdvance);
    if (lineCursor.pLastFont) lineCursor.LineWidth += lineCursor.LastGlyphWidth;
    else lineCursor.LineWidth += lastAdvance;
    if (paraFormat.IsRightAlignment() || paraFormat.IsCenterAlignment()) lineCursor.LineWidth += lineCursor.RightMargin;

    if (lineCursor.pParagraph->GetLength() == 0) {
        // An empty paragraph has the height of the default font
        FindFontInfo findFontInfo(pinfo->pFontCache);
        findFontInfo.pCurrentFormat = lineCursor.pDocView->GetDefaultTextFormat();
        GPtr<GFxFontHandle> pfontHandle = lineCursor.pDocView->FindFont(&findFontInfo);
        Float fontSize = GetActualFontSize(findFontInfo, pinfo);
        Float scale = PixelsToTwips(fontSize) / 1024.0f;
        lineCursor.TrackFontParams(pfontHandle->GetFont(), scale);
    }
    Float fleading = (paraFormat.IsLeadingSet()) ? Float(paraFormat.GetLeading() * 20) : lineCursor.MaxFontLeading;
    Float lineHeight = lineCursor.MaxFontAscent + lineCursor.MaxFontDescent;
    int leading = RoundTwips(fleading);

    GFxTextLineBuffer::Line *pcurLine;
    // Short lines need less memory
    UInt glyphsCount = lineCursor.GlyphIns.GetGlyphIndex();
    UInt formatDataElemCount = lineCursor.GlyphIns.GetFormatDataElementsCount();
    if (GetTextAutoSize() == TAS_Normal && lineCursor.LineLength <= 255 && glyphsCount <= 255 && leading >= -128 && leading <= 127 && lineHeight >= -32768.0f && lineHeight < 32768.0f &&
        lineCursor.LineWidth >= -32768 && lineCursor.LineWidth < 32768) {
        pcurLine = pinfo->pLinesIter->InsertNewLine(glyphsCount, formatDataElemCount, GFxTextLineBuffer::Line8);
    } else {
        pcurLine = pinfo->pLinesIter->InsertNewLine(glyphsCount, formatDataElemCount, GFxTextLineBuffer::Line32);
    }
    pcurLine->SetParagraphId((UInt)lineCursor.pParagraph->GetId());
    pcurLine->SetParagraphModId(lineCursor.pParagraph->GetModCounter());
    memcpy(pcurLine->GetGlyphs(), ptempLine->GetGlyphs(), sizeof(GFxTextLineBuffer::GlyphEntry) * glyphsCount);
    memcpy(pcurLine->GetFormatData(), ptempLine->GetFormatData(), sizeof(GFxTextLineBuffer::GFxFormatDataEntry) * formatDataElemCount);
    pcurLine->SetTextPos(ptempLine->GetTextPos());
    pcurLine->SetTextLength(lineCursor.LineLength);
    pcurLine->SetBaseLineOffset(lineCursor.MaxFontAscent);

    if (!lineCursor.LineHasNewLine && IsWordWrap() && lineCursor.NumOfSpaces - lineCursor.NumOfTrailingSpaces > 0 && paraFormat.IsJustifyAlignment()) {
        // The spaces share the rest of the line
        int deltaW = int(GetTextRect().Width() - PixelsToTwips(1.5f)) - lineCursor.RightMargin - (lineCursor.LineWidthWithoutTrailingSpaces + lineCursor.Indent + lineCursor.LeftMargin);
        if (deltaW > 0) {
            int advDelta = deltaW / (lineCursor.NumOfSpaces - lineCursor.NumOfTrailingSpaces);
            GFxTextLineBuffer::GlyphIterator git = pcurLine->Begin();
            for (; !git.IsFinished(); ++git) {
                GFxTextLineBuffer::GlyphEntry &ge = git.GetGlyph();
                if (ge.IsCharInvisible() && !ge.IsNewLineChar() && ge.GetLength() > 0) ge.SetAdvance(ge.GetAdvance() + advDelta);
            }
            lineCursor.LineWidth += deltaW;
        }
    }

    int lineOffsetX = lineCursor.Indent + lineCursor.LeftMargin;
    pcurLine->SetOffset(GPointF(Float(lineOffsetX), pinfo->NextOffsetY));
    pcurLine->SetDimensions(lineCursor.LineWidth, int(lineHeight));
    pcurLine->SetLeading(leading);

    switch (paraFormat.GetAlignment()) {
    case GFxTextParagraphFormat::Align_Right:
        pcurLine->SetAlignment(GFxTextLineBuffer::Line::Align_Right);
        pcurLine->SetOffsetX(std::gmax(0.0f, GetTextRect().Width() - Float(int(pcurLine->GetWidth()))));
        if (IsAutoSizeX()) pinfo->NeedRecenterLines = true;
        break;
    case GFxTextParagraphFormat::Align_Center: {
        pcurLine->SetAlignment(GFxTextLineBuffer::Line::Align_Center);
        Float adjTextRect = GetTextRect().Width() - Float(lineCursor.LeftMargin);
        pcurLine->SetOffsetX(Float(lineCursor.LeftMargin) + std::gmax(0.0f, adjTextRect / 2 - Float(int(pcurLine->GetWidth()) / 2)));
        if (IsAutoSizeX()) pinfo->NeedRecenterLines = true;
    } break;
    default: pcurLine->SetAlignment(GFxTextLineBuffer::Line::Align_Left);
    }

    pinfo->ParaWidth = std::gmax(pinfo->ParaWidth, lineOffsetX + lineCursor.LineWidth);
    pinfo->ParaHeight = int(pinfo->NextOffsetY + lineHeight - pinfo->ParaYOffset);
    pinfo->NextOffsetY += lineHeight + Float(leading);
    lineCursor.Indent = 0;
    lineCursor.GlyphIns.Reset();
    lineCursor.LastColor = 0;
    lineCursor.pLastFont = 0;
}

void GFxTextDocView::FormatParagraph(const GFxTextParagraph &paragraph, FormatParagraphInfo *pinfo) {
    FindFontInfo findFontInfo(pinfo->pFontCache);
    const GFxTextParagraphFormat &paraFormat = *paragraph.GetFormat();
    GFxLineCursor lineCursor(this, &paragraph, pinfo->CharIter), wordWrapPoint;
    lineCursor.FontScaleFactor = GetFontScaleFactor();

    // Every character can have an own font and an own color
    UPInt maxGlyphCount = paragraph.GetLength();
    if (paraFormat.IsBullet()) ++maxGlyphCount;
    UInt linesz = GFxTextLineBuffer::CalcLineSize((UInt)maxGlyphCount, (UInt)maxGlyphCount * 2, GFxTextLineBuffer::Line32);
    GFxTextLineBuffer::Line *ptempLine;
    if (linesz < sizeof(pinfo->TempLineBuff)) {
        ptempLine = (GFxTextLineBuffer::Line *)pinfo->TempLineBuff;
        ptempLine->SetMemSize(linesz);
    } else {
        if (pinfo->pDynLine) {
            if (linesz >= pinfo->pDynLine->GetMemSize()) {
                LineBuffer.LineAllocator.FreeLine(pinfo->pDynLine);
                pinfo->pDynLine = LineBuffer.LineAllocator.AllocLine(linesz + 100, GFxTextLineBuffer::Line32);
            }
            ptempLine = pinfo->pDynLine;
        } else {
            ptempLine = pinfo->pDynLine = LineBuffer.LineAllocator.AllocLine(linesz + 100, GFxTextLineBuffer::Line32);
        }
    }
    ptempLine->InitLine32();
    ptempLine->ClearInitialized();
    ptempLine->SetNumGlyphs((UInt)maxGlyphCount);
    ptempLine->SetTextPos((UInt)paragraph.GetStartIndex());
    lineCursor.GlyphIns = GFxTextLineBuffer::GlyphInserter(ptempLine->GetGlyphs(), ptempLine->GetNumGlyphs(), ptempLine->GetFormatData());

    pinfo->ParaWidth = 0;
    pinfo->ParaHeight = 0;
    pinfo->ParaLines = 0;

    GFxTextParagraph::CharactersIterator savedCharIter;
    GRectF glyphBounds;

    if (paraFormat.IsBullet()) {
        GFxTextLineBuffer::GlyphEntry &grec = lineCursor.GlyphIns.GetGlyph();
        const GFxTextParagraph::CharacterInfo &chInfo = *lineCursor;
        findFontInfo.pCurrentFormat = chInfo.pFormat;
        if (findFontInfo.pCurrentFormat) {
            GPtr<GFxFontHandle> pfontHandle = FindFont(&findFontInfo);
            int glyphIndex = pfontHandle->GetFont()->GetGlyphIndex(0x25CF);
            grec.SetIndex(glyphIndex);
            grec.SetAdvance(300);
            Float fontSize = 2 * GetActualFontSize(findFontInfo, pinfo) / 3;
            grec.SetFontSize(fontSize);
            grec.SetLength(0);
            UPInt color = findFontInfo.pCurrentFormat->GetColor32();
            lineCursor.GlyphIns.AddFont(pfontHandle);
            lineCursor.GlyphIns.AddColor(GColor(color));
            ++lineCursor.GlyphIns;
            lineCursor.pLastFont = pfontHandle;
            lineCursor.LastColor = color;
        }
        lineCursor.Indent = 400;
        lineCursor.LineWidth = 300;
    } else {
        lineCursor.Indent = paraFormat.GetIndent() * 20;
    }
    lineCursor.LeftMargin = (paraFormat.GetLeftMargin() + paraFormat.GetBlockIndent()) * 20;
    lineCursor.RightMargin = paraFormat.GetRightMargin() * 20;

    UInt numTabStops = 0;
    UInt tabStopsIndex = 0;
    const UInt *ptabStops = paraFormat.GetTabStops(&numTabStops);

    UInt deltaText;
    for (; !lineCursor.IsFinished(); lineCursor += deltaText) {
        const GFxTextParagraph::CharacterInfo &chInfo = *lineCursor;
        deltaText = 1;
        GPtr<GFxTextImageDesc> pimageDesc = 0;

        // Pictures that stand for a piece of text
        if (pImageSubstitutor) {
            UPInt remainingLen;
            const wchar_t *premainingStr = lineCursor.CharIter.GetRemainingTextPtr(&remainingLen);
            UPInt textLen;
            pimageDesc = pImageSubstitutor->FindImageDesc(premainingStr, remainingLen, &textLen);
            if (pimageDesc) deltaText = textLen;
        }
        // <IMG>
        if (!pimageDesc && chInfo.pFormat && chInfo.pFormat->IsImageDescSet() && chInfo.Character != 0) pimageDesc = chInfo.pFormat->GetImageDesc();

        GFxFontResource *pfont = 0;
        GPtr<GFxFontHandle> pfontHandle;
        Float scale = 1.0f;
        int glyphIndex;
        Float glyphAdvance;
        int lastAdvance;
        int glyphWidth;
        int adjLineWidth;
        Float fontSize = -1;
        bool isSpace, isNbsp;
        if (!pimageDesc) {
            isNbsp = (chInfo.Character == 0xA0);
            isSpace = (!isNbsp && gfc_iswspace(chInfo.Character));

            // The line can be wrapped behind this character
            if (IsWordWrap() && (chInfo.Character == '-' || isSpace)) savedCharIter = lineCursor.CharIter;

            if (findFontInfo.pCurrentFont && findFontInfo.pCurrentFormat == chInfo.pFormat) {
                pfontHandle = findFontInfo.pCurrentFont;
            } else {
                findFontInfo.pCurrentFormat = chInfo.pFormat;
                pfontHandle = FindFont(&findFontInfo);
                if (!pfontHandle) continue;
            }
            pfont = pfontHandle->GetFont();
            fontSize = GetActualFontSize(findFontInfo, pinfo);
            scale = PixelsToTwips(fontSize) / 1024.0f;

            if (chInfo.Character == NewLineChar()) {
                glyphIndex = pfont->GetGlyphIndex(' ');
                glyphAdvance = scale * (pfont->GetAdvance(glyphIndex) / 2);
            } else {
                glyphIndex = pfont->GetGlyphIndex(chInfo.Character);
                if (glyphIndex == -1) {
                    if (pinfo->pLog) {
                        static int LogCount = 0;
                        if (LogCount < 10) {
                            ++LogCount;
                            pinfo->pLog->LogError("GFxTextDocView::Format() - missing glyph %d. Make sure that SWF file includes character shapes for \"%s\" font.\n", chInfo.Character,
                                                  pfont->GetName());
                        }
                    }
                }
                glyphAdvance = scale * pfont->GetAdvance(glyphIndex);
            }

            if (lineCursor.pPrevGrec) {
                Float prevGlyphAdvanceAdj = 0;
                if (lineCursor.LastKerning) prevGlyphAdvanceAdj = scale * lineCursor.GetPrevGlyphAdvanceAdj(chInfo.Character);
                lastAdvance = int(lineCursor.LastAdvance + prevGlyphAdvanceAdj);
            } else {
                lastAdvance = int(lineCursor.LastAdvance);
            }
            glyphWidth = int(std::gmax(PixelsToTwips(1.0f) + scale * pfont->GetGlyphBounds(glyphIndex, &glyphBounds).Right, glyphAdvance));
            adjLineWidth = isSpace ? 0 : glyphWidth;
        } else {
            findFontInfo.pCurrentFormat = chInfo.pFormat;
            glyphIndex = -1;
            isNbsp = isSpace = false;
            glyphWidth = int(pimageDesc->GetScreenWidth());
            adjLineWidth = glyphWidth;
            glyphAdvance = GFX_TEXT_GUTTER + Float(glyphWidth);
            lastAdvance = int(lineCursor.LastAdvance);
        }

        int newLineWidth = lineCursor.LineWidth + lastAdvance;
        if (IsWordWrap() && !isSpace && Float(newLineWidth + adjLineWidth + (lineCursor.LeftMargin + lineCursor.Indent)) > GetTextRect().Width() - Float(lineCursor.RightMargin)) {
            // The rest goes into a new line
            newLineWidth = 0;
            bool wordWrap = false;
            UPInt newTextPos;
            if (!wordWrapPoint.IsFinished()) {
                GFxTextLineBuffer::GlyphInserter ins = wordWrapPoint.GlyphIns;
                lineCursor.GlyphIns.ResetTo(ins);
                lineCursor = wordWrapPoint;
                wordWrapPoint = GFxLineCursor();
                wordWrap = true;
                newTextPos = paragraph.GetStartIndex() + (*lineCursor).Index + 1;
            } else {
                newTextPos = paragraph.GetStartIndex() + (*lineCursor).Index;
            }
            if (lineCursor.pPrevGrec) lineCursor.pPrevGrec->SetLength(0);
            FinalizeLine(ptempLine, pinfo, paraFormat, lineCursor);
            lineCursor.Reset();
            tabStopsIndex = 0;
            ptempLine->SetTextPos((UInt)newTextPos);
            if (wordWrap) {
                lineCursor.LineWidth = 0;
                continue;
            }
        }
        if (lineCursor.pPrevGrec) lineCursor.pPrevGrec->SetAdvance(lastAdvance);

        GFxTextLineBuffer::GlyphEntry &grec = lineCursor.GlyphIns.GetGlyph();
        grec.SetIndex(glyphIndex);
        if (pimageDesc) {
            lineCursor.GlyphIns.AddImage(pimageDesc);
            grec.SetLength(deltaText);
            lineCursor.LastKerning = false;

            GPointF p(0, 0);
            p = pimageDesc->Matrix.Transform(p);
            lineCursor.MaxFontAscent = std::gmax(lineCursor.MaxFontAscent, -p.y);
            lineCursor.MaxFontDescent = std::gmax(lineCursor.MaxFontDescent, pimageDesc->GetScreenHeight() - -p.y);
        } else {
            UPInt color = findFontInfo.pCurrentFormat->GetColor32();
            grec.SetFontSize(fontSize);
            if (pfontHandle != lineCursor.pLastFont) lineCursor.GlyphIns.AddFont(pfontHandle);
            if (color != lineCursor.LastColor) lineCursor.GlyphIns.AddColor(GColor(color));

            if (chInfo.Character == NewLineChar()) {
                grec.SetLength(0);
                grec.SetInvisibleChar();
                grec.SetNewLineChar();
                glyphWidth = 0;
                lineCursor.LineHasNewLine = true;
            } else {
                if (isSpace || isNbsp) grec.SetInvisibleChar();
                if (isSpace) {
                    ++lineCursor.NumOfSpaces;
                    ++lineCursor.NumOfTrailingSpaces;
                } else {
                    lineCursor.NumOfTrailingSpaces = 0;
                    lineCursor.LineWidthWithoutTrailingSpaces = newLineWidth + adjLineWidth;
                }
                grec.SetLength(1);
            }
            if (findFontInfo.pCurrentFormat->IsUnderline()) grec.SetUnderline();
            else grec.ClearUnderline();
            if (findFontInfo.pCurrentFormat->IsUrlSet()) grec.SetUrl();
            else grec.ClearUrl();

            lineCursor.TrackFontParams(pfont, scale);
            lineCursor.pLastFont = pfontHandle;
            lineCursor.LastColor = color;
            lineCursor.LastKerning = findFontInfo.pCurrentFormat->IsKerning();
        }

        if (tabStopsIndex < numTabStops && chInfo.Character == '\t') {
            int nextTabStopPos = int(ptabStops[tabStopsIndex] * 20);
            if (nextTabStopPos > newLineWidth) glyphAdvance = Float(nextTabStopPos - newLineWidth);
            ++tabStopsIndex;
        }
        lineCursor.LineLength += grec.GetLength();
        lineCursor.pPrevGrec = &grec;
        lineCursor.LastCharCode = chInfo.Character;
        lineCursor.LineWidth = newLineWidth;
        lineCursor.LastGlyphIndex = glyphIndex;
        lineCursor.LastAdvance = glyphAdvance;
        if (findFontInfo.pCurrentFormat->IsLetterSpacingSet()) lineCursor.LastAdvance += PixelsToTwips(findFontInfo.pCurrentFormat->GetLetterSpacing());
        lineCursor.LastGlyphWidth = glyphWidth;
        ++lineCursor.GlyphIns;

        if (IsWordWrap() && !pimageDesc && (chInfo.Character == '-' || isSpace)) {
            wordWrapPoint = lineCursor;
            wordWrapPoint.CharIter = savedCharIter;
        }
    }
    if (ptempLine) {
        lineCursor.LineHasNewLine = true;
        FinalizeLine(ptempLine, pinfo, paraFormat, lineCursor);
    }
}

void GFxTextDocView::Format(GFxLog *plog) {
    GFxStyledText *pdoc = GetStyledText();
    FontCacheType fontCache;
    if (GetTextAutoSize() != TAS_Normal) SetCompleteReformatReq();
    GFxStyledText::ParagraphsIterator paraIter = pdoc->GetParagraphIterator();

    GFxTextLineBuffer::Iterator linesIt = LineBuffer.Begin();
    FormatParagraphInfo paraInfo;
    paraInfo.pFontCache = &fontCache;
    paraInfo.NextOffsetY = paraInfo.ParaYOffset = 0;
    paraInfo.NeedRecenterLines = false;
    paraInfo.ForceVerticalCenterAutoSize = false;
    paraInfo.pLog = plog;
    int textWidth = 0, textHeight = 0;

    while (!paraIter.IsFinished()) {
        const GFxTextParagraph *pparagraph = *paraIter;
        if (!linesIt.IsFinished()) {
            GFxTextLineBuffer::Line &curLine = *linesIt;
            if (!IsCompleteReformatReq() && pparagraph->GetId() == curLine.GetParagraphId() && pparagraph->GetModCounter() == curLine.GetParagraphModId()) {
                // The paragraph was not changed, its lines only move
                UPInt pos = pparagraph->GetStartIndex();
                for (; !linesIt.IsFinished(); ++linesIt) {
                    GFxTextLineBuffer::Line &line = *linesIt;
                    if (pparagraph->GetId() != line.GetParagraphId()) break;
                    line.SetTextPos((UInt)pos);
                    int oldX = int(line.GetOffsetX());
                    int oldY = int(line.GetOffsetY());
                    pos += line.GetTextLength();
                    line.SetOffsetY(paraInfo.NextOffsetY);
                    textWidth = std::gmax(textWidth, (int)line.GetWidth());
                    if (pparagraph->GetLength() != 0 || (HasEditorKit() && !GetEditorKit()->IsReadOnly())) textHeight = int(paraInfo.NextOffsetY + Float(int(line.GetHeight())));
                    paraInfo.NextOffsetY += Float(int(line.GetHeight()) + line.GetLeading());

                    if (IsAutoSizeX()) {
                        switch (line.GetAlignment()) {
                        case GFxTextLineBuffer::Line::Align_Right:
                            line.SetOffsetX(std::gmax(0.0f, GetTextRect().Width() - Float(int(line.GetWidth()))));
                            paraInfo.NeedRecenterLines = true;
                            break;
                        case GFxTextLineBuffer::Line::Align_Center:
                            line.SetOffsetX(std::gmax(0.0f, GetTextRect().Width() / 2 - Float(int(line.GetWidth()) / 2)));
                            paraInfo.NeedRecenterLines = true;
                            break;
                        }
                    }
                    if (oldX != int(line.GetOffsetX()) || oldY != int(line.GetOffsetY())) LineBuffer.InvalidateCache();
                }
                ++paraIter;
                continue;
            } else {
                if (curLine.GetTextPos() == ~0u) {
                    // The paragraph of these lines does not exist any more
                    UInt l = 0;
                    UPInt paraId = curLine.GetParagraphId();
                    for (GFxTextLineBuffer::Iterator it = linesIt; !it.IsFinished(); ++l, ++it) {
                        if (paraId != it->GetParagraphId()) break;
                    }
                    if (l > 0) {
                        linesIt.Remove(l);
                        LineBuffer.InvalidateCache();
                    }
                    continue;
                } else if (pparagraph->GetId() == curLine.GetParagraphId() && pparagraph->GetModCounter() != curLine.GetParagraphModId()) {
                    // The old lines of the changed paragraph
                    UInt l = 0;
                    for (GFxTextLineBuffer::Iterator it = linesIt; !it.IsFinished(); ++l, ++it) {
                        if (it->GetParagraphId() != pparagraph->GetId()) break;
                    }
                    linesIt.Remove(l);
                    LineBuffer.InvalidateCache();
                }
            }
        }

        paraInfo.pLinesIter = &linesIt;
        paraInfo.CharIter = pparagraph->GetCharactersIterator();
        paraInfo.ParaYOffset = paraInfo.NextOffsetY;
        FormatParagraph(*pparagraph, &paraInfo);
        LineBuffer.InvalidateCache();
        textWidth = std::gmax(textWidth, paraInfo.ParaWidth);
        if (pparagraph->GetLength() != 0 || (HasEditorKit() && !GetEditorKit()->IsReadOnly())) textHeight = int(paraInfo.ParaYOffset + Float(paraInfo.ParaHeight));
        ++paraIter;
    }

    // Lines behind the last paragraph
    if (!linesIt.IsFinished()) {
        linesIt.Remove(LineBuffer.size() - linesIt.GetIndex());
        LineBuffer.InvalidateCache();
    }
    TextWidth = textWidth;
    TextHeight = textHeight;
    ++FormatCounter;
    ClearReformatReq();

    bool valignApplied = false;
    ViewVAlignment valign = GetVAlignment();
    if (IsAutoSizeX() || IsAutoSizeY() || paraInfo.ForceVerticalCenterAutoSize) {
        GRectF newViewRect = ViewRect;
        if (IsAutoSizeX()) {
            Float newW = Float(TextWidth) + GFX_TEXT_GUTTER * 2;
            switch (GetAlignment()) {
            case Align_Center: newViewRect.Left += newViewRect.Width() / 2 - newW / 2; break;
            case Align_Right: newViewRect.Left = newViewRect.Right - newW; break;
            }
            newViewRect.Right = newViewRect.Left + newW;
        }
        if (IsAutoSizeY() || paraInfo.ForceVerticalCenterAutoSize) {
            Float newH = Float(TextHeight) + GFX_TEXT_GUTTER * 2;
            if ((valign == VAlign_None && paraInfo.ForceVerticalCenterAutoSize) || valign == VAlign_Center) newViewRect.Top += newViewRect.Height() / 2 - newH / 2;
            else if (valign == VAlign_Bottom) newViewRect.Top = newViewRect.Bottom - newH;
            newViewRect.Bottom = newViewRect.Top + newH;
            valignApplied = true;
        }
        if (newViewRect != ViewRect) {
            SetViewRect(newViewRect, UseInternally);
            if (paraInfo.NeedRecenterLines) {
                GFxTextLineBuffer::Iterator linesIt = LineBuffer.Begin();
                for (; !linesIt.IsFinished(); ++linesIt) {
                    GFxTextLineBuffer::Line &line = *linesIt;
                    switch (line.GetAlignment()) {
                    case GFxTextLineBuffer::Line::Align_Right: line.SetOffsetX(std::gmax(0.0f, GetTextRect().Width() - Float(int(line.GetWidth())))); break;
                    case GFxTextLineBuffer::Line::Align_Center: line.SetOffsetX(std::gmax(0.0f, GetTextRect().Width() / 2 - Float(int(line.GetWidth()) / 2))); break;
                    }
                }
            }
        }
    }

    ViewTextAutoSize tas = GetTextAutoSize();
    if (tas != TAS_Normal) {
        GRectF maxTextRect = ViewRect;
        maxTextRect.Contract(GFX_TEXT_GUTTER);
        if (!IsMultiline() && valign == VAlign_None) valign = VAlign_Center;

        Float scale = 1.0f;
        Float hscale = 1.0f, vscale = 1.0f;
        if (tas == TAS_Shrink) {
            if (Float(textWidth) > maxTextRect.Width()) hscale = maxTextRect.Width() / Float(textWidth);
            if (Float(textHeight) > maxTextRect.Height()) vscale = maxTextRect.Height() / Float(textHeight);
            scale = std::gmin(vscale, hscale);
        } else if (tas == TAS_Fit) {
            hscale = maxTextRect.Width() / Float(textWidth);
            vscale = maxTextRect.Height() / Float(textHeight);
            scale = std::gmin(vscale, hscale);
        }
        if (scale != 1.0f) {
            // The text has to be readable
            int minLineH = LineBuffer.GetMinLineHeight();
            if (minLineH > 0) {
                Float fmlh = Float(minLineH);
                if (fmlh * scale < 120.0f) scale = 120.0f / fmlh;
            }
            TextWidth = UInt(Float(textWidth) * scale);
            TextHeight = UInt(Float(textHeight) * scale);
            LineBuffer.Scale(scale);
        }
    }

    if (!valignApplied && valign != VAlign_None && !IsAutoSizeY()) {
        GRectF maxTextRect = ViewRect;
        maxTextRect.Contract(GFX_TEXT_GUTTER);
        GRectF newTextRect = LineBuffer.GetVisibleRect();
        Float textHeight = Float(TextHeight);
        if (textHeight < maxTextRect.Height()) {
            switch (valign) {
            case VAlign_Center: newTextRect.Top = maxTextRect.Height() / 2 - textHeight / 2; break;
            case VAlign_Bottom: newTextRect.Top = maxTextRect.Bottom - textHeight; break;
            }
            LineBuffer.SetVisibleRect(newTextRect);
        } else {
            LineBuffer.SetVisibleRect(maxTextRect);
        }
    }

    UInt maxHScroll = GetMaxHScroll();
    if (GetHScrollOffset() > maxHScroll) SetHScrollOffset(maxHScroll);
    UInt maxVScroll = GetMaxVScroll();
    if (GetVScrollOffset() > maxVScroll) SetVScrollOffset(maxVScroll);
}

void GFxTextDocView::Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx, bool nextFrame, GFxLog *plog) {
    if (IsReformatReq()) Format(plog);
    GFxTextFieldParam param;
    param.LoadFromTextFilter(Filter);
    if (IsAAForReadability()) {
        param.TextParam.SetOptRead(true);
        param.ShadowParam.SetOptRead(true);
    }
    if (IsAutoFit()) {
        param.TextParam.SetAutoFit(true);
        param.ShadowParam.SetAutoFit(true);
    }
    LineBuffer.Display(context, mat, cx, nextFrame, param);
}

bool GFxTextDocView::SetHScrollOffset(UInt hscroll) {
    bool rv = false;
    if (hscroll <= GetMaxHScroll() || hscroll < LineBuffer.GetHScrollOffset()) {
        if (hscroll != LineBuffer.GetHScrollOffset()) {
            LineBuffer.SetHScrollOffset(hscroll);
            if (GetDocumentListener()) GetDocumentListener()->View_OnHScroll(*this, hscroll);
            rv = true;
        }
    }
    return rv;
}

bool GFxTextDocView::SetVScrollOffset(UInt vscroll) {
    bool rv = false;
    if (vscroll <= GetMaxVScroll()) {
        if (vscroll != LineBuffer.GetFirstVisibleLineIndex()) {
            LineBuffer.SetFirstVisibleLine(vscroll);
            if (GetDocumentListener()) GetDocumentListener()->View_OnVScroll(*this, vscroll);
            rv = true;
        }
    }
    return rv;
}

Float GFxTextDocView::GetTextWidth() {
    if (IsReformatReq()) {
        Format();
        ClearReformatReq();
    }
    return (TextWidth != 0) ? Float(TextWidth) : 0;
}

Float GFxTextDocView::GetTextHeight() {
    if (IsReformatReq()) {
        Format();
        ClearReformatReq();
    }
    return (TextHeight != 0) ? Float(TextHeight) : 0;
}

UInt GFxTextDocView::GetLinesCount() {
    if (IsReformatReq()) {
        Format();
        ClearReformatReq();
    }
    return LineBuffer.size();
}

UInt GFxTextDocView::GetMaxHScroll() {
    if (IsReformatReq()) {
        Format();
        ClearReformatReq();
    }
    int cursorWidth = HasEditorKit() ? 1200 : 0;
    UInt v = UInt(std::gmax(0.0f, GetTextWidth() - LineBuffer.GetVisibleRect().Width() + Float(cursorWidth)));
    return v;
}

UInt GFxTextDocView::GetMaxVScroll() {
    if (IsReformatReq()) {
        Format();
        ClearReformatReq();
    }
    if (!MaxVScroll.IsValid(FormatCounter)) {
        if (LineBuffer.size() == 0) {
            MaxVScroll.SetValue(0, FormatCounter);
        } else {
            UInt l = 0;
            GFxTextLineBuffer::Iterator linesIt = LineBuffer.Last();
            GFxTextLineBuffer::Line &lastLine = *linesIt;
            int lineH = int(lastLine.GetHeight() + lastLine.GetNonNegLeading());
            Float top = Float(lineH) + lastLine.GetOffsetY() - LineBuffer.GetVisibleRect().Bottom + LineBuffer.GetVisibleRect().Top;
            for (; !linesIt.IsFinished(); --linesIt, ++l) {
                GFxTextLineBuffer::Line &line = *linesIt;
                if (l > 0 && line.GetOffsetY() < top) break;
            }
            MaxVScroll.SetValue(LineBuffer.size() - l, FormatCounter);
        }
    }
    return MaxVScroll;
}

void GFxTextDocView::SetAutoSizeX() {
    if (!IsAutoSizeX()) {
        Flags |= Flags_AutoSizeX;
        SetCompleteReformatReq();
    }
}

void GFxTextDocView::SetAutoSizeY() {
    if (!IsAutoSizeY()) {
        Flags |= Flags_AutoSizeY;
        SetCompleteReformatReq();
    }
}

void GFxTextDocView::SetWordWrap() {
    if (!IsWordWrap()) {
        Flags |= Flags_WordWrap;
        SetCompleteReformatReq();
    }
}

void GFxTextDocView::ClearWordWrap() {
    if (IsWordWrap()) {
        Flags &= ~Flags_WordWrap;
        SetCompleteReformatReq();
    }
}

void GFxTextDocView::ForceReformat() {
    if (IsReformatReq()) {
        Format();
        ClearReformatReq();
    }
}

const GRectF &GFxTextDocView::GetViewRect() {
    ForceReformat();
    return ViewRect;
}

UPInt GFxTextDocView::GetCharIndexAtPoint(Float x, Float y) {
    ForceReformat();
    x -= LineBuffer.GetVisibleRect().Left - ViewRect.Left;
    y -= LineBuffer.GetVisibleRect().Top - ViewRect.Top;

    GFxTextLineBuffer::Iterator it = LineBuffer.FindLineAtYOffset(y + Float(LineBuffer.GetVScrollOffsetInTwips()));
    if (!it.IsFinished()) {
        GFxTextLineBuffer::Line &line = *it;
        Float lineOffX = line.GetOffsetX();
        if (x >= lineOffX && x <= lineOffX + Float(int(line.GetWidth()))) {
            // Character in the line
            Float xoffInLine = x - lineOffX;
            int xoffset = 0;
            GFxTextLineBuffer::GlyphIterator git = line.Begin();
            UInt i;
            for (i = 0; !git.IsFinished(); ++git) {
                GFxTextLineBuffer::GlyphEntry &ge = git.GetGlyph();
                xoffset += ge.GetAdvance();
                if (Float(xoffset) > xoffInLine) break;
                i += ge.GetLength();
            }
            return line.GetTextPos() + i;
        }
    }
    return GFC_MAX_UPINT;
}

UPInt GFxTextDocView::GetCursorPosInLine(UInt lineIndex, Float x) {
    if (lineIndex >= LineBuffer.size()) return GFC_MAX_UPINT;
    ForceReformat();
    return GetCursorPosInLineByOffset(lineIndex, x);
}

UPInt GFxTextDocView::GetCursorPosInLineByOffset(UInt lineIndex, Float relativeOffsetX) {
    if (lineIndex >= LineBuffer.size()) return GFC_MAX_UPINT;
    GFxTextLineBuffer::Line &line = LineBuffer[lineIndex];
    Float xoffInLine = relativeOffsetX - line.GetOffsetX() + Float(LineBuffer.GetHScrollOffset());
    int xoffset = 0;
    GFxTextLineBuffer::GlyphIterator git = line.Begin();
    UInt i;
    for (i = 0; !git.IsFinished(); ++git) {
        GFxTextLineBuffer::GlyphEntry &ge = git.GetGlyph();
        UInt advance = ge.GetAdvance();
        if (Float(xoffset + advance) > xoffInLine) {
            // The nearer side of the character
            if (xoffInLine - Float(xoffset) > Float(advance / 2)) i += ge.GetLength();
            break;
        }
        xoffset += advance;
        i += ge.GetLength();
    }
    return line.GetTextPos() + i;
}

UPInt GFxTextDocView::GetCursorPosAtPoint(Float x, Float y) {
    ForceReformat();
    x -= LineBuffer.GetVisibleRect().Left - ViewRect.Left;
    y -= LineBuffer.GetVisibleRect().Top - ViewRect.Top;

    GFxTextLineBuffer::Iterator it = LineBuffer.FindLineAtYOffset(y + Float(LineBuffer.GetVScrollOffsetInTwips()));
    if (it.IsFinished()) it = LineBuffer.Begin() + LineBuffer.size() - 1;
    if (!it.IsFinished()) return GetCursorPosInLineByOffset(it.GetIndex(), x);
    return (LineBuffer.size() == 0) ? 0 : GFC_MAX_UPINT;
}

bool GFxTextDocView::IsUrlAtPoint(Float x, Float y) {
    ForceReformat();
    x -= LineBuffer.GetVisibleRect().Left - ViewRect.Left;
    y -= LineBuffer.GetVisibleRect().Top - ViewRect.Top;

    GFxTextLineBuffer::Iterator it = LineBuffer.FindLineAtYOffset(y + Float(LineBuffer.GetVScrollOffsetInTwips()));
    bool rv = false;
    if (!it.IsFinished()) {
        GFxTextLineBuffer::Line &line = *it;
        Float lineOffX = line.GetOffsetX();
        if (x >= lineOffX && x <= lineOffX + Float(int(line.GetWidth()))) {
            Float xoffInLine = x - lineOffX + Float(LineBuffer.GetHScrollOffset());
            int xoffset = 0;
            GFxTextLineBuffer::GlyphIterator git = line.Begin();
            UInt i;
            for (i = 0; !git.IsFinished(); ++git) {
                GFxTextLineBuffer::GlyphEntry &ge = git.GetGlyph();
                UInt advance = ge.GetAdvance();
                if (Float(xoffset + advance) > xoffInLine) {
                    rv = ge.IsUrl();
                    break;
                }
                xoffset += advance;
                i += ge.GetLength();
            }
        }
    }
    return rv;
}

void GFxTextDocView::SetFontScaleFactor(Float factor) {
    if (factor == 1.0f) {
        ClearHasFontScaleFactor();
        FontScaleFactor = PixelsToTwips((UInt16)1);
    } else {
        SetHasFontScaleFactor();
        FontScaleFactor = UInt16(PixelsToTwips(factor));
    }
}

UInt GFxTextDocView::GetLineIndexAtPoint(Float x, Float y) {
    ForceReformat();
    GFxTextLineBuffer::Iterator it = LineBuffer.FindLineAtYOffset(y + Float(LineBuffer.GetVScrollOffsetInTwips()));
    if (!it.IsFinished()) return it.GetIndex();
    return ~0u;
}

UInt GFxTextDocView::GetLineIndexOfChar(UPInt indexOfChar) {
    ForceReformat();
    GFxTextLineBuffer::Iterator it = LineBuffer.FindLineByTextPos(indexOfChar);
    if (!it.IsFinished()) return it.GetIndex();
    return ~0u;
}

UPInt GFxTextDocView::GetLineOffset(UInt lineIndex) {
    ForceReformat();
    GFxTextLineBuffer::Iterator it = LineBuffer.Begin() + lineIndex;
    if (!it.IsFinished()) return it->GetTextPos();
    return GFC_MAX_UPINT;
}

UPInt GFxTextDocView::GetLineLength(UInt lineIndex) {
    ForceReformat();
    GFxTextLineBuffer::Iterator it = LineBuffer.Begin() + lineIndex;
    if (!it.IsFinished()) return it->GetTextLength();
    return GFC_MAX_UPINT;
}

const wchar_t *GFxTextDocView::GetLineText(UInt lineIndex, UPInt *plen) {
    if (plen == 0) return 0;
    ForceReformat();
    GFxTextLineBuffer::Iterator it = LineBuffer.Begin() + lineIndex;
    if (!it.IsFinished()) {
        UPInt textPos = it->GetTextPos();
        UPInt indexInPara = 0;
        GFxStyledText::ParagraphsIterator paraIter = pDocument->GetParagraphByIndex(textPos, &indexInPara);
        if (!paraIter.IsFinished()) {
            *plen = it->GetTextLength();
            return (*paraIter)->GetText() + indexInPara;
        }
    }
    return 0;
}

bool GFxTextDocView::GetLineMetrics(UInt lineIndex, LineMetrics *pmetrics) {
    if (pmetrics == 0) return false;
    ForceReformat();
    GFxTextLineBuffer::Iterator it = LineBuffer.Begin() + lineIndex;
    if (!it.IsFinished()) {
        GFxTextLineBuffer::Line &line = *it;
        pmetrics->Ascent = UInt(line.GetAscent());
        pmetrics->Descent = UInt(line.GetDescent());
        pmetrics->Width = line.GetWidth();
        pmetrics->Height = line.GetHeight();
        pmetrics->Leading = line.GetLeading();
        pmetrics->FirstCharXOff = int(line.GetOffsetX());
        return true;
    }
    return false;
}

bool GFxTextDocView::GetCharBoundaries(GRectF *pCharRect, UPInt indexOfChar) {
    if (!pCharRect || indexOfChar >= pDocument->GetLength()) return false;
    ForceReformat();
    GFxTextLineBuffer::Iterator it = LineBuffer.FindLineByTextPos(indexOfChar);
    bool rv = false;
    if (!it.IsFinished()) {
        GFxTextLineBuffer::Line &line = *it;
        UPInt indexInLine = indexOfChar - line.GetTextPos();
        GFxTextLineBuffer::GlyphIterator git = line.Begin();
        int advance = 0;
        for (UInt i = 0; !git.IsFinished(); ++git, ++i) {
            const GFxTextLineBuffer::GlyphEntry &glyph = git.GetGlyph();
            if (i == indexInLine) {
                if (glyph.IsNewLineChar()) break;
                rv = true;
                GFxFontResource *pfont = git.GetFont();
                Float scale = PixelsToTwips(glyph.GetFontSize()) / 1024.0f;
                pCharRect->Clear();
                pCharRect->Right += Float(glyph.GetAdvance());
                Float textHeight = scale * (pfont->GetAscent() + pfont->GetDescent());
                pCharRect->Top = GFX_TEXT_GUTTER;
                pCharRect->Bottom = GFX_TEXT_GUTTER + textHeight;
                *pCharRect += GPointF(GFX_TEXT_GUTTER + Float(advance), line.GetOffsetY());
                break;
            }
            advance += glyph.GetAdvance();
        }
    }
    return rv;
}

bool GFxTextDocView::GetExactCharBoundaries(GRectF *pCharRect, UPInt indexOfChar) {
    UPInt len = GetLength();
    if (!pCharRect || indexOfChar > len) return false;
    ForceReformat();
    if (indexOfChar == len) {
        // Behind the last character
        GFxTextLineBuffer::Iterator it = LineBuffer.FindLineByTextPos(indexOfChar);
        if (!it.IsFinished()) {
            GFxTextLineBuffer::Line &line = *it;
            pCharRect->Left = pCharRect->Top = 0;
            pCharRect->SetWidth(GFX_TEXT_GUTTER);
            pCharRect->SetHeight(Float(int(line.GetHeight())));
            *pCharRect += GPointF(GFX_TEXT_GUTTER + (line.GetOffsetX() + Float(int(line.GetWidth()))), GFX_TEXT_GUTTER + line.GetOffsetY());
        }
        return true;
    }

    GFxTextLineBuffer::Iterator it = LineBuffer.FindLineByTextPos(indexOfChar);
    bool rv = false;
    if (!it.IsFinished()) {
        GFxTextLineBuffer::Line &line = *it;
        UPInt indexInLine = indexOfChar - line.GetTextPos();
        GFxTextLineBuffer::GlyphIterator git = line.Begin();
        int advance = 0;
        for (UInt i = 0; !git.IsFinished(); ++git, ++i) {
            const GFxTextLineBuffer::GlyphEntry &glyph = git.GetGlyph();
            if (i == indexInLine) {
                rv = true;
                GFxFontResource *pfont = git.GetFont();
                Float scale = PixelsToTwips(glyph.GetFontSize()) / 1024.0f;
                pfont->GetGlyphBounds(glyph.GetIndex(), pCharRect);
                if (glyph.IsNewLineChar()) pCharRect->SetWidth(pCharRect->Width() / 2);
                Float textHeight = scale * (pfont->GetAscent() + pfont->GetDescent());
                pCharRect->Left *= scale;
                pCharRect->Right *= scale;
                pCharRect->Top = GFX_TEXT_GUTTER;
                pCharRect->Bottom = GFX_TEXT_GUTTER + textHeight;
                *pCharRect += GPointF(GFX_TEXT_GUTTER + Float(advance), line.GetOffsetY());
                break;
            }
            advance += glyph.GetAdvance();
        }
    }
    return rv;
}

UPInt GFxTextDocView::GetFirstCharInParagraph(UPInt indexOfChar) {
    UPInt indexInPara = GFC_MAX_UPINT;
    GFxStyledText::ParagraphsIterator paraIter = pDocument->GetParagraphByIndex(indexOfChar, &indexInPara);
    if (!paraIter.IsFinished()) return indexOfChar - indexInPara;
    return GFC_MAX_UPINT;
}

UInt GFxTextDocView::GetBottomVScroll() {
    ForceReformat();
    GFxTextLineBuffer::Iterator it = LineBuffer.BeginVisible(-Float(LineBuffer.GetVScrollOffsetInTwips()));
    UInt index = 0;
    while (it.IsVisible()) {
        index = it.GetIndex();
        ++it;
    }
    return index;
}

bool GFxTextDocView::SetBottomVScroll(UInt newBottomMostLine) {
    if (newBottomMostLine >= LineBuffer.size()) newBottomMostLine = LineBuffer.size() - 1;
    SPInt l = newBottomMostLine;
    GFxTextLineBuffer::Iterator linesIt = LineBuffer.Begin() + newBottomMostLine;
    if (!linesIt.IsFinished()) {
        GFxTextLineBuffer::Line &bottomLine = *linesIt;
        int lineH = int(bottomLine.GetHeight() + bottomLine.GetNonNegLeading());
        Float top = Float(lineH) + bottomLine.GetOffsetY() - LineBuffer.GetVisibleRect().Bottom + LineBuffer.GetVisibleRect().Top;
        UInt topMostLine = newBottomMostLine;
        for (; l >= 0 && !linesIt.IsFinished(); --l, --linesIt) {
            GFxTextLineBuffer::Line &line = *linesIt;
            if (line.GetOffsetY() < top) break;
            topMostLine = (UInt)l;
        }
        return SetVScrollOffset(topMostLine);
    }
    return false;
}

GFxTextEditorKit *GFxTextDocView::CreateEditorKit() {
    if (!pEditorKit) pEditorKit = *new GFxTextEditorKit(this);
    return pEditorKit;
}

GFxTextEditorKit *GFxTextDocView::GetEditorKit() { return pEditorKit; }

//////////////////////////////////
// GFxTextEditorKit

GFxTextEditorKit::GFxTextEditorKit(GFxTextDocView *pdocview)
    : pDocView(pdocview), Flags(0) {
    CursorTimer = 0;
    CursorPos = 0;
    CursorColor = GColor(0xFF000000);
    LastAdvanceTime = 0;
    LastHorizCursorPos = -1.0f;
    CursorRect->Clear();
}

GFxTextEditorKit::~GFxTextEditorKit() {}

void GFxTextEditorKit::SetCursorPos(UPInt pos) {
    if (pos != GFC_MAX_UPINT) {
        UPInt len = pDocView->GetLength();
        if (pos > len) pos = len;
        ResetBlink(true);
        if (pDocView->pImageSubstitutor) {
            // The cursor can not stand inside of a picture
            UPInt textPos;
            GFxTextLineBuffer::GlyphEntry *pge = GetGlyphEntryAtIndex(pos, &textPos);
            if (pge && pge->GetLength() != 1 && textPos != pos) {
                if (pos >= CursorPos) pos = textPos + pge->GetLength();
                else pos = textPos;
            }
        }
    }
    CursorPos = pos;
    CursorRect.Invalidate();
    LastHorizCursorPos = -1.0f;

    if (CursorPos != GFC_MAX_UPINT) {
        ScrollToCursor();

        // New text gets the format in front of the cursor
        const GFxTextParagraphFormat *pparaFmt = 0;
        const GFxTextFormat *ptextFmt = 0;
        GFxStyledText *pdoc = pDocView->GetStyledText();
        UPInt firstChar = pDocView->GetFirstCharInParagraph(CursorPos);
        if (firstChar != GFC_MAX_UPINT) {
            bool res;
            if (firstChar != CursorPos) res = pdoc->GetTextAndParagraphFormat(&ptextFmt, &pparaFmt, CursorPos - 1);
            else res = pdoc->GetTextAndParagraphFormat(&ptextFmt, &pparaFmt, CursorPos);
            if (res) {
                pDocView->SetDefaultParagraphFormat(pparaFmt);
                pDocView->SetDefaultTextFormat(ptextFmt);
            }
        }
    }
}

UPInt GFxTextEditorKit::GetCursorPos() const { return CursorPos; }

void GFxTextEditorKit::Advance(Float timer) {
    if (HasCursor()) {
        Float delta = timer - LastAdvanceTime;
        LastAdvanceTime = timer;
        if (CursorTimer + delta > 0.5) {
            if (!IsCursorTimerBlocked()) {
                if (IsCursorBlink()) ClearCursorBlink();
                else SetCursorBlink();
            }
            CursorTimer = 0;
            ClearCursorTimerBlocked();
        } else {
            CursorTimer += delta;
        }
    }
}

bool GFxTextEditorKit::CalcCursorRectPosInLineBuffer(UPInt charIndex, GPointF *ptopLeft, UInt *plineIndex, UInt *pglyphIndex) {
    pDocView->ForceReformat();
    UInt lineIndex = pDocView->GetLineIndexOfChar(charIndex);
    if (lineIndex != ~0u) {
        GFxTextLineBuffer::Line &line = pDocView->LineBuffer[lineIndex];
        UPInt posInLine = CursorPos - line.GetTextPos();
        int xoffset = 0;

        GFxTextLineBuffer::GlyphIterator git = line.Begin();
        UInt nGlyph = 0;
        // Glyphs without a character
        for (; !git.IsFinished(); ++nGlyph, ++git) {
            GFxTextLineBuffer::GlyphEntry &ge = git.GetGlyph();
            if (ge.GetLength() != 0 || ge.IsNewLineChar()) break;
            xoffset += ge.GetAdvance();
        }
        for (UInt i = 0; i < posInLine && !git.IsFinished(); ++nGlyph, ++git) {
            GFxTextLineBuffer::GlyphEntry &ge = git.GetGlyph();
            xoffset += ge.GetAdvance();
            i += ge.GetLength();
        }
        ptopLeft->x = Float(xoffset) + line.GetOffsetX();
        ptopLeft->y = line.GetOffsetY();
        if (plineIndex) *plineIndex = lineIndex;
        if (pglyphIndex) *pglyphIndex = nGlyph;
        return true;
    }
    return false;
}

bool GFxTextEditorKit::CalcCursorRectPosOnScreen(UPInt charIndex, GPointF *ptopLeft, UInt *plineIndex, UInt *pglyphIndex) {
    bool rv = CalcCursorRectPosInLineBuffer(charIndex, ptopLeft, plineIndex, pglyphIndex);
    if (rv) {
        ptopLeft->x -= Float(pDocView->LineBuffer.GetHScrollOffset());
        ptopLeft->y -= Float(pDocView->LineBuffer.GetVScrollOffsetInTwips());
        const GRectF &viewRect = pDocView->GetViewRect();
        *ptopLeft = pDocView->LineBuffer.BufferToView(viewRect, *ptopLeft);
        ptopLeft->x += viewRect.Left;
        ptopLeft->y += viewRect.Top;
    }
    return rv;
}

GFxTextLineBuffer::GlyphEntry *GFxTextEditorKit::GetGlyphEntryAtIndex(UPInt charIndex, UPInt *ptextPos) {
    UInt lineIndex = pDocView->GetLineIndexOfChar(charIndex);
    if (lineIndex != ~0u) {
        GFxTextLineBuffer::Line *pline = pDocView->LineBuffer.GetLine(lineIndex);
        if (!pline) return 0;
        UInt textPos = pline->GetTextPos();
        UPInt posInLine = charIndex - textPos;

        GFxTextLineBuffer::GlyphIterator git = pline->Begin();
        GFxTextLineBuffer::GlyphEntry *pge = 0;
        for (; !git.IsFinished(); ++git) {
            GFxTextLineBuffer::GlyphEntry &ge = git.GetGlyph();
            if (ge.GetLength() != 0 || ge.IsNewLineChar()) break;
        }
        UInt prevLen = 0;
        for (UInt i = 0; i <= posInLine; ++git) {
            textPos += prevLen;
            if (git.IsFinished()) break;
            pge = &git.GetGlyph();
            prevLen = pge->GetLength();
            i += prevLen;
        }
        if (ptextPos) *ptextPos = textPos;
        return pge;
    }
    return 0;
}

void GFxTextEditorKit::Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx) {
    GRenderer *prenderer = context.GetRenderer();
    if (IsCursorBlink() && !IsReadOnly()) {
        UInt lineIndex = ~0u;
        if (!CursorRect.IsValid(pDocView->FormatCounter)) {
            GRectF newCursorRect;
            GPointF topLeft;
            UInt glyphIndex;
            if (CalcCursorRectPosInLineBuffer(CursorPos, &topLeft, &lineIndex, &glyphIndex)) {
                GFxTextLineBuffer::Line &line = pDocView->LineBuffer[lineIndex];
                newCursorRect.SetRect(topLeft, GSizeF(0, Float(int(line.GetHeight()))));

                const GFxTextFormat *pdefFormat = pDocView->GetDefaultTextFormat();
                if (pdefFormat && pdefFormat->IsColorSet()) CursorColor = pdefFormat->GetColor();
            } else {
                // There are no lines, the default font gives the height
                GFxTextDocView::FindFontInfo findFontInfo;
                findFontInfo.pCurrentFormat = pDocView->GetDefaultTextFormat();
                GPtr<GFxFontHandle> pfontHandle = pDocView->FindFont(&findFontInfo);
                const GFxFontResource *pfont = pfontHandle->GetFont();
                if (findFontInfo.pCurrentFormat->IsColorSet()) CursorColor = findFontInfo.pCurrentFormat->GetColor();

                Float scale = PixelsToTwips(findFontInfo.pCurrentFormat->GetFontSize()) / 1024.0f;
                Float h = scale * (pfont->GetAscent() + pfont->GetDescent());
                newCursorRect.SetRect(GPointF(0, 0), GSizeF(0, h));
            }
            CursorRect.SetValue(newCursorRect, pDocView->FormatCounter);
        }

        GRectF actualCursorRect = *CursorRect;
        const GRectF &textRect = pDocView->GetTextRect();
        actualCursorRect -= GPointF(Float(pDocView->LineBuffer.GetHScrollOffset()), Float(pDocView->LineBuffer.GetVScrollOffsetInTwips()));
        actualCursorRect += textRect.TopLeft();
        if (actualCursorRect.Bottom > textRect.Bottom) {
            // The last visible line may be cut
            if (lineIndex == ~0u) lineIndex = pDocView->GetLineIndexOfChar(CursorPos);
            if (pDocView->LineBuffer.IsLineVisible(lineIndex)) actualCursorRect.Bottom = textRect.Bottom;
        }

        if (textRect.Contains(actualCursorRect)) {
            actualCursorRect.Right = actualCursorRect.Left + 20; // one pixel

            GMatrix2D m(mat);
            GRectF newRect;
            GFx_RecalculateRectToFit16Bit(m, actualCursorRect, &newRect);
            prenderer->SetMatrix(m);
            prenderer->SetCxform(cx);

            // The cursor is one pixel wide and stands on a pixel
            GMatrix2D mm(m);
            mm.Append(context.ViewportMatrix);
            GMatrix2D invmm(mm);
            invmm.Invert();
            GPointF p1 = mm.Transform(newRect.TopLeft());
            p1.x = floorf(p1.x + 0.5f);
            newRect.Left = invmm.Transform(p1).x;
            p1.x += 1.0f;
            p1 = invmm.Transform(p1);
            newRect.Right = p1.x;

            GColor transformedColor = cx.Transform(CursorColor);
            GPointF coords[4];
            coords[0] = newRect.TopLeft();
            coords[1] = newRect.TopRight();
            coords[2] = newRect.BottomLeft();
            coords[3] = newRect.BottomRight();

            struct VertexXY16i {
                SInt16 x, y;
            };
            VertexXY16i icoords[4];
            icoords[0].x = SInt16(floorf(coords[0].x + 0.5f));
            icoords[0].y = SInt16(coords[0].y);
            icoords[1].x = SInt16(floorf(coords[1].x + 0.5f));
            icoords[1].y = SInt16(coords[1].y);
            icoords[2].x = SInt16(floorf(coords[2].x + 0.5f));
            icoords[2].y = SInt16(coords[2].y);
            icoords[3].x = SInt16(floorf(coords[3].x + 0.5f));
            icoords[3].y = SInt16(coords[3].y);

            static const UInt16 indices[6] = { 0, 1, 2, 2, 1, 3 };

            prenderer->FillStyleColor(transformedColor);
            prenderer->SetVertexData(icoords, 4, GRenderer::Vertex_XY16i);
            prenderer->SetIndexData(indices, 6, GRenderer::Index_16);
            prenderer->DrawIndexedTriList(0, 0, 6, 0, 2);
            prenderer->SetVertexData(0, 0, GRenderer::Vertex_None);
            prenderer->SetIndexData(0, 0, GRenderer::Index_None);
        }
    }
}

void GFxTextEditorKit::ResetBlink(bool state, bool blocked) {
    if (!IsReadOnly()) {
        if (state) SetCursorBlink();
        else ClearCursorBlink();
    } else {
        ClearCursorBlink();
    }
    CursorTimer = 0;
    if (blocked) SetCursorTimerBlocked();
}

bool GFxTextEditorKit::ScrollToCursor() {
    GPointF topLeft;
    UInt lineIndex;
    bool rv = false;
    if (CalcCursorRectPosOnScreen(CursorPos, &topLeft, &lineIndex)) {
        const GRectF &textRect = pDocView->GetTextRect();
        GRectF newCursorRect(topLeft, GSizeF(PixelsToTwips(1.0f), Float(int(pDocView->LineBuffer[lineIndex].GetHeight()))));
        if (!textRect.Contains(newCursorRect)) {
            int hscroll = (int)pDocView->GetHScrollOffset();
            int prevHScroll = hscroll;
            if (topLeft.x > textRect.Right) {
                hscroll += int(topLeft.x - textRect.Right) + 1200;
            } else if (topLeft.x < textRect.Left) {
                hscroll -= int(textRect.Left - topLeft.x) + 1200;
                hscroll = std::gmax(0, hscroll);
            }
            if (!pDocView->IsWordWrap() || hscroll < prevHScroll) rv = pDocView->SetHScrollOffset((UInt)hscroll);

            if (lineIndex < pDocView->GetVScrollOffset()) {
                rv |= pDocView->SetVScrollOffset(lineIndex);
            } else if (lineIndex > pDocView->GetBottomVScroll()) {
                rv |= pDocView->SetBottomVScroll(lineIndex);
            }
        }
    }
    return rv;
}

void GFxTextEditorKit::OnMouseDown(Float x, Float y, int buttons) {
    if (buttons & 1) {
        const GRectF &viewRect = pDocView->GetViewRect();
        Float ax = x - viewRect.Left, ay = y - viewRect.Top;
        UPInt pos = pDocView->GetCursorPosAtPoint(ax, ay);
        if (pos != GFC_MAX_UPINT) {
            if (HasCursor()) SetCursorPos(pos);
        }
    }
}

bool GFxTextEditorKit::OnKeyDown(int keyCode, const GFxSpecialKeysState &specKeysState) {
    GFxTextDocView *pview = GetDocument();
    UPInt len = pview->GetStyledText()->GetLength();
    bool rv = false;
    UPInt newPos = CursorPos;
    if (pview->GetDocumentListener()) keyCode = pview->GetDocumentListener()->Editor_OnKey(*this, keyCode);

    bool needChangeNotify = false;
    Float lastHorizCursorPos = -1.0f;
    switch (keyCode) {
    case GFxKey::Left:
        if (newPos == GFC_MAX_UPINT) newPos = len;
        if (newPos > 0) --newPos;
        break;

    case GFxKey::Right:
        if (newPos == GFC_MAX_UPINT) newPos = len;
        else if (newPos < len) ++newPos;
        break;

    case GFxKey::Home:
        if (specKeysState.IsCtrlPressed()) {
            newPos = 0;
        } else {
            UInt lineIndex = pDocView->GetLineIndexOfChar(CursorPos);
            if (lineIndex != ~0u) newPos = pDocView->GetLineOffset(lineIndex);
        }
        break;

    case GFxKey::End:
        if (specKeysState.IsCtrlPressed()) {
            newPos = len;
        } else {
            UInt lineIndex = pDocView->GetLineIndexOfChar(CursorPos);
            if (lineIndex != ~0u) {
                newPos = pDocView->GetLineOffset(lineIndex);
                newPos += pDocView->GetLineLength(lineIndex);
            }
        }
        break;

    case GFxKey::PageUp: {
        GPointF topLeft;
        UInt lineIndex;
        if (specKeysState.IsCtrlPressed()) {
            lineIndex = pDocView->GetVScrollOffset();
            newPos = pDocView->GetLineOffset(lineIndex);
        } else if (CalcCursorRectPosOnScreen(CursorPos, &topLeft, &lineIndex)) {
            lastHorizCursorPos = LastHorizCursorPos;
            if (lastHorizCursorPos < 0) lastHorizCursorPos = topLeft.x;
            UInt numLinesOnScreen = pDocView->GetBottomVScroll() - pDocView->GetVScrollOffset() + 1;
            if (lineIndex < numLinesOnScreen) {
                newPos = 0;
            } else {
                lineIndex -= numLinesOnScreen;
                newPos = pDocView->GetCursorPosInLine(lineIndex, lastHorizCursorPos);
            }
        }
    } break;

    case GFxKey::PageDown: {
        GPointF topLeft;
        UInt lineIndex;
        if (specKeysState.IsCtrlPressed()) {
            lineIndex = pDocView->GetBottomVScroll();
            newPos = pDocView->GetLineOffset(lineIndex);
            newPos += pDocView->GetLineLength(lineIndex);
        } else if (CalcCursorRectPosOnScreen(CursorPos, &topLeft, &lineIndex)) {
            lastHorizCursorPos = LastHorizCursorPos;
            if (lastHorizCursorPos < 0) lastHorizCursorPos = topLeft.x;
            lineIndex += pDocView->GetBottomVScroll() - pDocView->GetVScrollOffset() + 1;
            if (lineIndex >= pDocView->GetLinesCount()) newPos = len;
            else newPos = pDocView->GetCursorPosInLine(lineIndex, lastHorizCursorPos);
        }
    } break;

    case GFxKey::Up: {
        GPointF topLeft;
        UInt lineIndex;
        if (CalcCursorRectPosOnScreen(CursorPos, &topLeft, &lineIndex)) {
            if (lineIndex > 0) {
                lastHorizCursorPos = LastHorizCursorPos;
                if (lastHorizCursorPos < 0) lastHorizCursorPos = topLeft.x;
                --lineIndex;
                newPos = pDocView->GetCursorPosInLine(lineIndex, lastHorizCursorPos);
            } else {
                newPos = 0;
            }
        }
    } break;

    case GFxKey::Down: {
        GPointF topLeft;
        UInt lineIndex;
        if (CalcCursorRectPosOnScreen(CursorPos, &topLeft, &lineIndex)) {
            if (lineIndex + 1 < pDocView->GetLinesCount()) {
                lastHorizCursorPos = LastHorizCursorPos;
                if (lastHorizCursorPos < 0) lastHorizCursorPos = topLeft.x;
                ++lineIndex;
                newPos = pDocView->GetCursorPosInLine(lineIndex, lastHorizCursorPos);
            } else {
                newPos = len;
            }
        }
    } break;

    case GFxKey::Backspace:
        if (!IsReadOnly()) {
            if (CursorPos > 0) {
                --newPos;
                GFxTextDocView::DeleteCharCommand cmd(newPos);
                pDocView->EditCommand(GFxTextDocView::Cmd_DeleteChar, &cmd);
                needChangeNotify = true;
            }
        }
        break;

    case GFxKey::Delete:
        if (!IsReadOnly()) {
            if (CursorPos < len) {
                GFxTextDocView::DeleteCharCommand cmd(newPos);
                pDocView->EditCommand(GFxTextDocView::Cmd_DeleteChar, &cmd);
                needChangeNotify = true;
            }
        }
        break;

    case GFxKey::Return:
        if (!IsReadOnly()) {
            if (pDocView->IsMultiline()) {
                GFxTextDocView::InsertCharCommand cmd(CursorPos, pDocView->GetStyledText()->NewLineChar());
                pDocView->EditCommand(GFxTextDocView::Cmd_InsertChar, &cmd);
                needChangeNotify = true;
                ++newPos;
            }
        }
        break;

    default: break;
    }

    if (CursorPos != newPos) {
        SetCursorPos(newPos);
        LastHorizCursorPos = lastHorizCursorPos;
        rv = true;
    }
    if (needChangeNotify) {
        if (pview->GetDocumentListener()) pview->GetDocumentListener()->Editor_OnChanged(*this);
    }
    return rv;
}

bool GFxTextEditorKit::OnChar(UPInt wcharCode) {
    if (wcharCode == 0) return false;
    GFxTextDocView *pview = GetDocument();
    bool rv = false;
    UPInt newPos = CursorPos;
    bool needChangeNotify = false;
    if (!IsReadOnly()) {
        wchar_t wc = wchar_t(wcharCode);
        if (wc > 31) {
            if (pview->GetDocumentListener()) wc = pview->GetDocumentListener()->Editor_OnCharacter(*this, wc);
            if (wc != 0) {
                GFxTextDocView::InsertCharCommand cmd(CursorPos, wc);
                pDocView->EditCommand(GFxTextDocView::Cmd_InsertChar, &cmd);
                needChangeNotify = true;
                ++newPos;
            }
        }
    }
    if (CursorPos != newPos) {
        SetCursorPos(newPos);
        rv = true;
    }
    if (needChangeNotify) {
        if (pview->GetDocumentListener()) pview->GetDocumentListener()->Editor_OnChanged(*this);
    }
    return rv;
}

void GFxTextEditorKit::OnDocumentChanged(UInt notifyMask) {
    if (notifyMask & (GFxTextDocView::ViewNotify_CompleteReformat | GFxTextDocView::ViewNotify_LengthChange)) {
        if (!IsReadOnly() || IsSelectable()) SetCursorPos(0);
    } else if (CursorPos > pDocView->GetLength()) {
        SetCursorPos(pDocView->GetLength());
    }
}
