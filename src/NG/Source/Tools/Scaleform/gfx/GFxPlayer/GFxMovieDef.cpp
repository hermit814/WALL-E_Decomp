// Definition of a movie: data that is loaded from the file and the part that belongs to the loader states (bound resources and imports)
#include "GFxMovieDef.h"
#include "GFxFontLib.h"
#include "GFxFontGlyphPacker.h"
#include "GFxLoadProcess.h"
#include "GFxPlayerImpl.h"
#include "GFxSprite.h"
#include "GFxText.h"
#include "GFxTagLoaders.h"
#include "GStd.h"

// ***** GFxDataAllocator

// Blocks of this size are divided between the tags
enum { DataAllocatorBlockSize = 8192 - 8 };

void *GFxDataAllocator::OverflowAlloc(UPInt bytes) {
    if (bytes > (8192 - 8 - sizeof(Block)) / 2) {
        // Large objects have a block of their own
        return AllocIndividual(bytes);
    }

    if (bytes > BytesLeft) {
        Block *pblock = (Block *)GALLOC(DataAllocatorBlockSize);
        if (!pblock) return 0;

        pblock->pNext = pAllocations;
        pAllocations = pblock;
        pCurrent = ((UByte *)pblock) + sizeof(Block);
        BytesLeft = DataAllocatorBlockSize - sizeof(Block);
    }

    void *pmem = pCurrent;
    pCurrent += bytes;
    BytesLeft -= bytes;
    return pmem;
}

void *GFxDataAllocator::AllocIndividual(UPInt bytes) {
    Block *pblock = (Block *)GALLOC(bytes + sizeof(Block));
    if (!pblock) return 0;

    pblock->pNext = pAllocations;
    pAllocations = pblock;
    return ((UByte *)pblock) + sizeof(Block);
}

// ***** GFxMovieDataDef

GFxMovieDataDef::GFxMovieDataDef(const GFxResourceKey &creationKey) : ResourceKey(creationKey), GradientIdGenerator(GFxResourceId::IdType_GradientImage) {
    FileAttributes = 0;
    pMetadata = 0;
    MetadataSize = 0;

    pPathAllocator = new GFxPathAllocator;

    LoadState = LS_Unitialized;
    LoadingFrame = 0;
    TagCount = 0;
    ResIndexCounter = 0;
    MovieType = MT_Empty;
    InitActionsCnt = 0;

    // Characters for the action script
    GPtr<GFxSpriteDef> pspriteDef = *new GFxSpriteDef(this);
    pspriteDef->InitEmptyClipDef();
    AddResource(GFxResourceId(GFxCharacterDef::CharId_EmptyMovieClip), pspriteDef);

    GPtr<GFxEditTextCharacterDef> ptextDef = *new GFxEditTextCharacterDef(this);
    ptextDef->InitEmptyTextDef();
    AddResource(GFxResourceId(GFxCharacterDef::CharId_EmptyTextField), ptextDef);
}

GFxMovieDataDef::GFxMovieDataDef(GFxLoaderImpl::SWFProcessInfo &pi, const GFxResourceKey &creationKey)
    : ResourceKey(creationKey), GradientIdGenerator(GFxResourceId::IdType_GradientImage) {
    FileAttributes = 0;
    pMetadata = 0;
    MetadataSize = 0;

    pPathAllocator = new GFxPathAllocator;

    LoadState = LS_LoadingFrames;
    LoadingFrame = 0;
    TagCount = 0;
    ResIndexCounter = 0;
    MovieType = MT_Flash;
    InitActionsCnt = 0;

    FileURL = pi.Stream.GetUnderlyingFile()->GetFilePath();
    Header = pi.Header;

    // Characters for the action script
    GPtr<GFxSpriteDef> pspriteDef = *new GFxSpriteDef(this);
    pspriteDef->InitEmptyClipDef();
    AddResource(GFxResourceId(GFxCharacterDef::CharId_EmptyMovieClip), pspriteDef);

    GPtr<GFxEditTextCharacterDef> ptextDef = *new GFxEditTextCharacterDef(this);
    ptextDef->InitEmptyTextDef();
    AddResource(GFxResourceId(GFxCharacterDef::CharId_EmptyTextField), ptextDef);
}

GFxMovieDataDef::~GFxMovieDataDef() {
    UInt i;

    // Tags are in the memory of TagMemAllocator, only their destructors have to be called
    for (i = 0; i < Playlist.size(); i++) Playlist[i].DestroyTags();
    for (i = 0; i < InitActionList.size(); i++) InitActionList[i].DestroyTags();
    for (i = 0; i < ImportData.size(); i++) delete ImportData[i];

    if (pPathAllocator) delete pPathAllocator;

    if (pMetadata) {
        GFREE(pMetadata);
        pMetadata = 0;
    }
}

void GFxMovieDataDef::InitEmptyMovieDef(const char *purl) {
    GASSERT(LoadState == LS_Unitialized);
    GASSERT(LoadingFrame == 0);
    GASSERT(TagCount == 0);

    FileURL = purl;
    TagCount = 0;
    Header.FileLength = 0;
    Header.FPS = 1.0f;
    Header.SWFFlags = 0;
    Header.Version = (UInt)-1;
    Header.FrameCount = 1;
    Playlist.resize(Header.FrameCount);
    InitActionList.resize(Header.FrameCount);
    InitActionsCnt = 0;
    LoadingFrame = Header.FrameCount;
    LoadState = LS_LoadFinished;
}

