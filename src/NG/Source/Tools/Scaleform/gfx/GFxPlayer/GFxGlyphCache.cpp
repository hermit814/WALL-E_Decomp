// GFxGlyphCache.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_3_6EC5 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual bool f3(unsigned int, unsigned int, int, int, int, int); };
#ifdef NON_MATCHING
struct VObj_C_10_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int); };
struct VObj_C_10_61DE { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(GFxGlyphRasterCache::TextureEventHandler *, int); };
extern const unsigned short GFx_StackBlurMul[255];
extern const unsigned char GFx_StackBlurShr[255];
extern "C" int __vt__Q219GFxGlyphRasterCache19TextureEventHandler[];
extern "C" double floor(double);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

#ifdef NON_MATCHING
// 0x804D3C10, size 0x7C, line 34. Compiles, but does not match the original code.
GFxGlyphSlotQueue::GFxGlyphSlotQueue() {
    this->MinSlotSpace = 10;
    this->FirstTexture = 0;
    this->NumTextures = 0;
    this->TextureWidth = 0;
    this->TextureHeight = 0;
    this->MaxSlotHeight = 0;
    this->NumBandsInTexture = 0;
    this->Slots.FirstBlock = 0;
    this->Slots.LastBlock = 0;
    this->Slots.NumElementsInBlock = 127;
    this->Slots.FirstEmptySlot = 0;
    this->SlotQueue.Root.pPrev = (GFxSpriteRootNode *)&this->SlotQueue;
    this->SlotQueue.Root.pNext = (GFxSpriteRootNode *)&this->SlotQueue;
    this->SlotQueueSize = 0;
    this->ActiveSlots.Root.pPrevActive = (GFxGlyphDynaSlot *)&this->ActiveSlots;
    this->ActiveSlots.Root.pNextActive = (GFxGlyphDynaSlot *)&this->ActiveSlots;
    this->Glyphs.FirstBlock = 0;
    this->Glyphs.LastBlock = 0;
    this->Glyphs.NumElementsInBlock = 127;
    this->Glyphs.FirstEmptySlot = 0;
    this->Bands.Size = 0;
    this->Bands.Capacity = 0;
    this->Bands.Array = 0;
    this->GlyphHTable.Hash.pTable = 0;
    this->NumUsedBands = 0;
}
#endif

#ifdef NON_MATCHING
// 0x804D3D40, size 0x4D4, line 81. Compiles, but does not match the original code.
GFxGlyphNode *GFxGlyphSlotQueue::packGlyph(unsigned int w, unsigned int h, GFxGlyphNode *glyph) {
    GFxGlyphNode *newGlyph;
    if (glyph->Param.pFont) {
        newGlyph = 0;
        if (glyph->pNext) {
            newGlyph = this->packGlyph(w, h, glyph->pNext);
        }
        if (newGlyph) {
            return newGlyph;
        }
        if (glyph->pNex2) {
            newGlyph = this->packGlyph(w, h, glyph->pNex2);
        }
        return newGlyph;
    }
    newGlyph = (GFxGlyphNode *)glyph->Rect.w;
    if ((unsigned int)w <= (unsigned int)newGlyph && h <= glyph->Rect.h) {
        unsigned int dw = (int)newGlyph - w;
        unsigned int dh = glyph->Rect.h - h;
        if (dw >= this->MinSlotSpace || dh >= this->MinSlotSpace) {
            if (dw > dh) {
                GFxGlyphNode *v1 = this->Glyphs.FirstEmptySlot;
                if (v1) {
                    this->Glyphs.FirstEmptySlot = v1->pNext;
                } else {
                    unsigned int t1 = this->Glyphs.NumElementsInBlock;
                    if (t1 < 127) {
                        this->Glyphs.NumElementsInBlock++;
                        v1 = (GFxGlyphNode *)((char *)this->Glyphs.LastBlock + t1 * 36);
                    } else {
                        void *t2 = GASValue::operator new(4576);
                        *(int *)((char *)(GFxGlyphNode *)t2 + 0x11dc) = 0;
                        if (this->Glyphs.LastBlock) {
                            this->Glyphs.LastBlock->pNext = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t2;
                        } else {
                            this->Glyphs.FirstBlock = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t2;
                        }
                        this->Glyphs.LastBlock = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t2;
                        v1 = (GFxGlyphNode *)t2;
                        this->Glyphs.NumElementsInBlock = 1;
                    }
                }
                ((GRange *)v1)->operator=(*(const GRange *)glyph);
                ((GRange *)&v1->Param.BlurX)->operator=(*(const GRange *)&glyph->Param.BlurX);
                ((GRange *)&v1->pNext)->operator=(*(const GRange *)&glyph->pNext);
                unsigned short t3 = glyph->Rect.y;
                v1->Rect.x = glyph->Rect.x;
                v1->Rect.y = t3;
                unsigned short t4 = glyph->Rect.h;
                v1->Rect.w = glyph->Rect.w;
                v1->Rect.h = t4;
                short t5 = glyph->Origin.y;
                v1->Origin.x = glyph->Origin.x;
                v1->Origin.y = t5;
                glyph->pNext = v1;
                v1->Rect.x = glyph->Rect.x + w;
                glyph->pNext->Rect.w = dw;
                if (dh >= this->MinSlotSpace) {
                    GFxGlyphNode *t6 = this->Glyphs.FirstEmptySlot;
                    char *v2;
                    if (t6) {
                        this->Glyphs.FirstEmptySlot = t6->pNext;
                        v2 = (char *)t6;
                    } else {
                        unsigned int t7 = this->Glyphs.NumElementsInBlock;
                        if (t7 < 127) {
                            GPodStructAllocator<GFxGlyphNode, 127>::BlockType *t8 = this->Glyphs.LastBlock;
                            this->Glyphs.NumElementsInBlock++;
                            v2 = ((char *)t8 + t7 * 36);
                        } else {
                            void *t9 = GASValue::operator new(4576);
                            *(int *)((char *)(GFxGlyphNode *)t9 + 0x11dc) = 0;
                            if (this->Glyphs.LastBlock) {
                                this->Glyphs.LastBlock->pNext = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t9;
                            } else {
                                this->Glyphs.FirstBlock = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t9;
                            }
                            this->Glyphs.LastBlock = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t9;
                            this->Glyphs.NumElementsInBlock = 1;
                            v2 = (char *)t9;
                        }
                    }
                    ((GRange *)v2)->operator=(*(const GRange *)glyph);
                    ((GRange *)(v2 + 8))->operator=(*(const GRange *)&glyph->Param.BlurX);
                    ((GRange *)(v2 + 16))->operator=(*(const GRange *)&glyph->pNext);
                    unsigned short t10 = glyph->Rect.y;
                    *(unsigned short *)((char *)v2 + 0x18) = glyph->Rect.x;
                    *(unsigned short *)((char *)v2 + 0x1a) = t10;
                    unsigned short t11 = glyph->Rect.h;
                    *(unsigned short *)((char *)v2 + 0x1c) = glyph->Rect.w;
                    *(unsigned short *)((char *)v2 + 0x1e) = t11;
                    short t12 = glyph->Origin.y;
                    *(unsigned short *)((char *)v2 + 0x20) = glyph->Origin.x;
                    *(unsigned short *)((char *)v2 + 0x22) = t12;
                    glyph->pNex2 = (GFxGlyphNode *)v2;
                    *(int *)((char *)v2 + 0x10) = 0;
                    glyph->pNex2->Rect.y = glyph->Rect.y + h;
                    glyph->pNex2->Rect.h = dh;
                    glyph->pNex2->Rect.w = w;
                }
            } else {
                GFxGlyphNode *v3 = this->Glyphs.FirstEmptySlot;
                if (v3) {
                    this->Glyphs.FirstEmptySlot = v3->pNext;
                } else {
                    unsigned int t13 = this->Glyphs.NumElementsInBlock;
                    if (t13 < 127) {
                        this->Glyphs.NumElementsInBlock++;
                        v3 = (GFxGlyphNode *)((char *)this->Glyphs.LastBlock + t13 * 36);
                    } else {
                        void *t14 = GASValue::operator new(4576);
                        *(int *)((char *)(GFxGlyphNode *)t14 + 0x11dc) = 0;
                        if (this->Glyphs.LastBlock) {
                            this->Glyphs.LastBlock->pNext = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t14;
                        } else {
                            this->Glyphs.FirstBlock = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t14;
                        }
                        this->Glyphs.LastBlock = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t14;
                        v3 = (GFxGlyphNode *)t14;
                        this->Glyphs.NumElementsInBlock = 1;
                    }
                }
                ((GRange *)v3)->operator=(*(const GRange *)glyph);
                ((GRange *)&v3->Param.BlurX)->operator=(*(const GRange *)&glyph->Param.BlurX);
                ((GRange *)&v3->pNext)->operator=(*(const GRange *)&glyph->pNext);
                unsigned short t15 = glyph->Rect.y;
                v3->Rect.x = glyph->Rect.x;
                v3->Rect.y = t15;
                unsigned short t16 = glyph->Rect.h;
                v3->Rect.w = glyph->Rect.w;
                v3->Rect.h = t16;
                short t17 = glyph->Origin.y;
                v3->Origin.x = glyph->Origin.x;
                v3->Origin.y = t17;
                glyph->pNext = v3;
                v3->Rect.y = glyph->Rect.y + h;
                glyph->pNext->Rect.h = dh;
                if (dw >= this->MinSlotSpace) {
                    GFxGlyphNode *t18 = this->Glyphs.FirstEmptySlot;
                    char *v4;
                    if (t18) {
                        this->Glyphs.FirstEmptySlot = t18->pNext;
                        v4 = (char *)t18;
                    } else {
                        unsigned int t19 = this->Glyphs.NumElementsInBlock;
                        if (t19 < 127) {
                            GPodStructAllocator<GFxGlyphNode, 127>::BlockType *t20 = this->Glyphs.LastBlock;
                            this->Glyphs.NumElementsInBlock++;
                            v4 = ((char *)t20 + t19 * 36);
                        } else {
                            void *t21 = GASValue::operator new(4576);
                            *(int *)((char *)(GFxGlyphNode *)t21 + 0x11dc) = 0;
                            if (this->Glyphs.LastBlock) {
                                this->Glyphs.LastBlock->pNext = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t21;
                            } else {
                                this->Glyphs.FirstBlock = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t21;
                            }
                            this->Glyphs.LastBlock = (GPodStructAllocator<GFxGlyphNode, 127>::BlockType *)t21;
                            this->Glyphs.NumElementsInBlock = 1;
                            v4 = (char *)t21;
                        }
                    }
                    ((GRange *)v4)->operator=(*(const GRange *)glyph);
                    ((GRange *)(v4 + 8))->operator=(*(const GRange *)&glyph->Param.BlurX);
                    ((GRange *)(v4 + 16))->operator=(*(const GRange *)&glyph->pNext);
                    unsigned short t22 = glyph->Rect.y;
                    *(unsigned short *)((char *)v4 + 0x18) = glyph->Rect.x;
                    *(unsigned short *)((char *)v4 + 0x1a) = t22;
                    unsigned short t23 = glyph->Rect.h;
                    *(unsigned short *)((char *)v4 + 0x1c) = glyph->Rect.w;
                    *(unsigned short *)((char *)v4 + 0x1e) = t23;
                    short t24 = glyph->Origin.y;
                    *(unsigned short *)((char *)v4 + 0x20) = glyph->Origin.x;
                    *(unsigned short *)((char *)v4 + 0x22) = t24;
                    glyph->pNex2 = (GFxGlyphNode *)v4;
                    *(int *)((char *)v4 + 0x10) = 0;
                    glyph->pNex2->Rect.x = glyph->Rect.x + w;
                    glyph->pNex2->Rect.w = dw;
                    glyph->pNex2->Rect.h = h;
                }
            }
        }
        glyph->Rect.w = w;
        glyph->Rect.h = h;
        return glyph;
    }
    return 0;
}
#endif

