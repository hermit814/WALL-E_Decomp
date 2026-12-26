#include "GFxFontCacheManager.h"

#include "GFxDisplayContext.h"
#include "GFxFontCacheManagerImpl.h"
#include "GFxLog.h"
#include "math_api.h"

GFxFontCacheManager::GFxFontCacheManager(bool enableDynamicCache)
    : GFxState(State_FontCacheManager), DynamicCacheEnabled(enableDynamicCache), MaxRasterScale(1.0f), MaxVectorCacheSize(256), FauxItalicAngle(0.28f), FauxBoldRatio(0.045f) {
    pCache = new GFxFontCacheManagerImpl;
    SetTextureConfig(TextureConfig());
}

GFxFontCacheManager::GFxFontCacheManager(const TextureConfig &config, bool enableDynamicCache)
    : GFxState(State_FontCacheManager), DynamicCacheEnabled(enableDynamicCache), MaxRasterScale(1.0f), MaxVectorCacheSize(256), FauxItalicAngle(0.3f), FauxBoldRatio(0.055f) {
    pCache = new GFxFontCacheManagerImpl;
    SetTextureConfig(config);
}

GFxFontCacheManager::~GFxFontCacheManager() { delete pCache; }

void GFxFontCacheManager::SetTextureConfig(const TextureConfig &config) {
    CacheTextureConfig = config;
    pCache->Init(config);
    pCache->SetMaxVectorCacheSize(MaxVectorCacheSize);
    pCache->SetFauxItalicAngle(FauxItalicAngle);
    pCache->SetFauxBoldRatio(FauxBoldRatio);
}

UInt GFxFontCacheManagerImpl::FontSizeRamp[] = { 0, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 28, 32, 36, 40, 48, 56, 64, 72, 80, 96, 112, 128, 144, 160, 192, 224, 256 };

GFxFontCacheManagerImpl::GFxFontCacheManagerImpl()
    : pRenderer(0), LockAllInFrame(false), RasterCacheWarning(true), VectorCacheWarning(true), MaxVectorCacheSize(256), FauxItalicAngle(0.3f), FauxBoldRatio(0.055f) {
    ItalicMtx = GMatrix2D::Shearing(0, -FauxItalicAngle);
    FontDisposer.Bind(this);
    FrameHandler.Bind(this);

    UInt i;
    UInt ramp = 0;
    for (i = 0; i < 256; ++i) {
        if (i > FontSizeRamp[ramp + 1]) ++ramp;
        FontSizeMap[i] = (UByte)ramp;
    }
}

GFxFontCacheManagerImpl::~GFxFontCacheManagerImpl() { RemoveAll(); }

void GFxFontCacheManagerImpl::RemoveAll() {
    InvalidateAll();
    BatchPackageQueue.RemoveAll();
    BatchPackageStorage.FreeAll();

    std::ghash_set<GFxFontResource *, GFxFontHashOp>::iterator it = KnownFonts.begin();
    for (; it != KnownFonts.end(); ++it) (*it)->RemoveDisposeHandler(&FontDisposer);
    KnownFonts.clear();

    VectorGlyphShape *sh = VectorGlyphShapeList.GetFirst();
    while (!VectorGlyphShapeList.IsNull(sh)) {
        sh->pShape->Release();
        sh = sh->pNext;
    }
    VectorGlyphShapeStorage.FreeAll();
    VectorGlyphCache.clear();
}

void GFxFontCacheManagerImpl::InvalidateAll() {
    GFxBatchPackage *bp = BatchPackageQueue.GetFirst();
    while (!BatchPackageQueue.IsNull(bp)) {
        delete bp->Package;
        bp->Package = 0;
        bp = bp->pNext;
    }
    Cache.RemoveAll();
    if (pRenderer && LockAllInFrame) pRenderer->RemoveEventHandler(&FrameHandler);
}

inline void GFxFontCacheManagerImpl::FontDisposeHandler::OnDispose(GFxFontResource *font) { pCache->CleanUpFont(font); }