void GFxMovieDataDef::InitImageFileMovieDef(const char *pfilename, UInt fileLength, GFxImageResource *pimageResource, bool bilinear) {
    InitEmptyMovieDef(pfilename);
    Header.FileLength = fileLength;

    // The image is resource 0, a shape with the image is character 1
    AddResource(GFxResourceId(0), pimageResource);

    GPtr<GFxShapeCharacterDef> pshapeDef = *new GFxShapeCharacterDef;
    pshapeDef->SetToImage(pimageResource, bilinear);
    AddCharacter(GFxResourceId(1), pshapeDef);

    // The only frame places the shape
    GASExecuteTag **pptagArray = (GASExecuteTag **)TagMemAllocator.AllocIndividual(sizeof(GASExecuteTag *) + sizeof(GFxPlaceObject2));
    if (pptagArray) {
        GFxPlaceObject2 *ptag = (GFxPlaceObject2 *)(pptagArray + 1);
        std::gconstruct<GFxPlaceObject2>(ptag);

        GFxCharPosInfo pos(GFxResourceId(1), 1, false, GRenderer::Cxform(), true, GMatrix2D());
        ptag->InitializeToAdd(pos);

        pptagArray[0] = ptag;
        Playlist[0].pTagPtrList = pptagArray;
        Playlist[0].TagCount = 1;
    }
}

void GFxMovieDataDef::Read(GFxLoadProcess *plp, GFxMovieBindProcess *pbp) {
    GFxStream *pin = plp->GetStream();

    Playlist.resize(Header.FrameCount);
    InitActionList.resize(Header.FrameCount);

    pin->LogParseClass(Header.FrameRect);
    pin->LogParse("Note: SWF Frame Rate = %f, Frames = %d\n", Header.FPS, Header.FrameCount);

    LoadState = LS_LoadingFrames;

    UInt prevFrameResourceIndex = ResIndexCounter;
    TagCount = 0;

    while ((UInt)pin->Tell() < plp->ProcessInfo.FileEndPos) {
        GFxTagInfo tagInfo;
        GFxTagType tagType = pin->OpenTag(&tagInfo);
        plp->ReportProgress(FileURL, tagInfo, pin->Tell(), plp->ProcessInfo.FileEndPos);

        GFxLoaderImpl::LoaderFunction lf = 0;
        if (tagType == GFxTag_EndFrame) {
            // Done after the tag was closed
        } else if (GFxLoaderImpl::GetTagLoader(tagType, &lf)) {
            (*lf)(plp, tagInfo);
        } else {
            pin->LogParse("*** no tag loader for type %d\n", tagType);
            pin->LogTagBytes();
        }
        pin->CloseTag();
        TagCount++;

        if (tagType == GFxTag_EndFrame) {
            plp->CommitFrameTags();

            ResourcesInFrame.push_back(ResIndexCounter - prevFrameResourceIndex);
            FrameBytesLoaded.push_back(pin->Tell() - plp->ProcessInfo.FileStartPos);
            prevFrameResourceIndex = ResIndexCounter;

            pin->LogParse("  ShowFrame\n");
            IncrementLoadingFrame();
            if (pbp) pbp->BindNextFrame();
        } else if (tagType == GFxTag_End) {
            if (plp->ProcessInfo.FileEndPos != (UInt)pin->Tell()) {
                pin->LogWarning("Warning: GFxLoader - GFxStream-end tag hit, but not at the end of the file yet; stopping for safety\n");
                break;
            }
        }
    }

    LoadState = LS_LoadFinished;

    // Tags after the last ShowFrame are a frame, too
    if (plp->FrameTagsAvailable()) {
        plp->CommitFrameTags();
        ResourcesInFrame.push_back(ResIndexCounter - prevFrameResourceIndex);
        FrameBytesLoaded.push_back(pin->Tell() - plp->ProcessInfo.FileStartPos);
        IncrementLoadingFrame();
        if (pbp) pbp->BindNextFrame();
    }
}

void GFxMovieDataDef::SetMetadata(UByte *pdata, UInt size) {
    pMetadata = (UByte *)GALLOC(size);
    if (pMetadata) {
        MetadataSize = size;
        memcpy(pMetadata, pdata, size);
    }
}

// Resources that are loaded with the file
void GFxMovieDataDef::AddResource(GFxResourceId rid, GFxResource *pres) {
    Resources.add(rid, pres);
}

// Resources that are made while the movie is bound to the states of the loader
GFxResourceHandle GFxMovieDataDef::AddDataResource(GFxResourceId rid, const GFxResourceData &resData) {
    GFxResourceHandle rh(GFxResourceHandle::RH_Index, ResIndexCounter);
    ResIndexCounter++;
    Resources.add(rid, rh);
    ResourceBindData.push_back(resData);
    return rh;
}

GFxResourceHandle GFxMovieDataDef::AddImportResource(GFxResourceId rid, GFxImportData *) {
    GFxResourceHandle rh(GFxResourceHandle::RH_Index, ResIndexCounter);
    ResIndexCounter++;
    Resources.add(rid, rh);
    ResourceBindData.push_back(GFxResourceData());
    return rh;
}

// ***** GFxFontResourceCreator - fonts of the movie

class GFxFontResourceCreator : public GFxResourceData::DataInterface {
public:
    virtual bool CreateResource(void *hdata, GFxResourceBindData *pbindData, GFxLoadStates *pls) const;
};

