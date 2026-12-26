// GFxGlyphCache.cpp - glyphs that are drawn into textures at run time

#include "GFxGlyphCache.h"
#include "GFxFontResource.h"
#include "GFxShape.h"
#include "GStd.h"

GFxGlyphSlotQueue::GFxGlyphSlotQueue()
    : MinSlotSpace(10), FirstTexture(0), NumTextures(0), TextureWidth(0), TextureHeight(0), MaxSlotHeight(0), NumBandsInTexture(0), SlotQueueSize(0), NumUsedBands(0) {}

void GFxGlyphSlotQueue::RemoveAll() {
    GlyphHTable.clear();
    SlotQueue.RemoveAll();
    ActiveSlots.RemoveAll();
    for (UInt i = 0; i < NumUsedBands; ++i) Bands[i].Slots.RemoveAll();
    Slots.FreeAll();
    Glyphs.FreeAll();
    SlotQueueSize = 0;
    NumUsedBands = 0;
}

void GFxGlyphSlotQueue::Init(UInt texId, UInt numTextures, UInt texWidth, UInt texHeight, UInt maxSlotHeight) {
    RemoveAll();
    FirstTexture = texId;
    NumTextures = numTextures;
    TextureWidth = texWidth;
    TextureHeight = texHeight;
    MaxSlotHeight = maxSlotHeight;
    NumBandsInTexture = TextureHeight / MaxSlotHeight;
    Bands.allocate(NumBandsInTexture * NumTextures);
}

// Finds an empty node that is large enough and cuts the place out of it
GFxGlyphNode *GFxGlyphSlotQueue::packGlyph(UInt w, UInt h, GFxGlyphNode *glyph) {
    if (glyph->Param.pFont) {
        GFxGlyphNode *newGlyph = 0;
        if (glyph->pNext) newGlyph = packGlyph(w, h, glyph->pNext);
        if (newGlyph) return newGlyph;
        if (glyph->pNex2) newGlyph = packGlyph(w, h, glyph->pNex2);
        return newGlyph;
    }

    if (w <= glyph->Rect.w && h <= glyph->Rect.h) {
        UInt dw = glyph->Rect.w - w;
        UInt dh = glyph->Rect.h - h;

        if (dw >= MinSlotSpace || dh >= MinSlotSpace) {
            if (dw > dh) {
                glyph->pNext = Glyphs.Clone(*glyph);
                glyph->pNext->Rect.x = UInt16(glyph->Rect.x + w);
                glyph->pNext->Rect.w = UInt16(dw);
                if (dh >= MinSlotSpace) {
                    glyph->pNex2 = Glyphs.Clone(*glyph);
                    glyph->pNex2->pNext = 0;
                    glyph->pNex2->Rect.y = UInt16(glyph->Rect.y + h);
                    glyph->pNex2->Rect.h = UInt16(dh);
                    glyph->pNex2->Rect.w = UInt16(w);
                }
            } else {
                glyph->pNext = Glyphs.Clone(*glyph);
                glyph->pNext->Rect.y = UInt16(glyph->Rect.y + h);
                glyph->pNext->Rect.h = UInt16(dh);
                if (dw >= MinSlotSpace) {
                    glyph->pNex2 = Glyphs.Clone(*glyph);
                    glyph->pNex2->pNext = 0;
                    glyph->pNex2->Rect.x = UInt16(glyph->Rect.x + w);
                    glyph->pNex2->Rect.w = UInt16(dw);
                    glyph->pNex2->Rect.h = UInt16(h);
                }
            }
        }
        glyph->Rect.w = UInt16(w);
        glyph->Rect.h = UInt16(h);
        return glyph;
    }
    return 0;
}

// Splits an empty slot; the new one is on the right
void GFxGlyphSlotQueue::splitSlot(GFxGlyphDynaSlot *slot, UInt w) {
    GFxGlyphDynaSlot *newSlot = initNewSlot(slot->pBand, slot->x + w, slot->w - w);
    slot->w = UInt16(w);
    slot->pRoot->Rect.w = UInt16(w);
    SlotQueue.PushFront(newSlot);
    ++SlotQueueSize;
    slot->pBand->Slots.InsertAfter(slot, newSlot);
    ActiveSlots.PushFront(newSlot);
}

// Splits a slot whose root is empty, but has a glyph beside it
void GFxGlyphSlotQueue::splitGlyph(GFxGlyphDynaSlot *slot, bool left, UInt w) {
    GFxGlyphNode *root = slot->pRoot;
    GFxGlyphDynaSlot *newSlot;
    UInt newW = root->Rect.w - w;

    if (left) {
        newSlot = initNewSlot(slot->pBand, root->Rect.x, newW);
        slot->pBand->Slots.InsertBefore(slot, newSlot);
        slot->x = UInt16(slot->x + newW);
        root->Rect.x = slot->x;
    } else {
        newSlot = initNewSlot(slot->pBand, root->Rect.x + w, newW);
        slot->pBand->Slots.InsertAfter(slot, newSlot);
    }
    root->Rect.w = UInt16(w);
    slot->w = UInt16(slot->w - newW);
    SlotQueue.PushFront(newSlot);
    ++SlotQueueSize;
    ActiveSlots.PushFront(newSlot);
}

GFxGlyphNode *GFxGlyphSlotQueue::findSpaceInSlots(UInt w, UInt h) {
    GFxGlyphDynaSlot *slot = ActiveSlots.GetFirst();
    while (!ActiveSlots.IsNull(slot)) {
        GFxGlyphDynaSlot *next = ActiveSlots.GetNext(slot);
        GFxGlyphNode *glyph = packGlyph(w, h, slot);
        if (glyph) return glyph;
        slot = next;
    }
    return 0;
}

inline GFxGlyphNode *GFxGlyphSlotQueue::packGlyph(UInt w, UInt h, GFxGlyphDynaSlot *slot) {
    GFxGlyphNode *root = slot->pRoot;

    if (root->Param.pFont == 0 && slot->w > w * 2) {
        if (root->pNext == 0 && root->pNex2 == 0) {
            splitSlot(slot, w);
        } else if (root->pNex2 == 0 && root->Rect.h == slot->pBand->h && root->Rect.w > w * 2) {
            bool left = root->Rect.x == slot->x;
            bool right = root->Rect.x + root->Rect.w == slot->x + slot->w;
            if (left != right) splitGlyph(slot, left, w);
        }
    }

    GFxGlyphNode *glyph = packGlyph(w, h, slot->pRoot);
    if (glyph == 0) ++slot->Failures;

    if (slot->Failures > MaxFailures) {
        ActiveSlots.Remove(slot);
        slot->TextureId |= GFxGlyphDynaSlot::Full;
    } else if (slot->Failures && glyph) {
        --slot->Failures;
    }
    return glyph;
}

