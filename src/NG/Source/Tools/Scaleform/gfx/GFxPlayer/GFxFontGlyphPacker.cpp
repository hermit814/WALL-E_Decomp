// GFxFontGlyphPacker.cpp - draws the glyphs of fonts into textures before they are used

#include "GFxFontGlyphPacker.h"
#include "GCompoundShape.h"
#include "GFxFontResource.h"
#include "GFxShape.h"
#include "GImage.h"
#include "GRasterizer.h"
#include "GRectPacker.h"
#include "GStd.h"

class GFxFontGlyphPacker {
    // Glyphs with the same shape are drawn once
    struct GlyphGeometryKey {
        const GFxFontResource *pFont;
        const GFxShapeCharacterDef *pShape;
        UPInt Hash;

        GlyphGeometryKey() : pFont(0), pShape(0), Hash(0) {}
        GlyphGeometryKey(const GFxFontResource *pfont, const GFxShapeCharacterDef *pshape, UPInt hash) : pFont(pfont), pShape(pshape), Hash(hash) {}

        UPInt operator()(const GlyphGeometryKey &key) const { return ((UPInt)key.pFont) ^ ((((UPInt)key.pFont) >> 6) ^ key.Hash); }
        bool operator==(const GlyphGeometryKey &key) const { return pFont == key.pFont && pShape->IsEqualGeometry(*key.pShape); }
    };

    struct GlyphInfo {
        GFxFontResource *pFont;
        UInt GlyphIndex;
        UInt GlyphReuse;
        UInt TextureIdx;
        GRect<SInt> PixBounds;
        GPoint<SInt> PixOrigin;

        GlyphInfo() {}
    };

    GFxFontPackParams *pFontPackParams;
    GFxFontPackParams::TextureConfig PackTextureConfig;
    GFxResourceId *pTextureIdGen;
    GPtr<GFxImageCreator> pImageCreator;
    GPtr<GFxRenderConfig> pRenderConfig;
    GPtr<GFxLog> pLog;
    GRectPacker Packer;
    GRasterizer Rasterizer;
    GCompoundShape CompoundShape;
    std::ghash<GlyphGeometryKey, UInt, GlyphGeometryKey> GlyphGeometryHash;

public:
    GFxFontGlyphPacker(GFxFontPackParams *pparams, GFxImageCreator *pimageCreator, GFxRenderConfig *prenderConfig, GFxLog *plog, GFxResourceId *ptextureIdGen);
    ~GFxFontGlyphPacker();

    void GenerateFontBitmaps(const std::garray<GFxFontResource *> &fonts);

private:
    void generateGlyphInfo(std::garray<GlyphInfo> *glyphs, GFxFontResource *f);
    UInt packGlyphRects(std::garray<GlyphInfo> *glyphs, UInt start, UInt end, UInt texIdx);
    UInt packGlyphRects(std::garray<GlyphInfo> *glyphs);
    void rasterizeGlyph(GImage *texImage, GlyphInfo *gi);
    void generateTextures(std::garray<GlyphInfo> *glyphs, UInt numTextures);
};

GFxFontGlyphPacker::GFxFontGlyphPacker(GFxFontPackParams *pparams, GFxImageCreator *pimageCreator, GFxRenderConfig *prenderConfig, GFxLog *plog, GFxResourceId *ptextureIdGen)
    : pFontPackParams(pparams), pTextureIdGen(ptextureIdGen), pImageCreator(pimageCreator), pRenderConfig(prenderConfig), pLog(plog) {
    if (pFontPackParams) pFontPackParams->GetTextureConfig(&PackTextureConfig);
    Packer.SetWidth(PackTextureConfig.TextureWidth);
    Packer.SetHeight(PackTextureConfig.TextureHeight);
}

GFxFontGlyphPacker::~GFxFontGlyphPacker() {}

