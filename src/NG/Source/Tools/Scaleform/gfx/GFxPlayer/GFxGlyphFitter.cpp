#include "GFxGlyphFitter.h"

void GFxGlyphFitter::Reset() {
    Contours.removeAll();
    Vertices.removeAll();
    LerpRampX.removeAll();
    LerpRampY.removeAll();
}

void GFxGlyphFitter::MoveTo(int x, int y) {
    VertexType v;
    ContourType c;
    v.x = (SInt16)x;
    v.y = (SInt16)y;
    c.StartVertex = Vertices.size();
    c.NumVertices = 1;
    Contours.add(c);
    Vertices.add(v);
}

void GFxGlyphFitter::LineTo(int x, int y) {
    VertexType v;
    v.x = (SInt16)x;
    v.y = (SInt16)y;
    const VertexType &pv = Vertices.last();
    if (v.x != pv.x || v.y != pv.y) {
        Vertices.add(v);
        Contours.last().NumVertices++;
    }
}

inline void GFxGlyphFitter::removeDuplicateClosures() {
    UInt i;
    for (i = 0; i < Contours.size(); i++) {
        ContourType &c = Contours[i];
        if (c.NumVertices > 2) {
            const VertexType &v1 = Vertices[c.StartVertex];
            const VertexType &v2 = Vertices[c.StartVertex + c.NumVertices - 1];
            if (v1.x == v2.x && v1.y == v2.y) c.NumVertices--;
        }
    }
}

void GFxGlyphFitter::computeBounds() {
    UInt i, j;

    SInt16 minX = 0x7FFF;
    SInt16 minY = 0x7FFF;
    SInt16 maxX = -0x7FFF;
    SInt16 maxY = -0x7FFF;

    MinX = 0x7FFF;
    MinY = 0x7FFF;
    MaxX = -0x7FFF;
    MaxY = -0x7FFF;

    for (i = 0; i < Contours.size(); i++) {
        const ContourType &c = Contours[i];
        if (c.NumVertices > 2) {
            VertexType v1 = Vertices[c.StartVertex + c.NumVertices - 1];
            int sum = 0;
            for (j = 0; j < c.NumVertices; j++) {
                const VertexType &v2 = Vertices[c.StartVertex + j];
                if (v2.x < minX) minX = v2.x;
                if (v2.y < minY) minY = v2.y;
                if (v2.x > maxX) maxX = v2.x;
                if (v2.y > maxY) maxY = v2.y;
                sum += v1.x * v2.y - v1.y * v2.x;
                v1 = v2;
            }

            // The outer contour tells the direction
            if (minX < MinX || minY < MinY || maxX > MaxX || maxY > MaxY) {
                MinX = minX;
                MinY = minY;
                MaxX = maxX;
                MaxY = maxY;
                Direction = (sum > 0) ? DirCCW : DirCW;
            }
        }
    }
}

// Finds the coordinates at which an edge of the glyph lies
void GFxGlyphFitter::detectEvents(FitDir dir) {
    UInt i, j;
    int idx;
    int minCoord = (dir == FitX) ? MinX : MinY;

    Events.allocate((dir == FitX) ? MaxX - MinX + 1 : MaxY - MinY + 1);
    Events.zero();

    for (i = 0; i < Contours.size(); i++) {
        const ContourType &c = Contours[i];
        if (c.NumVertices > 2) {
            Events[0] = 3;
            for (j = 0; j < c.NumVertices; j++) {
                VertexType v1 = Vertices[c.StartVertex + j];
                VertexType v2 = Vertices[c.StartVertex + (j + 1) % c.NumVertices];
                VertexType v3 = Vertices[c.StartVertex + (j + 2) % c.NumVertices];

                if (dir == FitX) {
                    SInt16 t;
                    t = v1.x; v1.x = -v1.y; v1.y = t;
                    t = v2.x; v1.x = -v2.y; v2.y = t;
                    t = v3.x; v1.x = -v3.y; v3.y = t;
                }

                bool done = false;
                if ((v1.y >= v2.y && v3.y >= v2.y) || (v1.y <= v2.y && v3.y <= v2.y)) {
                    idx = v2.y - minCoord;
                    if (v1.x <= v2.x && v2.x <= v3.x) {
                        Events[idx] |= (Direction == DirCW) ? DirCCW : DirCW;
                        done = true;
                    }
                    if (v1.x >= v2.x && v2.x >= v3.x) {
                        Events[idx] |= (Direction == DirCW) ? DirCW : DirCCW;
                        done = true;
                    }
                }

                if (!done && v1.y == v2.y) {
                    idx = v2.y - minCoord;
                    if (v1.x < v2.x) Events[idx] |= (Direction == DirCW) ? DirCCW : DirCW;
                    if (v1.x > v2.x) Events[idx] |= (Direction == DirCW) ? DirCW : DirCCW;
                }
            }
        }
    }
}