GFxGlyphDynaSlot *GFxGlyphSlotQueue::initNewSlot(GFxGlyphBand *band, UInt x, UInt w) {
    GFxGlyphDynaSlot *slot = Slots.Allocate();
    GFxGlyphNode *glyph = Glyphs.Allocate();
    slot->pRoot = glyph;
    slot->pBand = band;
    slot->TextureId = band->TextureId;
    slot->x = UInt16(x);
    slot->w = UInt16(w);
    slot->Failures = 0;
    glyph->Param.Clear();
    glyph->pSlot = slot;
    glyph->pNext = 0;
    glyph->pNex2 = 0;
    glyph->Rect = GFxGlyphRect(slot->x, band->y, slot->w, band->h);
    glyph->Origin.x = 0;
    glyph->Origin.y = 0;
    return slot;
}

GFxGlyphNode *GFxGlyphSlotQueue::allocateNewSlot(UInt w, UInt h) {
    if (NumUsedBands == 0 || Bands[NumUsedBands - 1].RightSpace < w) {
        if (NumUsedBands < Bands.size()) {
            UInt bandInTexture = NumUsedBands % NumBandsInTexture;
            GFxGlyphBand &band = Bands[NumUsedBands];
            band.TextureId = UInt16(FirstTexture + NumUsedBands / NumBandsInTexture);
            band.y = UInt16(bandInTexture * MaxSlotHeight);
            band.h = UInt16((bandInTexture + 1 == NumBandsInTexture) ? TextureHeight - band.y : MaxSlotHeight);
            band.RightSpace = UInt16(TextureWidth);
            band.Slots.RemoveAll();
            ++NumUsedBands;
        }
    }

    GFxGlyphBand &band = Bands[NumUsedBands - 1];
    if (w <= band.RightSpace) {
        GFxGlyphDynaSlot *slot = initNewSlot(&band, TextureWidth - band.RightSpace, (band.RightSpace - w < w) ? band.RightSpace : w);
        band.RightSpace = UInt16(band.RightSpace - slot->w);
        SlotQueue.PushBack(slot);
        ++SlotQueueSize;
        band.Slots.PushBack(slot);
        ActiveSlots.PushFront(slot);
        return packGlyph(w, h, slot);
    }
    return 0;
}

void GFxGlyphSlotQueue::releaseGlyphTree(GFxGlyphNode *glyph) {
    if (glyph) {
        releaseGlyphTree(glyph->pNext);
        releaseGlyphTree(glyph->pNex2);
        if (glyph->Param.pFont) GlyphHTable.remove(glyph->Param);
        glyph->Param.pFont = 0;
        Glyphs.Free(glyph);
    }
}

// Makes a slot empty
void GFxGlyphSlotQueue::releaseSlot(GFxGlyphDynaSlot *slot) {
    releaseGlyphTree(slot->pRoot->pNext);
    releaseGlyphTree(slot->pRoot->pNex2);
    if (slot->pRoot->Param.pFont) GlyphHTable.remove(slot->pRoot->Param);

    // The last slot of a band gets the rest of it
    GFxGlyphBand *band = slot->pBand;
    if (band->RightSpace && band->Slots.IsLast(slot)) {
        slot->w = UInt16(slot->w + band->RightSpace);
        band->RightSpace = 0;
    }

    slot->pRoot->Param.pFont = 0;
    slot->pRoot->Rect = GFxGlyphRect(slot->x, slot->pBand->y, slot->w, slot->pBand->h);
    slot->pRoot->pNext = 0;
    slot->pRoot->pNex2 = 0;
    slot->Failures = 0;
    if (slot->TextureId & GFxGlyphDynaSlot::Full) {
        slot->TextureId &= ~GFxGlyphDynaSlot::Full;
        ActiveSlots.PushFront(slot);
    }
}

// Makes one slot of several neighbors
void GFxGlyphSlotQueue::mergeSlots(GFxGlyphDynaSlot *from, GFxGlyphDynaSlot *to, UInt w) {
    GFxGlyphDynaSlot *slot = from;
    for (;;) {
        GFxGlyphDynaSlot *next = slot->pBand->Slots.GetNext(slot);
        releaseSlot(slot);
        if (slot != from) {
            Glyphs.Free(slot->pRoot);
            SlotQueue.Remove(slot);
            --SlotQueueSize;
            if ((slot->TextureId & GFxGlyphDynaSlot::Full) == 0) ActiveSlots.Remove(slot);
            slot->pBand->Slots.Remove(slot);
            Slots.Free(slot);
        }
        if (slot == to) break;
        slot = next;
    }
    from->w = UInt16(w);
    from->pRoot->Rect.w = UInt16(w);
    SlotQueue.BringToFront(from);
}

