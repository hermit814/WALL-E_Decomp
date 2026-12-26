#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"

namespace nw4hbm {
namespace ut {

template <typename CharType> TagProcessorBase<CharType> TextWriterBase<CharType>::mDefaultTagProcessor;

template <typename CharType>
TextWriterBase<CharType>::TextWriterBase()
    : mCharSpace(0), mLineSpace(0), mTabWidth(4), mDrawFlag(0), mTagProcessor(&mDefaultTagProcessor) {}

template <typename CharType> TextWriterBase<CharType>::~TextWriterBase() {}

template <typename CharType> f32 TextWriterBase<CharType>::GetLineHeight() const {
    const Font *font = GetFont();
    int linefeed = font != NULL ? font->GetLineFeed() : 0;
    return mLineSpace + linefeed * GetScaleV();
}

template <typename CharType> void TextWriterBase<CharType>::SetLineSpace(f32 space) { mLineSpace = space; }

template <typename CharType> void TextWriterBase<CharType>::SetCharSpace(f32 space) { mCharSpace = space; }

template <typename CharType> f32 TextWriterBase<CharType>::GetCharSpace() const { return mCharSpace; }

template <typename CharType> int TextWriterBase<CharType>::GetTabWidth() const { return mTabWidth; }

template <typename CharType> void TextWriterBase<CharType>::SetTagProcessor(TagProcessor *tagProcessor) { mTagProcessor = tagProcessor; }

template <typename CharType> TagProcessorBase<CharType> &TextWriterBase<CharType>::GetTagProcessor() const { return *mTagProcessor; }

template <typename CharType> f32 TextWriterBase<CharType>::Print(StreamType str, int length) {
    TextWriterBase<CharType> myCopy(*this);
    f32 width = myCopy.PrintImpl(str, length);
    SetCursor(myCopy.GetCursorX(), myCopy.GetCursorY());
    return width;
}

template <typename CharType> f32 TextWriterBase<CharType>::Print(StreamType str) { return Print(str, StrLen(str)); }

template <typename CharType> f32 TextWriterBase<CharType>::CalcLineWidth(StreamType str, int length) {
    Rect rect;
    TextWriterBase<CharType> myCopy(*this);
    myCopy.SetCursor(0, 0);
    myCopy.CalcLineRectImpl(&rect, str, length);
    return rect.GetWidth();
}

template <typename CharType> void TextWriterBase<CharType>::CalcStringRect(Rect *pRect, StreamType str, int length) const {
    TextWriterBase<CharType> myCopy(*this);
    myCopy.CalcStringRectImpl(pRect, str, length);
}

template <typename CharType> int TextWriterBase<CharType>::CalcLineRectImpl(Rect *pRect, StreamType str, int length) {
    PrintContext<CharType> context = {this, str, 0, 0, 0};
    const Font *font = GetFont();
    f32 x = 0;
    bool bCharSpace = false;
    CharStrmReader reader = font->GetCharStrmReader();

    pRect->left = 0;
    pRect->right = 0;
    pRect->top = Min(0.0f, GetLineHeight());
    pRect->bottom = Max(0.0f, GetLineHeight());

    reader.Set(str);
    for (u16 code = reader.Next(); (const CharType *)reader.GetCurrentPos() - str <= length; code = reader.Next()) {
        if (code < ' ') {
            Rect rect(x, 0, 0, 0);
            context.str = (const CharType *)reader.GetCurrentPos();
            context.flags = 0;
            context.flags |= bCharSpace ? 0 : CONTEXT_NO_CHAR_SPACE;
            SetCursorX(x);
            typename TagProcessor::Operation operation = mTagProcessor->CalcRect(&rect, code, &context);
            reader.Set(context.str);
            pRect->left = Min(pRect->left, rect.left);
            pRect->top = Min(pRect->top, rect.top);
            pRect->right = Max(pRect->right, rect.right);
            pRect->bottom = Max(pRect->bottom, rect.bottom);
            x = GetCursorX();
            if (operation == TagProcessor::OPERATION_END_DRAW) {
                return length;
            } else if (operation == TagProcessor::OPERATION_NO_CHAR_SPACE) {
                bCharSpace = false;
            } else if (operation == TagProcessor::OPERATION_CHAR_SPACE) {
                bCharSpace = true;
            } else if (operation == TagProcessor::OPERATION_NEXT_LINE) {
                break;
            }
        } else {
            if (bCharSpace) {
                x += GetCharSpace();
            }
            bCharSpace = true;
            if (IsWidthFixed()) {
                x += GetFixedWidth();
            } else {
                x += GetFont()->GetCharWidth(code) * GetScaleH();
            }
            pRect->left = Min(pRect->left, x);
            pRect->right = Max(pRect->right, x);
        }
    }
    return (const CharType *)reader.GetCurrentPos() - str;
}

template <typename CharType> void TextWriterBase<CharType>::CalcStringRectImpl(Rect *pRect, StreamType str, int length) {
    int remain = length;
    StreamType pos = str;
    pRect->left = 0;
    pRect->right = 0;
    pRect->top = 0;
    pRect->bottom = 0;
    SetCursor(0, 0);
    do {
        Rect rect;
        int read = CalcLineRectImpl(&rect, pos, remain);
        pos += read;
        remain -= read;
        pRect->left = Min(pRect->left, rect.left);
        pRect->top = Min(pRect->top, rect.top);
        pRect->right = Max(pRect->right, rect.right);
        pRect->bottom = Max(pRect->bottom, rect.bottom);
    } while (remain > 0);
}

template <typename CharType> f32 TextWriterBase<CharType>::PrintImpl(StreamType str, int length) {
    f32 xOrigin = GetCursorX();
    f32 yOrigin = GetCursorY();
    f32 xCursorAdj, yCursorAdj;
    f32 textWidth;
    f32 orgCursorX, orgCursorY;
    bool bCharSpace;
    orgCursorX = xOrigin;
    orgCursorY = yOrigin;
    bCharSpace = false;
    textWidth = AdjustCursor(&xOrigin, &yOrigin, str, length);
    xCursorAdj = orgCursorX - GetCursorX();
    yCursorAdj = orgCursorY - GetCursorY();
    PrintContext<CharType> context = {this, str, xOrigin, yOrigin, 0};
    CharStrmReader reader = GetFont()->GetCharStrmReader();
    reader.Set(str);
    for (u16 code = reader.Next(); (const CharType *)reader.GetCurrentPos() - str <= length; code = reader.Next()) {
        if (code < ' ') {
            context.str = (const CharType *)reader.GetCurrentPos();
            context.flags = 0;
            context.flags |= bCharSpace ? 0 : CONTEXT_NO_CHAR_SPACE;
            typename TagProcessor::Operation operation = mTagProcessor->Process(code, &context);
            if (operation == TagProcessor::OPERATION_NEXT_LINE) {
                if (IsDrawFlagSet(ALIGN_H_MASK, ALIGN_H_CENTER)) {
                    const int remain = length - (context.str - str);
                    const f32 width = CalcLineWidth(context.str, remain);
                    const f32 offset = (textWidth - width) / 2;
                    SetCursorX(context.xOrigin + offset);
                } else if (IsDrawFlagSet(ALIGN_H_MASK, ALIGN_H_RIGHT)) {
                    const int remain = length - (context.str - str);
                    const f32 width = CalcLineWidth(context.str, remain);
                    const f32 offset = textWidth - width;
                    SetCursorX(context.xOrigin + offset);
                } else {
                    const f32 width = GetCursorX() - context.xOrigin;
                    textWidth = Max(textWidth, width);
                    SetCursorX(context.xOrigin);
                }
                bCharSpace = false;
            } else if (operation == TagProcessor::OPERATION_NO_CHAR_SPACE) {
                bCharSpace = false;
            } else if (operation == TagProcessor::OPERATION_CHAR_SPACE) {
                bCharSpace = true;
            } else if (operation == TagProcessor::OPERATION_END_DRAW) {
                break;
            }
            reader.Set(context.str);
        } else {
            const f32 baseY = GetCursorY();
            if (bCharSpace) {
                MoveCursorX(mCharSpace);
            }
            bCharSpace = true;
            const Font *pFont = GetFont();
            const f32 adj = -pFont->GetBaselinePos() * GetScaleV();
            MoveCursorY(adj);
            CharWriter::Print(code);
            SetCursorY(baseY);
        }
    }
    if (IsDrawFlagSet(ORIGIN_V_MASK, ORIGIN_V_CENTER) || IsDrawFlagSet(ORIGIN_V_MASK, ORIGIN_V_BOTTOM)) {
        SetCursorY(orgCursorY);
    } else {
        MoveCursorY(yCursorAdj);
    }
    return textWidth;
}

template <typename CharType> f32 TextWriterBase<CharType>::AdjustCursor(f32 *xOrigin, f32 *yOrigin, StreamType str, int length) {
    f32 textWidth = 0;
    f32 textHeight = 0;
    if (!IsDrawFlagSet(ALIGN_H_MASK | ORIGIN_H_MASK | ORIGIN_V_MASK, ORIGIN_V_BASELINE) &&
        !IsDrawFlagSet(ALIGN_H_MASK | ORIGIN_H_MASK | ORIGIN_V_MASK, 0)) {
        Rect textRect;
        CalcStringRect(&textRect, str, length);
        textWidth = textRect.left + textRect.right;
        textHeight = textRect.top + textRect.bottom;
    }
    if (IsDrawFlagSet(ORIGIN_H_MASK, ORIGIN_H_CENTER)) {
        *xOrigin -= textWidth / 2;
    } else if (IsDrawFlagSet(ORIGIN_H_MASK, ORIGIN_H_RIGHT)) {
        *xOrigin -= textWidth;
    }
    if (IsDrawFlagSet(ORIGIN_V_MASK, ORIGIN_V_CENTER)) {
        *yOrigin -= textHeight / 2;
    } else if (IsDrawFlagSet(ORIGIN_V_MASK, ORIGIN_V_BOTTOM)) {
        *yOrigin -= textHeight;
    }
    if (IsDrawFlagSet(ALIGN_H_MASK, ALIGN_H_CENTER)) {
        const f32 width = CalcLineWidth(str, length);
        const f32 offset = (textWidth - width) / 2;
        SetCursorX(*xOrigin + offset);
    } else if (IsDrawFlagSet(ALIGN_H_MASK, ALIGN_H_RIGHT)) {
        const f32 width = CalcLineWidth(str, length);
        const f32 offset = textWidth - width;
        SetCursorX(*xOrigin + offset);
    } else {
        SetCursorX(*xOrigin);
    }
    if (IsDrawFlagSet(ORIGIN_V_MASK, ORIGIN_V_BASELINE)) {
        SetCursorY(*yOrigin);
    } else {
        SetCursorY(*yOrigin + GetFontAscent());
    }
    return textWidth;
}

template class TextWriterBase<char>;
template class TextWriterBase<wchar_t>;

}  // namespace ut
}  // namespace nw4hbm
