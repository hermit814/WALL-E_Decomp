// GFxMorphCharacter.cpp - shapes between two shapes

#include "GFxMorphCharacter.h"
#include "GFxCharacter.h"
#include "GFxLoadProcess.h"
#include "GFxStream.h"
#include "GMath.h"

// ***** Edges and paths of the shape in between

GFxMorphCharacterDef::Edge::Edge() : Cx(0), Cy(0), Ax(0), Ay(0) {}

void GFxMorphCharacterDef::Edge::AddForTesselation(GCompoundShape *cs) const { cs->AddCurve(Cx, Cy, Ax, Ay); }

GFxMorphCharacterDef::Path::Path() : NewShape(false) { Reset(0, 0, 0, 0, 0); }

void GFxMorphCharacterDef::Path::Reset(Float ax, Float ay, UInt fill0, UInt fill1, UInt line) {
    Ax = ax;
    Ay = ay;
    Fill0 = fill0;
    Fill1 = fill1;
    Line = line;
    Edges.resize(0);
    GASSERT(IsEmpty());
}

bool GFxMorphCharacterDef::Path::IsEmpty() const { return Edges.size() == 0; }

void GFxMorphCharacterDef::Path::AddForTesselation(GCompoundShape *cs) const {
    cs->BeginPath(Fill0 - 1, Fill1 - 1, Line - 1, Ax, Ay);
    for (UPInt i = 0, n = Edges.size(); i < n; i++) Edges[i].AddForTesselation(cs);
}

// ***** GFxMorphCharacterDef

GFxMorphCharacterDef::GFxMorphCharacterDef() {
    LastRatio = -1.0f;
    pMesh = 0;
    pShape1 = new GFxShapeCharacterDef;
    pShape2 = new GFxShapeCharacterDef;
}

GFxMorphCharacterDef::~GFxMorphCharacterDef() {
    pShape2->Release();
    pShape1->Release();
    if (pMesh) delete pMesh;
}

