#include "GTessellator.h"

// Prepares arbitrary shapes for the rendering: the area is split into
// monotone polygons with a sweep line, then the polygons are triangulated.

inline bool GTessellator::forwardMin(int i, int start) const {
    Float y = Vertices[i].y;
    if (i <= start) return Vertices[i + 1].y > y;
    return Vertices[i - 1].y >= y && Vertices[i + 1].y > y;
}

inline bool GTessellator::forwardMax(int i, int end) const {
    if (i >= end) return true;
    return Vertices[i + 1].y <= Vertices[i].y;
}

inline bool GTessellator::reverseMin(int i, int end) const {
    Float y = Vertices[i].y;
    if (i >= end) return Vertices[i - 1].y > y;
    return Vertices[i - 1].y > y && Vertices[i + 1].y >= y;
}

inline bool GTessellator::reverseMax(int i, int start) const {
    if (i <= start) return true;
    return Vertices[i - 1].y <= Vertices[i].y;
}

inline UInt GTessellator::findElderStyle() const {
    for (UInt i = MaxStyle; i >= MinStyle; --i) {
        if (StyleCounts[i]) return i;
    }
    return 0;
}

inline void GTessellator::addStyles(const MonoChainType *chain) {
    UInt leftStyle = chain->leftStyle;
    UInt rightStyle = chain->rightStyle;
    if (FillRule == FillNonZero) {
        StyleCounts[leftStyle] += chain->dir;
        StyleCounts[rightStyle] -= chain->dir;
    } else {
        StyleCounts[leftStyle] ^= 1;
        StyleCounts[rightStyle] ^= 1;
    }
}

inline void GTessellator::setStyleBounds(const MonoChainType *chain) {
    UInt leftStyle = chain->leftStyle;
    UInt rightStyle = chain->rightStyle;
    if (leftStyle) {
        if (leftStyle < MinStyle) MinStyle = leftStyle;
        if (leftStyle > MaxStyle) MaxStyle = leftStyle;
    }
    if (rightStyle) {
        if (rightStyle < MinStyle) MinStyle = rightStyle;
        if (rightStyle > MaxStyle) MaxStyle = rightStyle;
    }
}

inline void GTessellator::growMonotone(MonotoneType *m, UInt vertex) {
    MonoVertexType mv;
    mv.vertex = vertex;
    mv.next = 0;
    if (m->start == 0) {
        MonoVertices.add(mv);
        m->start = &MonoVertices.last();
        m->prevVertex1 = m->prevVertex2 = ~0U;
        m->lastVertex = MonoVertices.size() - 1;
    } else {
        MonoVertexType *last = &MonoVertices[m->lastVertex];
        if (last->vertex != vertex) {
            MonoVertices.add(mv);
            last->next = &MonoVertices.last();
            m->prevVertex2 = m->prevVertex1;
            m->prevVertex1 = m->lastVertex;
            m->lastVertex = MonoVertices.size() - 1;
        }
    }
}

inline void GTessellator::growMonotoneAndConnect(ScanChainType *scan, UInt vertex, bool) {
    if (scan && scan->monotone) {
        MonotoneType *m = scan->monotone;
        if (m->lowerBase) {
            if (m->lowerBase->y == EventVertices[vertex & ~DirMask].y) {
                m->lowerBase->vertexRight = vertex & ~DirMask;
            } else if (vertex & DirMask) {
                connectPendingToLeft(scan, vertex);
            } else {
                connectPendingToRight(scan, vertex);
            }
        } else {
            growMonotone(m, vertex);
        }
    }
}

inline UInt GTessellator::addEventVertex(const MonoChainType *chain, Float y, bool force) {
    if (!force && chain->leftBelow == chain->leftAbove && chain->rightBelow == chain->rightAbove) {
        if ((chain->flags & ChainVertex) && Vertices[chain->edge->lower].y == y) return addEventVertex(Vertices[chain->edge->lower]);
        return ~0U;
    }
    if (Vertices[chain->edge->lower].y == y) return addEventVertex(Vertices[chain->edge->lower]);
    if ((chain->flags & ChainEnd) && Vertices[chain->edge->upper].y == y) return addEventVertex(Vertices[chain->edge->upper]);
    Float x = calcX(chain->edge, y);
    if (y > LastVertex.y) {
        LastVertex = GPointType(x, y);
        EventVertices.add(LastVertex);
    } else if (x - LastVertex.x > EpsilonX) {
        LastVertex = GPointType(x, y);
        EventVertices.add(LastVertex);
    }
    return EventVertices.size() - 1;
}

inline bool GTessellator::addTrianglePilot(UInt v1, UInt v2, UInt v3) {
    TriangleType tri;
    tri.v1 = v1 & ~DirMask;
    tri.v2 = v2 & ~DirMask;
    tri.v3 = v3 & ~DirMask;
    Float cp = triangleCrossProduct(v1, v2, v3);
    if (cp != 0) {
        if (cp > 0) return false;
        Triangles.add(tri);
    }
    return true;
}

void GTessellator::SetStyleVisibility(UInt style, bool visible) {
    UInt oldSize = VisibleStyles.size();
    if (style >= oldSize) {
        if (style >= VisibleStyles.capacity()) {
            GPodVector<bool> tmp(VisibleStyles);
            VisibleStyles.capacity(style + 1, 32);
            for (UInt i = 0; i < tmp.size(); ++i) VisibleStyles.add(tmp[i]);
        }
        for (UInt i = VisibleStyles.size(); i <= style; ++i) VisibleStyles.add(true);
    }
    VisibleStyles[style] = visible;
    if (oldSize == 0 && style) VisibleStyles[0] = false;
}

void GTessellator::buildEdgeList(UInt start, UInt numEdges, int step, UInt leftStyle, UInt rightStyle) {
    UInt startEdge = Edges.size();
    for (UInt i = 0; i < numEdges; ++i) {
        EdgeType edge;
        edge.lower = start;
        start += step;
        edge.upper = start;
        const GPointType &v1 = Vertices[edge.lower];
        const GPointType &v2 = Vertices[edge.upper];
        edge.slope = (v2.x - v1.x) / (v2.y - v1.y);
        edge.next = 0;
        Edges.add(edge);
        if (i) Edges[Edges.size() - 2].next = &Edges[Edges.size() - 1];
    }
    MonoChainType chain;
    chain.edge = &Edges[startEdge];
    chain.ySort = 0;
    chain.xb = chain.xt = 0;
    chain.dir = step;
    chain.leftStyle = leftStyle;
    chain.rightStyle = rightStyle;
    chain.leftBelow = 0;
    chain.leftAbove = 0;
    chain.rightBelow = 0;
    chain.rightAbove = 0;
    chain.flags = 0;
    chain.posScan = 0;
    chain.posIntr = ~0U;
    MonoChains.add(chain);
}

void GTessellator::addPath(const GCompoundShape::SPath &path, int maxStyle) {
    if (path.GetNumVertices() >= 2) {
        PathInfoType pathInfo;
        pathInfo.start = Vertices.size();
        for (UInt i = 0; i < path.GetNumVertices(); ++i) {
            GPointType v = path.GetVertex(i);
            Scanbeams.add(Vertices.size());
            Vertices.add(v);
            if (v.x < MinX) MinX = v.x;
            if (v.y < MinY) MinY = v.y;
            if (v.x > MaxX) MaxX = v.x;
            if (v.y > MaxY) MaxY = v.y;
        }
        pathInfo.end = Vertices.size() - 1;
        pathInfo.leftStyle = maxStyle + path.GetLeftStyle();
        pathInfo.rightStyle = maxStyle + path.GetRightStyle();
        Paths.add(pathInfo);
    }
}