bool GFxFontResourceCreator::CreateResource(void *hdata, GFxResourceBindData *pbindData, GFxLoadStates *pls) const {
    GFxFontData *pfd = (GFxFontData *)hdata;

    // Movies with "_glyphs" in their name have the glyphs of the fonts
    std::garray<GPtr<GFxMovieDefImpl> > &fontDefs = pls->SubstituteFontMovieDefs;
    UInt ifontDef, isourceFont;

    for (ifontDef = 0; ifontDef < fontDefs.size(); ifontDef++) {
        GFxMovieDefImpl *pdefImpl = fontDefs[ifontDef].GetPtr();
        std::garray<GFxMovieDataDef::FontDataUse> &sourceFonts = pdefImpl->GetDataDef()->Fonts;

        for (isourceFont = 0; isourceFont < sourceFonts.size(); isourceFont++) {
            GFxFontData *psourceFontData = sourceFonts[isourceFont].pFontData;
            if ((psourceFontData->GetGlyphShapeCount() != 0) && pfd->MatchSubstituteFont(psourceFontData)) {
                pdefImpl->ResourceBinding.GetResourceData(pbindData, sourceFonts[isourceFont].ResourceBindIndex);
                return true;
            }
        }
    }

    // Fonts without glyphs come from the font library or from the system
    if (!pfd->HasVectorOrRasterGlyphs() && pfd->GetName()) {
        GFxFontMap *pfontMap = pls->GetBindStates()->pFontMap;
        const char *pfontName = pfd->GetName();
        const char *plookupFontName = pfontName;
        UInt lookupFontFlags = pfd->GetCreateFontFlags();
        GFxFontMap::MapEntry fontEntry;

        if (pfontMap && pfontMap->GetFontMapping(&fontEntry, pfontName)) {
            plookupFontName = fontEntry.Name.ToCStr();
            lookupFontFlags = (fontEntry.Flags == GFxFontMap::MFF_Original) ? lookupFontFlags : ((lookupFontFlags & ~GFxFont::FF_BoldItalic) | fontEntry.Flags);
        }

        GFxFontLib *pfontLib = pls->GetBindStates()->pFontLib;
        if (pfontLib) {
            GFxMovieDefImpl *pdefImpl = pbindData->pBinding->GetOwnerDefImpl();

            // The movies of the font library are loaded with the log and the tasks of this loading process
            class SharedState : public GFxSharedState {
                GFxLoadStates *pLoadStates;
                GFxMovieDefImpl *pDefImpl;

            public:
                SharedState(GFxMovieDefImpl *pdefImpl, GFxLoadStates *pls) : pLoadStates(pls), pDefImpl(pdefImpl) {}

                virtual GFxSharedState *GetSharedImpl() const { return pDefImpl->pSharedState; }
                virtual GFxState *GetStateAddRef(GFxState::StateType state) const {
                    if (state == GFxState::State_Log) {
                        if (pLoadStates->pLog) pLoadStates->pLog->AddRef();
                        return pLoadStates->pLog;
                    }
                    if (state == GFxState::State_TaskManager) {
                        if (pLoadStates->pTaskManager) pLoadStates->pTaskManager->AddRef();
                        return pLoadStates->pTaskManager;
                    }
                    return GFxSharedState::GetStateAddRef(state);
                }
            };

            GFxFontLib::FontResult fr;
            SharedState ss(pdefImpl, pls);

            if (pfontLib->FindFont(&fr, plookupFontName, lookupFontFlags, pdefImpl, &ss)) {
                if (fr.GetMovieDef() != pdefImpl) pdefImpl->ResourceImports.push_back((GFxMovieDefImpl *)fr.GetMovieDef());
                pbindData->pResource = fr.GetFontResource();
            }
        }

        if (!pbindData->pResource && pls->GetBindStates()->pFontProvider) {
            pbindData->pResource = *GFxFontResource::CreateFontResource(plookupFontName, lookupFontFlags, pls->GetBindStates()->pFontProvider, pls->GetLib());
        }
    }

    if (!pbindData->pResource) pbindData->pResource = *new GFxFontResource(pfd, pbindData->pBinding);

    return pbindData->pResource ? 1 : 0;
}

GFxResourceHandle GFxMovieDataDef::AddFontDataResource(GFxResourceId rid, GFxFontData *pfontData) {
    static GFxFontResourceCreator creatorInstance;

    GFxResourceData fontResourceData(&creatorInstance, pfontData);
    GFxResourceHandle rh = AddDataResource(rid, fontResourceData);

    // Fonts are listed so that their glyphs can be packed and replaced
    FontDataUse fduse;
    fduse.pFontData = pfontData;
    fduse.Id = rid;
    fduse.ResourceBindIndex = rh.GetBindIndex();
    Fonts.push_back(fduse);

    return rh;
}

GFxFontData *GFxMovieDataDef::GetFontData(GFxResourceId rid) {
    for (UInt i = 0; i < Fonts.size(); i++) {
        if (Fonts[i].Id == rid) return Fonts[i].pFontData;
    }
    return 0;
}

bool GFxMovieDataDef::GetResourceHandle(GFxResourceHandle *phandle, GFxResourceId rid) const {
    std::ghash_uncached<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::const_iterator ires = Resources.find(rid);
    if (ires != Resources.end()) {
        *phandle = ires->second;
        return true;
    }
    return false;
}

// Number of the frame for a frame label or for a number that is written as text
bool GFxMovieDataDef::TranslateFrameString(const GFxStringHash<UInt> &namedFrames, const char *label, UInt *frameNumber, bool translateNumbers) {
    if (!label || !*label) return false;

    if (translateNumbers) {
        bool digitFound = false;
        for (int i = 0; label[i]; i++) {
            UByte ch = label[i];
            if (ch >= '0' && ch <= '9') {
                digitFound = true;
                continue;
            }
            if ((ch == '+' || ch == '-') && !digitFound) continue;
            if (ch == ' ' || ch == '\t') continue;
            goto frame_name;
        }

        char *tail = 0;
        UInt number = (UInt)strtod(label, &tail);
        if (tail == label || *tail != 0) return false;

        // The numbers begin with 1
        *frameNumber = number - 1;
        return true;
    }

frame_name:
    return namedFrames.get_CaseInsensitive(GFxString(label), frameNumber);
}

void GFxMovieDataDef::AddFrameName(const char *name, GFxLog *) {
    GFxString n = name;
    NamedFrames.set_CaseInsensitive(n, LoadingFrame);
}

void GFxMovieDataDef::SetLoadingPlaylistFrame(const Frame &frame) {
    Playlist[LoadingFrame] = frame;
}

void GFxMovieDataDef::SetLoadingInitActionFrame(const Frame &frame) {
    InitActionList[LoadingFrame] = frame;
    InitActionsCnt++;
}

void GFxMovieDataDef::AddImport(GFxImportData *pimportData) {
    ImportData.push_back(pimportData);
}

void GFxMovieDataDef::ExportResource(const GFxString &symbol, GFxResourceId rid, GFxResourceHandle hres) {
    Exports.set_CaseInsensitive(symbol, hres);
    InvExports.set(rid, symbol);
}

GFxTimelineDef::Frame &GFxMovieDataDef::GetPlaylist(int frame) const {
    return (Frame &)Playlist[frame];
}

