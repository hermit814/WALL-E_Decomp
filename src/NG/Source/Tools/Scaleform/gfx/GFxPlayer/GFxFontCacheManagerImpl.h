#ifndef INC_GFXFONTCACHEMANAGERIMPL_H
#define INC_GFXFONTCACHEMANAGERIMPL_H

#include "GCompoundShape.h"
#include "GContainers.h"
#include "GFxFontCacheManager.h"
#include "GFxFontResource.h"
#include "GFxGlyphCache.h"
#include "GFxShape.h"
#include "GFxTextLineBuffer.h"
#include "GMatrix2D.h"
#include "GRenderer.h"
#include "GStroker.h"
#include "GTLTypes.h"

struct GFxFontHashOp {
    UPInt operator()(const GFxFontResource *ptr) { return (((UPInt)ptr) >> 6) ^ (UPInt)ptr; }
};

// The glyphs of a text that are drawn together from textures
struct GFxBatchPackageData : public GNewOverrideBase {
    struct BatchInfo {
        UInt Index;
        UInt ImageUseCount;
        UInt Count;
        const GTexture *pTexture;

        void Clear() {
            Index = 0;
            ImageUseCount = 0;
            Count = 0;
            pTexture = 0;
        }
    };

    struct BatchInfoKey {
        const GTexture *pTexture;
        UInt Layer;

        BatchInfoKey() : pTexture(0) {}
        BatchInfoKey(const GTexture *ptexture, UInt layer) : pTexture(ptexture), Layer(layer) {}

        bool operator==(const BatchInfoKey &key) const { return pTexture == key.pTexture && Layer == key.Layer; }
        UPInt operator()(const BatchInfoKey &key) const { return (((UPInt)key.pTexture) >> 6) ^ (UPInt)key.pTexture ^ key.Layer; }
    };

    // Shows whether the glyphs are still in the cache
    struct GlyphVerifier {
        GFxGlyphParam GlyphParam;
        GFxGlyphNode *pGlyph;
        UInt16 FontSize;
        UInt16 GlyphScale;
        GTexture *pTexture;
        UInt16 TextureWidth;
        UInt16 TextureHeight;
    };

    std::ghash<BatchInfoKey, BatchInfo, BatchInfoKey> BatchHash;
    std::garray<GRenderer::BitmapDesc> Batch;
    std::garray<GlyphVerifier> BatchVerifier;
    GRenderer::CachedData BatchCache;
    bool VectorRenderingRequired;
    bool FailedGlyphs;

    GFxBatchPackageData() : VectorRenderingRequired(false), FailedGlyphs(false) {}
    ~GFxBatchPackageData() { BatchCache.ReleaseData(GRenderer::Cached_BitmapList); }

    void RemoveAll() {
        BatchCache.ReleaseData(GRenderer::Cached_BitmapList);
        BatchHash.clear();
        Batch.resize(0);
        BatchVerifier.resize(0);
        VectorRenderingRequired = false;
        FailedGlyphs = false;
    }
};

struct GFxBatchPackage : public GPodDListNode<GFxBatchPackage> {
    GFxBatchPackageData *Package;
    GFxFontCacheManagerImpl *Owner;
};

struct GFxFontCacheManagerImpl : public GNewOverrideBase {
    enum FauxFlags { FauxItalic = 0x01, FauxBold = 0x02, Locked = 0x8000 };

    // Glyph with a changed shape
    struct VectorGlyphShape : public GPodDListNode<VectorGlyphShape> {
        GFxFontResource *pFont;
        UInt16 GlyphIndex;
        UInt16 Flags;
        GFxShapeCharacterDef *pShape;
    };

    struct VectorGlyphKey {
        GFxFontResource *pFont;
        UInt16 GlyphIndex;
        UInt16 Flags;

        VectorGlyphKey() {}
        VectorGlyphKey(GFxFontResource *font, UInt glyphIndex, UInt flags) : pFont(font), GlyphIndex((UInt16)glyphIndex), Flags((UInt16)flags) {}

        bool operator==(const VectorGlyphKey &key) const { return pFont == key.pFont && GlyphIndex == key.GlyphIndex && Flags == key.Flags; }
        UPInt operator()(const VectorGlyphKey &key) const { return (((UPInt)key.pFont) >> 6) ^ (UPInt)key.pFont ^ key.GlyphIndex ^ key.Flags; }
    };

    class FontDisposeHandler : public GFxFontResource::DisposeHandler {
    public:
        FontDisposeHandler() {}
        virtual ~FontDisposeHandler() {}
        void Bind(GFxFontCacheManagerImpl *pcache) { pCache = pcache; }
        virtual void OnDispose(GFxFontResource *font);