void GFxFontCacheManagerImpl::CleanUpFont(GFxFontResource *font) {
    if (KnownFonts.get(font)) {
        Cache.CleanUpFont(font);
        font->RemoveDisposeHandler(&FontDisposer);
        KnownFonts.remove(font);

        // Texts with glyphs of the font have to be laid out again
        GFxBatchPackage *bp = BatchPackageQueue.GetFirst();
        while (!BatchPackageQueue.IsNull(bp)) {
            bool removeFlag = false;
            if (bp->Package) {
                for (UInt i = 0; i < bp->Package->BatchVerifier.size(); ++i) {
                    if (bp->Package->BatchVerifier[i].GlyphParam.pFont == font) {
                        removeFlag = true;
                        break;
                    }
                }
            }
            if (removeFlag) {
                delete bp->Package;
                bp->Package = 0;
            }
            bp = bp->pNext;
        }
    }

    VectorGlyphShape *sh = VectorGlyphShapeList.GetFirst();
    while (!VectorGlyphShapeList.IsNull(sh)) {
        VectorGlyphShape *next = sh->pNext;
        sh->pShape->Release();
        VectorGlyphCache.remove(VectorGlyphKey(sh->pFont, sh->GlyphIndex, sh->Flags));
        VectorGlyphShapeList.Remove(sh);
        VectorGlyphShapeStorage.Free(sh);
        sh = next;
    }
}

void GFxFontCacheManagerImpl::Init(const GFxFontCacheManager::TextureConfig &config) {
    Cache.Init(config.TextureWidth, config.TextureHeight, config.MaxNumTextures, config.MaxSlotHeight, config.SlotPadding, config.TexUpdWidth, config.TexUpdHeight);
}

void GFxFontCacheManagerImpl::SetFauxItalicAngle(Float a) {
    FauxItalicAngle = a;
    ItalicMtx = GMatrix2D::Shearing(0, -FauxItalicAngle);
}

bool GFxFontCacheManagerImpl::GlyphFits(const GRectF &bounds, UInt fontSize, Float heightRatio, const GFxGlyphParam &param, Float maxRasterScale) const {
    if (param.BlurX || param.BlurY || param.Outline) return true;

    fontSize = UInt(heightRatio * Float(fontSize) + 0.5f);
    if (!param.IsOptRead()) fontSize = snapFontSizeToRamp(fontSize);

    UInt h = UInt(ceilf(bounds.Bottom * Float(fontSize) / 1024.0f)) - UInt(floorf(bounds.Top * Float(fontSize) / 1024.0f)) + 1;
    return Float(h) < Float(GetTextureGlyphMaxHeight()) * maxRasterScale;
}

void GFxFontCacheManagerImpl::setRenderer(GRenderer *ren) {
    if (pRenderer != ren) {
        if (pRenderer) InvalidateAll();

        pRenderer = ren;
        LockAllInFrame = false;
        GRenderer::RenderCaps caps;
        pRenderer->GetRenderCaps(&caps);
        if (caps.CapBits & (GRenderer::Cap_KeepVertexData | GRenderer::Cap_KeepTextures)) {
            LockAllInFrame = true;
            pRenderer->AddEventHandler(&FrameHandler);
        }
    }
}

bool GFxFontCacheManagerImpl::VerifyBatchPackage(const GFxBatchPackage *bp, GFxDisplayContext &context, Float heightRatio) {
    setRenderer(context.GetRenderer());

    if (bp == 0 || bp->Owner != this || bp->Package == 0 || bp->Package->FailedGlyphs) return false;

    const GFxBatchPackageData *bpd = bp->Package;
    UInt i;
    bool verifySize = heightRatio != 0;
    for (i = 0; i < bpd->BatchVerifier.size(); ++i) {
        const GFxBatchPackageData::GlyphVerifier &gv = bpd->BatchVerifier[i];
        if (verifySize) {
            UInt fontSize = gv.GlyphParam.GetFontSize();
            if (fontSize) {
                UInt newSize = snapFontSizeToRamp(UInt(Float(gv.FontSize) * heightRatio + 0.5f));
                if (newSize != fontSize) return false;
            }
        }
        if (gv.pGlyph && !Cache.VerifyGlyphAndSendBack(gv.GlyphParam, gv.pGlyph)) return false;
    }
    return true;
}

GFxBatchPackage *GFxFontCacheManagerImpl::CreateBatchPackage(GFxBatchPackage *bp, const GFxTextLineBuffer::Iterator &linesIt, GFxDisplayContext &context, const GPointF &lnOffset,
                                                             GFxLineBufferGeometry *geom, const GFxTextFieldParam &param, UInt numGlyphsInBatch) {
    setRenderer(context.GetRenderer());

    if (bp && bp->Owner == this) {
        if (bp->Package)
            if (numGlyphsInBatch) bp->Package->RemoveAll();
            else bp->Package = new GFxBatchPackageData;
    } else {
        if (bp) delete bp->Package;
        bp = BatchPackageStorage.Allocate();
        bp->Owner = this;
        bp->Package = new GFxBatchPackageData;
        BatchPackageQueue.PushBack(bp);
    }
    fillBatchPackage(bp->Package, linesIt, context, lnOffset, geom, param, numGlyphsInBatch);
    Cache.UpdateTextures(context.GetRenderer());
    return bp;
}

