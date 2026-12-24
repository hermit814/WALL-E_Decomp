// GFxLoadProcess.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_1_663C { char pad[12]; virtual void f0(); virtual void f1(); };
#ifdef NON_MATCHING
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__13GFxLoadStates[];
extern "C" int __vt__21GFxMovieDefBindStates[];
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804E56A0, size 0x84C, TODO: __ct__13GFxLoadStatesFP13GFxLoaderImplP14GFxSharedStateP21GFxMovieDefBindStates
// 0x804E64D0, size 0x34, line 64
GFxImageCreator *GFxLoadStates::GetLoadTimeImageCreator(unsigned int a0) const {
    GFxImageCreator *pkeyImageCreator = 0;
    if (!(a0 & 128) && this->pBindStates.pObject->pImageCreator.pObject && !this->pBindStates.pObject->pImageCreator.pObject->KeepImageBindData) {
        pkeyImageCreator = this->pBindStates.pObject->pImageCreator.pObject;
    }
    return pkeyImageCreator;
}

// 0x804E6510, size 0x64, line 83
GFile *GFxLoadStates::OpenFile(const char *a0) {
    GFxFileOpener *t1 = this->pBindStates.pObject->pFileOpener.pObject;
    if (!t1) {
        if (this->pLog.pObject) {
            ((GFxLogBase<GFxLog> *)((char *)this->pLog.pObject + 0x14))->LogError("Error: GFxLoader failed to open '%s', GFxFileOpener not installed\n", a0);
        }
        return 0;
    }
    GFxLog *t2 = this->pLog.pObject;
    GFile *t3 = t1->OpenFileEx(a0, t2);
    return t3;
}

// 0x804E6580, size 0x2C, line 99
void GFxLoadStates::BuildURL(GFxString *a0, const GFxURLBuilder::LocationInfo &a1) const {
    GFxURLBuilder *t1 = this->pBindStates.pObject->pURLBulider.pObject;
    if (!t1) {
        GFxURLBuilder::DefaultBuildURL(a0, a1);
        return;
    }
    ((VObj_C_1_663C *)t1)->f1();
}