GFxGlyphDynaSlot *GFxGlyphSlotQueue::mergeSlotWithNeighbor(GFxGlyphDynaSlot *slot) {
    GFxGlyphBand *band = slot->pBand;
    GFxGlyphDynaSlot *target = band->Slots.GetNext(slot);
    bool toRight = true;

    if (band->Slots.IsNull(target)) {
        target = band->Slots.GetPrev(slot);
        toRight = false;
    }

    if (!band->Slots.IsNull(target)) {
        GFxGlyphNode *slotGlyph = slot->pRoot;
        GFxGlyphNode *targetGlyph = target->pRoot;

        releaseSlot(slot);
        UInt x = slot->x;
        UInt w = slot->w;

        SlotQueue.Remove(slot);
        --SlotQueueSize;
        if ((slot->TextureId & GFxGlyphDynaSlot::Full) == 0) ActiveSlots.Remove(slot);
        slot->pBand->Slots.Remove(slot);
        Slots.Free(slot);

        // Two empty rectangles side by side become one
        bool mergeRect = false;
        if (targetGlyph->Param.pFont == 0 && targetGlyph->pNex2 == 0 && targetGlyph->Rect.h == band->h) {
            if (toRight) mergeRect = (x + w == targetGlyph->Rect.x);
            else mergeRect = (targetGlyph->Rect.x + targetGlyph->Rect.w == x);
        }

        if (mergeRect) {
            Glyphs.Free(slotGlyph);
            if (toRight) targetGlyph->Rect.x = UInt16(x);
            targetGlyph->Rect.w = UInt16(targetGlyph->Rect.w + w);
        } else {
            slotGlyph->pNext = targetGlyph;
            slotGlyph->pNex2 = 0;
            slotGlyph->pSlot = target;
            slotGlyph->Rect = GFxGlyphRect(x, band->y, w, band->h);
            target->pRoot = slotGlyph;
        }

        if (toRight) target->x = UInt16(x);
        target->w = UInt16(target->w + w);
        if (target->TextureId & GFxGlyphDynaSlot::Full) {
            target->Failures = 0;
            target->TextureId &= ~GFxGlyphDynaSlot::Full;
            ActiveSlots.PushFront(target);
        }
        return target;
    }
    return 0;
}

// Is the slot in the front (old) half of the queue?
bool GFxGlyphSlotQueue::checkDistance(GFxGlyphDynaSlot *slot) const {
    GFxGlyphDynaSlot *prev = slot;
    GFxGlyphDynaSlot *next = slot;
    for (;;) {
        if (SlotQueue.IsNull(prev)) return true;
        if (SlotQueue.IsNull(next)) break;
        prev = SlotQueue.GetPrev(prev);
        next = SlotQueue.GetNext(next);
    }
    return false;
}

// Makes room for a glyph where the oldest ones are
GFxGlyphNode *GFxGlyphSlotQueue::extrudeOldSlot(UInt w, UInt h) {
    GFxGlyphDynaSlot *slot = SlotQueue.GetFirst();
    UInt i;
    UInt queueLimit = SlotQueueSize / 2;

    for (i = 0; i <= queueLimit && !SlotQueue.IsNull(slot); ++i) {
        if ((slot->TextureId & GFxGlyphDynaSlot::Locked) == 0) {
            if (slot->w >= w) {
                releaseSlot(slot);
                return packGlyph(w, h, slot);
            }

            GFxGlyphDynaSlot *mergedWith = mergeSlotWithNeighbor(slot);
            if (mergedWith) {
                if (mergedWith->pRoot->Rect.w >= w) return packGlyph(w, h, mergedWith);
                break;
            }
        }
        slot = SlotQueue.GetNext(slot);
    }

    slot = SlotQueue.GetFirst();
    while (!SlotQueue.IsNull(slot)) {
        if ((slot->TextureId & GFxGlyphDynaSlot::Locked) == 0) {
            UInt w2 = 0;
            GFxGlyphDynaSlot *to = slot;
            GFxGlyphBand *band = slot->pBand;

            while (!band->Slots.IsNull(to) && (to->TextureId & GFxGlyphDynaSlot::Locked) == 0) {
                if (to != slot && !checkDistance(to)) break;

                if (to->w >= w) {
                    releaseSlot(to);
                    return packGlyph(w, h, to);
                }

                w2 += to->w;
                if (band->RightSpace && band->Slots.IsLast(to) && w2 + band->RightSpace >= w) {
                    w2 += band->RightSpace;
                    band->RightSpace = 0;
                }
                if (w2 >= w) {
                    mergeSlots(slot, to, w2);
                    return packGlyph(w, h, slot);
                }
                to = band->Slots.GetNext(to);
            }
        }
        slot = SlotQueue.GetNext(slot);
    }
    return 0;
}

GFxGlyphNode *GFxGlyphSlotQueue::FindGlyph(const GFxGlyphParam &gp) {
    GFxGlyphNode **glyph = GlyphHTable.get(gp);
    return glyph ? *glyph : 0;
}

GFxGlyphNode *GFxGlyphSlotQueue::AllocateGlyph(const GFxGlyphParam &gp, UInt w, UInt h) {
    if (h > MaxSlotHeight || w == 0 || h == 0) return 0;

    if (h < MinSlotSpace) MinSlotSpace = h;
    if (w < MinSlotSpace) MinSlotSpace = w;

    GFxGlyphNode *glyph = findSpaceInSlots(w, h);
    if (glyph == 0) {
        glyph = allocateNewSlot(w, h);
        if (glyph == 0) glyph = extrudeOldSlot(w, h);
    }

    if (glyph) {
        glyph->Param = gp;
        glyph->Origin.x = 0;
        glyph->Origin.y = 0;
        SlotQueue.SendToBack(glyph->pSlot);
        if (GlyphHTable.get(gp) == 0) GlyphHTable.add(gp, glyph);
    }
    return glyph;
}

void GFxGlyphSlotQueue::UnlockAllGlyphs() {
    GFxGlyphDynaSlot *slot = SlotQueue.GetFirst();
    while (!SlotQueue.IsNull(slot)) {
        UnlockSlot(slot);
        slot = SlotQueue.GetNext(slot);
    }
}

void GFxGlyphSlotQueue::CleanUpTexture(UInt textureId) {
    GFxGlyphDynaSlot *slot = SlotQueue.GetFirst();
    while (!SlotQueue.IsNull(slot)) {
        GFxGlyphDynaSlot *next = SlotQueue.GetNext(slot);
        if ((slot->TextureId & ~(GFxGlyphDynaSlot::Locked | GFxGlyphDynaSlot::Full)) == textureId) {
            releaseSlot(slot);
            SlotQueue.BringToFront(slot);
        }
        slot = next;
    }
}

GFxGlyphNode *GFxGlyphSlotQueue::findFontInSlot(GFxGlyphNode *glyph, const GFxFontResource *font) {
    if (glyph) {
        if (glyph->Param.pFont == font) return glyph;
        GFxGlyphNode *node = findFontInSlot(glyph->pNext, font);
        if (node) return node;
        return findFontInSlot(glyph->pNex2, font);
    }
    return 0;
}

