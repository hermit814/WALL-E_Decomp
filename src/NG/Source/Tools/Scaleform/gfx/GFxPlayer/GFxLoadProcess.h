#ifndef INC_GFXLOADPROCESS_H
#define INC_GFXLOADPROCESS_H

#include "GRefCount.h"
#include "GFxStream.h"
#include "GFxLoader.h"
#include "GFxLoaderImpl.h"
#include "GFxTags.h"
#include "GFxAction.h"
#include "GFxMovieDef.h"
#include "GJPEGUtil.h"
#include "GFxFontCacheManager.h"
#include "GFxTaskManager.h"

struct GFxLoadProcess;

struct GFxLoadStates : public GRefCountBase<GFxLoadStates> {
    GPtr<GFxMovieDefBindStates> pBindStates;
    GPtr<GFxLog> pLog;
    GPtr<GFxParseControl> pParseControl;
    GPtr<GFxProgressHandler> pProgressHandler;
    GPtr<GFxTaskManager> pTaskManager;
    GPtr<GFxFontCacheManager> pFontCacheManager;
    GPtr<GFxRenderConfig> pRenderConfig;
    GPtr<GFxResourceWeakLib> pWeakResourceLib;
    GPtr<GFxLoaderImpl> pLoaderImpl;
    std::garray<GPtr<GFxMovieDefImpl> > SubstituteFontMovieDefs;
    GFxLoadStates(GFxLoaderImpl *, GFxSharedState *, GFxMovieDefBindStates *);
    GFxImageCreator *GetLoadTimeImageCreator(UInt) const;
    GFile *OpenFile(const char *);
    void BuildURL(GFxString *, const GFxURLBuilder::LocationInfo &) const;
    GFxLoadStates *CloneForImport() const;
    GFxMovieDefBindStates *GetBindStates() const { return pBindStates.GetPtr(); }
    GFxMovieDataDef *GetDataDef() const { return pBindStates->GetDataDef(); }
    const GFxString &GetRelativePath() const { return pBindStates->GetRelativePath(); }
    GFxLog *GetLog() const { return pLog; }
    GFxRenderConfig *GetRenderConfig() const { return pRenderConfig; }
    GFxTaskManager *GetTaskManager() const { return pTaskManager; }
    GFxFontCacheManager *GetFontCacheManager() const { return pFontCacheManager; }
    GFxFileOpener *GetFileOpener() const { return pBindStates->pFileOpener; }
    GFxFontPackParams *GetFontPackParams() const { return pBindStates->pFontPackParams; }
    GFxLoadStates() { SetRefCountMode(RefCount_ThreadSafe); }
    GFxResourceWeakLib *GetLib() const { return pWeakResourceLib.GetPtr(); }
    void SetDataDef(GFxMovieDataDef *pdef) { pBindStates->SetDataDef(pdef); }
};
//? GFxLoadStates::~GFxLoadStates()  debug 0xd4  GFxLoadProcess