// Size of the glyphs of one font in pixels
void GFxFontGlyphPacker::generateGlyphInfo(std::garray<GlyphInfo> *glyphs, GFxFontResource *f) {
    if (f->GetGlyphShapeCount() == 0) return;

    GPtr<GFxTextureGlyphData> pgd = *new GFxTextureGlyphData(f->GetGlyphShapeCount());
    pgd->SetTextureConfig(PackTextureConfig);
    f->SetTextureGlyphData(pgd);

    Float glyphToPix = Float(PackTextureConfig.NominalSize) / GFxFontPackParams::GlyphBoundBox;
    UInt i;
    UInt n = f->GetGlyphShapeCount();

    for (i = 0; i < n; ++i) {
        GFxTextureGlyph &tg = pgd->GetTextureGlyph(i);
        if (!tg.HasImageResource()) {
            GFxShapeCharacterDef *sh = f->GetGlyphShape(i);
            if (sh) {
                GRectF glyphBounds;
                sh->ComputeBound(&glyphBounds);

                if (glyphBounds.Width() > 0 && glyphBounds.Height() > 0) {
                    GlyphInfo gi;
                    gi.PixBounds.Left = int(floorf(glyphBounds.Left * glyphToPix)) - PackTextureConfig.PadPixels;
                    gi.PixBounds.Top = int(floorf(glyphBounds.Top * glyphToPix)) - PackTextureConfig.PadPixels;
                    gi.PixBounds.Right = int(ceilf(glyphBounds.Right * glyphToPix)) + PackTextureConfig.PadPixels;
                    gi.PixBounds.Bottom = int(ceilf(glyphBounds.Bottom * glyphToPix)) + PackTextureConfig.PadPixels;
                    if (gi.PixBounds.Width() > 0 && gi.PixBounds.Height() > 0) {
                        gi.pFont = f;
                        gi.GlyphIndex = i;
                        gi.GlyphReuse = ~0u;
                        gi.TextureIdx = ~0u;
                        gi.PixOrigin.x = 0;
                        gi.PixOrigin.y = 0;
                        GlyphGeometryKey key(f, sh, sh->ComputeGeometryHash());

                        const UInt *pglyphIdx = GlyphGeometryHash.get(key);
                        if (pglyphIdx) {
                            gi.GlyphReuse = *pglyphIdx;
                        } else {
                            UInt glyphIdx = (UInt)glyphs->size();
                            GlyphGeometryHash.add(key, glyphIdx);
                        }

                        glyphs->push_back(gi);
                    }
                }
            }
        }
    }
}

// Places the glyphs on textures; returns the number of the next texture
UInt GFxFontGlyphPacker::packGlyphRects(std::garray<GlyphInfo> *glyphs, UInt start, UInt end, UInt texIdx) {
    UInt i, j, w, h;

    Packer.RemoveAll();

    for (i = start; i < end; ++i) {
        GlyphInfo &gi = (*glyphs)[i];
        if (gi.GlyphReuse == ~0u) {
            w = gi.PixBounds.Right - gi.PixBounds.Left;
            h = gi.PixBounds.Bottom - gi.PixBounds.Top;
            Packer.AddRect(w, h, i);
        }
    }

    Packer.Pack();

    for (i = 0; i < Packer.GetNumPacks(); ++i) {
        const GRectPacker::PackType &pack = Packer.GetPack(i);

        for (j = 0; j < pack.NumRects; ++j) {
            const GRectPacker::RectType &rect = Packer.GetRect(pack, j);
            GlyphInfo &gi = (*glyphs)[rect.Id];
            w = gi.PixBounds.Right - gi.PixBounds.Left;
            h = gi.PixBounds.Bottom - gi.PixBounds.Top;
            gi.PixOrigin.x = rect.x - gi.PixBounds.Left;
            gi.PixOrigin.y = rect.y - gi.PixBounds.Top;
            gi.PixBounds.Left = rect.x;
            gi.PixBounds.Top = rect.y;
            gi.PixBounds.Right = rect.x + w;
            gi.PixBounds.Bottom = rect.y + h;
            gi.TextureIdx = texIdx + i;
        }
    }
    return texIdx + Packer.GetNumPacks();
}

