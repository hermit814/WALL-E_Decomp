// GFxGlyphFitter.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804DD250, size 0x18, line 24
void GFxGlyphFitter::Reset() {
    this->Contours.Size = 0;
    this->Vertices.Size = 0;
    this->LerpRampX.Size = 0;
    this->LerpRampY.Size = 0;
}

#ifdef NON_MATCHING
// 0x804DD270, size 0x1B0, line 33. Compiles, but does not match the original code.
static inline void MoveTo_l1(GFxGlyphFitter *self, unsigned int t1) {
    unsigned int t4 = self->Contours.Size >> 6;
    if (t4 >= self->Contours.NumBlocks) {
        if (t4 >= self->Contours.MaxBlocks) {
            unsigned int t5 = (self->Contours.MaxBlocks + self->Contours.BlockPtrInc) << 2;
            void *t6 = GASValue::operator new(t5);
            if (self->Contours.Blocks) {
                memcpy(t6, self->Contours.Blocks, self->Contours.NumBlocks << 2);
                if (self->Contours.Blocks) {
                    GASValue::operator delete(self->Contours.Blocks);
                }
            }
            self->Contours.Blocks = (GFxGlyphFitter::ContourType **)t6;
            self->Contours.MaxBlocks += self->Contours.BlockPtrInc;
        }
        self->Contours.Blocks[t4] = (GFxGlyphFitter::ContourType *)GASValue::operator new(512);
        self->Contours.NumBlocks++;
    }
    self->Contours.Blocks[t4][self->Contours.Size & 63].StartVertex = t1;
    self->Contours.Blocks[t4][self->Contours.Size & 63].NumVertices = 1;
    self->Contours.Size++;
}
static inline void MoveTo_l2(GFxGlyphFitter *self, short t2, short t3) {
    unsigned int t7 = self->Vertices.Size >> 6;
    if (t7 >= self->Vertices.NumBlocks) {
        if (t7 >= self->Vertices.MaxBlocks) {
            unsigned int t8 = (self->Vertices.MaxBlocks + self->Vertices.BlockPtrInc) << 2;
            void *t9 = GASValue::operator new(t8);
            if (self->Vertices.Blocks) {
                memcpy(t9, self->Vertices.Blocks, self->Vertices.NumBlocks << 2);
                if (self->Vertices.Blocks) {
                    GASValue::operator delete(self->Vertices.Blocks);
                }
            }
            self->Vertices.Blocks = (GFxGlyphFitter::VertexType **)t9;
            self->Vertices.MaxBlocks += self->Vertices.BlockPtrInc;
        }
        self->Vertices.Blocks[t7] = (GFxGlyphFitter::VertexType *)GASValue::operator new(256);
        self->Vertices.NumBlocks++;
    }
    self->Vertices.Blocks[t7][self->Vertices.Size & 63].x = t2;
    self->Vertices.Blocks[t7][self->Vertices.Size & 63].y = t3;
    self->Vertices.Size++;
}
void GFxGlyphFitter::MoveTo(int a0, int a1) {
    unsigned int t1 = this->Vertices.Size;
    short t2 = (short)a0;
    short t3 = (short)a1;
    MoveTo_l1(this, t1);
    MoveTo_l2(this, t2, t3);
}
#endif