void GTessellator::decomposePath(const PathInfoType &path) {
    int i, n;
    for (i = path.start; i < path.end; ++i) {
        if (forwardMin(i, path.start)) {
            n = 1;
            for (int j = i + 1; !forwardMax(j, path.end); ++j) ++n;
            buildEdgeList(i, n, 1, path.leftStyle, path.rightStyle);
            i += n - 1;
        }
    }
    for (i = path.end; i > path.start; --i) {
        if (reverseMin(i, path.end)) {
            n = 1;
            for (int j = i - 1; !reverseMax(j, path.start); --j) ++n;
            buildEdgeList(i, n, -1, path.leftStyle, path.rightStyle);
            i -= n - 1;
        }
    }
}

// Finds out the styles above every chain and marks the chains where the style changes
void GTessellator::perceiveStyles(const GPodVector<MonoChainType *> &aet) {
    UInt i;
    StyleCounts[0] = 0;
    for (i = MinStyle; i <= MaxStyle; ++i) StyleCounts[i] = 0;
    UInt leftStyle = 0;
    for (i = 0; i < aet.size(); ++i) {
        MonoChainType *chain = aet[i];
        UInt flags = chain->flags;
        chain->flags &= ~ChainVisible;
        if ((flags & ChainEnd) == 0) {
            addStyles(chain);
            chain->rightAbove = findElderStyle();
            chain->leftAbove = leftStyle;
            if (leftStyle != chain->rightAbove) chain->flags |= ChainVisible;
            leftStyle = chain->rightAbove;
        }
    }
}

void GTessellator::setupIntersections() {
    InteriorChains = ActiveChains;
    for (UInt i = 0; i < ActiveChains.size(); ++i) {
        ActiveChains[i]->posIntr = i;
        InteriorOrder[i] = i;
    }
}

UInt GTessellator::nextScanbeam(Float yb, Float yt, UInt startIdx, UInt numStarting) {
    UInt i;
    UInt retVal = 0;
    if (numStarting) retVal = 1;
    MonoChainType *chain;

    MinStyle = 0x3FFFFFFF;
    MaxStyle = 0;
    ValidChains.removeAll();
    for (i = 0; i < ActiveChains.size(); ++i) {
        chain = ActiveChains[i];
        chain->flags &= ~ChainVertex;
        if (yb == Vertices[chain->edge->upper].y) {
            if (chain->edge->next) {
                chain->edge = chain->edge->next;
                const GPointType &v1 = Vertices[chain->edge->lower];
                const GPointType &v2 = Vertices[chain->edge->upper];
                chain->xb = v1.x;
                Float xt = (v2.y == yt) ? v2.x : calcX(chain->edge, yt);
                chain->xt = xt;
                setStyleBounds(chain);
                ValidChains.add(i);
            } else {
                retVal |= 2;
                chain->xb = chain->xt;
                chain->flags |= ChainEnd;
            }
            chain->flags |= ChainVertex;
        } else {
            const GPointType &v1 = Vertices[chain->edge->lower];
            const GPointType &v = Vertices[chain->edge->upper];
            chain->xb = chain->xt;
            Float xt = (v.y == yt) ? v.x : calcX(chain->edge, yt);
            chain->xt = xt;
            setStyleBounds(chain);
            ValidChains.add(i);
        }
    }

    while (numStarting) {
        chain = MonoChainsSorted[startIdx++];
        const GPointType &v1 = Vertices[chain->edge->lower];
        const GPointType &v2 = Vertices[chain->edge->upper];
        chain->xb = v1.x;
        chain->flags = ChainVertex;
        Float xt = (v2.y == yt) ? v2.x : calcX(chain->edge, yt);
        chain->xt = xt;
        i = GAlg::UpperBound(ActiveChains, chain, activeChainLess);
        ActiveChains.insertAt(i, chain);
        setStyleBounds(chain);
        --numStarting;
    }

    Intersections.removeAll();
    if (retVal & 1) {
        ValidChains.removeAll();
        for (i = 0; i < ActiveChains.size(); ++i) {
            if ((ActiveChains[i]->flags & ChainEnd) == 0) ValidChains.add(i);
        }
    }

    Float dy = yt - yb;
    for (i = 1; i < ValidChains.size(); ++i) {
        for (int j = i - 1; j >= 0; --j) {
            const MonoChainType *chain1 = ActiveChains[ValidChains[j]];
            const MonoChainType *chain2 = ActiveChains[ValidChains[j + 1]];
            if (chain1->xt <= chain2->xt) break;
            if (Intersections.size() == 0) setupIntersections();
            IntersectionType intr;
            intr.pos1 = chain1->posIntr;
            intr.pos2 = chain2->posIntr;
            Float dx = chain1->xb - chain2->xb;
            Float d = chain2->xt - chain2->xb - chain1->xt + chain1->xb;
            intr.y = (d == 0) ? yb : yb + dy * dx / d;
            if (intr.y < yb) intr.y = yb;
            if (intr.y > yt) intr.y = yt;
            Intersections.add(intr);
            GAlg::SwapElements(ActiveChains[ValidChains[j]], ActiveChains[ValidChains[j + 1]]);
        }
    }
    if (Intersections.size() > 1) GAlg::InsertionSort(Intersections, intersectionLess);
    return retVal;
}

UInt GTessellator::lastMonoVertex(const MonotoneType *m) const { return (m->lastVertex != ~0U) ? MonoVertices[m->lastVertex].vertex : ~0U; }

void GTessellator::removeLastMonoVertex(MonotoneType *m) {
    if (m->lastVertex != ~0U) {
        if (m->lastVertex == MonoVertices.size() - 1) MonoVertices.removeLast();
        m->lastVertex = m->prevVertex1;
        m->prevVertex1 = m->prevVertex2;
        m->prevVertex2 = ~0U;
        if (m->lastVertex == ~0U) m->start = 0;
        else MonoVertices[m->lastVertex].next = 0;
    }
}

GTessellator::MonotoneType *GTessellator::startMonotone(UInt style) {
    MonotoneType m;
    resetMonotone(&m, style);
    Monotones.add(m);
    return &Monotones.last();
}

void GTessellator::startMonotone(ScanChainType *scan, UInt vertex) {
    scan->monotone = 0;
    UInt style = scan->chain->rightAbove;
    if (VisibleStyles[style]) {
        scan->monotone = startMonotone(style);
        growMonotoneAndConnect(scan, vertex, false);
    }
}

void GTessellator::replaceMonotone(ScanChainType *scan, UInt style) {
    if (VisibleStyles[style]) {
        if (scan->monotone == 0) {
            scan->monotone = startMonotone(style);
        } else if (scan->monotone->style == style || scan->monotone->start == 0) {
            scan->monotone->style = style;
        } else {
            MonotoneType *m = startMonotone(style);
            *m = *scan->monotone;
            resetMonotone(scan->monotone, style);
        }
    }
}

void GTessellator::replaceMonotone(PendingEndType *pe, UInt style) {
    if (VisibleStyles[style]) {
        if (pe->monotone == 0) {
            pe->monotone = startMonotone(style);
        } else if (pe->monotone->style == style || pe->monotone->start == 0) {
            pe->monotone->style = style;
        } else {
            MonotoneType *m = startMonotone(style);
            *m = *pe->monotone;
            resetMonotone(pe->monotone, style);
        }
    }
}