UInt GFxFontGlyphPacker::packGlyphRects(std::garray<GlyphInfo> *glyphs) {
    UInt texIdx = 0;

    if (pFontPackParams->GetUseSeparateTextures()) {
        // Every font has textures of its own
        UInt start = 0;
        UInt i;
        for (i = 1; i < glyphs->size(); ++i) {
            if ((*glyphs)[i - 1].pFont != (*glyphs)[i].pFont) {
                texIdx = packGlyphRects(glyphs, start, i, texIdx);
                start = i;
            }
        }
        return packGlyphRects(glyphs, start, (UInt)glyphs->size(), texIdx);
    }
    return packGlyphRects(glyphs, 0, (UInt)glyphs->size(), 0);
}

void GFxFontGlyphPacker::rasterizeGlyph(GImage *texImage, GlyphInfo *gi) {
    GFxShapeCharacterDef *shape = gi->pFont->GetGlyphShape(gi->GlyphIndex);
    if (shape) {
        shape->MakeCompoundShape(&CompoundShape, 0.5f * (GFxFontPackParams::GlyphBoundBox / Float(PackTextureConfig.NominalSize)));

        Rasterizer.Reset();
        Rasterizer.AddShape(CompoundShape, Float(PackTextureConfig.NominalSize) / GFxFontPackParams::GlyphBoundBox);

        if (Rasterizer.SortCells()) {
            UInt h = Rasterizer.GetMaxY() - Rasterizer.GetMinY() + 1;
            int x = gi->PixBounds.Left + PackTextureConfig.PadPixels;
            int y = gi->PixBounds.Top + PackTextureConfig.PadPixels;

            for (UInt i = 0; i < h; ++i) Rasterizer.SweepScanline(i, texImage->GetScanline(y + i) + x, 1);
        }
    }
}

void GFxFontGlyphPacker::generateTextures(std::garray<GlyphInfo> *glyphs, UInt numTextures) {
    UInt i, j;

    for (i = 0; i < numTextures; ++i) {
        // A texture can be smaller than the others when it isn't full
        UInt maxWidth = 0;
        UInt maxHeight = 0;
        for (j = 0; j < glyphs->size(); ++j) {
            const GlyphInfo &gi = (*glyphs)[j];
            if (gi.TextureIdx == i) {
                if (gi.PixBounds.Right > (SInt)maxWidth) maxWidth = gi.PixBounds.Right;
                if (gi.PixBounds.Bottom > (SInt)maxHeight) maxHeight = gi.PixBounds.Bottom;
            }
        }

        UInt texWidth = PackTextureConfig.TextureWidth;
        UInt texHeight = PackTextureConfig.TextureHeight;
        if (maxWidth <= texWidth / 2) {
            texWidth = 1;
            while (texWidth < maxWidth) texWidth <<= 1;
        }
        if (maxHeight <= texHeight / 2) {
            texHeight = 1;
            while (texHeight < maxHeight) texHeight <<= 1;
        }

        GImage *pimage = new GImage(GImage::Image_A_8, texWidth, texHeight);
        memset(pimage->pData, 0, texWidth * texHeight);

        for (j = 0; j < glyphs->size(); ++j) {
            GlyphInfo &gi = (*glyphs)[j];
            if (gi.TextureIdx == i) rasterizeGlyph(pimage, &gi);
        }

        Float pixToU = 1.0f / Float(pimage->Width);
        Float pixToV = 1.0f / Float(pimage->Height);

        GFxResourceId textureId = pTextureIdGen->GenerateNextId();
        GFxImageCreateInfo icreateInfo(pimage, GFxResource::Use_FontTexture, pRenderConfig);
        GPtr<GImageInfoBase> pimageInfo = *pImageCreator->CreateImage(icreateInfo);
        GPtr<GFxImageResource> pimageRes = *new GFxImageResource(pimageInfo, GFxResource::Use_FontTexture);
        pimage->Release();

        for (j = 0; j < glyphs->size(); ++j) {
            GlyphInfo gi = (*glyphs)[j];

            if (gi.GlyphReuse != ~0u) {
                const GlyphInfo &gi2 = (*glyphs)[gi.GlyphReuse];
                gi.TextureIdx = gi2.TextureIdx;
                gi.PixBounds = gi2.PixBounds;
                gi.PixOrigin = gi2.PixOrigin;
            }

            if (gi.TextureIdx == i) {
                GPtr<GFxTextureGlyph> ptg = *new GFxTextureGlyph();
                ptg->SetImageResource(pimageRes);
                ptg->UvBounds.Left = Float(gi.PixBounds.Left) * pixToU;
                ptg->UvBounds.Top = Float(gi.PixBounds.Top) * pixToV;
                ptg->UvBounds.Right = Float(gi.PixBounds.Right) * pixToU;
                ptg->UvBounds.Bottom = Float(gi.PixBounds.Bottom) * pixToV;
                ptg->UvOrigin.x = Float(gi.PixOrigin.x) * pixToU;
                ptg->UvOrigin.y = Float(gi.PixOrigin.y) * pixToV;

                GFxTextureGlyphData *pgd = gi.pFont->GetTextureGlyphData();
                ptg->SetImageResource(pimageRes);
                pgd->AddTextureGlyph(gi.GlyphIndex, *ptg);
                pgd->AddTexture(textureId, pimageRes);
            }
        }
    }
}