GFxTimelineDef::Frame *GFxMovieDataDef::GetInitActions(int frame) const {
    if ((UInt)frame >= InitActionList.size()) return 0;
    return (Frame *)&InitActionList[frame];
}

// ***** Key of a movie file

class GFxMovieDataDefFileKeyData : public GRefCountBase<GFxMovieDataDefFileKeyData> {
    GFxString FileName;
    GPtr<GFxFileOpener> pFileOpener;
    SInt64 ModifyTime;
    GPtr<GFxImageCreator> pImageCreator;

public:
    GFxMovieDataDefFileKeyData(const char *pfilename, SInt64 modifyTime, GFxFileOpener *pfileOpener, GFxImageCreator *pimageCreator) {
        SetRefCountMode(RefCount_ThreadSafe);
        FileName = pfilename;
        ModifyTime = modifyTime;
        pFileOpener = pfileOpener;
        pImageCreator = pimageCreator;
    }

    bool operator==(GFxMovieDataDefFileKeyData &other) const {
        return pFileOpener == other.pFileOpener && pImageCreator == other.pImageCreator && ModifyTime == other.ModifyTime && FileName == other.FileName;
    }

    UPInt GetHashCode() const {
        UPInt fileHash = GFxString::BernsteinHashFunction(FileName.ToCStr(), FileName.GetSize());
        return fileHash ^ ((UPInt)pFileOpener.GetPtr()) ^ (((UPInt)pFileOpener.GetPtr()) >> 7) ^ (UPInt)ModifyTime ^
               ((UPInt)pImageCreator.GetPtr()) ^ (((UPInt)pImageCreator.GetPtr()) >> 7);
    }

    const char *GetFileURL() const { return FileName.ToCStr(); }
};

class GFxMovieDataDefFileKeyInterface : public GFxResourceKey::KeyInterface {
public:
    virtual void AddRef(void *hdata) {
        GFxMovieDataDefFileKeyData *pdata = (GFxMovieDataDefFileKeyData *)hdata;
        pdata->AddRef();
    }
    virtual void Release(void *hdata) {
        GFxMovieDataDefFileKeyData *pdata = (GFxMovieDataDefFileKeyData *)hdata;
        pdata->Release();
    }
    virtual GFxResourceKey::KeyType GetKeyType(void *) const { return GFxResourceKey::Key_File; }
    virtual UPInt GetHashCode(void *hdata) const {
        GFxMovieDataDefFileKeyData *pdata = (GFxMovieDataDefFileKeyData *)hdata;
        return pdata->GetHashCode();
    }
    virtual bool KeyEquals(void *hdata, const GFxResourceKey &other) {
        if (this != other.GetKeyInterface()) return false;
        return *((GFxMovieDataDefFileKeyData *)hdata) == *((GFxMovieDataDefFileKeyData *)other.GetKeyData());
    }
    virtual const char *GetFileURL(void *hdata) const {
        GFxMovieDataDefFileKeyData *pdata = (GFxMovieDataDefFileKeyData *)hdata;
        return pdata->GetFileURL();
    }
};

static GFxMovieDataDefFileKeyInterface GFxMovieDataDefFileKeyInterface_Instance;

GFxResourceKey GFxMovieDataDef::CreateMovieFileKey(const char *pfilename, SInt64 modifyTime, GFxFileOpener *pfileOpener, GFxImageCreator *pimageCreator) {
    GPtr<GFxMovieDataDefFileKeyData> pdata = *new GFxMovieDataDefFileKeyData(pfilename, modifyTime, pfileOpener, pimageCreator);
    return GFxResourceKey(&GFxMovieDataDefFileKeyInterface_Instance, pdata.GetPtr());
}

// ***** GFxMovieDefBindStates

void GFxMovieDefBindStates::SetDataDef(GFxMovieDataDef *pdef) {
    pDataDef = pdef;
    // Imports are relative to the file
    RelativePath = pdef->GetFileURL();
    if (!GFxURLBuilder::ExtractFilePath(&RelativePath)) RelativePath.Clear();
}

UPInt GFxMovieDefBindStates::GetHashCode() const {
    return ((UPInt)pDataDef.GetPtr()) ^ (((UPInt)pDataDef.GetPtr()) >> 7) ^ ((UPInt)pFileOpener.GetPtr()) ^ (((UPInt)pFileOpener.GetPtr()) >> 7) ^ ((UPInt)pURLBulider.GetPtr()) ^
           (((UPInt)pURLBulider.GetPtr()) >> 7) ^ ((UPInt)pImageCreator.GetPtr()) ^ (((UPInt)pImageCreator.GetPtr()) >> 7) ^ ((UPInt)pImportVisitor.GetPtr()) ^
           (((UPInt)pImportVisitor.GetPtr()) >> 7) ^ ((UPInt)pGradientParams.GetPtr()) ^ (((UPInt)pGradientParams.GetPtr()) >> 7) ^ ((UPInt)pFontPackParams.GetPtr()) ^
           (((UPInt)pFontPackParams.GetPtr()) >> 7) ^ ((UPInt)pFontProvider.GetPtr()) ^ (((UPInt)pFontProvider.GetPtr()) >> 7) ^ ((UPInt)pFontLib.GetPtr()) ^
           (((UPInt)pFontLib.GetPtr()) >> 7) ^ ((UPInt)pFontMap.GetPtr()) ^ (((UPInt)pFontMap.GetPtr()) >> 7);
}

bool GFxMovieDefBindStates::operator==(GFxMovieDefBindStates &other) const {
    return pDataDef == other.pDataDef && pFileOpener == other.pFileOpener && pURLBulider == other.pURLBulider && pImageCreator == other.pImageCreator &&
           pImportVisitor == other.pImportVisitor && pGradientParams == other.pGradientParams && pFontPackParams == other.pFontPackParams && pFontProvider == other.pFontProvider &&
           pFontLib == other.pFontLib && pFontMap == other.pFontMap;
}

// ***** GFxMovieDefImpl

