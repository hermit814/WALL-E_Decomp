#include "GFxRenderConfig.h"

GFxRenderConfig::GFxRenderConfig(GRenderer *prenderer, UInt rendererFlags) : GFxState(State_RenderConfig) {
    MaxCurvePixelError = 1.0f;
    RenderFlags = rendererFlags;
    StrokerAAWidth = 1.2f;
    RendererCapBits = 0;
    RendererVtxFmts = 0;
    SetRenderer(prenderer);
}

void GFxRenderConfig::SetRenderer(GRenderer *prenderer) {
    GRenderer::RenderCaps rc;
    pRenderer = prenderer;
    if (prenderer) {
        prenderer->GetRenderCaps(&rc);
        RendererCapBits = rc.CapBits;
        RendererVtxFmts = rc.VertexFormats;
    } else {
        RendererCapBits = 0;
        RendererVtxFmts = 0;
    }
}