#ifdef NON_MATCHING
// 0x804E65B0, size 0x644, line 112. Compiles, but does not match the original code.
GFxLoadStates *GFxLoadStates::CloneForImport() const {
    void *t1 = GMemory::Alloc(60);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        GFxMovieDefBindStates *t2 = this->pBindStates.pObject;
        __ct__17GRefCountBaseImplFv(t1);
        *(int *)((char *)t1 + 0xc) = (int)__vt__21GFxMovieDefBindStates;
        *(int *)((char *)t1 + 0x10) = 0;
        __ct__9GFxStringFv((void *)((char *)t1 + 0x14));
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 0;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x28) = 0;
        *(int *)((char *)t1 + 0x2c) = 0;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x34) = 0;
        *(int *)((char *)t1 + 0x38) = 0;
        ((GRefCountBaseImpl *)t1)->SetRefCountMode(1);
        if (t2->pFileOpener.pObject) {
            t2->pFileOpener.pObject->pRefCountImpl->pAddRef(t2->pFileOpener.pObject);
        }
        if (*(int *)((char *)t1 + 0x18)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x18) + 0x4) + 0x4))();
        }
        *(GFxFileOpener **)((char *)t1 + 0x18) = t2->pFileOpener.pObject;
        if (t2->pURLBulider.pObject) {
            t2->pURLBulider.pObject->pRefCountImpl->pAddRef(t2->pURLBulider.pObject);
        }
        if (*(int *)((char *)t1 + 0x1c)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x1c) + 0x4) + 0x4))();
        }
        *(GFxURLBuilder **)((char *)t1 + 0x1c) = t2->pURLBulider.pObject;
        if (t2->pImageCreator.pObject) {
            t2->pImageCreator.pObject->pRefCountImpl->pAddRef(t2->pImageCreator.pObject);
        }
        if (*(int *)((char *)t1 + 0x20)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x20) + 0x4) + 0x4))();
        }
        *(GFxImageCreator **)((char *)t1 + 0x20) = t2->pImageCreator.pObject;
        if (t2->pImportVisitor.pObject) {
            t2->pImportVisitor.pObject->pRefCountImpl->pAddRef(t2->pImportVisitor.pObject);
        }
        if (*(int *)((char *)t1 + 0x24)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x24) + 0x4) + 0x4))();
        }
        *(GFxImportVisitor **)((char *)t1 + 0x24) = t2->pImportVisitor.pObject;
        if (t2->pFontPackParams.pObject) {
            t2->pFontPackParams.pObject->pRefCountImpl->pAddRef(t2->pFontPackParams.pObject);
        }
        if (*(int *)((char *)t1 + 0x2c)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x2c) + 0x4) + 0x4))();
        }
        *(GFxFontPackParams **)((char *)t1 + 0x2c) = t2->pFontPackParams.pObject;
        if (t2->pGradientParams.pObject) {
            t2->pGradientParams.pObject->pRefCountImpl->pAddRef(t2->pGradientParams.pObject);
        }
        if (*(int *)((char *)t1 + 0x28)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x28) + 0x4) + 0x4))();
        }
        *(GFxGradientParams **)((char *)t1 + 0x28) = t2->pGradientParams.pObject;
        if (t2->pFontProvider.pObject) {
            t2->pFontProvider.pObject->pRefCountImpl->pAddRef(t2->pFontProvider.pObject);
        }
        if (*(int *)((char *)t1 + 0x30)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x30) + 0x4) + 0x4))();
        }
        *(GFxFontProvider **)((char *)t1 + 0x30) = t2->pFontProvider.pObject;
        if (t2->pFontLib.pObject) {
            t2->pFontLib.pObject->pRefCountImpl->pAddRef(t2->pFontLib.pObject);
        }
        if (*(int *)((char *)t1 + 0x34)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x4) + 0x4))();
        }
        *(GFxFontLib **)((char *)t1 + 0x34) = t2->pFontLib.pObject;
        if (t2->pFontMap.pObject) {
            t2->pFontMap.pObject->pRefCountImpl->pAddRef(t2->pFontMap.pObject);
        }
        if (*(int *)((char *)t1 + 0x38)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x38) + 0x4) + 0x4))();
        }
        *(GFxFontMap **)((char *)t1 + 0x38) = t2->pFontMap.pObject;
    }
    void *t3 = GMemory::Alloc(64);
    if (t3) {
        *(int *)t3 = 0x56471e89;
        *(int *)((char *)t3 + 0x4) = 0x9fe1234a;
    }
    if (t3) {
        __ct__17GRefCountBaseImplFv(t3);
        *(int *)((char *)t3 + 0xc) = (int)__vt__13GFxLoadStates;
        *(int *)((char *)t3 + 0x10) = 0;
        *(int *)((char *)t3 + 0x14) = 0;
        *(int *)((char *)t3 + 0x18) = 0;
        *(int *)((char *)t3 + 0x1c) = 0;
        *(int *)((char *)t3 + 0x20) = 0;
        *(int *)((char *)t3 + 0x24) = 0;
        *(int *)((char *)t3 + 0x28) = 0;
        *(int *)((char *)t3 + 0x2c) = 0;
        *(int *)((char *)t3 + 0x30) = 0;
        *(int *)((char *)t3 + 0x34) = 0;
        *(int *)((char *)t3 + 0x38) = 0;
        *(int *)((char *)t3 + 0x3c) = 0;
        ((GRefCountBaseImpl *)t3)->SetRefCountMode(1);
    }
    if (t3) {
        if (t1) {
            ((void (*)(void *))*(int *)*(int *)((char *)t1 + 0x4))(t1);
        }
        if (*(int *)((char *)t3 + 0x10)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x10) + 0x4) + 0x4))();
        }
        *(void **)((char *)t3 + 0x10) = t1;
        if (this->pLoaderImpl.pObject) {
            this->pLoaderImpl.pObject->pRefCountImpl->pAddRef(this->pLoaderImpl.pObject);
        }
        if (*(int *)((char *)t3 + 0x30)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x30) + 0x4) + 0x4))();
        }
        *(GFxLoaderImpl **)((char *)t3 + 0x30) = this->pLoaderImpl.pObject;
        if (this->pLog.pObject) {
            this->pLog.pObject->pRefCountImpl->pAddRef(this->pLog.pObject);
        }
        if (*(int *)((char *)t3 + 0x14)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x14) + 0x4) + 0x4))();
        }
        *(GFxLog **)((char *)t3 + 0x14) = this->pLog.pObject;
        if (this->pProgressHandler.pObject) {
            this->pProgressHandler.pObject->pRefCountImpl->pAddRef(this->pProgressHandler.pObject);
        }
        if (*(int *)((char *)t3 + 0x1c)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x1c) + 0x4) + 0x4))();
        }
        *(GFxProgressHandler **)((char *)t3 + 0x1c) = this->pProgressHandler.pObject;
        if (this->pTaskManager.pObject) {
            this->pTaskManager.pObject->pRefCountImpl->pAddRef(this->pTaskManager.pObject);
        }
        if (*(int *)((char *)t3 + 0x20)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x20) + 0x4) + 0x4))();
        }
        *(GFxTaskManager **)((char *)t3 + 0x20) = this->pTaskManager.pObject;
        if (this->pFontCacheManager.pObject) {
            this->pFontCacheManager.pObject->pRefCountImpl->pAddRef(this->pFontCacheManager.pObject);
        }
        if (*(int *)((char *)t3 + 0x24)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x24) + 0x4) + 0x4))();
        }
        *(GFxFontCacheManager **)((char *)t3 + 0x24) = this->pFontCacheManager.pObject;
        if (this->pParseControl.pObject) {
            this->pParseControl.pObject->pRefCountImpl->pAddRef(this->pParseControl.pObject);
        }
        if (*(int *)((char *)t3 + 0x18)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x18) + 0x4) + 0x4))();
        }
        *(GFxParseControl **)((char *)t3 + 0x18) = this->pParseControl.pObject;
        if (this->pWeakResourceLib.pObject) {
            this->pWeakResourceLib.pObject->pRefCountImpl->pAddRef(this->pWeakResourceLib.pObject);
        }
        if (*(int *)((char *)t3 + 0x2c)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x2c) + 0x4) + 0x4))();
        }
        *(GFxResourceWeakLib **)((char *)t3 + 0x2c) = this->pWeakResourceLib.pObject;
        if (this->pRenderConfig.pObject) {
            this->pRenderConfig.pObject->pRefCountImpl->pAddRef(this->pRenderConfig.pObject);
        }
        if (*(int *)((char *)t3 + 0x28)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x28) + 0x4) + 0x4))();
        }
        *(GFxRenderConfig **)((char *)t3 + 0x28) = this->pRenderConfig.pObject;
    }
    if (t1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
    return (GFxLoadStates *)t3;
}
#endif

