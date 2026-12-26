#ifndef INC_GFXSHAPE_H
#define INC_GFXSHAPE_H

#include "GTypes2DF.h"
#include "GMatrix2D.h"
#include "GRenderer.h"
#include "GCompoundShape.h"
#include "GFxStyles.h"
#include "GFxCharacterDef.h"
#include "GFxPointTestCache.h"
#include "GTLTypes.h"

struct GFxCompoundShapeAcceptor;
struct GFxDisplayContext;
struct GFxLoadProcess;
struct GFxMeshSet;

// Pointer rounded up to a multiple of the factor
template<class T> inline T GFx_AlignedPtr(T ptr, UPInt factor) { return T(UPInt(ptr + factor - 1) & ~(factor - 1)); }
template<int F, class T> inline T GFx_AlignedPtr(T ptr) { return T(UPInt(ptr + F - 1) & ~(F - 1)); }


struct GFxPathsInfo {
    const UByte *pPaths;
    UInt PathsCount;
    UInt ShapesCount;
    UInt16 PathsPageOffset;
    GFxPathsInfo() : pPaths(0), PathsCount(0), ShapesCount(0), PathsPageOffset(0) {}
};
//? GFxPathsInfo::GFxPathsInfo(const GFxPathsInfo &)  debug 0x24  debug GFxShape

struct GFxPathAllocator : public GNewOverrideBase {
    struct Page;
    struct Page {
        GFxPathAllocator::Page *pNext;
        UPInt PageSize;
        UByte *GetBufferPtr(UInt freeBytes) { return (UByte *)this + sizeof(Page) + PageSize - freeBytes; }
        const UByte *GetBufferPtr() const { return (const UByte *)(this + 1); }
    };
    GFxPathAllocator::Page *pFirstPage;
    GFxPathAllocator::Page *pLastPage;
    UInt16 FreeBytes;
    UInt16 DefaultPageSize;
    GFxPathAllocator(UInt pageSize = 8192 - 14);
    ~GFxPathAllocator();
    UByte *AllocPath(UInt, UInt, UInt);
    void SetDefaultPageSize(UInt pageSize) {
        GASSERT(pageSize < 65536);
        if (pFirstPage == 0) DefaultPageSize = (UInt16)pageSize;
    }
    UInt GetPageOffset(const UByte *ptr) const {
        GASSERT(UPInt(ptr - (const UByte *)pLastPage) < 65536);
        return UInt(ptr - (const UByte *)pLastPage);
    }
    static UInt16 GetPageOffset(const void *pagePtr, const UByte *ptr) {
        GASSERT(pagePtr);
        return UInt16(ptr - (const UByte *)pagePtr);
    }
    static const void *GetPagePtr(const UByte *ptr, UInt16 pageOffset) { return ptr - pageOffset; }
    static const void *GetNextPage(const void *pagePtr, const UByte **data) {
        GASSERT(pagePtr && data);
        const Page *pnextPage = ((const Page *)pagePtr)->pNext;
        if (pnextPage) *data = pnextPage->GetBufferPtr();
        else *data = 0;
        return pnextPage;
    }
    static bool IsInPage(const void *pagePtr, const UByte *ptr) {
        GASSERT(pagePtr && ptr);
        return SPInt(ptr - (const UByte *)((const Page *)pagePtr + 1)) < SPInt(((const Page *)pagePtr)->PageSize);
    }
};