void GFxMorphCharacterDef::Display(GFxDisplayContext &context, GFxCharacter *inst) {
    UPInt i, n;
    Float ratio = inst->GetRatio();

    // Bounds
    GRect<Float> newBound;
    newBound.SetLerp(pShape1->GetBound(), pShape2->GetBound(), ratio);
    SetBound(newBound);

    // Fill styles
    for (i = 0, n = FillStyles.size(); i < n; i++) FillStyles[i].SetLerp(pShape1->GetFillStyles()[i], pShape2->GetFillStyles()[i], ratio);

    // Line styles
    for (i = 0, n = LineStyles.size(); i < n; i++) {
        GFxLineStyle &ls = LineStyles[i];
        const GFxLineStyle &ls1 = pShape1->GetLineStyles()[i];
        const GFxLineStyle &ls2 = pShape2->GetLineStyles()[i];
        ls.StyleFlags = ls1.StyleFlags;
        UInt16 w = (UInt16)gfrnd(gflerp(ls1.GetWidth(), ls2.GetWidth(), ratio));
        ls.Width = w;
        ls.Color = GColor::Blend(ls1.GetColor(), ls2.GetColor(), ratio);
        if (ls1.HasComplexFill()) {
            const GFxFillStyle &cf1 = *ls1.GetComplexFill();
            const GFxFillStyle &cf2 = *ls2.GetComplexFill();
            if (ls.HasComplexFill()) {
                ls.GetComplexFill()->SetLerp(cf1, cf2, ratio);
            } else {
                GFxFillStyle *pfill = new GFxFillStyle;
                pfill->SetLerp(cf1, cf2, ratio);
                ls.pComplexFill = pfill;
            }
        }
    }

    // The paths of both shapes have the same number of edges in all, but not each of them
    UInt rest1 = 0;
    UInt rest2 = 0;
    UInt fill0 = 0;
    UInt fill1 = 0;
    UInt line = 0;
    Float ax1 = 0;
    Float ay1 = 0;
    Float ax2 = 0;
    Float ay2 = 0;
    PathsIterator pathIter1(pShape1);
    PathsIterator pathIter2(pShape2);
    EdgesIterator edges1, edges2;

    i = 0;
    while (!pathIter1.IsFinished() || !pathIter2.IsFinished()) {
        if (rest1 == 0) {
            edges1 = EdgesIterator(pathIter1);
            rest1 = edges1.GetEdgesCount();
            edges1.GetMoveXY(&ax1, &ay1);
            pathIter1.GetStyles(&fill0, &fill1, &line);
            pathIter1.Skip();
        }
        if (rest2 == 0) {
            edges2 = EdgesIterator(pathIter2);
            rest2 = edges2.GetEdgesCount();
            edges2.GetMoveXY(&ax2, &ay2);
            pathIter2.Skip();
        }

        Path &p = Paths[i];
        p.Fill0 = fill0;
        p.Fill1 = fill1;
        p.Line = line;
        p.Ax = gflerp(ax1, ax2, ratio);
        p.Ay = gflerp(ay1, ay2, ratio);

        for (UPInt i = 0, n = p.Edges.size(); i < n; i++) {
            EdgesIterator::Edge edge1, edge2;
            edges1.GetEdge(&edge1, true);
            edges2.GetEdge(&edge2, true);

            Edge &e = p.Edges[i];
            e.Cx = gflerp(edge1.Cx, edge2.Cx, ratio);
            e.Cy = gflerp(edge1.Cy, edge2.Cy, ratio);
            e.Ax = gflerp(edge1.Ax, edge2.Ax, ratio);
            e.Ay = gflerp(edge1.Ay, edge2.Ay, ratio);
        }
        i++;

        if (rest1 == rest2) {
            rest1 = 0;
            rest2 = 0;
        } else if (rest1 < rest2) {
            rest2 -= rest1;
            rest1 = 0;
        } else {
            rest1 -= rest2;
            rest2 = 0;
        }
    }

    GMatrix2D mat;
    GRenderer::Cxform cx;
    inst->GetWorldMatrix(&mat);
    inst->GetWorldCxform(&cx);

    Float maxError = 20.0f / mat.GetMaxScale() / context.GetPixelScale();

    // The mesh is made again when the ratio or the smooth edges change
    bool meshMismatch = false;
    GFxRenderConfig &rconfig = *context.GetRenderConfig();
    bool edgeAADisabled = inst->GetClipDepth() > 0;
    bool useEdgeAA = (rconfig.IsUsingEdgeAA() && (rconfig.IsEdgeAATextured() || !HasTexturedFill()) && !edgeAADisabled && !context.MaskRenderCount) ? 1 : 0;
    if (pMesh && (useEdgeAA != pMesh->IsUsingEdgeAA())) meshMismatch = true;

    if ((ratio != LastRatio) || meshMismatch) {
        delete pMesh;
        LastRatio = ratio;
        pMesh = new GFxMeshSet(maxError, 0.75f * maxError, inst->GetClipDepth() > 0, true);
        Tesselate(pMesh, pMesh->GetCurveError(), context);
    }

    pMesh->Display(context, mat, cx, inst->GetActiveBlendMode(), FillStyles, LineStyles);
}

void GFxMorphCharacterDef::Tesselate(GFxCompoundShapeAcceptor *p, Float tolerance, GFxDisplayContext &context) const {
    GCompoundShape cs;
    cs.SetCurveTolerance(tolerance);
    if (HasValidBound()) p->SetShapeBounds(Bound, MaxStrokeExtent);

    for (UPInt i = 0, n = Paths.size(); i < n; i++) {
        if (Paths[i].NewShape == true) {
            p->AddTesselatedShape(cs, FillStyles, context);
            cs.RemoveAll();
        } else {
            Paths[i].AddForTesselation(&cs);
        }
    }
    p->AddTesselatedShape(cs, FillStyles, context);
}

