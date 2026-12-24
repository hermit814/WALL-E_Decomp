// GFxLoaderImpl.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" char *strrchr(const char *, int);
#ifdef NON_MATCHING
struct VObj_C_1_CAE7 { char pad[12]; virtual void f0(); virtual void f1(unsigned int); };
struct VObj_C_1_663C { char pad[12]; virtual void f0(); virtual void f1(); };
extern "C" void *__ct__10GImageInfoFP6GImage(void *, void *);
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" void *__ct__6GImageFQ210GImageBase11ImageFormatUlUl(void *, int, unsigned long, unsigned long);
extern "C" int __vt__16GFxMovieBindTask[];
extern "C" int __vt__7GFxTask[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804DF640, size 0x9C, line 45
void GFxExporterInfoImpl::SetData(unsigned short a0, GFxFileConstants::FileFormatType a1, const char *pname, const char *a3, unsigned int flags) {
    this->SI.Version = a0;
    this->SI.Format = a1;
    const char *v1;
    if (a3) {
        v1 = a3;
    } else {
        v1 = "";
    }
    this->Prefix.operator=(v1);
    const char *v2;
    if (pname) {
        v2 = pname;
    } else {
        v2 = "";
    }
    this->SWFName.operator=(v2);
    this->SI.pSWFName = this->SWFName.pData->Data;
    this->SI.pPrefix = this->Prefix.pData->Data;
    this->SI.ExportFlags = flags;
}

// 0x804DF6E0, size 0x36C, TODO: __ct__13GFxLoaderImplFP14GFxResourceLib
// 0x804E0360, size 0xB4, line 149
GFxLoaderImpl::~GFxLoaderImpl() {
}

// 0x804E0420, size 0x180, TODO: CreateMovie__13GFxLoaderImplFPCcUi
// 0x804E05A0, size 0x13D0, TODO: CreateMovie_LoadState__13GFxLoaderImplFP13GFxLoadStatesRCQ213GFxURLBuilder12LocationInfoUi
// 0x804E1A30, size 0x40, line 406
void GFxMovieBindTask::Execute() {
    do {
    } while (this->pBindProcess.pObject->BindNextFrame() == 1);
    this->pBindProcess.pObject->FinishBinding();
}

// 0x804E1A70, size 0x200, TODO: Execute__21GFxMovieImageLoadTaskFv
// 0x804E1C70, size 0x14, line 304
void GFxMovieDataLoadTask::Execute() {
    this->pDef.pObject->Read(this->pLoadProcess.pObject, this->pBindProcess.pObject);
}

// 0x804E1C90, size 0x3A8, TODO: CreateMovieDefImpl__13GFxLoaderImplFP13GFxLoadStatesP15GFxMovieDataDefUiPP19GFxMovieBindProcess
#ifdef NON_MATCHING
// 0x804E2040, size 0x1D8, line 774. Compiles, but does not match the original code.
GFxMovieDefImpl *GFxLoaderImpl::CreateMovie_LoadState(GFxLoadStates *pls, GFxMovieDataDef *pmd, unsigned int loadConstants) {
    if (pmd) {
        pls->pBindStates.pObject->SetDataDef(pmd);
    }
    GFxResourceLib::BindHandle bh;
    bh.State = (ResolveState)0;
    bh.pResource = 0;
    GFxMovieDefImpl *pm;
    {
        GPtr<GFxMovieBindProcess> pbp;
        pbp.pObject = 0;
        pm = GFxLoaderImpl::CreateMovieDefImpl(pls, pmd, loadConstants, (GFxMovieBindProcess **)&pbp);
        if (pbp.pObject) {
            void *t1 = GASValue::operator new(28);
            loadConstants = (unsigned int)t1;
            if (t1) {
                GRefCountBaseImpl::InitNewRefCountMem((GRefCountBaseImpl *)(GFxMovieDefImpl *)t1);
            }
            if (t1) {
                GFxMovieBindProcess *t2 = pbp.pObject;
                __ct__17GRefCountBaseImplFv((void *)loadConstants);
                *(int *)((char *)loadConstants + 0xc) = (int)__vt__7GFxTask;
                *(int *)((char *)loadConstants + 0x10) = 0x10003;
                *(int *)((char *)loadConstants + 0x14) = 0;
                ((GRefCountBaseImpl *)loadConstants)->SetRefCountMode(1);
                *(int *)((char *)loadConstants + 0xc) = (int)__vt__16GFxMovieBindTask;
                if (t2) {
                    t2->AddRef();
                }
                *(GFxMovieBindProcess **)((char *)loadConstants + 0x18) = t2;
            }
            if (pls->pTaskManager.pObject) {
                ((VObj_C_1_CAE7 *)pls->pTaskManager.pObject)->f1(loadConstants);
            } else {
                ((VObj_C_1_663C *)loadConstants)->f1();
            }
            if ((int)loadConstants) {
                ((void (*)(unsigned int, int))*(int *)((char *)*(int *)((char *)loadConstants + 0x4) + 0x4))(loadConstants, 0);
            }
        }
    }
    ResolveState t3 = bh.State;
    if (t3 == 1) {
        bh.pResource->Release();
    } else if (t3 >= 2) {
        ((void (*)())bh.pResource->pLib->pRefCountImpl)();
    }
    return pm;
}
#endif

// 0x804E2220, size 0x208, line 810
GFxFileConstants::FileFormatType GFxLoaderImpl::DetectFileFormat(GFile *pfile) {
    if (!pfile) {
        return (GFxFileConstants::FileFormatType)0;
    }
    int pos = pfile->Tell();
    GFxFileConstants::FileFormatType format = (GFxFileConstants::FileFormatType)1;
    unsigned char buffer[4];
    *(int *)buffer = 0;
    if (pfile->Read(buffer, 4) <= 0) {
        return (GFxFileConstants::FileFormatType)1;
    }
    switch (buffer[0]) {
    case 67:
    case 70: {
        if (buffer[1] == 87 && buffer[2] == 83) {
            format = (GFxFileConstants::FileFormatType)2;
        } else if (buffer[1] == 70 && buffer[2] == 88) {
            format = (GFxFileConstants::FileFormatType)3;
        }
        break;
    }
    case 255: {
        if (buffer[1] == 216) {
            format = (GFxFileConstants::FileFormatType)10;
        }
        break;
    }
    case 137: {
        if ((int)buffer[1] == 80 && (int)buffer[2] == 78 && (int)buffer[3] == 71) {
            format = (GFxFileConstants::FileFormatType)11;
        }
        break;
    }
    case 71: {
        if ((int)buffer[1] == 73 && (int)buffer[2] == 70 && (int)buffer[3] == 56) {
            format = (GFxFileConstants::FileFormatType)12;
        }
        if (buffer[1] == 70 && buffer[2] == 88) {
            format = (GFxFileConstants::FileFormatType)3;
        }
        break;
    }
    case 68: {
        if ((int)buffer[1] == 68 && (int)buffer[2] == 83) {
            format = (GFxFileConstants::FileFormatType)14;
        }
        break;
    }
    }
    pfile->Seek(pos, 0);
    if (format == 1) {
        char *t1 = pfile->GetFilePath();
        if (t1) {
            char *t2 = strrchr(t1, 46);
            if (!GFxString::CompareNoCase(t2, ".tga")) {
                format = (GFxFileConstants::FileFormatType)13;
            }
        }
    }
    return format;
}

// 0x804E2430, size 0x598, TODO: Initialize__Q213GFxLoaderImpl14SWFProcessInfoFP5GFileP14GFxLoadProcessb
// 0x804E2A80, size 0x178, TODO: LoadMovieImage__13GFxLoaderImplFPCcP14GFxImageLoaderP6GFxLog
#ifdef NON_MATCHING
// 0x804E2C00, size 0x1EC, line 999. Compiles, but does not match the original code.
GImageInfoBase *GFxLoaderImpl::CreateStaticUserImage() {
    static char pstaticImage[229] = "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaarr#rrrrrrrrrrrrrrrrrrrrrrrrrrrrrrrr##rg##gg##g#ggg###g##ggg#gg#g#g#g#gg#ggggbb#bb#b#b#b#bb#b##bbb#bb#b#b#bb###b##by###y#y#y#yyyy#yyyyyyyyyyyyyyy###yyyyycccccccccccccccccccccccccccccccccccccc";
    void *t1 = GRefCountBaseImpl::operator new(56);
    void *v1 = t1;
    if (t1) {
        v1 = __ct__6GImageFQ210GImageBase11ImageFormatUlUl(t1, 1, 57, 36);
    }
    if (v1) {
        int y = 0;
        int x;
        unsigned long color;
        int iy;
        int ix;
        for (; y < 12; y++) {
            x = 0;
            for (; x < 19; x++) {
                color = 0;
                switch ((signed char)*(unsigned char *)((char *)pstaticImage + y * 19 + x)) {
                case 114: {
                    color = 0x80ff2020;
                    break;
                }
                case 103: {
                    color = 0x8020ff20;
                    break;
                }
                case 98: {
                    color = 0x802020ff;
                    break;
                }
                case 121: {
                    color = 0x80ffff00;
                    break;
                }
                case 97: {
                    color = 0x80ff00ff;
                    break;
                }
                case 99: {
                    color = 0x8000ffff;
                    break;
                }
                }
                iy = 0;
                for (; iy < 3; iy++) {
                    ix = 0;
                    for (; ix < 3; ix++) {
                        ((GImageBase *)((char *)v1 + 0x10))->SetPixelRGBA(ix + x * 3, iy + y * 3, color);
                    }
                }
            }
        }
    }
    void *v2 = GASValue::operator new(36);
    if (v2) {
        GRefCountBaseImpl::InitNewRefCountMem((GRefCountBaseImpl *)v2);
    }
    if (v2) {
        v2 = __ct__10GImageInfoFP6GImage(v2, v1);
    }
    if (v1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(v1, 0);
    }
    return (GImageInfoBase *)v2;
}
#endif

// 0x804E3020, size 0x190, TODO: GetStatesAddRef__18GFxSharedStateImplCFPP8GFxStatePCQ28GFxState9StateTypeUi
// 0x804E31B0, size 0x15C, TODO: GetStateAddRef__18GFxSharedStateImplCFQ28GFxState9StateType
// 0x804E3310, size 0x27C, TODO: SetState__18GFxSharedStateImplFQ28GFxState9StateTypeP8GFxState
// 0x804E3610, size 0x80, TODO: find_index_core<Q218GFxSharedStateImpl8StatePtr>__Q23std222ghash_set<Q218GFxSharedStateImpl8StatePtr,Q218GFxSharedStateImpl14StatePtrHashOp,Q218GFx...
#ifdef NON_MATCHING
// 0x804E37B0, size 0x14, line 309. Compiles, but does not match the original code.
GFxSharedState *GFxLoaderImpl::GetSharedImpl() const {
    if (!this->pSharedState.pObject) {
        return this->pSharedState.pObject;
    }
    return (GFxSharedState *)((char *)this->pSharedState.pObject + 0x10);
}
#endif

// 0x804E37D0, size 0x4, line 107
void GFxTask::Abandon() {
}

// 0x804E38B0, size 0x4, line 310
void GFxMovieDataLoadTask::Abandon() {
}

// 0x804E38C0, size 0x4, line 379
void GFxMovieImageLoadTask::Abandon() {
}

// 0x804E3960, size 0x4, line 414
void GFxMovieBindTask::Abandon() {
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804DFA50, size 0x40
#pragma dont_inline on
void emit_1(GFxLogBase<GFxLog> *p) { p->GFxLogBase<GFxLog>::~GFxLogBase(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804DFA90, size 0x40
#pragma dont_inline on
void emit_2(GFxLogBase<GFxSharedStateImpl> *p) { p->GFxLogBase<GFxSharedStateImpl>::~GFxLogBase(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804DFAD0, size 0x58
#pragma dont_inline on
void emit_3(GRefCountBase<GFxSharedStateImpl> *p) { p->GRefCountBase<GFxSharedStateImpl>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804DFB30, size 0x63C
#pragma dont_inline on
void emit_4(std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp> > *p, const GFxSharedStateImpl::StatePtr &a0, unsigned long a1) { p->add<GFxSharedStateImpl::StatePtr>(a0, a1); }
#pragma dont_inline reset
void flush_4() {}

// 0x804E0170, size 0xB4
#pragma dont_inline on
void emit_5(std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp> > *p) { p->std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp> >::clear(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804E0230, size 0x74
#pragma dont_inline on
void emit_6(GFxSharedStateImpl::StatePtr *p) { p->GFxSharedStateImpl::StatePtr::~StatePtr(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804E02B0, size 0x5C
#pragma dont_inline on
void emit_7(std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp> *p) { p->std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp>::clear(); }
#pragma dont_inline reset
void flush_7() {}

// 0x804E0310, size 0x14
#pragma dont_inline on
void emit_8(const std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp> *p) { p->std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp>::is_empty(); }
#pragma dont_inline reset
void flush_8() {}

// 0x804E0330, size 0x14
#pragma dont_inline on
void emit_9(std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp> > *p, unsigned long a0) { p->std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp> >::E(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x804E0350, size 0xC
#pragma dont_inline on
void emit_10(const GFxSharedStateImpl::StatePtrHashOp *p, const GFxSharedStateImpl::StatePtr &a0) { p->GFxSharedStateImpl::StatePtrHashOp::operator()(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x804E1970, size 0x5C
#pragma dont_inline on
void emit_11(GFxTask *p) { p->GFxTask::~GFxTask(); }
#pragma dont_inline reset
void flush_11() {}

// 0x804E19D0, size 0x58
#pragma dont_inline on
void emit_12(GRefCountBase<GFxTask> *p) { p->GRefCountBase<GFxTask>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_12() {}

// 0x804E29D0, size 0xB0
#pragma dont_inline on
void emit_13(const GFxLogBase<GFxLoadProcess> *p, const char *a0) { p->GFxLogBase<GFxLoadProcess>::LogError(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x804E2DF0, size 0x140
#pragma dont_inline on
void emit_14(GFxMovieImageLoadTask *p) { p->GFxMovieImageLoadTask::~GFxMovieImageLoadTask(); }
#pragma dont_inline reset
void flush_14() {}

// 0x804E2F30, size 0xE0
#pragma dont_inline on
void emit_15(const GFxLogBase<GFxLog> *p, const char *a0) { p->GFxLogBase<GFxLog>::LogScriptWarning(a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x804E3010, size 0x8
#pragma dont_inline on
void emit_16(const GFxLogBase<GFxSharedStateImpl> *p) { p->GFxLogBase<GFxSharedStateImpl>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_16() {}

// 0x804E3590, size 0x80
#pragma dont_inline on
void emit_17(GFxSharedStateImpl::StatePtr *p, const GFxSharedStateImpl::StatePtr &a0) { p->GFxSharedStateImpl::StatePtr::operator=(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x804E3690, size 0x118
#pragma dont_inline on
void emit_18(GFxSharedStateImpl *p) { p->GFxSharedStateImpl::~GFxSharedStateImpl(); }
#pragma dont_inline reset
void flush_18() {}

// 0x804E37E0, size 0xD0
#pragma dont_inline on
void emit_19(GFxMovieDataLoadTask *p) { p->GFxMovieDataLoadTask::~GFxMovieDataLoadTask(); }
#pragma dont_inline reset
void flush_19() {}

// 0x804E38D0, size 0x90
#pragma dont_inline on
void emit_20(GFxMovieBindTask *p) { p->GFxMovieBindTask::~GFxMovieBindTask(); }
#pragma dont_inline reset
void flush_20() {}

// virtual table of GFxMovieBindTask
void emit_vt_21(GFxMovieBindTask *p) { p->GFxMovieBindTask::~GFxMovieBindTask(); }

// virtual table of GFxMovieImageLoadTask
void emit_vt_22(GFxMovieImageLoadTask *p) { p->GFxMovieImageLoadTask::~GFxMovieImageLoadTask(); }

// virtual table of GFxMovieDataLoadTask
void emit_vt_23(GFxMovieDataLoadTask *p) { p->GFxMovieDataLoadTask::~GFxMovieDataLoadTask(); }

// virtual table of GFxTask
void emit_vt_24(GFxTask *p) { p->GFxTask::~GFxTask(); }

// virtual table of GRefCountBase<GFxTask>
void emit_vt_25(GRefCountBase<GFxTask> *p) { p->GRefCountBase<GFxTask>::~GRefCountBase(); }

// virtual table of GFxSharedStateImpl
void emit_vt_26(GFxSharedStateImpl *p) { p->GFxSharedStateImpl::~GFxSharedStateImpl(); }

// virtual table of GFxLogBase<GFxSharedStateImpl>
void emit_vt_27(GFxLogBase<GFxSharedStateImpl> *p) { p->GFxLogBase<GFxSharedStateImpl>::~GFxLogBase(); }

// virtual table of GRefCountBase<GFxSharedStateImpl>
void emit_vt_28(GRefCountBase<GFxSharedStateImpl> *p) { p->GRefCountBase<GFxSharedStateImpl>::~GRefCountBase(); }

// virtual table of GFxLogBase<GFxLog>
void emit_vt_29(GFxLogBase<GFxLog> *p) { p->GFxLogBase<GFxLog>::~GFxLogBase(); }
