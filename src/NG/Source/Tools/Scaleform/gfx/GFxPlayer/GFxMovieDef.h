#ifndef INC_GFXMOVIEDEF_H
#define INC_GFXMOVIEDEF_H

#include "GFxPlayer.h"
#include "GFxCharacter.h"
#include "GFxCharacterDef.h"
#include "GFxResourceHandle.h"
#include "GFxFontResource.h"
#include "GFxFontLib.h"
#include "GFxShape.h"
#include "GFxStringHash.h"
#include "GFxLoaderImpl.h"
#include "GFxAction.h"

struct GFxLoadProcess;
struct GFxLoadStates;
struct GFxMovieBindProcess;
struct GFxMovieDefImpl;
struct GFxSprite;

struct GFxImportVisitor : public GFxState, public GFxMovieDef::ImportVisitor, public GFxFileConstants {
    virtual ~GFxImportVisitor() {}
    virtual void Visit(GFxMovieDef *pparentDef, GFxMovieDef *pimportDef, const char *pimportedMovieFilename) = 0;
};

struct GFxImportData : public GNewOverrideBase {
    struct Symbol;
    struct Symbol {
        GFxString SymbolName;
        int CharacterId;
    };
    GFxString SourceUrl;
    UInt Frame;
    std::garray<GFxImportData::Symbol> Imports;
    GFxImportData(const char *source, UInt frame) : SourceUrl(source), Frame(frame) {}
    void AddSymbol(const char *symbolName, int characterId) {
        Symbol s;
        s.SymbolName = symbolName;
        s.CharacterId = characterId;
        Imports.push_back(s);
    }
};
//? GFxImportData::Symbol::Symbol()  debug 0x30  GFxTagLoaders
//? GFxImportData::Symbol::operator=(const GFxImportData::Symbol &)  debug 0x44  debug GFxTagLoaders
//? GFxImportData::Symbol::~Symbol()  debug 0x58  GFxTagLoaders
//? GFxImportData::~GFxImportData()  debug 0x68  debug GFxMovieDef

struct GFxDataAllocator {
    struct Block {
        Block *pNext;
    };
    UByte *pCurrent;
    UPInt BytesLeft;
    Block *pAllocations;
    void *OverflowAlloc(UPInt);
    void *AllocIndividual(UPInt);
    GFxDataAllocator() {
        pAllocations = 0;
        pCurrent = 0;
        BytesLeft = 0;
    }
    ~GFxDataAllocator() {
        while (pAllocations) {
            Block *pnext = pAllocations->pNext;
            GFREE(pAllocations);
            pAllocations = pnext;
        }
    }
    void *Alloc(UPInt bytes) {
        if (bytes <= BytesLeft) {
            UByte *pmemory = pCurrent;
            pCurrent += bytes;
            BytesLeft -= bytes;
            return pmemory;
        }
        return OverflowAlloc(bytes);
    }
};

struct GFxMovieDataDefBase : public GFxTimelineDef {
    GFxDataAllocator TagMemAllocator;
    GFxPathAllocator *pPathAllocator;
    GFxMovieDataDefBase() {}
};
//? GFxMovieDataDefBase::~GFxMovieDataDefBase()  debug 0x68  GFxMovieDef

