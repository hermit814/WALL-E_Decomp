#ifndef INC_GFXRENDERCONFIG_H
#define INC_GFXRENDERCONFIG_H

#include "GRenderer.h"
#include "GFxLoader.h"

struct GFxRenderConfig : public GFxState {
    enum RenderFlagsType {
        RF_EdgeAA = 0x10,
        RF_StrokeNormal = 0x00,
        RF_StrokeCorrect = 0x01,
        RF_StrokeHairline = 0x02,
        RF_StrokeMask = 0x03,
        RF_OptimizeTriangles = 0x20,
        RF_NoViewCull = 0x100
    };
    GPtr<GRenderer> pRenderer;
    Float MaxCurvePixelError;
    UPInt RenderFlags;
    Float StrokerAAWidth;
    UPInt RendererCapBits;
    UPInt RendererVtxFmts;
    GFxRenderConfig(GRenderer *, UInt);
    void SetRenderer(GRenderer *);
    UPInt GetRendererCapBits() const { return RendererCapBits; }
    Float GetStrokerAAWidth() const { return StrokerAAWidth; }
    UPInt GetRenderFlags() const { return RenderFlags; }
    Float GetMaxCurvePixelError() const { return MaxCurvePixelError; }
    GRenderer *GetRenderer() const { return pRenderer; }
    bool IsUsingEdgeAA() const { return ((RenderFlags & RF_EdgeAA) != 0) && ((RendererCapBits & GRenderer::Cap_FillGouraud) != 0); }
    bool IsOptimizingTriangles() const { return (RenderFlags & RF_OptimizeTriangles) != 0; }
    int GetStrokeRenderFlags() const { return RenderFlags & RF_StrokeMask; }
    bool HasVertexFormat(int format) const { return (RendererVtxFmts & (1 << format)) != 0; }
    bool HasCxformAddAlpha() const { return (RendererCapBits & GRenderer::Cap_CxformAdd) != 0; }
    bool IsEdgeAATextured() const { return (RendererCapBits & GRenderer::Cap_FillGouraudTex) != 0; }
};
//? GFxRenderConfig::~GFxRenderConfig()  debug 0x68  GFxRenderConfig

#endif