void GFxFontCacheManagerImpl::ReleaseBatchPackage(GFxBatchPackage *bp) {
    if (bp) {
        if (bp->Owner != this) {
            delete bp->Package;
            bp->Package = 0;
            return;
        }
        delete bp->Package;
        BatchPackageQueue.Remove(bp);
        BatchPackageStorage.Free(bp);
    }
}

void GFxFontCacheManagerImpl::DisplayBatchPackage(GFxBatchPackage *bp, GFxDisplayContext &context, const GMatrix2D &displayMatrix, const GRenderer::Cxform &cxform) {
    if (bp && bp->Owner == this) {
        GFxBatchPackageData *pd = bp->Package;
        if (pd && pd->Batch.size() > 0) {
            GRenderer *prenderer = context.GetRenderer();
            prenderer->SetCxform(cxform);

            GRenderer::CacheProvider cacheProvider(&pd->BatchCache);
            // The shadows are below the text
            for (UInt layer = 0; layer < 2; ++layer) {
                std::ghash<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::iterator it = pd->BatchHash.begin();
                for (; it != pd->BatchHash.end(); ++it) {
                    if (it->first.Layer == layer)
                        prenderer->DrawBitmaps(&pd->Batch[0], (int)pd->Batch.size(), it->second.Index, it->second.Count, it->second.pTexture, displayMatrix, &cacheProvider);
                }
            }
        }
    }
}

inline bool GFxFontCacheManagerImpl::resolveTextureGlyph(GFxBatchPackageData::GlyphVerifier *gv, const GFxGlyphParam &gp, const GFxShapeCharacterDef *shape, GFxDisplayContext &context) {
    gv->GlyphParam = gp;
    gv->pGlyph = 0;
    gv->pTexture = 0;
    gv->TextureWidth = 0;
    gv->TextureHeight = 0;

    if (gp.pFont->GetTextureGlyphData()) {
        const GFxTextureGlyph &tg = gp.pFont->GetTextureGlyphData()->GetTextureGlyph(gp.GlyphIndex);
        GImageInfoBase *pimageInfo = tg.GetImageInfo(gp.pFont->GetBinding());
        if (pimageInfo) {
            gv->pTexture = pimageInfo->GetTexture(context.GetRenderer());
            gv->TextureWidth = (UInt16)pimageInfo->GetWidth();
            gv->TextureHeight = (UInt16)pimageInfo->GetHeight();
        }
    } else {
        gv->pGlyph = Cache.GetGlyph(context.GetRenderer(), gp, shape, gv->FontSize, context.pLog);
        if (gv->pGlyph) {
            gv->pTexture = Cache.GetGlyphTexture(gv->pGlyph);
            Cache.LockGlyph(gv->pGlyph);
        } else {
            if (context.pLog && RasterCacheWarning) context.pLog->LogWarning("Warning: Increase raster glyph cache capacity - TextureConfig.\n");
            RasterCacheWarning = false;
            return false;
        }
    }
    return true;
}

// Neither upright nor turned by a right angle
template<class Matrix> bool GFx_DetectMatrixFreeRotation(const Matrix &matrix) {
    Matrix mat2(matrix);
    mat2.M_[0][2] = 0;
    mat2.M_[1][2] = 0;
    GPointF p10 = mat2.Transform(GPointF(1, 0));
    return fabsf(p10.x) > 1e-6f && fabsf(p10.y) > 1e-6f;
}