struct GFxMovieDataDef : public GFxMovieDataDefBase {
    struct FontDataUse;
    enum MovieLoadState { LS_Unitialized = 0, LS_LoadingFrames = 1, LS_LoadFinished = 2, LS_LoadError = 3 };
    enum MovieDataType { MT_Empty = 0, MT_Flash = 1, MT_Image = 2 };
    struct FontDataUse {
        GFxResourceId Id;
        GPtr<GFxFontData> pFontData;
        UInt ResourceBindIndex;
    };
    GFxString FileURL;
    GFxMovieHeaderData Header;
    UInt FileAttributes;
    UByte *pMetadata;
    UInt MetadataSize;
    GFxResourceKey ResourceKey;
    MovieDataType MovieType;
    MovieLoadState LoadState;
    UInt LoadingFrame;
    UInt TagCount;
    std::ghash_uncached<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp> Resources;
    std::garray<GFxResourceData> ResourceBindData;
    std::garray<UInt> ResourcesInFrame;
    std::garray<UPInt> FrameBytesLoaded;
    UInt ResIndexCounter;
    std::garray<GFxMovieDataDef::FontDataUse> Fonts;
    std::garray<GFxImportData *> ImportData;
    GFxStringHash<GFxResourceHandle> Exports;
    std::ghash<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId>, std::ghash_node<GFxResourceId, GFxString, std::gfixed_size_hash<GFxResourceId> >, std::ghashset_cached_entry<GFxResourceId, std::gfixed_size_hash<GFxResourceId> > > InvExports;
    std::garray<GFxTimelineDef::Frame> Playlist;
    std::garray<GFxTimelineDef::Frame> InitActionList;
    int InitActionsCnt;
    GFxStringHash<UInt> NamedFrames;
    GFxResourceId GradientIdGenerator;
    virtual ~GFxMovieDataDef();
    virtual UInt GetVersion() const { return Header.Version; }
    virtual UInt GetLoadingFrame() const { return LoadingFrame; }
    virtual UInt GetSWFFlags() const { return Header.SWFFlags; }
    virtual UInt GetFrameCount() const { return Header.FrameCount; }
    virtual GFxMovieDataDef *GetMovieDataDef() const { return const_cast<GFxMovieDataDef *>(this); }
    virtual GFxTimelineDef::Frame &GetPlaylist(int) const;
    virtual GFxTimelineDef::Frame *GetInitActions(int) const;
    virtual bool GetLabeledFrame(const char *label, UInt *frameNumber, bool translateNumbers = 1) { return TranslateFrameString(NamedFrames, label, frameNumber, translateNumbers); }
    virtual void SetLoadingPlaylistFrame(const GFxTimelineDef::Frame &);
    virtual void SetLoadingInitActionFrame(const GFxTimelineDef::Frame &);
    virtual void AddFrameName(const char *, GFxLog *);
    virtual GFxResourceKey GetKey() { return ResourceKey; }
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_MovieDataDef); }
    GFxMovieDataDef(const GFxResourceKey &);
    void AddResource(GFxResourceId, GFxResource *);
    GFxMovieDataDef(GFxLoaderImpl::SWFProcessInfo &, const GFxResourceKey &);
    void InitEmptyMovieDef(const char *);
    void InitImageFileMovieDef(const char *, UInt, GFxImageResource *, bool);
    void Read(GFxLoadProcess *, GFxMovieBindProcess *);
    void SetMetadata(UByte *, UInt);
    GFxResourceHandle AddDataResource(GFxResourceId, const GFxResourceData &);
    GFxResourceHandle AddImportResource(GFxResourceId, GFxImportData *);
    GFxResourceHandle AddFontDataResource(GFxResourceId rid, GFxFontData *pfd);
    GFxFontData *GetFontData(GFxResourceId);
    bool GetResourceHandle(GFxResourceHandle *, GFxResourceId) const;
    static bool TranslateFrameString(const GFxStringHash<UInt> &, const char *, UInt *, bool);
    void AddImport(GFxImportData *);
    void ExportResource(const GFxString &, GFxResourceId, GFxResourceHandle);
    static GFxResourceKey CreateMovieFileKey(const char *, long long, GFxFileOpener *, GFxImageCreator *);
    const char *GetFileURL() const { return FileURL.ToCStr(); }
    UInt GetTagCount() const { return TagCount; }
    UInt GetFileAttributes() const { return FileAttributes; }
    GFxPathAllocator *GetPathAllocator() { return pPathAllocator; }
    void SetFileAttributes(UInt a0) { FileAttributes = a0; }
    void AddCharacter(GFxResourceId rid, GFxCharacterDef *pch) {
        pch->SetId(rid);
        AddResource(rid, pch);
    }
    // There are no loading threads on this platform, a frame that is not there can't come later
    bool WaitForLoadingFrame(UInt frame) {
        if (frame < LoadingFrame) return true;
        if (LoadState == LS_LoadError) return false;
        GASSERT(frame < LoadingFrame);
        return false;
    }
    Float GetFrameRate() const { return Header.FPS; }
    GRect<Float> GetFrameRect() const { return TwipsToPixels(Header.FrameRect); }
    const GRect<Float> &GetFrameRectInTwips() const { return Header.FrameRect; }
    Float GetWidth() const { return ceilf(TwipsToPixels(Header.FrameRect.Width())); }
    Float GetHeight() const { return ceilf(TwipsToPixels(Header.FrameRect.Height())); }
    UInt GetFileBytes() const { return Header.FileLength; }
    const GFxExporterInfo *GetExporterInfo() const { return Header.ExporterInfo.GetExporterInfo(); }
    void *AllocTagMemory(UPInt bytes) { return GFxMovieDataDefBase::TagMemAllocator.Alloc(bytes); }
    UInt GetMetadata(char *pbuff, UInt buffSize) const {
        if (!pbuff) return MetadataSize;
        UInt size = (buffSize < MetadataSize) ? buffSize : MetadataSize;
        if (pMetadata) memcpy(pbuff, pMetadata, size);
        return size;
    }
    bool HasInitActions() const { return InitActionsCnt > 0; }
    void IncrementLoadingFrame() { LoadingFrame++; }
    GFxResourceId GetNextGradientId() { return GradientIdGenerator.GenerateNextId(); }
};
//? GFxMovieDataDef::FontDataUse::FontDataUse()  debug 0x38  debug GFxMovieDef
//? GFxMovieDataDef::FontDataUse::operator=(const GFxMovieDataDef::FontDataUse &)  debug 0x5c  debug GFxMovieDef
//? GFxMovieDataDef::FontDataUse::~FontDataUse()  debug 0x5c  debug GFxMovieDef
//? GFxMovieDataDef::GetMovieInfo(GFxMovieInfo *) const  debug 0x8  debug GFxLoaderImpl