void GTessellator::addPendingEnd(ScanChainType *scan1, ScanChainType *scan2, Float y) {
    if (scan1 && scan1->monotone) {
        MonotoneType *m = scan1->monotone;
        if (VisibleStyles[m->style]) {
            if (m->lowerBase == 0) {
                BaseLineType base;
                base.y = y;
                base.styleLeft = scan2->chain->leftBelow;
                base.vertexLeft = scan1->vertex;
                base.vertexRight = ~0U;
                base.firstChain = PendingEnds.size();
                base.numChains = 0;
                base.leftAbove = ~0U;
                BaseLines.add(base);
                m->lowerBase = &BaseLines.last();
            }
            PendingEndType pe;
            pe.vertex = scan2->vertex;
            pe.monotone = scan2->monotone;
            PendingEnds.add(pe);
            m->lowerBase->numChains++;
        }
    }
}

void GTessellator::connectPendingToLeft(ScanChainType *scan, UInt targetVertex) {
    BaseLineType *lowerBase = scan->monotone->lowerBase;
    UInt style = scan->monotone->style;
    scan->monotone->lowerBase = 0;
    PendingEndType start;
    start.vertex = lowerBase->vertexLeft;
    start.monotone = scan->monotone;
    GTessBaseLineIterator<GPodBVector<PendingEndType> > it(PendingEnds, lowerBase, &start);
    do {
        if (it.Left != it.Right) {
            if (it.IsFirst()) {
                growMonotone(scan->monotone, it.Right);
                growMonotone(scan->monotone, targetVertex, targetVertex);
            } else {
                if (it.Style != style || it.Start->monotone == 0) {
                    it.Start->monotone = startMonotone(style);
                    growMonotone(it.Start->monotone, it.Left, it.Right);
                }
                if (!it.IsLast()) {
                    growMonotone(it.Start->monotone, targetVertex, targetVertex);
                } else {
                    scan->monotone = it.Start->monotone;
                    growMonotone(scan->monotone, targetVertex | DirMask);
                }
            }
        }
    } while (it.Next(pendingMonotoneStyle));
    if (lowerBase == &BaseLines.last()) {
        PendingEnds.cutAt(lowerBase->firstChain);
        BaseLines.removeLast();
    }
}

void GTessellator::connectPendingToRight(ScanChainType *scan, UInt targetVertex) {
    BaseLineType *lowerBase = scan->monotone->lowerBase;
    UInt style = scan->monotone->style;
    scan->monotone->lowerBase = 0;
    PendingEndType start;
    start.vertex = lowerBase->vertexLeft;
    start.monotone = scan->monotone;
    GTessBaseLineIterator<GPodBVector<PendingEndType> > it(PendingEnds, lowerBase, &start);
    growMonotone(scan->monotone, it.Right);
    growMonotone(scan->monotone, targetVertex);
    while (it.Next(pendingMonotoneStyle)) {
        if (it.Left != it.Right) {
            if (it.Style != style || it.Start->monotone == 0) {
                it.Start->monotone = startMonotone(style);
                growMonotone(it.Start->monotone, it.Left, it.Right);
            }
            growMonotone(it.Start->monotone, targetVertex, targetVertex);
        }
    }
    if (lowerBase == &BaseLines.last()) {
        PendingEnds.cutAt(lowerBase->firstChain);
        BaseLines.removeLast();
    }
}

void GTessellator::connectStartingToLeft(ScanChainType *scan, BaseLineType *upperBase, UInt targetVertex) {
    ScanChainType *scanLeft = (upperBase->leftAbove == ~0U) ? scan : &ChainsAbove[upperBase->leftAbove];
    GTessBaseLineIterator<GPodVector<ScanChainType> > it(ChainsAbove, upperBase, scan);
    UInt style = scan->monotone->style;
    MonotoneType *m = startMonotone(0);
    *m = *scan->monotone;
    resetMonotone(scan->monotone, style);
    do {
        if (!it.IsLast()) {
            if (it.Left != it.Right) {
                replaceMonotone(it.Start, style);
                growMonotone(it.Start->monotone, targetVertex, targetVertex);
                growMonotone(it.Start->monotone, it.Left, it.Right);
            }
        } else {
            it.Start->monotone = m;
            growMonotone(it.Start->monotone, it.Left, it.Right);
        }
        if (it.Style != style || it.Start->monotone == 0) {
            if (!VisibleStyles[it.Style]) {
                it.Start->monotone = 0;
            } else {
                if (it.IsFirst()) it.Start = scanLeft;
                replaceMonotone(it.Start, it.Style);
                growMonotone(it.Start->monotone, it.Left, it.Right);
            }
        }
    } while (it.Next(startingMonotoneStyle));
    upperBase->numChains = 0;
}

void GTessellator::connectStartingToRight(ScanChainType *scan, BaseLineType *upperBase, UInt targetVertex) {
    ScanChainType *scanLeft = (upperBase->leftAbove == ~0U) ? scan : &ChainsAbove[upperBase->leftAbove];
    GTessBaseLineIterator<GPodVector<ScanChainType> > it(ChainsAbove, upperBase, scan);
    UInt style = scan->monotone->style;
    do {
        if (it.IsFirst()) {
            growMonotone(it.Start->monotone, it.Left, it.Right);
        } else if (it.Left != it.Right) {
            replaceMonotone(it.Start, style);
            growMonotone(it.Start->monotone, targetVertex, targetVertex);
            growMonotone(it.Start->monotone, it.Left, it.Right);
        }
        if (it.Style != style || it.Start->monotone == 0) {
            if (!VisibleStyles[it.Style]) {
                it.Start->monotone = 0;
            } else {
                if (it.IsFirst()) it.Start = scanLeft;
                replaceMonotone(it.Start, it.Style);
                growMonotone(it.Start->monotone, it.Left, it.Right);
            }
        }
    } while (it.Next(startingMonotoneStyle));
    upperBase->numChains = 0;
}

void GTessellator::connectStartingToPending(ScanChainType *scan, BaseLineType *upperBase) {
    BaseLineType *lowerBase = scan->monotone->lowerBase;
    UInt style = scan->monotone->style;
    scan->monotone->lowerBase = 0;
    PendingEndType start;
    start.vertex = lowerBase->vertexLeft;
    start.monotone = scan->monotone;
    GTessBaseLineIterator<GPodBVector<PendingEndType> > itb(PendingEnds, lowerBase, &start);
    GTessBaseLineIterator<GPodVector<ScanChainType> > ita(ChainsAbove, upperBase, scan);
    UInt targetVertex;
    UInt numPending = itb.Num < ita.Num;
    for (;;) {
        bool skip = (itb.Left == itb.Right && (ita.Left == ~0U || ita.Right == ~0U)) || (ita.Left == ita.Right && (itb.Left == ~0U || itb.Right == ~0U));
        if (!skip) {
            if (itb.Left != itb.Right || ita.Left != ita.Right) {
                if (itb.Style != style) {
                    replaceMonotone(itb.Start, style);
                    growMonotone(itb.Start->monotone, itb.Left, itb.Right);
                }
                growMonotone(itb.Start->monotone, ita.Left, ita.Right);
                ita.Start->monotone = itb.Start->monotone;
            }
        }
        if (ita.Style != style || ita.Start->monotone == 0) {
            if (!VisibleStyles[ita.Style]) {
                ita.Start->monotone = 0;
            } else {
                replaceMonotone(ita.Start, ita.Style);
                growMonotone(ita.Start->monotone, ita.Left, ita.Right);
            }
        }
        if (itb.Num == numPending) {
            targetVertex = itb.Left;
            if (itb.Right != ~0U) targetVertex = itb.Right;
            break;
        }
        itb.Next(pendingMonotoneStyle);
        ita.Next(startingMonotoneStyle);
    }
    if (ita.Num && targetVertex != ~0U) {
        MonotoneType *m = 0;
        itb.Next(pendingMonotoneStyle);
        ita.Next(startingMonotoneStyle);
        if (itb.Start->monotone && itb.Start->monotone->style == style) {
            m = startMonotone(style);
            *m = *itb.Start->monotone;
            resetMonotone(itb.Start->monotone, style);
        }
        do {
            if (ita.IsLast()) {
                ita.Start->monotone = m;
                if (m == 0) {
                    ita.Start->monotone = startMonotone(style);
                    growMonotone(ita.Start->monotone, itb.Left, itb.Right);
                }
                growMonotone(ita.Start->monotone, ita.Left, ita.Right);
            } else if (ita.Left != ita.Right) {
                replaceMonotone(ita.Start, style);
                growMonotone(ita.Start->monotone, targetVertex, targetVertex);
                growMonotone(ita.Start->monotone, ita.Left, ita.Right);
            }
            if (ita.Style != style || ita.Start->monotone == 0) {
                if (!VisibleStyles[ita.Style]) {
                    ita.Start->monotone = 0;
                } else {
                    replaceMonotone(ita.Start, ita.Style);
                    growMonotone(ita.Start->monotone, ita.Left, ita.Right);
                }
            }
        } while (ita.Next(startingMonotoneStyle));
    }
    if (lowerBase == &BaseLines.last()) {
        PendingEnds.cutAt(lowerBase->firstChain);
        BaseLines.removeLast();
    }
    upperBase->numChains = 0;
}

