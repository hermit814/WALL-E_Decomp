// GFxDisplayContext.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_0_0_005A { virtual int f0(); };
struct VObj_0_4_7223 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(GFxState **, const GFxState::StateType *, unsigned int); };
struct VObj_C_10_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int); };
struct VObj_C_11_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_C_24_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(int); };
struct VObj_C_24_9288 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(GFxDisplayContext *); };
struct VObj_C_25_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); };
struct VObj_C_26_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); };
struct VObj_C_7_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(); };

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804ACFC0, size 0x208, line 32
GFxDisplayContext::GFxDisplayContext(const GFxSharedState *pstate, GFxResourceWeakLib *plib, GFxResourceBinding *pbinding, float pixelScale, const GMatrix2D &viewportMatrix) {
    static const GFxState::StateType stateQuery[5] = { (GFxState::StateType)1, (GFxState::StateType)21, (GFxState::StateType)12, (GFxState::StateType)17, (GFxState::StateType)4 };
    GFxState *pstates[5];
    pstates[0] = 0;
    pstates[1] = 0;
    pstates[2] = 0;
    pstates[3] = 0;
    pstates[4] = 0;
    pstate->GetStatesAddRef(pstates, stateQuery, 5);
    if (this->pRenderConfig.pObject) {
        this->pRenderConfig.pObject->Release(0);
    }
    this->pRenderConfig.pObject = (GFxRenderConfig *)pstates[0];
    this->pGradientParams.operator=(*(GFxGradientParams *)pstates[1]);
    this->pImageCreator.operator=(*(GFxImageCreator *)pstates[2]);
    this->pFontCacheManager.operator=(*(GFxFontCacheManager *)pstates[3]);
    this->pLog.operator=(*(GFxLog *)pstates[4]);
    this->pWeakLib.operator=(plib);
    this->pResourceBinding = pbinding;
    this->pRenderStats = 0;
    this->MaskRenderCount = 0;
    this->MaskStackIndex = 0;
    this->MaskStackIndexMax = 0;
    this->PixelScale = pixelScale;
    ((GFxCharacter *)((char *)this + -0x28))->SetMatrix(viewportMatrix);
}

// 0x804AD1D0, size 0x74, line 723
void GFxSharedState::GetStatesAddRef(GFxState **pstateList, const GFxState::StateType *pstates, unsigned int count) const {
    int t1 = ((VObj_0_0_005A *)this)->f0();
    if (t1) {
        ((VObj_0_4_7223 *)t1)->f4(pstateList, pstates, count);
    }
}

// 0x804AD250, size 0x140, line 69
GFxDisplayContext::~GFxDisplayContext() {
}

// 0x804AD390, size 0x11C, line 78
void GFxDisplayContext::PushAndDrawMask(GFxCharacter *pmask) {
    GRenderer *t1 = this->pRenderConfig.pObject->pRenderer.pObject;
    ((VObj_C_24_E8EA *)t1)->f24(this->MaskStackIndex != 0);
    if (this->MaskStackIndex < 64) {
        this->MaskStack[this->MaskStackIndex] = pmask;
    }
    this->MaskStackIndex++;
    this->MaskStackIndexMax++;
    this->MaskRenderCount++;
    ((VObj_C_10_E8EA *)t1)->f10(((VObj_C_7_005A *)pmask)->f7());
    ((VObj_C_24_9288 *)pmask)->f24(this);
    ((VObj_C_11_663C *)t1)->f11();
    this->MaskRenderCount--;
    ((VObj_C_25_663C *)t1)->f25();
}

// 0x804AD4B0, size 0x58, line 103
void GFxDisplayContext::PopMask() {
    this->MaskStackIndex--;
    if (!this->MaskStackIndex) {
        ((VObj_C_26_663C *)*(int *)((char *)this->pRenderConfig.pObject + 0x14))->f26();
        this->MaskStackIndexMax = 0;
    }
}