struct GFxMovieDefBindStates : public GRefCountBase<GFxMovieDefBindStates> {
    GPtr<GFxMovieDataDef> pDataDef;
    GFxString RelativePath;
    GPtr<GFxFileOpener> pFileOpener;
    GPtr<GFxURLBuilder> pURLBulider;
    GPtr<GFxImageCreator> pImageCreator;
    GPtr<GFxImportVisitor> pImportVisitor;
    GPtr<GFxGradientParams> pGradientParams;
    GPtr<GFxFontPackParams> pFontPackParams;
    GPtr<GFxFontProvider> pFontProvider;
    GPtr<GFxFontLib> pFontLib;
    GPtr<GFxFontMap> pFontMap;
    void SetDataDef(GFxMovieDataDef *);
    const GFxString &GetRelativePath() const { return RelativePath; }
    GFxMovieDataDef *GetDataDef() const { return pDataDef; }
    GFxMovieDefBindStates(GFxSharedState *psharedState) {
        // All of the states with one call
        static const GFxState::StateType stateQuery[] = {GFxState::State_FileOpener,      GFxState::State_URLBuilder,   GFxState::State_ImageCreator, GFxState::State_ImportVisitor, GFxState::State_GradientParams,
                                                         GFxState::State_FontPackParams, GFxState::State_FontProvider, GFxState::State_FontLib,      GFxState::State_FontMap};
        SetRefCountMode(RefCount_ThreadSafe);
        GFxState *pstates[9] = {0, 0, 0, 0, 0, 0, 0, 0, 0};
        psharedState->GetStatesAddRef(pstates, stateQuery, 9);
        pFileOpener = *(GFxFileOpener *)pstates[0];
        pURLBulider = *(GFxURLBuilder *)pstates[1];
        pImageCreator = *(GFxImageCreator *)pstates[2];
        pImportVisitor = *(GFxImportVisitor *)pstates[3];
        pGradientParams = *(GFxGradientParams *)pstates[4];
        pFontPackParams = *(GFxFontPackParams *)pstates[5];
        pFontProvider = *(GFxFontProvider *)pstates[6];
        pFontLib = *(GFxFontLib *)pstates[7];
        pFontMap = *(GFxFontMap *)pstates[8];
    }
    GFxMovieDefBindStates(GFxMovieDefBindStates *pother) {
        SetRefCountMode(RefCount_ThreadSafe);
        pFileOpener = pother->pFileOpener;
        pURLBulider = pother->pURLBulider;
        pImageCreator = pother->pImageCreator;
        pImportVisitor = pother->pImportVisitor;
        pFontPackParams = pother->pFontPackParams;
        pGradientParams = pother->pGradientParams;
        pFontProvider = pother->pFontProvider;
        pFontLib = pother->pFontLib;
        pFontMap = pother->pFontMap;
    }
    UPInt GetHashCode() const;
    bool operator==(GFxMovieDefBindStates &other) const;
};
//? GFxMovieDefBindStates::GetHashCode() const  debug 0x144  debug GFxMovieDef
//? GFxMovieDefBindStates::operator==(GFxMovieDefBindStates &) const  debug 0x110  debug GFxMovieDef
//? GFxMovieDefBindStates::~GFxMovieDefBindStates()  debug 0xe0  GFxLoadProcess

