#ifndef INC_GFXLOADERIMPL_H
#define INC_GFXLOADERIMPL_H

#include "GFxLoader.h"
#include "GFxLog.h"
#include "GFxStream.h"
#include "GFxTagLoaders.h"
#include "GFxResource.h"
#include "GFxImageResource.h"
#include "GFxRenderConfig.h"
#include "GTLTypes.h"

struct GFxLoadStates;
struct GFxLoaderImpl;
struct GFxMovieBindProcess;
struct GFxMovieDataDef;
struct GFxMovieDefImpl;

struct GFxExporterInfoImpl {
    GFxExporterInfo SI;
    GFxString Prefix;
    GFxString SWFName;
    void SetData(UInt16 version, GFxFileConstants::FileFormatType format, const char *pname, const char *pprefix, UInt flags);
    GFxExporterInfoImpl() {
        SI.Format = GFxFileConstants::File_Unopened;
        SI.pPrefix = SI.pSWFName = 0;
        SI.ExportFlags = 0;
        SI.Version = 0;
    }
    GFxExporterInfoImpl &operator=(const GFxExporterInfoImpl &src) {
        SetData(src.SI.Version, src.SI.Format, src.SI.pSWFName, src.SI.pPrefix, src.SI.ExportFlags);
        return *this;
    }
    void ReadExporterInfoTag(GFxStream *pstream, GFxTagType tagType);
    const GFxExporterInfo *GetExporterInfo() const { return SI.Format == 0 ? 0 : &SI; }
};
//? GFxExporterInfoImpl::ReadExporterInfoTag(GFxStream *, GFxTagType)  debug 0x114  debug GFxLoaderImpl
//? GFxExporterInfoImpl::~GFxExporterInfoImpl()  debug 0x68  debug GFxLoadProcess

struct GFxMovieHeaderData {
    UPInt FileLength;
    int Version;
    GRect<Float> FrameRect;
    Float FPS;
    UInt FrameCount;
    UInt SWFFlags;
    GFxExporterInfoImpl ExporterInfo;
    GFxMovieHeaderData() {}
    void GetMovieInfo(GFxMovieInfo *pinfo) const {
        pinfo->Version = Version;
        pinfo->Flags = SWFFlags;
        pinfo->Width = (SInt)TwipsToPixels(FrameRect.Width() + 0.5f);
        pinfo->Height = (SInt)TwipsToPixels(FrameRect.Height() + 0.5f);
        pinfo->FPS = FPS;
        pinfo->FrameCount = FrameCount;
        const GFxExporterInfo *pexpInfo = ExporterInfo.GetExporterInfo();
        if (pexpInfo) {
            pinfo->ExporterFlags = pexpInfo->ExportFlags;
            pinfo->ExporterVersion = pexpInfo->Version;
        } else {
            pinfo->ExporterFlags = 0;
            pinfo->ExporterVersion = 0;
        }
    }
};
//? GFxMovieHeaderData::operator=(const GFxMovieHeaderData &)  debug 0x78  debug GFxMovieDef
//? GFxMovieHeaderData::~GFxMovieHeaderData()  debug 0x5c  debug GFxLoadProcess

