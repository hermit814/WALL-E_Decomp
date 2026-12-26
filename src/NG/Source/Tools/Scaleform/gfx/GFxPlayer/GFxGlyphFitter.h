#ifndef INC_GFXGLYPHFITTER_H
#define INC_GFXGLYPHFITTER_H

#include "GContainers.h"

// Moves the horizontal and vertical parts of a glyph to whole pixels, so that small text stays readable
class GFxGlyphFitter {
public:
    enum DirType { DirCW = 1, DirCCW = 2 };
    enum FitDir { FitX = 1, FitY = 2 };

    struct VertexType {
        SInt16 x, y;
    };
    struct ContourType {
        UInt StartVertex;
        UInt NumVertices;
    };

private:
    int NominalFontHeight;
    GPodBVector<ContourType, 6> Contours;
    GPodBVector<VertexType, 6> Vertices;
    GPodVector<UByte> Events;
    GPodBVector<VertexType, 6> LerpPairs;
    GPodVector<SInt16> LerpRampX;
    GPodVector<SInt16> LerpRampY;
    SInt16 MinX;
    SInt16 MinY;
    SInt16 MaxX;
    SInt16 MaxY;
    DirType Direction;
    int UnitsPerPixelX;
    int UnitsPerPixelY;
    int SnappedHeight;

public:
    GFxGlyphFitter(int nominalFontHeight = 1024) : NominalFontHeight(nominalFontHeight) {}

    void SetNominalFontHeight(int h) { NominalFontHeight = h; }

    void Reset();
    void MoveTo(int x, int y);
    void LineTo(int x, int y);
    void FitGlyph(int heightInPixels, int widthInPixels, int lowerCaseTop, int upperCaseTop);

    UInt GetNumContours() const { return Contours.size(); }
    const ContourType &GetContour(UInt i) const { return Contours[i]; }
    const VertexType &GetVertex(const ContourType &c, UInt i) const { return Vertices[c.StartVertex + i]; }
    void SnapVertex(VertexType &v) {
        int d = v.y - MinY;
        if (d >= 0 && d < int(LerpRampY.size())) v.y = SInt16(MinY + LerpRampY[d]);
        d = v.x - MinX;
        if (d >= 0 && d < int(LerpRampX.size())) v.x = SInt16(MinX + LerpRampX[d]);
    }
    int GetUnitsPerPixelX() const { return UnitsPerPixelX; }
    int GetUnitsPerPixelY() const { return UnitsPerPixelY; }

private:
    void removeDuplicateClosures();
    void computeBounds();
    void detectEvents(FitDir dir);
    void computeLerpRamp(FitDir dir, int unitsPerPixel, int middle, int lowerCaseTop, int upperCaseTop);
    int snapToPixel(int x, int unitsPerPixel) { return (x + SnappedHeight) / unitsPerPixel * unitsPerPixel - SnappedHeight; }
};

#endif