void GTessellator::connectStarting(ScanChainType *scan, BaseLineType *upperBase) {
    if (scan && scan->monotone) {
        UInt targetVertex = lastMonoVertex(scan->monotone);
        upperBase->vertexLeft = ~0U;
        upperBase->vertexRight = ~0U;
        for (UInt i = 0; i < 2; ++i) {
            if (targetVertex == ~0U || EventVertices[targetVertex & ~DirMask].y < upperBase->y) break;
            if (isLeft(targetVertex)) upperBase->vertexLeft = targetVertex & ~DirMask;
            else upperBase->vertexRight = targetVertex;
            removeLastMonoVertex(scan->monotone);
            targetVertex = lastMonoVertex(scan->monotone);
        }
        if (scan->monotone->lowerBase) {
            connectStartingToPending(scan, upperBase);
            return;
        }
        if (targetVertex == ~0U) {
            if (upperBase->vertexRight != ~0U) {
                targetVertex = upperBase->vertexRight;
                upperBase->vertexRight = ~0U;
                growMonotone(scan->monotone, targetVertex);
            } else if (upperBase->vertexLeft != ~0U) {
                targetVertex = upperBase->vertexLeft;
                upperBase->vertexLeft = ~0U;
                growMonotone(scan->monotone, targetVertex);
            }
        }
        if (isLeft(targetVertex)) connectStartingToLeft(scan, upperBase, targetVertex & ~DirMask);
        else connectStartingToRight(scan, upperBase, targetVertex);
    }
    upperBase->numChains = 0;
}

UInt GTessellator::nextChainInBundle(UInt below, UInt above, UInt vertex) const {
    const ScanChainType *scanBelow = 0;
    const ScanChainType *scanAbove = 0;
    if (below < ChainsBelow.size()) scanBelow = &ChainsBelow[below];
    if (above < ChainsAbove.size()) scanAbove = &ChainsAbove[above];
    if (scanBelow && scanAbove && scanBelow->vertex == scanAbove->vertex) return 0;
    if (scanAbove && scanAbove->vertex == vertex) return 2;
    if (scanBelow && scanBelow->vertex == vertex) return 3;
    return 0;
}

void GTessellator::sweepScanbeam(const GPodVector<MonoChainType *> &aet, Float yb) {
    UInt i;
    ChainsAbove.removeAll();
    for (i = 0; i < aet.size(); ++i) {
        MonoChainType *chain = aet[i];
        chain->posScan = i;
        if (chain->flags & ChainVisible) {
            ScanChainType sc;
            sc.chain = chain;
            sc.monotone = 0;
            sc.vertex = ~0U;
            ChainsAbove.add(sc);
        }
    }

    UInt posBelow = 0;
    UInt posAbove = 0;
    BaseLineType upperBase;
    ScanChainType *below;
    ScanChainType *above;
    ScanChainType *prev;
    ScanChainType *lastBelow;
    ScanChainType *lastAbove;
    UInt leftAbove;
    upperBase.y = yb;
    upperBase.numChains = 0;
    leftAbove = ~0U;
    lastBelow = 0;
    lastAbove = 0;
    for (;;) {
        if (posBelow < ChainsBelow.size() && posAbove < ChainsAbove.size()) {
            below = &ChainsBelow[posBelow];
            above = &ChainsAbove[posAbove];
            if (above->chain->posScan == below->chain->posScan) {
                below->vertex = above->vertex = addEventVertex(above->chain, yb, false);
                ++posBelow;
                ++posAbove;
            } else if (above->chain->posScan < below->chain->posScan) {
                above->vertex = addEventVertex(above->chain, yb, true);
                ++posAbove;
            } else {
                below->vertex = addEventVertex(below->chain, yb, true);
                ++posBelow;
            }
        } else if (posAbove < ChainsAbove.size()) {
            above = &ChainsAbove[posAbove];
            above->vertex = addEventVertex(above->chain, yb, true);
            ++posAbove;
        } else if (posBelow < ChainsBelow.size()) {
            below = &ChainsBelow[posBelow];
            below->vertex = addEventVertex(below->chain, yb, true);
            ++posBelow;
        } else {
            break;
        }
    }

    posBelow = 0;
    posAbove = 0;
    for (;;) {
        if (posBelow < ChainsBelow.size() && posAbove < ChainsAbove.size()) {
            below = &ChainsBelow[posBelow];
            above = &ChainsAbove[posAbove];
            UInt event = 1;
            if (below->vertex != above->vertex) {
                event = 3;
                if (above->chain->posScan < below->chain->posScan) event = 2;
            }
            switch (event) {
                case 1: {
                    UInt vertex = below->vertex;
                    if (vertex != ~0U) {
                        growMonotoneAndConnect(lastBelow, vertex, false);
                        growMonotoneAndConnect(lastAbove, vertex, false);
                        if (upperBase.numChains) connectStarting(lastBelow, &upperBase);
                        UInt next;
                        while ((next = nextChainInBundle(posBelow + 1, posAbove + 1, vertex)) != 0) {
                            if (next == 2) {
                                lastAbove = above;
                                above = &ChainsAbove[++posAbove];
                                startMonotone(lastAbove, vertex | DirMask);
                                growMonotoneAndConnect(lastAbove, vertex, false);
                            } else {
                                prev = below;
                                below = &ChainsBelow[++posBelow];
                                growMonotoneAndConnect(prev, vertex | DirMask, false);
                                growMonotoneAndConnect(prev, vertex, false);
                            }
                        }
                        growMonotoneAndConnect(below, vertex | DirMask, false);
                        if (below->chain->rightBelow == above->chain->rightAbove) {
                            growMonotoneAndConnect(lastAbove, vertex, false);
                            above->monotone = below->monotone;
                        } else {
                            startMonotone(above, vertex | DirMask);
                        }
                    } else {
                        if (upperBase.numChains) connectStarting(lastBelow, &upperBase);
                        above->monotone = below->monotone;
                    }
                    leftAbove = posAbove;
                    lastBelow = below;
                    lastAbove = above;
                    ++posBelow;
                    ++posAbove;
                    break;
                }
                case 2:
                    if (lastBelow && lastBelow->monotone && VisibleStyles[lastBelow->monotone->style]) {
                        if (upperBase.numChains) {
                            upperBase.numChains++;
                        } else {
                            upperBase.styleLeft = above->chain->leftAbove;
                            upperBase.firstChain = posAbove;
                            upperBase.numChains = 1;
                            upperBase.leftAbove = leftAbove;
                        }
                        if (lastAbove && lastAbove->monotone && lastAbove->monotone->lowerBase && lastAbove->monotone->lowerBase->y == yb) lastAbove->monotone->lowerBase->vertexRight = above->vertex;
                    } else {
                        growMonotoneAndConnect(lastAbove, above->vertex, false);
                        startMonotone(above, above->vertex | DirMask);
                    }
                    lastAbove = above;
                    ++posAbove;
                    break;
                case 3:
                    growMonotoneAndConnect(lastBelow, below->vertex, false);
                    growMonotoneAndConnect(below, below->vertex | DirMask, false);
                    if (upperBase.numChains) connectStarting(lastBelow, &upperBase);
                    addPendingEnd(lastAbove, below, yb);
                    lastBelow = below;
                    leftAbove = ~0U;
                    ++posBelow;
                    break;
            }
        } else if (posAbove < ChainsAbove.size()) {
            above = &ChainsAbove[posAbove];
            growMonotoneAndConnect(lastAbove, above->vertex, false);
            startMonotone(above, above->vertex | DirMask);
            lastAbove = above;
            ++posAbove;
        } else if (posBelow < ChainsBelow.size()) {
            below = &ChainsBelow[posBelow];
            growMonotoneAndConnect(lastBelow, below->vertex, false);
            growMonotoneAndConnect(below, below->vertex | DirMask, false);
            if (upperBase.numChains) connectStarting(lastBelow, &upperBase);
            addPendingEnd(lastAbove, below, yb);
            lastBelow = below;
            leftAbove = ~0U;
            ++posBelow;
        } else {
            break;
        }
    }

    ChainsBelow = ChainsAbove;
    for (i = 0; i < aet.size(); ++i) {
        MonoChainType *chain = aet[i];
        chain->leftBelow = chain->leftAbove;
        chain->rightBelow = chain->rightAbove;
    }
}