    private:
        GFxFontCacheManagerImpl *pCache;
    };

    class RenEventHandler : public GRenderer::EventHandler {
    public:
        RenEventHandler() {}
        virtual ~RenEventHandler() {}
        void Bind(GFxFontCacheManagerImpl *pself) { pSelf = pself; }
        virtual void OnEvent(GRenderer *prenderer, EventType eventType);

    private:
        GFxFontCacheManagerImpl *pSelf;
    };
    friend class FontDisposeHandler;
    friend class RenEventHandler;

public:
    GFxFontCacheManagerImpl();
    ~GFxFontCacheManagerImpl();

    void Init(const GFxFontCacheManager::TextureConfig &config);
    void SetFauxItalicAngle(Float a);
    void SetFauxBoldRatio(Float b) { FauxBoldRatio = b; }
    void SetMaxVectorCacheSize(UInt n) { MaxVectorCacheSize = n; }

    void RemoveAll();
    void InvalidateAll();
    void CleanUpFont(GFxFontResource *font);

    bool GlyphFits(const GRectF &bounds, UInt fontSize, Float heightRatio, const GFxGlyphParam &param, Float maxRasterScale) const;

    bool VerifyBatchPackage(const GFxBatchPackage *bp, GFxDisplayContext &context, Float heightRatio);
    GFxBatchPackage *CreateBatchPackage(GFxBatchPackage *bp, const GFxTextLineBuffer::Iterator &linesIt, GFxDisplayContext &context, const GPointF &lnOffset, GFxLineBufferGeometry *geom,
                                        const GFxTextFieldParam &param, UInt numGlyphsInBatch);
    void ReleaseBatchPackage(GFxBatchPackage *bp);
    void DisplayBatchPackage(GFxBatchPackage *bp, GFxDisplayContext &context, const GMatrix2D &displayMatrix, const GRenderer::Cxform &cxform);
    static bool IsVectorRenderingRequired(GFxBatchPackage *bp) { return bp == 0 || (bp->Package && bp->Package->VectorRenderingRequired); }

    GFxShapeCharacterDef *GetGlyphShape(GFxFontResource *font, UInt index, bool fauxBold, bool fauxItalic, GFxLog *log);

    void UnlockAllGlyphs();

private:
    static UInt FontSizeRamp[];

    void setRenderer(GRenderer *ren);
    UInt snapFontSizeToRamp(UInt fontSize) const {
        // Up to a quarter larger, so that the glyphs are not blurred
        fontSize += (fontSize + 3) >> 2;
        return (fontSize <= 255) ? FontSizeRamp[FontSizeMap[fontSize] + 1] : 255;
    }
    UInt GetTextureGlyphMaxHeight() const { return Cache.GetMaxGlyphHeight(); }
    void fillBatchPackage(GFxBatchPackageData *pd, const GFxTextLineBuffer::Iterator &linesIter, GFxDisplayContext &context, const GPointF &lnOffset, GFxLineBufferGeometry *geom,
                          const GFxTextFieldParam &textFieldParam, UInt numGlyphsInBatch);
    bool resolveTextureGlyph(GFxBatchPackageData::GlyphVerifier *gv, const GFxGlyphParam &gp, const GFxShapeCharacterDef *shape, GFxDisplayContext &context);
    bool isOuterContourSW(const GCompoundShape &shape) const;
    void copyAndTransformShape(GFxShapeCharacterDef *dst, const GFxShapeCharacterDef *src, GRectF *bbox, bool fauxBold, bool fauxItalic);

    GRenderer *pRenderer;
    FontDisposeHandler FontDisposer;
    RenEventHandler FrameHandler;
    bool LockAllInFrame;
    bool RasterCacheWarning;
    bool VectorCacheWarning;
    GPodStructAllocator<GFxBatchPackage> BatchPackageStorage;
    GPodDList<GFxBatchPackage> BatchPackageQueue;
    GFxGlyphRasterCache Cache;
    UByte FontSizeMap[256];
    std::ghash_set<GFxFontResource *, GFxFontHashOp> KnownFonts;
    GPodStructAllocator<VectorGlyphShape> VectorGlyphShapeStorage;
    GPodDList<VectorGlyphShape> VectorGlyphShapeList;
    std::ghash<VectorGlyphKey, VectorGlyphShape *, VectorGlyphKey> VectorGlyphCache;
    GStroker Stroker;
    GCompoundShape TmpShape1;
    GCompoundShape TmpShape2;
    UInt MaxVectorCacheSize;
    Float FauxItalicAngle;
    Float FauxBoldRatio;
    GMatrix2D ItalicMtx;
};

#endif
