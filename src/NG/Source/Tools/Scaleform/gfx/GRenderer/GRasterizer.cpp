// GRasterizer.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
namespace GAlg { template<class T0, class T1> void QuickSort(GArrayAdaptor<GRasterizer::Cell *> &, bool (*)(const GRasterizer::Cell *, const GRasterizer::Cell *), int); }
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805AE7D0, size 0x84, line 35
GRasterizer::GRasterizer() {
    this->FillRule = (FillRuleType)0;
    this->GammaLut.Size = 0;
    this->GammaLut.Capacity = 0;
    this->GammaLut.Array = 0;
    this->Cells.Size = 0;
    this->Cells.NumBlocks = 0;
    this->Cells.MaxBlocks = 0;
    this->Cells.Blocks = 0;
    this->Cells.BlockPtrInc = 1024;
    this->SortedCells.Size = 0;
    this->SortedCells.Capacity = 0;
    this->SortedCells.Array = 0;
    this->SortedYs.Size = 0;
    this->SortedYs.Capacity = 0;
    this->SortedYs.Array = 0;
    this->MinX = 0x7fffffff;
    this->MinY = 0x7fffffff;
    this->MaxX = 0x80000001;
    this->MaxY = 0x80000001;
    this->StartX = 0;
    this->StartY = 0;
    this->LastX = 0;
    this->LastY = 0;
    this->CurrCell.x = 0x7fffffff;
    this->CurrCell.y = 0x7fffffff;
    this->CurrCell.Cover = 0;
    this->CurrCell.Area = 0;
}

// 0x805AE860, size 0x50, line 57
void GRasterizer::Reset() {
    this->Cells.Size = 0;
    this->SortedCells.Size = 0;
    this->SortedYs.Size = 0;
    this->CurrCell.x = 0x7fffffff;
    this->CurrCell.y = 0x7fffffff;
    this->CurrCell.Cover = 0;
    this->CurrCell.Area = 0;
    this->MinX = 0x7fffffff;
    this->MinY = 0x7fffffff;
    this->MaxX = 0x80000001;
    this->MaxY = 0x80000001;
    this->StartX = 0;
    this->StartY = 0;
    this->LastX = 0;
    this->LastY = 0;
}

// 0x805AE8B0, size 0x40, line 101
void GRasterizer::MoveTo(float a0, float a1) {
    this->LastX = (int)(256.0f * a0);
    this->StartX = this->LastX;
    this->LastY = (int)(256.0f * a1);
    this->StartY = this->LastY;
}

// 0x805AE8F0, size 0x78, line 108
void GRasterizer::LineTo(float a0, float a1) {
    int t2 = (int)(256.0f * a0);
    int t4 = (int)(256.0f * a1);
    this->line(this->LastX, this->LastY, t2, t4);
    this->LastX = t2;
    this->LastY = t4;
}

// 0x805AE970, size 0x4C, line 118
void GRasterizer::ClosePolygon() {
    this->line(this->LastX, this->LastY, this->StartX, this->StartY);
    this->LastX = this->StartX;
    this->LastY = this->StartY;
}

