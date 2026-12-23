// GFxRenderConfig.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_1_C868 { char pad[12]; virtual void f0(); virtual void f1(GRenderer::RenderCaps *); };
extern "C" int __vt__15GFxRenderConfig[];
extern "C" int __vt__8GFxState;

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x8052F990, size 0xA4, line 32
GFxRenderConfig::GFxRenderConfig(GRenderer *prenderer, unsigned int rendererFlags) : GFxState((GFxState::StateType)1) {
    this->MaxCurvePixelError = 1.0f;
    this->RenderFlags = rendererFlags;
    this->StrokerAAWidth = 1.2f;
    this->RendererCapBits = 0;
    this->RendererVtxFmts = 0;
    this->SetRenderer(prenderer);
}

// 0x8052FA40, size 0xB4, line 66
void GFxRenderConfig::SetRenderer(GRenderer *prenderer) {
    GRenderer::RenderCaps rc;
    if (prenderer) {
        prenderer->pRefCountImpl->pAddRef(prenderer);
    }
    if (this->pRenderer.pObject) {
        this->pRenderer.pObject->pRefCountImpl->pRelease(this->pRenderer.pObject, 0);
    }
    this->pRenderer.pObject = prenderer;
    if (prenderer) {
        ((VObj_C_1_C868 *)prenderer)->f1(&rc);
        this->RendererCapBits = rc.CapBits;
        this->RendererVtxFmts = rc.VertexFormats;
    } else {
        this->RendererCapBits = 0;
        this->RendererVtxFmts = 0;
    }
}

// 0x8052FB00, size 0x90
#pragma dont_inline on
void emit_1(GFxRenderConfig *p) { p->GFxRenderConfig::~GFxRenderConfig(); }
#pragma dont_inline reset
void flush_1() {}