void GFxGlyphSlotQueue::CleanUpFont(const GFxFontResource *font) {
    GFxGlyphDynaSlot *slot = SlotQueue.GetFirst();
    while (!SlotQueue.IsNull(slot)) {
        GFxGlyphDynaSlot *next = SlotQueue.GetNext(slot);
        if (findFontInSlot(slot->pRoot, font)) {
            releaseSlot(slot);
            SlotQueue.BringToFront(slot);
        }
        slot = next;
    }
}

GFxGlyphRasterCache::GFxGlyphRasterCache()
    : TextureWidth(0),
      TextureHeight(0),
      MaxNumTextures(0),
      MaxSlotHeight(0),
      SlotPadding(0),
      ScaleU(0),
      ScaleV(0),
      TexUpdPacker(0, 0),
      ScanlineFilter(0.5f, 2.0f / 9.0f, 1.0f / 19.0f),
      Fitter(NominalFontHeight) {
    for (UInt i = 0; i < MaxTextures; ++i) {
        Textures[i].pTexture = 0;
        Textures[i].NumGlyphsToUpdate = 0;
    }
}

GFxGlyphRasterCache::~GFxGlyphRasterCache() { RemoveAll(); }

void GFxGlyphRasterCache::RemoveAll() {
    releaseAllTextures();
    GlyphsToUpdate.removeAll();
    RectsToUpdate.removeAll();
    TexUpdPacker.Reset();
    SlotQueue.RemoveAll();
}

void GFxGlyphRasterCache::Init(UInt texWidth, UInt texHeight, UInt maxNumTextures, UInt maxSlotHeight, UInt slotPadding, UInt texUpdWidth, UInt texUpdHeight) {
    RemoveAll();

    // Textures have a power of two as width and height
    UInt w = (texWidth < 64) ? 63 : texWidth - 1;
    UInt h = (texHeight < 64) ? 63 : texHeight - 1;
    UInt sw = 0;
    UInt sh = 0;
    while (w) {
        w >>= 1;
        ++sw;
    }
    while (h) {
        h >>= 1;
        ++sh;
    }
    if (maxNumTextures > MaxTextures) maxNumTextures = MaxTextures;

    TextureWidth = 1 << sw;
    TextureHeight = 1 << sh;
    MaxNumTextures = maxNumTextures;
    MaxSlotHeight = maxSlotHeight;
    SlotPadding = slotPadding;
    ScaleU = 1.0f / Float(TextureWidth);
    ScaleV = 1.0f / Float(TextureHeight);
    TexUpdBuffer = *new GImage(GImage::Image_A_8, (texUpdWidth + 3) & ~3, texUpdHeight);
    TexUpdPacker = GFxTextureUpdatePacker(texUpdWidth, texUpdHeight);
    SlotQueue.Init(0, maxNumTextures, texWidth, texHeight, maxSlotHeight);
}

void GFxGlyphRasterCache::releaseAllTextures() {
    for (UInt i = 0; i < MaxNumTextures; ++i) {
        if (Textures[i].pTexture) {
            Textures[i].pTexture->RemoveChangeHandler(&Textures[i].Handler);
            Textures[i].pTexture->Release();
            Textures[i].pTexture = 0;
        }
        Textures[i].NumGlyphsToUpdate = 0;
    }
}

bool GFxGlyphRasterCache::RecreateTexture(UInt textureId) { return Textures[textureId].pTexture->InitTexture(TextureWidth, TextureHeight, GImage::Image_A_8); }

void GFxGlyphRasterCache::CleanUpTexture(UInt textureId, bool release) {
    SlotQueue.CleanUpTexture(textureId);

    UInt i;
    UInt j = 0;
    for (i = 0; i < GlyphsToUpdate.size(); ++i) {
        if (GlyphsToUpdate[i].TextureId != textureId) GlyphsToUpdate[j++] = GlyphsToUpdate[i];
    }
    Textures[textureId].NumGlyphsToUpdate = 0;

    if (release) {
        Textures[textureId].pTexture->RemoveChangeHandler(&Textures[textureId].Handler);
        Textures[textureId].pTexture->Release();
        Textures[textureId].pTexture = 0;
    }
}

bool GFxGlyphRasterCache::initTextureIfRequired(GRenderer *ren, UInt textureId) {
    TextureType &tex = Textures[textureId];
    if (tex.pTexture == 0) {
        tex.pTexture = ren->CreateTexture();
        if (tex.pTexture == 0) return false;
        tex.Handler.Bind(this, textureId);
        tex.pTexture->AddChangeHandler(&tex.Handler);
        if (!tex.pTexture->InitTexture(TextureWidth, TextureHeight, GImage::Image_A_8)) return false;
    }
    return true;
}

void GFxGlyphRasterCache::CleanUpFont(const GFxFontResource *font) { SlotQueue.CleanUpFont(font); }

void GFxGlyphRasterCache::filterScanline(const UByte *src, UByte *dst, UInt w) {
    for (UInt i = 2; i + 2 < w; ++i, ++src, ++dst) ScanlineFilter.Filter(src, dst);
}

// Factors and shifts that replace the divisions by the sum of the weights
static const UInt16 GFx_StackBlurMul[255] = {
    512, 512, 456, 512, 328, 456, 335, 512, 405, 328, 271, 456, 388, 335, 292, 512,
    454, 405, 364, 328, 298, 271, 496, 456, 420, 388, 360, 335, 312, 292, 273, 512,
    482, 454, 428, 405, 383, 364, 345, 328, 312, 298, 284, 271, 259, 496, 475, 456,
    437, 420, 404, 388, 374, 360, 347, 335, 323, 312, 302, 292, 282, 273, 265, 512,
    497, 482, 468, 454, 441, 428, 417, 405, 394, 383, 373, 364, 354, 345, 337, 328,
    320, 312, 305, 298, 291, 284, 278, 271, 265, 259, 507, 496, 485, 475, 465, 456,
    446, 437, 428, 420, 412, 404, 396, 388, 381, 374, 367, 360, 354, 347, 341, 335,
    329, 323, 318, 312, 307, 302, 297, 292, 287, 282, 278, 273, 269, 265, 261, 512,
    505, 497, 489, 482, 475, 468, 461, 454, 447, 441, 435, 428, 422, 417, 411, 405,
    399, 394, 389, 383, 378, 373, 368, 364, 359, 354, 350, 345, 341, 337, 332, 328,
    324, 320, 316, 312, 309, 305, 301, 298, 294, 291, 287, 284, 281, 278, 274, 271,
    268, 265, 262, 259, 257, 507, 501, 496, 491, 485, 480, 475, 470, 465, 460, 456,
    451, 446, 442, 437, 433, 428, 424, 420, 416, 412, 408, 404, 400, 396, 392, 388,
    385, 381, 377, 374, 370, 367, 363, 360, 357, 354, 350, 347, 344, 341, 338, 335,
    332, 329, 326, 323, 320, 318, 315, 312, 310, 307, 304, 302, 299, 297, 294, 292,
    289, 287, 285, 282, 280, 278, 275, 273, 271, 269, 267, 265, 263, 261, 259
};

