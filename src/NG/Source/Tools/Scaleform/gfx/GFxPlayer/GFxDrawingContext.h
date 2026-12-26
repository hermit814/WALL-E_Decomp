#ifndef INC_GFXDRAWINGCONTEXT_H
#define INC_GFXDRAWINGCONTEXT_H

#include "GRefCount.h"
#include "GFxShape.h"
#include "GFxStyles.h"

struct GFxDisplayContext;

struct GFxDrawingContext : public GRefCountBase<GFxDrawingContext> {
    GPtr<GFxShapeCharacterDef> Shapes;
    GFxPathPacker PathPacker;
    GFxFillStyle FillStyle;
    GFxLineStyle LineStyle;
    bool NewShapeFlag;
    bool FreshLineStyle;
    GFxDrawingContext();
    void Clear();
    void SetNoLine();
    void SetNoFill();
    void SetLineStyle(Float, UInt, bool, GFxLineStyle::LineStyle, GFxLineStyle::LineStyle, GFxLineStyle::LineStyle, Float);
    GFxFillStyle *SetNewFill();
    GFxFillStyle *CreateLineComplexFill();
    void SetFill(UInt);
    void SetBitmapFill(GFxFillType, GFxImageResource *, const GMatrix2D &);
    void ResetFill();
    void MoveTo(Float, Float);
    void LineTo(Float, Float);
    void CurveTo(Float, Float, Float, Float);
    bool AcquirePath(bool);
    void AddPath();
    void ComputeBound(GRect<Float> *) const;
    void Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &, GRenderer::BlendType, bool);
    bool PointTestLocal(const GPoint<Float> &, bool, const GFxPointTestCacheProvider *) const;
};
//? GFxDrawingContext::~GFxDrawingContext()  debug 0x8c  GFxDrawingContext

#endif