void GTessellator::swapChains(UInt start, UInt end) {
    for (; start < end; ++start) {
        const IntersectionType &intr = Intersections[start];
        GAlg::SwapElements(InteriorChains[InteriorOrder[intr.pos1]], InteriorChains[InteriorOrder[intr.pos2]]);
        GAlg::SwapElements(InteriorOrder[intr.pos1], InteriorOrder[intr.pos2]);
    }
}

void GTessellator::processInterior(Float yb, Float yt, UInt perceiveFlag) {
    Float nextY = yb;
    Float y;
    UInt start;
    UInt i;
    for (i = 0; i < Intersections.size(); ++i) {
        nextY = Intersections[i].y;
        if (nextY > yb) break;
        perceiveFlag = 1;
    }
    swapChains(0, i);
    if (perceiveFlag) perceiveStyles(InteriorChains);
    while (i < Intersections.size()) {
        y = nextY;
        for (start = i; i < Intersections.size(); ++i) {
            y = Intersections[i].y;
            if (y > nextY) break;
        }
        perceiveStyles(InteriorChains);
        sweepScanbeam(InteriorChains, yb);
        swapChains(start, i);
        yb = nextY;
        nextY = y;
    }
    perceiveStyles(ActiveChains);
    if (nextY < yt) sweepScanbeam(ActiveChains, nextY);
}

void GTessellator::RemoveAll() {
    Vertices.removeAll();
    Paths.removeAll();
    Edges.removeAll();
    MonoChains.removeAll();
    MonoChainsSorted.removeAll();
    Scanbeams.removeAll();
    EventVertices.removeAll();
    Monotones.removeAll();
    MonoVertices.removeAll();
    MonoStack.removeAll();
    Triangles.removeAll();
    MinStyle = 0;
    MaxStyle = 0;
    MinX = 1e30f;
    MinY = 1e30f;
    MaxX = -1e30f;
    MaxY = -1e30f;
    SwapCoordinates = false;
}

void GTessellator::AddShape(const GCompoundShape &shape, int maxStyle) {
    for (UInt i = 0; i < shape.GetNumPaths(); ++i) {
        const GCompoundShape::SPath &path = shape.GetPath(i);
        UInt left = maxStyle + path.GetLeftStyle();
        UInt right = maxStyle + path.GetRightStyle();
        if (left != right) {
            addPath(path, maxStyle);
            if (left > MaxStyle) MaxStyle = left;
            if (right > MaxStyle) MaxStyle = right;
        }
    }
}

// Turns the shape by 90 degrees when that leads to fewer scan beams and intersections
void GTessellator::optimizeDirection() {
    Float w = MaxX - MinX;
    Float h = MaxY - MinY;
    SwapCoordinates = false;
    if (w > 0 && h > 0 && Vertices.size() > 64) {
        int j;
        UInt i;
        HistVer.allocate(64 + 2);
        HistHor.allocate(64 + 2);
        HistVer.zero();
        HistHor.zero();
        Float kx = 64.0f / w;
        Float ky = 64.0f / h;
        for (i = 0; i < Paths.size(); ++i) {
            const PathInfoType &path = Paths[i];
            for (j = path.start + 1; j <= path.end; ++j) {
                const GPointType &v1 = Vertices[j - 1];
                const GPointType &v2 = Vertices[j];
                UInt i1, i2, k;
                i1 = GMath2D::URound((v1.x - MinX) * kx);
                i2 = GMath2D::URound((v2.x - MinX) * kx);
                if (i1 > i2) GAlg::SwapElements(i1, i2);
                for (k = i1; k < i2; ++k) HistHor[k]++;
                i1 = GMath2D::URound((v1.y - MinY) * ky);
                i2 = GMath2D::URound((v2.y - MinY) * ky);
                if (i1 > i2) GAlg::SwapElements(i1, i2);
                for (k = i1; k < i2; ++k) HistVer[k]++;
            }
        }
        UInt sumHor = 0;
        UInt sumVer = 0;
        for (i = 0; i < 64; ++i) {
            sumHor += HistHor[i];
            sumVer += HistVer[i];
        }
        if (sumHor < sumVer) {
            for (i = 0; i < Vertices.size(); ++i) {
                GPointType &v = Vertices[i];
                Float t = v.x;
                v.x = -v.y;
                v.y = t;
            }
            Float t = MinX;
            MinX = -MinY;
            MinY = t;
            t = MaxX;
            MaxX = -MaxY;
            MaxY = t;
            GAlg::SwapElements(MinX, MaxX);
            SwapCoordinates = true;
        }
    }
}

void GTessellator::prepareChainsAndScanbeams() {
    UInt i, j;
    CmpScanbeams cmpScanbeams(Vertices);
    GAlg::QuickSort(Scanbeams, cmpScanbeams);
    Float minX = MinX;
    if (minX < 0) minX = -minX;
    Float maxX = MaxX;
    if (maxX < 0) maxX = -maxX;
    EpsilonX = ((maxX > minX) ? maxX : minX) * 1e-5f;
    Float minY = MinY;
    if (minY < 0) minY = -minY;
    Float maxY = MaxY;
    if (maxY < 0) maxY = -maxY;
    EpsilonY = ((maxY > minY) ? maxY : minY) * 1e-5f;

    Float y = -1e30f;
    j = 0;
    for (i = 0; i < Scanbeams.size(); ++i) {
        GPointType &v = Vertices[Scanbeams[i]];
        if (v.y - y > EpsilonY) {
            Scanbeams[j++] = Scanbeams[i];
            y = v.y;
        } else {
            v.y = y;
        }
    }
    Scanbeams.cutAt(j);

    for (i = 0; i < Paths.size(); ++i) decomposePath(Paths[i]);

    MonoChainsSorted.allocate(MonoChains.size(), 32);
    for (i = 0; i < MonoChains.size(); ++i) {
        MonoChainType &chain = MonoChains[i];
        chain.ySort = Vertices[chain.edge->lower].y;
        MonoChainsSorted[i] = &chain;
    }
    GAlg::QuickSort(MonoChainsSorted, monoChainLess);
}

