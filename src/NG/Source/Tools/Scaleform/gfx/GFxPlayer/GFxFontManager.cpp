// GFxFontManager.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" unsigned long strlen(const char *);

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804C2710, size 0x22C, TODO: __ct__14GFxFontManagerFP15GFxMovieDefImplP14GFxSharedState
// 0x804C29F0, size 0x1AC, TODO: __dt__14GFxFontManagerFv
// 0x804C2BA0, size 0x274, TODO: RemoveFontHandle__14GFxFontManagerFP13GFxFontHandle
// 0x804C2E20, size 0x914, TODO: FindOrCreateHandle__14GFxFontManagerFPCcUiPP15GFxFontResource
// 0x804C3740, size 0x180, TODO: add<P13GFxFontHandle>__Q23std197ghash_set<Q214GFxFontManager7NodePtr,Q214GFxFontManager13NodePtrHashOp,Q214GFxFontManager13NodePtrHashOp,Q23std83gh...
// 0x804C38C0, size 0x654, TODO: set_raw_capacity__Q23std197ghash_set<Q214GFxFontManager7NodePtr,Q214GFxFontManager13NodePtrHashOp,Q214GFxFontManager13NodePtrHashOp,Q23std83ghashse...
// 0x804C3F30, size 0x3FC, TODO: add<Q214GFxFontManager7NodePtr>__Q23std197ghash_set<Q214GFxFontManager7NodePtr,Q214GFxFontManager13NodePtrHashOp,Q214GFxFontManager13NodePtrHashOp,...
// 0x804C4450, size 0xA4, line 169
unsigned long GFxFontManager::NodePtrHashOp::operator()(const GFxFontHandle *pnode) const {
    char *v1;
    if (pnode->FontName.IsEmpty()) {
        v1 = pnode->pFont.pObject->GetName();
    } else {
        v1 = pnode->FontName.pData->Data;
    }
    unsigned int t1 = pnode->OverridenFontFlags;
    t1 = pnode->pFont.pObject->pFont.pObject->Flags | (pnode->pFont.pObject->pFont.pObject->Flags | t1 & 3) & 3;
    unsigned long t2 = GFxString::BernsteinHashFunctionCIS(v1, strlen(v1), 5381);
    return t2 ^ t1 & 3;
}

// 0x804C4500, size 0x8, line 133
bool GFxFont::HasVectorOrRasterGlyphs() const {
    return true;
}

// 0x804C4510, size 0x224, TODO: CreateFontHandle__14GFxFontManagerFPCcUi
// 0x804C4740, size 0x32C, TODO: Release__13GFxFontHandleFv
// 0x804C4A70, size 0x4C, line 256
GFxFontHandle *GFxFontManager::CreateAnyFontHandle(const char *a0) {
    GFxFontHandle *t1 = this->CreateFontHandle(a0, 0);
    if (!t1) {
        this->pEmptyFont.pObject->RefCount++;
        return this->pEmptyFont.pObject;
    }
    return t1;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804C2940, size 0xAC
#pragma dont_inline on
void emit_1(std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> > *p) { p->std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> >::~ghash_set(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804C3F20, size 0xC
#pragma dont_inline on
void emit_2(std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> *p) { p->std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>::clear(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804C4330, size 0x14
#pragma dont_inline on
void emit_3(const std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> *p) { p->std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp>::is_empty(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804C4350, size 0x14
#pragma dont_inline on
void emit_4(std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> > *p, unsigned long a0) { p->std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> >::E(a0); }
#pragma dont_inline reset
void flush_4() {}

// 0x804C4370, size 0xC
#pragma dont_inline on
void emit_5(std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> > *p) { ::new (p) std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> >(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804C4380, size 0x84
#pragma dont_inline on
void emit_6(std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> > *p) { p->std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> >::clear(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804C4410, size 0x8
#pragma dont_inline on
void emit_7(const GFxFont *p) { p->GFxFont::GetFontFlags(); }
#pragma dont_inline reset
void flush_7() {}

// 0x804C4420, size 0x8
#pragma dont_inline on
void emit_8(const GPtr<GFxFont> *p) { p->GPtr<GFxFont>::operator->(); }
#pragma dont_inline reset
void flush_8() {}

// 0x804C4430, size 0x8
#pragma dont_inline on
void emit_9(const GPtr<GFxFontResource> *p) { p->GPtr<GFxFontResource>::operator GFxFontResource *(); }
#pragma dont_inline reset
void flush_9() {}

// 0x804C4440, size 0x10
#pragma dont_inline on
void emit_10(const GFxString *p) { p->GFxString::GetSize(); }
#pragma dont_inline reset
void flush_10() {}