bool GFx_ClipBitmapDesc(GRenderer::BitmapDesc *pdesc, const GRectF &clipRect) {
    GRectF clipped(pdesc->Coords);
    clipped.Intersect(clipRect);

    if (clipped.IsEmpty()) {
        pdesc->Coords.SetRect(clipRect.Left, clipRect.Top, clipRect.Left, clipRect.Top);
        pdesc->TextureCoords.Right = pdesc->TextureCoords.Left;
        pdesc->TextureCoords.Bottom = pdesc->TextureCoords.Top;
        return false;
    }

    if (clipped != pdesc->Coords) {
        GRectF clippedTexture(pdesc->TextureCoords);
        if (pdesc->Coords.Left != clipped.Left)
            clippedTexture.Left = pdesc->TextureCoords.Left + (clipped.Left - pdesc->Coords.Left) * pdesc->TextureCoords.Width() / pdesc->Coords.Width();
        if (pdesc->Coords.Top != clipped.Top)
            clippedTexture.Top = pdesc->TextureCoords.Top + (clipped.Top - pdesc->Coords.Top) * pdesc->TextureCoords.Height() / pdesc->Coords.Height();
        if (pdesc->Coords.Right != clipped.Right)
            clippedTexture.Right = pdesc->TextureCoords.Right - (pdesc->Coords.Right - clipped.Right) * pdesc->TextureCoords.Width() / pdesc->Coords.Width();
        if (pdesc->Coords.Bottom != clipped.Bottom)
            clippedTexture.Bottom = pdesc->TextureCoords.Bottom - (pdesc->Coords.Bottom - clipped.Bottom) * pdesc->TextureCoords.Height() / pdesc->Coords.Height();
        pdesc->Coords = clipped;
        pdesc->TextureCoords = clippedTexture;
    }
    return true;
}