#ifdef NON_MATCHING
// 0x805AE9C0, size 0x318, line 126. Compiles, but does not match the original code.
void GRasterizer::AddShapeScaled(const GCompoundShape &shape, float scaleX, float scaleY, float transX, float transY, int activeStyle) {
    unsigned int i = 0;
    while (i < shape.Paths.Size) {
        unsigned int t1 = *(int *)((char *)shape.Paths.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 24;
        int t2 = *(int *)((char *)t1 + 0xc);
        if (t2 != *(int *)((char *)t1 + 0x10)) {
            if (activeStyle >= 0 && activeStyle == t2) {
                int t3 = *(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + ((*(int *)((char *)t1 + 0x8) >> 6) & 0x3fffffc)) + ((*(int *)((char *)t1 + 0x8) & 255) << 3);
                int t4 = (int)(256.0f * (transY + scaleY * *(float *)((char *)t3 + 0x4)));
                int t5 = (int)(256.0f * (transX + scaleX * *(float *)t3));
                this->LastX = t5;
                this->StartX = t5;
                this->LastY = t4;
                this->StartY = t4;
                unsigned int j = 1;
                while (j < *(int *)((char *)t1 + 0x4)) {
                    unsigned int t6 = *(int *)((char *)t1 + 0x8) + j;
                    int t7 = *(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + ((t6 >> 6) & 0x3fffffc)) + ((t6 & 255) << 3);
                    int t8 = (int)(256.0f * (transY + scaleY * *(float *)((char *)t7 + 0x4)));
                    int t9 = (int)(256.0f * (transX + scaleX * *(float *)t7));
                    this->line(this->LastX, this->LastY, t9, t8);
                    this->LastX = t9;
                    this->LastY = t8;
                    j++;
                }
            } else {
                if (activeStyle < 0 && t2 >= 0) {
                    int t10 = *(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + ((*(int *)((char *)t1 + 0x8) >> 6) & 0x3fffffc)) + ((*(int *)((char *)t1 + 0x8) & 255) << 3);
                    int t11 = (int)(256.0f * (transY + scaleY * *(float *)((char *)t10 + 0x4)));
                    int t12 = (int)(256.0f * (transX + scaleX * *(float *)t10));
                    this->LastX = t12;
                    this->StartX = t12;
                    this->LastY = t11;
                    this->StartY = t11;
                    unsigned int v1 = 1;
                    while (v1 < *(int *)((char *)t1 + 0x4)) {
                        unsigned int t13 = *(int *)((char *)t1 + 0x8) + v1;
                        int t14 = *(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + ((t13 >> 6) & 0x3fffffc)) + ((t13 & 255) << 3);
                        int t15 = (int)(256.0f * (transY + scaleY * *(float *)((char *)t14 + 0x4)));
                        int t16 = (int)(256.0f * (transX + scaleX * *(float *)t14));
                        this->line(this->LastX, this->LastY, t16, t15);
                        this->LastX = t16;
                        this->LastY = t15;
                        v1++;
                    }
                }
            }
            if (activeStyle >= 0 && activeStyle == *(int *)((char *)t1 + 0x10)) {
                int t17 = *(int *)((char *)t1 + 0x4) + *(int *)((char *)t1 + 0x8) - 1;
                int t18 = *(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + ((t17 >> 6) & 0x3fffffc)) + ((t17 & 255) << 3);
                int t19 = (int)(256.0f * (transY + scaleY * *(float *)((char *)t18 + 0x4)));
                int t20 = (int)(256.0f * (transX + scaleX * *(float *)t18));
                this->LastX = t20;
                this->StartX = t20;
                this->LastY = t19;
                this->StartY = t19;
                int t21 = *(int *)((char *)t1 + 0x4);
                unsigned int v2 = t21;
                while (v2 > 1) {
                    unsigned int t22 = v2 + *(int *)((char *)t1 + 0x8) - 2;
                    int t23 = *(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + ((t22 >> 6) & 0x3fffffc)) + ((t22 & 255) << 3);
                    int t24 = (int)(256.0f * (transY + scaleY * *(float *)((char *)t23 + 0x4)));
                    int t25 = (int)(256.0f * (transX + scaleX * *(float *)t23));
                    this->line(this->LastX, this->LastY, t25, t24);
                    this->LastX = t25;
                    this->LastY = t24;
                    v2--;
                }
            } else {
                if (activeStyle < 0 && *(int *)((char *)t1 + 0x10) >= 0) {
                    int t26 = *(int *)((char *)t1 + 0x4) + *(int *)((char *)t1 + 0x8) - 1;
                    int t27 = *(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + ((t26 >> 6) & 0x3fffffc)) + ((t26 & 255) << 3);
                    int t28 = (int)(256.0f * (transY + scaleY * *(float *)((char *)t27 + 0x4)));
                    int t29 = (int)(256.0f * (transX + scaleX * *(float *)t27));
                    this->LastX = t29;
                    this->StartX = t29;
                    this->LastY = t28;
                    this->StartY = t28;
                    int t30 = *(int *)((char *)t1 + 0x4);
                    unsigned int v3 = t30;
                    while (v3 > 1) {
                        unsigned int t31 = v3 + *(int *)((char *)t1 + 0x8) - 2;
                        int t32 = *(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + ((t31 >> 6) & 0x3fffffc)) + ((t31 & 255) << 3);
                        int t33 = (int)(256.0f * (transY + scaleY * *(float *)((char *)t32 + 0x4)));
                        int t34 = (int)(256.0f * (transX + scaleX * *(float *)t32));
                        this->line(this->LastX, this->LastY, t34, t33);
                        this->LastX = t34;
                        this->LastY = t33;
                        v3--;
                    }
                }
            }
        }
        i++;
    }
}
#endif

// 0x805AECE0, size 0x10, line 169
void GRasterizer::AddShape(const GCompoundShape &a0, float a1, int a2) {
    this->AddShapeScaled(a0, a1, a1, 0.0f, 0.0f, a2);
}

#ifdef NON_MATCHING
// 0x805AECF0, size 0x4A4, line 178. Compiles, but does not match the original code.
void GRasterizer::horLine(int ey, int a1, int y1, int a3, int y2) {
    int ex1 = a1 >> 8;
    int ex2 = a3 >> 8;
    int fx1 = (unsigned char)a1;
    int fx2 = (unsigned char)a3;
    int dx;
    int first;
    int p;
    int delta;
    int rem;
    int lift;
    int mod;
    int incr;
    if (y1 == y2) {
        if ((this->CurrCell.x - ex2) | (this->CurrCell.y - ey)) {
            if (*(unsigned long long *)((char *)this + 0x48) != 0) {
                unsigned int t1 = this->Cells.Size >> 10;
                if (t1 >= this->Cells.NumBlocks) {
                    if (t1 >= this->Cells.MaxBlocks) {
                        unsigned int t2 = (this->Cells.MaxBlocks + this->Cells.BlockPtrInc) << 2;
                        void *t3 = GMemory::Alloc(t2);
                        y1 = (int)t3;
                        if (this->Cells.Blocks) {
                            memcpy(t3, this->Cells.Blocks, this->Cells.NumBlocks << 2);
                            if (this->Cells.Blocks) {
                                GMemory::Free(this->Cells.Blocks);
                            }
                        }
                        this->Cells.Blocks = (GRasterizer::Cell **)y1;
                        this->Cells.MaxBlocks += this->Cells.BlockPtrInc;
                    }
                    this->Cells.Blocks[t1] = (GRasterizer::Cell *)GMemory::Alloc(16384);
                    this->Cells.NumBlocks++;
                }
                this->Cells.Blocks[t1][this->Cells.Size & 1023] = this->CurrCell;
                this->Cells.Size++;
            }
            this->CurrCell.x = ex2;
            this->CurrCell.y = ey;
            this->CurrCell.Cover = 0;
            this->CurrCell.Area = 0;
        }
    } else {
        if (ex1 == ex2) {
            delta = y2 - y1;
            this->CurrCell.Cover += delta;
            this->CurrCell.Area += delta * (fx1 + fx2);
            return;
        }
        delta = y2 - y1;
        p = (256 - fx1) * delta;
        first = 256;
        incr = 1;
        dx = a3 - a1;
        if (dx < 0) {
            p = fx1 * delta;
            first = 0;
            incr = -1;
            dx = -dx;
        }
        mod = p % dx;
        int v1;
        if (mod < 0) {
            v1 = p / dx - 1;
            mod += dx;
        } else {
            v1 = p / dx;
        }
        int t4 = this->CurrCell.Cover;
        this->CurrCell.Cover += v1;
        int t5 = this->CurrCell.Area;
        this->CurrCell.Area += v1 * (fx1 + first);
        ex1 += incr;
        if ((this->CurrCell.x - ex1) | (this->CurrCell.y - ey)) {
            if (this->CurrCell.Area | this->CurrCell.Cover) {
                unsigned int t6 = this->Cells.Size >> 10;
                if (t6 >= this->Cells.NumBlocks) {
                    if (t6 >= this->Cells.MaxBlocks) {
                        unsigned int t7 = (this->Cells.MaxBlocks + this->Cells.BlockPtrInc) << 2;
                        void *t8 = GMemory::Alloc(t7);
                        if (this->Cells.Blocks) {
                            memcpy(t8, this->Cells.Blocks, this->Cells.NumBlocks << 2);
                            if (this->Cells.Blocks) {
                                GMemory::Free(this->Cells.Blocks);
                            }
                        }
                        this->Cells.Blocks = (GRasterizer::Cell **)t8;
                        this->Cells.MaxBlocks += this->Cells.BlockPtrInc;
                    }
                    this->Cells.Blocks[t6] = (GRasterizer::Cell *)GMemory::Alloc(16384);
                    this->Cells.NumBlocks++;
                }
                this->Cells.Blocks[t6][this->Cells.Size & 1023] = this->CurrCell;
                this->Cells.Size++;
            }
            this->CurrCell.x = ex1;
            this->CurrCell.y = ey;
            this->CurrCell.Cover = 0;
            this->CurrCell.Area = 0;
        }
        y1 += v1;
        if (ex1 != ex2) {
            lift = ((v1 + (y2 - y1)) << 8) / dx;
            rem = ((v1 + (y2 - y1)) << 8) - lift * dx;
            if (rem < 0) {
                lift--;
                rem += dx;
            }
            mod -= dx;
            while (ex1 != ex2) {
                int v2 = lift;
                mod += rem;
                if (mod >= 0) {
                    mod -= dx;
                    v2 = lift + 1;
                }
                int t9 = this->CurrCell.Cover;
                this->CurrCell.Cover += v2;
                int t10 = this->CurrCell.Area;
                this->CurrCell.Area += v2 << 8;
                y1 += v2;
                ex1 += incr;
                if ((this->CurrCell.x - ex1) | (this->CurrCell.y - ey)) {
                    if (this->CurrCell.Area | this->CurrCell.Cover) {
                        unsigned int t11 = this->Cells.Size >> 10;
                        if (t11 >= this->Cells.NumBlocks) {
                            if (t11 >= this->Cells.MaxBlocks) {
                                unsigned int t12 = (this->Cells.MaxBlocks + this->Cells.BlockPtrInc) << 2;
                                void *t13 = GMemory::Alloc(t12);
                                if (this->Cells.Blocks) {
                                    memcpy(t13, this->Cells.Blocks, this->Cells.NumBlocks << 2);
                                    if (this->Cells.Blocks) {
                                        GMemory::Free(this->Cells.Blocks);
                                    }
                                }
                                this->Cells.Blocks = (GRasterizer::Cell **)t13;
                                this->Cells.MaxBlocks += this->Cells.BlockPtrInc;
                            }
                            this->Cells.Blocks[t11] = (GRasterizer::Cell *)GMemory::Alloc(16384);
                            this->Cells.NumBlocks++;
                        }
                        this->Cells.Blocks[t11][this->Cells.Size & 1023] = this->CurrCell;
                        this->Cells.Size++;
                    }
                    this->CurrCell.x = ex1;
                    this->CurrCell.y = ey;
                    this->CurrCell.Cover = 0;
                    this->CurrCell.Area = 0;
                }
            }
        }
        this->CurrCell.Cover += y2 - y1;
        this->CurrCell.Area += (y2 - y1) * (fx2 + 256 - first);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805AF1A0, size 0x7C0, line 274. Compiles, but does not match the original code.
static inline void line_l1(GRasterizer *self, int x1, int ey1) {
    if ((self->CurrCell.x - (x1 >> 8)) | (self->CurrCell.y - ey1)) {
        if (*(unsigned long long *)((char *)self + 0x48) != 0) {
            unsigned int t1 = self->Cells.Size >> 10;
            if (t1 >= self->Cells.NumBlocks) {
                if (t1 >= self->Cells.MaxBlocks) {
                    unsigned int t2 = (self->Cells.MaxBlocks + self->Cells.BlockPtrInc) << 2;
                    void *t3 = GASValue::operator new(t2);
                    if (self->Cells.Blocks) {
                        memcpy(t3, self->Cells.Blocks, self->Cells.NumBlocks << 2);
                        if (self->Cells.Blocks) {
                            GASValue::operator delete(self->Cells.Blocks);
                        }
                    }
                    self->Cells.Blocks = (GRasterizer::Cell **)t3;
                    self->Cells.MaxBlocks += self->Cells.BlockPtrInc;
                }
                self->Cells.Blocks[t1] = (GRasterizer::Cell *)GASValue::operator new(16384);
                self->Cells.NumBlocks++;
            }
            ((GRange *)&self->Cells.Blocks[t1][self->Cells.Size & 1023])->operator=(*(const GRange *)&self->CurrCell);
            ((GRange *)&self->Cells.Blocks[t1][self->Cells.Size & 1023].Cover)->operator=(*(const GRange *)&self->CurrCell.Cover);
            self->Cells.Size++;
        }
        self->CurrCell.x = x1 >> 8;
        self->CurrCell.y = ey1;
        self->CurrCell.Cover = 0;
        self->CurrCell.Area = 0;
    }
}
static inline void line_l2(GRasterizer *self, int x1, int ey1, int ex) {
    if ((self->CurrCell.x - (x1 >> 8)) | (self->CurrCell.y - ey1)) {
        if (ex | self->CurrCell.Cover) {
            unsigned int t5 = self->Cells.Size >> 10;
            if (t5 >= self->Cells.NumBlocks) {
                if (t5 >= self->Cells.MaxBlocks) {
                    unsigned int t6 = (self->Cells.MaxBlocks + self->Cells.BlockPtrInc) << 2;
                    void *t7 = GASValue::operator new(t6);
                    if (self->Cells.Blocks) {
                        memcpy(t7, self->Cells.Blocks, self->Cells.NumBlocks << 2);
                        if (self->Cells.Blocks) {
                            GASValue::operator delete(self->Cells.Blocks);
                        }
                    }
                    self->Cells.Blocks = (GRasterizer::Cell **)t7;
                    self->Cells.MaxBlocks += self->Cells.BlockPtrInc;
                }
                self->Cells.Blocks[t5] = (GRasterizer::Cell *)GASValue::operator new(16384);
                self->Cells.NumBlocks++;
            }
            ((GRange *)&self->Cells.Blocks[t5][self->Cells.Size & 1023])->operator=(*(const GRange *)&self->CurrCell);
            ((GRange *)&self->Cells.Blocks[t5][self->Cells.Size & 1023].Cover)->operator=(*(const GRange *)&self->CurrCell.Cover);
            self->Cells.Size++;
        }
        self->CurrCell.x = x1 >> 8;
        self->CurrCell.y = ey1;
        self->CurrCell.Cover = 0;
        self->CurrCell.Area = 0;
    }
}
static inline void line_l3(GRasterizer *self, int x1, int ey1, int area, int dx) {
    if ((self->CurrCell.x - (x1 >> 8)) | (self->CurrCell.y - ey1)) {
        if (area | dx) {
            unsigned int t8 = self->Cells.Size >> 10;
            if (t8 >= self->Cells.NumBlocks) {
                if (t8 >= self->Cells.MaxBlocks) {
                    unsigned int t9 = (self->Cells.MaxBlocks + self->Cells.BlockPtrInc) << 2;
                    void *t10 = GASValue::operator new(t9);
                    if (self->Cells.Blocks) {
                        memcpy(t10, self->Cells.Blocks, self->Cells.NumBlocks << 2);
                        if (self->Cells.Blocks) {
                            GASValue::operator delete(self->Cells.Blocks);
                        }
                    }
                    self->Cells.Blocks = (GRasterizer::Cell **)t10;
                    self->Cells.MaxBlocks += self->Cells.BlockPtrInc;
                }
                self->Cells.Blocks[t8] = (GRasterizer::Cell *)GASValue::operator new(16384);
                self->Cells.NumBlocks++;
            }
            ((GRange *)&self->Cells.Blocks[t8][self->Cells.Size & 1023])->operator=(*(const GRange *)&self->CurrCell);
            ((GRange *)&self->Cells.Blocks[t8][self->Cells.Size & 1023].Cover)->operator=(*(const GRange *)&self->CurrCell.Cover);
            self->Cells.Size++;
        }
        self->CurrCell.x = x1 >> 8;
        self->CurrCell.y = ey1;
        self->CurrCell.Cover = 0;
        self->CurrCell.Area = 0;
    }
}
static inline void line_l4(GRasterizer *self, int xFrom, int ey1) {
    if ((self->CurrCell.x - (xFrom >> 8)) | (self->CurrCell.y - ey1)) {
        if (*(unsigned long long *)((char *)self + 0x48) != 0) {
            unsigned int t11 = self->Cells.Size >> 10;
            if (t11 >= self->Cells.NumBlocks) {
                if (t11 >= self->Cells.MaxBlocks) {
                    unsigned int t12 = (self->Cells.MaxBlocks + self->Cells.BlockPtrInc) << 2;
                    void *t13 = GASValue::operator new(t12);
                    if (self->Cells.Blocks) {
                        memcpy(t13, self->Cells.Blocks, self->Cells.NumBlocks << 2);
                        if (self->Cells.Blocks) {
                            GASValue::operator delete(self->Cells.Blocks);
                        }
                    }
                    self->Cells.Blocks = (GRasterizer::Cell **)t13;
                    self->Cells.MaxBlocks += self->Cells.BlockPtrInc;
                }
                self->Cells.Blocks[t11] = (GRasterizer::Cell *)GASValue::operator new(16384);
                self->Cells.NumBlocks++;
            }
            ((GRange *)&self->Cells.Blocks[t11][self->Cells.Size & 1023])->operator=(*(const GRange *)&self->CurrCell);
            ((GRange *)&self->Cells.Blocks[t11][self->Cells.Size & 1023].Cover)->operator=(*(const GRange *)&self->CurrCell.Cover);
            self->Cells.Size++;
        }
        self->CurrCell.x = xFrom >> 8;
        self->CurrCell.y = ey1;
        self->CurrCell.Cover = 0;
        self->CurrCell.Area = 0;
    }
}
static inline int line_l5(GRasterizer *self, int x1, int xTo, int ey1) {
    if ((self->CurrCell.x - (xTo >> 8)) | (self->CurrCell.y - ey1)) {
        if (*(unsigned long long *)((char *)self + 0x48) != 0) {
            x1 = self->Cells.Size >> 10;
            if ((unsigned int)x1 >= self->Cells.NumBlocks) {
                if ((unsigned int)x1 >= self->Cells.MaxBlocks) {
                    unsigned int t14 = (self->Cells.MaxBlocks + self->Cells.BlockPtrInc) << 2;
                    void *t15 = GASValue::operator new(t14);
                    if (self->Cells.Blocks) {
                        memcpy(t15, self->Cells.Blocks, self->Cells.NumBlocks << 2);
                        if (self->Cells.Blocks) {
                            GASValue::operator delete(self->Cells.Blocks);
                        }
                    }
                    self->Cells.Blocks = (GRasterizer::Cell **)t15;
                    self->Cells.MaxBlocks += self->Cells.BlockPtrInc;
                }
                self->Cells.Blocks[x1] = (GRasterizer::Cell *)GASValue::operator new(16384);
                self->Cells.NumBlocks++;
            }
            ((GRange *)&self->Cells.Blocks[x1][self->Cells.Size & 1023])->operator=(*(const GRange *)&self->CurrCell);
            ((GRange *)&self->Cells.Blocks[x1][self->Cells.Size & 1023].Cover)->operator=(*(const GRange *)&self->CurrCell.Cover);
            self->Cells.Size++;
        }
        self->CurrCell.x = xTo >> 8;
        self->CurrCell.y = ey1;
        self->CurrCell.Cover = 0;
        self->CurrCell.Area = 0;
    }
    return x1;
}
void GRasterizer::line(int x1, int a1, int x2, int a3) {
    int dx = x2 - x1;
    int dy = a3 - a1;
    int ey1 = a1 >> 8;
    int ex2 = x2 >> 8;
    int ey2 = a3 >> 8;
    int fy1 = (unsigned char)a1;
    int fy2 = (unsigned char)a3;
    int xTo;
    int xFrom;
    int rem;
    int lift;
    int mod;
    int p;
    int delta;
    int first;
    int incr;
    if (x1 >> 8 < this->MinX) {
        this->MinX = x1 >> 8;
    }
    if (x1 >> 8 > this->MaxX) {
        this->MaxX = x1 >> 8;
    }
    if (ey1 < this->MinY) {
        this->MinY = ey1;
    }
    if (ey1 > this->MaxY) {
        this->MaxY = ey1;
    }
    if (ex2 < this->MinX) {
        this->MinX = ex2;
    }
    if (ex2 > this->MaxX) {
        this->MaxX = ex2;
    }
    if (ey2 < this->MinY) {
        this->MinY = ey2;
    }
    if (ey2 > this->MaxY) {
        this->MaxY = ey2;
    }
    line_l1(this, x1, ey1);
    if (ey1 == ey2) {
        this->horLine(ey1, x1, fy1, x2, fy2);
        return;
    }
    incr = 1;
    if (!dx) {
        int ex;
        int twoFx = (x1 - ((x1 >> 8) << 8)) << 1;
        int area;
        first = 256;
        if (dy < 0) {
            first = 0;
            incr = -1;
        }
        delta = first - fy1;
        int t4 = this->CurrCell.Cover;
        this->CurrCell.Cover += delta;
        ex = this->CurrCell.Area + twoFx * delta;
        this->CurrCell.Area = ex;
        ey1 += incr;
        line_l2(this, x1, ey1, ex);
        dx = (first << 1) - 256;
        area = twoFx * dx;
        while (ey1 != ey2) {
            this->CurrCell.Cover = dx;
            this->CurrCell.Area = area;
            ey1 += incr;
            line_l3(this, x1, ey1, area, dx);
        }
        this->CurrCell.Cover += fy2 + first - 256;
        this->CurrCell.Area += twoFx * (fy2 + first - 256);
        return;
    }
    p = (256 - fy1) * dx;
    int v1 = 256;
    if (dy < 0) {
        p = fy1 * dx;
        v1 = 0;
        incr = -1;
        dy = -dy;
    }
    mod = p % dy;
    int v2;
    if (mod < 0) {
        v2 = p / dy - 1;
        mod += dy;
    } else {
        v2 = p / dy;
    }
    xFrom = x1 + v2;
    this->horLine(ey1, x1, fy1, xFrom, v1);
    ey1 += incr;
    line_l4(this, xFrom, ey1);
    if (ey1 != ey2) {
        lift = (dx << 8) / dy;
        rem = (dx << 8) - lift * dy;
        if (rem < 0) {
            lift--;
            rem += dy;
        }
        mod -= dy;
        while (ey1 != ey2) {
            int v3 = lift;
            mod += rem;
            if (mod >= 0) {
                mod -= dy;
                v3 = lift + 1;
            }
            xTo = xFrom + v3;
            this->horLine(ey1, xFrom, 256 - v1, xTo, v1);
            xFrom = xTo;
            ey1 += incr;
            x1 = line_l5(this, x1, xTo, ey1);
        }
    }
    this->horLine(ey1, xFrom, 256 - v1, x2, fy2);
}
#endif

// 0x805AF960, size 0x35C, TODO: SortCells__11GRasterizerFv
#ifdef NON_MATCHING
// 0x805AFCC0, size 0x284, line 760. Compiles, but does not match the original code.
template<> void GAlg::QuickSort<GArrayAdaptor<GRasterizer::Cell *>, bool (*)(const GRasterizer::Cell *, const GRasterizer::Cell *)>(GArrayAdaptor<GRasterizer::Cell *> &arr, bool (*less)(const GRasterizer::Cell *, const GRasterizer::Cell *), int limit) {
    if (!limit) {
        limit = arr.Size;
    }
    int stack[80];
    int *top;
    int base;
    if (limit >= 2) {
        top = stack;
        base = 0;
        while (true) {
            int len = limit - base;
            int i;
            int j;
            if (len > 9) {
                arr.Array[base] = arr.Array[base + len / 2];
                int t1 = i << 2;
                arr.Array[base + len / 2] = arr.Array[base];
                i = base + 1;
                j = limit - 1;
                GRasterizer::Cell *t2 = arr.Array[j];
                GRasterizer::Cell *t3 = arr.Array[i];
                if (less(t2, t3)) {
                    arr.Array[j] = arr.Array[i];
                    arr.Array[i] = arr.Array[j];
                }
                GRasterizer::Cell *t4 = arr.Array[base];
                GRasterizer::Cell *t5 = arr.Array[i];
                if (less(t4, t5)) {
                    arr.Array[base] = arr.Array[i];
                    arr.Array[i] = arr.Array[base];
                }
                GRasterizer::Cell *t6 = arr.Array[j];
                GRasterizer::Cell *t7 = arr.Array[base];
                if (less(t6, t7)) {
                    arr.Array[j] = arr.Array[base];
                    arr.Array[base] = arr.Array[j];
                }
                int v1 = i << 2;
                int v2 = t1;
                while (true) {
                    int t8 = v1 + 4;
                    int t9 = *(int *)((char *)arr.Array + t8);
                    GRasterizer::Cell *t10 = arr.Array[base];
                    i++;
                    int v3;
                    if (!less((const GRasterizer::Cell *)t9, t10)) {
                        for (v3 = j << 2; less(arr.Array[base], (const GRasterizer::Cell *)*(int *)((char *)arr.Array + (v3 - 4))); v3 -= 4) {
                            GRasterizer::Cell *t11 = arr.Array[base];
                            int t12 = *(int *)((char *)arr.Array + (v3 - 4));
                            j--;
                        }
                        if (i > j) {
                            v1 = t8;
                            v2 = v3;
                            break;
                        }
                    } else {
                        v1 = t8;
                        continue;
                    }
                    *(int *)((char *)arr.Array + t8) = *(int *)((char *)arr.Array + v3);
                    *(int *)((char *)arr.Array + v3) = *(int *)((char *)arr.Array + t8);
                    v1 = t8;
                    v2 = v3;
                }
                arr.Array[base] = (GRasterizer::Cell *)*(int *)((char *)arr.Array + v2);
                *(int *)((char *)arr.Array + v2) = (int)arr.Array[base];
                if (j - base > limit - i) {
                    *top = base;
                    top[1] = j;
                    base = i;
                } else {
                    *top = i;
                    top[1] = limit;
                    limit = j;
                }
                int *v4 = top;
                top += 2;
                continue;
            }
            int v6 = base;
            int v5;
            int v7;
            for (v5 = base + 1; v5 < limit; v5++) {
                j = v6 << 2;
                v7 = v6;
                while (less(arr.Array[(i = v7 + 1)], (const GRasterizer::Cell *)*(int *)((char *)arr.Array + j))) {
                    arr.Array[i] = (GRasterizer::Cell *)*(int *)((char *)arr.Array + j);
                    *(int *)((char *)arr.Array + j) = (int)arr.Array[i];
                    if (v7 != base) {
                        j -= 4;
                    } else {
                        break;
                    }
                    v7--;
                }
                v6 = v5;
            }
            if (top <= top) {
                break;
            }
            int *v8 = top;
            top += -2;
            base = top[-2];
            limit = top[-1];
        }
    }
}
#endif

// 0x805AFF50, size 0x20
#pragma dont_inline on
void emit_1(GRasterizer *p, const GRasterizer::Cell *a0, const GRasterizer::Cell *a1) { p->GRasterizer::cellXLess(a0, a1); }
#pragma dont_inline reset
void flush_1() {}

#ifdef NON_MATCHING
// 0x805AFF70, size 0x230, line 477. Compiles, but does not match the original code.
void GRasterizer::SweepScanline(unsigned int a0, unsigned char *pRaster, unsigned int numChannels) const {
    unsigned int numCells;
    GRasterizer::Cell **cells;
    int cover;
    if (a0 < this->SortedYs.Size) {
        numCells = this->SortedYs.Array[a0].Count;
        cells = &this->SortedCells.Array[this->SortedYs.Array[a0].Start];
        cover = 0;
        while (numCells) {
            GRasterizer::Cell *currCell = *cells;
            int x = currCell->x;
            int area = currCell->Area;
            cover += currCell->Cover;
            while ((numCells = numCells - 1) != 0) {
                currCell = (GRasterizer::Cell *)*(int *)((char *)cells + 0x1);
                if (currCell->x == x) {
                    area += currCell->Area;
                    cover += currCell->Cover;
                } else {
                    break;
                }
            }
            if (area) {
                area = (((((cover << 9) - area) >> 9) >> 31) ^ (((cover << 9) - area) >> 9)) - ((((cover << 9) - area) >> 9) >> 31);
                if (this->FillRule == 1) {
                    area &= 511;
                    if (area > 256) {
                        area = 512 - area;
                    }
                }
                if (area > 255) {
                    area = 255;
                }
                if ((int)this->GammaLut.Size) {
                    area = this->GammaLut.Array[area];
                }
                unsigned char *p = &pRaster[numChannels * (x - this->MinX)];
                unsigned int j;
                for (j = 0; j < numChannels; p++, j++) {
                    *p = area;
                }
                x++;
            }
            if (numCells && currCell->x > x) {
                int v1 = ((((cover << 9) >> 9) >> 31) ^ ((cover << 9) >> 9)) - (((cover << 9) >> 9) >> 31);
                if (this->FillRule == 1) {
                    v1 &= 511;
                    if (v1 > 256) {
                        v1 = 512 - v1;
                    }
                }
                if (v1 > 255) {
                    v1 = 255;
                }
                if ((int)this->GammaLut.Size) {
                    v1 = this->GammaLut.Array[v1];
                }
                if (v1) {
                    memset(&pRaster[numChannels * (x - this->MinX)], v1, numChannels * (currCell->x - x));
                }
            }
        }
    }
}
#endif