// Table with the new position of every coordinate
void GFxGlyphFitter::computeLerpRamp(FitDir dir, int unitsPerPixel, int middle, int lowerCaseTop, int upperCaseTop) {
    VertexType v;

    LerpPairs.removeAll();
    v.x = v.y = (SInt16)(-SnappedHeight * 4);
    LerpPairs.add(v);

    int prev = -0x7FFF;
    int top1 = lowerCaseTop;
    int top2 = upperCaseTop;
    int top1s = snapToPixel(top1 + unitsPerPixel, unitsPerPixel);
    int top2s = snapToPixel(top2 + unitsPerPixel, unitsPerPixel);
    int y;
    int minCoord = (dir == FitX) ? MinX : MinY;
    int minDist = unitsPerPixel + 1;
    UByte event;

    UInt i;
    for (i = 0; i < Events.size(); i++) {
        y = int(i) + minCoord;
        event = Events[i];

        if (y <= middle || dir == FitX) {
            if (event & 1) {
                if (y > prev + minDist) {
                    int ys = snapToPixel(y + unitsPerPixel / 2 + 1, unitsPerPixel);
                    if (ys != LerpPairs.last().y) {
                        VertexType vt;
                        vt.x = (SInt16)y;
                        vt.y = (SInt16)ys;
                        LerpPairs.add(vt);
                    }
                    prev = y;
                }
            }
        } else {
            if (event & 2) {
                bool done = false;
                if (upperCaseTop) {
                    if (y >= top2 && y < top2 + minDist) {
                        if (y <= prev + minDist || LerpPairs.last().y + unitsPerPixel >= top2s) LerpPairs.removeLast();
                        v.x = (SInt16)y;
                        v.y = (SInt16)top2s;
                        LerpPairs.add(v);
                        prev = y;
                        done = true;
                    } else if (y >= top1 && y < top1 + minDist) {
                        if (y <= prev + minDist || LerpPairs.last().y + unitsPerPixel >= top1s) LerpPairs.removeLast();
                        v.x = (SInt16)y;
                        v.y = (SInt16)top1s;
                        LerpPairs.add(v);
                        prev = y;
                        done = true;
                    }
                }
                if (!done) {
                    int ys = snapToPixel(y + unitsPerPixel, unitsPerPixel);
                    if (y <= prev + minDist || LerpPairs.last().y + unitsPerPixel >= ys) LerpPairs.removeLast();
                    v.x = (SInt16)y;
                    v.y = (SInt16)ys;
                    LerpPairs.add(v);
                    prev = y;
                }
            }
        }
    }

    v.x = v.y = (SInt16)(SnappedHeight * 4);
    LerpPairs.add(v);

    GPodVector<SInt16> &ramp = (dir == FitX) ? LerpRampX : LerpRampY;
    ramp.allocate(Events.size());

    VertexType v1 = LerpPairs[0];
    VertexType v2 = LerpPairs[1];
    UInt topIdx = 2;
    for (i = 0; i < Events.size(); i++) {
        y = int(i) + minCoord;
        if (y >= v2.x && topIdx < LerpPairs.size()) {
            v1 = v2;
            v2 = LerpPairs[topIdx++];
        }
        ramp[i] = (SInt16)(v1.y + (y - v1.x) * (v2.y - v1.y) / (v2.x - v1.x) - minCoord);
    }
}

void GFxGlyphFitter::FitGlyph(int heightInPixels, int widthInPixels, int lowerCaseTop, int upperCaseTop) {
    UnitsPerPixelX = widthInPixels ? NominalFontHeight / widthInPixels : 1;
    UnitsPerPixelY = heightInPixels ? NominalFontHeight / heightInPixels : 1;
    SnappedHeight = NominalFontHeight / UnitsPerPixelY * UnitsPerPixelY;

    if (heightInPixels || widthInPixels) {
        removeDuplicateClosures();
        computeBounds();

        if (heightInPixels && MaxY > MinY) {
            detectEvents(FitY);
            computeLerpRamp(FitY, UnitsPerPixelY, MinY + (MaxY - MinY) / 3, lowerCaseTop, upperCaseTop);
        }
        if (widthInPixels && MaxY > MinY) {
            detectEvents(FitX);
            computeLerpRamp(FitX, UnitsPerPixelX, MinX + (MaxX - MinX) / 3, 0, 0);
        }
    }
}
