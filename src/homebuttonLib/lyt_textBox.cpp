#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

using namespace nw4hbm;
using namespace nw4hbm::lyt;

namespace {

template <typename T> inline T Clamp(T value, T min, T max) { return value < min ? min : (value > max ? max : value); }

ut::Color GetColor(const GXColorS10 &src) {
    GXColor dst;
    dst.r = (u8)Clamp<int>(src.r, 0, 255);
    dst.g = (u8)Clamp<int>(src.g, 0, 255);
    dst.b = (u8)Clamp<int>(src.b, 0, 255);
    dst.a = (u8)Clamp<int>(src.a, 0, 255);
    return dst;
}

template <typename CharType>
int CalcLineRectImpl(ut::Rect *pRect, ut::TextWriterBase<CharType> *pTextWriter, const CharType *str, int length, f32 maxWidth, bool *pbOver) {
    ut::PrintContext<CharType> context = {pTextWriter, str, 0, 0, 0};
    const ut::Font *font = pTextWriter->GetFont();
    f32 x = 0;
    bool bCharSpace = false;
    ut::CharStrmReader reader = font->GetCharStrmReader();
    const CharType *prevStrPos = static_cast<const CharType *>(reader.GetCurrentPos());

    pRect->left = 0;
    pRect->right = 0;
    pRect->top = ut::Min(0.0f, pTextWriter->GetLineHeight());
    pRect->bottom = ut::Max(0.0f, pTextWriter->GetLineHeight());
    *pbOver = false;

    reader.Set(str);
    ut::Rect prevRect(*pRect);
    for (u16 code = reader.Next(); static_cast<const CharType *>(reader.GetCurrentPos()) - str <= length;) {
        if (code < ' ') {
            ut::Rect rect(x, 0, 0, 0);
            context.str = static_cast<const CharType *>(reader.GetCurrentPos());
            context.flags = 0;
            context.flags |= bCharSpace ? 0 : 1;
            pTextWriter->SetCursorX(x);
            typename ut::TagProcessorBase<CharType>::Operation operation = pTextWriter->GetTagProcessor().CalcRect(&rect, code, &context);
            reader.Set(context.str);
            pRect->left = ut::Min(pRect->left, rect.left);
            pRect->top = ut::Min(pRect->top, rect.top);
            pRect->right = ut::Max(pRect->right, rect.right);
            pRect->bottom = ut::Max(pRect->bottom, rect.bottom);
            x = pTextWriter->GetCursorX();
            if (pRect->GetWidth() > maxWidth) {
                *pbOver = true;
                break;
            }
            if (operation == ut::TagProcessorBase<CharType>::OPERATION_END_DRAW) {
                return length;
            } else if (operation == ut::TagProcessorBase<CharType>::OPERATION_NO_CHAR_SPACE) {
                bCharSpace = false;
            } else if (operation == ut::TagProcessorBase<CharType>::OPERATION_CHAR_SPACE) {
                bCharSpace = true;
            } else if (operation == ut::TagProcessorBase<CharType>::OPERATION_NEXT_LINE) {
                break;
            }
        } else {
            if (bCharSpace) {
                x += pTextWriter->GetCharSpace();
            }
            bCharSpace = true;
            if (pTextWriter->IsWidthFixed()) {
                x += pTextWriter->GetFixedWidth();
            } else {
                x += pTextWriter->GetFont()->GetCharWidth(code) * pTextWriter->GetScaleH();
            }
            pRect->left = ut::Min(pRect->left, x);
            pRect->right = ut::Max(pRect->right, x);
            if (pRect->GetWidth() > maxWidth) {
                *pbOver = true;
                break;
            }
        }
        prevStrPos = static_cast<const CharType *>(reader.GetCurrentPos());
        code = reader.Next();
        prevRect = *pRect;
    }
    if (*pbOver && prevStrPos) {
        *pRect = prevRect;
        return prevStrPos - str;
    } else {
        return static_cast<const CharType *>(reader.GetCurrentPos()) - str;
    }
}

template <typename CharType>
int CalcLineStrNum(f32 *pWidth, ut::TextWriterBase<CharType> *pTextWriter, const CharType *str, int length, f32 maxWidth, bool *pbOver) {
    ut::Rect rect;
    ut::TextWriterBase<CharType> myCopy(*pTextWriter);
    myCopy.SetCursor(0, 0);
    int ret = CalcLineRectImpl(&rect, &myCopy, str, length, maxWidth, pbOver);
    *pWidth = rect.GetWidth();
    return ret;
}

template <typename CharType>
void CalcStringRectImpl(ut::Rect *pRect, ut::TextWriterBase<CharType> *pTextWriter, const CharType *str, int length, f32 maxWidth) {
    int remain = length;
    const CharType *pos = str;
    pRect->left = 0;
    pRect->right = 0;
    pRect->top = 0;
    pRect->bottom = 0;
    pTextWriter->SetCursor(0, 0);
    do {
        ut::Rect rect;
        bool bOver;
        int read = CalcLineRectImpl(&rect, pTextWriter, pos, remain, maxWidth, &bOver);
        if (bOver) {
            CalcLineRectImpl(&rect, pTextWriter, L"\n", 1, maxWidth, &bOver);
        }
        pos += read;
        remain -= read;
        pRect->left = ut::Min(pRect->left, rect.left);
        pRect->top = ut::Min(pRect->top, rect.top);
        pRect->right = ut::Max(pRect->right, rect.right);
        pRect->bottom = ut::Max(pRect->bottom, rect.bottom);
    } while (remain > 0);
}

template <typename CharType>
void CalcStringRect(ut::Rect *pRect, const ut::TextWriterBase<CharType> &textWriter, const CharType *str, int length, f32 maxWidth) {
    ut::TextWriterBase<CharType> myCopy(textWriter);
    CalcStringRectImpl(pRect, &myCopy, str, length, maxWidth);
}

}  // namespace

