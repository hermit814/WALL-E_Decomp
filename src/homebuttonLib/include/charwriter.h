// nw4hbm::ut: writing of single characters
#ifndef NW4HBM_CHARWRITER_H
#define NW4HBM_CHARWRITER_H

namespace nw4hbm {
namespace ut {

class CharWriter {
public:
    enum GradationMode { GRADMODE_NONE, GRADMODE_H, GRADMODE_V };
    struct ColorMapping { Color min; Color max; };
    struct VertexColor { Color lu; Color ru; Color ld; Color rd; };
    struct TextColor { Color start; Color end; GradationMode gradationMode; };
    struct TextureFilter {
        int atSmall;
        int atLarge;
        bool operator!=(const TextureFilter &rhs) const { return atSmall != rhs.atSmall || atLarge != rhs.atLarge; }
    };
    struct LoadingTexture {
        int slot;
        const void *texture;
        TextureFilter filter;
        bool operator!=(const LoadingTexture &rhs) const { return slot != rhs.slot || texture != rhs.texture || filter != rhs.filter; }
        void Reset() { slot = 0xFF; texture = NULL; }
    };

    CharWriter();
    ~CharWriter();
    void SetFont(const Font &font);
    const Font *GetFont() const;
    void SetupGX();
    static void SetupGX(int format);
    static void SetupGX(Color min, Color max);
    void SetColorMapping(Color min, Color max);
    void ResetColorMapping() { SetColorMapping(0x00000000, 0xFFFFFFFF); }
    void SetGradationMode(GradationMode mode);
    void SetTextColor(Color color);
    void SetTextColor(Color start, Color end);
    void SetScale(f32 hScale, f32 vScale) { mScale.x = hScale; mScale.y = vScale; }
    f32 GetScaleH() const;
    f32 GetScaleV() const;
    void SetFontSize(f32 width, f32 height);
    f32 GetFontWidth() const;
    f32 GetFontHeight() const;
    f32 GetFontAscent() const;
    bool IsWidthFixed() const;
    f32 GetFixedWidth() const;
    void EnableLinearFilter(bool atSmall, bool atLarge) { mFilter.atSmall = atSmall ? 1 : 0; mFilter.atLarge = atLarge ? 1 : 0; }
    f32 Print(u16 code);
    void SetCursor(f32 x, f32 y);
    void SetCursor(f32 x, f32 y, f32 z) { mCursorPos.x = x; mCursorPos.y = y; mCursorPos.z = z; }
    void MoveCursor(f32 dx, f32 dy) { mCursorPos.x += dx; mCursorPos.y += dy; }
    void SetCursorX(f32 x);
    void SetCursorY(f32 y);
    void MoveCursorX(f32 dx);
    void MoveCursorY(f32 dy);
    f32 GetCursorX() const;
    f32 GetCursorY() const;
    void PrintGlyph(f32 x, f32 y, f32 z, const Glyph &glyph);
    void LoadTexture(const Glyph &glyph, int slot);
    void UpdateVertexColor();
    static void SetupVertexFormat();
    static void SetupGXCommon();
    static void SetupGXDefault();
    static void SetupGXWithColorMapping(Color min, Color max);
    static void SetupGXForI();
    static void SetupGXForIA();
    static void SetupGXForRGBA();
    static void ResetTextureCache() { mLoadingTexture.Reset(); }

    ColorMapping mColorMapping;
    VertexColor mVertexColor;
    TextColor mTextColor;
    math::VEC2 mScale;
    math::VEC3 mCursorPos;
    TextureFilter mFilter;
    u8 mReserved[2];
    u8 mAlpha;
    bool mIsWidthFixed;
    f32 mFixedWidth;
    const Font *mFont;

    static LoadingTexture mLoadingTexture;
};

}  // namespace ut
}  // namespace nw4hbm

#endif