// 0x804D4220, size 0x100, line 171
void GFxGlyphSlotQueue::splitGlyph(GFxGlyphDynaSlot *slot, bool a1, unsigned int w) {
    GFxGlyphNode *t2 = slot->pRoot;
    unsigned int t4 = t2->Rect.w - w;
    GFxGlyphDynaSlot *newSlot;
    if (a1) {
        GFxGlyphDynaSlot *t7 = this->initNewSlot(slot->pBand, t2->Rect.x, t4);
        newSlot = slot->pPrevInBand;
        t7->pNextInBand = slot;
        t7->pPrevInBand = newSlot;
        slot->pPrevInBand = newSlot->pNextInBand = t7;
        t2->Rect.x = slot->x += t4;
        newSlot = t7;
    } else {
        GFxGlyphDynaSlot *t13 = this->initNewSlot(slot->pBand, t2->Rect.x + w, t4);
        newSlot = slot->pNextInBand;
        t13->pPrevInBand = slot;
        t13->pNextInBand = newSlot;
        newSlot->pPrevInBand = t13;
        slot->pNextInBand = newSlot = t13;
    }
    t2->Rect.w = w;
    slot->w -= t4;
    newSlot->pNext = this->SlotQueue.Root.pNext;
    newSlot->pPrev = (GFxGlyphDynaSlot *)&this->SlotQueue;
    this->SlotQueue.Root.pNext->pPrev = newSlot;
    this->SlotQueueSize++;
    this->SlotQueue.Root.pNext = newSlot;
    newSlot->pNextActive = this->ActiveSlots.Root.pNextActive;
    newSlot->pPrevActive = (GFxGlyphDynaSlot *)&this->ActiveSlots;
    this->ActiveSlots.Root.pNextActive = this->ActiveSlots.Root.pNextActive->pPrevActive = newSlot;
}

#ifdef NON_MATCHING
// 0x804D4320, size 0x19C, line 294. Compiles, but does not match the original code.
GFxGlyphDynaSlot *GFxGlyphSlotQueue::initNewSlot(GFxGlyphBand *band, unsigned int x, unsigned int w) {
    GFxBatchPackage *v1 = this->Slots.FirstEmptySlot;
    if (v1) {
        this->Slots.FirstEmptySlot = (GFxBatchPackage *)v1->pNext;
    } else {
        unsigned int t1 = this->Slots.NumElementsInBlock;
        if (t1 < 127) {
            this->Slots.NumElementsInBlock++;
            v1 = (GFxBatchPackage *)((char *)this->Slots.LastBlock + t1 * 40);
        } else {
            void *t2 = GMemory::Alloc(5084);
            *(int *)((char *)t2 + 0x13d8) = 0;
            if (this->Slots.LastBlock) {
                *(void **)((char *)this->Slots.LastBlock + 0x13d8) = t2;
            } else {
                this->Slots.FirstBlock = (BlockType *)t2;
            }
            this->Slots.LastBlock = (BlockType *)t2;
            v1 = (GFxBatchPackage *)t2;
            this->Slots.NumElementsInBlock = 1;
        }
    }
    GFxBatchPackage *v2 = this->Glyphs.FirstEmptySlot;
    if (v2) {
        this->Glyphs.FirstEmptySlot = (GFxBatchPackage *)*(int *)((char *)v2 + 0x10);
    } else {
        unsigned int t3 = this->Glyphs.NumElementsInBlock;
        if (t3 < 127) {
            this->Glyphs.NumElementsInBlock++;
            v2 = (GFxBatchPackage *)((char *)this->Glyphs.LastBlock + t3 * 36);
        } else {
            void *t4 = GMemory::Alloc(4576);
            *(int *)((char *)t4 + 0x11dc) = 0;
            if (this->Glyphs.LastBlock) {
                *(void **)((char *)this->Glyphs.LastBlock + 0x11dc) = t4;
            } else {
                this->Glyphs.FirstBlock = (BlockType *)t4;
            }
            this->Glyphs.LastBlock = (BlockType *)t4;
            v2 = (GFxBatchPackage *)t4;
            this->Glyphs.NumElementsInBlock = 1;
        }
    }
    v1->Package = (GFxBatchPackageData *)v2;
    *(GFxGlyphBand **)((char *)v1 + 0x1c) = band;
    *(unsigned short *)((char *)v1 + 0x20) = band->TextureId;
    *(unsigned short *)((char *)v1 + 0x22) = x;
    *(unsigned short *)((char *)v1 + 0x24) = w;
    *(unsigned short *)((char *)v1 + 0x26) = 0;
    v2->pPrev = 0;
    *(unsigned short *)((char *)v2 + 0x4) = 0;
    *(unsigned char *)((char *)v2 + 0x6) = 0;
    *(unsigned char *)((char *)v2 + 0x7) = 0;
    *(unsigned char *)((char *)v2 + 0x8) = 0;
    *(unsigned char *)((char *)v2 + 0x9) = 0;
    *(unsigned char *)((char *)v2 + 0xa) = 0;
    *(unsigned char *)((char *)v2 + 0xb) = 0;
    v2->Owner = (GFxFontCacheManagerImpl *)v1;
    *(int *)((char *)v2 + 0x10) = 0;
    *(int *)((char *)v2 + 0x14) = 0;
    *(unsigned short *)((char *)v2 + 0x18) = *(unsigned short *)((char *)v1 + 0x22);
    *(unsigned short *)((char *)v2 + 0x1a) = band->y;
    *(unsigned short *)((char *)v2 + 0x1c) = *(unsigned short *)((char *)v1 + 0x24);
    *(unsigned short *)((char *)v2 + 0x1e) = band->h;
    *(unsigned short *)((char *)v2 + 0x20) = 0;
    *(unsigned short *)((char *)v2 + 0x22) = 0;
    return (GFxGlyphDynaSlot *)v1;
}
#endif