void GFxFontGlyphPacker::GenerateFontBitmaps(const std::garray<GFxFontResource *> &fonts) {
    UInt i;
    UInt totalNumGlyphs = 0;

    // Large fonts (like those with Chinese characters) are left to the dynamic cache
    for (i = 0; i < fonts.size(); ++i) {
        if (fonts[i]->GetTextureGlyphData() == 0) {
            if (pFontPackParams->GetGlyphCountLimit() == 0 || (int)fonts[i]->GetGlyphShapeCount() <= pFontPackParams->GetGlyphCountLimit())
                totalNumGlyphs += fonts[i]->GetGlyphShapeCount();
        }
    }

    std::garray<GlyphInfo> glyphInfo;
    glyphInfo.reserve(totalNumGlyphs);
    GlyphGeometryHash.clear();

    for (i = 0; i < fonts.size(); ++i) {
        if (fonts[i]->GetTextureGlyphData() == 0) {
            if (pFontPackParams->GetGlyphCountLimit() == 0 || (int)fonts[i]->GetGlyphShapeCount() <= pFontPackParams->GetGlyphCountLimit()) generateGlyphInfo(&glyphInfo, fonts[i]);
        }
    }

    UInt numTextures = packGlyphRects(&glyphInfo);
    generateTextures(&glyphInfo, numTextures);
}

void GFx_GenerateFontBitmaps(GFxFontPackParams *pparams, const std::garray<GFxFontResource *> &fonts, GFxImageCreator *pimageCreator, GFxRenderConfig *prenderConfig, GFxLog *plog,
                             GFxResourceId *ptextureIdGen) {
    if (pparams && pimageCreator) {
        GFxFontGlyphPacker packer(pparams, pimageCreator, prenderConfig, plog, ptextureIdGen);
        packer.GenerateFontBitmaps(fonts);
    }
}

// Glyphs of fonts are in a box of this size
const Float GFxFontPackParams::GlyphBoundBox = 1536.0f;

// Height of glyphs that are not blurred
Float GFxFontPackParams::GetTextureGlyphMaxHeight(const GFxFontResource *pfont) {
    TextureConfig packTextureConfig;
    pfont->GetTextureConfig(&packTextureConfig);
    return Float(packTextureConfig.NominalSize) * (2.0f / 3.0f);
}