void GFxFontCacheManagerImpl::fillBatchPackage(GFxBatchPackageData *pd, const GFxTextLineBuffer::Iterator &linesIter, GFxDisplayContext &context, const GPointF &lnOffset,
                                               GFxLineBufferGeometry *geom, const GFxTextFieldParam &textFieldParam, UInt numGlyphsInBatch) {
    GFxFontResource *pprevFont = 0;
    GFxResourceBindData fontData;

    if (textFieldParam.ShadowColor != 0) numGlyphsInBatch *= 2;

    pd->BatchVerifier.resize(0);
    pd->BatchVerifier.reserve(numGlyphsInBatch);
    pd->VectorRenderingRequired = false;
    pd->FailedGlyphs = false;

    GMatrix2D globalMatrixDir;
    GMatrix2D globalMatrixInv;
    if (textFieldParam.TextParam.IsOptRead()) {
        globalMatrixDir = geom->SourceTextMatrix;
        globalMatrixDir.Append(context.ViewportMatrix);
        globalMatrixInv = globalMatrixDir;
        globalMatrixInv.Invert();
    }

    bool freeRotation = GFx_DetectMatrixFreeRotation(geom->SourceTextMatrix);

    // Pass 0 is the shadow, pass 1 the text
    UInt pass;
    UInt passStart = 1;
    UInt passEnd = 1;
    if (textFieldParam.ShadowColor != 0) {
        passStart = 0;
        if (textFieldParam.ShadowParam.IsKnockOut() || textFieldParam.ShadowParam.IsHiddenObject()) passEnd = 0;
    }

    geom->BlurX = 0;
    geom->BlurY = 0;

    UInt layer;
    GFxTextLineBuffer::Iterator linesIt;
    for (pass = passStart; pass <= passEnd; ++pass) {
        const GFxGlyphParam &textParam = (pass == 1) ? textFieldParam.TextParam : textFieldParam.ShadowParam;
        layer = passStart;
        if (Cache.GetMaxNumTextures() > 1) layer = pass;

        linesIt = linesIter;
        for (; linesIt.IsVisible(); ++linesIt) {
            GFxTextLineBuffer::Line &line = *linesIt;
            GFxTextLineBuffer::GlyphIterator glyphIt = line.Begin();
            for (; !glyphIt.IsFinished(); ++glyphIt) {
                GFxTextLineBuffer::GlyphEntry &glyph = glyphIt.GetGlyph();
                if (pass == 0) glyph.ClearShadowInBatch();

                if (glyph.GetIndex() == ~0u) {
                    // The box for a missing glyph is drawn as a shape
                    pd->VectorRenderingRequired = true;
                    continue;
                }
                if (glyph.IsCharInvisible()) continue;
                if (!glyph.IsInBatch() && pass == 1) {
                    pd->VectorRenderingRequired = true;
                    continue;
                }

                GFxFontResource *presolvedFont = glyphIt.GetFont();
                if (presolvedFont != pprevFont) {
                    pprevFont = presolvedFont;
                    if (KnownFonts.get(presolvedFont) == 0) {
                        KnownFonts.add(presolvedFont);
                        presolvedFont->AddDisposeHandler(&FontDisposer);
                    }
                }

                Float originalFontSize = geom->HeightRatio * glyph.GetFontSize();
                UInt snappedFontSize = UInt(originalFontSize + 0.5f);
                GFxGlyphParam glyphParam;
                glyphParam.Clear();
                glyphParam.pFont = presolvedFont;
                glyphParam.GlyphIndex = (UInt16)glyph.GetIndex();

                GFxBatchPackageData::GlyphVerifier gv;
                GFxShapeCharacterDef *shape = 0;
                if (glyphParam.pFont->GetTextureGlyphData() == 0)
                    shape = GetGlyphShape(glyphParam.pFont, glyphParam.GlyphIndex, glyphIt.IsFauxBold(), glyphIt.IsFauxItalic(), context.pLog);

                if (shape) {
                    GRectF bounds;
                    if (shape->HasValidBound()) bounds = shape->GetBound();
                    else presolvedFont->GetGlyphBounds(glyph.GetIndex(), &bounds);

                    if (!textParam.IsOptRead()) snappedFontSize = snapFontSizeToRamp(snappedFontSize);

                    // The drawn glyphs are larger than their boxes
                    Float outline = 0.1f * (originalFontSize * textParam.GetOutline());
                    Float blurX = outline + textParam.GetBlurX();
                    Float blurY = outline + textParam.GetBlurY();
                    if (blurX > geom->BlurX) geom->BlurX = blurX;
                    if (blurY > geom->BlurY) geom->BlurY = blurY;

                    Cache.CalcGlyphParam(originalFontSize, snappedFontSize, geom->HeightRatio, bounds.Height(), textParam, &glyphParam, &gv.FontSize, &gv.GlyphScale);

                    if (textParam.IsOptRead() && textParam.BlurX == 0) {
                        Float glyphWidth = bounds.Width() * Float(glyphParam.GetFontSize()) / 1024.0f;
                        if (3.0f * glyphWidth < Float(GetTextureGlyphMaxHeight())) glyphParam.SetStretch(true);
                    }
                }
                glyphParam.SetFauxBold(glyphIt.IsFauxBold());
                glyphParam.SetFauxItalic(glyphIt.IsFauxItalic());

                if (!resolveTextureGlyph(&gv, glyphParam, shape, context)) pd->FailedGlyphs = true;

                if (gv.pTexture) {
                    if (pass == 0) glyph.SetShadowInBatch();
                    pd->BatchVerifier.push_back(gv);

                    GFxBatchPackageData::BatchInfoKey bik(gv.pTexture, layer);
                    GFxBatchPackageData::BatchInfo *pbi = pd->BatchHash.get(bik);
                    if (pbi == 0) {
                        GFxBatchPackageData::BatchInfo bi;
                        bi.Clear();
                        bi.pTexture = bik.pTexture;
                        bi.ImageUseCount = 1;
                        pd->BatchHash.add(bik, bi);
                    } else
                        ++pbi->ImageUseCount;
                } else {
                    if (pass == 1) glyph.ClearInBatch();
                    pd->VectorRenderingRequired = true;
                    geom->SetCheckPreciseScale();
                }
            }
        }
    }

    GRectF visibleRect = geom->VisibleRect;
    visibleRect.Left -= 20.0f * geom->BlurX;
    visibleRect.Top -= 20.0f * geom->BlurY;
    visibleRect.Right += 20.0f * geom->BlurX;
    visibleRect.Bottom += 20.0f * geom->BlurY;
    if (textFieldParam.ShadowColor.GetAlpha()) {
        visibleRect.Left += textFieldParam.ShadowOffsetX;
        visibleRect.Top += textFieldParam.ShadowOffsetY;
        visibleRect.Right += textFieldParam.ShadowOffsetX;
        visibleRect.Bottom += textFieldParam.ShadowOffsetY;
        visibleRect.Union(geom->VisibleRect);
    }

    // Place of the images of every texture in the list
    std::ghash<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::iterator it = pd->BatchHash.begin();
    UInt batchIndex = 0;
    for (; it != pd->BatchHash.end(); ++it) {
        it->second.Index = batchIndex;
        batchIndex += it->second.ImageUseCount;
    }
    pd->Batch.resize(0);
    pd->Batch.resize(pd->BatchVerifier.size());

    UInt gvIdx = 0;
    for (pass = passStart; pass <= passEnd; ++pass) {
        const GFxGlyphParam &textParam = (pass == 1) ? textFieldParam.TextParam : textFieldParam.ShadowParam;
        layer = passStart;
        if (Cache.GetMaxNumTextures() > 1) layer = pass;

        linesIt = linesIter;
        for (; linesIt.IsVisible(); ++linesIt) {
            GFxTextLineBuffer::Line &line = *linesIt;
            GPointF offset = line.GetOffset();
            offset += lnOffset;
            offset.y += line.GetBaseLineOffset();
            offset.x -= Float(geom->HScrollOffset);
            int advance = 0;

            if (textParam.IsOptRead()) {
                // Whole pixels
                offset = globalMatrixDir.Transform(offset);
                offset.x = floorf(offset.x + 0.5f);
                offset.y = floorf(offset.y + 0.5f);
                offset = globalMatrixInv.Transform(offset);
            }

            GFxTextLineBuffer::GlyphIterator glyphIt = line.Begin();
            for (; !glyphIt.IsFinished(); ++glyphIt, offset.x += advance) {
                GFxTextLineBuffer::GlyphEntry &glyph = glyphIt.GetGlyph();
                advance = glyph.GetAdvance();

                if (glyph.GetIndex() == ~0u) {
                    pd->VectorRenderingRequired = true;
                    continue;
                }
                if (glyph.IsCharInvisible()) continue;
                if (pass == 0) {
                    if (!glyph.IsShadowInBatch()) continue;
                } else if (!glyph.IsInBatch()) {
                    pd->VectorRenderingRequired = true;
                    continue;
                }

                GFxBatchPackageData::GlyphVerifier &gv = pd->BatchVerifier[gvIdx++];
                GFxBatchPackageData::BatchInfoKey bik(gv.pTexture, layer);
                GFxBatchPackageData::BatchInfo *pbi = pd->BatchHash.get(bik);
                GRenderer::BitmapDesc &bd = pd->Batch[pbi->Index + pbi->Count];
                Float scale;
                bool snapX = false;

                if (gv.pGlyph) {
                    if (!LockAllInFrame) Cache.UnlockGlyph(gv.pGlyph);

                    const GFxGlyphRect &r = gv.pGlyph->Rect;
                    const GPoint<SInt16> &o = gv.pGlyph->Origin;
                    bd.TextureCoords.Left = Float(r.x + 1) * Cache.GetScaleU();
                    bd.TextureCoords.Top = Float(r.y + 1) * Cache.GetScaleV();
                    bd.TextureCoords.Right = bd.TextureCoords.Left + Float(r.w - 2) * Cache.GetScaleU();
                    bd.TextureCoords.Bottom = bd.TextureCoords.Top + Float(r.h - 2) * Cache.GetScaleV();

                    UInt stretch = gv.GlyphParam.GetStretch();
                    bd.Coords.Left = 20.0f * Float(r.x + 1 - o.x) / Float(stretch);
                    bd.Coords.Top = 20.0f * Float(r.y + 1 - o.y);
                    bd.Coords.Right = bd.Coords.Left + 20.0f * Float(r.w - 2) / Float(stretch);
                    bd.Coords.Bottom = bd.Coords.Top + 20.0f * Float(r.h - 2);
                    snapX = stretch == 1 && !freeRotation && gv.GlyphParam.BlurX == 0;

                    if (gv.GlyphParam.IsOptRead()) {
                        scale = 1.0f / (Float(gv.GlyphScale) * geom->HeightRatio / 256.0f);
                    } else {
                        scale = 16.0f * glyph.GetFontSize() / Float(gv.FontSize);
                        snapX = false;
                    }

                    bd.Coords.Left *= scale;
                    bd.Coords.Top *= scale;
                    bd.Coords.Right *= scale;
                    bd.Coords.Bottom *= scale;
                    if (pass == 0) {
                        bd.Coords.Left += textFieldParam.ShadowOffsetX;
                        bd.Coords.Top += textFieldParam.ShadowOffsetY;
                        bd.Coords.Right += textFieldParam.ShadowOffsetX;
                        bd.Coords.Bottom += textFieldParam.ShadowOffsetY;
                    }
                } else {
                    const GFxTextureGlyphData *gd = gv.GlyphParam.pFont->GetTextureGlyphData();
                    const GFxTextureGlyph &tg = gd->GetTextureGlyph(glyph.GetIndex());
                    scale = PixelsToTwips(glyph.GetFontSize()) / 1024.0f;
                    Float textureXScale = scale * gd->GetTextureGlyphScale() * Float(gv.TextureWidth);
                    Float textureYScale = scale * gd->GetTextureGlyphScale() * Float(gv.TextureHeight);

                    bd.Coords = tg.UvBounds;
                    bd.TextureCoords = tg.UvBounds;
                    bd.Coords -= tg.UvOrigin;
                    bd.Coords.Left *= textureXScale;
                    bd.Coords.Top *= textureYScale;
                    bd.Coords.Right *= textureXScale;
                    bd.Coords.Bottom *= textureYScale;
                }
                gv.FontSize = (UInt16)glyph.GetFontSize();

                GPointF p(offset);
                if (snapX) {
                    p = globalMatrixDir.Transform(p);
                    p.x = floorf(p.x + 0.5f);
                    p = globalMatrixInv.Transform(p);
                }
                bd.Coords += p;
                bd.Color = (pass == 1) ? glyphIt.GetColor() : textFieldParam.ShadowColor;
                GFx_ClipBitmapDesc(&bd, visibleRect);
                ++pbi->Count;
            }
        }
    }
}