static const UByte GFx_StackBlurShr[255] = {
     9, 11, 12, 13, 13, 14, 14, 15, 15, 15, 15, 16, 16, 16, 16, 17,
    17, 17, 17, 17, 17, 17, 18, 18, 18, 18, 18, 18, 18, 18, 18, 19,
    19, 19, 19, 19, 19, 19, 19, 19, 19, 19, 19, 19, 19, 20, 20, 20,
    20, 20, 20, 20, 20, 20, 20, 20, 20, 20, 20, 20, 20, 20, 20, 21,
    21, 21, 21, 21, 21, 21, 21, 21, 21, 21, 21, 21, 21, 21, 21, 21,
    21, 21, 21, 21, 21, 21, 21, 21, 21, 21, 22, 22, 22, 22, 22, 22,
    22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22,
    22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 22, 23,
    23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23,
    23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23,
    23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23, 23,
    23, 23, 23, 23, 23, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24,
    24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24,
    24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24,
    24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24,
    24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24
};

// Fast blur by Mario Klingemann
void GFxGlyphRasterCache::stackBlur(GImage &img, UInt sx, UInt sy, UInt w, UInt h, UInt rx, UInt ry) {
    UInt x, y, xp, yp, i;
    UInt stackPtr;
    UInt stackStart;

    const UByte *srcPixPtr;
    UByte *dstPixPtr;

    UInt pix;
    UInt stackPix;
    UInt sum;
    UInt sumIn;
    UInt sumOut;

    UInt wm = w - 1;
    UInt hm = h - 1;

    UInt div;
    UInt mulSum;
    UInt shrSum;

    if (rx > 0) {
        if (rx > 254) rx = 254;
        div = rx * 2 + 1;
        mulSum = GFx_StackBlurMul[rx];
        shrSum = GFx_StackBlurShr[rx];
        BlurStack.allocate(div);

        for (y = 0; y < h; y++) {
            sum = sumIn = sumOut = 0;

            srcPixPtr = img.GetScanline(sy + y) + sx;
            pix = *srcPixPtr;
            for (i = 0; i <= rx; i++) {
                BlurStack[i] = UByte(pix);
                sum += pix * (i + 1);
                sumOut += pix;
            }
            for (i = 1; i <= rx; i++) {
                if (i <= wm) ++srcPixPtr;
                pix = *srcPixPtr;
                BlurStack[i + rx] = UByte(pix);
                sum += pix * (rx + 1 - i);
                sumIn += pix;
            }

            stackPtr = rx;
            xp = rx;
            if (xp > wm) xp = wm;
            srcPixPtr = img.GetScanline(sy + y) + sx + xp;
            dstPixPtr = img.GetScanline(sy + y) + sx;
            for (x = 0; x < w; x++) {
                *dstPixPtr = UByte((sum * mulSum) >> shrSum);
                ++dstPixPtr;

                sum -= sumOut;

                stackStart = stackPtr + div - rx;
                if (stackStart >= div) stackStart -= div;
                sumOut -= BlurStack[stackStart];

                if (xp < wm) {
                    ++srcPixPtr;
                    pix = *srcPixPtr;
                    ++xp;
                }

                BlurStack[stackStart] = UByte(pix);

                sumIn += pix;
                sum += sumIn;

                ++stackPtr;
                if (stackPtr >= div) stackPtr = 0;
                stackPix = BlurStack[stackPtr];

                sumOut += stackPix;
                sumIn -= stackPix;
            }
        }
    }

    if (ry > 0) {
        if (ry > 254) ry = 254;
        div = ry * 2 + 1;
        mulSum = GFx_StackBlurMul[ry];
        shrSum = GFx_StackBlurShr[ry];
        BlurStack.allocate(div);

        int stride = img.Pitch;
        for (x = 0; x < w; x++) {
            sum = sumIn = sumOut = 0;

            srcPixPtr = img.GetScanline(sy) + sx + x;
            pix = *srcPixPtr;
            for (i = 0; i <= ry; i++) {
                BlurStack[i] = UByte(pix);
                sum += pix * (i + 1);
                sumOut += pix;
            }
            for (i = 1; i <= ry; i++) {
                if (i <= hm) srcPixPtr += stride;
                pix = *srcPixPtr;
                BlurStack[i + ry] = UByte(pix);
                sum += pix * (ry + 1 - i);
                sumIn += pix;
            }

            stackPtr = ry;
            yp = ry;
            if (yp > hm) yp = hm;
            srcPixPtr = img.GetScanline(sy + yp) + sx + x;
            dstPixPtr = img.GetScanline(sy) + sx + x;
            for (y = 0; y < h; y++) {
                *dstPixPtr = UByte((sum * mulSum) >> shrSum);
                dstPixPtr += stride;

                sum -= sumOut;

                stackStart = stackPtr + div - ry;
                if (stackStart >= div) stackStart -= div;
                sumOut -= BlurStack[stackStart];

                if (yp < hm) {
                    srcPixPtr += stride;
                    pix = *srcPixPtr;
                    ++yp;
                }

                BlurStack[stackStart] = UByte(pix);

                sumIn += pix;
                sum += sumIn;

                ++stackPtr;
                if (stackPtr >= div) stackPtr = 0;
                stackPix = BlurStack[stackPtr];

                sumOut += stackPix;
                sumIn -= stackPix;
            }
        }
    }
}

// Rows and columns of a part of an image for the recursive blur
class GFxImgBlurWrapperX {
public:
    GFxImgBlurWrapperX(GImage &img, UInt x, UInt y, UInt w, UInt h) : Img(img), Sx(x), Sy(y), W(w), H(h) {}