#ifdef NON_MATCHING
// 0x804D44C0, size 0x344, line 320. Compiles, but does not match the original code.
GFxGlyphNode *GFxGlyphSlotQueue::allocateNewSlot(unsigned int w, unsigned int h) {
    unsigned int t1 = this->NumUsedBands;
    if (!(int)t1 || this->Bands.Array[t1 - 1].RightSpace < w) {
        if (t1 < this->Bands.Size) {
            unsigned int t2 = t1 / this->NumBandsInTexture;
            unsigned int t4 = t2 * this->NumBandsInTexture;
            this->Bands.Array[t1].TextureId = this->FirstTexture + t2;
            unsigned int t5 = t1 - t4;
            unsigned int t6 = t5 + 1;
            this->Bands.Array[t1].y = t5 * this->MaxSlotHeight;
            unsigned int v1;
            if (t6 == this->NumBandsInTexture) {
                v1 = this->TextureHeight - this->Bands.Array[t1].y;
            } else {
                v1 = this->MaxSlotHeight;
            }
            this->Bands.Array[t1].h = v1;
            this->Bands.Array[t1].RightSpace = this->TextureWidth;
            this->Bands.Array[t1].Slots.Root.pPrevInBand = (GFxGlyphDynaSlot *)&this->Bands.Array[t1].Slots;
            this->Bands.Array[t1].Slots.Root.pNextInBand = (GFxGlyphDynaSlot *)&this->Bands.Array[t1].Slots;
            this->NumUsedBands = this->NumUsedBands + 1;
        }
    }
    if (w <= this->Bands.Array[this->NumUsedBands - 1].RightSpace) {
        unsigned int t7 = this->TextureWidth - this->Bands.Array[this->NumUsedBands - 1].RightSpace;
        unsigned short v2;
        if (w > this->Bands.Array[this->NumUsedBands - 1].RightSpace - w) {
            v2 = this->Bands.Array[this->NumUsedBands - 1].RightSpace;
        } else {
            v2 = w;
        }
        GFxGlyphDynaSlot *t8 = this->initNewSlot(&this->Bands.Array[this->NumUsedBands - 1], t7, v2);
        this->Bands.Array[this->NumUsedBands - 1].RightSpace = this->Bands.Array[this->NumUsedBands - 1].RightSpace - t8->w;
        t8->pPrev = this->SlotQueue.Root.pPrev;
        t8->pNext = (GFxGlyphDynaSlot *)&this->SlotQueue;
        this->SlotQueue.Root.pPrev->pNext = t8;
        unsigned int t9 = this->SlotQueueSize;
        this->SlotQueue.Root.pPrev = t8;
        this->SlotQueueSize = t9 + 1;
        t8->pPrevInBand = this->Bands.Array[this->NumUsedBands - 1].Slots.Root.pPrevInBand;
        t8->pNextInBand = (GFxGlyphDynaSlot *)&this->Bands.Array[this->NumUsedBands - 1].Slots;
        this->Bands.Array[this->NumUsedBands - 1].Slots.Root.pPrevInBand->pNextInBand = t8;
        this->Bands.Array[this->NumUsedBands - 1].Slots.Root.pPrevInBand = t8;
        t8->pNextActive = this->ActiveSlots.Root.pNextActive;
        t8->pPrevActive = (GFxGlyphDynaSlot *)&this->ActiveSlots;
        this->ActiveSlots.Root.pNextActive->pPrevActive = t8;
        this->ActiveSlots.Root.pNextActive = t8;
        GFxGlyphNode *t10 = t8->pRoot;
        if (!t10->Param.pFont && t8->w > w << 1) {
            if (!t10->pNext && !t10->pNex2) {
                GFxGlyphBand *t11 = t8->pBand;
                unsigned int t12 = t8->w - w;
                unsigned int t13 = t8->x + w;
                GFxGlyphDynaSlot *t14 = this->initNewSlot(t11, t13, t12);
                t8->w = w;
                t8->pRoot->Rect.w = w;
                t14->pNext = this->SlotQueue.Root.pNext;
                t14->pPrev = (GFxGlyphDynaSlot *)&this->SlotQueue;
                this->SlotQueue.Root.pNext->pPrev = t14;
                unsigned int t15 = this->SlotQueueSize;
                this->SlotQueue.Root.pNext = t14;
                this->SlotQueueSize = t15 + 1;
                GFxGlyphDynaSlot *t16 = t8->pNextInBand;
                t14->pPrevInBand = t8;
                t14->pNextInBand = t16;
                t16->pPrevInBand = t14;
                t8->pNextInBand = t14;
                t14->pNextActive = this->ActiveSlots.Root.pNextActive;
                t14->pPrevActive = (GFxGlyphDynaSlot *)&this->ActiveSlots;
                this->ActiveSlots.Root.pNextActive->pPrevActive = t14;
                this->ActiveSlots.Root.pNextActive = t14;
            } else {
                if (!t10->pNex2 && t10->Rect.h == t8->pBand->h && t10->Rect.w > w << 1 && t8->x == t10->Rect.x != (t8->x + t8->w == t10->Rect.x + t10->Rect.w)) {
                    this->splitGlyph(t8, t8->x == t10->Rect.x, w);
                }
            }
        }
        GFxGlyphNode *t17 = t8->pRoot;
        GFxGlyphNode *t18 = this->packGlyph(w, h, t17);
        if (!t18) {
            t8->Failures = t8->Failures + 1;
        }
        unsigned short t19 = t8->Failures;
        if (t19 > 16) {
            t8->pPrevActive->pNextActive = t8->pNextActive;
            t8->pNextActive->pPrevActive = t8->pPrevActive;
            t8->TextureId = t8->TextureId | 16384;
        } else {
            if (t19 && t18) {
                t8->Failures = t19 - 1;
            }
        }
        return t18;
    }
    return 0;
}
#endif

// 0x804D4810, size 0x900, TODO: releaseGlyphTree__17GFxGlyphSlotQueueFP12GFxGlyphNode
// 0x804D58B0, size 0x38C, TODO: releaseSlot__17GFxGlyphSlotQueueFP16GFxGlyphDynaSlot
// 0x804D5C40, size 0x124, line 417
void GFxGlyphSlotQueue::mergeSlots(GFxGlyphDynaSlot *from, GFxGlyphDynaSlot *to, unsigned int w) {
    GFxGlyphDynaSlot *t1;
    for (GFxGlyphDynaSlot *slot = from; true; slot = t1) {
        t1 = slot->pNextInBand;
        this->releaseSlot(slot);
        if (slot != from) {
            GFxGlyphNode *t2 = slot->pRoot;
            t2->pNext = this->Glyphs.FirstEmptySlot;
            this->Glyphs.FirstEmptySlot = t2;
            slot->pPrev->pNext = slot->pNext;
            slot->pNext->pPrev = slot->pPrev;
            this->SlotQueueSize--;
            if (!(slot->TextureId & 16384)) {
                slot->pPrevActive->pNextActive = slot->pNextActive;
                slot->pNextActive->pPrevActive = slot->pPrevActive;
            }
            slot->pPrevInBand->pNextInBand = slot->pNextInBand;
            slot->pNextInBand->pPrevInBand = slot->pPrevInBand;
            slot->pNext = this->Slots.FirstEmptySlot;
            this->Slots.FirstEmptySlot = slot;
        }
        if (slot == to) {
            break;
        }
    }
    from->pRoot->Rect.w = from->w = w;
    from->pPrev->pNext = from->pNext;
    from->pNext->pPrev = from->pPrev;
    from->pNext = this->SlotQueue.Root.pNext;
    from->pPrev = (GFxGlyphDynaSlot *)&this->SlotQueue;
    this->SlotQueue.Root.pNext = this->SlotQueue.Root.pNext->pPrev = from;
}

// 0x804D5D70, size 0x208, line 450
static inline void mergeSlotWithNeighbor_inl1(unsigned short t1, GFxGlyphRect &t2, unsigned short t3, unsigned short t4, unsigned int t5, unsigned int t6) {
    t2.x = t6;
    t4 = t1;
    t2.y = t3;
    t2.w = t5;
    t2.h = t4;
}
GFxGlyphDynaSlot *GFxGlyphSlotQueue::mergeSlotWithNeighbor(GFxGlyphDynaSlot *slot) {
    unsigned short t7;
    GFxGlyphBand *band = slot->pBand;
    GFxGlyphDynaSlot *target = slot->pNextInBand;
    bool toRight = true;
    if (target == (GFxGlyphDynaSlot *)&band->Slots) {
        target = slot->pPrevInBand;
        toRight = false;
    }
    if (target != (GFxGlyphDynaSlot *)&band->Slots) {
        GFxGlyphNode *slotGlyph = slot->pRoot;
        GFxGlyphNode *targetGlyph = target->pRoot;
        this->releaseSlot(slot);
        unsigned int x = slot->x;
        unsigned int w = slot->w;
        slot->pPrev->pNext = slot->pNext;
        slot->pNext->pPrev = slot->pPrev;
        this->SlotQueueSize--;
        if (!(slot->TextureId & 16384)) {
            slot->pPrevActive->pNextActive = slot->pNextActive;
            slot->pNextActive->pPrevActive = slot->pPrevActive;
        }
        slot->pPrevInBand->pNextInBand = slot->pNextInBand;
        slot->pNextInBand->pPrevInBand = slot->pPrevInBand;
        slot->pNext = this->Slots.FirstEmptySlot;
        this->Slots.FirstEmptySlot = slot;
        bool mergeRect = false;
        if (!targetGlyph->Param.pFont && !targetGlyph->pNex2 && targetGlyph->Rect.h == band->h) {
            mergeRect = toRight ? targetGlyph->Rect.x == x + w : x == targetGlyph->Rect.x + targetGlyph->Rect.w;
        }
        if (mergeRect) {
            slotGlyph->pNext = this->Glyphs.FirstEmptySlot;
            this->Glyphs.FirstEmptySlot = slotGlyph;
            if (toRight) {
                targetGlyph->Rect.x = x;
            }
            targetGlyph->Rect.w += w;
        } else {
            slotGlyph->pNext = targetGlyph;
            slotGlyph->pNex2 = 0;
            slotGlyph->pSlot = target;
            mergeSlotWithNeighbor_inl1(band->h, slotGlyph->Rect, band->y, t7, w, x);
            target->pRoot = slotGlyph;
        }
        if (toRight) {
            target->x = x;
        }
        target->w += w;
        if (target->TextureId & 16384) {
            target->Failures = 0;
            target->TextureId &= 0xffffbfff;
            target->pNextActive = this->ActiveSlots.Root.pNextActive;
            target->pPrevActive = (GFxGlyphDynaSlot *)&this->ActiveSlots;
            this->ActiveSlots.Root.pNextActive = this->ActiveSlots.Root.pNextActive->pPrevActive = target;
        }
        return target;
    }
    return 0;
}