// 0x804E6C00, size 0x174, TODO: __ct__14GFxLoadProcessFP13GFxLoadStatesUi
// 0x804E6E50, size 0x220, TODO: __dt__14GFxLoadProcessFv
// 0x804E7070, size 0x18, line 171
void GFxLoadProcess::ReadRgbaTag(GColor *a0, GFxTagType a1) {
    if (a1 <= 22) {
        ((GFxStream *)&this->ProcessInfo)->ReadRgb(a0);
        return;
    }
    ((GFxStream *)&this->ProcessInfo)->ReadRgba(a0);
}

#ifdef NON_MATCHING
// 0x804E7090, size 0xFC, line 180. Compiles, but does not match the original code.
GFxTimelineDef::Frame GFxLoadProcess::TagArrayToFrame(std::garray<GASExecuteTag *> &a0) {
    GFxTimelineDef::Frame ret_;
    ret_.pTagPtrList = 0;
    ret_.TagCount = 0;
    if ((int)a0.Size) {
        GFxMovieDataDef *t1 = this->pDataDef;
        unsigned long t3 = a0.Size << 2;
        int t4 = (t3 + 3) & 0xfffffffc;
        unsigned char *v1;
        if ((unsigned int)t4 <= t1->TagMemAllocator.BytesLeft) {
            unsigned char *t5 = t1->TagMemAllocator.pCurrent;
            t1->TagMemAllocator.pCurrent = &t5[t4];
            t1->TagMemAllocator.BytesLeft = t1->TagMemAllocator.BytesLeft - t4;
            v1 = t5;
        } else {
            void *t6 = t1->TagMemAllocator.OverflowAlloc(t4);
            v1 = (unsigned char *)t6;
        }
        ret_.pTagPtrList = (GASExecuteTag **)v1;
        if (v1) {
            memcpy(v1, a0.Buffer, t3);
            ret_.TagCount = a0.Size;
        }
        unsigned long t7 = a0.BufferSize;
        a0.Size = 0;
        unsigned int t8 = t7 >> 30;
        if (t8) {
            if (!(t8 & 2) && !(t8 & 1)) {
                GASExecuteTag **t9 = a0.Buffer;
                a0.BufferSize = a0.BufferSize & 0xc0000000;
                if (t9) {
                    GMemory::Free(t9);
                }
                a0.Buffer = 0;
            }
        } else {
            GASExecuteTag **t10 = a0.Buffer;
            a0.BufferSize = a0.BufferSize & 0xc0000000;
            if (t10) {
                GMemory::Free(t10);
            }
            a0.Buffer = 0;
        }
    }
    return ret_;
}
#endif