struct GFxMovieBindProcess : public GRefCountBase<GFxMovieBindProcess> {
    enum BindState { Bind_NotStarted = 0, Bind_InProgress = 1, Bind_Finished = 2, Bind_Error = 3 };
    typedef BindState BindStateType;
    UInt BindIndex;
    UInt ImportIndex;
    UInt FontUseIndex;
    GFxResourceId GlyphTextureIdGen;
    bool Stripped;
    GFxMovieDataDef *pDataDef;
    GFxLoadStates *pLoadStates;
    GPtr<GFxMovieDefImpl> pDefImpl;
    BindState State;
    BindState BindNextFrame();
    GFxMovieBindProcess(GFxLoadStates *, GFxMovieDefImpl *);
    void FinishBinding();
};
//? GFxMovieBindProcess::~GFxMovieBindProcess()  debug 0x68  GFxMovieDef

struct GFxMovieDefImpl : public GFxMovieDef {
    GPtr<GFxSharedStateImpl> pSharedState;
    GPtr<GFxLoaderImpl> pLoaderImpl;
    GPtr<GFxMovieDefBindStates> pBindStates;
    mutable GFxResourceBinding ResourceBinding;
    std::garray<GPtr<GFxMovieDefImpl> > ImportSourceMovies;
    std::garray<GPtr<GFxMovieDefImpl> > ResourceImports;
    volatile UInt BindingFrame;
    volatile UPInt BytesLoaded;
    UInt LoadFlags;
    virtual ~GFxMovieDefImpl();
    virtual GFxResource *GetResource(const char *) const;
    GFxMovieDataDef *GetDataDef() const { return pBindStates->GetDataDef(); }
    virtual UInt GetFrameCount() const { return GetDataDef()->GetFrameCount(); }
    virtual Float GetFrameRate() const { return GetDataDef()->GetFrameRate(); }
    virtual GRect<Float> GetFrameRect() const { return GetDataDef()->GetFrameRect(); }
    virtual Float GetWidth() const { return GetDataDef()->GetWidth(); }
    virtual Float GetHeight() const { return GetDataDef()->GetHeight(); }
    virtual UInt GetVersion() const { return GetDataDef()->GetVersion(); }
    virtual UInt GetLoadingFrame() const { return BindingFrame; }
    virtual UInt GetSWFFlags() const { return GetDataDef()->GetSWFFlags(); }
    virtual const char *GetFileURL() const { return GetDataDef()->GetFileURL(); }
    virtual const GFxExporterInfo *GetExporterInfo() const { return GetDataDef()->GetExporterInfo(); }
    virtual GFxSharedState *GetSharedImpl() const { return pSharedState.GetPtr(); }
    virtual GFxMovieView *CreateInstance(bool);
    virtual void VisitImportedMovies(GFxMovieDef::ImportVisitor *);
    virtual void VisitResources(GFxMovieDef::ResourceVisitor *, UInt);
    virtual UInt GetMetadata(char *pbuff, UInt buffSize) const { return GetDataDef()->GetMetadata(pbuff, buffSize); }
    virtual UInt GetFileAttributes() const { return GetDataDef()->GetFileAttributes(); }
    void LogError(const char *pfmt, ...) {
        va_list argList;
        va_start(argList, pfmt);
        GFxLog *plog = GetLog();
        if (plog) plog->LogMessageVarg(GFxLogConstants::Log_Error, pfmt, argList);
        va_end(argList);
    }
    virtual GFxFontResource *GetFontResource(const char *, UInt);
    GFxMovieDefImpl(GFxMovieDefBindStates *, GFxLoaderImpl *, UInt, GFxSharedStateImpl *, bool);
    bool ResolveImportThroughFontLib(UInt);
    void ResolveImport(UInt, GFxMovieDefImpl *, GFxLoadStates *, bool);
    bool GetExportedResource(GFxResourceBindData *, const GFxString &);
    virtual GFxResourceKey GetKey() { return CreateMovieKey(pBindStates); }
    bool SetResourceBindData(GFxResourceId, GFxResourceBindData &, const char *);
    static GFxResourceKey CreateMovieKey(GFxMovieDefBindStates *pbindStates);
    GFxString *GetNameOfExportedResource(GFxResourceId) const;
    GFxCharacterCreateInfo GetCharacterCreateInfo(GFxResourceId);
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_MovieDef); }
    UInt GetLoadFlags() const { return LoadFlags; }
    UPInt GetBytesLoaded() const { return BytesLoaded; }
    void PrecomputeCachedData();
    GFxResourceWeakLib *GetWeakLib() const { return pLoaderImpl->GetWeakLib(); }
    GRect<Float> GetFrameRectInTwips() const { return GetDataDef()->GetFrameRectInTwips(); }
    UInt GetFileBytes() const { return GetDataDef()->GetFileBytes(); }
};

