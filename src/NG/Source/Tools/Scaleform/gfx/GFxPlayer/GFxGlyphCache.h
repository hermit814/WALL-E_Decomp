#ifndef INC_GFXGLYPHCACHE_H
#define INC_GFXGLYPHCACHE_H

#include "GCompoundShape.h"
#include "GContainers.h"
#include "GFxGlyphFitter.h"
#include "GImage.h"
#include "GRasterizer.h"
#include "GRefCount.h"
#include "GRenderer.h"
#include "GTLTypes.h"
#include "GTypes2DF.h"
#include "math_api.h"

struct GFxFontResource;
struct GFxShapeCharacterDef;
class GFxLog;

struct GFxGlyphBand;
struct GFxGlyphDynaSlot;
class GFxGlyphRasterCache;

// Everything that makes a glyph in the cache different from another one
struct GFxGlyphParam {
    enum GlyphFlags {
        Flag_OptRead = 0x01,
        Flag_AutoFit = 0x02,
        Flag_Stretch = 0x04,
        Flag_FauxBold = 0x08,
        Flag_FauxItalic = 0x10,
        Flag_KnockOut = 0x20,
        Flag_HiddenObject = 0x40,
        Flag_FineBlur = 0x80
    };

    GFxFontResource *pFont;
    UInt16 GlyphIndex;
    UByte FontSize;
    UByte Flags;
    UByte BlurX;
    UByte BlurY;
    UByte BlurStrength;
    signed char Outline;

    void Clear() {
        pFont = 0;
        GlyphIndex = 0;
        FontSize = 0;
        Flags = 0;
        BlurX = 0;
        BlurY = 0;
        BlurStrength = 0;
        Outline = 0;
    }

    UInt GetFontSize() const { return FontSize; }
    void SetFontSize(UInt s) { FontSize = UByte(s); }

    bool IsOptRead() const { return (Flags & Flag_OptRead) != 0; }
    void SetOptRead(bool f) {
        if (f) Flags |= Flag_OptRead;
        else Flags &= ~Flag_OptRead;
    }
    bool IsAutoFit() const { return (Flags & Flag_AutoFit) != 0; }
    void SetAutoFit(bool f) {
        if (f) Flags |= Flag_AutoFit;
        else Flags &= ~Flag_AutoFit;
    }
    UInt GetStretch() const { return (Flags & Flag_Stretch) ? 3 : 1; }
    void SetStretch(bool f) {
        if (f) Flags |= Flag_Stretch;
        else Flags &= ~Flag_Stretch;
    }
    bool IsFauxBold() const { return (Flags & Flag_FauxBold) != 0; }
    void SetFauxBold(bool f) {
        if (f) Flags |= Flag_FauxBold;
        else Flags &= ~Flag_FauxBold;
    }
    bool IsFauxItalic() const { return (Flags & Flag_FauxItalic) != 0; }
    void SetFauxItalic(bool f) {
        if (f) Flags |= Flag_FauxItalic;
        else Flags &= ~Flag_FauxItalic;
    }
    bool IsKnockOut() const { return (Flags & Flag_KnockOut) != 0; }
    bool IsHiddenObject() const { return (Flags & Flag_HiddenObject) != 0; }
    bool IsFineBlur() const { return (Flags & Flag_FineBlur) != 0; }

    // Radius of the blur in 1/16 pixel, outline in 1/8 pixel
    static Float GetMaxBlur() { return 15.75f; }
    static Float GetMaxOutline() { return 15.75f; }
    static Float GetMinOutline() { return -15.75f; }
    void SetBlurX(Float v) { BlurX = UByte(v * 16.0f + 0.5f); }
    void SetBlurY(Float v) { BlurY = UByte(v * 16.0f + 0.5f); }
    void SetBlurStrength(Float v) { BlurStrength = UByte(v * 16.0f + 0.5f); }
    void SetOutline(Float v) { Outline = (signed char)floorf(v * 8.0f + 0.5f); }
    Float GetBlurX() const { return Float(BlurX) / 16.0f; }
    Float GetBlurY() const { return Float(BlurY) / 16.0f; }
    Float GetBlurStrength() const { return Float(BlurStrength) / 16.0f; }
    Float GetOutline() const { return Float(Outline) / 8.0f; }

    bool operator==(const GFxGlyphParam &key) const {
        return pFont == key.pFont && GlyphIndex == key.GlyphIndex && FontSize == key.FontSize && Flags == key.Flags && BlurX == key.BlurX && BlurY == key.BlurY &&
               BlurStrength == key.BlurStrength && Outline == key.Outline;
    }
    UPInt operator()(const GFxGlyphParam &key) const {
        return ((UPInt)key.pFont >> 6) ^ (UPInt)key.pFont ^ (UPInt)key.GlyphIndex ^ (UPInt)key.FontSize ^ (UPInt)key.Flags ^ (UPInt)key.BlurX ^ ((UPInt)key.BlurY << 1) ^ (UPInt)key.BlurStrength ^
               (UPInt)(UByte)key.Outline;
    }
};

