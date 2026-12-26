#include "GRasterizer.h"

GRasterizer::GRasterizer() : FillRule(FillNonZero), GammaLut(), Cells(), SortedCells(), SortedYs(), MinX(0x7FFFFFFF), MinY(0x7FFFFFFF), MaxX(-0x7FFFFFFF), MaxY(-0x7FFFFFFF), StartX(0), StartY(0), LastX(0), LastY(0) {
    CurrCell.x = 0x7FFFFFFF;
    CurrCell.y = 0x7FFFFFFF;
    CurrCell.Cover = 0;
    CurrCell.Area = 0;
}

void GRasterizer::Reset() {
    Cells.removeAll();
    SortedCells.removeAll();
    SortedYs.removeAll();
    CurrCell.x = 0x7FFFFFFF;
    CurrCell.y = 0x7FFFFFFF;
    CurrCell.Cover = 0;
    CurrCell.Area = 0;
    MinX = 0x7FFFFFFF;
    MinY = 0x7FFFFFFF;
    MaxX = -0x7FFFFFFF;
    MaxY = -0x7FFFFFFF;
    StartX = 0;
    StartY = 0;
    LastX = 0;
    LastY = 0;
}

void GRasterizer::MoveTo(Float x, Float y) {
    StartX = LastX = int(x * SubpixelScale);
    StartY = LastY = int(y * SubpixelScale);
}

void GRasterizer::LineTo(Float x, Float y) {
    int xi = int(x * SubpixelScale);
    int yi = int(y * SubpixelScale);
    line(LastX, LastY, xi, yi);
    LastX = xi;
    LastY = yi;
}

void GRasterizer::ClosePolygon() {
    line(LastX, LastY, StartX, StartY);
    LastX = StartX;
    LastY = StartY;
}

void GRasterizer::AddShapeScaled(const GCompoundShape &shape, Float scaleX, Float scaleY, Float transX, Float transY, int activeStyle) {
    UInt i, j;
    for (i = 0; i < shape.GetNumPaths(); i++) {
        const GCompoundShape::SPath &path = shape.GetPath(i);
        if (path.GetLeftStyle() != path.GetRightStyle()) {
            if ((activeStyle >= 0 && activeStyle == path.GetLeftStyle()) || (activeStyle < 0 && path.GetLeftStyle() >= 0)) {
                MoveTo(path.GetVertex(0).x * scaleX + transX, path.GetVertex(0).y * scaleY + transY);
                for (j = 1; j < path.GetNumVertices(); j++) {
                    LineTo(path.GetVertex(j).x * scaleX + transX, path.GetVertex(j).y * scaleY + transY);
                }
            }
            if ((activeStyle >= 0 && activeStyle == path.GetRightStyle()) || (activeStyle < 0 && path.GetRightStyle() >= 0)) {
                MoveTo(path.GetVertex(path.GetNumVertices() - 1).x * scaleX + transX, path.GetVertex(path.GetNumVertices() - 1).y * scaleY + transY);
                for (j = path.GetNumVertices(); j > 1; --j) {
                    LineTo(path.GetVertex(j - 2).x * scaleX + transX, path.GetVertex(j - 2).y * scaleY + transY);
                }
            }
        }
    }
}

void GRasterizer::AddShape(const GCompoundShape &shape, Float scale, int activeStyle) {
    AddShapeScaled(shape, scale, scale, 0, 0, activeStyle);
}

inline void GRasterizer::setCurrCell(int x, int y) {
    if ((CurrCell.x - x) | (CurrCell.y - y)) {
        if (CurrCell.Area | CurrCell.Cover) Cells.add(CurrCell);
        CurrCell.x = x;
        CurrCell.y = y;
        CurrCell.Cover = 0;
        CurrCell.Area = 0;
    }
}