struct GFxSharedStateImpl : public GRefCountBase<GFxSharedStateImpl>, public GFxSharedState, public GFxLogBase<GFxSharedStateImpl> {
    struct StatePtr;
    struct StatePtrHashOp;
    struct StatePtr {
        GPtr<GFxState> pState;
        StatePtr(GFxState *p) : pState(p) {}
        StatePtr(const StatePtr &src) : pState(src.pState) {}
        StatePtr &operator=(const StatePtr &src) { pState = src.pState; return *this; }
        bool operator==(const StatePtr &other) const { return pState->GetStateType() == other.pState->GetStateType(); }
        bool operator==(GFxState::StateType state) const { return pState->GetStateType() == state; }
    };
    struct StatePtrHashOp {
        UPInt operator()(const StatePtr &data) const {
            GASSERT(data.pState.GetPtr() != 0);
            return (UPInt)data.pState->GetStateType();
        }
        UPInt operator()(GFxState::StateType state) const { return (UPInt)state; }
    };
    GPtr<GFxSharedStateImpl> pDelegate;
    std::ghash_set<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp, GFxSharedStateImpl::StatePtrHashOp, std::ghashset_cached_entry<GFxSharedStateImpl::StatePtr, GFxSharedStateImpl::StatePtrHashOp> > States;
    mutable GLock StateLock;
    virtual ~GFxSharedStateImpl() {}
    virtual void SetState(GFxState::StateType state, GFxState *pstate) {
        GLock::Locker lock(&StateLock);
        if (pstate) States.set(StatePtr(pstate));
        else States.remove_alt(state);
    }
    virtual GFxState *GetStateAddRef(GFxState::StateType state) const {
        {
            GLock::Locker lock(&StateLock);
            const StatePtr *pstate = States.get_alt(state);
            if (pstate) {
                pstate->pState->AddRef();
                return pstate->pState;
            }
        }
        return pDelegate ? pDelegate->GetStateAddRef(state) : 0;
    }
    virtual void GetStatesAddRef(GFxState **pstateList, const GFxState::StateType *pstates, UInt count) const {
        bool notFound = false;
        {
            GLock::Locker lock(&StateLock);
            for (UInt i = 0; i < count; i++) {
                if (pstateList[i] == 0) {
                    const StatePtr *pstate = States.get_alt(pstates[i]);
                    if (pstate) {
                        pstate->pState->AddRef();
                        pstateList[i] = pstate->pState;
                    } else {
                        notFound = true;
                    }
                }
            }
        }
        if (notFound && pDelegate) pDelegate->GetStatesAddRef(pstateList, pstates, count);
    }
    void SetDelegate(GFxSharedStateImpl *a0) { pDelegate = a0; }
    GFxSharedStateImpl(GFxSharedStateImpl *pdelegate) { pDelegate = pdelegate; }
    bool IsVerboseAction() const { return false; }
    GFxSharedStateImpl *GetDelegate() const { return pDelegate; }
    // Takes the states of another object
    void CopyStatesFrom(const GFxSharedStateImpl *psource) {
        GLock::Locker lock(&psource->StateLock);
        States = psource->States;
    }
};
//? GFxSharedStateImpl::StatePtr::StatePtr(const GFxSharedStateImpl::StatePtr &)  debug 0x30  debug GFxLoaderImpl
//? GFxSharedStateImpl::StatePtr::operator=(const GFxSharedStateImpl::StatePtr &)  debug 0x30  GFxLoaderImpl
//? GFxSharedStateImpl::StatePtr::operator==(GFxState::StateType) const  debug 0x3c  debug GFxLoaderImpl
//? GFxSharedStateImpl::StatePtr::operator==(const GFxSharedStateImpl::StatePtr &) const  debug 0x58  debug GFxLoaderImpl
//? GFxSharedStateImpl::StatePtr::~StatePtr()  debug 0x58  GFxLoaderImpl
//? GFxSharedStateImpl::StatePtrHashOp::operator()(GFxState::StateType) const  debug 0x8  debug GFxLoaderImpl
//? GFxSharedStateImpl::StatePtrHashOp::operator()(const GFxSharedStateImpl::StatePtr &) const  debug 0x4c  GFxLoaderImpl

struct GFxLoaderImpl : public GRefCountBase<GFxLoaderImpl>, public GFxSharedState, public GFxLogBase<GFxLoaderImpl> {
    struct SWFProcessInfo;
    struct SWFProcessInfo {
        GFxStream Stream;
        UPInt FileStartPos;
        UPInt FileEndPos;
        GFxMovieHeaderData Header;
        bool Initialize(GFile *, GFxLoadProcess *, bool);
        SWFProcessInfo() : Stream(0, 0, 0) {}
    };
    typedef void (*LoaderFunction)(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
    GPtr<GFxSharedStateImpl> pSharedState;
    GPtr<GFxResourceWeakLib> pWeakResourceLib;
    virtual ~GFxLoaderImpl();
    virtual GFxSharedState *GetSharedImpl() const { return pSharedState; }
    GFxLoaderImpl(GFxResourceLib *);
    GFxMovieDef *CreateMovie(const char *, UInt);
    static GFxMovieDefImpl *CreateMovie_LoadState(GFxLoadStates *, const GFxURLBuilder::LocationInfo &, UInt);
    static GFxFileConstants::FileFormatType DetectFileFormat(GFile *);
    static GFxMovieDefImpl *CreateMovieDefImpl(GFxLoadStates *, GFxMovieDataDef *, UInt, GFxMovieBindProcess **);
    static GFxMovieDefImpl *CreateMovie_LoadState(GFxLoadStates *, GFxMovieDataDef *, UInt);
    static GFxImageResource *LoadMovieImage(const char *, GFxImageLoader *, GFxLog *);
    static GImageInfoBase *CreateStaticUserImage();
    bool CheckTagLoader(UInt tagType) const {
        LoaderFunction plf;
        return GetTagLoader(tagType, &plf);
    }
    static bool GetTagLoader(UInt tagType, LoaderFunction *plf) {
        if (tagType < GFx_SWF_TagLoaderTableSize) *plf = GFx_SWF_TagLoaderTable[tagType];
        else if (tagType >= GFx_GFX_TagLoaderTableMin && tagType < GFx_GFX_TagLoaderTableMin + GFx_GFX_TagLoaderTableSize) *plf = GFx_GFX_TagLoaderTable[tagType - GFx_GFX_TagLoaderTableMin];
        else *plf = 0;
        return *plf != 0;
    }
    GFxResourceWeakLib *GetWeakLib() const { return pWeakResourceLib; }
    bool GetMovieInfo(const char *pfilename, GFxMovieInfo *pinfo, bool getTagCount, UInt loadConstants);
    GFxLoaderImpl(GFxLoaderImpl *psource);
};
//? GFxLoaderImpl::GetMovieInfo(const char *, GFxMovieInfo *, bool, UInt)  debug 0x428  debug GFxLoaderImpl
//? GFxLoaderImpl::SWFProcessInfo::~SWFProcessInfo()  debug 0x68  debug GFxLoadProcess

#endif