struct GFxLoadProcess : public GRefCountBase<GFxLoadProcess>, public GFxLogBase<GFxLoadProcess> {
    enum LoadStateType { LS_LoadingRoot = 0, LS_LoadingSprite = 1, LS_LoadState_Count = 2 };
    GPtr<GFxLoadStates> pStates;
    UInt ParseFlags;
    GFxLoaderImpl::SWFProcessInfo ProcessInfo;
    GFxMovieDataDef *pDataDef;
    GJPEGInput *pJpegIn;
    UInt LoadFlags;
    LoadStateType LoadState;
    GFxTimelineDef *pTimelineDef;
    std::garray<GASExecuteTag *> FrameTags[2];
    std::garray<GASExecuteTag *> InitActionTags;
    virtual ~GFxLoadProcess();
    virtual bool IsVerboseActionErrors() const;
    GFxLoadProcess(GFxLoadStates *, UInt);
    void ReadRgbaTag(GColor *, GFxTagType);
    GFxTimelineDef::Frame TagArrayToFrame(std::garray<GASExecuteTag *> &);
    void AddImageResource(GFxResourceId, GImage *);
    GFxResourceHandle AddDataResource(GFxResourceId rid, const GFxResourceData &resData);
    GFxResourceHandle AddFontDataResource(GFxResourceId rid, GFxFontData *pfd) {
        GASSERT(LoadState == LS_LoadingRoot);
        return pDataDef->AddFontDataResource(rid, pfd);
    }
    GFxLog *GetLog() const { return pStates->pLog; }
    bool IsVerboseParse() const { return ParseFlags & 1; }
    bool IsVerboseParseAction() const { return (ParseFlags & 2) != 0; }
    GFxMovieDataDef *GetDataDef() const { return pDataDef; }
    GFxLoaderImpl::SWFProcessInfo &GetProcessInfo() { return ProcessInfo; }
    GFxStream *GetStream() { return &ProcessInfo.Stream; }
    UByte ReadU8() { return GetStream()->ReadU8(); }
    UInt16 ReadU16() { return GetStream()->ReadU16(); }
    short ReadS16() { return GetStream()->ReadS16(); }
    UPInt ReadU32() { return GetStream()->ReadU32(); }
    void AlignStream() { GetStream()->Align(); }
    int Tell() { return GetStream()->Tell(); }
    int GetTagEndPosition() { return GetStream()->GetTagEndPosition(); }
    GFile *GetUnderlyingFile() { return GetStream()->GetUnderlyingFile(); }
    void SetPosition(int pos) { GetStream()->SetPosition(pos); }
    GFxLoadStates *GetLoadStates() const { return pStates; }
    GFxMovieDefBindStates *GetBindStates() const { return pStates->GetBindStates(); }
    GFxPathAllocator *GetPathAllocator() const { return GetDataDef()->GetPathAllocator(); }
    UInt GetVersion() const { return pDataDef->GetVersion(); }
    bool Initialize(GFile *pin, bool readingMsg = true) { return ProcessInfo.Initialize(pin, this, readingMsg); }
    bool IsLoadingImageData() const { return true; }
    bool IsLoadingFontShapes() const { return true; }
    void ReportProgress(const GFxString &url, const GFxTagInfo &tagInfo, UInt bytesLoaded, UInt fileBytes) {
        if (pStates->pProgressHandler) pStates->pProgressHandler->ProgressUpdate(url, tagInfo, bytesLoaded, fileBytes);
    }
    bool FrameTagsAvailable() const { return (FrameTags[LoadState].size() > 0) || ((LoadState == LS_LoadingRoot) && (InitActionTags.size() > 0)); }
    // The tags belong to the frame that is loaded
    void CommitFrameTags() {
        pTimelineDef->SetLoadingPlaylistFrame(TagArrayToFrame(FrameTags[LoadState]));
        if (LoadState == LS_LoadingRoot) pTimelineDef->SetLoadingInitActionFrame(TagArrayToFrame(InitActionTags));
    }
    // Memory of the tags is freed together with the movie
    template<class T> T *AllocTag() { return std::gconstruct<T>(pDataDef->AllocTagMemory(sizeof(T))); }
    void AddExecuteTag(GASExecuteTag *ptag) { FrameTags[LoadState].push_back(ptag); }
    void AddInitAction(GFxResourceId spriteId, GASExecuteTag *ptag) { InitActionTags.push_back(ptag); }
    void AddFrameName(const char *name, GFxLog *plog) { pTimelineDef->AddFrameName(name, plog); }
    void AddCharacter(GFxResourceId rid, GFxCharacterDef *pdef) {
        GASSERT(pdef);
        pDataDef->AddCharacter(rid, pdef);
    }
    void SetJpegLoader(GJPEGInput *pin) {
        GASSERT(pJpegIn == 0);
        pJpegIn = pin;
    }
    GJPEGInput *GetJpegLoader() const { return pJpegIn; }
    void SetDataDef(GFxMovieDataDef *pdef) {
        GASSERT(pDataDef == 0);
        pStates->SetDataDef(pdef);
        pDataDef = pdef;
        pTimelineDef = pdef;
    }
    void AddResource(GFxResourceId rid, GFxResource *pres) {
        GASSERT(LoadState == LS_LoadingRoot);
        if (LoadState == LS_LoadingRoot) pDataDef->AddResource(rid, pres);
    }
    const GFxExporterInfo *GetExporterInfo() const { return GetDataDef()->GetExporterInfo(); }
    GFxResourceId GetNextGradientId() { return pDataDef->GetNextGradientId(); }
    bool GetResourceHandle(GFxResourceHandle *phandle, GFxResourceId rid) const { return pDataDef->GetResourceHandle(phandle, rid); }
    // While the tags of a sprite are loaded
    void EnterSpriteDef(GFxTimelineDef *pdef) {
        GASSERT(LoadState == LS_LoadingRoot);
        GASSERT(pdef);
        LoadState = LS_LoadingSprite;
        pTimelineDef = pdef;
    }
    void LeaveSpriteDef() {
        GASSERT(LoadState != LS_LoadingRoot);
        LoadState = LS_LoadingRoot;
        pTimelineDef = pDataDef;
    }
};
//? GFxLoadProcess::AddDataResource(GFxResourceId, const GFxResourceData &)  debug 0x74  GFxLoadProcess
//? GFxLoadProcess::AllocTag<11GASDoAction>()  debug 0x28  debug GFxAction
//? GFxLoadProcess::AllocTag<15GASDoInitAction>()  debug 0x28  debug GFxAction
//? GFxLoadProcess::AllocTag<15GFxPlaceObject2>()  debug 0x28  debug GFxTagLoaders
//? GFxLoadProcess::AllocTag<16GFxRemoveObject2>()  debug 0x28  debug GFxTagLoaders
//? GFxLoadProcess::AllocTag<20GFxInitImportActions>()  debug 0x28  debug GFxTagLoaders
//? GFxLoadProcess::AllocTag<21GFxSetBackgroundColor>()  debug 0x28  debug GFxTagLoaders
//? GFxLoadProcess::AllocTagMemory(UPInt)  debug 0x34  debug GFxAction

struct GFxImageFileResourceCreator : public GFxResourceData::DataInterface {
    virtual bool CreateResource(void *, GFxResourceBindData *, GFxLoadStates *) const;
    static GFxResourceData CreateImageFileResourceData(GFxImageFileInfo *prfi);
    GFxImageFileResourceCreator() {}
};
//? GFxImageFileResourceCreator::~GFxImageFileResourceCreator()  debug 0x58  GFxLoadProcess

struct GFxImageResourceCreator : public GFxResourceData::DataInterface {
    virtual bool CreateResource(void *, GFxResourceBindData *, GFxLoadStates *) const;
    static GFxResourceData CreateImageResourceData(GImage *pimage);
    GFxImageResourceCreator() {}
};
//? GFxImageResourceCreator::~GFxImageResourceCreator()  debug 0x58  GFxLoadProcess

#endif