void GRasterizer::horLine(int ey, int x1, int y1, int x2, int y2) {
    int ex1 = x1 >> SubpixelShift;
    int ex2 = x2 >> SubpixelShift;
    int fx1 = x1 & SubpixelMask;
    int fx2 = x2 & SubpixelMask;
    int delta, p, first, dx;
    int incr, lift, mod, rem;

    // The line does not cross a scanline
    if (y1 == y2) {
        setCurrCell(ex2, ey);
        return;
    }

    // Everything is in a single cell
    if (ex1 == ex2) {
        delta = y2 - y1;
        CurrCell.Cover += delta;
        CurrCell.Area += (fx1 + fx2) * delta;
        return;
    }

    // Several cells next to each other
    p = (SubpixelScale - fx1) * (y2 - y1);
    first = SubpixelScale;
    incr = 1;
    dx = x2 - x1;
    if (dx < 0) {
        p = fx1 * (y2 - y1);
        first = 0;
        incr = -1;
        dx = -dx;
    }
    delta = p / dx;
    mod = p % dx;
    if (mod < 0) {
        delta--;
        mod += dx;
    }
    CurrCell.Cover += delta;
    CurrCell.Area += (fx1 + first) * delta;
    ex1 += incr;
    setCurrCell(ex1, ey);
    y1 += delta;

    if (ex1 != ex2) {
        p = SubpixelScale * (y2 - y1 + delta);
        lift = p / dx;
        rem = p % dx;
        if (rem < 0) {
            lift--;
            rem += dx;
        }
        mod -= dx;
        while (ex1 != ex2) {
            delta = lift;
            mod += rem;
            if (mod >= 0) {
                mod -= dx;
                delta++;
            }
            CurrCell.Cover += delta;
            CurrCell.Area += SubpixelScale * delta;
            y1 += delta;
            ex1 += incr;
            setCurrCell(ex1, ey);
        }
    }
    delta = y2 - y1;
    CurrCell.Cover += delta;
    CurrCell.Area += (fx2 + SubpixelScale - first) * delta;
}

void GRasterizer::line(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1;
    int dy = y2 - y1;
    int ex1 = x1 >> SubpixelShift;
    int ey1 = y1 >> SubpixelShift;
    int ex2 = x2 >> SubpixelShift;
    int ey2 = y2 >> SubpixelShift;
    int fy1 = y1 & SubpixelMask;
    int fy2 = y2 & SubpixelMask;
    int xFrom, xTo;
    int p, rem, mod, lift, delta, first, incr;

    if (ex1 < MinX) MinX = ex1;
    if (ex1 > MaxX) MaxX = ex1;
    if (ey1 < MinY) MinY = ey1;
    if (ey1 > MaxY) MaxY = ey1;
    if (ex2 < MinX) MinX = ex2;
    if (ex2 > MaxX) MaxX = ex2;
    if (ey2 < MinY) MinY = ey2;
    if (ey2 > MaxY) MaxY = ey2;
    setCurrCell(ex1, ey1);

    // Everything is on a single horizontal line
    if (ey1 == ey2) {
        horLine(ey1, x1, fy1, x2, fy2);
        return;
    }

    // A vertical line needs only one cell per scanline
    incr = 1;
    if (dx == 0) {
        int ex = x1 >> SubpixelShift;
        int twoFx = (x1 - (ex << SubpixelShift)) << 1;
        int area;

        first = SubpixelScale;
        if (dy < 0) {
            first = 0;
            incr = -1;
        }
        delta = first - fy1;
        CurrCell.Cover += delta;
        CurrCell.Area += twoFx * delta;
        ey1 += incr;
        setCurrCell(ex, ey1);

        delta = first + first - SubpixelScale;
        area = twoFx * delta;
        while (ey1 != ey2) {
            CurrCell.Cover = delta;
            CurrCell.Area = area;
            ey1 += incr;
            setCurrCell(ex, ey1);
        }
        delta = fy2 - SubpixelScale + first;
        CurrCell.Cover += delta;
        CurrCell.Area += twoFx * delta;
        return;
    }

    // Several horizontal lines
    p = (SubpixelScale - fy1) * dx;
    first = SubpixelScale;
    if (dy < 0) {
        p = fy1 * dx;
        first = 0;
        incr = -1;
        dy = -dy;
    }
    delta = p / dy;
    mod = p % dy;
    if (mod < 0) {
        delta--;
        mod += dy;
    }
    xFrom = x1 + delta;
    horLine(ey1, x1, fy1, xFrom, first);
    ey1 += incr;
    setCurrCell(xFrom >> SubpixelShift, ey1);

    if (ey1 != ey2) {
        p = SubpixelScale * dx;
        lift = p / dy;
        rem = p % dy;
        if (rem < 0) {
            lift--;
            rem += dy;
        }
        mod -= dy;
        while (ey1 != ey2) {
            delta = lift;
            mod += rem;
            if (mod >= 0) {
                mod -= dy;
                delta++;
            }
            xTo = xFrom + delta;
            horLine(ey1, xFrom, SubpixelScale - first, xTo, first);
            xFrom = xTo;
            ey1 += incr;
            setCurrCell(xFrom >> SubpixelShift, ey1);
        }
    }
    horLine(ey1, xFrom, SubpixelScale - first, x2, fy2);
}

