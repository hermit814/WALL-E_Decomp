// GFxFontCacheManager.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_1_C868 { char pad[12]; virtual void f0(); virtual void f1(GRenderer::RenderCaps *); };
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" void *__dt__23GFxFontCacheManagerImplFv(void *, int);
extern "C" int __vt__19GFxFontCacheManager[];
extern "C" int __vt__8GFxState;

#ifdef NON_MATCHING
extern "C" int __vt__Q223GFxFontCacheManagerImpl15RenEventHandler[];
extern "C" int __vt__Q223GFxFontCacheManagerImpl18FontDisposeHandler[];
extern "C" double ceil(double);
extern "C" double floor(double);
extern "C" double tan(double);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804B5870, size 0x114, line 23
GFxFontCacheManager::GFxFontCacheManager(bool enableDynamicCache) : GFxState((GFxState::StateType)17) {
    this->CacheTextureConfig.TextureWidth = 1024;
    this->CacheTextureConfig.TextureHeight = 1024;
    this->CacheTextureConfig.MaxNumTextures = 1;
    this->CacheTextureConfig.MaxSlotHeight = 48;
    this->CacheTextureConfig.SlotPadding = 2;
    this->CacheTextureConfig.TexUpdWidth = 256;
    this->CacheTextureConfig.TexUpdHeight = 512;
    this->DynamicCacheEnabled = enableDynamicCache;
    this->MaxRasterScale = 1.0f;
    this->MaxVectorCacheSize = 256;
    this->FauxItalicAngle = 0.28f;
    this->FauxBoldRatio = 0.045f;
    this->pCache = (GFxFontCacheManagerImpl *)(new GFxFontCacheManagerImpl());
    GFxFontCacheManager::TextureConfig tmp1;
    tmp1.TextureWidth = 1024;
    tmp1.TextureHeight = 1024;
    tmp1.MaxNumTextures = 1;
    tmp1.MaxSlotHeight = 48;
    tmp1.SlotPadding = 2;
    tmp1.TexUpdWidth = 256;
    tmp1.TexUpdHeight = 512;
    this->SetTextureConfig(tmp1);
}

// 0x804B5990, size 0x80, line 47
GFxFontCacheManager::~GFxFontCacheManager() {
    __dt__23GFxFontCacheManagerImplFv(this->pCache, 1);
    if (this && this) {
    }
}

#ifdef NON_MATCHING
// 0x804B5A10, size 0x8C, line 52. Compiles, but does not match the original code.
void GFxFontCacheManager::SetTextureConfig(const GFxFontCacheManager::TextureConfig &a0) {
    this->CacheTextureConfig = a0;
    this->pCache->Init(a0);
    this->pCache->MaxVectorCacheSize = this->MaxVectorCacheSize;
    this->pCache->SetFauxItalicAngle(this->FauxItalicAngle);
    this->pCache->FauxBoldRatio = this->FauxBoldRatio;
}
#endif

