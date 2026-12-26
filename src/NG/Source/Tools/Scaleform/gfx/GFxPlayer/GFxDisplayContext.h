#ifndef INC_GFXDISPLAYCONTEXT_H
#define INC_GFXDISPLAYCONTEXT_H

#include "GRefCount.h"
#include "GMatrix2D.h"
#include "GFxRenderConfig.h"
#include "GFxLoader.h"
#include "GFxLog.h"
#include "GFxResource.h"
#include "GFxResourceHandle.h"
#include "GFxImageResource.h"
#include "GFxStyles.h"
#include "GFxLoaderImpl.h"

struct GFxCharacter;

struct GFxDisplayContext {
    GPtr<GFxRenderConfig> pRenderConfig;
    GFxRenderStats *pRenderStats;
    GPtr<GFxGradientParams> pGradientParams;
    GPtr<GFxImageCreator> pImageCreator;
    GPtr<GFxFontCacheManager> pFontCacheManager;
    GPtr<GFxLog> pLog;
    GPtr<GFxResourceWeakLib> pWeakLib;
    GFxResourceBinding *pResourceBinding;
    Float PixelScale;
    GMatrix2D ViewportMatrix;
    UInt MaskRenderCount;
    UInt MaskStackIndexMax;
    UInt MaskStackIndex;
    GFxCharacter *MaskStack[64];
    GFxDisplayContext(const GFxSharedState *, GFxResourceWeakLib *, GFxResourceBinding *, Float, const GMatrix2D &);
    ~GFxDisplayContext();
    void PushAndDrawMask(GFxCharacter *);
    void PopMask();
    Float GetPixelScale() const { return PixelScale; }
    GRenderer *GetRenderer() const { return pRenderConfig->GetRenderer(); }
    GFxRenderConfig *GetRenderConfig() const { return pRenderConfig; }
    UInt GetRenderFlags() const { return pRenderConfig->GetRenderFlags(); }
    void AddTessTriangles(UInt ntris) { if (pRenderStats) pRenderStats->AddTessTriangles(ntris); }
};

#endif
