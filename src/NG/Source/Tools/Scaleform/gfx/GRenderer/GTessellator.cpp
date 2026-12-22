// GTessellator.cpp
#define UNIT_GTessellator
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GContainers.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GMath2D.h"

// 0x805C75C0, size 0x18, line 34
// TODO: bool GTessellator::monoChainLess(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *)

// 0x805C8160, size 0x1C, line 41
// TODO: bool GTessellator::styleLess(const GTessellator::MonotoneType &, const GTessellator::MonotoneType &)

// 0x805BF340, size 0x38, line 48
// TODO: bool GTessellator::activeChainLess(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *)

// 0x805BF320, size 0x18, line 56
// TODO: bool GTessellator::intersectionLess(const GTessellator::IntersectionType &, const GTessellator::IntersectionType &)

// 0x805BDBC0, size 0x37C, line 93
// TODO: void GTessellator::SetStyleVisibility(unsigned int, bool)
//   locals: unsigned int i; GPodVector<bool> t

// 0x805BDF40, size 0x344, line 122
// TODO: void GTessellator::buildEdgeList(unsigned int, unsigned int, int, unsigned int, unsigned int)
//   locals: GTessellator::EdgeType e; unsigned int i; GTessellator::MonoChainType mc

// 0x805BE290, size 0x330, line 164
// TODO: void GTessellator::addPath(const GCompoundShape::SPath &, int)
//   locals: unsigned int i; GPointType v

// 0x805BE5C0, size 0x2B8, line 191
// TODO: void GTessellator::decomposePath(const GTessellator::PathInfoType &)
//   locals: int min; int max; int numEdges

// 0x805BE880, size 0x154, line 268
// TODO: void GTessellator::perceiveStyles(const GPodVector<GTessellator::MonoChainType *> &)
//   locals: unsigned int i; unsigned int j; unsigned int leftAbove; GTessellator::MonoChainType *mc

// 0x805C6080, size 0x34, line 324
// TODO: float GTessellator::calcX(const GTessellator::EdgeType *, float) const

// 0x805BE9E0, size 0x7AC, line 332
// TODO: unsigned int GTessellator::nextScanbeam(float, float, unsigned int, unsigned int)
//   locals: unsigned int i; unsigned int pos; GTessellator::MonoChainType *mc; GTessellator::IntersectionType in; unsigned
//            int retFlags; float height; int j; float den; float nom; GTessellator::MonoChainType *mc2; GTessellator::Mono
//           ChainType *mc1

// 0x805C60C0, size 0x130, line 501
// TODO: unsigned int GTessellator::addEventVertex(const GPointType &)

// 0x805C0150, size 0x250, line 604
// TODO: void GTessellator::growMonotone(GTessellator::MonotoneType *, unsigned int)

// 0x805BF380, size 0x3E0, line 710
// TODO: void GTessellator::startMonotone(GTessellator::ScanChainType *, unsigned int)

// 0x805BF760, size 0x27C, line 765
// TODO: void GTessellator::addPendingEnd(GTessellator::ScanChainType *, GTessellator::ScanChainType *, float)
//   locals: GTessellator::BaseLineType lowerBase

// 0x805BF9E0, size 0x770, line 846
// TODO: void GTessellator::connectPendingToLeft(GTessellator::ScanChainType *, unsigned int)
//   locals: GTessellator::BaseLineType *lowerBase; unsigned int styleAbove; PendingEndType scanLeft

// 0x805C03A0, size 0x70C, line 902
// TODO: void GTessellator::connectPendingToRight(GTessellator::ScanChainType *, unsigned int)
//   locals: GTessellator::BaseLineType *lowerBase; unsigned int styleAbove; PendingEndType scanLeft

// 0x805C0AB0, size 0x838, line 939
// TODO: void GTessellator::connectStartingToLeft(GTessellator::ScanChainType *, GTessellator::BaseLineType *, unsigned int)
//   locals: unsigned int styleBelow

// 0x805C12F0, size 0x6FC, line 993
// TODO: void GTessellator::connectStartingToRight(GTessellator::ScanChainType *, GTessellator::BaseLineType *, unsigned int)
//   locals: unsigned int styleBelow

// 0x805C19F0, size 0x11D8, line 1043
// TODO: void GTessellator::connectStartingToPending(GTessellator::ScanChainType *, GTessellator::BaseLineType *)
//   locals: GTessellator::BaseLineType *lowerBase; unsigned int styleBetween; PendingEndType scanLeft; unsigned int lowerT
//           arget; unsigned int stopNum; GTessellator::MonotoneType *monotone

// 0x805C2BD0, size 0x664, line 1184
// TODO: void GTessellator::connectStarting(GTessellator::ScanChainType *, GTessellator::BaseLineType *)
//   locals: unsigned int targetVertex; unsigned int i

// 0x805C3240, size 0xA0, line 1259
// TODO: unsigned int GTessellator::nextChainInBundle(unsigned int, unsigned int, unsigned int) const
//   locals: GTessellator::ScanChainType *thisBelow; GTessellator::ScanChainType *thisAbove