struct GFxPathPacker {
    struct Edge;
    struct Edge {
        enum EdgeType { Edge_Curve = 0, Edge_Line = 1 };
        int Cx;
        int Cy;
        int Ax;
        int Ay;
        UByte Type;
        Edge() {
            Cx = Cy = Ax = Ay = 0;
            Type = Edge_Line;
        }
        Edge(int ax, int ay) : Cx(ax), Cy(ay), Ax(ax), Ay(ay), Type(Edge_Line) {}
        Edge(int cx, int cy, int ax, int ay) : Cx(cx), Cy(cy), Ax(ax), Ay(ay), Type(Edge_Curve) {}
        bool IsCurve() { return Type == Edge_Curve; }
    };
    UInt Fill0;
    UInt Fill1;
    UInt Line;
    int Ax;
    int Ay;
    int Ex;
    int Ey;
    std::garray<GFxPathPacker::Edge> Edges;
    UInt EdgesIndex;
    UInt CurvesNum;
    UInt LinesNum;
    UByte EdgesNumBits;
    bool NewShape;
    void SetNewShape() { NewShape = true; }
    GFxPathPacker();
    void Reset();
    void Pack(GFxPathAllocator *, GFxPathsInfo *);
    void SetMoveTo(int x, int y, UInt numBits = 0);
    void LineToAbs(int, int);
    void CurveToAbs(int, int, int, int);
    void ClosePath();
    void SetLine(UInt a0) { Line = a0; }
    void SetFill1(UInt a0) { Fill1 = a0; }
    void SetFill0(UInt a0) { Fill0 = a0; }
    UInt GetFill0() const { return Fill0; }
    void SetMoveToLastVertex() { SetMoveTo(Ex, Ey); }
    void AddLineTo(int x, int y, UInt numBits = 0);
    void AddCurve(int cx, int cy, int ax, int ay, UInt numBits = 0);
    bool IsEmpty() const { return EdgesIndex == 0; }
    void ResetEdges() {
        CurvesNum = 0;
        LinesNum = 0;
        EdgesIndex = 0;
        NewShape = false;
    }
};
//? GFxPathPacker::AddCurve(int, int, int, int, UInt)  debug 0xfc  debug GFxShape
//? GFxPathPacker::AddLineTo(int, int, UInt)  debug 0xe4  debug GFxShape
//? GFxPathPacker::Edge::operator=(const GFxPathPacker::Edge &)  debug 0x2c  debug GFxShape
//? GFxPathPacker::~GFxPathPacker()  debug 0x5c  GFxDrawingContext