GFxMovieDefImpl::GFxMovieDefImpl(GFxMovieDefBindStates *pstates, GFxLoaderImpl *ploaderImpl, UInt loadConstantFlags, GFxSharedStateImpl *pdelegateState, bool fullyLoaded) {
    ResourceBinding.SetOwnerDefImpl(this);
    LoadFlags = loadConstantFlags;
    pLoaderImpl = ploaderImpl;
    pBindStates = pstates;
    BindingFrame = 0;
    BytesLoaded = 0;

    // States that are changed here don't change the loader
    pSharedState = *new GFxSharedStateImpl(pdelegateState);

    if (fullyLoaded) {
        BindingFrame = GetDataDef()->GetLoadingFrame();
        BytesLoaded = GetDataDef()->GetFileBytes();
    }
}

GFxMovieDefImpl::~GFxMovieDefImpl() {
    // The resources can use the movies of the imports
    ResourceBinding.Destroy();
}

// ***** GFxMovieBindProcess

GFxMovieBindProcess::GFxMovieBindProcess(GFxLoadStates *pls, GFxMovieDefImpl *pdefImpl) : GlyphTextureIdGen(GFxResourceId::IdType_DynFontImage) {
    SetRefCountMode(RefCount_ThreadSafe);
    State = Bind_NotStarted;
    BindIndex = 0;
    ImportIndex = 0;
    FontUseIndex = 0;
    pLoadStates = pls;
    pDataDef = pls->GetDataDef();
    pDefImpl = pdefImpl;
    Stripped = (pDataDef->GetSWFFlags() & GFxMovieInfo::SWF_Stripped) != 0;
}

// Imports and resources of one frame
GFxMovieBindProcess::BindStateType GFxMovieBindProcess::BindNextFrame() {
    if (State != Bind_InProgress) {
        if (State == Bind_NotStarted) {
            State = Bind_InProgress;
        } else {
            return State;
        }
    }

    if (!pDataDef->WaitForLoadingFrame(pDefImpl->BindingFrame)) {
        State = Bind_Error;
        return State;
    }

    GFxLoadStates *pls = pLoadStates;
    UInt loadFlags = pDefImpl->GetLoadFlags();
    bool fontImportsSucceeded = true;

    if (!(loadFlags & GFxLoader::LoadDisableImports)) {
        while ((ImportIndex < pDataDef->ImportData.size()) && (pDataDef->ImportData[ImportIndex]->Frame <= pDefImpl->BindingFrame)) {
            GFxImportData *pimportData = pDataDef->ImportData[ImportIndex];
            const GFxString &sourceURL = pimportData->SourceUrl;

            // Fonts of "gfxfontlib.swf" come from the font library
            static const char fontlibKey[] = "gfxfontlib.swf";
            if (pLoadStates->pBindStates->pFontLib && (sourceURL.GetSize() >= sizeof(fontlibKey) - 1) &&
                (GFxString::CompareNoCase(sourceURL.ToCStr() + (sourceURL.GetSize() - (sizeof(fontlibKey) - 1)), fontlibKey) == 0)) {
                bool allSucceed = pDefImpl->ResolveImportThroughFontLib(ImportIndex);
                if (!allSucceed) fontImportsSucceeded = false;
                ImportIndex++;
                continue;
            }

            GFxMovieDefImpl *pdef = 0;
            GPtr<GFxLoadStates> plsClone = *pls->CloneForImport();
            // All of the imported movie must be there
            UInt importLoadFlags = loadFlags | GFxLoader::LoadWaitCompletion;

            // Movies that were made by gfxexport import .gfx files
            if (Stripped) {
                if ((sourceURL.GetSize() > 4) && (GFxString::CompareNoCase(sourceURL.ToCStr() + (sourceURL.GetSize() - 4), ".swf") == 0)) {
                    GFxURLBuilder::LocationInfo loc(GFxURLBuilder::File_Import, sourceURL, pls->GetRelativePath());
                    loc.FileName.Resize(sourceURL.GetSize() - 4);
                    loc.FileName += ".gfx";
                    pdef = GFxLoaderImpl::CreateMovie_LoadState(plsClone, loc, importLoadFlags);
                }
            }
            if (!pdef) {
                GFxURLBuilder::LocationInfo loc(GFxURLBuilder::File_Import, sourceURL, pls->GetRelativePath());
                pdef = GFxLoaderImpl::CreateMovie_LoadState(plsClone, loc, importLoadFlags);
            }

            if (!pdef) {
                State = Bind_Error;
                FinishBinding();
                return State;
            } else {
                bool recursive = (pdef == pDefImpl);
                if (recursive) {
                    if (pls->GetLog()) pls->GetLog()->LogWarning("Warning: Recursive import detected in '%s'\n", sourceURL.ToCStr());
                }

                pDefImpl->ResolveImport(ImportIndex, pdef, pls, recursive);

                GFxImportVisitor *pimportVistor = pls->GetBindStates()->pImportVisitor;
                if (pimportVistor) pimportVistor->Visit(pDefImpl, pdef, pimportData->SourceUrl.ToCStr());

                pdef->Release();
            }
            ImportIndex++;
        }
    }

    // Resources of the frame
    UInt resourceCount = pDataDef->ResourcesInFrame[pDefImpl->BindingFrame];
    UInt ri;
    for (ri = 0; ri < resourceCount; ri++, BindIndex++) {
        GFxResourceData &data = pDataDef->ResourceBindData[BindIndex];

        if (!data.IsValid()) {
            if (!fontImportsSucceeded) {
            }
        } else {
            GFxResourceBindData bd;
            bd.pBinding = &pDefImpl->ResourceBinding;
            bd.pResource = 0;

            if (data.CreateResource(&bd, pls)) {
                pDefImpl->ResourceBinding.SetBindData(BindIndex, bd);
            } else {
                pDefImpl->ResourceBinding.SetBindData(BindIndex, bd);
            }
        }
    }

    // Glyphs of the new fonts are drawn into textures
    std::garray<GFxFontResource *> fonts;
    while ((FontUseIndex < pDataDef->Fonts.size()) && (pDataDef->Fonts[FontUseIndex].ResourceBindIndex < BindIndex)) {
        GFxResourceBindData rbd;
        pDefImpl->ResourceBinding.GetResourceData(&rbd, pDataDef->Fonts[FontUseIndex].ResourceBindIndex);
        if (rbd.pResource) {
            GFxFontResource *pfont = (GFxFontResource *)rbd.pResource.GetPtr();
            fonts.push_back(pfont);
        }
        FontUseIndex++;
    }
    if (fonts.size()) {
        if (pls->GetFontPackParams()) {
            GFx_GenerateFontBitmaps(pls->GetFontPackParams(), fonts, pls->GetBindStates()->pImageCreator, pls->GetRenderConfig(), pls->GetLog(), &GlyphTextureIdGen);
        }
    }

    pDefImpl->BytesLoaded = pDataDef->FrameBytesLoaded[pDefImpl->BindingFrame];
    pDefImpl->BindingFrame++;

    if (pDefImpl->BindingFrame == pDataDef->GetFrameCount()) {
        pDefImpl->BytesLoaded = pDataDef->GetFileBytes();
        State = Bind_Finished;
        FinishBinding();
    }
    return State;
}

