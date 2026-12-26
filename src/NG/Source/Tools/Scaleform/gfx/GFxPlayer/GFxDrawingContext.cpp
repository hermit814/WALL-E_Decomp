// GFxDrawingContext.cpp - shapes that ActionScript draws (lineTo, beginFill ..)

#include "GFxDrawingContext.h"
#include "GFxDisplayContext.h"

GFxDrawingContext::GFxDrawingContext() : Shapes(*new GFxShapeCharacterDef()), NewShapeFlag(false), FreshLineStyle(false) {}

void GFxDrawingContext::Clear() {
    PathPacker.Reset();
    Shapes = *new GFxShapeCharacterDef();
    NewShapeFlag = false;
}

void GFxDrawingContext::SetNoLine() {
    PathPacker.SetLine(0);
    FreshLineStyle = false;
}

void GFxDrawingContext::SetNoFill() {
    PathPacker.SetFill0(0);
    PathPacker.SetFill1(0);
}

void GFxDrawingContext::SetLineStyle(Float lineWidth, UInt rgba, bool hinting, GFxLineStyle::LineStyle scaling, GFxLineStyle::LineStyle caps, GFxLineStyle::LineStyle join, Float miterLimit) {
    LineStyle.SetWidth((UInt16)lineWidth);
    LineStyle.SetColor(rgba);
    LineStyle.SetHinting(hinting);
    LineStyle.SetScaling(scaling);
    LineStyle.SetCaps(caps);
    LineStyle.SetJoin(join);
    LineStyle.SetMiterSize(miterLimit);
    PathPacker.SetLine(Shapes->AddLineStyle(LineStyle));
    FreshLineStyle = true;
}

GFxFillStyle *GFxDrawingContext::SetNewFill() {
    FillStyle.SetFillType(GFxFill_Solid);
    FillStyle.SetColor(0);
    PathPacker.SetFill0(Shapes->AddFillStyle(FillStyle));
    PathPacker.SetFill1(0);
    return &Shapes->GetLastFillStyle();
}

GFxFillStyle *GFxDrawingContext::CreateLineComplexFill() {
    if (!FreshLineStyle) PathPacker.SetLine(Shapes->AddLineStyle(LineStyle));
    return Shapes->GetLastLineStyle().CreateComplexFill();
}

void GFxDrawingContext::SetFill(UInt rgba) {
    FillStyle.SetFillType(GFxFill_Solid);
    FillStyle.SetColor(rgba);
    PathPacker.SetFill0(Shapes->AddFillStyle(FillStyle));
    PathPacker.SetFill1(0);
}

void GFxDrawingContext::SetBitmapFill(GFxFillType fillType, GFxImageResource *pimageRes, const GMatrix2D &mtx) {
    GFxFillStyle *pfill = SetNewFill();
    if (pfill) pfill->SetImageFill(fillType, pimageRes, mtx);
}

void GFxDrawingContext::ResetFill() {
    PathPacker.SetFill0(0);
    PathPacker.SetFill1(0);
}

void GFxDrawingContext::MoveTo(Float x, Float y) {
    PathPacker.SetMoveTo(SInt(x), SInt(y));
}

void GFxDrawingContext::LineTo(Float x, Float y) {
    PathPacker.LineToAbs(SInt(x), SInt(y));
    FreshLineStyle = false;
}

void GFxDrawingContext::CurveTo(Float cx, Float cy, Float ax, Float ay) {
    PathPacker.CurveToAbs(SInt(cx), SInt(cy), SInt(ax), SInt(ay));
    FreshLineStyle = false;
}

// Stores the path that has been drawn since the last call
bool GFxDrawingContext::AcquirePath(bool newShapeFlag) {
    if (!PathPacker.IsEmpty()) {
        if (PathPacker.GetFill0() != 0) PathPacker.ClosePath();
        if (NewShapeFlag) Shapes->StartNewShape();
        Shapes->AddPath(&PathPacker);
        Shapes->ResetCache();
        Shapes->SetValidBoundFlag(false);
        PathPacker.ResetEdges();
        PathPacker.SetMoveToLastVertex();
        NewShapeFlag = newShapeFlag;
        return true;
    }
    return false;
}

void GFxDrawingContext::AddPath() { Shapes->AddPath(&PathPacker); }

void GFxDrawingContext::ComputeBound(GRect<Float> *pRect) const {
    const_cast<GFxDrawingContext *>(this)->AcquirePath(true);
    Shapes->ComputeBound(pRect);
}

void GFxDrawingContext::Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx, GRenderer::BlendType blend, bool edgeAADisabled) {
    AcquirePath(true);
    if (!Shapes->IsEmpty()) {
        if (!Shapes->HasValidBound()) {
            GRect<Float> bounds;
            Shapes->ComputeBound(&bounds);
            Shapes->SetBound(bounds);
            Shapes->SetValidBoundFlag(true);
        }
        Shapes->Display(context, mat, cx, blend, edgeAADisabled, Shapes->GetFillStyles(), Shapes->GetLineStyles());
    }
}

bool GFxDrawingContext::PointTestLocal(const GPoint<Float> &pt, bool testShape, const GFxPointTestCacheProvider *pcache) const {
    const_cast<GFxDrawingContext *>(this)->AcquirePath(true);
    return Shapes->PointTestLocal(pt, testShape, pcache);
}