// 0x804D5F80, size 0x820, TODO: extrudeOldSlot__17GFxGlyphSlotQueueFUiUi
// 0x804D67A0, size 0x274, TODO: FindGlyph__17GFxGlyphSlotQueueFRC13GFxGlyphParam
// 0x804D6A20, size 0x554, TODO: AllocateGlyph__17GFxGlyphSlotQueueFRC13GFxGlyphParamUiUi
// 0x804D8760, size 0x2C, line 683
void GFxGlyphSlotQueue::UnlockAllGlyphs() {
    GFxGlyphDynaSlot *slot = (GFxGlyphDynaSlot *)this->SlotQueue.Root.pNext;
    while (slot != (GFxGlyphDynaSlot *)&this->SlotQueue) {
        slot->TextureId &= 32767;
        slot = (GFxGlyphDynaSlot *)slot->pNext;
    }
}

// 0x804D8790, size 0x83C, line 739
GFxGlyphNode *GFxGlyphSlotQueue::findFontInSlot(GFxGlyphNode *glyph, const GFxFontResource *font) {
    if (glyph) {
        if (glyph->Param.pFont == font) {
            return glyph;
        }
        GFxGlyphNode *t1 = glyph->pNext;
        GFxGlyphNode *v1;
        if (t1) {
            if (t1->Param.pFont == font) {
                v1 = t1;
            } else {
                GFxGlyphNode *t2 = t1->pNext;
                GFxGlyphNode *v2;
                if (t2) {
                    if (t2->Param.pFont == font) {
                        v2 = t2;
                    } else {
                        GFxGlyphNode *t3 = t2->pNext;
                        GFxGlyphNode *v3;
                        if (t3) {
                            if (t3->Param.pFont == font) {
                                v3 = t3;
                            } else {
                                GFxGlyphNode *t4 = t3->pNext;
                                GFxGlyphNode *v4;
                                if (t4) {
                                    if (t4->Param.pFont == font) {
                                        v4 = t4;
                                    } else {
                                        GFxGlyphNode *t5 = t4->pNext;
                                        GFxGlyphNode *t6 = GFxGlyphSlotQueue::findFontInSlot(t5, font);
                                        if (t6) {
                                            v4 = t6;
                                        } else {
                                            GFxGlyphNode *t7 = t4->pNex2;
                                            v4 = GFxGlyphSlotQueue::findFontInSlot(t7, font);
                                        }
                                    }
                                } else {
                                    v4 = 0;
                                }
                                if (v4) {
                                    v3 = v4;
                                } else {
                                    GFxGlyphNode *t8 = t3->pNex2;
                                    if (t8) {
                                        if (t8->Param.pFont == font) {
                                            v3 = t8;
                                        } else {
                                            GFxGlyphNode *t9 = t8->pNext;
                                            GFxGlyphNode *t10 = GFxGlyphSlotQueue::findFontInSlot(t9, font);
                                            if (t10) {
                                                v3 = t10;
                                            } else {
                                                GFxGlyphNode *t11 = t8->pNex2;
                                                v3 = GFxGlyphSlotQueue::findFontInSlot(t11, font);
                                            }
                                        }
                                    } else {
                                        v3 = 0;
                                    }
                                }
                            }
                        } else {
                            v3 = 0;
                        }
                        if (v3) {
                            v2 = v3;
                        } else {
                            GFxGlyphNode *t12 = t2->pNex2;
                            if (t12) {
                                if (t12->Param.pFont == font) {
                                    v2 = t12;
                                } else {
                                    GFxGlyphNode *t13 = t12->pNext;
                                    GFxGlyphNode *v5;
                                    if (t13) {
                                        if (t13->Param.pFont == font) {
                                            v5 = t13;
                                        } else {
                                            GFxGlyphNode *t14 = t13->pNext;
                                            GFxGlyphNode *t15 = GFxGlyphSlotQueue::findFontInSlot(t14, font);
                                            if (t15) {
                                                v5 = t15;
                                            } else {
                                                GFxGlyphNode *t16 = t13->pNex2;
                                                v5 = GFxGlyphSlotQueue::findFontInSlot(t16, font);
                                            }
                                        }
                                    } else {
                                        v5 = 0;
                                    }
                                    if (v5) {
                                        v2 = v5;
                                    } else {
                                        GFxGlyphNode *t17 = t12->pNex2;
                                        if (t17) {
                                            if (t17->Param.pFont == font) {
                                                v2 = t17;
                                            } else {
                                                GFxGlyphNode *t18 = t17->pNext;
                                                GFxGlyphNode *t19 = GFxGlyphSlotQueue::findFontInSlot(t18, font);
                                                if (t19) {
                                                    v2 = t19;
                                                } else {
                                                    GFxGlyphNode *t20 = t17->pNex2;
                                                    v2 = GFxGlyphSlotQueue::findFontInSlot(t20, font);
                                                }
                                            }
                                        } else {
                                            v2 = 0;
                                        }
                                    }
                                }
                            } else {
                                v2 = 0;
                            }
                        }
                    }
                } else {
                    v2 = 0;
                }
                if (v2) {
                    v1 = v2;
                } else {
                    GFxGlyphNode *t21 = t1->pNex2;
                    if (t21) {
                        if (t21->Param.pFont == font) {
                            v1 = t21;
                        } else {
                            GFxGlyphNode *t22 = t21->pNext;
                            GFxGlyphNode *v6;
                            if (t22) {
                                if (t22->Param.pFont == font) {
                                    v6 = t22;
                                } else {
                                    GFxGlyphNode *t23 = t22->pNext;
                                    GFxGlyphNode *v7;
                                    if (t23) {
                                        if (t23->Param.pFont == font) {
                                            v7 = t23;
                                        } else {
                                            GFxGlyphNode *t24 = t23->pNext;
                                            GFxGlyphNode *t25 = GFxGlyphSlotQueue::findFontInSlot(t24, font);
                                            if (t25) {
                                                v7 = t25;
                                            } else {
                                                GFxGlyphNode *t26 = t23->pNex2;
                                                v7 = GFxGlyphSlotQueue::findFontInSlot(t26, font);
                                            }
                                        }
                                    } else {
                                        v7 = 0;
                                    }
                                    if (v7) {
                                        v6 = v7;
                                    } else {
                                        GFxGlyphNode *t27 = t22->pNex2;
                                        if (t27) {
                                            if (t27->Param.pFont == font) {
                                                v6 = t27;
                                            } else {
                                                GFxGlyphNode *t28 = t27->pNext;
                                                GFxGlyphNode *t29 = GFxGlyphSlotQueue::findFontInSlot(t28, font);
                                                if (t29) {
                                                    v6 = t29;
                                                } else {
                                                    GFxGlyphNode *t30 = t27->pNex2;
                                                    v6 = GFxGlyphSlotQueue::findFontInSlot(t30, font);
                                                }
                                            }
                                        } else {
                                            v6 = 0;
                                        }
                                    }
                                }
                            } else {
                                v6 = 0;
                            }
                            if (v6) {
                                v1 = v6;
                            } else {
                                GFxGlyphNode *t31 = t21->pNex2;
                                if (t31) {
                                    if (t31->Param.pFont == font) {
                                        v1 = t31;
                                    } else {
                                        GFxGlyphNode *t32 = t31->pNext;
                                        GFxGlyphNode *v8;
                                        if (t32) {
                                            if (t32->Param.pFont == font) {
                                                v8 = t32;
                                            } else {
                                                GFxGlyphNode *t33 = t32->pNext;
                                                GFxGlyphNode *t34 = GFxGlyphSlotQueue::findFontInSlot(t33, font);
                                                if (t34) {
                                                    v8 = t34;
                                                } else {
                                                    GFxGlyphNode *t35 = t32->pNex2;
                                                    v8 = GFxGlyphSlotQueue::findFontInSlot(t35, font);
                                                }
                                            }
                                        } else {
                                            v8 = 0;
                                        }
                                        if (v8) {
                                            v1 = v8;
                                        } else {
                                            GFxGlyphNode *t36 = t31->pNex2;
                                            if (t36) {
                                                if (t36->Param.pFont == font) {
                                                    v1 = t36;
                                                } else {
                                                    GFxGlyphNode *t37 = t36->pNext;
                                                    GFxGlyphNode *t38 = GFxGlyphSlotQueue::findFontInSlot(t37, font);
                                                    if (t38) {
                                                        v1 = t38;
                                                    } else {
                                                        GFxGlyphNode *t39 = t36->pNex2;
                                                        v1 = GFxGlyphSlotQueue::findFontInSlot(t39, font);
                                                    }
                                                }
                                            } else {
                                                v1 = 0;
                                            }
                                        }
                                    }
                                } else {
                                    v1 = 0;
                                }
                            }
                        }
                    } else {
                        v1 = 0;
                    }
                }
            }
        } else {
            v1 = 0;
        }
        if (v1) {
            return v1;
        }
        GFxGlyphNode *t40 = glyph->pNex2;
        GFxGlyphNode *v9;
        if (t40) {
            if (t40->Param.pFont == font) {
                v9 = t40;
            } else {
                GFxGlyphNode *t41 = t40->pNext;
                GFxGlyphNode *v10;
                if (t41) {
                    if (t41->Param.pFont == font) {
                        v10 = t41;
                    } else {
                        GFxGlyphNode *t42 = t41->pNext;
                        GFxGlyphNode *v11;
                        if (t42) {
                            if (t42->Param.pFont == font) {
                                v11 = t42;
                            } else {
                                GFxGlyphNode *t43 = t42->pNext;
                                GFxGlyphNode *v12;
                                if (t43) {
                                    if (t43->Param.pFont == font) {
                                        v12 = t43;
                                    } else {
                                        GFxGlyphNode *t44 = t43->pNext;
                                        GFxGlyphNode *t45 = GFxGlyphSlotQueue::findFontInSlot(t44, font);
                                        if (t45) {
                                            v12 = t45;
                                        } else {
                                            GFxGlyphNode *t46 = t43->pNex2;
                                            v12 = GFxGlyphSlotQueue::findFontInSlot(t46, font);
                                        }
                                    }
                                } else {
                                    v12 = 0;
                                }
                                if (v12) {
                                    v11 = v12;
                                } else {
                                    GFxGlyphNode *t47 = t42->pNex2;
                                    if (t47) {
                                        if (t47->Param.pFont == font) {
                                            v11 = t47;
                                        } else {
                                            GFxGlyphNode *t48 = t47->pNext;
                                            GFxGlyphNode *t49 = GFxGlyphSlotQueue::findFontInSlot(t48, font);
                                            if (t49) {
                                                v11 = t49;
                                            } else {
                                                GFxGlyphNode *t50 = t47->pNex2;
                                                v11 = GFxGlyphSlotQueue::findFontInSlot(t50, font);
                                            }
                                        }
                                    } else {
                                        v11 = 0;
                                    }
                                }
                            }
                        } else {
                            v11 = 0;
                        }
                        if (v11) {
                            v10 = v11;
                        } else {
                            GFxGlyphNode *t51 = t41->pNex2;
                            if (t51) {
                                if (t51->Param.pFont == font) {
                                    v10 = t51;
                                } else {
                                    GFxGlyphNode *t52 = t51->pNext;
                                    GFxGlyphNode *v13;
                                    if (t52) {
                                        if (t52->Param.pFont == font) {
                                            v13 = t52;
                                        } else {
                                            GFxGlyphNode *t53 = t52->pNext;
                                            GFxGlyphNode *t54 = GFxGlyphSlotQueue::findFontInSlot(t53, font);
                                            if (t54) {
                                                v13 = t54;
                                            } else {
                                                GFxGlyphNode *t55 = t52->pNex2;
                                                v13 = GFxGlyphSlotQueue::findFontInSlot(t55, font);
                                            }
                                        }
                                    } else {
                                        v13 = 0;
                                    }
                                    if (v13) {
                                        v10 = v13;
                                    } else {
                                        GFxGlyphNode *t56 = t51->pNex2;
                                        if (t56) {
                                            if (t56->Param.pFont == font) {
                                                v10 = t56;
                                            } else {
                                                GFxGlyphNode *t57 = t56->pNext;
                                                GFxGlyphNode *t58 = GFxGlyphSlotQueue::findFontInSlot(t57, font);
                                                if (t58) {
                                                    v10 = t58;
                                                } else {
                                                    GFxGlyphNode *t59 = t56->pNex2;
                                                    v10 = GFxGlyphSlotQueue::findFontInSlot(t59, font);
                                                }
                                            }
                                        } else {
                                            v10 = 0;
                                        }
                                    }
                                }
                            } else {
                                v10 = 0;
                            }
                        }
                    }
                } else {
                    v10 = 0;
                }
                if (v10) {
                    v9 = v10;
                } else {
                    GFxGlyphNode *t60 = t40->pNex2;
                    if (t60) {
                        if (t60->Param.pFont == font) {
                            v9 = t60;
                        } else {
                            GFxGlyphNode *t61 = t60->pNext;
                            GFxGlyphNode *v14;
                            if (t61) {
                                if (t61->Param.pFont == font) {
                                    v14 = t61;
                                } else {
                                    GFxGlyphNode *t62 = t61->pNext;
                                    GFxGlyphNode *v15;
                                    if (t62) {
                                        if (t62->Param.pFont == font) {
                                            v15 = t62;
                                        } else {
                                            GFxGlyphNode *t63 = t62->pNext;
                                            GFxGlyphNode *t64 = GFxGlyphSlotQueue::findFontInSlot(t63, font);
                                            if (t64) {
                                                v15 = t64;
                                            } else {
                                                GFxGlyphNode *t65 = t62->pNex2;
                                                v15 = GFxGlyphSlotQueue::findFontInSlot(t65, font);
                                            }
                                        }
                                    } else {
                                        v15 = 0;
                                    }
                                    if (v15) {
                                        v14 = v15;
                                    } else {
                                        GFxGlyphNode *t66 = t61->pNex2;
                                        if (t66) {
                                            if (t66->Param.pFont == font) {
                                                v14 = t66;
                                            } else {
                                                GFxGlyphNode *t67 = t66->pNext;
                                                GFxGlyphNode *t68 = GFxGlyphSlotQueue::findFontInSlot(t67, font);
                                                if (t68) {
                                                    v14 = t68;
                                                } else {
                                                    GFxGlyphNode *t69 = t66->pNex2;
                                                    v14 = GFxGlyphSlotQueue::findFontInSlot(t69, font);
                                                }
                                            }
                                        } else {
                                            v14 = 0;
                                        }
                                    }
                                }
                            } else {
                                v14 = 0;
                            }
                            if (v14) {
                                v9 = v14;
                            } else {
                                GFxGlyphNode *t70 = t60->pNex2;
                                if (t70) {
                                    if (t70->Param.pFont == font) {
                                        v9 = t70;
                                    } else {
                                        GFxGlyphNode *t71 = t70->pNext;
                                        GFxGlyphNode *v16;
                                        if (t71) {
                                            if (t71->Param.pFont == font) {
                                                v16 = t71;
                                            } else {
                                                GFxGlyphNode *t72 = t71->pNext;
                                                GFxGlyphNode *t73 = GFxGlyphSlotQueue::findFontInSlot(t72, font);
                                                if (t73) {
                                                    v16 = t73;
                                                } else {
                                                    GFxGlyphNode *t74 = t71->pNex2;
                                                    v16 = GFxGlyphSlotQueue::findFontInSlot(t74, font);
                                                }
                                            }
                                        } else {
                                            v16 = 0;
                                        }
                                        if (v16) {
                                            v9 = v16;
                                        } else {
                                            GFxGlyphNode *t75 = t70->pNex2;
                                            if (t75) {
                                                if (t75->Param.pFont == font) {
                                                    v9 = t75;
                                                } else {
                                                    GFxGlyphNode *t76 = t75->pNext;
                                                    GFxGlyphNode *t77 = GFxGlyphSlotQueue::findFontInSlot(t76, font);
                                                    if (t77) {
                                                        v9 = t77;
                                                    } else {
                                                        GFxGlyphNode *t78 = t75->pNex2;
                                                        v9 = GFxGlyphSlotQueue::findFontInSlot(t78, font);
                                                    }
                                                }
                                            } else {
                                                v9 = 0;
                                            }
                                        }
                                    }
                                } else {
                                    v9 = 0;
                                }
                            }
                        }
                    } else {
                        v9 = 0;
                    }
                }
            }
        } else {
            v9 = 0;
        }
        return v9;
    }
    return 0;
}

