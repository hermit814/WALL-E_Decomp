#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"

namespace nw4hbm {
namespace ut {

template <typename CharType> TagProcessorBase<CharType>::TagProcessorBase() {}

template <typename CharType> TagProcessorBase<CharType>::~TagProcessorBase() {}

template <typename CharType>
typename TagProcessorBase<CharType>::Operation TagProcessorBase<CharType>::Process(u16 code, PrintContext<CharType> *context) {
    switch (code) {
    case '\n': ProcessLinefeed(context); return OPERATION_NEXT_LINE;
    case '\t': ProcessTab(context); return OPERATION_NO_CHAR_SPACE;
    default: return OPERATION_DEFAULT;
    }
}

template <typename CharType>
typename TagProcessorBase<CharType>::Operation TagProcessorBase<CharType>::CalcRect(Rect *pRect, u16 code, PrintContext<CharType> *context) {
    switch (code) {
    case '\n': {
        TextWriterBase<CharType> &writer = *context->writer;
        pRect->right = writer.GetCursorX();
        pRect->top = writer.GetCursorY();
        ProcessLinefeed(context);
        pRect->left = writer.GetCursorX();
        pRect->bottom = writer.GetCursorY() + context->writer->GetFontHeight();
        pRect->Normalize();
        return OPERATION_NEXT_LINE;
    }
    case '\t': {
        TextWriterBase<CharType> &writer = *context->writer;
        pRect->left = writer.GetCursorX();
        ProcessTab(context);
        pRect->right = writer.GetCursorX();
        pRect->top = writer.GetCursorY();
        pRect->bottom = pRect->top + writer.GetFontHeight();
        pRect->Normalize();
        return OPERATION_NO_CHAR_SPACE;
    }
    default: return OPERATION_DEFAULT;
    }
}

template <typename CharType> void TagProcessorBase<CharType>::ProcessLinefeed(PrintContext<CharType> *context) {
    TextWriterBase<CharType> &writer = *context->writer;
    const f32 x = context->xOrigin;
    const f32 y = writer.GetCursorY() + writer.GetLineHeight();
    writer.SetCursor(x, y);
}

template <typename CharType> void TagProcessorBase<CharType>::ProcessTab(PrintContext<CharType> *context) {
    TextWriterBase<CharType> &writer = *context->writer;
    const int tabWidth = writer.GetTabWidth();
    if (tabWidth > 0) {
        const f32 aCharWidth = writer.IsWidthFixed() ? writer.GetFixedWidth() : writer.GetFontWidth();
        const f32 dx = writer.GetCursorX() - context->xOrigin;
        const f32 tabPixel = tabWidth * aCharWidth;
        const int numTab = (int)(dx / tabPixel) + 1;
        const f32 x = context->xOrigin + tabPixel * numTab;
        writer.SetCursorX(x);
    }
}

template class TagProcessorBase<char>;
template class TagProcessorBase<wchar_t>;

}  // namespace ut
}  // namespace nw4hbm
