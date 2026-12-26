// nw4hbm::ut: writing of text
#ifndef NW4HBM_TEXTWRITER_H
#define NW4HBM_TEXTWRITER_H

namespace nw4hbm {
namespace ut {

template <typename CharType> class TextWriterBase;

template <typename CharType> struct PrintContext {
    TextWriterBase<CharType> *writer;
    const CharType *str;
    f32 xOrigin;
    f32 yOrigin;
    u32 flags;
};

template <typename CharType> class TagProcessorBase {
public:
    enum Operation { OPERATION_DEFAULT, OPERATION_NO_CHAR_SPACE, OPERATION_CHAR_SPACE, OPERATION_NEXT_LINE, OPERATION_END_DRAW };
    TagProcessorBase();
    virtual ~TagProcessorBase();
    virtual Operation Process(u16 code, PrintContext<CharType> *context);
    virtual Operation CalcRect(Rect *pRect, u16 code, PrintContext<CharType> *context);
    void ProcessLinefeed(PrintContext<CharType> *context);
    void ProcessTab(PrintContext<CharType> *context);
};

inline int StrLen(const char *str) { return (int)strlen(str); }
inline int StrLen(const wchar_t *str) { return (int)wcslen(str); }

template <typename CharType> class TextWriterBase : public CharWriter {
public:
    enum { CONTEXT_NO_CHAR_SPACE = 1 };
    enum {
        ALIGN_H_MASK = 0x3, ALIGN_H_CENTER = 0x1, ALIGN_H_RIGHT = 0x2,
        ORIGIN_H_MASK = 0x30, ORIGIN_H_CENTER = 0x10, ORIGIN_H_RIGHT = 0x20,
        ORIGIN_V_MASK = 0x300, ORIGIN_V_CENTER = 0x100, ORIGIN_V_BOTTOM = 0x200, ORIGIN_V_BASELINE = 0x300
    };
    typedef const CharType *StreamType;
    typedef TagProcessorBase<CharType> TagProcessor;

    TextWriterBase();
    ~TextWriterBase();
    f32 GetLineHeight() const;
    void SetLineSpace(f32 space);
    void SetCharSpace(f32 space);
    f32 GetCharSpace() const;
    int GetTabWidth() const;
    void SetTagProcessor(TagProcessor *tagProcessor);
    TagProcessor &GetTagProcessor() const;
    f32 Print(StreamType str, int length);
    f32 Print(StreamType str);
    int CalcLineRectImpl(Rect *pRect, StreamType str, int length);
    void CalcStringRectImpl(Rect *pRect, StreamType str, int length);
    void CalcStringRect(Rect *pRect, StreamType str, int length) const;
    f32 PrintImpl(StreamType str, int length);
    f32 AdjustCursor(f32 *xOrigin, f32 *yOrigin, StreamType str, int length);
    f32 CalcLineWidth(StreamType str, int length);
    bool IsDrawFlagSet(u32 mask, u32 flag) const { return (mDrawFlag & mask) == flag; }
    void SetDrawFlag(u32 flag) { mDrawFlag = flag; }

    f32 mCharSpace;
    f32 mLineSpace;
    int mTabWidth;
    u32 mDrawFlag;
    TagProcessor *mTagProcessor;

    static TagProcessor mDefaultTagProcessor;
};

}  // namespace ut
}  // namespace nw4hbm

#endif