void GTessellator::Monotonize() {
    if (Scanbeams.size() == 0) return;

    StyleCounts.allocate(MaxStyle + 1, 32);
    SetStyleVisibility(MaxStyle + 1, true);

    LastVertex.x = -1e30f;
    LastVertex.y = -1e30f;
    if (OptimizeDirection) optimizeDirection();
    prepareChainsAndScanbeams();

    UInt i = 0;
    UInt startIdx = 0;
    ActiveChains.capacity(MonoChains.size(), 32);
    InteriorChains.capacity(MonoChains.size(), 32);
    ValidChains.capacity(MonoChains.size(), 32);
    InteriorOrder.allocate(MonoChains.size(), 32);
    ChainsBelow.capacity(MonoChains.size(), 32);
    ChainsAbove.capacity(MonoChains.size(), 32);
    BaseLines.removeAll();
    PendingEnds.removeAll();

    Float yb, yt;
    yb = yt = Vertices[Scanbeams[0]].y;
    while (i < Scanbeams.size()) {
        if (++i < Scanbeams.size()) yt = Vertices[Scanbeams[i]].y;
        UInt start = startIdx;
        while (startIdx < MonoChainsSorted.size() && MonoChainsSorted[startIdx]->ySort <= yb) ++startIdx;
        UInt flags = nextScanbeam(yb, yt, start, startIdx - start);
        if (Intersections.size()) {
            processInterior(yb, yt, flags);
        } else {
            if (flags) perceiveStyles(ActiveChains);
            sweepScanbeam(ActiveChains, yb);
        }
        if (flags & 2) {
            UInt k;
            UInt j = 0;
            for (k = 0; k < ActiveChains.size(); ++k) {
                MonoChainType *chain = ActiveChains[k];
                if ((chain->flags & ChainEnd) == 0) ActiveChains[j++] = chain;
            }
            ActiveChains.cutAt(j);
        }
        yb = yt;
    }

    if (SwapCoordinates) {
        for (i = 0; i < EventVertices.size(); ++i) {
            GPointType &v = EventVertices[i];
            Float y = v.y;
            v.y = -v.x;
            v.x = y;
        }
    }
}

void GTessellator::Monotonize(const GCompoundShape &shape, int maxStyle) {
    RemoveAll();
    AddShape(shape, maxStyle);
    Monotonize();
}

void GTessellator::SortMonotonesByStyle() { GAlg::QuickSort(Monotones, styleLess); }

bool GTessellator::shapeCoherent(UInt vertex) {
    bool left = isLeft(vertex);
    const GPointType &v = EventVertices[vertex & ~DirMask];
    if (left) {
        if (LeftVertices.size() < 2) return true;
        const GPointType &v1 = EventVertices[LeftVertices[LeftVertices.size() - 2]];
        const GPointType &v2 = EventVertices[LeftVertices[LeftVertices.size() - 1]];
        Float cp = GMath2D::CrossProduct(v1, v2, v);
        if (cp == 0) return true;
        if (LeftCoherence == Coherence_Unknown) LeftCoherence = (cp < 0) ? Coherence_CurveLeft : Coherence_CurveRight;
        else if ((LeftCoherence == Coherence_CurveLeft) != (cp < 0)) return false;
    } else {
        if (RightVertices.size() < 2) return true;
        const GPointType &v1 = EventVertices[RightVertices[RightVertices.size() - 2]];
        const GPointType &v2 = EventVertices[RightVertices[RightVertices.size() - 1]];
        Float cp = GMath2D::CrossProduct(v1, v2, v);
        if (cp == 0) return true;
        if (RightCoherence == Coherence_Unknown) RightCoherence = (cp < 0) ? Coherence_CurveLeft : Coherence_CurveRight;
        else if ((RightCoherence == Coherence_CurveLeft) != (cp < 0)) return false;
    }

    if (ShapeCoherence == Coherence_Unknown && LeftCoherence != Coherence_Unknown && RightCoherence != Coherence_Unknown) {
        Coherence_e coherence[4] = {Coherence_CurveLeft, Coherence_Single, Coherence_Convex, Coherence_CurveRight};
        ShapeCoherence = coherence[((LeftCoherence == Coherence_CurveRight) << 1) | (RightCoherence == Coherence_CurveRight)];
    }

    switch (ShapeCoherence) {
        case Coherence_Convex:
            if (left) {
                const GPointType &v1 = EventVertices[RightVertices[RightVertices.size() - 2]];
                const GPointType &v2 = EventVertices[RightVertices[RightVertices.size() - 1]];
                if (GMath2D::CrossProduct(v1, v2, v) > 0) return false;
            } else {
                const GPointType &v1 = EventVertices[LeftVertices[LeftVertices.size() - 2]];
                const GPointType &v2 = EventVertices[LeftVertices[LeftVertices.size() - 1]];
                if (GMath2D::CrossProduct(v1, v2, v) < 0) return false;
            }
            break;
        case Coherence_CurveLeft: {
            const GPointType &v1 = EventVertices[RightVertices[RightVertices.size() - 2]];
            const GPointType &v2 = EventVertices[RightVertices[RightVertices.size() - 1]];
            if (left && GMath2D::CrossProduct(v1, v2, v) > 0) return false;
            break;
        }
        case Coherence_CurveRight: {
            const GPointType &v1 = EventVertices[LeftVertices[LeftVertices.size() - 2]];
            const GPointType &v2 = EventVertices[LeftVertices[LeftVertices.size() - 1]];
            if (!left && GMath2D::CrossProduct(v1, v2, v) < 0) return false;
            break;
        }
    }
    return true;
}

// Finds the most distant vertices of a convex polygon
void GTessellator::findMaxDiameter(UInt *v1, UInt *v2) const {
    UInt i;
    UInt i1 = *v1;
    UInt i2 = *v2;
    Float maxDist = distanceSquare(EventVertices[ConvexShape[i1]], EventVertices[ConvexShape[i2]]);
    UInt n = ConvexShape.size();
    for (i = 0; i < n; ++i) {
        UInt next1 = i1 + 1;
        UInt next2 = i2 + 1;
        if (next1 >= n) next1 -= n;
        if (next2 >= n) next2 -= n;
        const GPointType &p1 = EventVertices[ConvexShape[i1]];
        const GPointType &p2 = EventVertices[ConvexShape[i2]];
        const GPointType &p3 = EventVertices[ConvexShape[next1]];
        const GPointType &p4 = EventVertices[ConvexShape[next2]];
        Float dist = distanceSquare(p3, p2);
        Float d2 = distanceSquare(p1, p4);
        Float d3 = distanceSquare(p3, p4);
        UInt step = 0;
        if (d2 > dist) {
            dist = d2;
            step = 1;
        }
        if (d3 > dist) {
            dist = d3;
            step = 2;
        }
        switch (step) {
            case 0:
                i1 = next1;
                break;
            case 1:
                i2 = next2;
                break;
            case 2:
                i1 = next1;
                i2 = next2;
                ++i;
                break;
        }
        if (dist > maxDist) {
            *v1 = i1;
            *v2 = i2;
            maxDist = dist;
        }
    }
}