void GFxMovieBindProcess::FinishBinding() {
    pDefImpl->ResourceBinding.Freeze();
}

// ***** Imports

void GFxMovieDefImpl::ResolveImport(UInt importIndex, GFxMovieDefImpl *pdefImpl, GFxLoadStates *pls, bool recursive) {
    GFxImportData *pimport = GetDataDef()->ImportData[importIndex];
    bool imported = false;

    for (UInt i = 0; i < pimport->Imports.size(); i++) {
        GFxImportData::Symbol &symbol = pimport->Imports[i];
        GFxResourceBindData bindData;

        if (!pdefImpl->GetExportedResource(&bindData, symbol.SymbolName)) {
            LogError("Import error: GFxResource '%s' is not exported from movie '%s'\n", symbol.SymbolName.ToCStr(), pimport->SourceUrl.ToCStr());
        } else {
            imported = SetResourceBindData(GFxResourceId(symbol.CharacterId), bindData, symbol.SymbolName.ToCStr());
        }
    }

    // The movie must stay as long as its resources are used
    if (imported && !recursive) ImportSourceMovies.push_back(pdefImpl);

    if (recursive) return;

    // Fonts without glyphs are replaced by those of the imported movie
    bool forceFontSubstitution = false;
    GFxString lowerURL = pimport->SourceUrl.ToLower();
    if (strstr(lowerURL.ToCStr(), "_glyphs")) {
        forceFontSubstitution = true;
        pls->SubstituteFontMovieDefs.push_back(pdefImpl);
    }

    UInt ifont, isourceFont;
    std::garray<GFxMovieDataDef::FontDataUse> &fonts = GetDataDef()->Fonts;
    std::garray<GFxMovieDataDef::FontDataUse> &sourceFonts = pdefImpl->GetDataDef()->Fonts;

    for (ifont = 0; ifont < fonts.size(); ifont++) {
        GFxFontData *pfontData = fonts[ifont].pFontData;

        if ((pfontData->GetGlyphShapeCount() == 0) || forceFontSubstitution) {
            for (isourceFont = 0; isourceFont < sourceFonts.size(); isourceFont++) {
                GFxFontData *psourceFontData = sourceFonts[isourceFont].pFontData;

                if ((psourceFontData->GetGlyphShapeCount() != 0) && pfontData->MatchSubstituteFont(psourceFontData)) {
                    GFxResourceBindData sourceBindData;
                    pdefImpl->ResourceBinding.GetResourceData(&sourceBindData, sourceFonts[isourceFont].ResourceBindIndex);
                    if (sourceBindData.pResource) ResourceBinding.SetBindData(fonts[ifont].ResourceBindIndex, sourceBindData);
                    break;
                }
            }
        }
    }
}

bool GFxMovieDefImpl::ResolveImportThroughFontLib(UInt importIndex) {
    GFxImportData *pimport = GetDataDef()->ImportData[importIndex];
    GFxFontLib *pfontLib = pBindStates->pFontLib;
    GFxFontMap *pfontMap = pBindStates->pFontMap;
    bool allSucceeded = true;

    for (UInt i = 0; i < pimport->Imports.size(); i++) {
        GFxImportData::Symbol &symbol = pimport->Imports[i];

        // The font map can give another name
        const char *pfontName = symbol.SymbolName.ToCStr();
        const char *plookupFontName = pfontName;
        UInt lookupFontFlags = 0;
        GFxFontMap::MapEntry fontEntry;

        if (pfontMap && pfontMap->GetFontMapping(&fontEntry, pfontName)) {
            plookupFontName = fontEntry.Name.ToCStr();
            lookupFontFlags = fontEntry.Flags;
            if (fontEntry.Flags == GFxFontMap::MFF_Original) lookupFontFlags = 0;
        }

        GFxFontLib::FontResult fr;
        if (pfontLib->FindFont(&fr, plookupFontName, lookupFontFlags, this, pSharedState)) {
            GFxMovieDefImpl *pfontDefImpl = (GFxMovieDefImpl *)fr.GetMovieDef();
            if (pfontDefImpl != this) ResourceImports.push_back(pfontDefImpl);

            GFxResourceBindData bindData;
            bindData.pBinding = &pfontDefImpl->ResourceBinding;
            bindData.pResource = fr.GetFontResource();
            SetResourceBindData(GFxResourceId(symbol.CharacterId), bindData, symbol.SymbolName.ToCStr());
        } else {
            allSucceeded = false;
            if (plookupFontName == pfontName) {
                LogError("Import error: Font '%s' not found in GFxFontMap or GFxFontLib\n", pfontName);
            } else {
                const char *pstyle = "";
                switch (fontEntry.Flags) {
                case GFxFontMap::MFF_Normal: pstyle = " Normal"; break;
                case GFxFontMap::MFF_Bold: pstyle = " Bold"; break;
                case GFxFontMap::MFF_Italic: pstyle = " Italic"; break;
                case GFxFontMap::MFF_BoldItalic: pstyle = " Bold Italic"; break;
                default: pstyle = ""; break;
                }
                LogError("Import error: Font '%s' mapped to '%s'%s not found in GFxFontLib\n", pfontName, plookupFontName, pstyle);
            }
        }
    }

    // There is one movie for every import
    ImportSourceMovies.push_back(0);
    return allSucceeded;
}