struct GFxGlyphRect {
    UInt16 x, y;
    UInt16 w, h;

    GFxGlyphRect() {}
    GFxGlyphRect(UInt x_, UInt y_, UInt w_, UInt h_) : x((UInt16)x_), y((UInt16)y_), w((UInt16)w_), h((UInt16)h_) {}
};

// Part of a slot: empty, or the place of one glyph and what remains beside it
struct GFxGlyphNode {
    GFxGlyphParam Param;
    GFxGlyphDynaSlot *pSlot;
    GFxGlyphNode *pNext;
    GFxGlyphNode *pNex2;
    GFxGlyphRect Rect;
    GPoint<SInt16> Origin;
};

// Rectangle in a band with several glyphs
struct GFxGlyphDynaSlot : public GPodDListNode<GFxGlyphDynaSlot> {
    enum { Locked = 0x8000, Full = 0x4000 };

    GFxGlyphNode *pRoot;
    GFxGlyphDynaSlot *pPrevInBand;
    GFxGlyphDynaSlot *pNextInBand;
    GFxGlyphDynaSlot *pPrevActive;
    GFxGlyphDynaSlot *pNextActive;
    GFxGlyphBand *pBand;
    UInt16 TextureId;
    UInt16 x;
    UInt16 w;
    UInt16 Failures;
};

struct GFxGlyphDynaSlot_Band {
    static void SetPrev(GFxGlyphDynaSlot *self, GFxGlyphDynaSlot *what) { self->pPrevInBand = what; }
    static void SetNext(GFxGlyphDynaSlot *self, GFxGlyphDynaSlot *what) { self->pNextInBand = what; }
    static const GFxGlyphDynaSlot *GetPrev(const GFxGlyphDynaSlot *self) { return self->pPrevInBand; }
    static const GFxGlyphDynaSlot *GetNext(const GFxGlyphDynaSlot *self) { return self->pNextInBand; }
    static GFxGlyphDynaSlot *GetPrev(GFxGlyphDynaSlot *self) { return self->pPrevInBand; }
    static GFxGlyphDynaSlot *GetNext(GFxGlyphDynaSlot *self) { return self->pNextInBand; }
};

struct GFxGlyphDynaSlot_Active {
    static void SetPrev(GFxGlyphDynaSlot *self, GFxGlyphDynaSlot *what) { self->pPrevActive = what; }
    static void SetNext(GFxGlyphDynaSlot *self, GFxGlyphDynaSlot *what) { self->pNextActive = what; }
    static const GFxGlyphDynaSlot *GetPrev(const GFxGlyphDynaSlot *self) { return self->pPrevActive; }
    static const GFxGlyphDynaSlot *GetNext(const GFxGlyphDynaSlot *self) { return self->pNextActive; }
    static GFxGlyphDynaSlot *GetPrev(GFxGlyphDynaSlot *self) { return self->pPrevActive; }
    static GFxGlyphDynaSlot *GetNext(GFxGlyphDynaSlot *self) { return self->pNextActive; }
};

// Horizontal part of a texture
struct GFxGlyphBand {
    UInt16 TextureId;
    UInt16 y;
    UInt16 h;
    UInt16 RightSpace;
    GPodDList2<GFxGlyphDynaSlot, GFxGlyphDynaSlot_Band> Slots;
};

// Finds places for glyphs on the textures; the oldest glyphs make room for new ones
class GFxGlyphSlotQueue {
    enum { MaxFailures = 16 };

public:
    GFxGlyphSlotQueue();

    void RemoveAll();
    void Init(UInt texId, UInt numTextures, UInt texWidth, UInt texHeight, UInt maxSlotHeight);

    GFxGlyphNode *FindGlyph(const GFxGlyphParam &gp);
    GFxGlyphNode *AllocateGlyph(const GFxGlyphParam &gp, UInt w, UInt h);

    static void LockSlot(GFxGlyphDynaSlot *slot) { slot->TextureId |= GFxGlyphDynaSlot::Locked; }
    static void UnlockSlot(GFxGlyphDynaSlot *slot) { slot->TextureId &= ~GFxGlyphDynaSlot::Locked; }
    static void LockGlyph(GFxGlyphNode *glyph) { LockSlot(glyph->pSlot); }
    static void UnlockGlyph(GFxGlyphNode *glyph) { UnlockSlot(glyph->pSlot); }
    void UnlockAllGlyphs();
    void SendGlyphToBack(GFxGlyphNode *glyph) { SlotQueue.SendToBack(glyph->pSlot); }