#ifdef NON_MATCHING
// 0x804B5AA0, size 0x36C, line 86. Compiles, but does not match the original code.
GFxFontCacheManagerImpl::GFxFontCacheManagerImpl() {
    this->pRenderer = 0;
    this->LockAllInFrame = false;
    this->RasterCacheWarning = true;
    this->VectorCacheWarning = true;
    this->BatchPackageStorage.FirstBlock = 0;
    this->BatchPackageStorage.LastBlock = 0;
    this->BatchPackageStorage.NumElementsInBlock = 127;
    this->BatchPackageStorage.FirstEmptySlot = 0;
    this->BatchPackageQueue.Root.pPrev = (GFxBatchPackage *)&this->BatchPackageQueue;
    this->BatchPackageQueue.Root.pNext = (GFxBatchPackage *)&this->BatchPackageQueue;
    this->KnownFonts.pTable = 0;
    this->VectorGlyphShapeStorage.FirstBlock = 0;
    this->VectorGlyphShapeStorage.LastBlock = 0;
    this->VectorGlyphShapeStorage.NumElementsInBlock = 127;
    this->VectorGlyphShapeStorage.FirstEmptySlot = 0;
    this->VectorGlyphShapeList.Root.pPrev = (GFxFontCacheManagerImpl::VectorGlyphShape *)&this->VectorGlyphShapeList;
    this->VectorGlyphShapeList.Root.pNext = (GFxFontCacheManagerImpl::VectorGlyphShape *)&this->VectorGlyphShapeList;
    this->VectorGlyphCache.Hash.pTable = 0;
    this->Stroker.Width = 1.0f;
    this->Stroker.WidthAbs = 1.0f;
    this->Stroker.LineJoin = (GStrokerTypes::LineJoinType)3;
    this->Stroker.StartLineCap = (GStrokerTypes::LineCapType)2;
    this->Stroker.EndLineCap = (GStrokerTypes::LineCapType)2;
    this->Stroker.MiterLimit = 4.0f;
    this->Stroker.Path.Path.Size = 0;
    this->Stroker.Path.Path.NumBlocks = 0;
    this->Stroker.Path.Path.MaxBlocks = 0;
    this->Stroker.Path.Path.Blocks = 0;
    this->Stroker.Path.Path.BlockPtrInc = 64;
    this->Stroker.Path.Closed = false;
    this->TmpShape1.CurveTolerance = 1.0f;
    this->TmpShape1.ToleranceSquare = 0.0625f;
    this->TmpShape1.Vertices.Size = 0;
    this->TmpShape1.Vertices.NumBlocks = 0;
    this->TmpShape1.Vertices.MaxBlocks = 0;
    this->TmpShape1.Vertices.Blocks = 0;
    this->TmpShape1.Vertices.BlockPtrInc = 256;
    this->TmpShape1.Paths.Size = 0;
    this->TmpShape1.Paths.NumBlocks = 0;
    this->TmpShape1.Paths.MaxBlocks = 0;
    this->TmpShape1.Paths.Blocks = 0;
    this->TmpShape1.Paths.BlockPtrInc = 64;
    this->TmpShape1.CurrPath = 0;
    this->TmpShape1.MinStyle = 0x7fffffff;
    this->TmpShape1.MaxStyle = 0x80000001;
    this->TmpShape1.MinX = 1.0f;
    this->TmpShape1.MinY = 1.0f;
    this->TmpShape1.MaxX = 0.0f;
    this->TmpShape1.MaxY = 0.0f;
    this->TmpShape1.NonZeroFill = false;
    this->TmpShape2.CurveTolerance = 1.0f;
    this->TmpShape2.ToleranceSquare = 0.0625f;
    this->TmpShape2.Vertices.Size = 0;
    this->TmpShape2.Vertices.NumBlocks = 0;
    this->TmpShape2.Vertices.MaxBlocks = 0;
    this->TmpShape2.Vertices.Blocks = 0;
    this->TmpShape2.Vertices.BlockPtrInc = 256;
    this->TmpShape2.Paths.Size = 0;
    this->TmpShape2.Paths.NumBlocks = 0;
    this->TmpShape2.Paths.MaxBlocks = 0;
    this->TmpShape2.Paths.Blocks = 0;
    this->TmpShape2.Paths.BlockPtrInc = 64;
    this->TmpShape2.CurrPath = 0;
    this->TmpShape2.MinStyle = 0x7fffffff;
    this->TmpShape2.MaxStyle = 0x80000001;
    this->TmpShape2.MinX = 1.0f;
    this->TmpShape2.MinY = 1.0f;
    this->TmpShape2.MaxX = 0.0f;
    this->TmpShape2.MaxY = 0.0f;
    this->TmpShape2.NonZeroFill = false;
    this->MaxVectorCacheSize = 256;
    this->FauxItalicAngle = 0.3f;
    this->FauxBoldRatio = 0.055f;
    this->ItalicMtx.SetIdentity();
    float t1 = -this->FauxItalicAngle;
    float t2 = (float)tan(0.0);
    float t3 = (float)tan(t1);
    this->ItalicMtx.M_[0][0] = 1.0f;
    this->ItalicMtx.M_[0][1] = t3;
    this->ItalicMtx.M_[0][2] = 0.0f;
    this->ItalicMtx.M_[1][0] = t2;
    this->ItalicMtx.M_[1][1] = 1.0f;
    this->ItalicMtx.M_[1][2] = 0.0f;
    this->FontDisposer.pCache = this;
    this->FrameHandler.pSelf = this;
    unsigned int *v1 = GFxFontCacheManagerImpl::FontSizeRamp;
    unsigned int i = 0;
    unsigned int ramp = 0;
    for (int i4 = 0; i4 < 32; i4++) {
        unsigned int v2;
        unsigned int *v3;
        if (i > v1[1]) {
            v2 = ramp + 1;
            v3 = v1 + 1;
        } else {
            v2 = ramp;
            v3 = v1;
        }
        unsigned int t5 = i + 1;
        this->FontSizeMap[i] = v2;
        unsigned int v4;
        unsigned int *v5;
        if (t5 > v3[1]) {
            v4 = v2 + 1;
            v5 = v3 + 1;
        } else {
            v4 = v2;
            v5 = v3;
        }
        unsigned int t6 = t5 + 1;
        this->FontSizeMap[t5] = v4;
        unsigned int v6;
        unsigned int *v7;
        if (t6 > v5[1]) {
            v6 = v4 + 1;
            v7 = v5 + 1;
        } else {
            v6 = v4;
            v7 = v5;
        }
        unsigned int t7 = t6 + 1;
        this->FontSizeMap[t6] = v6;
        unsigned int v8;
        unsigned int *v9;
        if (t7 > v7[1]) {
            v8 = v6 + 1;
            v9 = v7 + 1;
        } else {
            v8 = v6;
            v9 = v7;
        }
        unsigned int t8 = t7 + 1;
        this->FontSizeMap[t7] = v8;
        unsigned int v10;
        unsigned int *v11;
        if (t8 > v9[1]) {
            v10 = v8 + 1;
            v11 = v9 + 1;
        } else {
            v10 = v8;
            v11 = v9;
        }
        unsigned int t9 = t8 + 1;
        this->FontSizeMap[t8] = v10;
        unsigned int v12;
        unsigned int *v13;
        if (t9 > v11[1]) {
            v12 = v10 + 1;
            v13 = v11 + 1;
        } else {
            v12 = v10;
            v13 = v11;
        }
        unsigned int t10 = t9 + 1;
        this->FontSizeMap[t9] = v12;
        unsigned int v14;
        unsigned int *v15;
        if (t10 > v13[1]) {
            v14 = v12 + 1;
            v15 = v13 + 1;
        } else {
            v14 = v12;
            v15 = v13;
        }
        unsigned int t11 = t10 + 1;
        this->FontSizeMap[t10] = v14;
        unsigned int v16;
        unsigned int *v17;
        if (t11 > v15[1]) {
            v16 = v14 + 1;
            v17 = v15 + 1;
        } else {
            v16 = v14;
            v17 = v15;
        }
        this->FontSizeMap[t11] = v16;
        v1 = v17;
        i = t11 + 1;
        ramp = v16;
    }
}
#endif

