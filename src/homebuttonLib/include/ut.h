// nw4hbm::math, nw4hbm::ut: vectors, lists, resources, fonts
#ifndef NW4HBM_UT_H
#define NW4HBM_UT_H

namespace nw4hbm {
namespace math {

struct _VEC2 { f32 x, y; };

struct VEC2 : public _VEC2 {
    VEC2() {}
    VEC2(f32 fx, f32 fy) { x = fx; y = fy; }
    operator f32 *() { return &x; }
    operator const f32 *() const { return &x; }
};

struct VEC3 : public Vec {
    VEC3() {}
    VEC3(f32 fx, f32 fy, f32 fz) { x = fx; y = fy; z = fz; }
};

inline f32 FSelect(register f32 cond, register f32 ifPos, register f32 ifNeg) {
    register f32 ret;
    asm { fsel ret, cond, ifPos, ifNeg }
    return ret;
}

}  // namespace math

namespace ut {

template <typename T> inline T Max(T a, T b) { return (a < b) ? b : a; }
template <typename T> inline T Min(T a, T b) { return (a > b) ? b : a; }
template <typename T> inline T Abs(T a) { return a < 0 ? -a : a; }
template <typename T> inline T BitExtract(T bits, int pos, int len) { T mask = T((1 << len) - 1); return T((bits >> pos) & mask); }

inline u32 GetIntPtr(const void *p) { return reinterpret_cast<u32>(p); }
template <typename T> inline const void *AddOffsetToPtr(const void *p, T offset) { return reinterpret_cast<const void *>(GetIntPtr(p) + offset); }
template <typename T> inline void *AddOffsetToPtr(void *p, T offset) { return reinterpret_cast<void *>(GetIntPtr(p) + offset); }

struct Color : public GXColor {
    Color() { *this = 0xFFFFFFFF; }
    Color(u32 color) { *this = color; }
    Color(int red, int green, int blue, int alpha) { Set(red, green, blue, alpha); }
    Color(const GXColor &color) { *this = color; }
    ~Color() {}
    void Set(int red, int green, int blue, int alpha) { r = (u8)red; g = (u8)green; b = (u8)blue; a = (u8)alpha; }
    Color &operator=(u32 color) { ToU32ref() = color; return *this; }
    Color &operator=(const GXColor &color) { return *this = *(const u32 *)&color; }
    operator u32() const { return ToU32ref(); }
    u32 &ToU32ref() { return *reinterpret_cast<u32 *>(this); }
    const u32 &ToU32ref() const { return *reinterpret_cast<const u32 *>(this); }
};

struct Rect {
    f32 left, top, right, bottom;
    Rect() : left(0), top(0), right(0), bottom(0) {}
    Rect(f32 fLeft, f32 fTop, f32 fRight, f32 fBottom) : left(fLeft), top(fTop), right(fRight), bottom(fBottom) {}
    f32 GetWidth() const { return right - left; }
    f32 GetHeight() const { return bottom - top; }
    void SetWidth(f32 w) { right = left + w; }
    void SetHeight(f32 h) { bottom = top + h; }
    void MoveTo(f32 x, f32 y) { right = x + GetWidth(); left = x; bottom = y + GetHeight(); top = y; }
    void Normalize() {
        f32 l = left, t = top, r = right, b = bottom;
        left = math::FSelect(r - l, l, r);
        right = math::FSelect(r - l, r, l);
        top = math::FSelect(b - t, t, b);
        bottom = math::FSelect(b - t, b, t);
    }
};

struct Link { void *prevObject; void *nextObject; };
struct List { void *headObject; void *tailObject; u16 numObjects; u16 offset; };
void List_Init(List *list, u16 offset);
void List_Append(List *list, void *object);
void List_Remove(List *list, void *object);
void *List_GetNext(const List *list, const void *object);
void *List_GetNth(const List *list, u16 index);
inline u16 List_GetSize(const List *list) { NW4HBM_ASSERT(list); return list->numObjects; }

class NonCopyable {
protected:
    NonCopyable() {}
    ~NonCopyable() {}

private:
    NonCopyable(const NonCopyable &);
    const NonCopyable &operator=(const NonCopyable &);
};

class LinkListNode : private NonCopyable {
public:
    LinkListNode() : mNext(0), mPrev(0) {}
    LinkListNode *GetNext() const { return mNext; }
    LinkListNode *GetPrev() const { return mPrev; }
    LinkListNode *mNext;
    LinkListNode *mPrev;
};

namespace detail {
class LinkListImpl : private NonCopyable {
public:
    class Iterator {
    public:
        Iterator() : mPointer(0) {}
        explicit Iterator(LinkListNode *p) : mPointer(p) {}
        Iterator &operator++() { mPointer = mPointer->GetNext(); return *this; }
        Iterator &operator--() { mPointer = mPointer->GetPrev(); return *this; }
        LinkListNode *operator->() const { return mPointer; }
        LinkListNode &operator*() const { return *mPointer; }
        friend bool operator==(Iterator a, Iterator b) { return a.mPointer == b.mPointer; }
        friend bool operator!=(Iterator a, Iterator b) { return !(a == b); }
        LinkListNode *mPointer;
    };
    LinkListImpl() { Initialize_(); }
    ~LinkListImpl();
    Iterator GetBeginIter() { return Iterator(mNode.GetNext()); }
    Iterator GetEndIter() { return Iterator(&mNode); }
    Iterator Insert(Iterator it, LinkListNode *p);
    Iterator Erase(Iterator it);
    Iterator Erase(LinkListNode *p);
    Iterator Erase(Iterator first, Iterator last);
    void Clear();
    bool IsEmpty() const { return mSize == 0; }
    u32 GetSize() const { return mSize; }
    void Initialize_() { mSize = 0; mNode.mNext = &mNode; mNode.mPrev = &mNode; }
    u32 mSize;
    LinkListNode mNode;
};
}  // namespace detail

template <typename T, int ofs> class LinkList : private detail::LinkListImpl {
public:
    class Iterator {
    public:
        Iterator() {}
        explicit Iterator(detail::LinkListImpl::Iterator it) : mIterator(it) {}
        Iterator &operator++() { ++mIterator; return *this; }
        Iterator &operator--() { --mIterator; return *this; }
        Iterator operator++(int) { Iterator it(*this); ++*this; return it; }
        T &operator*() const { return *GetPointerFromNode(&*mIterator); }
        T *operator->() const { return GetPointerFromNode(&*mIterator); }
        friend bool operator==(Iterator a, Iterator b) { return a.mIterator == b.mIterator; }
        friend bool operator!=(Iterator a, Iterator b) { return !(a == b); }
        detail::LinkListImpl::Iterator mIterator;
    };
    LinkList() {}
    Iterator GetBeginIter() { return Iterator(LinkListImpl::GetBeginIter()); }
    Iterator GetEndIter() { return Iterator(LinkListImpl::GetEndIter()); }
    Iterator Insert(Iterator it, T *p) { return Iterator(LinkListImpl::Insert(it.mIterator, GetNodeFromPointer(p))); }
    void PushBack(T *p) { Insert(GetEndIter(), p); }
    void PushFront(T *p) { Insert(GetBeginIter(), p); }
    Iterator Erase(Iterator it) { return Iterator(LinkListImpl::Erase(it.mIterator)); }
    Iterator Erase(T *p) { return Iterator(LinkListImpl::Erase(GetNodeFromPointer(p))); }
    bool IsEmpty() const { return LinkListImpl::IsEmpty(); }
    u32 GetSize() const { return LinkListImpl::GetSize(); }
    static LinkListNode *GetNodeFromPointer(T *p) { return reinterpret_cast<LinkListNode *>(reinterpret_cast<char *>(p) + ofs); }
    static T *GetPointerFromNode(LinkListNode *p) { return reinterpret_cast<T *>(reinterpret_cast<char *>(p) - ofs); }
};

struct BinaryFileHeader { u32 signature; u16 byteOrder; u16 version; u32 fileSize; u16 headerSize; u16 dataBlocks; };
struct BinaryBlockHeader { u32 kind; u32 size; };
bool IsValidBinaryFile(const BinaryFileHeader *header, u32 signature, u16 version, u16 minBlocks);

enum FontEncoding { FONT_ENCODE_UTF8, FONT_ENCODE_UTF16, FONT_ENCODE_SJIS, FONT_ENCODE_CP1252 };

struct CharWidths { s8 left; u8 glyphWidth; s8 charWidth; };

struct Glyph {
    void *pTexture;
    CharWidths widths;
    u8 height;
    int texFormat;
    u16 texWidth;
    u16 texHeight;
    u16 cellX;
    u16 cellY;
};

struct FontTextureGlyph {
    u8 cellWidth, cellHeight;
    s8 baselinePos;
    u8 maxCharWidth;
    u32 sheetSize;
    u16 sheetNum, sheetFormat, sheetRow, sheetLine, sheetWidth, sheetHeight;
    u8 *sheetImage;
};
struct FontWidth { u16 indexBegin, indexEnd; FontWidth *pNext; CharWidths widthTable[2]; };
struct FontCodeMap { u16 ccodeBegin, ccodeEnd, mappingMethod, reserved; FontCodeMap *pNext; u16 mapInfo[2]; };
struct FontInformation {
    u8 fontType;
    s8 linefeed;
    u16 alterCharIndex;
    CharWidths defaultWidth;
    u8 encoding;
    FontTextureGlyph *pGlyph;
    FontWidth *pWidth;
    FontCodeMap *pMap;
    u8 height, width, ascent;
};

class CharStrmReader {
public:
    typedef u16 (CharStrmReader::*ReadNextCharFunc)();
    explicit CharStrmReader(ReadNextCharFunc func) : mCharStrm(0), mReadFunc(func) {}
    ~CharStrmReader() {}
    u16 ReadNextCharUTF8();
    u16 ReadNextCharUTF16();
    u16 ReadNextCharCP1252();
    u16 ReadNextCharSJIS();
    void Set(const char *stream) { mCharStrm = stream; }
    void Set(const wchar_t *stream) { mCharStrm = stream; }
    const void *GetCurrentPos() const { return mCharStrm; }
    u16 Next() { return (this->*mReadFunc)(); }
    template <typename T> T GetChar(int offset) const { return *(reinterpret_cast<const T *>(mCharStrm) + offset); }
    template <typename T> void StepStrm(int step) {
        const T *&charStrm = reinterpret_cast<const T *&>(mCharStrm);
        charStrm += step;
    }
    const void *mCharStrm;
    ReadNextCharFunc mReadFunc;
};

class Font {
public:
    enum Type { TYPE_NULL, TYPE_ROM, TYPE_RESOURCE };
    Font() : mReadFunc(&CharStrmReader::ReadNextCharCP1252) {}
    virtual ~Font() {}
    virtual int GetWidth() const = 0;
    virtual int GetHeight() const = 0;
    virtual int GetAscent() const = 0;
    virtual int GetDescent() const = 0;
    virtual int GetBaselinePos() const = 0;
    virtual int GetCellHeight() const = 0;
    virtual int GetCellWidth() const = 0;
    virtual int GetMaxCharWidth() const = 0;
    virtual Type GetType() const = 0;
    virtual int GetTextureFormat() const = 0;
    virtual int GetLineFeed() const = 0;
    virtual CharWidths GetDefaultCharWidths() const = 0;
    virtual void SetDefaultCharWidths(const CharWidths &widths) = 0;
    virtual bool SetAlternateChar(u16 c) = 0;
    virtual void SetLineFeed(int linefeed) = 0;
    virtual int GetCharWidth(u16 c) const = 0;
    virtual CharWidths GetCharWidths(u16 c) const = 0;
    virtual void GetGlyph(Glyph *glyph, u16 c) const = 0;
    virtual FontEncoding GetEncoding() const = 0;
    void InitReaderFunc(FontEncoding encoding);
    CharStrmReader GetCharStrmReader() const {
        CharStrmReader strmReader(mReadFunc);
        return strmReader;
    }
    CharStrmReader::ReadNextCharFunc mReadFunc;
};

namespace detail {
class ResFontBase : public Font {
public:
    ResFontBase();
    virtual ~ResFontBase();
    virtual int GetWidth() const;
    virtual int GetHeight() const;
    virtual int GetAscent() const;
    virtual int GetDescent() const;
    virtual int GetBaselinePos() const;
    virtual int GetCellHeight() const;
    virtual int GetCellWidth() const;
    virtual int GetMaxCharWidth() const;
    virtual Type GetType() const;
    virtual int GetTextureFormat() const;
    virtual int GetLineFeed() const;
    virtual CharWidths GetDefaultCharWidths() const;
    virtual void SetDefaultCharWidths(const CharWidths &widths);
    virtual bool SetAlternateChar(u16 c);
    virtual void SetLineFeed(int linefeed);
    virtual int GetCharWidth(u16 c) const;
    virtual CharWidths GetCharWidths(u16 c) const;
    virtual void GetGlyph(Glyph *glyph, u16 c) const;
    virtual FontEncoding GetEncoding() const;
    bool IsManaging(const void *ptr) const { return mResource == ptr; }
    void SetResourceBuffer(void *buffer, FontInformation *info);
    u16 GetGlyphIndex(u16 c) const;
    u16 FindGlyphIndex(u16 c) const;
    u16 FindGlyphIndex(const FontCodeMap *map, u16 c) const;
    const CharWidths &GetCharWidthsFromIndex(u16 index) const;
    const CharWidths &GetCharWidthsFromIndex(const FontWidth *width, u16 index) const;
    void GetGlyphFromIndex(Glyph *glyph, u16 index) const;
    void *mResource;
    FontInformation *mFontInfo;
};
}  // namespace detail

class ResFont : public detail::ResFontBase {
public:
    ResFont();
    virtual ~ResFont();
    bool SetResource(void *brfnt);
    static FontInformation *Rebuild(BinaryFileHeader *header);
};

}  // namespace ut
}  // namespace nw4hbm

#endif