bool GFxMorphCharacterDef::PointTestLocal(const GPoint<Float> &pt, bool testShape, const GFxPointTestCacheProvider *pcache) const {
    if (!Bound.Contains(pt)) return false;
    if (!testShape) return true;

    if (pcache) {
        // The mouse has hardly moved
        const GPoint<Float> &lht = pcache->LastHitTest;
        if ((pt.x - 10.0f < lht.x) && (pt.x + 10.0f > lht.x) && (pt.y - 10.0f < lht.y) && (pt.y + 10.0f > lht.y)) return pcache->LastHitTestResult;
        pcache->LastHitTest = pt;
    }

    bool result = false;
    GFxPointTestCache::CacheNode *pnode = pcache ? pcache->GetNode() : 0;
    if (!pnode) {
        GCompoundShape cs;
        cs.SetCurveTolerance(20.0f);
        for (UInt i = 0; i < Paths.size(); i++) {
            if (Paths[i].NewShape == true) {
                if (cs.PointInShape(pt.x, pt.y, false)) {
                    if (pcache) pcache->LastHitTestResult = true;
                    return true;
                }
                cs.RemoveAll();
            } else {
                Paths[i].AddForTesselation(&cs);
            }
        }
        result = cs.PointInShape(pt.x, pt.y, false);
        if (pcache) pcache->LastHitTestResult = result;
        return result;
    }

    if (!pnode->ShapesValid) {
        UInt i, shapeCount = 1;
        for (i = 0; i < Paths.size(); i++) {
            if (Paths[i].NewShape == true) shapeCount++;
        }
        pnode->Shapes.resize(shapeCount);
        if (pnode->Shapes.size() == shapeCount) {
            for (i = 0; i < shapeCount; i++) pnode->Shapes[i].SetCurveTolerance(20.0f);

            UInt shape = 0;
            for (i = 0; i < Paths.size(); i++) {
                if (Paths[i].NewShape == true) shape++;
                else Paths[i].AddForTesselation(&pnode->Shapes[shape]);
            }
            pnode->ShapesValid = true;
        }
    }

    UInt ishape;
    for (ishape = 0; ishape < pnode->Shapes.size(); ishape++) {
        if (pnode->Shapes[ishape].PointInShape(pt.x, pt.y, false)) {
            result = true;
            break;
        }
    }
    pcache->LastHitTestResult = result;
    return result;
}

void GFxMorphCharacterDef::ReadMorphFillStyle(GFxLoadProcess *p, GFxTagType tagType, GFxFillStyle &fs1, GFxFillStyle &fs2) {
    GFxStream *pin = p->GetStream();

    fs1.Type = pin->ReadU8();
    fs2.Type = fs1.Type;
    pin->LogParse("morph fill style type = 0x%X\n", fs1.GetType());

    if (fs1.GetType() == GFxFill_Solid) {
        GColor c1, c2;
        pin->ReadRgba(&c1);
        pin->ReadRgba(&c2);
        fs1.SetColor(c1);
        fs2.SetColor(c2);

        pin->LogParse("morph fill style begin color: ");
        pin->LogParseClass(c1);
        pin->LogParse("morph fill style end color: ");
        pin->LogParseClass(c2);
    } else if (fs1.IsGradientFill()) {
        pin->ReadMatrix(&fs1.ImageMatrix);
        pin->ReadMatrix(&fs2.ImageMatrix);

        UByte numGradients = pin->ReadU8();
        bool linearRGB = false;
        if ((tagType == GFxTag_DefineShapeMorph2) || ((GFxFillType)fs1.GetType() == GFxFill_FocalPointGradient)) {
            if (numGradients & 0x10) linearRGB = true;
            numGradients &= 0xF;
        }

        fs1.pGradientData = new GFxGradientData((GFxFillType)fs1.GetType(), numGradients, linearRGB);
        fs2.pGradientData = new GFxGradientData((GFxFillType)fs2.GetType(), numGradients, linearRGB);
        if (!fs1.pGradientData || !fs2.pGradientData) {
            fs1.Type = GFxFill_Solid;
            fs2.Type = GFxFill_Solid;
            return;
        }

        for (UInt j = 0; j < numGradients; j++) {
            (*fs1.pGradientData)[j].Read(p, tagType);
            (*fs2.pGradientData)[j].Read(p, tagType);
        }
        pin->LogParse("morph fsr: numGradients = %d\n", numGradients);

        if (fs1.GetType() == GFxFill_FocalPointGradient) {
            fs1.pGradientData->SetFocalRatio(((Float)pin->ReadS16()) / 256.0f);
            fs2.pGradientData->SetFocalRatio(((Float)pin->ReadS16()) / 256.0f);
        }
    } else if (fs1.IsImageFill()) {
        int bitmapCharId = pin->ReadU16();
        pin->LogParse("morph fsr BitmapChar = %d\n", bitmapCharId);

        p->GetResourceHandle(&fs1.pImage, GFxResourceId(bitmapCharId));
        fs2.pImage = fs1.pImage;
        pin->ReadMatrix(&fs1.ImageMatrix);
        pin->ReadMatrix(&fs2.ImageMatrix);
    }
}