// 0x805C32E0, size 0x2C44, line 1285
// TODO: void GTessellator::sweepScanbeam(const GPodVector<GTessellator::MonoChainType *> &, float)
//   locals: unsigned int i; GTessellator::MonoChainType *mc; unsigned int below; unsigned int above; unsigned int prevAbov
//           e; GTessellator::ScanChainType *thisBelow; GTessellator::ScanChainType *thisAbove; GTessellator::ScanChainType
//            *leftBelow; GTessellator::ScanChainType *leftAbove; GTessellator::BaseLineType upperBase; unsigned int chainF
//           lag

// 0x805C6210, size 0x4A4, line 1577
// TODO: void GTessellator::processInterior(float, float, unsigned int)
//   locals: unsigned int startIn; unsigned int endIn; float yt; float yt2

// 0x805C66C0, size 0x58, line 1629
// TODO: void GTessellator::RemoveAll()

// 0x805C6720, size 0x628, line 1671
// TODO: void GTessellator::optimizeDirection()
//   locals: float dx; float dy; unsigned int ratioVer; unsigned int ratioHor; float ky; float kx; unsigned int pathIdx; un
//           signed int j; unsigned int i; unsigned int i2; unsigned int i1; float t

// 0x805C6D50, size 0x254, line 1756
// TODO: void GTessellator::prepareChainsAndScanbeams()
//   locals: float c1; float c2; float y1; unsigned int i; unsigned int j

// 0x805C75E0, size 0x464, line 1819
// TODO: void GTessellator::Monotonize()
//   locals: unsigned int sb; unsigned int mc; float yb; float yt; unsigned int flags; unsigned int startMc; unsigned int p
//           os; unsigned int i; GTessellator::MonoChainType *mc; float t

// 0x805C7A50, size 0xB8, line 1948
// TODO: void GTessellator::Monotonize(const GCompoundShape &, int)

// 0x805C7B10, size 0x14, line 1957
// TODO: void GTessellator::SortMonotonesByStyle()

// 0x805C8180, size 0x528, line 1975
// TODO: bool GTessellator::shapeCoherent(unsigned int)
//   locals: float cp; Coherence_e coherences[4]

// 0x805C86B0, size 0x224, line 2133
// TODO: void GTessellator::findMaxDiameter(unsigned int *, unsigned int *) const
//   locals: unsigned int i; unsigned int p1; unsigned int q1; unsigned int nv; float dMax; unsigned int c; float d; float 
//           d3; float d2; float d1; unsigned int q2; unsigned int p2

// 0x805C88E0, size 0x8F0, line 2194
// TODO: void GTessellator::triangulateCoherentCurve()
//   locals: unsigned int lastLeft; unsigned int lastRight; unsigned int topLeft; unsigned int topRight; bool t2Valid; bool
//            t1Valid

// 0x805C91D0, size 0x9BC, line 2278
// TODO: void GTessellator::triangulateConvexShape()
//   locals: unsigned int lastLeft; unsigned int lastRight; unsigned int i; unsigned int p; unsigned int q; unsigned int ne
//           xtLeft; unsigned int nextRight

// 0x805C9B90, size 0x8D0, line 2412
// TODO: void GTessellator::createCoherentNucleus(unsigned int, unsigned int, unsigned int)

// 0x805CA460, size 0x3C8, line 2459
// TODO: void GTessellator::addTriangle(unsigned int, unsigned int, unsigned int)

// 0x805CA830, size 0x1474, line 2549
// TODO: bool GTessellator::triangulateMonotonePilot(unsigned int)
//   locals: MonoVertexType *vertex; bool convex; GPointType *vl1; GPointType *vl2; GPointType *vr1; GPointType *vr2; unsig
//           ned int iLeft; unsigned int iRight; unsigned int p1; unsigned int p2; unsigned int lastQueuePoint; unsigned in
//           t topStack; unsigned int topStrip; bool t2Valid; bool t1Valid; float cp

// 0x805CBCB0, size 0x72C, line 2773
// TODO: void GTessellator::triangulateMonotoneRegular(unsigned int)
//   locals: MonoVertexType *vertex; unsigned int p1; unsigned int p2; unsigned int lastQueuePoint; unsigned int topStrip; 
//           float cp

#ifdef NON_MATCHING
// 0x805CC3E0, size 0x58, line 2854. Compiles, but does not match the original code.
void GTessellator::TriangulateMonotone(unsigned int idx) {
    if (this->PilotTriangulation) {
        if (!this->triangulateMonotonePilot(idx)) {
            this->triangulateMonotoneRegular(idx);
        }
    } else {
        this->triangulateMonotoneRegular(idx);
    }
}
#endif

// Functions without line information
#ifdef NON_MATCHING
// 0x805C6050, size 0x14. Compiles, but does not match the original code.
int GPointType::operator=(const GPointType &a0) {
    float t1 = a0.y;
    this->x = a0.x;
    this->y = t1;
    return (int)this;
}
#endif