void GTessellator::triangulateCoherentCurve() {
    UInt i1 = 1;
    UInt i2 = 1;
    TriangleType tri;
    tri.v1 = LeftVertices[0];
    tri.v2 = RightVertices[1];
    tri.v3 = LeftVertices[1];
    addTriangle(tri);
    UInt n1 = LeftVertices.size() - 1;
    UInt n2 = RightVertices.size() - 1;
    while (i1 < n1 || i2 < n2) {
        if (i1 < n1 && i2 < n2) {
            TriangleType t2;
            tri.v1 = LeftVertices[i1];
            tri.v2 = RightVertices[i2];
            tri.v3 = LeftVertices[i1 + 1];
            t2.v1 = LeftVertices[i1];
            t2.v2 = RightVertices[i2];
            t2.v3 = RightVertices[i2 + 1];
            const GPointType &p1 = EventVertices[tri.v1];
            const GPointType &p2 = EventVertices[tri.v2];
            const GPointType &p3 = EventVertices[tri.v3];
            const GPointType &p4 = EventVertices[t2.v3];
            bool left = GMath2D::CrossProduct(p1, p2, p3) <= 0;
            bool right = GMath2D::CrossProduct(p1, p2, p4) <= 0;
            if (left && right) {
                left = GMath2D::CrossProduct(p2, p4, p3) <= 0;
                right = GMath2D::CrossProduct(p1, p3, p4) >= 0;
            }
            if (left && right) {
                if (distanceSquare(p2, p3) < distanceSquare(p1, p4)) {
                    addTriangle(tri);
                    ++i1;
                } else {
                    addTriangle(t2);
                    ++i2;
                }
            } else if (left) {
                addTriangle(tri);
                ++i1;
            } else {
                addTriangle(t2);
                ++i2;
            }
        } else if (i1 < n1) {
            tri.v1 = LeftVertices[i1];
            tri.v2 = RightVertices[i2];
            ++i1;
            tri.v3 = LeftVertices[i1];
            addTriangle(tri);
        } else {
            tri.v1 = LeftVertices[i1];
            tri.v2 = RightVertices[i2];
            ++i2;
            tri.v3 = RightVertices[i2];
            addTriangle(tri);
        }
    }
}

void GTessellator::triangulateConvexShape() {
    UInt i;
    UInt v1, v2;
    ConvexShape.removeAll();
    v1 = 0;
    for (i = 0; i < RightVertices.size(); ++i) ConvexShape.add(RightVertices[i]);
    v2 = ConvexShape.size() - 1;
    if (EventVertices[LeftVertices[LeftVertices.size() - 1]].y > EventVertices[ConvexShape[v2]].y) ++v2;
    for (i = LeftVertices.size() - 1; i; --i) ConvexShape.add(LeftVertices[i]);
    if (LeftVertices[0] != RightVertices[0]) ConvexShape.add(LeftVertices[0]);
    findMaxDiameter(&v1, &v2);

    UInt n = ConvexShape.size();
    UInt i2 = (v1 + n - 1) % n;
    UInt i1 = (v1 + 1) % n;
    TriangleType tri;
    tri.v1 = ConvexShape[v1];
    tri.v2 = ConvexShape[i1];
    tri.v3 = ConvexShape[i2];
    addTriangle(tri);
    while (i2 != v2 || i1 != v2) {
        if (i2 != v2 && i1 != v2) {
            UInt next2 = (i2 + n - 1) % n;
            UInt next1 = (i1 + 1) % n;
            TriangleType tri2;
            tri.v1 = ConvexShape[i2];
            tri.v2 = ConvexShape[i1];
            tri.v3 = ConvexShape[next2];
            tri2.v1 = ConvexShape[i2];
            tri2.v2 = ConvexShape[i1];
            tri2.v3 = ConvexShape[next1];
            const GPointType &p1 = EventVertices[tri.v1];
            const GPointType &p2 = EventVertices[tri.v2];
            const GPointType &p3 = EventVertices[tri.v3];
            const GPointType &p4 = EventVertices[tri2.v3];
            if (distanceSquare(p2, p3) < distanceSquare(p1, p4)) {
                addTriangle(tri);
                i2 = next2;
            } else {
                addTriangle(tri2);
                i1 = next1;
            }
        } else if (i2 != v2) {
            UInt next = (i2 + n - 1) % n;
            tri.v1 = ConvexShape[i2];
            tri.v2 = ConvexShape[i1];
            tri.v3 = ConvexShape[next];
            addTriangle(tri);
            i2 = next;
        } else {
            UInt next = (i1 + 1) % n;
            tri.v1 = ConvexShape[i2];
            tri.v2 = ConvexShape[i1];
            tri.v3 = ConvexShape[next];
            addTriangle(tri);
            i1 = next;
        }
    }
}

void GTessellator::processCoherentShape() {
    if (ShapeCoherence == Coherence_CurveLeft || ShapeCoherence == Coherence_CurveRight) triangulateCoherentCurve();
    else if (ShapeCoherence == Coherence_Convex) triangulateConvexShape();
}

void GTessellator::createCoherentNucleus(UInt v1, UInt v2, UInt v3) {
    bool left1 = isLeft(v1);
    bool left2 = isLeft(v2);
    v1 &= ~DirMask;
    v2 &= ~DirMask;
    v3 &= ~DirMask;
    if (left1 == left2) {
        LeftVertices.add(v2);
        RightVertices.add(v2);
        if (left1) {
            LeftVertices.add(v1);
            RightVertices.add(v3);
        } else {
            RightVertices.add(v1);
            LeftVertices.add(v3);
        }
    } else {
        LeftVertices.add(v3);
        RightVertices.add(v3);
        if (left1) {
            LeftVertices.add(v1);
            RightVertices.add(v2);
        } else {
            RightVertices.add(v1);
            LeftVertices.add(v2);
        }
    }
}

void GTessellator::addTriangle(UInt v1, UInt v2, UInt v3) {
    TriangleType tri;
    tri.v1 = v1 & ~DirMask;
    tri.v2 = v2 & ~DirMask;
    tri.v3 = v3 & ~DirMask;
    if (tri.v1 != tri.v2 && tri.v2 != tri.v3 && tri.v3 != tri.v1) {
        if (OptimizeCoherence) {
            if (TrianglesCutOff == Triangles.size()) {
                createCoherentNucleus(v1, v2, v3);
            } else {
                const TriangleType &last = Triangles.last();
                bool adjacent = (last.v2 == tri.v2 && last.v1 == tri.v3) || (last.v3 == tri.v3 && last.v1 == tri.v2);
                if (adjacent && shapeCoherent(v1)) {
                    if (isLeft(v1)) LeftVertices.add(tri.v1);
                    else RightVertices.add(tri.v1);
                } else {
                    if (LeftVertices.size() > 3 && RightVertices.size() > 3 && ShapeCoherence > Coherence_Single) {
                        Triangles.cutAt(TrianglesCutOff);
                        processCoherentShape();
                    }
                    LeftVertices.removeAll();
                    RightVertices.removeAll();
                    TrianglesCutOff = Triangles.size();
                    ShapeCoherence = Coherence_Unknown;
                    LeftCoherence = Coherence_Unknown;
                    RightCoherence = Coherence_Unknown;
                    createCoherentNucleus(v1, v2, v3);
                }
            }
        }
        Triangles.add(tri);
    }
}