namespace nw4hbm {
namespace lyt {

const ut::detail::RuntimeTypeInfo TextBox::typeInfo(&Pane::typeInfo);

TextBox::TextBox(const res::TextBox *pBlock, const ResBlockSet &resBlockSet) : Pane(pBlock) {
    u16 allocStrBufLen = (u16)(pBlock->textBufBytes / sizeof(wchar_t));
    if (allocStrBufLen > 0) {
        allocStrBufLen -= 1;
    }
    Init(allocStrBufLen);
    if (pBlock->textStrBytes >= sizeof(wchar_t) && mTextBuf) {
        const wchar_t *pBlockText = detail::ConvertOffsToPtr<wchar_t>(pBlock, pBlock->textStrOffset);
        const u16 resStrLen = (u16)(pBlock->textStrBytes / sizeof(wchar_t) - 1);
        SetString(pBlockText, 0, resStrLen);
    }
    for (int i = 0; i < TEXTCOLOR_MAX; ++i) {
        mTextColors[i] = pBlock->textCols[i];
    }
    mFontSize = pBlock->fontSize;
    mTextPosition = pBlock->textPosition;
    mCharSpace = pBlock->charSpace;
    mLineSpace = pBlock->lineSpace;
    const res::Font *fonts = detail::ConvertOffsToPtr<res::Font>(resBlockSet.pFontList, sizeof(*resBlockSet.pFontList));
    const char *fontName = detail::ConvertOffsToPtr<char>(fonts, fonts[pBlock->fontIdx].nameStrOffset);
    ut::Font *pFont = resBlockSet.pResAccessor->GetFont(fontName);
    if (pFont) {
        mpFont = pFont;
    } else {
        void *fontRes = resBlockSet.pResAccessor->GetResource('font', fontName, NULL);
        if (fontRes) {
            void *pMemFont = Layout::AllocMemory(sizeof(ut::ResFont));
            if (pMemFont) {
                ut::ResFont *pResFont = new (pMemFont) ut::ResFont();
                pResFont->SetResource(fontRes);
                mpFont = pResFont;
                mBits.allocFont = true;
            }
        }
    }
    void *pMemMaterial = Layout::AllocMemory(sizeof(Material));
    if (pMemMaterial) {
        const u32 *matOffsTbl = detail::ConvertOffsToPtr<u32>(resBlockSet.pMaterialList, sizeof(*resBlockSet.pMaterialList));
        const res::Material *pResMaterial = detail::ConvertOffsToPtr<res::Material>(resBlockSet.pMaterialList, matOffsTbl[pBlock->materialIdx]);
        mpMaterial = new (pMemMaterial) Material(pResMaterial, resBlockSet);
    }
}

void TextBox::Init(u16 allocStrLen) {
    mTextBuf = NULL;
    mTextBufBytes = 0;
    mTextLen = 0;
    mpFont = NULL;
    mFontSize = Size(0, 0);
    mLineSpace = 0;
    mCharSpace = 0;
    mpTagProcessor = NULL;
    SetTextPositionH(1);
    SetTextPositionV(1);
    memset(&mBits, 0, sizeof(mBits));
    if (allocStrLen > 0) {
        AllocStringBuffer(allocStrLen);
    }
}

TextBox::~TextBox() {
    SetFont(NULL);
    if (mpMaterial && !mpMaterial->IsUserAllocated()) {
        mpMaterial->~Material();
        Layout::FreeMemory(mpMaterial);
        mpMaterial = NULL;
    }
    FreeStringBuffer();
}

u16 TextBox::GetStringBufferLength() const {
    if (mTextBufBytes == 0) {
        return 0;
    }
    return (u16)(mTextBufBytes / sizeof(wchar_t) - 1);
}

ut::Color TextBox::GetVtxColor(u32 idx) const { return GetTextColor(idx / 2); }

ut::Color TextBox::GetTextColor(u32 type) const { return mTextColors[type]; }

void TextBox::SetVtxColor(u32 idx, ut::Color value) { SetTextColor(idx / 2, value); }

void TextBox::SetTextColor(u32 type, ut::Color value) { mTextColors[type] = value; }

u8 TextBox::GetVtxColorElement(u32 idx) const { return reinterpret_cast<const u8 *>(&mTextColors[idx / 8])[idx % 4]; }

void TextBox::SetVtxColorElement(u32 idx, u8 value) { reinterpret_cast<u8 *>(&mTextColors[idx / 8])[idx % 4] = value; }

void TextBox::DrawSelf(const DrawInfo &drawInfo) {
    if (mTextBuf == NULL || mpFont == NULL || mpMaterial == NULL) {
        return;
    }
    LoadMtx(drawInfo);
    ut::TextWriterBase<wchar_t> writer;
    writer.SetFont(*mpFont);
    writer.SetFontSize(mFontSize.width, mFontSize.height);
    writer.SetLineSpace(mLineSpace);
    writer.SetCharSpace(mCharSpace);
    const ut::Color topCol = detail::MultipleAlpha(mTextColors[TEXTCOLOR_TOP], mGlbAlpha);
    const ut::Color btmCol = detail::MultipleAlpha(mTextColors[TEXTCOLOR_BOTTOM], mGlbAlpha);
    writer.SetGradationMode(topCol != btmCol ? ut::CharWriter::GRADMODE_V : ut::CharWriter::GRADMODE_NONE);
    writer.SetTextColor(topCol, btmCol);
    const ut::Color minCol = GetColor(mpMaterial->GetTevColor(0));
    const ut::Color maxCol = GetColor(mpMaterial->GetTevColor(1));
    writer.SetColorMapping(minCol, maxCol);
    if (mpTagProcessor) {
        writer.SetTagProcessor(mpTagProcessor);
    }
    writer.SetupGX();
    ut::Rect textRect = GetTextDrawRect(&writer);
    f32 textMagH = GetTextMagH();
    const f32 textWidth = textRect.GetWidth();
    const wchar_t *str = mTextBuf;
    writer.SetCursor(textRect.left, textRect.top);
    for (int strLen = mTextLen; strLen > 0;) {
        f32 lineWidth;
        bool bOver;
        int lineStrNum = CalcLineStrNum<wchar_t>(&lineWidth, &writer, str, strLen, mSize.width, &bOver);
        writer.SetCursorX(textRect.left + (textWidth - lineWidth) * textMagH);
        writer.Print(str, lineStrNum);
        if (bOver) {
            writer.Print(L"\n");
        }
        str += lineStrNum;
        strLen -= lineStrNum;
    }
}

void TextBox::AllocStringBuffer(u16 len) {
    if (len == 0) {
        return;
    }
    len += 1;
    u16 allocBytes = (u16)(len * sizeof(wchar_t));
    if (allocBytes <= mTextBufBytes) {
        return;
    }
    FreeStringBuffer();
    mTextBuf = static_cast<wchar_t *>(Layout::AllocMemory(allocBytes));
    if (mTextBuf) {
        mTextBufBytes = allocBytes;
    }
}

void TextBox::FreeStringBuffer() {
    if (mTextBuf) {
        Layout::FreeMemory(mTextBuf);
        mTextBuf = NULL;
        mTextBufBytes = 0;
    }
}

u16 TextBox::SetString(const wchar_t *str, u16 dstIdx) { return SetString(str, dstIdx, (u16)wcslen(str)); }

u16 TextBox::SetString(const wchar_t *str, u16 dstIdx, u16 strLen) {
    if (mTextBuf == NULL) {
        return 0;
    }
    const u16 bufLen = GetStringBufferLength();
    if (dstIdx >= bufLen) {
        return 0;
    }
    const u16 cpLen = ut::Min(strLen, (u16)(bufLen - dstIdx));
    memcpy(mTextBuf + dstIdx, str, cpLen * sizeof(wchar_t));
    mTextLen = (u16)(dstIdx + cpLen);
    mTextBuf[mTextLen] = 0;
    return cpLen;
}

void TextBox::SetFont(const ut::Font *pFont) {
    if (mBits.allocFont) {
        mpFont->~Font();
        Layout::FreeMemory(const_cast<ut::Font *>(mpFont));
        mBits.allocFont = false;
    }
    mpFont = pFont;
    if (mpFont) {
        SetFontSize(Size(mpFont->GetWidth(), mpFont->GetHeight()));
    } else {
        SetFontSize(Size(0, 0));
    }
}

ut::Rect TextBox::GetTextDrawRect(ut::TextWriterBase<wchar_t> *pWriter) const {
    NW4HBM_ASSERT(mTextBuf != NULL);
    NW4HBM_ASSERT(mpFont != NULL);
    NW4HBM_ASSERT(pWriter != NULL);
    NW4HBM_ASSERT(mTextBufBytes != 0);
    NW4HBM_ASSERT(mSize.width >= 0);
    NW4HBM_ASSERT(mSize.height >= 0);
    NW4HBM_ASSERT(mTextLen <= mTextBufBytes / sizeof(wchar_t));
    NW4HBM_ASSERT(mpMaterial != NULL);
    NW4HBM_ASSERT(mFontSize.width >= 0);
    NW4HBM_ASSERT(mFontSize.height >= 0);
    ut::Rect textRect;
    pWriter->SetCursor(0, 0);
    CalcStringRect(&textRect, *pWriter, mTextBuf, mTextLen, mSize.width);
    math::VEC2 basePt = GetVtxPos();
    textRect.MoveTo(basePt.x + (mSize.width - textRect.GetWidth()) * GetTextMagH(), basePt.y + (mSize.height - textRect.GetHeight()) * GetTextMagV());
    return textRect;
}

f32 TextBox::GetTextMagH() const {
    f32 ret = 0;
    switch (GetTextPositionH()) {
    case 0:
    default: ret = 0; break;
    case 1: ret = 0.5f; break;
    case 2: ret = 1.0f; break;
    }
    return ret;
}

f32 TextBox::GetTextMagV() const {
    f32 ret = 0;
    switch (GetTextPositionV()) {
    case 0:
    default: ret = 0; break;
    case 1: ret = 0.5f; break;
    case 2: ret = 1.0f; break;
    }
    return ret;
}

u8 TextBox::GetTextPositionH() const { return (u8)detail::GetHorizontalPosition(mTextPosition); }

u8 TextBox::GetTextPositionV() const { return (u8)detail::GetVerticalPosition(mTextPosition); }

void TextBox::SetTextPositionH(u8 pos) { mTextPosition = (u8)(GetTextPositionV() * 3 + pos); }

void TextBox::SetTextPositionV(u8 pos) { mTextPosition = (u8)(pos * 3 + GetTextPositionH()); }

}  // namespace lyt
}  // namespace nw4hbm
