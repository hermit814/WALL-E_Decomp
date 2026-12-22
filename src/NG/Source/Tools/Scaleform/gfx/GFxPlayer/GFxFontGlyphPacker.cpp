// GFxFontGlyphPacker.cpp
#define UNIT_GFxFontGlyphPacker
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResourceHandle.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFontGlyphPacker.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFontResource.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFont.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxImageResource.h"

#ifdef NON_MATCHING
// 0x804BE7D0, size 0x49C, line 48. Compiles, but does not match the original code.
GFxFontGlyphPacker::~GFxFontGlyphPacker() {
}
#endif

// 0x804BEC70, size 0x724, line 53
// TODO: void GFxFontGlyphPacker::generateGlyphInfo(std::garray<GFxFontGlyphPacker::GlyphInfo> *, GFxFontResource *)
//   locals: float glyphToPix; unsigned int i; GFxTextureGlyph &tg; GRect<float> glyphBounds; GFxFontGlyphPacker::GlyphGeom
//           etryKey key; unsigned int glyphIdx

// 0x804C0DA0, size 0x320, line 126
// TODO: unsigned int GFxFontGlyphPacker::packGlyphRects(std::garray<GFxFontGlyphPacker::GlyphInfo> *, unsigned int, unsigned int, unsigned int)
//   locals: unsigned int i; unsigned int j; unsigned int w; unsigned int h; PackType &pack

// 0x804C10C0, size 0x140, line 189
// TODO: void GFxFontGlyphPacker::rasterizeGlyph(GImage *, GFxFontGlyphPacker::GlyphInfo *)
//   locals: int x; unsigned int h; unsigned int i

// 0x804C1200, size 0x568, line 217
// TODO: void GFxFontGlyphPacker::generateTextures(std::garray<GFxFontGlyphPacker::GlyphInfo> *, unsigned int)
//   locals: unsigned int i; unsigned int j; GFxImageCreateInfo icreateInfo; float pixToV; float pixToU; unsigned int texHe
//           ight; unsigned int texWidth; unsigned int maxHeight; unsigned int maxWidth

// 0x804C1770, size 0x334, line 317
// TODO: void GFxFontGlyphPacker::GenerateFontBitmaps(const std::garray<GFxFontResource *> &)
//   locals: unsigned int i; unsigned int totalNumGlyphs; std::garray<GFxFontGlyphPacker::GlyphInfo> glyphInfo

// 0x804C1AB0, size 0x1B8, line 414
// TODO: void GFx_GenerateFontBitmaps(GFxFontPackParams *, const std::garray<GFxFontResource *> &, GFxImageCreator *, GFxRenderConfig *, GFxLog *, GFxResourceId *)
//   locals: GFxFontGlyphPacker packer

// 0x804C1C70, size 0x44, line 458
// TODO: float GFxFontPackParams::GetTextureGlyphMaxHeight(const GFxFontResource *)

// Functions without line information
// 0x804BF3A0, size 0x70
// TODO: __dt__34GFxResourcePtr<16GFxImageResource>Fv

// 0x804C07D0, size 0x1C
GFxFontGlyphPacker::GlyphGeometryKey::GlyphGeometryKey(const GFxFontGlyphPacker::GlyphGeometryKey &a0) {
    this->pFont = a0.pFont;
    this->pShape = a0.pShape;
    this->Hash = a0.Hash;
}

// 0x804C1CC0, size 0x108
// TODO: __dt__19GFxTextureGlyphDataFv

// 0x804C1DD0, size 0xA0
// TODO: __dt__16GFxImageResourceFv