bool GTessellator::triangulateMonotonePilot(UInt idx) {
    Triangles.removeAll();
    LeftVertices.removeAll();
    RightVertices.removeAll();
    TrianglesCutOff = 0;
    ShapeCoherence = Coherence_Unknown;
    LeftCoherence = Coherence_Unknown;
    RightCoherence = Coherence_Unknown;

    const MonoVertexType *mv = Monotones[idx].start;
    if (mv == 0) return true;

    bool convex = true;
    const GPointType *left1 = &EventVertices[mv->vertex & ~DirMask];
    const GPointType *left2 = left1;
    const GPointType *right1 = left1;
    const GPointType *right2 = left1;
    while (mv) {
        if (isLeft(mv->vertex)) {
            LeftVertices.add(mv->vertex & ~DirMask);
            if (convex) {
                const GPointType *v = &EventVertices[mv->vertex & ~DirMask];
                if (GMath2D::CrossProduct(*left1, *left2, *v) < 0) convex = false;
                left1 = left2;
                left2 = v;
            }
        } else {
            RightVertices.add(mv->vertex);
            if (convex) {
                const GPointType *v = &EventVertices[mv->vertex];
                if (GMath2D::CrossProduct(*right1, *right2, *v) > 0) convex = false;
                right1 = right2;
                right2 = v;
            }
        }
        mv = mv->next;
    }
    if (LeftVertices.size() < 2 || RightVertices.size() < 2) return false;
    if (convex) {
        triangulateConvexShape();
        return true;
    }

    UInt i1 = 1;
    UInt i2 = LeftVertices[0] == RightVertices[0];
    MonoStack.removeAll();
    MonoStack.add(LeftVertices[0] | DirMask);
    if (LeftVertices[1] < RightVertices[i2]) MonoStack.add(LeftVertices[i1++] | DirMask);
    else MonoStack.add(RightVertices[i2++]);

    UInt n1 = LeftVertices.size();
    UInt n2 = RightVertices.size();
    while (i1 < n1 || i2 < n2) {
        UInt vertex;
        if (i1 < n1 && i2 < n2) {
            if (i2 == 0) {
                if (LeftVertices[i1] < RightVertices[i2]) vertex = LeftVertices[i1++] | DirMask;
                else vertex = RightVertices[i2++];
            } else {
                TriangleType t1, t2;
                t1.v1 = LeftVertices[i1 - 1];
                t1.v2 = RightVertices[i2 - 1];
                t1.v3 = LeftVertices[i1];
                t2.v1 = LeftVertices[i1 - 1];
                t2.v2 = RightVertices[i2 - 1];
                t2.v3 = RightVertices[i2];
                const GPointType &p1 = EventVertices[t1.v1];
                const GPointType &p2 = EventVertices[t1.v2];
                const GPointType &p3 = EventVertices[t1.v3];
                const GPointType &p4 = EventVertices[t2.v3];
                bool left = GMath2D::CrossProduct(p1, p2, p3) <= 0;
                bool right = GMath2D::CrossProduct(p1, p2, p4) <= 0;
                if (left && right) {
                    left = GMath2D::CrossProduct(p2, p4, p3) <= 0;
                    right = GMath2D::CrossProduct(p1, p3, p4) >= 0;
                }
                if (left && right) {
                    if (distanceSquare(p2, p3) < distanceSquare(p1, p4)) vertex = LeftVertices[i1++] | DirMask;
                    else vertex = RightVertices[i2++];
                } else if (left) {
                    vertex = LeftVertices[i1++] | DirMask;
                } else if (right) {
                    vertex = RightVertices[i2++];
                } else {
                    return false;
                }
            }
        } else if (i1 < n1) {
            vertex = LeftVertices[i1++] | DirMask;
        } else {
            vertex = RightVertices[i2++];
        }

        UInt last = MonoStack.last();
        if (isLeft(vertex) != isLeft(last)) {
            while (MonoStack.size() > 1) {
                UInt v = MonoStack.last();
                MonoStack.removeLast();
                if (isLeft(vertex)) {
                    if (!addTrianglePilot(vertex, MonoStack.last(), v)) return false;
                } else {
                    if (!addTrianglePilot(vertex, v, MonoStack.last())) return false;
                }
            }
            MonoStack.removeLast();
            MonoStack.add(last);
            MonoStack.add(vertex);
        } else {
            while (MonoStack.size() > 1) {
                UInt v1 = MonoStack[MonoStack.size() - 1];
                UInt v2 = MonoStack[MonoStack.size() - 2];
                Float cp = triangleCrossProduct(vertex, v1, v2);
                if ((cp < 0) != isLeft(v1)) break;
                if (isLeft(v1)) {
                    if (!addTrianglePilot(vertex, v1, v2)) return false;
                } else {
                    if (!addTrianglePilot(vertex, v2, v1)) return false;
                }
                MonoStack.removeLast();
            }
            MonoStack.add(vertex);
        }
    }

    UInt vertex = LeftVertices[LeftVertices.size() - 1];
    while (MonoStack.size() > 1) {
        UInt v = MonoStack.last();
        MonoStack.removeLast();
        if (isLeft(v)) {
            if (!addTrianglePilot(vertex, v, MonoStack.last())) return false;
        } else {
            if (!addTrianglePilot(vertex, MonoStack.last(), v)) return false;
        }
    }
    return true;
}

void GTessellator::triangulateMonotoneRegular(UInt idx) {
    Triangles.removeAll();
    LeftVertices.removeAll();
    RightVertices.removeAll();
    TrianglesCutOff = 0;
    ShapeCoherence = Coherence_Unknown;
    LeftCoherence = Coherence_Unknown;
    RightCoherence = Coherence_Unknown;

    const MonoVertexType *mv = Monotones[idx].start;
    if (mv == 0 || mv->next == 0 || mv->next->next == 0) return;

    MonoStack.removeAll();
    MonoStack.add(mv->vertex);
    mv = mv->next;
    MonoStack.add(mv->vertex);
    mv = mv->next;
    while (mv->next) {
        UInt vertex = mv->vertex;
        UInt last = MonoStack.last();
        if (isLeft(vertex) != isLeft(last)) {
            while (MonoStack.size() > 1) {
                UInt v = MonoStack.last();
                MonoStack.removeLast();
                if (isLeft(vertex)) addTriangle(vertex, MonoStack.last(), v);
                else addTriangle(vertex, v, MonoStack.last());
            }
            MonoStack.removeLast();
            MonoStack.add(last);
            MonoStack.add(vertex);
        } else {
            while (MonoStack.size() > 1) {
                UInt v1 = MonoStack[MonoStack.size() - 1];
                UInt v2 = MonoStack[MonoStack.size() - 2];
                Float cp = triangleCrossProduct(vertex, v1, v2);
                if ((cp < 0) != isLeft(v1)) break;
                if (isLeft(v1)) addTriangle(vertex, v1, v2);
                else addTriangle(vertex, v2, v1);
                MonoStack.removeLast();
            }
            MonoStack.add(vertex);
        }
        mv = mv->next;
    }
    UInt vertex = mv->vertex;
    while (MonoStack.size() > 1) {
        UInt v = MonoStack.last();
        MonoStack.removeLast();
        if (isLeft(v)) addTriangle(vertex, v, MonoStack.last());
        else addTriangle(vertex, MonoStack.last(), v);
    }
    if (LeftVertices.size() > 3 && RightVertices.size() > 3 && ShapeCoherence > Coherence_Single) {
        Triangles.cutAt(TrianglesCutOff);
        processCoherentShape();
    }
}

void GTessellator::TriangulateMonotone(UInt idx) {
    if (PilotTriangulation && triangulateMonotonePilot(idx)) return;
    triangulateMonotoneRegular(idx);
}
