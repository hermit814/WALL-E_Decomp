#include "GFxDisplayContext.h"

#include "GFxCharacter.h"
#include "GFxFontCacheManager.h"

GFxDisplayContext::GFxDisplayContext(const GFxSharedState *pstate, GFxResourceWeakLib *plib, GFxResourceBinding *pbinding, Float pixelScale, const GMatrix2D &viewportMatrix) {
    static const GFxState::StateType stateQuery[5] = {GFxState::State_RenderConfig, GFxState::State_GradientParams, GFxState::State_ImageCreator, GFxState::State_FontCacheManager, GFxState::State_Log};
    GFxState *pstates[5] = {0, 0, 0, 0, 0};

    // Get all states at once
    pstate->GetStatesAddRef(pstates, stateQuery, 5);
    pRenderConfig = *(GFxRenderConfig *)pstates[0];
    pGradientParams = *(GFxGradientParams *)pstates[1];
    pImageCreator = *(GFxImageCreator *)pstates[2];
    pFontCacheManager = *(GFxFontCacheManager *)pstates[3];
    pLog = *(GFxLog *)pstates[4];

    pWeakLib = plib;
    pResourceBinding = pbinding;
    pRenderStats = 0;

    MaskRenderCount = 0;
    MaskStackIndexMax = MaskStackIndex = 0;
    PixelScale = pixelScale;
    ViewportMatrix = viewportMatrix;
}

GFxDisplayContext::~GFxDisplayContext() {}

// Draws the mask and keeps it in mind
void GFxDisplayContext::PushAndDrawMask(GFxCharacter *pmask) {
    GRenderer *prenderer = GetRenderer();
    prenderer->BeginSubmitMask(MaskStackIndex ? GRenderer::Mask_Increment : GRenderer::Mask_Clear);

    if (MaskStackIndex < 64) MaskStack[MaskStackIndex] = pmask;
    MaskStackIndex++;
    MaskStackIndexMax++;
    MaskRenderCount++;

    prenderer->PushBlendMode(pmask->GetBlendMode());
    pmask->Display(*this);
    prenderer->PopBlendMode();

    MaskRenderCount--;
    prenderer->EndSubmitMask();
}

void GFxDisplayContext::PopMask() {
    MaskStackIndex--;
    if (MaskStackIndex == 0) {
        GetRenderer()->DisableMask();
        MaskStackIndexMax = 0;
    }
}