bool GFxFontCacheManagerImpl::isOuterContourSW(const GCompoundShape &shape) const {
    UInt i, j;
    Float minX1 = 1e10f;
    Float minY1 = 1e10f;
    Float maxX1 = -1e10f;
    Float maxY1 = -1e10f;
    Float minX2 = 1e10f;
    Float minY2 = 1e10f;
    Float maxX2 = -1e10f;
    Float maxY2 = -1e10f;
    bool cw = true;

    for (i = 0; i < shape.GetNumPaths(); ++i) {
        const GCompoundShape::SPath &path = shape.GetPath(i);
        if (path.GetNumVertices() > 2) {
            GPointType v1 = path.GetVertex(path.GetNumVertices() - 1);
            Float sum = 0;
            for (j = 0; j < path.GetNumVertices(); ++j) {
                const GPointType &v2 = path.GetVertex(j);
                if (v2.x < minX1) minX1 = v2.x;
                if (v2.y < minY1) minY1 = v2.y;
                if (v2.x > maxX1) maxX1 = v2.x;
                if (v2.y > maxY1) maxY1 = v2.y;
                sum += v1.x * v2.y - v1.y * v2.x;
                v1 = v2;
            }
            if (minX1 < minX2 || minY1 < minY2 || maxX1 > maxX2 || maxY1 > maxY2) {
                minX2 = minX1;
                minY2 = minY1;
                maxX2 = maxX1;
                maxY2 = maxY1;
                cw = sum > 0;
            }
        }
    }
    return cw;
}