    UInt GetWidth() const { return W; }
    UInt GetHeight() const { return H; }
    UInt GetPixel(UInt x, UInt y) const { return Img.GetScanline(Sy + y)[Sx + x]; }
    void CopySpanTo(UInt x, UInt y, UInt len, const UByte *buf) { memcpy(Img.GetScanline(Sy + y) + Sx + x, buf, len); }

private:
    GImage &Img;
    UInt Sx, Sy, W, H;
};

class GFxImgBlurWrapperY {
public:
    GFxImgBlurWrapperY(GImage &img, UInt x, UInt y, UInt w, UInt h) : Img(img), Sx(x), Sy(y), W(w), H(h) {}

    UInt GetWidth() const { return H; }
    UInt GetHeight() const { return W; }
    UInt GetPixel(UInt x, UInt y) const { return Img.GetScanline(Sy + x)[Sx + y]; }
    void CopySpanTo(UInt x, UInt y, UInt len, const UByte *buf) {
        UByte *p = Img.GetScanline(Sy + x) + Sx + y;
        do {
            *p = *buf++;
            p += Img.Pitch;
        } while (--len);
    }

private:
    GImage &Img;
    UInt Sx, Sy, W, H;
};

// Recursive (IIR) approximation of the Gaussian blur by I.T. Young and L.J. van Vliet
template<class ImgBlurWrapper, class SumBuf, class ByteBuf> void GFx_RecursiveBlur(ImgBlurWrapper &img, Float radius, SumBuf &sum, ByteBuf &buf) {
    if (radius < 0.62f) radius = 0.62f;

    int w = img.GetWidth();
    int h = img.GetHeight();
    int wb = w + int(ceilf(radius));
    int x, y;

    if (wb < 3) return;

    Float s = radius * 0.5f;
    Float q = (s < 2.5f) ? 3.97156f - 4.14554f * sqrtf(1.0f - 0.26891f * s) : 0.98711f * s - 0.96330f;

    Float q2 = q * q;
    Float q3 = q2 * q;

    Float b0 = 1.0f / (1.578250f + 2.444130f * q + 1.428100f * q2 + 0.422205f * q3);

    Float b2 = 2.44413f * q + 2.85619f * q2 + 1.26661f * q3;

    Float b3 = -1.42810f * q2 + -1.26661f * q3;

    Float b4 = 0.422205f * q3;

    Float b1 = 1.0f - (b2 + b3 + b4) * b0;

    b2 *= b0;
    b3 *= b0;
    b4 *= b0;

    sum.allocate(wb * 2);
    buf.allocate(wb);

    Float *sum1 = &sum[0];
    Float *sum2 = &sum[wb];

    for (y = 0; y < h; y++) {
        UInt p = img.GetPixel(0, y);
        sum1[0] = b1 * p + b2 * p + b3 * p + b4 * p;
        p = img.GetPixel(1, y);
        sum1[1] = b1 * p + b2 * sum1[0] + b3 * sum1[0] + b4 * sum1[0];
        p = img.GetPixel(2, y);
        sum1[2] = b1 * p + b2 * sum1[1] + b3 * sum1[0] + b4 * sum1[0];
        for (x = 3; x < wb; ++x) {
            p = (x < w) ? img.GetPixel(x, y) : 0;
            sum1[x] = b1 * p + b2 * sum1[x - 1] + b3 * sum1[x - 2] + b4 * sum1[x - 3];
        }

        sum2[wb - 1] = b1 * sum1[wb - 1] + b2 * sum1[wb - 1] + b3 * sum1[wb - 1] + b4 * sum1[wb - 1];
        sum2[wb - 2] = b1 * sum1[wb - 2] + b2 * sum2[wb - 1] + b3 * sum2[wb - 1] + b4 * sum2[wb - 1];
        sum2[wb - 3] = b1 * sum1[wb - 3] + b2 * sum2[wb - 2] + b3 * sum2[wb - 1] + b4 * sum2[wb - 1];
        buf[wb - 1] = UByte(sum2[wb - 1] + 0.5f);
        buf[wb - 2] = UByte(sum2[wb - 2] + 0.5f);
        buf[wb - 3] = UByte(sum2[wb - 3] + 0.5f);
        for (x = wb - 4; x >= 0; --x) {
            sum2[x] = b1 * sum1[x] + b2 * sum2[x + 1] + b3 * sum2[x + 2] + b4 * sum2[x + 3];
            buf[x] = UByte(sum2[x] + 0.5f);
        }
        img.CopySpanTo(0, y, w, &buf[0]);
    }
}

void GFxGlyphRasterCache::recursiveBlur(GImage &img, UInt x, UInt y, UInt w, UInt h, Float rx, Float ry) {
    GFxImgBlurWrapperX imgX(img, x, y, w, h);
    GFx_RecursiveBlur(imgX, rx, BlurSum, BlurStack);

    GFxImgBlurWrapperY imgY(img, x, y, w, h);
    GFx_RecursiveBlur(imgY, ry, BlurSum, BlurStack);
}

void GFxGlyphRasterCache::strengthenImage(GImage &img, UInt sx, UInt sy, UInt w, UInt h, Float ratio, int bias) {
    if (ratio != 1.0f) {
        UInt x, y;
        for (y = 0; y < h; ++y) {
            UByte *p = img.GetScanline(sy + y) + sx;
            for (x = 0; x < w; ++x) {
                int v = int(Float(int(*p) - bias) * ratio + 0.5f) + bias;
                if (v < 0) v = 0;
                if (v > 255) v = 255;
                *p++ = UByte(v);
            }
        }
    }
}

// Keeps the shape of the glyph that is cut out of its shadow
void GFxGlyphRasterCache::makeKnockOutCopy(const GImage &img, UInt x, UInt y, UInt w, UInt h) {
    if (!KnockOutCopy || KnockOutCopy->Width < w || KnockOutCopy->Height < h) KnockOutCopy = *new GImage(GImage::Image_A_8, w + 16, h + 16);
    for (UInt i = 0; i < h; ++i) memcpy(KnockOutCopy->GetScanline(i), img.GetScanline(y + i) + x, w);
}

