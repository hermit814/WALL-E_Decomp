// GCompoundShape.cpp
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

// 0x805A95C0, size 0x40, line 23
void GCompoundShape::RemoveAll() {
    this->Vertices.Size = 0;
    this->Paths.Size = 0;
    this->CurrPath = 0;
    this->MinStyle = 0x7fffffff;
    this->MaxStyle = 0x80000001;
    this->MinX = 1.0f;
    this->MinY = 1.0f;
    this->MaxX = 0.0f;
    this->MaxY = 0.0f;
}

// 0x805A9600, size 0x18, line 37
void GCompoundShape::SetCurveTolerance(float t) {
    this->CurveTolerance = t;
    t *= 0.25f;
    t *= t;
    this->ToleranceSquare = t;
}

#ifdef NON_MATCHING
// 0x805A9620, size 0x180, line 45. Compiles, but does not match the original code.
void GCompoundShape::BeginPath(int lStyle, int rStyle, int lineStyle) {
    unsigned int t1 = this->Paths.Size >> 6;
    unsigned int t2 = this->Vertices.Size;
    if (t1 >= this->Paths.NumBlocks) {
        if (t1 >= this->Paths.MaxBlocks) {
            unsigned int t3 = (this->Paths.MaxBlocks + this->Paths.BlockPtrInc) << 2;
            void *t4 = GMemory::Alloc(t3);
            if (this->Paths.Blocks) {
                memcpy(t4, this->Paths.Blocks, this->Paths.NumBlocks << 2);
                if (this->Paths.Blocks) {
                    GMemory::Free(this->Paths.Blocks);
                }
            }
            this->Paths.Blocks = (GCompoundShape::SPath **)t4;
            this->Paths.MaxBlocks += this->Paths.BlockPtrInc;
        }
        this->Paths.Blocks[t1] = (GCompoundShape::SPath *)GMemory::Alloc(1536);
        this->Paths.NumBlocks++;
    }
    this->Paths.Blocks[t1][this->Paths.Size & 63].Shape = this;
    this->Paths.Blocks[t1][this->Paths.Size & 63].NumVertices = 0;
    this->Paths.Blocks[t1][this->Paths.Size & 63].StartVertex = t2;
    this->Paths.Blocks[t1][this->Paths.Size & 63].LStyle = lStyle;
    this->Paths.Blocks[t1][this->Paths.Size & 63].RStyle = rStyle;
    this->Paths.Blocks[t1][this->Paths.Size & 63].LineStyle = lineStyle;
    unsigned int t5 = this->Paths.Size;
    this->Paths.Size++;
    this->CurrPath = (GCompoundShape::SPath *)(*(int *)((char *)this->Paths.Blocks + (((this->Paths.Size - 1) >> 4) & 0xffffffc)) + ((this->Paths.Size - 1) & 63) * 24);
    if (lStyle >= 0) {
        if (lStyle < this->MinStyle) {
            this->MinStyle = lStyle;
        }
        if (lStyle > this->MaxStyle) {
            this->MaxStyle = lStyle;
        }
    }
    if (rStyle >= 0) {
        if (rStyle < this->MinStyle) {
            this->MinStyle = rStyle;
        }
        if (rStyle > this->MaxStyle) {
            this->MaxStyle = rStyle;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x805A97A0, size 0x280, line 62. Compiles, but does not match the original code.
void GCompoundShape::BeginPath(int lStyle, int rStyle, int lineStyle, float x, float y) {
    unsigned int t1 = this->Paths.Size >> 6;
    unsigned int t2 = this->Vertices.Size;
    if (t1 >= this->Paths.NumBlocks) {
        if (t1 >= this->Paths.MaxBlocks) {
            unsigned int t3 = (this->Paths.MaxBlocks + this->Paths.BlockPtrInc) << 2;
            void *t4 = GMemory::Alloc(t3);
            if (this->Paths.Blocks) {
                memcpy(t4, this->Paths.Blocks, this->Paths.NumBlocks << 2);
                if (this->Paths.Blocks) {
                    GMemory::Free(this->Paths.Blocks);
                }
            }
            this->Paths.Blocks = (GCompoundShape::SPath **)t4;
            this->Paths.MaxBlocks += this->Paths.BlockPtrInc;
        }
        this->Paths.Blocks[t1] = (GCompoundShape::SPath *)GMemory::Alloc(1536);
        this->Paths.NumBlocks++;
    }
    this->Paths.Blocks[t1][this->Paths.Size & 63].Shape = this;
    this->Paths.Blocks[t1][this->Paths.Size & 63].NumVertices = 0;
    this->Paths.Blocks[t1][this->Paths.Size & 63].StartVertex = t2;
    this->Paths.Blocks[t1][this->Paths.Size & 63].LStyle = lStyle;
    this->Paths.Blocks[t1][this->Paths.Size & 63].RStyle = rStyle;
    this->Paths.Blocks[t1][this->Paths.Size & 63].LineStyle = lineStyle;
    unsigned int t5 = this->Paths.Size;
    this->Paths.Size++;
    this->CurrPath = (GCompoundShape::SPath *)(*(int *)((char *)this->Paths.Blocks + (((this->Paths.Size - 1) >> 4) & 0xffffffc)) + ((this->Paths.Size - 1) & 63) * 24);
    if (lStyle >= 0) {
        if (lStyle < this->MinStyle) {
            this->MinStyle = lStyle;
        }
        if (lStyle > this->MaxStyle) {
            this->MaxStyle = lStyle;
        }
    }
    if (rStyle >= 0) {
        if (rStyle < this->MinStyle) {
            this->MinStyle = rStyle;
        }
        if (rStyle > this->MaxStyle) {
            this->MaxStyle = rStyle;
        }
    }
    lStyle = this->Vertices.Size >> 8;
    if ((unsigned int)lStyle >= this->Vertices.NumBlocks) {
        if ((unsigned int)lStyle >= this->Vertices.MaxBlocks) {
            unsigned int t6 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
            void *t7 = GMemory::Alloc(t6);
            if (this->Vertices.Blocks) {
                memcpy(t7, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                if (this->Vertices.Blocks) {
                    GMemory::Free(this->Vertices.Blocks);
                }
            }
            this->Vertices.Blocks = (GPointType **)t7;
            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
        }
        this->Vertices.Blocks[lStyle] = (GPointType *)GMemory::Alloc(2048);
        this->Vertices.NumBlocks++;
    }
    this->Vertices.Blocks[lStyle][this->Vertices.Size & 255].x = x;
    this->Vertices.Blocks[lStyle][this->Vertices.Size & 255].y = y;
    this->Vertices.Size++;
    this->CurrPath->NumVertices++;
}
#endif

#ifdef NON_MATCHING
// 0x805A9A20, size 0x14C, line 70. Compiles, but does not match the original code.
static inline void ClosePath_l1(GCompoundShape *self) {
    unsigned int t1 = self->Vertices.Size >> 8;
    float t2 = *(float *)((char *)*(int *)((char *)self->CurrPath->Shape->Vertices.Blocks + ((self->CurrPath->StartVertex >> 6) & 0x3fffffc)) + (self->CurrPath->StartVertex & 255) * 8);
    float t3 = *(float *)((char *)(*(int *)((char *)self->CurrPath->Shape->Vertices.Blocks + ((self->CurrPath->StartVertex >> 6) & 0x3fffffc)) + ((self->CurrPath->StartVertex & 255) << 3)) + 0x4);
    if (t1 >= self->Vertices.NumBlocks) {
        if (t1 >= self->Vertices.MaxBlocks) {
            unsigned int t4 = (self->Vertices.MaxBlocks + self->Vertices.BlockPtrInc) << 2;
            void *t5 = GASValue::operator new(t4);
            if (self->Vertices.Blocks) {
                memcpy(t5, self->Vertices.Blocks, self->Vertices.NumBlocks << 2);
                if (self->Vertices.Blocks) {
                    GASValue::operator delete(self->Vertices.Blocks);
                }
            }
            self->Vertices.Blocks = (GPointType **)t5;
            self->Vertices.MaxBlocks += self->Vertices.BlockPtrInc;
        }
        self->Vertices.Blocks[t1] = (GPointType *)GASValue::operator new(2048);
        self->Vertices.NumBlocks++;
    }
    self->Vertices.Blocks[t1][self->Vertices.Size & 255].x = t2;
    self->Vertices.Blocks[t1][self->Vertices.Size & 255].y = t3;
    self->Vertices.Size++;
    self->CurrPath->NumVertices++;
}
void GCompoundShape::ClosePath() {
    if (this->CurrPath && this->CurrPath->NumVertices > 1) {
        ClosePath_l1(this);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805A9B70, size 0x1AC, line 80. Compiles, but does not match the original code.
void GCompoundShape::AddCurve(float a0, float a1, float a2, float a3) {
    unsigned int t1 = this->Vertices.Size;
    GPointType **t2 = this->Vertices.Blocks;
    int t3 = *(int *)((char *)t2 + (((t1 - 1) >> 6) & 0x3fffffc)) + (((t1 - 1) & 255) << 3);
    float v1;
    if (((float)(double)a2 - (float)(double)a0) * ((float)(double)a1 - *(float *)((char *)t3 + 0x4)) - ((float)(double)a3 - (float)(double)a1) * ((float)(double)a0 - *(float *)t3) < 0.0) {
        v1 = -(((float)(double)a2 - (float)(double)a0) * ((float)(double)a1 - *(float *)((char *)t3 + 0x4)) - ((float)(double)a3 - (float)(double)a1) * ((float)(double)a0 - *(float *)t3));
    } else {
        v1 = ((float)(double)a2 - (float)(double)a0) * ((float)(double)a1 - *(float *)((char *)t3 + 0x4)) - ((float)(double)a3 - (float)(double)a1) * ((float)(double)a0 - *(float *)t3);
    }
    if (v1 < 0.0001f) {
        unsigned int t4 = t1 >> 8;
        if (t4 >= this->Vertices.NumBlocks) {
            if (t4 >= this->Vertices.MaxBlocks) {
                unsigned int t5 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t6 = GMemory::Alloc(t5);
                if (this->Vertices.Blocks) {
                    memcpy(t6, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GPointType **)t6;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t4] = (GPointType *)GMemory::Alloc(2048);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t4][this->Vertices.Size & 255].x = a2;
        this->Vertices.Blocks[t4][this->Vertices.Size & 255].y = a3;
        this->Vertices.Size++;
        this->CurrPath->NumVertices++;
        return;
    }
    this->flattenQuadraticCurve(*(float *)t3, *(float *)((char *)t3 + 0x4), a0, a1, a2, a3);
}
#endif

// 0x805A9D20, size 0x30C, TODO: flattenQuadraticCurve__14GCompoundShapeFffffff
#ifdef NON_MATCHING
// 0x805AA030, size 0x1D4, line 190. Compiles, but does not match the original code.
bool GCompoundShape::PointInShape(float a0, float a1, bool a2) const {
    GPointType p2;
    GPointType p1;
    unsigned int t1 = this->Paths.Size;
    int styleCount = 0;
    unsigned int i = 0;
    while (i < t1) {
        unsigned int t2 = *(int *)((char *)this->Paths.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 24;
        int t3 = *(int *)((char *)t2 + 0xc);
        int t4 = *(int *)((char *)t2 + 0x10);
        int v9;
        if (t3 != t4 && (unsigned int)*(int *)((char *)t2 + 0x4) > 1) {
            int v1 = styleCount;
            unsigned int j = 1;
            for (int i5 = 0; i5 < *(int *)((char *)t2 + 0x4) - 1; i5++) {
                unsigned int t6 = *(int *)((char *)t2 + 0x8) + j;
                unsigned int t7 = t6 - 1;
                int t8 = *(int *)((char *)*(int *)((char *)*(int *)t2 + 0x14) + ((t7 >> 6) & 0x3fffffc)) + ((t7 & 255) << 3);
                int t9 = *(int *)((char *)*(int *)((char *)*(int *)t2 + 0x14) + ((t6 >> 6) & 0x3fffffc)) + ((t6 & 255) << 3);
                float t10 = *(float *)((char *)t8 + 0x4);
                float t11 = *(float *)((char *)t9 + 0x4);
                float t12 = *(float *)t8;
                float t13 = *(float *)t9;
                p1.x = t12;
                p1.y = t10;
                p2.x = t13;
                p2.y = t11;
                int v8;
                if (t10 != t11) {
                    int dir;
                    if (t10 > t11) {
                        p1.x = t13;
                        p1.y = t11;
                        p2.x = t12;
                        p2.y = t10;
                        dir = -1;
                    } else {
                        dir = 1;
                    }
                    int v7;
                    if (a1 >= p1.y && a1 < p2.y && ((float)(double)a0 - p2.x) * (p2.y - p1.y) - ((float)(double)a1 - p2.y) * (p2.x - p1.x) > 0.0f) {
                        int v6;
                        if (a2) {
                            int v2;
                            if (t3 >= 0) {
                                v2 = v1 + (t3 + 1) * dir;
                            } else {
                                v2 = v1;
                            }
                            int v3;
                            if (t4 >= 0) {
                                v3 = v2 - (t4 + 1) * dir;
                            } else {
                                v3 = v2;
                            }
                            v6 = v3;
                        } else {
                            int v4;
                            if (t3 >= 0) {
                                v4 = v1 ^ 1;
                            } else {
                                v4 = v1;
                            }
                            int v5;
                            if (t4 >= 0) {
                                v5 = v4 ^ 1;
                            } else {
                                v5 = v4;
                            }
                            v6 = v5;
                        }
                        v7 = v6;
                    } else {
                        v7 = v1;
                    }
                    v8 = v7;
                } else {
                    v8 = v1;
                }
                v1 = v8;
                j++;
            }
            v9 = v1;
        } else {
            v9 = styleCount;
        }
        styleCount = v9;
        i++;
    }
    return styleCount != 0;
}
#endif

#ifdef NON_MATCHING
// 0x805AA210, size 0x4C, line 235. Compiles, but does not match the original code.
void GCompoundShape::ScaleAndTranslate(float a0, float a1, float a2, float a3) {
    unsigned int i = 0;
    int v1;
    int v2;
    for (; i < this->Vertices.Size; i++) {
        v1 = (i & 255) << 3;
        v2 = (i >> 6) & 0x3fffffc;
        *(float *)(*(int *)((char *)this->Vertices.Blocks + v2) + v1) = *(float *)(*(int *)((char *)this->Vertices.Blocks + v2) + v1) * a0 + a2;
        *(float *)((char *)(*(int *)((char *)this->Vertices.Blocks + v2) + v1) + 0x4) = *(float *)((char *)(*(int *)((char *)this->Vertices.Blocks + v2) + v1) + 0x4) * a1 + a3;
    }
}
#endif