// 0x804B5F40, size 0x3BC, TODO: __dt__23GFxFontCacheManagerImplFv
// 0x804B6300, size 0x320, TODO: RemoveAll__23GFxFontCacheManagerImplFv
// 0x804B6620, size 0xD4, TODO: InvalidateAll__23GFxFontCacheManagerImplFv
// 0x804B69C0, size 0x474, TODO: CleanUpFont__23GFxFontCacheManagerImplFP15GFxFontResource
// 0x804B6E40, size 0x28, line 205
void GFxFontCacheManagerImpl::Init(const GFxFontCacheManager::TextureConfig &config) {
    this->Cache.Init(config.TextureWidth, config.TextureHeight, config.MaxNumTextures, config.MaxSlotHeight, config.SlotPadding, config.TexUpdWidth, config.TexUpdHeight);
}

#ifdef NON_MATCHING
// 0x804B6E70, size 0xA4, line 221. Compiles, but does not match the original code.
void GFxFontCacheManagerImpl::SetFauxItalicAngle(float a0) {
    this->FauxItalicAngle = a0;
    float t1 = (float)tan(0.0);
    float t2 = (float)tan(-((float)(double)a0));
    this->ItalicMtx.M_[0][0] = 1.0f;
    this->ItalicMtx.M_[0][1] = t2;
    this->ItalicMtx.M_[0][2] = 0.0f;
    this->ItalicMtx.M_[1][0] = t1;
    this->ItalicMtx.M_[1][1] = 1.0f;
    this->ItalicMtx.M_[1][2] = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x804B6F20, size 0x1A8, line 239. Compiles, but does not match the original code.
bool GFxFontCacheManagerImpl::GlyphFits(const GRect<float> &bounds, unsigned int fontSize, float a2, const GFxGlyphParam &param, float maxRasterScale) const {
    if (!param.BlurX && !param.BlurY && !param.Outline) {
        unsigned int t1 = (unsigned int)(0.5f + a2 * (float)fontSize);
        unsigned int v2;
        if (!(param.Flags & 1)) {
            unsigned int t2 = t1 + ((t1 + 3) >> 2);
            unsigned int v1;
            if (t2 <= 255) {
                v1 = GFxFontCacheManagerImpl::FontSizeRamp[this->FontSizeMap[t2] + 1];
            } else {
                v1 = 255;
            }
            v2 = v1;
        } else {
            v2 = t1;
        }
        float t3 = bounds.Top * (float)v2 * 0.0009765625f;
        float t4 = (float)floor(t3);
        float t5 = bounds.Bottom * (float)v2 * 0.0009765625f;
        bool t6 = (float)((unsigned int)(float)ceil(t5) - (unsigned int)t4 + 1) < maxRasterScale * (float)(this->Cache.MaxSlotHeight - (this->Cache.SlotPadding << 1));
        return t6;
    }
    return true;
}
#endif

// 0x804B70D0, size 0x9C, line 259
void GFxFontCacheManagerImpl::setRenderer(GRenderer *ren) {
    if (this->pRenderer != ren) {
        if (this->pRenderer) {
            this->InvalidateAll();
        }
        this->pRenderer = ren;
        this->LockAllInFrame = false;
        GRenderer::RenderCaps caps;
        ((VObj_C_1_C868 *)ren)->f1(&caps);
        if (caps.CapBits & 0x60000) {
            this->LockAllInFrame = true;
            this->pRenderer->AddEventHandler(&this->FrameHandler);
        }
    }
}

#ifdef NON_MATCHING
// 0x804B7170, size 0x268, line 280. Compiles, but does not match the original code.
bool GFxFontCacheManagerImpl::VerifyBatchPackage(const GFxBatchPackage *bp, GFxDisplayContext &a1, float heightRatio) {
    this->setRenderer(a1.pRenderConfig.pObject->pRenderer.pObject);
    if (((!bp || bp->Owner != this) || !bp->Package) || bp->Package->FailedGlyphs) {
        return false;
    }
    unsigned int i;
    bool verifySize = (0.0f == heightRatio) ^ 1;
    i = 0;
    unsigned int v1;
    bool v2;
    bool v3;
    for (; i < bp->Package->BatchVerifier.size(); i++) {
        if (verifySize) {
            unsigned char t1 = bp->Package->BatchVerifier[i].GlyphParam.FontSize;
            if (t1) {
                if ((unsigned int)(0.5f + (float)bp->Package->BatchVerifier[i].FontSize * heightRatio) + (((unsigned int)(0.5f + (float)bp->Package->BatchVerifier[i].FontSize * heightRatio) + 3) >> 2) <= 255) {
                    v1 = (&GFxFontCacheManagerImpl::FontSizeRamp[this->FontSizeMap[(unsigned int)(0.5f + (float)bp->Package->BatchVerifier[i].FontSize * heightRatio) + (((unsigned int)(0.5f + (float)bp->Package->BatchVerifier[i].FontSize * heightRatio) + 3) >> 2)]])[1];
                } else {
                    v1 = 255;
                }
                if (v1 != t1) {
                    return false;
                }
            }
        }
        if (bp->Package->BatchVerifier[i].pGlyph) {
            v2 = false;
            if (bp->Package->BatchVerifier[i].GlyphParam.pFont == bp->Package->BatchVerifier[i].pGlyph->Param.pFont && bp->Package->BatchVerifier[i].GlyphParam.GlyphIndex == bp->Package->BatchVerifier[i].pGlyph->Param.GlyphIndex && bp->Package->BatchVerifier[i].GlyphParam.FontSize == bp->Package->BatchVerifier[i].pGlyph->Param.FontSize && bp->Package->BatchVerifier[i].GlyphParam.Flags == bp->Package->BatchVerifier[i].pGlyph->Param.Flags && bp->Package->BatchVerifier[i].GlyphParam.BlurX == bp->Package->BatchVerifier[i].pGlyph->Param.BlurX && bp->Package->BatchVerifier[i].GlyphParam.BlurY == bp->Package->BatchVerifier[i].pGlyph->Param.BlurY && bp->Package->BatchVerifier[i].GlyphParam.BlurStrength == bp->Package->BatchVerifier[i].pGlyph->Param.BlurStrength && bp->Package->BatchVerifier[i].GlyphParam.Outline == bp->Package->BatchVerifier[i].pGlyph->Param.Outline) {
                v2 = true;
            }
            if (v2) {
                GFxGlyphDynaSlot *t2 = bp->Package->BatchVerifier[i].pGlyph->pSlot;
                v3 = true;
                t2->pPrev->pNext = t2->pNext;
                t2->pNext->pPrev = t2->pPrev;
                t2->pPrev = this->Cache.SlotQueue.SlotQueue.Root.pPrev;
                t2->pNext = (GFxGlyphDynaSlot *)&this->Cache.SlotQueue.SlotQueue;
                this->Cache.SlotQueue.SlotQueue.Root.pPrev->pNext = t2;
                this->Cache.SlotQueue.SlotQueue.Root.pPrev = t2;
            } else {
                v3 = false;
            }
            if (!v3) {
                return false;
            }
        }
    }
    return true;
}
#endif

// 0x804B73E0, size 0x26C, TODO: CreateBatchPackage__23GFxFontCacheManagerImplFP15GFxBatchPackageRCQ217GFxTextLineBuffer8IteratorR17GFxDisplayContextRC9GPoint<f>P21GFxLineBufferGeo...
// 0x804B7960, size 0x120, TODO: ReleaseBatchPackage__23GFxFontCacheManagerImplFP15GFxBatchPackage
// 0x804B7A80, size 0x248, TODO: DisplayBatchPackage__23GFxFontCacheManagerImplFP15GFxBatchPackageR17GFxDisplayContextRC9GMatrix2DRCQ29GRenderer6Cxform
#ifdef NON_MATCHING
// 0x804B7CD0, size 0x374, line 491. Compiles, but does not match the original code.
bool GFx_ClipBitmapDesc(GRenderer::BitmapDesc *a0, const GRect<float> &a1) {
    GRect<float> clipped = a0->Coords;
    bool v1;
    if (a0->Coords.Bottom >= a1.Top && clipped.Bottom >= clipped.Top && clipped.Bottom >= clipped.Left && clipped.Right >= clipped.Bottom) {
        v1 = true;
    } else {
        v1 = false;
    }
    bool v2;
    float v3;
    float v4;
    float v5;
    float v6;
    if (!v1) {
        v2 = false;
    } else {
        if (clipped.Left > a1.Left) {
            v3 = clipped.Left;
        } else {
            v3 = a1.Left;
        }
        if (clipped.Right > a1.Right) {
            v4 = a1.Right;
        } else {
            v4 = clipped.Right;
        }
        if (clipped.Top > a1.Top) {
            v5 = clipped.Top;
        } else {
            v5 = a1.Top;
        }
        if (clipped.Bottom > a1.Bottom) {
            v6 = a1.Bottom;
        } else {
            v6 = clipped.Bottom;
        }
        v2 = true;
    }
    if (!v2) {
        clipped.Left = 0.0f;
        clipped.Top = 0.0f;
        clipped.Right = 0.0f + 0.0f;
        clipped.Bottom = clipped.Right;
    } else {
        clipped.Left = v3;
        clipped.Top = v5;
        clipped.Right = v4;
        clipped.Bottom = v6;
    }
    bool v7 = clipped.Left >= clipped.Right || clipped.Top >= clipped.Bottom;
    if (v7) {
        a0->Coords.Left = a1.Left;
        a0->Coords.Top = a1.Top;
        a0->Coords.Right = a0->Coords.Left;
        a0->Coords.Bottom = a0->Coords.Top;
        a0->TextureCoords.Right = a0->TextureCoords.Left;
        a0->TextureCoords.Bottom = a0->TextureCoords.Top;
        return false;
    }
    bool v8 = ((clipped.Left != a0->Coords.Left || clipped.Right != a0->Coords.Right) || clipped.Top != a0->Coords.Top) || clipped.Bottom != a0->Coords.Bottom;
    if (v8) {
        GRect<float> clippedTexture = a0->TextureCoords;
        if (a0->Coords.Left != clipped.Left) {
            clippedTexture.Left = a0->TextureCoords.Left + (clipped.Left - a0->Coords.Left) * (clippedTexture.Right - clippedTexture.Left) / (a0->Coords.Right - a0->Coords.Left);
        }
        if (a0->Coords.Top != clipped.Top) {
            clippedTexture.Top = a0->TextureCoords.Top + (clipped.Top - a0->Coords.Top) * (a0->TextureCoords.Bottom - a0->TextureCoords.Top) / (a0->Coords.Bottom - a0->Coords.Top);
        }
        if (a0->Coords.Right != clipped.Right) {
            clippedTexture.Right = a0->TextureCoords.Right - (a0->Coords.Right - clipped.Right) * (a0->TextureCoords.Right - a0->TextureCoords.Left) / (a0->Coords.Right - a0->Coords.Left);
        }
        if (a0->Coords.Bottom != clipped.Bottom) {
            clippedTexture.Bottom = a0->TextureCoords.Bottom - (a0->Coords.Bottom - clipped.Bottom) * (a0->TextureCoords.Bottom - a0->TextureCoords.Top) / (a0->Coords.Bottom - a0->Coords.Top);
        }
        a0->Coords = clipped;
        a0->TextureCoords = clippedTexture;
    }
    return true;
}
#endif

// 0x804B8050, size 0x20AC, TODO: fillBatchPackage__23GFxFontCacheManagerImplFP19GFxBatchPackageDataRCQ217GFxTextLineBuffer8IteratorR17GFxDisplayContextRC9GPoint<f>P21GFxLineBufferG...
// 0x804BA100, size 0x98, TODO: GFx_DetectMatrixFreeRotation<9GMatrix2D>__FRC9GMatrix2D_b
// 0x804BC160, size 0x98, TODO: Begin__Q217GFxTextLineBuffer4LineFv
// 0x804BC200, size 0x17C, TODO: isOuterContourSW__23GFxFontCacheManagerImplCFRC14GCompoundShape
// 0x804BC380, size 0x504, TODO: copyAndTransformShape__23GFxFontCacheManagerImplFP20GFxShapeCharacterDefPC20GFxShapeCharacterDefP8GRect<f>bb
// 0x804BC890, size 0x6E4, TODO: GetGlyphShape__23GFxFontCacheManagerImplFP15GFxFontResourceUibbP6GFxLog
#ifdef NON_MATCHING
// 0x804BE600, size 0x70, line 1215. Compiles, but does not match the original code.
void GFxFontCacheManagerImpl::RenEventHandler::OnEvent(GRenderer *a0, GRenderer::EventHandler::EventType a1) {
    GFxFontCacheManagerImpl *t1 = this->pSelf;
    if (t1->LockAllInFrame) {
        GFxSpriteRootNode *v1;
        for (v1 = t1->VectorGlyphShapeList.Root.pNext; v1 != (GFxSpriteRootNode *)&t1->VectorGlyphShapeList; v1 = v1->pNext) {
            *(unsigned short *)((char *)v1 + 0xe) &= 32767;
        }
        t1->Cache.SlotQueue.UnlockAllGlyphs();
    }
    t1->RasterCacheWarning = true;
    t1->VectorCacheWarning = true;
}
#endif

// 0x804BE710, size 0x8, line 153
void GFxFontCacheManagerImpl::FontDisposeHandler::OnDispose(GFxFontResource *a0) {
    this->pCache->CleanUpFont(a0);
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804B5E10, size 0xAC
#pragma dont_inline on
void emit_1(std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804B5EC0, size 0x40
#pragma dont_inline on
void emit_2(GFxFontCacheManagerImpl::RenEventHandler *p) { p->GFxFontCacheManagerImpl::RenEventHandler::~RenEventHandler(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804B5F00, size 0x40
#pragma dont_inline on
void emit_3(GFxFontCacheManagerImpl::FontDisposeHandler *p) { p->GFxFontCacheManagerImpl::FontDisposeHandler::~FontDisposeHandler(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804B6700, size 0xAC
#pragma dont_inline on
void emit_4(std::ghash<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghashset_cached_entry<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfoKey> > *p) { p->std::ghash<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghashset_cached_entry<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfoKey> >::~ghash(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804B67B0, size 0xAC
#pragma dont_inline on
void emit_5(std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804B6860, size 0xB0
#pragma dont_inline on
void emit_6(std::garray<GRenderer::BitmapDesc> *p) { p->std::garray<GRenderer::BitmapDesc>::~garray(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804B6910, size 0xB0
#pragma dont_inline on
void emit_7(std::garray<GFxBatchPackageData::GlyphVerifier> *p) { p->std::garray<GFxBatchPackageData::GlyphVerifier>::~garray(); }
#pragma dont_inline reset
void flush_7() {}

// 0x804B7650, size 0x13C
#pragma dont_inline on
void emit_8(std::garray_base<GFxBatchPackageData::GlyphVerifier, std::garray<GFxBatchPackageData::GlyphVerifier> > *p, unsigned long a0) { p->std::garray_base<GFxBatchPackageData::GlyphVerifier, std::garray<GFxBatchPackageData::GlyphVerifier> >::resize(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x804B7790, size 0x13C
#pragma dont_inline on
void emit_9(std::garray_base<GRenderer::BitmapDesc, std::garray<GRenderer::BitmapDesc> > *p, unsigned long a0) { p->std::garray_base<GRenderer::BitmapDesc, std::garray<GRenderer::BitmapDesc> >::resize(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x804B78D0, size 0x84
#pragma dont_inline on
void emit_10(std::ghash<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghashset_cached_entry<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfoKey> > *p) { p->std::ghash<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghashset_cached_entry<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfoKey> >::clear(); }
#pragma dont_inline reset
void flush_10() {}

// 0x804BA1A0, size 0xF4
#pragma dont_inline on
void emit_11(GPtr<GFxFontHandle> *p) { p->GPtr<GFxFontHandle>::~GPtr(); }
#pragma dont_inline reset
void flush_11() {}

// 0x804BA2A0, size 0x70
#pragma dont_inline on
void emit_12(GPtr<GFxTextImageDesc> *p) { p->GPtr<GFxTextImageDesc>::~GPtr(); }
#pragma dont_inline reset
void flush_12() {}

// 0x804BA310, size 0x1B4
#pragma dont_inline on
void emit_13(std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> > *p, const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_ref &a0) { p->add<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_ref>(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x804BA4D0, size 0x4
#pragma dont_inline on
void emit_14(std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x804BA4E0, size 0x3C
#pragma dont_inline on
void emit_15(std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> *p, const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_ref &a0) { p->std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::operator=(a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x804BA520, size 0x3C
#pragma dont_inline on
void emit_16(std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_16() {}

// 0x804BA560, size 0x1C
#pragma dont_inline on
void emit_17(const std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x804BA580, size 0x38
#pragma dont_inline on
void emit_18(std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> *p, const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_18() {}

// 0x804BA5C0, size 0x3C
#pragma dont_inline on
void emit_19(std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> *p, const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_ref &a0) { ::new (p) std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x804BA600, size 0x14
#pragma dont_inline on
void emit_20(const std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_20() {}

// 0x804BA620, size 0x14
#pragma dont_inline on
void emit_21(std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_21() {}

// 0x804BA640, size 0x814
#pragma dont_inline on
void emit_22(std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_22() {}

// 0x804BAE60, size 0x18
#pragma dont_inline on
void emit_23(const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf *p, const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> &a0) { p->std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_23() {}

// 0x804BAE80, size 0x34
#pragma dont_inline on
void emit_24(std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> *p, const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> &a0) { ::new (p) std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>(a0); }
#pragma dont_inline reset
void flush_24() {}

// 0x804BAEC0, size 0x6A4
#pragma dont_inline on
void emit_25(std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_25() {}

// 0x804BB570, size 0x18
#pragma dont_inline on
void emit_26(const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> *p) { p->std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::get_hash(); }
#pragma dont_inline reset
void flush_26() {}

// 0x804BB590, size 0x14
#pragma dont_inline on
void emit_27(GFxBatchPackageData::BatchInfoKey *p, const GFxBatchPackageData::BatchInfoKey &a0) { ::new (p) GFxBatchPackageData::BatchInfoKey(a0); }
#pragma dont_inline reset
void flush_27() {}

// 0x804BB5B0, size 0xC
#pragma dont_inline on
void emit_28(std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_28() {}

// 0x804BB5C0, size 0x470
#pragma dont_inline on
void emit_29(std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> > *p, const std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> &a0) { p->add<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey> >(a0); }
#pragma dont_inline reset
void flush_29() {}

// 0x804BBA30, size 0xC
#pragma dont_inline on
void emit_30(std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> >(); }
#pragma dont_inline reset
void flush_30() {}

// 0x804BBA40, size 0x84
#pragma dont_inline on
void emit_31(std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>, std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_31() {}

// 0x804BBAD0, size 0x18
#pragma dont_inline on
void emit_32(const GFxBatchPackageData::BatchInfoKey *p, const GFxBatchPackageData::BatchInfoKey &a0) { p->GFxBatchPackageData::BatchInfoKey::operator()(a0); }
#pragma dont_inline reset
void flush_32() {}

// 0x804BBAF0, size 0xC
#pragma dont_inline on
void emit_33(GFxBatchPackageData::BatchInfoKey *p) { ::new (p) GFxBatchPackageData::BatchInfoKey(); }
#pragma dont_inline reset
void flush_33() {}

// 0x804BBB00, size 0xC
#pragma dont_inline on
void emit_34(std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_ref *p, const GFxBatchPackageData::BatchInfoKey &a0, const GFxBatchPackageData::BatchInfo &a1) { ::new (p) std::ghash_node<GFxBatchPackageData::BatchInfoKey, GFxBatchPackageData::BatchInfo, GFxBatchPackageData::BatchInfoKey>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_34() {}

// 0x804BBB10, size 0x554
#pragma dont_inline on
void emit_35(std::ghash_set<GFxFontResource *, GFxFontHashOp, GFxFontHashOp, std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp> > *p, GFxFontResource *const &a0, unsigned long a1) { p->add<GFxFontResource *>(a0, a1); }
#pragma dont_inline reset
void flush_35() {}

// 0x804BC070, size 0x84
#pragma dont_inline on
void emit_36(std::ghash_set<GFxFontResource *, GFxFontHashOp, GFxFontHashOp, std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp> > *p) { p->std::ghash_set<GFxFontResource *, GFxFontHashOp, GFxFontHashOp, std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp> >::clear(); }
#pragma dont_inline reset
void flush_36() {}

// 0x804BC100, size 0xC
#pragma dont_inline on
void emit_37(std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp> *p) { p->std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp>::clear(); }
#pragma dont_inline reset
void flush_37() {}

// 0x804BC110, size 0x14
#pragma dont_inline on
void emit_38(const std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp> *p) { p->std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp>::is_empty(); }
#pragma dont_inline reset
void flush_38() {}

// 0x804BC130, size 0x14
#pragma dont_inline on
void emit_39(std::ghash_set<GFxFontResource *, GFxFontHashOp, GFxFontHashOp, std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp> > *p, unsigned long a0) { p->std::ghash_set<GFxFontResource *, GFxFontHashOp, GFxFontHashOp, std::ghashset_cached_entry<GFxFontResource *, GFxFontHashOp> >::E(a0); }
#pragma dont_inline reset
void flush_39() {}

// 0x804BC150, size 0xC
#pragma dont_inline on
void emit_40(GFxFontHashOp *p, const GFxFontResource *a0) { p->GFxFontHashOp::operator()(a0); }
#pragma dont_inline reset
void flush_40() {}

// 0x804BCF80, size 0x1BC
#pragma dont_inline on
void emit_41(std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> > *p, const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_ref &a0) { p->add<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_ref>(a0); }
#pragma dont_inline reset
void flush_41() {}

// 0x804BD140, size 0x4
#pragma dont_inline on
void emit_42(std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_42() {}

// 0x804BD150, size 0x2C
#pragma dont_inline on
void emit_43(std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> *p, const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_ref &a0) { p->std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::operator=(a0); }
#pragma dont_inline reset
void flush_43() {}

// 0x804BD180, size 0x2C
#pragma dont_inline on
void emit_44(std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_44() {}

// 0x804BD1B0, size 0x24
#pragma dont_inline on
void emit_45(const std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_45() {}

// 0x804BD1E0, size 0x28
#pragma dont_inline on
void emit_46(std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> *p, const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_46() {}

// 0x804BD210, size 0x2C
#pragma dont_inline on
void emit_47(std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> *p, const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_ref &a0) { ::new (p) std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>(a0); }
#pragma dont_inline reset
void flush_47() {}

// 0x804BD240, size 0x14
#pragma dont_inline on
void emit_48(const std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_48() {}

// 0x804BD260, size 0x14
#pragma dont_inline on
void emit_49(std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_49() {}

// 0x804BD280, size 0x7B4
#pragma dont_inline on
void emit_50(std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_50() {}

// 0x804BDA40, size 0x20
#pragma dont_inline on
void emit_51(const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf *p, const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> &a0) { p->std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_51() {}

// 0x804BDA60, size 0x24
#pragma dont_inline on
void emit_52(std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> *p, const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> &a0) { ::new (p) std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>(a0); }
#pragma dont_inline reset
void flush_52() {}

// 0x804BDA90, size 0x634
#pragma dont_inline on
void emit_53(std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_53() {}

// 0x804BE0D0, size 0x20
#pragma dont_inline on
void emit_54(const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> *p) { p->std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::get_hash(); }
#pragma dont_inline reset
void flush_54() {}

// 0x804BE0F0, size 0x1C
#pragma dont_inline on
void emit_55(GFxFontCacheManagerImpl::VectorGlyphKey *p, const GFxFontCacheManagerImpl::VectorGlyphKey &a0) { ::new (p) GFxFontCacheManagerImpl::VectorGlyphKey(a0); }
#pragma dont_inline reset
void flush_55() {}

// 0x804BE110, size 0xC
#pragma dont_inline on
void emit_56(std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_56() {}

// 0x804BE120, size 0x400
#pragma dont_inline on
void emit_57(std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> > *p, const std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> &a0) { p->add<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey> >(a0); }
#pragma dont_inline reset
void flush_57() {}

// 0x804BE520, size 0xC
#pragma dont_inline on
void emit_58(std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> >(); }
#pragma dont_inline reset
void flush_58() {}

// 0x804BE530, size 0x84
#pragma dont_inline on
void emit_59(std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>, std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_59() {}

// 0x804BE5C0, size 0x20
#pragma dont_inline on
void emit_60(const GFxFontCacheManagerImpl::VectorGlyphKey *p, const GFxFontCacheManagerImpl::VectorGlyphKey &a0) { p->GFxFontCacheManagerImpl::VectorGlyphKey::operator()(a0); }
#pragma dont_inline reset
void flush_60() {}

// 0x804BE5E0, size 0x4
#pragma dont_inline on
void emit_61(GFxFontCacheManagerImpl::VectorGlyphKey *p) { ::new (p) GFxFontCacheManagerImpl::VectorGlyphKey(); }
#pragma dont_inline reset
void flush_61() {}

// 0x804BE5F0, size 0xC
#pragma dont_inline on
void emit_62(std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_ref *p, const GFxFontCacheManagerImpl::VectorGlyphKey &a0, GFxFontCacheManagerImpl::VectorGlyphShape *const &a1) { ::new (p) std::ghash_node<GFxFontCacheManagerImpl::VectorGlyphKey, GFxFontCacheManagerImpl::VectorGlyphShape *, GFxFontCacheManagerImpl::VectorGlyphKey>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_62() {}

// 0x804BE670, size 0xA0
#pragma dont_inline on
void emit_63(const GFxLogBase<GFxLog> *p, const char *a0) { p->GFxLogBase<GFxLog>::LogWarning(a0); }
#pragma dont_inline reset
void flush_63() {}