// 0x804D8FD0, size 0xA0, line 757
void GFxGlyphSlotQueue::CleanUpFont(const GFxFontResource *font) {
    GFxGlyphDynaSlot *t1;
    GPodDListNode<GFxGlyphDynaSlot> &t2 = this->SlotQueue.Root;
    for (GFxGlyphDynaSlot *slot = t2.pNext; slot != (GFxGlyphDynaSlot *)&this->SlotQueue; slot = t1) {
        t1 = slot->pNext;
        if (GFxGlyphSlotQueue::findFontInSlot(slot->pRoot, font)) {
            this->releaseSlot(slot);
            slot->pPrev->pNext = slot->pNext;
            slot->pNext->pPrev = slot->pPrev;
            slot->pNext = t2.pNext;
            slot->pPrev = (GFxGlyphDynaSlot *)&this->SlotQueue;
            t2.pNext = t2.pNext->pPrev = slot;
        }
    }
}

// 0x804D9070, size 0x374, TODO: __ct__19GFxGlyphRasterCacheFv
#ifdef NON_MATCHING
// 0x804D9470, size 0x20. Compiles, but does not match the original code.
GFxGlyphRasterCache::TextureType::TextureType() {
    *(int *)((char *)this + 0x4) = (int)__vt__Q219GFxGlyphRasterCache19TextureEventHandler;
    this->Handler.pCache = 0;
    this->Handler.TextureId = -1;
}
#endif