void GFxFontCacheManagerImpl::copyAndTransformShape(GFxShapeCharacterDef *dst, const GFxShapeCharacterDef *src, GRectF *bbox, bool fauxBold, bool fauxItalic) {
    if (src == 0) return;

    GFxPathPacker path;
    Float fauxBoldWidth = 1024.0f * FauxBoldRatio;
    GPtr<GFxShapeCharacterDef> tmpShape;

    if (fauxBold) {
        tmpShape = *new GFxShapeCharacterDef(1024 - 14 * 4);
        src->MakeCompoundShape(&TmpShape1, 10.0f);
        // The stroker works on flat shapes
        TmpShape1.ScaleAndTranslate(1.0f, 1000.0f, 0, 0);
        Stroker.SetWidth(isOuterContourSW(TmpShape1) ? fauxBoldWidth : -fauxBoldWidth);
        Stroker.SetLineJoin(GStrokerTypes::MiterJoin);
        TmpShape2.RemoveAll();
        Stroker.GenerateContour(TmpShape1, -1, TmpShape2);

        UInt i, j;
        for (i = 0; i < TmpShape2.GetNumPaths(); ++i) {
            const GCompoundShape::SPath &path2 = TmpShape2.GetPath(i);
            if (path2.GetNumVertices() > 2) {
                const GPointType &v = path2.GetVertex(0);
                path.Reset();
                path.SetFill0(1);
                path.SetFill1(0);
                path.SetMoveTo(int(v.x), int(v.y * 0.001f));
                for (j = 1; j < path2.GetNumVertices(); ++j) {
                    const GPointType &v = path2.GetVertex(j);
                    path.LineToAbs(int(v.x), int(v.y * 0.001f));
                }
                tmpShape->AddPath(&path);
            }
        }
        src = tmpShape;
    }

    GFxShapeCharacterDef::PathsIterator pathsIt = src->GetPathsIterator();
    GPointF p1, p2;
    while (!pathsIt.IsFinished()) {
        GFxShapeCharacterDef::EdgesIterator edgeIt = pathsIt.GetEdgesIterator();
        Float ax, ay;
        edgeIt.GetMoveXY(&ax, &ay);
        path.Reset();
        path.SetFill0(1);
        path.SetFill1(0);
        p1.x = ax;
        p1.y = ay;
        if (fauxItalic) p1 = ItalicMtx.Transform(p1);
        path.SetMoveTo(int(p1.x), int(p1.y));

        GFxShapeCharacterDef::EdgesIterator::Edge edge;
        while (!edgeIt.IsFinished()) {
            edgeIt.GetEdge(&edge);
            if (edge.Curve) {
                p1.x = edge.Cx;
                p1.y = edge.Cy;
                p2.x = edge.Ax;
                p2.y = edge.Ay;
                if (fauxItalic) {
                    p1 = ItalicMtx.Transform(p1);
                    p2 = ItalicMtx.Transform(p2);
                }
                path.CurveToAbs(int(p1.x), int(p1.y), int(p2.x), int(p2.y));
            } else {
                p1.x = edge.Ax;
                p1.y = edge.Ay;
                if (fauxItalic) p1 = ItalicMtx.Transform(p1);
                path.LineToAbs(int(p1.x), int(p1.y));
            }
        }
        dst->AddPath(&path);
        pathsIt.AdvanceBy(edgeIt);
    }

    if (fauxBold || fauxItalic) dst->ComputeBound(bbox);
}