struct GFxShapeCharacterDef : public GFxCharacterDef {
    struct EdgesIterator;
    struct PathsIterator;
    enum FlagsType { Flag_TexturedFill = 0x01, Flag_StylesSupport = 0x02, Flag_LocallyAllocated = 0x04, Flag_NonZeroFill = 0x08 };
    struct EdgesIterator {
        struct PlainEdge;
        struct Edge {
            Float Cx, Cy;
            Float Ax, Ay;
            bool Curve;
        };
        struct PlainEdge {
            long Data[4];
            UInt Size;
        };
        const UByte *pPath;
        UInt EdgeIndex;
        UInt EdgesCount;
        int MoveX;
        int MoveY;
        UInt CurEdgesInfo;
        UInt CurEdgesInfoMask;
        const SInt16 *pVertices16;
        const SInt32 *pVertices32;
        Float Sfactor;
        EdgesIterator(const GFxShapeCharacterDef::PathsIterator &);
        void GetPlainEdge(GFxShapeCharacterDef::EdgesIterator::PlainEdge *);
        UInt GetEdgesCount() const { return EdgesCount; }
        EdgesIterator() : pPath(0), EdgesCount(0) {}
        void GetEdge(Edge *pedge, bool doConvertLinesToCurves = false);
        void GetMoveXY(Float *x, Float *y) {
            *x = Float(MoveX) * Sfactor;
            *y = Float(MoveY) * Sfactor;
        }
        bool IsFinished() const { return EdgeIndex >= EdgesCount; }
    };
    struct PathsIterator {
        const UByte *CurPathsPtr;
        GFxPathsInfo Paths;
        UInt CurIndex;
        UInt Count;
        Float Sfactor;
        PathsIterator(const GFxShapeCharacterDef *);
        void GetStyles(UInt *, UInt *, UInt *) const;
        void AdvanceBy(const GFxShapeCharacterDef::EdgesIterator &);
        void CheckPage();
        void SkipComplex();
        EdgesIterator GetEdgesIterator() const { return EdgesIterator(*this); }
        bool IsFinished() const { return CurIndex >= Count; }
        bool IsNewShape() const {
            GASSERT(CurPathsPtr);
            return (*CurPathsPtr & 0x7) == 0;
        }
        UInt GetEdgesCount() const { return EdgesIterator(*this).GetEdgesCount(); }
        void Skip() {
            GASSERT(CurPathsPtr);
            if (!IsFinished()) {
                if (IsNewShape()) ++CurPathsPtr;
                else SkipComplex();
                ++CurIndex;
                CheckPage();
            }
        }
        void AddForTesselation(GCompoundShape *cs);
    };
    std::garray<GFxFillStyle> FillStyles;
    std::garray<GFxLineStyle> LineStyles;
    GFxPathAllocator PathAllocator;
    GFxPathsInfo Paths;
    UByte Flags;
    GRect<Float> Bound;
    GRect<Float> RectBound;
    bool ValidBounds;
    mutable bool ValidHitResult;
    Float MaxStrokeExtent;
    mutable std::garray<GFxMeshSet *> CachedMeshes;
    virtual ~GFxShapeCharacterDef();
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_ShapeDef); }
    virtual void Display(GFxDisplayContext &, GFxCharacter *);
    virtual bool PointTestLocal(const GPoint<Float> &, bool, const GFxPointTestCacheProvider *) const;
    virtual GRect<Float> GetBoundsLocal() const;
    virtual void Tesselate(GFxCompoundShapeAcceptor *p, Float tolerance, GFxDisplayContext &context) const;
    GFxShapeCharacterDef(UInt pageSize = 8192 - 14);
    void ResetCache();
    void SetToImage(GFxImageResource *, bool);
    void Read(GFxLoadProcess *, GFxTagType, bool);
    void Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &, GRenderer::BlendType, bool, const std::garray<GFxFillStyle> &, const std::garray<GFxLineStyle> &) const;
    void MakeCompoundShape(GCompoundShape *, Float) const;
    UPInt ComputeGeometryHash() const;
    bool IsEqualGeometry(const GFxShapeCharacterDef &) const;
    bool PointInShape(const GCompoundShape &, Float, Float) const;
    void ComputeBound(GRect<Float> *) const;
    const std::garray<GFxLineStyle> &GetLineStyles() const { return LineStyles; }
    const std::garray<GFxFillStyle> &GetFillStyles() const { return FillStyles; }
    void SetBound(const GRect<Float> &a0) { Bound = a0; }
    const GRect<Float> &GetBound() const { return Bound; }
    void SetRectBound(const GRect<Float> &a0) { RectBound = a0; }
    UInt AddFillStyle(const GFxFillStyle &style) {
        ValidHitResult = false;
        FillStyles.push_back(style);
        return (UInt)FillStyles.size();
    }
    UInt AddLineStyle(const GFxLineStyle &style) {
        ValidHitResult = false;
        LineStyles.push_back(style);
        return (UInt)LineStyles.size();
    }
    GFxFillStyle &GetLastFillStyle() { return FillStyles[FillStyles.size() - 1]; }
    GFxLineStyle &GetLastLineStyle() { return LineStyles[LineStyles.size() - 1]; }
    void AddPath(GFxPathPacker *path) {
        if (!path->IsEmpty()) {
            path->Pack(&PathAllocator, &Paths);
            ValidHitResult = false;
        }
    }
    void StartNewShape() {
        GFxPathPacker p;
        p.SetNewShape();
        p.Pack(&PathAllocator, &Paths);
        ValidHitResult = false;
    }
    void SetValidBoundFlag(bool f) { ValidBounds = f; }
    bool HasValidBound() const { return ValidBounds; }
    bool IsEmpty() const { return FillStyles.size() == 0 && LineStyles.size() == 0; }
    bool HasTexturedFill() const { return (Flags & Flag_TexturedFill) != 0; }
    bool IsNonZeroFill() const { return (Flags & Flag_NonZeroFill) != 0; }
    void SetNonZeroFill(bool f) {
        if (f) Flags |= Flag_NonZeroFill;
        else Flags &= ~Flag_NonZeroFill;
    }
    PathsIterator GetPathsIterator() const { return PathsIterator(this); }
};
//? GFxShapeCharacterDef::EdgesIterator::operator=(const GFxShapeCharacterDef::EdgesIterator &)  debug 0x54  debug GFxMorphCharacter
//? GFxShapeCharacterDef::PathsIterator::AddForTesselation(GCompoundShape *)  debug 0xf4  debug GFxShape

struct GFxCompoundShapeAcceptor {
    virtual ~GFxCompoundShapeAcceptor() {}
    virtual void SetShapeBounds(const GRect<Float> &bound, Float strokeExtent) {}
    virtual void AddTesselatedShape(const GCompoundShape &cs, const std::garray<GFxFillStyle> &fillStyles, GFxDisplayContext &context) = 0;
    GFxCompoundShapeAcceptor() {}
};

#endif