// 0x804D9490, size 0x56C, TODO: __dt__19GFxGlyphRasterCacheFv
// 0x804D9A00, size 0x178, TODO: RemoveAll__19GFxGlyphRasterCacheFv
// 0x804D9B80, size 0x464, TODO: Init__19GFxGlyphRasterCacheFUiUiUiUiUiUiUi
#ifdef NON_MATCHING
// 0x804D9FF0, size 0x9C, line 880. Compiles, but does not match the original code.
void GFxGlyphRasterCache::releaseAllTextures() {
    unsigned int i = 0;
    for (; i < this->MaxNumTextures; i++) {
        if (this->Textures[i].pTexture) {
            ((VObj_C_10_E8EA *)this->Textures[i].pTexture)->f10((int)((char *)&this->Textures[0].Handler + i * 20));
            this->Textures[i].pTexture->pRefCountImpl->pRelease(this->Textures[i].pTexture, 0);
            this->Textures[i].pTexture = 0;
        }
        this->Textures[i].NumGlyphsToUpdate = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x804DA090, size 0x8, line 946. Compiles, but does not match the original code.
void GFxGlyphRasterCache::CleanUpFont(const GFxFontResource *a0) {
    this->SlotQueue.CleanUpFont(a0);
}
#endif

#ifdef NON_MATCHING
// 0x804DA0A0, size 0x6EC, line 1016. Compiles, but does not match the original code.
void GFxGlyphRasterCache::stackBlur(GImage &img, unsigned int sx, unsigned int sy, unsigned int w, unsigned int h, unsigned int rx, unsigned int ry) {
    unsigned int x;
    unsigned int xp;
    unsigned int i;
    unsigned int y;
    unsigned int yp;
    unsigned int stackPtr;
    unsigned int stackStart;
    unsigned char *srcPixPtr;
    unsigned char *dstPixPtr;
    unsigned int pix;
    unsigned int stackPix;
    unsigned int sum;
    unsigned int sumIn;
    unsigned int sumOut;
    unsigned int wm = w - 1;
    unsigned int hm = h - 1;
    unsigned int div;
    unsigned int mulSum;
    unsigned int shrSum;
    unsigned int v5;
    if ((int)rx) {
        if (rx > 254) {
            rx = 254;
        }
        yp = rx << 1;
        div = yp + 1;
        mulSum = *(unsigned short *)((char *)GFx_StackBlurMul + yp);
        shrSum = GFx_StackBlurShr[rx];
        this->BlurStack.Size = 0;
        if (div > this->BlurStack.Capacity) {
            if (this->BlurStack.Array) {
                GMemory::Free(this->BlurStack.Array);
            }
            this->BlurStack.Capacity = div;
            void *v1;
            if (div) {
                void *t1 = GMemory::Alloc(div);
                v1 = t1;
            } else {
                v1 = 0;
            }
            this->BlurStack.Array = (unsigned char *)v1;
        }
        stackPix = rx - 8;
        this->BlurStack.Size = div;
        y = 0;
        unsigned int v2;
        int v3;
        unsigned int v4;
        unsigned int v6;
        int v7;
        unsigned char *v8;
        unsigned int i1;
        unsigned int v9;
        unsigned int v10;
        unsigned int i2;
        unsigned int v11;
        unsigned char *v12;
        for (; y < h; y++) {
            sumOut = 0;
            sumIn = 0;
            sum = 0;
            v2 = stackPix;
            stackPix = (unsigned int)&img.pData[sx];
            unsigned int t2 = img.Pitch * (sy + y) + stackPix;
            pix = *(unsigned char *)((char *)stackPix + (img.Pitch * (sy + y)));
            i = 0;
            if (rx + 1 > 8) {
                v3 = 0;
                v4 = t2;
                stackPix = 0;
                if (rx < -1 && rx + 1 >= 1) {
                    stackPix = 1;
                }
                if (stackPix && rx <= rx + 1) {
                    v3 = 1;
                }
                if (v3) {
                    stackPix = pix << 2;
                    xp = pix;
                    stackPtr = stackPix - pix;
                    stackStart = (pix << 3) - pix;
                    yp = pix * 6;
                    v5 = sumOut;
                    v6 = sum;
                    v7 = 0;
                    for (x = 0; x < (v2 + 8) >> 3; x++) {
                        this->BlurStack.Array[i] = pix;
                        (&this->BlurStack.Array[i])[1] = pix;
                        (&this->BlurStack.Array[i])[2] = pix;
                        (&this->BlurStack.Array[i])[3] = pix;
                        (&this->BlurStack.Array[i])[4] = pix;
                        (&this->BlurStack.Array[i])[5] = pix;
                        (&this->BlurStack.Array[i])[6] = pix;
                        v8 = &this->BlurStack.Array[i];
                        i += 8;
                        v8[7] = pix;
                        sum = (pix << 3) + (stackStart + (yp + (stackPix + pix + (stackPix + (stackPtr + ((xp << 1) + (pix + (v6 + v7) + v7) + v7) + v7) + v7) + v7) + v7) + v7);
                        sumOut = v5 + pix + pix + pix + pix + pix + pix + pix + pix;
                        v5 = sumOut;
                        v6 = sum;
                        v7 += pix << 3;
                    }
                } else {
                    v6 = sum;
                    v5 = sumOut;
                }
            } else {
                v4 = t2;
                v6 = sum;
                v5 = sumOut;
            }
            xp = i * pix;
            for (i1 = 0; i1 < rx + 1 - i; i1++) {
                this->BlurStack.Array[i] = pix;
                sum = pix + (v6 + xp);
                xp += pix;
                sumOut = v5 + pix;
                i++;
            }
            stackPtr = 1;
            v9 = v4;
            for (int i3 = 0; i3 < rx; i3++) {
                if (stackPtr <= wm) {
                    v9++;
                }
                pix = *(unsigned char *)v9;
                this->BlurStack.Array[stackPtr + rx] = pix;
                sumIn += pix;
                v10 = pix * (rx + 1 - stackPtr);
                sum += v10;
                stackPtr++;
            }
            stackPtr = rx;
            xp = rx;
            if (rx > wm) {
                xp = wm;
            }
            dstPixPtr = &(&img.pData[img.Pitch * (sy + y)])[sx];
            stackPix = w;
            for (i2 = 0; i2 < stackPix; i2++) {
                v11 = sum * mulSum;
                *dstPixPtr = v11 >> shrSum;
                v12 = &dstPixPtr[xp];
                dstPixPtr++;
                sum -= sumOut;
                stackStart = stackPtr + div - rx;
                if (stackStart >= div) {
                    stackStart -= div;
                }
                yp = (unsigned int)this->BlurStack.Array;
                sumOut -= *(unsigned char *)((char *)yp + stackStart);
                if (xp < wm) {
                    pix = v12[1];
                    v12++;
                    xp++;
                }
                *(unsigned char *)((char *)yp + stackStart) = pix;
                sumIn += pix;
                sum += sumIn;
                stackPtr++;
                if (stackPtr >= div) {
                    stackPtr = 0;
                }
                stackPix = this->BlurStack.Array[stackPtr];
                sumOut += stackPix;
                sumIn -= stackPix;
            }
        }
    }
    if ((int)ry) {
        if (ry > 254) {
            ry = 254;
        }
        this->BlurStack.Size = 0;
        if ((ry << 1) + 1 > this->BlurStack.Capacity) {
            if (this->BlurStack.Array) {
                GMemory::Free(this->BlurStack.Array);
            }
            this->BlurStack.Capacity = (ry << 1) + 1;
            void *v13;
            if ((ry << 1) + 1) {
                void *t4 = GMemory::Alloc((ry << 1) + 1);
                v13 = t4;
            } else {
                v13 = 0;
            }
            this->BlurStack.Array = (unsigned char *)v13;
        }
        this->BlurStack.Size = (ry << 1) + 1;
        int stride = img.Pitch;
        wm = -1;
        rx = 0;
        mulSum = ry + 1;
        unsigned int v14;
        unsigned int i3;
        unsigned char *v16;
        unsigned int i4;
        unsigned int i5;
        unsigned char *v17;
        unsigned int i6;
        unsigned int v18;
        unsigned int v19;
        unsigned int v20;
        for (; rx < w; rx++) {
            i = 0;
            sumOut = 0;
            xp = (unsigned int)&img.pData[sx];
            stackPix = rx + img.Pitch * sy;
            sumIn = xp + stackPix;
            sum = *(unsigned char *)((char *)xp + stackPix);
            pix = 0;
            if (mulSum > 8) {
                xp = 0;
                stackPix = 0;
                if (ry < wm && mulSum >= 1) {
                    stackPix = 1;
                }
                if (stackPix && ry <= ry + 1) {
                    xp = 1;
                }
                if (xp) {
                    stackPix = sum << 2;
                    y = sum << 3;
                    stackPtr = sum;
                    yp = stackPix + sum;
                    stackStart = sum * 6;
                    xp = 0;
                    v14 = i;
                    v5 = sumOut;
                    for (i3 = 0; i3 < (ry - 8 + 8) >> 3; i3++) {
                        this->BlurStack.Array[pix] = sum;
                        (&this->BlurStack.Array[pix])[1] = sum;
                        (&this->BlurStack.Array[pix])[2] = sum;
                        (&this->BlurStack.Array[pix])[3] = sum;
                        sumOut = y + (y - sum + (stackStart + (yp + (stackPix + (stackPix - sum + ((stackPtr << 1) + (sum + (v5 + xp) + xp) + xp) + xp) + xp) + xp) + xp) + xp);
                        xp += y;
                        (&this->BlurStack.Array[pix])[4] = sum;
                        (&this->BlurStack.Array[pix])[5] = sum;
                        (&this->BlurStack.Array[pix])[6] = sum;
                        v16 = &this->BlurStack.Array[pix];
                        pix += 8;
                        v16[7] = sum;
                        i = v14 + sum + sum + sum + sum + sum + sum + sum + sum;
                        v14 = i;
                        v5 = sumOut;
                    }
                } else {
                    v14 = i;
                    v5 = sumOut;
                }
            } else {
                v14 = i;
                v5 = sumOut;
            }
            stackPtr = pix * sum;
            for (i4 = 0; i4 < ry + 1 - pix; i4++) {
                this->BlurStack.Array[pix] = sum;
                sumOut = sum + (v5 + stackPtr);
                stackPtr += sum;
                i = v14 + sum;
                pix++;
            }
            srcPixPtr = 0;
            for (i5 = 0; i5 < ry; i5++) {
                if ((unsigned int)(i5 + 1) <= hm) {
                    sumIn += stride;
                }
                sum = *(unsigned char *)sumIn;
                this->BlurStack.Array[i5 + 1 + ry] = sum;
                sumOut += sum * (mulSum - (i5 + 1));
                srcPixPtr += sum;
            }
            stackPtr = ry;
            yp = ry;
            if (ry > hm) {
                yp = hm;
            }
            stackStart = img.Pitch;
            dstPixPtr = &img.pData[sx];
            xp = (unsigned int)&dstPixPtr[rx + stackStart * (sy + yp)];
            dstPixPtr += rx + stackStart * sy;
            unsigned int t5 = h;
            v17 = srcPixPtr;
            for (i6 = 0; i6 < t5; i6++) {
                v18 = sumOut * GFx_StackBlurMul[ry];
                *dstPixPtr = v18 >> GFx_StackBlurShr[ry];
                dstPixPtr += stride;
                sumOut -= i;
                if (stackPtr + ((ry << 1) + 1) - ry >= (ry << 1) + 1) {
                    v19 = stackPtr + ((ry << 1) + 1) - ry - ((ry << 1) + 1);
                } else {
                    v19 = stackPtr + ((ry << 1) + 1) - ry;
                }
                stackStart = (unsigned int)this->BlurStack.Array;
                i -= *(unsigned char *)((char *)stackStart + v19);
                if (yp < hm) {
                    sum = *(unsigned char *)(xp + stride);
                    v20 = xp + stride;
                    yp++;
                } else {
                    v20 = xp;
                }
                *(unsigned char *)((char *)stackStart + v19) = sum;
                srcPixPtr = &v17[sum];
                sumOut = (unsigned int)&srcPixPtr[sumOut];
                stackPtr++;
                if (stackPtr >= (ry << 1) + 1) {
                    stackPtr = 0;
                }
                stackPix = this->BlurStack.Array[stackPtr];
                i += stackPix;
                v17 = (unsigned char *)((int)srcPixPtr - stackPix);
            }
        }
    }
}
#endif

// 0x804DA790, size 0x8A8, TODO: GFx_RecursiveBlur<18GFxImgBlurWrapperX,13GPodVector<f>,14GPodVector<Uc>>__FR18GFxImgBlurWrapperXfR13GPodVector<f>R14GPodVector<Uc>_v
// 0x804DB040, size 0x8A4, TODO: GFx_RecursiveBlur<18GFxImgBlurWrapperY,13GPodVector<f>,14GPodVector<Uc>>__FR18GFxImgBlurWrapperYfR13GPodVector<f>R14GPodVector<Uc>_v
#ifdef NON_MATCHING
// 0x804DB8F0, size 0xB0, line 1320. Compiles, but does not match the original code.
void GFxGlyphRasterCache::strengthenImage(GImage &a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, float a5, int a6) {
    if (1.0f != a5) {
        unsigned int x;
        unsigned int y;
        y = 0;
        unsigned char *p;
        int v;
        for (; y < a4; y++) {
            p = &(&a0.pData[a1])[a0.Pitch * (a2 + y)];
            for (x = 0; x < a3; x++) {
                v = a6 + (int)(0.5f + a5 * (float)(*p - a6));
                if (v < 0) {
                    v = 0;
                }
                if (v > 255) {
                    v = 255;
                }
                *p = v;
                p++;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804DB9A0, size 0x358, line 1389. Compiles, but does not match the original code.
void GFxGlyphRasterCache::CalcGlyphParam(float a0, unsigned int a1, float a2, float a3, const GFxGlyphParam &textParam, GFxGlyphParam *glyphParam, unsigned short *subpixelSize, unsigned short *glyphScale) const {
    unsigned char t1 = textParam.Flags;
    unsigned char t2 = textParam.BlurStrength;
    float t4 = (float)a1 / a0;
    glyphParam->FontSize = a1;
    glyphParam->Flags = t1;
    glyphParam->BlurStrength = t2;
    *subpixelSize = (a1 & 4095) << 4;
    float k;
    if (t4 < 1.0f) {
        k = 1.0f;
    } else {
        k = t4;
    }
    float t5 = (float)textParam.BlurX * 0.0625f;
    float t6 = k * (a2 * ((float)textParam.BlurY * 0.0625f));
    unsigned int t7 = this->MaxSlotHeight - (this->SlotPadding << 1) - 2;
    float t8 = 0.1f * ((float)a1 * ((float)textParam.Outline * 0.125f));
    *glyphScale = 256;
    float t10 = (float)t7;
    float t11 = k * (a2 * t5);
    float t12 = 2.0f * (t6 + t8) + a3 * ((float)a1 * 0.0009765625f);
    float outline;
    float blurX;
    float blurY;
    if (t12 > t10) {
        float t13 = t10 / t12;
        float t14 = t11 * t13;
        float t15 = 0.5f + 256.0f * t13;
        float t16 = t6 * t13;
        float t17 = t8 * t13;
        glyphParam->FontSize = (int)((float)glyphParam->FontSize * t13);
        int t18 = (int)t15;
        *subpixelSize = (int)((float)*subpixelSize * t13);
        *glyphScale = t18;
        glyphParam->Flags = glyphParam->Flags & -3;
        outline = t17;
        blurX = t14;
        blurY = t16;
    } else {
        outline = t8;
        blurX = t11;
        blurY = t6;
    }
    float v1;
    if (blurX > 15.75f) {
        v1 = 15.75f;
    } else {
        v1 = blurX;
    }
    float v2;
    if (blurY > 15.75f) {
        v2 = 15.75f;
    } else {
        v2 = blurY;
    }
    float v3;
    if (outline > 15.75f) {
        v3 = 15.75f;
    } else {
        v3 = outline;
    }
    float v4;
    if (v3 < -15.75f) {
        v4 = -15.75f;
    } else {
        v4 = v3;
    }
    float t19 = 0.5f + 8.0f * v4;
    glyphParam->BlurX = (int)(0.5f + 16.0f * v1);
    glyphParam->BlurY = (int)(0.5f + 16.0f * v2);
    unsigned char t20 = textParam.Flags;
    int t21 = t20 & 128;
    glyphParam->Outline = (int)(float)floor(t19);
    if (!t21 && !(t20 & 1)) {
        unsigned int t22 = (unsigned int)(0.5f + (float)glyphParam->BlurY * 0.0625f);
        unsigned int intBlurY;
        if (!t22 && glyphParam->BlurY) {
            intBlurY = 1;
        } else {
            intBlurY = t22;
        }
        if ((float)intBlurY < v2) {
            *subpixelSize = (int)((float)(*subpixelSize * intBlurY) / v2);
            *glyphScale = (int)((float)(*glyphScale * intBlurY) / v2);
        }
    }
}
#endif

// 0x804DBD00, size 0xF84, TODO: rasterizeAndPack__19GFxGlyphRasterCacheFP9GRendererRC13GFxGlyphParamPC20GFxShapeCharacterDefUiP6GFxLog
// 0x804DCC90, size 0x228, TODO: UpdateTextures__19GFxGlyphRasterCacheFP9GRenderer
#ifdef NON_MATCHING
// 0x804DCEC0, size 0xB0, line 1726. Compiles, but does not match the original code.
GFxGlyphNode *GFxGlyphRasterCache::GetGlyph(GRenderer *ren, const GFxGlyphParam &gp, const GFxShapeCharacterDef *shape, unsigned int subpixelSize, GFxLog *log) {
    GFxGlyphNode *t1 = this->SlotQueue.FindGlyph(gp);
    if (t1) {
        GFxGlyphDynaSlot *t2 = t1->pSlot;
        t2->pPrev->pNext = t2->pNext;
        t2->pNext->pPrev = t2->pPrev;
        t2->pPrev = this->SlotQueue.SlotQueue.Root.pPrev;
        t2->pNext = (GFxSpriteRootNode *)&this->SlotQueue.SlotQueue;
        this->SlotQueue.SlotQueue.Root.pPrev->pNext = (GFxSpriteRootNode *)t2;
        this->SlotQueue.SlotQueue.Root.pPrev = (GFxSpriteRootNode *)t2;
        return t1;
    } else {
        GFxGlyphNode *t3 = this->rasterizeAndPack(ren, gp, shape, subpixelSize, log);
        return t3;
    }
}
#endif

#ifdef NON_MATCHING
// 0x804DCF70, size 0x294, line 296. Compiles, but does not match the original code.
void GFxGlyphRasterCache::TextureEventHandler::OnChange(GRenderer *a0, GTexture::ChangeHandler::EventType a1) {
    GFxGlyphDynaSlot *v1;
    if (a1 == 1) {
        GFxGlyphRasterCache *t1 = this->pCache;
        unsigned int t2 = this->TextureId;
        GFxGlyphDynaSlot *t3;
        for (v1 = t1->SlotQueue.SlotQueue.Root.pNext; v1 != (GFxGlyphDynaSlot *)&t1->SlotQueue.SlotQueue; v1 = t3) {
            t3 = v1->pNext;
            if ((unsigned int)(v1->TextureId & 0xffff3fff) == t2) {
                t1->SlotQueue.releaseSlot(v1);
                v1->pPrev->pNext = v1->pNext;
                v1->pNext->pPrev = v1->pPrev;
                v1->pNext = t1->SlotQueue.SlotQueue.Root.pNext;
                v1->pPrev = (GFxGlyphDynaSlot *)&t1->SlotQueue.SlotQueue;
                t1->SlotQueue.SlotQueue.Root.pNext->pPrev = v1;
                t1->SlotQueue.SlotQueue.Root.pNext = v1;
            }
        }
        int v2 = 0;
        unsigned int v3;
        for (v3 = 0; v3 < t1->GlyphsToUpdate.Size; v3++) {
            unsigned int t4 = *(int *)((char *)t1->GlyphsToUpdate.Blocks + ((v3 >> 4) & 0xffffffc)) + (v3 & 63) * 28;
            if (t2 != *(int *)((char *)t4 + 0x18)) {
                int t5 = *(int *)((char *)t1->GlyphsToUpdate.Blocks + ((v2 >> 4) & 0xffffffc));
                int t6 = *(int *)((char *)t4 + 0x4);
                *(int *)((char *)t5 + (v2 & 63) * 28) = *(int *)t4;
                *(int *)((char *)(t5 + (v2 & 63) * 28) + 0x4) = t6;
                int t7 = *(int *)((char *)t4 + 0x14);
                int t8 = *(int *)((char *)t4 + 0x10);
                int t9 = *(int *)((char *)t4 + 0xc);
                *(int *)((char *)(t5 + (v2 & 63) * 28) + 0x8) = *(int *)((char *)t4 + 0x8);
                *(int *)((char *)(t5 + (v2 & 63) * 28) + 0xc) = t9;
                *(int *)((char *)(t5 + (v2 & 63) * 28) + 0x10) = t8;
                *(int *)((char *)(t5 + (v2 & 63) * 28) + 0x14) = t7;
                *(int *)((char *)(t5 + (v2 & 63) * 28) + 0x18) = *(int *)((char *)t4 + 0x18);
                v2++;
            }
        }
        t1->Textures[t2].NumGlyphsToUpdate = 0;
        return;
    }
    if (a1 == 2) {
        GFxGlyphRasterCache *t10 = this->pCache;
        unsigned int t11 = this->TextureId;
        GFxGlyphDynaSlot *t12;
        for (v1 = t10->SlotQueue.SlotQueue.Root.pNext; v1 != (GFxGlyphDynaSlot *)&t10->SlotQueue.SlotQueue; v1 = t12) {
            t12 = v1->pNext;
            if ((unsigned int)(v1->TextureId & 0xffff3fff) == t11) {
                t10->SlotQueue.releaseSlot(v1);
                v1->pPrev->pNext = v1->pNext;
                v1->pNext->pPrev = v1->pPrev;
                v1->pNext = t10->SlotQueue.SlotQueue.Root.pNext;
                v1->pPrev = (GFxGlyphDynaSlot *)&t10->SlotQueue.SlotQueue;
                t10->SlotQueue.SlotQueue.Root.pNext->pPrev = v1;
                t10->SlotQueue.SlotQueue.Root.pNext = v1;
            }
        }
        int v5 = 0;
        unsigned int v6;
        for (v6 = 0; v6 < t10->GlyphsToUpdate.Size; v6++) {
            unsigned int t13 = *(int *)((char *)t10->GlyphsToUpdate.Blocks + ((v6 >> 4) & 0xffffffc)) + (v6 & 63) * 28;
            if (t11 != *(int *)((char *)t13 + 0x18)) {
                int t14 = *(int *)((char *)t10->GlyphsToUpdate.Blocks + ((v5 >> 4) & 0xffffffc));
                int t15 = *(int *)((char *)t13 + 0x4);
                *(int *)((char *)t14 + (v5 & 63) * 28) = *(int *)t13;
                *(int *)((char *)(t14 + (v5 & 63) * 28) + 0x4) = t15;
                int t16 = *(int *)((char *)t13 + 0x14);
                int t17 = *(int *)((char *)t13 + 0x10);
                int t18 = *(int *)((char *)t13 + 0xc);
                *(int *)((char *)(t14 + (v5 & 63) * 28) + 0x8) = *(int *)((char *)t13 + 0x8);
                *(int *)((char *)(t14 + (v5 & 63) * 28) + 0xc) = t18;
                *(int *)((char *)(t14 + (v5 & 63) * 28) + 0x10) = t17;
                *(int *)((char *)(t14 + (v5 & 63) * 28) + 0x14) = t16;
                *(int *)((char *)(t14 + (v5 & 63) * 28) + 0x18) = *(int *)((char *)t13 + 0x18);
                v5++;
            }
        }
        t10->Textures[t11].NumGlyphsToUpdate = 0;
        ((VObj_C_10_61DE *)t10->Textures[t11].pTexture)->f10(&t10->Textures[t11].Handler, v5);
        t10->Textures[t11].pTexture->pRefCountImpl->pRelease(t10->Textures[t11].pTexture, 0);
        t10->Textures[t11].pTexture = 0;
    }
}
#endif

// 0x804DD210, size 0x3C, line 304
bool GFxGlyphRasterCache::TextureEventHandler::Recreate(GRenderer *a0) {
    unsigned int t1 = this->pCache->TextureWidth;
    unsigned int t2 = this->pCache->TextureHeight;
    GTexture *t3 = this->pCache->Textures[this->TextureId].pTexture;
    return ((VObj_C_3_6EC5 *)t3)->f3(t1, t2, 9, 0, 0, 0);
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804D3C90, size 0xAC
#pragma dont_inline on
void emit_1(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804D5110, size 0x2C
#pragma dont_inline on
void emit_2(std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x804D5140, size 0xC
#pragma dont_inline on
void emit_3(std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804D5150, size 0x14
#pragma dont_inline on
void emit_4(const std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::is_end_of_chain(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804D5170, size 0x98
#pragma dont_inline on
void emit_5(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> *p, const GFxGlyphParam &a0) { p->std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::operator==(a0); }
#pragma dont_inline reset
void flush_5() {}

// 0x804D5210, size 0x68
#pragma dont_inline on
void emit_6(const std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x804D5280, size 0x14
#pragma dont_inline on
void emit_7(const std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_7() {}

// 0x804D52A0, size 0x14
#pragma dont_inline on
void emit_8(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x804D52C0, size 0x64
#pragma dont_inline on
void emit_9(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf *p, const GFxGlyphParam &a0) { p->std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf::operator()(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x804D5330, size 0x2B4
#pragma dont_inline on
void emit_10(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p, const GFxGlyphParam &a0) { p->remove_alt<GFxGlyphParam>(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x804D55F0, size 0x10
#pragma dont_inline on
void emit_11(GPodStructAllocator<GFxGlyphNode, 127> *p, GFxGlyphNode *a0) { p->GPodStructAllocator<GFxGlyphNode, 127>::Free(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x804D5600, size 0x2AC
#pragma dont_inline on
void emit_12(std::ghash<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghashset_cached_entry<GFxGlyphParam, GFxGlyphParam> > *p, const GFxGlyphParam &a0) { p->std::ghash<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghashset_cached_entry<GFxGlyphParam, GFxGlyphParam> >::remove(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x804D6F80, size 0x1F8
#pragma dont_inline on
void emit_13(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p, const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref &a0) { p->add<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref>(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x804D7180, size 0x4
#pragma dont_inline on
void emit_14(std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x804D7190, size 0x54
#pragma dont_inline on
void emit_15(std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> *p, const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref &a0) { p->std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::operator=(a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x804D71F0, size 0x28
#pragma dont_inline on
void emit_16(std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> *p, const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_16() {}

// 0x804D7220, size 0x2C
#pragma dont_inline on
void emit_17(std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> *p, const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref &a0) { ::new (p) std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x804D7250, size 0x7E4
#pragma dont_inline on
void emit_18(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_18() {}

// 0x804D7A40, size 0x64
#pragma dont_inline on
void emit_19(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf *p, const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> &a0) { p->std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x804D7AB0, size 0x24
#pragma dont_inline on
void emit_20(std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> *p, const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> &a0) { ::new (p) std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>(a0); }
#pragma dont_inline reset
void flush_20() {}

// 0x804D7AE0, size 0x69C
#pragma dont_inline on
void emit_21(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_21() {}

// 0x804D8180, size 0x64
#pragma dont_inline on
void emit_22(const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> *p) { p->std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::get_hash(); }
#pragma dont_inline reset
void flush_22() {}

// 0x804D81F0, size 0x464
#pragma dont_inline on
void emit_23(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p, const std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> &a0) { p->add<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam> >(a0); }
#pragma dont_inline reset
void flush_23() {}

// 0x804D8660, size 0xC
#pragma dont_inline on
void emit_24(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> >(); }
#pragma dont_inline reset
void flush_24() {}

// 0x804D8670, size 0x84
#pragma dont_inline on
void emit_25(std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_althashf, std::ghashset_entry<std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>, std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_25() {}

// 0x804D8700, size 0x4C
#pragma dont_inline on
void emit_26(const GFxGlyphParam *p, const GFxGlyphParam &a0) { p->GFxGlyphParam::operator()(a0); }
#pragma dont_inline reset
void flush_26() {}

// 0x804D8750, size 0xC
#pragma dont_inline on
void emit_27(std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref *p, const GFxGlyphParam &a0, GFxGlyphNode *const &a1) { ::new (p) std::ghash_node<GFxGlyphParam, GFxGlyphNode *, GFxGlyphParam>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_27() {}

// 0x804D93F0, size 0x40
#pragma dont_inline on
void emit_28(GFxGlyphRasterCache::TextureType *p) { p->GFxGlyphRasterCache::TextureType::~TextureType(); }
#pragma dont_inline reset
void flush_28() {}

// 0x804D9430, size 0x40
#pragma dont_inline on
void emit_29(GFxGlyphRasterCache::TextureEventHandler *p) { p->GFxGlyphRasterCache::TextureEventHandler::~TextureEventHandler(); }
#pragma dont_inline reset
void flush_29() {}