#ifdef NON_MATCHING
// 0x804DD420, size 0x144, line 46. Compiles, but does not match the original code.
void GFxGlyphFitter::LineTo(int a0, int a1) {
    short t1 = (short)a1;
    if ((short)a0 != *(short *)(*(int *)((char *)this->Vertices.Blocks + (((this->Vertices.Size - 1) >> 4) & 0xffffffc)) + (((this->Vertices.Size - 1) & 63) << 2)) || t1 != *(short *)((char *)(*(int *)((char *)this->Vertices.Blocks + (((this->Vertices.Size - 1) >> 4) & 0xffffffc)) + (((this->Vertices.Size - 1) & 63) << 2)) + 0x2)) {
        unsigned int t2 = this->Vertices.Size >> 6;
        if (t2 >= this->Vertices.NumBlocks) {
            if (t2 >= this->Vertices.MaxBlocks) {
                unsigned int t3 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t4 = GMemory::Alloc(t3);
                if (this->Vertices.Blocks) {
                    memcpy(t4, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GFxGlyphFitter::VertexType **)t4;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t2] = (GFxGlyphFitter::VertexType *)GMemory::Alloc(256);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t2][this->Vertices.Size & 63].x = (short)a0;
        this->Vertices.Blocks[t2][this->Vertices.Size & 63].y = t1;
        this->Vertices.Size++;
        (*(int *)((char *)(*(int *)((char *)this->Contours.Blocks + (((this->Contours.Size - 1) >> 4) & 0xffffffc)) + (((this->Contours.Size - 1) & 63) << 3)) + 0x4))++;
    }
}
#endif

// 0x804DD570, size 0x1B8, TODO: computeBounds__14GFxGlyphFitterFv
// 0x804DD730, size 0x30C, TODO: detectEvents__14GFxGlyphFitterFQ214GFxGlyphFitter6FitDir
// 0x804DDA40, size 0x844, TODO: computeLerpRamp__14GFxGlyphFitterFQ214GFxGlyphFitter6FitDiriiii
#ifdef NON_MATCHING
// 0x804DE290, size 0x1F0, line 324. Compiles, but does not match the original code.
void GFxGlyphFitter::FitGlyph(int heightInPixels, int widthInPixels, int lowerCaseTop, int upperCaseTop) {
    int v1;
    if (widthInPixels) {
        v1 = this->NominalFontHeight / widthInPixels;
    } else {
        v1 = 1;
    }
    this->UnitsPerPixelX = v1;
    int v2;
    if (heightInPixels) {
        v2 = this->NominalFontHeight / heightInPixels;
    } else {
        v2 = 1;
    }
    this->UnitsPerPixelY = v2;
    this->SnappedHeight = v2 * (this->NominalFontHeight / v2);
    if (heightInPixels || widthInPixels) {
        unsigned int v3;
        for (v3 = 0; v3 < this->Contours.Size; v3++) {
            if ((unsigned int)*(int *)((char *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + 0x4) > 2 && *(short *)(*(int *)((char *)this->Vertices.Blocks + ((*(int *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) >> 4) & 0xffffffc)) + ((*(int *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) & 63) << 2)) == *(short *)(*(int *)((char *)this->Vertices.Blocks + (((*(int *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + *(int *)((char *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + 0x4) - 1) >> 4) & 0xffffffc)) + (((*(int *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + *(int *)((char *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + 0x4) - 1) & 63) << 2)) && *(short *)((char *)(*(int *)((char *)this->Vertices.Blocks + ((*(int *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) >> 4) & 0xffffffc)) + ((*(int *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) & 63) << 2)) + 0x2) == *(short *)((char *)(*(int *)((char *)this->Vertices.Blocks + (((*(int *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + *(int *)((char *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + 0x4) - 1) >> 4) & 0xffffffc)) + (((*(int *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + *(int *)((char *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + 0x4) - 1) & 63) << 2)) + 0x2)) {
                (*(int *)((char *)(*(int *)((char *)this->Contours.Blocks + ((v3 >> 4) & 0xffffffc)) + ((v3 & 63) << 3)) + 0x4))--;
            }
        }
        this->computeBounds();
        if (heightInPixels && this->MaxY > this->MinY) {
            this->detectEvents((GFxGlyphFitter::FitDir)2);
            this->computeLerpRamp((GFxGlyphFitter::FitDir)2, this->UnitsPerPixelY, this->MinY + (this->MaxY - this->MinY) / 3, lowerCaseTop, upperCaseTop);
        }
        if (widthInPixels && this->MaxY > this->MinY) {
            this->detectEvents((GFxGlyphFitter::FitDir)1);
            this->computeLerpRamp((GFxGlyphFitter::FitDir)1, this->UnitsPerPixelX, this->MinX + (this->MaxX - this->MinX) / 3, 0, 0);
        }
    }
}
#endif