void GFxGlyphRasterCache::knockOut(GImage &img, UInt x, UInt y, UInt w, UInt h) {
    if (KnockOutCopy) {
        UInt j, i;
        for (i = 0; i < h; ++i) {
            const UByte *src = KnockOutCopy->GetScanline(i);
            UByte *dst = img.GetScanline(y + i) + x;
            for (j = 0; j < w; ++j) {
                UInt v = *dst;
                v = (255 - *src++) * v + 255;
                *dst++ = UByte(v >> 8);
            }
        }
    }
}

// Size, blur and outline of a glyph in the cache for a glyph of a text
void GFxGlyphRasterCache::CalcGlyphParam(Float originalFontSize, UInt snappedFontSize, Float heightRatio, Float maxHeight, const GFxGlyphParam &textParam, GFxGlyphParam *glyphParam,
                                         UInt16 *subpixelSize, UInt16 *glyphScale) const {
    glyphParam->SetFontSize(snappedFontSize);
    glyphParam->Flags = textParam.Flags;
    glyphParam->BlurStrength = textParam.BlurStrength;
    *subpixelSize = UInt16(snappedFontSize * SubpixelScale);

    Float k = Float(snappedFontSize) / originalFontSize;
    if (k < 1.0f) k = 1.0f;

    Float blurX = textParam.GetBlurX() * heightRatio * k;
    Float blurY = textParam.GetBlurY() * heightRatio * k;
    Float outline = textParam.GetOutline() * Float(snappedFontSize) * 0.1f;
    k = Float(snappedFontSize) / Float(NominalFontHeight);
    Float d = blurY + outline;
    Float height = 2.0f * d + maxHeight * k;
    Float maxH = Float(GetMaxGlyphHeight() - 2);
    *glyphScale = 256;

    if (height > maxH) {
        k = maxH / height;
        glyphParam->FontSize = UByte(Float(glyphParam->FontSize) * k);
        *subpixelSize = UInt16(Float(*subpixelSize) * k);
        *glyphScale = UInt16(256.0f * k + 0.5f);
        blurX *= k;
        blurY *= k;
        outline *= k;
        glyphParam->SetAutoFit(false);
    }

    if (blurX > GFxGlyphParam::GetMaxBlur()) blurX = GFxGlyphParam::GetMaxBlur();
    if (blurY > GFxGlyphParam::GetMaxBlur()) blurY = GFxGlyphParam::GetMaxBlur();
    if (outline > GFxGlyphParam::GetMaxOutline()) outline = GFxGlyphParam::GetMaxOutline();
    if (outline < GFxGlyphParam::GetMinOutline()) outline = GFxGlyphParam::GetMinOutline();
    glyphParam->SetBlurX(blurX);
    glyphParam->SetBlurY(blurY);
    glyphParam->SetOutline(outline);

    // The fast blur has only whole pixels, so the glyph is drawn a little smaller
    if (!textParam.IsFineBlur() && !textParam.IsOptRead()) {
        UInt intBlurY = UInt(glyphParam->GetBlurY() + 0.5f);
        if (intBlurY == 0 && glyphParam->BlurY) intBlurY = 1;
        if (Float(intBlurY) < blurY) {
            *subpixelSize = UInt16(Float(*subpixelSize * intBlurY) / blurY);
            *glyphScale = UInt16(Float(*glyphScale * intBlurY) / blurY);
        }
    }
}