    void CleanUpTexture(UInt textureId);
    void CleanUpFont(const GFxFontResource *font);

private:
    GFxGlyphNode *packGlyph(UInt w, UInt h, GFxGlyphNode *glyph);
    void splitSlot(GFxGlyphDynaSlot *slot, UInt w);
    void splitGlyph(GFxGlyphDynaSlot *slot, bool left, UInt w);
    GFxGlyphNode *packGlyph(UInt w, UInt h, GFxGlyphDynaSlot *slot);
    GFxGlyphNode *findSpaceInSlots(UInt w, UInt h);
    GFxGlyphDynaSlot *initNewSlot(GFxGlyphBand *band, UInt x, UInt w);
    GFxGlyphNode *allocateNewSlot(UInt w, UInt h);
    void releaseGlyphTree(GFxGlyphNode *glyph);
    void releaseSlot(GFxGlyphDynaSlot *slot);
    void mergeSlots(GFxGlyphDynaSlot *from, GFxGlyphDynaSlot *to, UInt w);
    GFxGlyphDynaSlot *mergeSlotWithNeighbor(GFxGlyphDynaSlot *slot);
    bool checkDistance(GFxGlyphDynaSlot *slot) const;
    GFxGlyphNode *extrudeOldSlot(UInt w, UInt h);
    static GFxGlyphNode *findFontInSlot(GFxGlyphNode *glyph, const GFxFontResource *font);

    UInt MinSlotSpace;
    UInt FirstTexture;
    UInt NumTextures;
    UInt TextureWidth;
    UInt TextureHeight;
    UInt MaxSlotHeight;
    UInt NumBandsInTexture;
    GPodStructAllocator<GFxGlyphDynaSlot> Slots;
    GPodDList<GFxGlyphDynaSlot> SlotQueue;
    UInt SlotQueueSize;
    GPodDList2<GFxGlyphDynaSlot, GFxGlyphDynaSlot_Active> ActiveSlots;
    GPodStructAllocator<GFxGlyphNode> Glyphs;
    GPodVector<GFxGlyphBand> Bands;
    std::ghash<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> GlyphHTable;
    UInt NumUsedBands;
};

// Places the glyphs that are not yet on their texture side by side in the update image
class GFxTextureUpdatePacker {
public:
    GFxTextureUpdatePacker(UInt w, UInt h) : Width(w), Height(h), LastX(0), LastY(0), LastMaxHeight(0) {}

    void Reset() {
        LastX = 0;
        LastY = 0;
        LastMaxHeight = 0;
    }
    bool Allocate(UInt w, UInt h, UInt *x, UInt *y) {
        if (LastX + w <= Width && LastY + h <= Height) {
            *x = LastX;
            *y = LastY;
            LastX += w;
            if (h > LastMaxHeight) LastMaxHeight = h;
            return true;
        }
        LastY += LastMaxHeight;
        if (LastY + h <= Height) {
            *x = 0;
            *y = LastY;
            LastX = w;
            LastMaxHeight = h;
            return true;
        }
        return false;
    }

private:
    UInt Width;
    UInt Height;
    UInt LastX;
    UInt LastY;
    UInt LastMaxHeight;
};

// Shares out the light of a pixel of a glyph that was drawn three times as wide
class GFxGlyphScanlineFilter {
public:
    GFxGlyphScanlineFilter(Float a, Float b, Float c) {
        Float k = 1.0f / (a + b * 2.0f + c * 2.0f);
        a *= k;
        b *= k;
        c *= k;
        for (UInt i = 0; i < 256; ++i) {
            Primary[i] = UByte(floorf(a * Float(i)));
            Secondary[i] = UByte(floorf(b * Float(i)));
            Tertiary[i] = UByte(floorf(c * Float(i)));
        }
    }

    void Filter(const UByte *src, UByte *dst) const {
        UInt v = src[2];
        dst[0] = UByte(dst[0] + Tertiary[v]);
        dst[1] = UByte(dst[1] + Secondary[v]);
        dst[2] = UByte(dst[2] + Primary[v]);
        dst[3] = UByte(dst[3] + Secondary[v]);
        dst[4] = UByte(dst[4] + Tertiary[v]);
    }

private:
    UByte Primary[256];
    UByte Secondary[256];
    UByte Tertiary[256];
};

// The textures with the glyphs that were drawn at run time
class GFxGlyphRasterCache : public GNewOverrideBase {
    enum { MaxTextures = 32, SubpixelScale = 16, NominalFontHeight = 1024 };

    struct GlyphUpdateType {
        GTexture::UpdateRect Rect;
        UInt TextureId;
    };

    class TextureEventHandler : public GTexture::ChangeHandler {
    public:
        TextureEventHandler() : pCache(0), TextureId(~0u) {}
        virtual ~TextureEventHandler() {}

        void Bind(GFxGlyphRasterCache *cache, UInt textureId) {
            pCache = cache;
            TextureId = textureId & ~GFxGlyphDynaSlot::Locked;
        }

