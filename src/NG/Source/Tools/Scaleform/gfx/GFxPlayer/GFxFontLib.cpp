// GFxFontLib.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void __dl__16GNewOverrideBaseFPv(void *);
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" int __vt__10GFxFontLib[];
extern "C" int __vt__8GFxState;

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804C1EF0, size 0x80, line 53
GFxFontLib::GFxFontLib() : GFxState((GFxState::StateType)18) {
    void *t1 = GASValue::operator new(12);
    if (t1) {
        *(int *)t1 = 0;
        *(int *)((char *)t1 + 0x4) = 0;
        *(int *)((char *)t1 + 0x8) = 0;
    }
    this->pImpl = (GFxFontLibImpl *)t1;
}

// 0x804C1F70, size 0xE8
#pragma dont_inline on
void emit_1(std::garray<GPtr<GFxMovieDataDef> > *p) { p->std::garray<GPtr<GFxMovieDataDef> >::~garray(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804C2060, size 0x9C, line 59
GFxFontLib::~GFxFontLib() {
delete this->pImpl;
}

// 0x804C2100, size 0x250, TODO: AddFontsFrom__10GFxFontLibFP11GFxMovieDefb
// 0x804C2350, size 0x70, line 95
GFxFontLib::FontResult::~FontResult() {
    if (this->pMovieDef) {
        this->pMovieDef->Release();
    }
    if (this->pFontResource) {
        this->pFontResource->Release();
    }
}

// 0x804C23C0, size 0x344, TODO: FindFont__10GFxFontLibFPQ210GFxFontLib10FontResultPCcUiP11GFxMovieDefP14GFxSharedState