bool GFxMovieDefImpl::SetResourceBindData(GFxResourceId rid, GFxResourceBindData &bindData, const char *) {
    GFxResourceHandle rh;
    if (GetDataDef()->GetResourceHandle(&rh, rid)) {
        ResourceBinding.SetBindData(rh.GetBindIndex(), bindData);
        return true;
    }
    return false;
}

GFxMovieView *GFxMovieDefImpl::CreateInstance(bool initFirstFrame) {
    GFxMovieRoot *pmovieRoot = new GFxMovieRoot;
    if (!pmovieRoot) return 0;

    GPtr<GFxSprite> prootSprite = *new GFxSprite(GetDataDef(), this, pmovieRoot, 0, GFxResourceId(), false);
    if (!prootSprite) {
        pmovieRoot->Release();
        return 0;
    }

    prootSprite->SetLevel(0);
    pmovieRoot->SetLevelMovie(0, prootSprite);
    if (initFirstFrame) pmovieRoot->Advance(0.0f, 0);
    return pmovieRoot;
}

// ***** Key of a movie that is bound to states

class GFxMovieDefImplKeyInterface : public GFxResourceKey::KeyInterface {
public:
    virtual void AddRef(void *hdata) {
        GFxMovieDefBindStates *pdata = (GFxMovieDefBindStates *)hdata;
        pdata->AddRef();
    }
    virtual void Release(void *hdata) {
        GFxMovieDefBindStates *pdata = (GFxMovieDefBindStates *)hdata;
        pdata->Release();
    }
    virtual GFxResourceKey::KeyType GetKeyType(void *) const { return GFxResourceKey::Key_Unique; }
    virtual UPInt GetHashCode(void *hdata) const {
        GFxMovieDefBindStates *pdata = (GFxMovieDefBindStates *)hdata;
        return pdata->GetHashCode();
    }
    virtual bool KeyEquals(void *hdata, const GFxResourceKey &other) {
        if (this != other.GetKeyInterface()) return false;
        return *((GFxMovieDefBindStates *)hdata) == *((GFxMovieDefBindStates *)other.GetKeyData());
    }
};

static GFxMovieDefImplKeyInterface GFxMovieDefImplKeyInterface_Instance;

GFxResourceKey GFxMovieDefImpl::CreateMovieKey(GFxMovieDefBindStates *pbindStates) {
    return GFxResourceKey(&GFxMovieDefImplKeyInterface_Instance, pbindStates);
}

// ***** Resources

bool GFxMovieDefImpl::GetExportedResource(GFxResourceBindData *pdata, const GFxString &symbol) {
    GFxResourceHandle hres;

    if (GetDataDef()->Exports.get_CaseInsensitive(symbol, &hres)) {
        if (hres.IsIndex()) {
            ResourceBinding.GetResourceData(pdata, hres.GetBindIndex());
        } else {
            pdata->pBinding = &ResourceBinding;
            pdata->pResource = hres.GetResource(&ResourceBinding);
        }
        return pdata->pResource;
    }

    // Resources of the imported movies are exported, too
    for (UInt i = 0; i < ImportSourceMovies.size(); i++) {
        GFxMovieDefImpl *pdefImpl = ImportSourceMovies[i];
        if (pdefImpl && pdefImpl->GetExportedResource(pdata, symbol)) return true;
    }
    return false;
}

GFxString *GFxMovieDefImpl::GetNameOfExportedResource(GFxResourceId rid) const {
    return GetDataDef()->InvExports.get(rid);
}

GFxCharacterCreateInfo GFxMovieDefImpl::GetCharacterCreateInfo(GFxResourceId rid) {
    GFxResourceHandle rh;
    GFxCharacterCreateInfo ccinfo;
    ccinfo.pCharDef = 0;
    ccinfo.pBindDefImpl = 0;

    if (GetDataDef()->GetResourceHandle(&rh, rid)) {
        GFxResourceBinding *pbinding;
        GFxResource *pres = rh.GetResourceAndBinding(&ResourceBinding, &pbinding);
        if (pres && (pres->GetResourceType() & GFxResource::RT_CharacterDef_Bit)) {
            ccinfo.pBindDefImpl = pbinding->GetOwnerDefImpl();
            ccinfo.pCharDef = (GFxCharacterDef *)pres;
        }
    }
    return ccinfo;
}

void GFxMovieDefImpl::VisitImportedMovies(GFxMovieDef::ImportVisitor *visitor) {
    std::garray<GFxImportData *> &importData = GetDataDef()->ImportData;
    if (importData.size() > 0) {
        // Every movie is visited once
        GFxStringHash<bool> visited;

        for (UInt i = 0; i < importData.size(); i++) {
            // Not all of the imports are there while the movie is loaded
            if (i >= ImportSourceMovies.size()) break;

            if (visited.find_CaseInsensitive(importData[i]->SourceUrl) == visited.end()) {
                if (ImportSourceMovies[i]) visitor->Visit(this, ImportSourceMovies[i], importData[i]->SourceUrl.ToCStr());
                visited.set_CaseInsensitive(importData[i]->SourceUrl, true);
            }
        }
    }
}

// Plays the movie once, so that the cached data of its shapes is there before they are displayed
void GFxMovieDefImpl::PrecomputeCachedData() {
    GPtr<GFxMovieView> pmovie = *CreateInstance(true);
    if (!pmovie) {
        LogError("Error: PrecomputeCachedData can't create instance of GFxMovieSub\n");
        return;
    }

    int kickCount = 0;
    for (;;) {
        UInt lastFrame = pmovie->GetCurrentFrame();
        pmovie->Advance(1.0f, 0);
        pmovie->Display();

        if (pmovie->GetCurrentFrame() == GetFrameCount() - 1) break;

        if (pmovie->GetPlayState() == GFxMovie::Stopped) {
            // The movie was stopped by a script
            pmovie->GotoFrame(lastFrame + 1);
            pmovie->SetPlayState(GFxMovie::Playing);
            kickCount++;
            if (kickCount > 10) break;
        } else if (pmovie->GetCurrentFrame() < lastFrame) {
            GPtr<GFxLog> plog = GetLog();
            if (plog) plog->LogMessage("loop back; jumping to frame %d\n", lastFrame);
            pmovie->GotoFrame(lastFrame + 1);
        } else {
            kickCount = 0;
        }
    }
}