void GFxMorphCharacterDef::Read(GFxLoadProcess *p, GFxTagType tagType, bool withStyle) {
    GFxStream *ps = p->GetStream();

    GRect<Float> bound1, bound2;
    GRect<Float> rbound1, rbound2;
    ps->ReadRect(&bound1);
    ps->ReadRect(&bound2);
    if (tagType == GFxTag_DefineShapeMorph2) {
        ps->ReadRect(&rbound1);
        ps->ReadRect(&rbound2);
        ps->ReadU8();
    } else {
        rbound1 = bound1;
        rbound2 = bound2;
    }
    pShape1->SetBound(bound1);
    pShape2->SetBound(bound2);
    pShape1->SetRectBound(rbound1);
    pShape2->SetRectBound(rbound2);

    Offset = ps->ReadU32();
    FillStyleCount = ps->ReadVariableCount();
    UInt i;
    for (i = 0; i < FillStyleCount; i++) {
        GFxFillStyle fs1, fs2;
        ReadMorphFillStyle(p, tagType, fs1, fs2);
        pShape1->FillStyles.push_back(fs1);
        pShape2->FillStyles.push_back(fs2);
    }

    LineStyleCount = ps->ReadVariableCount();
    for (i = 0; i < LineStyleCount; i++) {
        pShape1->LineStyles.resize(pShape1->LineStyles.size() + 1);
        pShape2->LineStyles.resize(pShape2->LineStyles.size() + 1);
        GFxLineStyle &ls1 = pShape1->LineStyles[pShape1->LineStyles.size() - 1];
        GFxLineStyle &ls2 = pShape2->LineStyles[pShape2->LineStyles.size() - 1];

        ls1.Width = ps->ReadU16();
        ls2.Width = ps->ReadU16();
        if (tagType == GFxTag_DefineShapeMorph2) {
            ls1.StyleFlags = ls2.StyleFlags = ps->ReadU16();
            if (ls1.StyleFlags & GFxLineStyle::LineJoin_Miter) ls1.MiterSize = ls2.MiterSize = ((Float)ps->ReadU16()) / 256.0f;
        }

        if (ls1.StyleFlags & GFxLineStyle::LineFlag_ComplexFill) {
            GFxFillStyle fs1, fs2;
            ReadMorphFillStyle(p, tagType, fs1, fs2);
            ls1.SetComplexFill(fs1);
            ls1.Color = fs1.IsGradientFill() ? (*fs1.GetGradientData())[0].Color : GColor();
            ls2.SetComplexFill(fs2);
            ls2.Color = fs2.IsGradientFill() ? (*fs2.GetGradientData())[0].Color : GColor();
        } else {
            p->ReadRgbaTag(&ls1.Color, tagType);
            p->ReadRgbaTag(&ls2.Color, tagType);
        }
    }

    pShape1->Read(p, tagType, false);
    ps->Align();
    pShape2->Read(p, tagType, false);

    // Styles and paths for the shapes in between
    FillStyles.resize(pShape1->FillStyles.size());
    for (i = 0; i < FillStyles.size(); i++) {
        GFxFillStyle &fs = FillStyles[i];
        const GFxFillStyle &fs1 = pShape1->FillStyles[i];
        fs.Type = fs1.Type;
        fs.pGradientData = 0;
        fs.pImage = 0;
    }
    LineStyles.resize(pShape1->LineStyles.size());

    UInt rest1 = 0;
    UInt rest2 = 0;
    PathsIterator pathIter1(pShape1);
    PathsIterator pathIter2(pShape2);
    Paths.resize(0);
    while (!pathIter1.IsFinished() || !pathIter2.IsFinished()) {
        Paths.push_back(Path());
        if (rest1 == 0) {
            rest1 = pathIter1.GetEdgesCount();
            pathIter1.Skip();
        }
        if (rest2 == 0) {
            rest2 = pathIter2.GetEdgesCount();
            pathIter2.Skip();
        }

        if (rest1 == rest2) {
            Paths.back().Edges.resize(rest1);
            rest1 = 0;
            rest2 = 0;
        } else if (rest1 < rest2) {
            Paths.back().Edges.resize(rest1);
            rest2 -= rest1;
            rest1 = 0;
        } else {
            Paths.back().Edges.resize(rest2);
            rest1 -= rest2;
            rest2 = 0;
        }
    }
}
