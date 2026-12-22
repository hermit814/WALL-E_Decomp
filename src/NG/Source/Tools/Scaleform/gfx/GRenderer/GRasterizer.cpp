// GRasterizer.cpp
#define UNIT_GRasterizer
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GContainers.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GRasterizer.h"

#ifdef NON_MATCHING
// 0x805AE7D0, size 0x84, line 35. Compiles, but does not match the original code.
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
#endif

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

#ifdef NON_MATCHING
// 0x805AE8B0, size 0x40, line 101. Compiles, but does not match the original code.
void GRasterizer::MoveTo(float a0, float a1) {
    int t1 = (int)(256.0f * a0);
    int t2 = (int)(256.0f * a1);
    this->LastX = t1;
    this->StartX = t1;
    this->LastY = t2;
    this->StartY = t2;
}
#endif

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

// 0x805AE9C0, size 0x318, line 126
// TODO: void GRasterizer::AddShapeScaled(const GCompoundShape &, float, float, float, float, int)
//   locals: unsigned int i; unsigned int j; GCompoundShape::SPath &path

// 0x805AECE0, size 0x10, line 169
void GRasterizer::AddShape(const GCompoundShape &a0, float a1, int a2) {
    this->AddShapeScaled(a0, a1, a1, 0.0f, 0.0f, a2);
}

// 0x805AECF0, size 0x4A4, line 178
// TODO: void GRasterizer::horLine(int, int, int, int, int)
//   locals: int ex1; int ex2; int fx1; int fx2; int delta; int p; int first; int dx; int incr; int lift; int mod; int rem

// 0x805AF1A0, size 0x7C0, line 274
// TODO: void GRasterizer::line(int, int, int, int)
//   locals: int dx; int dy; int ey1; int ex2; int ey2; int fy1; int fy2; int xFrom; int xTo; int p; int rem; int mod; int 
//           lift; int delta; int first; int incr; int area; int twoFx; int ex

// 0x805AF960, size 0x35C, line 409
// TODO: bool GRasterizer::SortCells()
//   locals: unsigned int i; unsigned int start; unsigned int v; GArrayAdaptor<GASValue *> sortedCells

// 0x805AFF70, size 0x230, line 477
// TODO: void GRasterizer::SweepScanline(unsigned int, unsigned char *, unsigned int) const
//   locals: unsigned int numCells; GRasterizer::Cell **cells; int cover; int area; int x; GRasterizer::Cell *currCell; uns
//           igned char *p; unsigned int j