void GFxMovieDefImpl::VisitResources(GFxMovieDef::ResourceVisitor *pvisitor, UInt visitMask) {
    if (visitMask & (GFxMovieDef::ResourceVisitor::RVF_AllResources | GFxMovieDef::ResourceVisitor::RVF_NestedMovies)) {
        std::ghash_uncached<GFxResourceId, GFxResourceHandle, GFxResourceId::HashOp>::iterator ires = GetDataDef()->Resources.begin();
        for (; ires != GetDataDef()->Resources.end(); ++ires) {
            GFxResource *presource = ires->second.GetResource(&ResourceBinding);
            bool resourceMatch = false;

            if (presource) {
                GFxResource::ResourceUse use = presource->GetResourceUse();

                switch (presource->GetResourceType()) {
                case GFxResource::RT_Image:
                    if (use == GFxResource::Use_Bitmap) {
                        if (visitMask & GFxMovieDef::ResourceVisitor::RVF_Bitmaps) resourceMatch = true;
                    } else if (use == GFxResource::Use_Gradient) {
                        if (visitMask & GFxMovieDef::ResourceVisitor::RVF_GradientImages) resourceMatch = true;
                    }
                    break;
                case GFxResource::RT_Font:
                    if (visitMask & GFxMovieDef::ResourceVisitor::RVF_Fonts) resourceMatch = true;
                    break;
                case GFxResource::RT_EditTextDef:
                    if (visitMask & GFxMovieDef::ResourceVisitor::RVF_EditTextFields) resourceMatch = true;
                    break;
                default: break;
                }
            }

            if (resourceMatch) {
                const char *pexportName = 0;
                GFxStringHash<GFxResourceHandle>::iterator iexport = GetDataDef()->Exports.begin();
                for (; iexport != GetDataDef()->Exports.end(); ++iexport) {
                    if (iexport->second.Equals(ires->second)) {
                        pexportName = iexport->first.ToCStr();
                        break;
                    }
                }
                pvisitor->Visit(this, presource, ires->first, pexportName);
            }
        }
    }

    if (visitMask & GFxMovieDef::ResourceVisitor::RVF_NestedMovies) {
        for (UPInt i = 0, n = ImportSourceMovies.size(); i < n; i++) {
            if (ImportSourceMovies[i]) ImportSourceMovies[i]->VisitResources(pvisitor, visitMask);
        }
    }
}

GFxResource *GFxMovieDefImpl::GetResource(const char *pexportName) const {
    if (!pexportName) return 0;

    GFxString str(pexportName);
    GFxStringHash<GFxResourceHandle>::const_iterator iexport = GetDataDef()->Exports.find_CaseInsensitive(str);
    if (iexport == GetDataDef()->Exports.end()) return 0;

    GFxResource *pres = iexport->second.GetResource(&ResourceBinding);
    return pres;
}

GFxFontResource *GFxMovieDefImpl::GetFontResource(const char *pfontName, UInt matchFontFlags) {
    GFxMovieDataDef *pdataDef = GetDataDef();
    UInt i, j;

    for (i = 0; i < pdataDef->Fonts.size(); i++) {
        if (pdataDef->Fonts[i].pFontData->MatchFont(pfontName, matchFontFlags)) {
            GFxResourceBindData rbd;
            ResourceBinding.GetResourceData(&rbd, pdataDef->Fonts[i].ResourceBindIndex);
            return (GFxFontResource *)rbd.pResource.GetPtr();
        }
    }

    // Imported fonts can have the name of the symbol or the name of the font
    for (i = 0; i < pdataDef->ImportData.size(); i++) {
        GFxImportData *pimportData = pdataDef->ImportData[i];

        for (j = 0; j < pimportData->Imports.size(); j++) {
            GFxResourceHandle rh;
            if (pdataDef->GetResourceHandle(&rh, GFxResourceId(pimportData->Imports[j].CharacterId))) {
                GFxResource *presource = rh.GetResource(&ResourceBinding);
                if (presource && (presource->GetResourceType() == GFxResource::RT_Font)) {
                    GFxFontResource *pfontRes = (GFxFontResource *)presource;
                    if (pfontRes->GetFont()->MatchFontFlags(matchFontFlags) &&
                        ((pimportData->Imports[j].SymbolName.CompareNoCase(pfontName) == 0) || (GFxString::CompareNoCase(pfontRes->GetFont()->GetName(), pfontName) == 0))) {
                        return pfontRes;
                    }
                }
            }
        }
    }

    // Exported fonts
    GFxResource *pres = GetResource(pfontName);
    if (pres && (pres->GetResourceType() == GFxResource::RT_Font)) {
        GFxFontResource *pfontRes = (GFxFontResource *)pres;
        if (pfontRes->GetFont()->MatchFontFlags(matchFontFlags)) return pfontRes;
    }
    return 0;
}

// ***** GFxInitImportActions

void GFxInitImportActions::Execute(GFxSprite *m) {
    ExecuteInContext(m, m->GetResourceMovieDef(), false);
}

// Init actions of an imported movie
void GFxInitImportActions::ExecuteInContext(GFxSprite *m, GFxMovieDefImpl *pbindDefImpl, bool recursive) {
    if (ImportIndex < pbindDefImpl->ImportSourceMovies.size()) {
        GFxMovieDefImpl *pdefImpl = pbindDefImpl->ImportSourceMovies[ImportIndex];
        if (pdefImpl && pdefImpl->GetDataDef()->HasInitActions()) {
            if (!recursive || (pdefImpl != m->GetResourceMovieDef())) m->ExecuteImportedInitActions(pdefImpl);
        }
    }
}