        virtual void OnChange(GRenderer *prenderer, EventType changeType);
        virtual bool Recreate(GRenderer *prenderer);

    private:
        GFxGlyphRasterCache *pCache;
        UInt TextureId;
    };
    friend class TextureEventHandler;

    struct TextureType {
        GTexture *pTexture;
        TextureEventHandler Handler;
        UInt NumGlyphsToUpdate;
    };

public:
    GFxGlyphRasterCache();
    ~GFxGlyphRasterCache();

    void RemoveAll();
    void Init(UInt texWidth, UInt texHeight, UInt maxNumTextures, UInt maxSlotHeight, UInt slotPadding, UInt texUpdWidth, UInt texUpdHeight);
    UInt GetMaxNumTextures() const { return MaxNumTextures; }
    UInt GetMaxSlotHeight() const { return MaxSlotHeight; }
    UInt GetMaxGlyphHeight() const { return MaxSlotHeight - SlotPadding * 2; }

    void CalcGlyphParam(Float originalFontSize, UInt snappedFontSize, Float heightRatio, Float maxHeight, const GFxGlyphParam &textParam, GFxGlyphParam *glyphParam, UInt16 *subpixelSize,
                        UInt16 *glyphScale) const;

    GFxGlyphNode *GetGlyph(GRenderer *ren, const GFxGlyphParam &gp, const GFxShapeCharacterDef *shape, UInt subpixelSize, GFxLog *log);

    // Shows whether the node still holds the glyph; the glyph becomes the newest one
    bool VerifyGlyphAndSendBack(const GFxGlyphParam &gp, GFxGlyphNode *glyph) {
        if (gp == glyph->Param) {
            SlotQueue.SendGlyphToBack(glyph);
            return true;
        }
        return false;
    }

    static UInt GetTextureId(const GFxGlyphNode *glyph) { return glyph->pSlot->TextureId & ~(GFxGlyphDynaSlot::Locked | GFxGlyphDynaSlot::Full); }
    GTexture *GetGlyphTexture(const GFxGlyphNode *glyph) const { return Textures[glyph->pSlot->TextureId & ~(GFxGlyphDynaSlot::Locked | GFxGlyphDynaSlot::Full)].pTexture; }

    Float GetScaleU() const { return ScaleU; }
    Float GetScaleV() const { return ScaleV; }

    static void LockGlyph(GFxGlyphNode *glyph) { GFxGlyphSlotQueue::LockGlyph(glyph); }
    static void UnlockGlyph(GFxGlyphNode *glyph) { GFxGlyphSlotQueue::UnlockGlyph(glyph); }
    void UnlockAllGlyphs() { SlotQueue.UnlockAllGlyphs(); }

    void UpdateTextures(GRenderer *ren);
    void CleanUpFont(const GFxFontResource *font);

private:
    void releaseAllTextures();
    bool initTextureIfRequired(GRenderer *ren, UInt textureId);
    void CleanUpTexture(UInt textureId, bool release);
    bool RecreateTexture(UInt textureId);

    void filterScanline(const UByte *src, UByte *dst, UInt w);
    void stackBlur(GImage &img, UInt sx, UInt sy, UInt w, UInt h, UInt rx, UInt ry);
    void recursiveBlur(GImage &img, UInt x, UInt y, UInt w, UInt h, Float rx, Float ry);
    void strengthenImage(GImage &img, UInt sx, UInt sy, UInt w, UInt h, Float ratio, int bias);
    void makeKnockOutCopy(const GImage &img, UInt x, UInt y, UInt w, UInt h);
    void knockOut(GImage &img, UInt x, UInt y, UInt w, UInt h);
    GFxGlyphNode *rasterizeAndPack(GRenderer *ren, const GFxGlyphParam &gp, const GFxShapeCharacterDef *shape, UInt subpixelSize, GFxLog *log);

    UInt TextureWidth;
    UInt TextureHeight;
    UInt MaxNumTextures;
    UInt MaxSlotHeight;
    UInt SlotPadding;
    Float ScaleU;
    Float ScaleV;
    GPodBVector<GlyphUpdateType, 6> GlyphsToUpdate;
    GPodVector<GTexture::UpdateRect> RectsToUpdate;
    TextureType Textures[MaxTextures];
    GPtr<GImage> TexUpdBuffer;
    GFxTextureUpdatePacker TexUpdPacker;
    GPtr<GImage> KnockOutCopy;
    GPodVector<UByte> BlurStack;
    GPodVector<Float> BlurSum;
    GCompoundShape Shape;
    GRasterizer Rasterizer;
    GFxGlyphScanlineFilter ScanlineFilter;
    GFxGlyphFitter Fitter;
    GFxGlyphSlotQueue SlotQueue;
};

#endif
