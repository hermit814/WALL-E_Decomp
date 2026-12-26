#ifndef INC_GRASTERIZER_H
#define INC_GRASTERIZER_H

#include "GContainers.h"
#include "GCompoundShape.h"

enum FillRuleType { FillNonZero, FillEvenOdd };

// Draws shapes with 256 levels of transparency. Works with cells that hold
// the area and the height the lines cover in a pixel (see libart, FreeType).
class GRasterizer {
    enum { SubpixelShift = 8, SubpixelScale = 1 << SubpixelShift, SubpixelMask = SubpixelScale - 1 };
    enum { AAScale = 256, AAMask = AAScale - 1, AAScale2 = AAScale * 2, AAMask2 = AAScale2 - 1 };

    struct Cell {
        int x, y;
        int Cover;
        int Area;
    };
    struct SortedY {
        UInt Start;
        UInt Count;
    };

public:
    GRasterizer();

    void Reset();
    void MoveTo(Float x, Float y);
    void LineTo(Float x, Float y);
    void ClosePolygon();
    void AddShapeScaled(const GCompoundShape &shape, Float scaleX, Float scaleY, Float transX, Float transY, int activeStyle);
    void AddShape(const GCompoundShape &shape, Float scale = 1.0f, int activeStyle = -1);
    bool SortCells();
    void SweepScanline(UInt scanline, UByte *pRaster, UInt numChannels) const;

    int GetMinX() const { return MinX; }
    int GetMinY() const { return MinY; }
    int GetMaxX() const { return MaxX; }
    int GetMaxY() const { return MaxY; }
    UInt GetNumScanlines() const { return SortedYs.size(); }

private:
    static bool cellXLess(const Cell *a, const Cell *b) { return a->x < b->x; }
    void setCurrCell(int x, int y);
    void horLine(int ey, int x1, int y1, int x2, int y2);
    void line(int x1, int y1, int x2, int y2);
    UInt calcAlpha(int area) const;

    FillRuleType FillRule;
    Float Gamma;
    GPodVector<UInt> GammaLut;
    GPodBVector<Cell, 10> Cells;
    GPodVector<Cell *> SortedCells;
    GPodVector<SortedY> SortedYs;
    Cell CurrCell;
    int MinX;
    int MinY;
    int MaxX;
    int MaxY;
    int StartX;
    int StartY;
    int LastX;
    int LastY;
};

#endif