GFxShapeCharacterDef *GFxFontCacheManagerImpl::GetGlyphShape(GFxFontResource *font, UInt index, bool fauxBold, bool fauxItalic, GFxLog *log) {
    if (KnownFonts.get(font) == 0) {
        KnownFonts.add(font);
        font->AddDisposeHandler(&FontDisposer);
    }

    UInt flags = (fauxBold ? FauxBold : 0) | (fauxItalic ? FauxItalic : 0);
    VectorGlyphShape **shapePtr = VectorGlyphCache.get(VectorGlyphKey(font, index, flags));
    if (shapePtr) {
        VectorGlyphShapeList.SendToBack(*shapePtr);
        if (LockAllInFrame) (*shapePtr)->Flags |= Locked;
        return (*shapePtr)->pShape;
    }

    const GFxShapeCharacterDef *srcShape = font->GetGlyphShape(index);
    if (srcShape == 0) return 0;

    VectorGlyphShape *shape;
    if (VectorGlyphCache.size() >= MaxVectorCacheSize) {
        // The oldest one makes room
        shape = VectorGlyphShapeList.GetFirst();
        if (shape->Flags & Locked) {
            if (log && VectorCacheWarning) log->LogWarning("Warning: Increase vector glyph cache capacity - SetMaxVectorCacheSize().\n");
            VectorCacheWarning = false;
            return 0;
        }
        shape->pShape->Release();
        VectorGlyphCache.remove(VectorGlyphKey(shape->pFont, shape->GlyphIndex, shape->Flags));
        VectorGlyphShapeList.Remove(shape);
        VectorGlyphShapeStorage.Free(shape);
    }

    shape = VectorGlyphShapeStorage.Allocate();
    shape->pFont = font;
    shape->GlyphIndex = (UInt16)index;
    shape->Flags = (UInt16)flags;
    shape->pShape = new GFxShapeCharacterDef(256 - 14);

    GRectF bbox;
    font->GetGlyphBounds(index, &bbox);
    copyAndTransformShape(shape->pShape, srcShape, &bbox, fauxBold, fauxItalic);
    shape->pShape->SetBound(bbox);
    shape->pShape->SetValidBoundFlag(true);
    shape->pShape->SetNonZeroFill(true);
    VectorGlyphShapeList.PushBack(shape);
    VectorGlyphCache.add(VectorGlyphKey(font, index, flags), shape);
    if (LockAllInFrame) shape->Flags |= Locked;
    return shape->pShape;
}

void GFxFontCacheManagerImpl::UnlockAllGlyphs() {
    if (LockAllInFrame) {
        VectorGlyphShape *shape = VectorGlyphShapeList.GetFirst();
        while (!VectorGlyphShapeList.IsNull(shape)) {
            shape->Flags &= ~Locked;
            shape = VectorGlyphShapeList.GetNext(shape);
        }
        Cache.UnlockAllGlyphs();
    }
    RasterCacheWarning = true;
    VectorCacheWarning = true;
}

void GFxFontCacheManagerImpl::RenEventHandler::OnEvent(GRenderer *prenderer, EventType eventType) { pSelf->UnlockAllGlyphs(); }