bool GRasterizer::SortCells() {
    if (CurrCell.Area | CurrCell.Cover) Cells.add(CurrCell);
    CurrCell.x = 0x7FFFFFFF;
    CurrCell.y = 0x7FFFFFFF;
    CurrCell.Cover = 0;
    CurrCell.Area = 0;
    if (Cells.size() == 0) return false;
    if (SortedYs.size() != 0) return true;

    SortedCells.allocate(Cells.size(), 256);
    SortedYs.allocate(MaxY - MinY + 1, 16);
    SortedYs.zero();

    // Count the cells of every scanline
    UInt i;
    for (i = 0; i < Cells.size(); i++) SortedYs[Cells[i].y - MinY].Start++;

    // Make starting indexes out of the numbers
    UInt start = 0;
    for (i = 0; i < SortedYs.size(); i++) {
        UInt v = SortedYs[i].Start;
        SortedYs[i].Start = start;
        start += v;
    }

    // Sort by y
    for (i = 0; i < Cells.size(); i++) {
        SortedY &currY = SortedYs[Cells[i].y - MinY];
        SortedCells[currY.Start + currY.Count] = &Cells[i];
        ++currY.Count;
    }

    // Sort by x
    for (i = 0; i < SortedYs.size(); i++) {
        const SortedY &currY = SortedYs[i];
        if (currY.Count) {
            GArrayAdaptor<Cell *> sortedCells(SortedCells.data() + currY.Start, currY.Count);
            GAlg::QuickSort(sortedCells, cellXLess);
        }
    }
    return true;
}

inline UInt GRasterizer::calcAlpha(int area) const {
    int cover = area >> (SubpixelShift * 2 + 1 - 8);
    if (cover < 0) cover = -cover;
    if (FillRule == FillEvenOdd) {
        cover &= AAMask2;
        if (cover > AAScale) cover = AAScale2 - cover;
    }
    if (cover > AAMask) cover = AAMask;
    return GammaLut.size() ? GammaLut[cover] : cover;
}

void GRasterizer::SweepScanline(UInt scanline, UByte *pRaster, UInt numChannels) const {
    if (scanline >= SortedYs.size()) return;

    const SortedY &sortedY = SortedYs[scanline];
    UInt numCells = sortedY.Count;
    const Cell *const *cells = &SortedCells[sortedY.Start];
    int cover = 0;

    while (numCells) {
        const Cell *currCell = *cells;
        int x = currCell->x;
        int area = currCell->Area;
        UInt alpha;

        cover += currCell->Cover;
        // All cells with the same x
        while (--numCells) {
            currCell = *++cells;
            if (currCell->x != x) break;
            area += currCell->Area;
            cover += currCell->Cover;
        }

        if (area) {
            alpha = calcAlpha((cover << (SubpixelShift + 1)) - area);
            UByte *p = pRaster + (x - MinX) * numChannels;
            for (UInt j = 0; j < numChannels; j++) *p++ = (UByte)alpha;
            x++;
        }

        if (numCells && currCell->x > x) {
            alpha = calcAlpha(cover << (SubpixelShift + 1));
            if (alpha) memset(pRaster + (x - MinX) * numChannels, alpha, (currCell->x - x) * numChannels);
        }
    }
}