// 0x804E7190, size 0x254, TODO: AddImageResource__14GFxLoadProcessF13GFxResourceIdP6GImage
#ifdef NON_MATCHING
// 0x804E73F0, size 0x18, line 365. Compiles, but does not match the original code.
void GFxResourceData::DataInterface::Release(void *a0) {
    ((void (*)(void *, int, int))*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x4))(a0, 0, *(int *)((char *)a0 + 0x4));
}
#endif

// 0x804E7440, size 0x680, TODO: CreateResource__27GFxImageFileResourceCreatorCFPvP19GFxResourceBindDataP13GFxLoadStates
// 0x804E7BA0, size 0x84, TODO: CreateImageFileResourceData__27GFxImageFileResourceCreatorFP16GFxImageFileInfo
// 0x804E7C30, size 0x14, line 363
void GFxResourceData::DataInterface::AddRef(void *a0) {
    ((void (*)(void *))*(int *)*(int *)((char *)a0 + 0x4))(a0);
}

// 0x804E7C50, size 0x1FC, TODO: CreateResource__23GFxImageResourceCreatorCFPvP19GFxResourceBindDataP13GFxLoadStates
// 0x804E7E90, size 0x9C, TODO: CreateImageResourceData__23GFxImageResourceCreatorFP6GImage
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804E5EF0, size 0x58
#pragma dont_inline on
void emit_1(GRefCountBase<GFxMovieDefBindStates> *p) { p->GRefCountBase<GFxMovieDefBindStates>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804E5F50, size 0x44
#pragma dont_inline on
void emit_2(const GFxSharedState *p) { p->GFxSharedState::GetRenderConfig(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804E5FA0, size 0x44
#pragma dont_inline on
void emit_3(const GFxSharedState *p) { p->GFxSharedState::GetTaskManager(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804E5FF0, size 0x44
#pragma dont_inline on
void emit_4(const GFxSharedState *p) { p->GFxSharedState::GetProgressHandler(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804E6040, size 0x44
#pragma dont_inline on
void emit_5(const GFxSharedState *p) { p->GFxSharedState::GetParseControl(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804E6090, size 0x60
#pragma dont_inline on
void emit_6(GPtr<GFxFontMap> *p, GFxFontMap &a0) { p->GPtr<GFxFontMap>::operator=(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x804E60F0, size 0x60
#pragma dont_inline on
void emit_7(GPtr<GFxFontLib> *p, GFxFontLib &a0) { p->GPtr<GFxFontLib>::operator=(a0); }
#pragma dont_inline reset
void flush_7() {}

// 0x804E6150, size 0x60
#pragma dont_inline on
void emit_8(GPtr<GFxFontProvider> *p, GFxFontProvider &a0) { p->GPtr<GFxFontProvider>::operator=(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x804E61B0, size 0x60
#pragma dont_inline on
void emit_9(GPtr<GFxFontPackParams> *p, GFxFontPackParams &a0) { p->GPtr<GFxFontPackParams>::operator=(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x804E6210, size 0x60
#pragma dont_inline on
void emit_10(GPtr<GFxGradientParams> *p, GFxGradientParams &a0) { p->GPtr<GFxGradientParams>::operator=(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x804E6270, size 0x60
#pragma dont_inline on
void emit_11(GPtr<GFxImportVisitor> *p, GFxImportVisitor &a0) { p->GPtr<GFxImportVisitor>::operator=(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x804E62D0, size 0x60
#pragma dont_inline on
void emit_12(GPtr<GFxImageCreator> *p, GFxImageCreator &a0) { p->GPtr<GFxImageCreator>::operator=(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x804E6330, size 0x60
#pragma dont_inline on
void emit_13(GPtr<GFxURLBuilder> *p, GFxURLBuilder &a0) { p->GPtr<GFxURLBuilder>::operator=(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x804E6390, size 0x60
#pragma dont_inline on
void emit_14(GPtr<GFxFileOpener> *p, GFxFileOpener &a0) { p->GPtr<GFxFileOpener>::operator=(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x804E63F0, size 0xC
#pragma dont_inline on
void emit_15(GPtr<GFxFontMap> *p) { ::new (p) GPtr<GFxFontMap>(); }
#pragma dont_inline reset
void flush_15() {}

// 0x804E6400, size 0xC
#pragma dont_inline on
void emit_16(GPtr<GFxFontLib> *p) { ::new (p) GPtr<GFxFontLib>(); }
#pragma dont_inline reset
void flush_16() {}

// 0x804E6410, size 0xC
#pragma dont_inline on
void emit_17(GPtr<GFxFontProvider> *p) { ::new (p) GPtr<GFxFontProvider>(); }
#pragma dont_inline reset
void flush_17() {}

// 0x804E6420, size 0xC
#pragma dont_inline on
void emit_18(GPtr<GFxFontPackParams> *p) { ::new (p) GPtr<GFxFontPackParams>(); }
#pragma dont_inline reset
void flush_18() {}

// 0x804E6430, size 0xC
#pragma dont_inline on
void emit_19(GPtr<GFxGradientParams> *p) { ::new (p) GPtr<GFxGradientParams>(); }
#pragma dont_inline reset
void flush_19() {}

// 0x804E6440, size 0xC
#pragma dont_inline on
void emit_20(GPtr<GFxImportVisitor> *p) { ::new (p) GPtr<GFxImportVisitor>(); }
#pragma dont_inline reset
void flush_20() {}

// 0x804E6450, size 0xC
#pragma dont_inline on
void emit_21(GPtr<GFxImageCreator> *p) { ::new (p) GPtr<GFxImageCreator>(); }
#pragma dont_inline reset
void flush_21() {}

// 0x804E6460, size 0xC
#pragma dont_inline on
void emit_22(GPtr<GFxURLBuilder> *p) { ::new (p) GPtr<GFxURLBuilder>(); }
#pragma dont_inline reset
void flush_22() {}

// 0x804E6470, size 0xC
#pragma dont_inline on
void emit_23(GPtr<GFxFileOpener> *p) { ::new (p) GPtr<GFxFileOpener>(); }
#pragma dont_inline reset
void flush_23() {}

// 0x804E6480, size 0xC
#pragma dont_inline on
void emit_24(GPtr<GFxMovieDataDef> *p) { ::new (p) GPtr<GFxMovieDataDef>(); }
#pragma dont_inline reset
void flush_24() {}

// 0x804E6490, size 0x3C
#pragma dont_inline on
void emit_25(GRefCountBase<GFxMovieDefBindStates> *p) { ::new (p) GRefCountBase<GFxMovieDefBindStates>(); }
#pragma dont_inline reset
void flush_25() {}

// 0x804E6D80, size 0xB0
#pragma dont_inline on
void emit_26(std::garray<GASExecuteTag *> *p) { p->std::garray<GASExecuteTag *>::~garray(); }
#pragma dont_inline reset
void flush_26() {}

// 0x804E6E30, size 0x14
#pragma dont_inline on
void emit_27(std::garray<GASExecuteTag *> *p) { ::new (p) std::garray<GASExecuteTag *>(); }
#pragma dont_inline reset
void flush_27() {}

// 0x804E7410, size 0x30
#pragma dont_inline on
void emit_28(GFxLoadProcess *p, GFxResourceId a0, const GFxResourceData &a1) { p->GFxLoadProcess::AddDataResource(a0, a1); }
#pragma dont_inline reset
void flush_28() {}

// 0x804E7AC0, size 0x94
#pragma dont_inline on
void emit_29(GFxResourceFileInfo *p) { p->GFxResourceFileInfo::~GFxResourceFileInfo(); }
#pragma dont_inline reset
void flush_29() {}

// 0x804E7B60, size 0x40
#pragma dont_inline on
void emit_30(GFxImageFileResourceCreator *p) { p->GFxImageFileResourceCreator::~GFxImageFileResourceCreator(); }
#pragma dont_inline reset
void flush_30() {}

// 0x804E7E50, size 0x40
#pragma dont_inline on
void emit_31(GFxImageResourceCreator *p) { p->GFxImageResourceCreator::~GFxImageResourceCreator(); }
#pragma dont_inline reset
void flush_31() {}

// 0x804E7F30, size 0x26C
#pragma dont_inline on
void emit_32(GFxLoadStates *p) { p->GFxLoadStates::~GFxLoadStates(); }
#pragma dont_inline reset
void flush_32() {}

// 0x804E81A0, size 0x214
#pragma dont_inline on
void emit_33(GFxMovieDefBindStates *p) { p->GFxMovieDefBindStates::~GFxMovieDefBindStates(); }
#pragma dont_inline reset
void flush_33() {}

// 0x804E83C0, size 0xCC
#pragma dont_inline on
void emit_34(GFxImageFileInfo *p) { p->GFxImageFileInfo::~GFxImageFileInfo(); }
#pragma dont_inline reset
void flush_34() {}

// 0x804E8490, size 0x8
#pragma dont_inline on
void emit_35(const GFxLogBase<GFxLoadProcess> *p) { p->GFxLogBase<GFxLoadProcess>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_35() {}

// virtual table of GFxImageResourceCreator
void emit_vt_36(GFxImageResourceCreator *p) { p->GFxImageResourceCreator::~GFxImageResourceCreator(); }

// virtual table of GFxImageFileResourceCreator
void emit_vt_37(GFxImageFileResourceCreator *p) { p->GFxImageFileResourceCreator::~GFxImageFileResourceCreator(); }

// virtual table of GFxLoadProcess
void emit_vt_38(GFxLoadProcess *p) { p->GFxLoadProcess::~GFxLoadProcess(); }

// virtual table of GFxLoadStates
void emit_vt_39(GFxLoadStates *p) { p->GFxLoadStates::~GFxLoadStates(); }

// virtual table of GFxMovieDefBindStates
void emit_vt_40(GFxMovieDefBindStates *p) { p->GFxMovieDefBindStates::~GFxMovieDefBindStates(); }

// virtual table of GFxImageFileInfo
void emit_vt_41(GFxImageFileInfo *p) { p->GFxImageFileInfo::~GFxImageFileInfo(); }

// virtual table of GFxResourceFileInfo
void emit_vt_42(GFxResourceFileInfo *p) { p->GFxResourceFileInfo::~GFxResourceFileInfo(); }