GFxGlyphNode *GFxGlyphRasterCache::rasterizeAndPack(GRenderer *ren, const GFxGlyphParam &gp, const GFxShapeCharacterDef *shape, UInt subpixelSize, GFxLog *log) {
    UInt i, j;
    UInt stretch = gp.GetStretch();

    if (shape == 0) return 0;

    shape->MakeCompoundShape(&Shape, 0.5f * (GFxFontPackParams::GlyphBoundBox / Float(MaxSlotHeight)));

    UInt intBlurX = UInt(gp.GetBlurX() + 0.5f);
    UInt intBlurY = UInt(gp.GetBlurY() + 0.5f);
    if (intBlurX == 0 && gp.BlurX) intBlurX = 1;
    if (intBlurY == 0 && gp.BlurY) intBlurY = 1;

    Float dx = 0;
    Float dy = 0;

    int lowerCaseTop = 0;
    int upperCaseTop = 0;
    bool autoFit = false;
    if (gp.IsOptRead() && gp.IsAutoFit() && subpixelSize > 6 * SubpixelScale) {
        lowerCaseTop = gp.pFont->GetLowerCaseTop(log);
        upperCaseTop = gp.pFont->GetUpperCaseTop(log);
        if (lowerCaseTop && upperCaseTop) autoFit = true;
    }

    if (autoFit) {
        Fitter.Reset();
        int nominalSize = subpixelSize * 4;
        if (nominalSize > 2048) nominalSize = 2048;
        Fitter.SetNominalFontHeight(nominalSize);
        Float k = Float(nominalSize) / Float(NominalFontHeight);

        for (i = 0; i < Shape.GetNumPaths(); i++) {
            const GCompoundShape::SPath &path = Shape.GetPath(i);
            if (path.GetNumVertices() > 2) {
                Fitter.MoveTo(SInt16(path.GetVertex(0).x * k), -SInt16(path.GetVertex(0).y * k));
                for (j = 1; j < path.GetNumVertices(); j++) {
                    Fitter.LineTo(SInt16(path.GetVertex(j).x * k), -SInt16(path.GetVertex(j).y * k));
                }
            }
        }

        Fitter.FitGlyph(subpixelSize / SubpixelScale, 0, int(Float(lowerCaseTop) * k), int(Float(upperCaseTop) * k));
        k = 1.0f / Float(Fitter.GetUnitsPerPixelY());
        Rasterizer.Reset();

        for (i = 0; i < Fitter.GetNumContours(); i++) {
            const GFxGlyphFitter::ContourType &c = Fitter.GetContour(i);
            if (c.NumVertices > 2) {
                GFxGlyphFitter::VertexType v = Fitter.GetVertex(c, 0);
                Fitter.SnapVertex(v);
                Rasterizer.MoveTo(dx + Float(stretch) * (Float(v.x) * k), dy + Float(-v.y) * k);
                for (j = 1; j < c.NumVertices; j++) {
                    v = Fitter.GetVertex(c, j);
                    Fitter.SnapVertex(v);
                    Rasterizer.LineTo(dx + Float(stretch) * (Float(v.x) * k), dy + Float(-v.y) * k);
                }
                Rasterizer.ClosePolygon();
            }
        }
    } else {
        Rasterizer.Reset();
        Rasterizer.AddShapeScaled(Shape, Float(subpixelSize * stretch) / Float(NominalFontHeight * SubpixelScale), Float(subpixelSize) / Float(NominalFontHeight * SubpixelScale), dx, dy, -1);
    }

    GFxGlyphNode *glyph;

    int padX = SlotPadding + intBlurX;
    int padY = SlotPadding + intBlurY;

    int imgX1 = -padX;
    int imgX2 = padX;
    int imgY1 = -padY;
    int imgY2 = padY;

    bool cellsToSweep = false;
    if (Rasterizer.SortCells()) {
        cellsToSweep = true;
        imgX1 = Rasterizer.GetMinX() - padX;
        imgX2 = Rasterizer.GetMaxX() + padX;
        imgY1 = Rasterizer.GetMinY() - padY;
        imgY2 = Rasterizer.GetMaxY() + padY;
    }

    GImage &img = *TexUpdBuffer;
    UInt imgW = imgX2 - imgX1 + 1;
    UInt imgH = imgY2 - imgY1 + 1;
    if (imgH > GetMaxSlotHeight()) imgH = GetMaxSlotHeight();
    if (imgW > img.Width) imgW = img.Width;

    glyph = SlotQueue.AllocateGlyph(gp, imgW, imgH);
    if (glyph == 0) return 0;

    UInt textureId = GetTextureId(glyph);
    if (!initTextureIfRequired(ren, textureId)) return 0;

    UInt imgX, imgY;
    if (!TexUpdPacker.Allocate(imgW, imgH, &imgX, &imgY)) {
        UpdateTextures(ren);
        if (!TexUpdPacker.Allocate(imgW, imgH, &imgX, &imgY)) return 0;
    }

    glyph->Origin.x = SInt16(glyph->Rect.x - imgX1);
    glyph->Origin.y = SInt16(glyph->Rect.y - imgY1);

    for (i = 0; i < imgH; ++i) memset(img.GetScanline(imgY + i) + imgX, 0, imgW);

    if (cellsToSweep) {
        if (imgW < 5 || stretch < 3) {
            for (i = 0; i < Rasterizer.GetNumScanlines(); ++i) Rasterizer.SweepScanline(i, img.GetScanline(imgY + padY + i) + imgX + padX, 1);
        } else {
            // The first line of the place is used for the wide scanline
            for (i = 0; i < Rasterizer.GetNumScanlines(); ++i) {
                memset(img.GetScanline(imgY) + imgX, 0, imgW);
                Rasterizer.SweepScanline(i, img.GetScanline(imgY) + imgX + padX, 1);
                filterScanline(img.GetScanline(imgY) + imgX, img.GetScanline(imgY + padY + i) + imgX, imgW);
            }
            memset(img.GetScanline(imgY) + imgX, 0, imgW);
        }

        if (gp.BlurX || gp.BlurY) {
            if (gp.IsKnockOut()) makeKnockOutCopy(img, imgX, imgY, imgW, imgH);

            int bias;
            if (gp.IsFineBlur()) {
                recursiveBlur(img, imgX, imgY, imgW, imgH, gp.GetBlurX(), gp.GetBlurY());
                bias = 8;
            } else {
                stackBlur(img, imgX, imgY, imgW, imgH, intBlurX, intBlurY);
                bias = 2;
            }

            if (gp.BlurStrength) {
                if (gp.GetBlurStrength() <= 1.0f) bias = 0;
                strengthenImage(img, imgX, imgY, imgW, imgH, gp.GetBlurStrength(), bias);
            }
            if (gp.IsKnockOut()) knockOut(img, imgX, imgY, imgW, imgH);
        }
    }

    GlyphUpdateType gu;
    gu.Rect.src.Left = imgX;
    gu.Rect.src.Top = imgY;
    gu.Rect.src.Right = imgX + imgW;
    gu.Rect.src.Bottom = imgY + imgH;
    gu.Rect.dest.x = glyph->Rect.x;
    gu.Rect.dest.y = glyph->Rect.y;
    gu.TextureId = GetTextureId(glyph);
    GlyphsToUpdate.add(gu);
    ++Textures[gu.TextureId].NumGlyphsToUpdate;
    return glyph;
}

// Copies the new glyphs from the update image to the textures
void GFxGlyphRasterCache::UpdateTextures(GRenderer *ren) {
    UInt i, j;
    for (i = 0; i < MaxNumTextures; ++i) {
        TextureType &tex = Textures[i];
        if (tex.NumGlyphsToUpdate) {
            if (initTextureIfRequired(ren, i)) {
                RectsToUpdate.allocate(tex.NumGlyphsToUpdate, 32);
                UInt numRects = 0;
                for (j = 0; j < GlyphsToUpdate.size(); ++j) {
                    if (GlyphsToUpdate[j].TextureId == i && numRects < RectsToUpdate.size()) RectsToUpdate[numRects++] = GlyphsToUpdate[j].Rect;
                }
                Textures[i].pTexture->Update(0, numRects, &RectsToUpdate[0], TexUpdBuffer);
            }
            tex.NumGlyphsToUpdate = 0;
        }
    }
    GlyphsToUpdate.removeAll();
    TexUpdPacker.Reset();
}

GFxGlyphNode *GFxGlyphRasterCache::GetGlyph(GRenderer *ren, const GFxGlyphParam &gp, const GFxShapeCharacterDef *shape, UInt subpixelSize, GFxLog *log) {
    GFxGlyphNode *glyph = SlotQueue.FindGlyph(gp);
    if (glyph) {
        SlotQueue.SendGlyphToBack(glyph);
        return glyph;
    }
    return rasterizeAndPack(ren, gp, shape, subpixelSize, log);
}

void GFxGlyphRasterCache::TextureEventHandler::OnChange(GRenderer *prenderer, EventType changeType) {
    if (changeType == Event_DataLost) pCache->CleanUpTexture(TextureId, false);
    else if (changeType == Event_RendererReleased) pCache->CleanUpTexture(TextureId, true);
}

bool GFxGlyphRasterCache::TextureEventHandler::Recreate(GRenderer *prenderer) { return pCache->RecreateTexture(TextureId); }