struct GASExecuteTag {
    struct DepthResId;
    struct DepthResId {
        int Depth;
        GFxResourceId Id;
        DepthResId(GFxResourceId rid, int depth) : Depth(depth), Id(rid) {}
        bool operator==(const DepthResId &other) const { return Id == other.Id && Depth == other.Depth; }
    };
    virtual ~GASExecuteTag() {}
    virtual void Execute(GFxSprite *m) {}
    virtual void ExecuteWithPriority(GFxSprite *m, GFxActionPriority::Priority prio) { Execute(m); }
    virtual void ExecuteState(GFxSprite *m) {}
    virtual void ExecuteStateReverse(GFxSprite *m, int frame) { ExecuteState(m); }
    virtual bool IsRemoveTag() const { return false; }
    virtual bool IsActionTag() const { return false; }
    virtual bool IsInitImportActionsTag() const { return false; }
    virtual DepthResId GetPlaceObject2_DepthId() const { return DepthResId(GFxResourceId(), -1); }
    GASExecuteTag() {}
};
//? GASExecuteTag::DepthResId::operator==(const GASExecuteTag::DepthResId &) const  debug 0x6c  debug GFxSprite

struct GFxSwfEvent : public GNewOverrideBase {
    GFxEventId Event;
    GPtr<GASActionBufferData> pActionOpData;
    void Read(GFxStream *, UPInt);
    void AttachTo(GFxASCharacter *) const;
    GFxSwfEvent() {}
};
//? GFxSwfEvent::~GFxSwfEvent()  debug 0x5c  debug GFxPlayerImpl

struct GFxPlaceObject2 : public GASExecuteTag {
    enum PlaceActionType { Place_Add = 0, Place_Move = 1, Place_Replace = 2 };
    GFxTagType TagType;
    char *Name;
    GFxCharPosInfo Pos;
    PlaceActionType PlaceType;
    std::garray<GFxSwfEvent *> EventHandlers;
    virtual ~GFxPlaceObject2();
    virtual void Execute(GFxSprite *m) { ExecuteWithPos(Pos, m, GFC_MAX_UINT); }
    virtual void ExecuteState(GFxSprite *a) { Execute(a); }
    virtual void ExecuteStateReverse(GFxSprite *, int);
    virtual GASExecuteTag::DepthResId GetPlaceObject2_DepthId() const;
    GFxPlaceObject2();
    void Read(GFxLoadProcess *, GFxTagType);
    void Read(GFxStream *, GFxTagType, UInt);
    void InitializeToAdd(const GFxCharPosInfo &);
    void ExecuteWithPos(const GFxCharPosInfo &, GFxSprite *, UInt);
};

struct GFxRemoveObject2 : public GASExecuteTag {
    int Depth;
    GFxResourceId Id;
    virtual void Execute(GFxSprite *);
    virtual void ExecuteState(GFxSprite *a) { Execute(a); }
    virtual void ExecuteStateReverse(GFxSprite *, int);
    virtual bool IsRemoveTag() const { return true; }
    void Read(GFxLoadProcess *, GFxTagType);
    GFxRemoveObject2() { Depth = -1; }
    int GetDepth() const { return Depth; }
};
//? GFxRemoveObject2::~GFxRemoveObject2()  debug 0x58  GFxPlayerImpl

struct GFxSetBackgroundColor : public GASExecuteTag {
    GColor Color;
    virtual void Execute(GFxSprite *);
    virtual void ExecuteState(GFxSprite *a) { Execute(a); }
    void Read(GFxLoadProcess *);
    GFxSetBackgroundColor() {}
};
//? GFxSetBackgroundColor::~GFxSetBackgroundColor()  debug 0x58  GFxPlayerImpl

struct GFxInitImportActions : public GASExecuteTag {
    UInt ImportIndex;
    virtual void Execute(GFxSprite *);
    virtual bool IsInitImportActionsTag() const { return true; }
    void ExecuteInContext(GFxSprite *, GFxMovieDefImpl *, bool);
    void SetImportIndex(UInt a0) { ImportIndex = a0; }
    GFxInitImportActions() : ImportIndex(0) {}
};
//? GFxInitImportActions::~GFxInitImportActions()  debug 0x58  GFxMovieDef

#endif
