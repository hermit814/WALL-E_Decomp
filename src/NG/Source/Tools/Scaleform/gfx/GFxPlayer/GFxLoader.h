#ifndef INC_GFXLOADER_H
#define INC_GFXLOADER_H

#include "GRefCount.h"
#include "GFxString.h"
#include "GFxResource.h"
#include "GFile.h"
#include "GRenderer.h"
#include "GMemory.h"

struct GFxEvent;
struct GFxFontCacheManager;
struct GFxFontLib;
struct GFxFontMapImpl;
struct GFxFontPackParams;
struct GFxImageCreateInfo;
struct GFxLoader;
struct GFxLoaderImpl;
struct GFxLog;
struct GFxMovieDef;
struct GFxMovieView;
struct GFxRenderConfig;
struct GFxTagInfo;
struct GFxTaskManager;
struct GFxValue;
struct GImageInfoBase;

// Data of a movie without loading all of it
struct GFxMovieInfo {
    enum SWFFlagConstants { SWF_Compressed = 0x01, SWF_Stripped = 0x10 };
    UInt Version;
    UInt Flags;
    SInt Width, Height;
    Float FPS;
    UInt FrameCount;
    UInt TagCount;
    UInt16 ExporterVersion;
    UInt ExporterFlags;
    GFxMovieInfo() { Clear(); }
    void Clear() {
        Version = Flags = 0;
        Width = Height = 0;
        FPS = 0.0f;
        FrameCount = TagCount = 0;
        ExporterVersion = 0;
        ExporterFlags = 0;
    }
    bool IsCompressed() const { return (Flags & SWF_Compressed) != 0; }
    bool IsStripped() const { return (Flags & SWF_Stripped) != 0; }
};

struct GFxState : public GRefCountBase<GFxState> {
    enum StateType { State_None = 0, State_RenderConfig = 1, State_RenderStats = 2, State_Translator = 3, State_Log = 4, State_ImageLoader = 5, State_ActionControl = 6, State_UserEventHandler = 7, State_FSCommandHandler = 8, State_ExternalInterface = 9, State_FileOpener = 10, State_URLBuilder = 11, State_ImageCreator = 12, State_ParseControl = 13, State_ProgressHandler = 14, State_ImportVisitor = 15, State_FontPackParams = 16, State_FontCacheManager = 17, State_FontLib = 18, State_FontProvider = 19, State_FontMap = 20, State_GradientParams = 21, State_TaskManager = 22 };
    GFxState::StateType SType;
    virtual ~GFxState() {}
    GFxState(StateType st = State_None) : SType(st) { SetRefCountMode(RefCount_ThreadSafe); }
    StateType GetStateType() const { return SType; }
};

struct GFxFileConstants {
    enum FileFormatType { File_Unopened = 0, File_Unknown = 1, File_SWF = 2, File_GFX = 3, File_JPEG = 10, File_PNG = 11, File_GIF = 12, File_TGA = 13, File_DDS = 14, File_HDR = 15, File_BMP = 16, File_DIB = 17, File_PFM = 18, File_TIFF = 19, File_NextAvail = 20, File_Original = 65535 };
};

struct GFxTranslator : public GFxState {
    enum TranslateCaps { Cap_ReceiveHtml = 0x1, Cap_ReturnHtml = 0x2, Cap_StripTrailingNewLines = 0x4 };
    virtual UInt GetCaps() const;
    virtual bool Translate(GFxWStringBuffer *, const wchar_t *);
    bool CanReturnHtml() const { return (GetCaps() & Cap_ReturnHtml) != 0; }
    bool NeedStripNewLines() const { return (GetCaps() & Cap_StripTrailingNewLines) != 0; }
    bool CanReceiveHtml() const { return (GetCaps() & Cap_ReceiveHtml) != 0; }
};

struct GFxImageLoader : public GFxState {
    virtual ~GFxImageLoader() {}
    virtual GImageInfoBase *LoadImage(const char *purl) = 0;
};

struct GFxFileOpener : public GFxState {
    virtual GFile *OpenFile(const char *);
    virtual long long GetFileModifyTime(const char *);
    GFile *OpenFileEx(const char *, GFxLog *);
};

struct GFxImageCreator : public GFxState {
    bool KeepImageBindData;
    virtual ~GFxImageCreator() {}
    virtual GImageInfoBase *CreateImage(const GFxImageCreateInfo &);
    static GImage *LoadBuiltinImage(GFile *pin, GFxFileConstants::FileFormatType format, GFxResource::ResourceUse use);
    GFxImageCreator(bool keepBindData = false) : GFxState(State_ImageCreator), KeepImageBindData(keepBindData) {}
    bool IsKeepingImageData() const { return KeepImageBindData; }
};

struct GFxParseControl : public GFxState {
    enum VerboseParseConstants { VerboseParseNone = 0x00, VerboseParse = 0x01, VerboseParseAction = 0x02, VerboseParseShape = 0x10, VerboseParseMorphShape = 0x20 };
    UInt ParseFlags;
    UInt GetParseFlags() const { return ParseFlags; }
    GFxParseControl(UInt parseFlags = VerboseParseNone) : GFxState(State_ParseControl), ParseFlags(parseFlags) {}
};
//? GFxParseControl::~GFxParseControl()  debug 0x58  GFxLoader

struct GFxURLBuilder : public GFxState {
    enum FileUse { File_Regular, File_Import, File_ImageImport, File_LoadMovie, File_LoadVars };
    struct LocationInfo;
    struct LocationInfo {
        FileUse Use;
        GFxString FileName;
        GFxString ParentPath;
        LocationInfo(FileUse use, const char *pfilename) : Use(use), FileName(pfilename) {}
        LocationInfo(FileUse use, const GFxString &filename, const GFxString &path) : Use(use), FileName(filename), ParentPath(path) {}
    };
    static void DefaultBuildURL(GFxString *, const GFxURLBuilder::LocationInfo &);
    static bool IsPathAbsolute(const char *);
    static bool ExtractFilePath(GFxString *);
    virtual ~GFxURLBuilder() {}
    virtual void BuildURL(GFxString *ppath, const LocationInfo &loc) { DefaultBuildURL(ppath, loc); }
};
//? GFxURLBuilder::LocationInfo::LocationInfo(GFxURLBuilder::FileUse, const GFxString &, const GFxString &)  debug 0x54  debug GFxLoadProcess
//? GFxURLBuilder::LocationInfo::LocationInfo(GFxURLBuilder::FileUse, const char *)  debug 0x44  debug GFxLoaderImpl
//? GFxURLBuilder::LocationInfo::~LocationInfo()  debug 0x68  debug GFxLoaderImpl

struct GFxProgressHandler : public GFxState {
    virtual ~GFxProgressHandler() {}
    virtual void ProgressUpdate(const GFxString &url, const GFxTagInfo &tagInfo, UInt bytesLoaded, UInt fileBytes) = 0;
};

struct GFxFSCommandHandler : public GFxState {
    virtual ~GFxFSCommandHandler() {}
    virtual void Callback(GFxMovieView *pmovieView, const char *pcommand, const char *parg) = 0;
};

struct GFxExternalInterface : public GFxState {
    virtual void Callback(GFxMovieView *pmovieView, const char *methodName, const GFxValue *args, UInt argCount) = 0;
};

struct GFxUserEventHandler : public GFxState {
    virtual void HandleEvent(GFxMovieView *pmovie, const GFxEvent &event) = 0;
};

struct GFxRenderStats : public GFxState {
    UPInt TessTriangles;
    UPInt GetTessTriangles() const { return TessTriangles; }
    void AddTessTriangles(UInt ntris) { TessTriangles += ntris; }
};

struct GFxFontMap : public GFxState {
    enum MapFontFlags { MFF_Original = 4, MFF_Normal = 0, MFF_Italic = 1, MFF_Bold = 2, MFF_BoldItalic = 3 };
    struct MapEntry;
    struct MapEntry {
        GFxString Name;
        Float ScaleFactor;
        GFxFontMap::MapFontFlags Flags;
        MapEntry(const MapEntry &src) : Name(src.Name), ScaleFactor(src.ScaleFactor), Flags(src.Flags) {}
        MapEntry() : ScaleFactor(1.0f), Flags(MFF_Original) {}
        MapEntry(const GFxString &name, MapFontFlags flags, Float scaleFactor) : Name(name), ScaleFactor(scaleFactor), Flags(flags) {}
        // Style of the font that is looked up instead of the original one
        UInt UpdateFontFlags(UInt fontFlags) { return (Flags == MFF_Original) ? fontFlags : ((fontFlags & ~3) | Flags); }
        MapEntry &operator=(const MapEntry &src) {
            Name = src.Name;
            ScaleFactor = src.ScaleFactor;
            Flags = src.Flags;
            return *this;
        }
    };
    GFxFontMapImpl *pImpl;
    virtual ~GFxFontMap();
    GFxFontMap();
    bool MapFont(const char *, const char *, GFxFontMap::MapFontFlags, Float);
    bool GetFontMapping(GFxFontMap::MapEntry *, const char *);
};
//? GFxFontMap::MapEntry::MapEntry(const GFxFontMap::MapEntry &)  debug 0x4c  GFxFontMap
//? GFxFontMap::MapEntry::MapEntry(const GFxString &, GFxFontMap::MapFontFlags, Float)  debug 0x50  debug GFxFontMap
//? GFxFontMap::MapEntry::operator=(const GFxFontMap::MapEntry &)  debug 0x4c  debug GFxFontMap
//? GFxFontMap::MapEntry::~MapEntry()  debug 0x58  debug GFxFontManager

struct GFxSharedState : public GFxFileConstants {
    virtual GFxSharedState *GetSharedImpl() const { return 0; }
    virtual ~GFxSharedState() {}
    virtual void SetState(GFxState::StateType state, GFxState *pstate) {
        GFxSharedState *pimpl = GetSharedImpl();
        if (pimpl) pimpl->SetState(state, pstate);
    }
    virtual GFxState *GetStateAddRef(GFxState::StateType state) const {
        GFxSharedState *pimpl = GetSharedImpl();
        return pimpl ? pimpl->GetStateAddRef(state) : 0;
    }
    virtual void GetStatesAddRef(GFxState **pstateList, const GFxState::StateType *pstates, UInt count) const {
        GFxSharedState *pimpl = GetSharedImpl();
        if (pimpl) pimpl->GetStatesAddRef(pstateList, pstates, count);
    }
    GPtr<GFxFontCacheManager> GetFontCacheManager() const { return *(GFxFontCacheManager *)GetStateAddRef(GFxState::State_FontCacheManager); }
    GPtr<GFxFontLib> GetFontLib() const { return *(GFxFontLib *)GetStateAddRef(GFxState::State_FontLib); }
    GPtr<GFxLog> GetLog() const { return *(GFxLog *)GetStateAddRef(GFxState::State_Log); }
    GPtr<GFxImageLoader> GetImageLoader() const { return *(GFxImageLoader *)GetStateAddRef(GFxState::State_ImageLoader); }
    GPtr<GFxParseControl> GetParseControl() const { return *(GFxParseControl *)GetStateAddRef(GFxState::State_ParseControl); }
    GPtr<GFxProgressHandler> GetProgressHandler() const { return *(GFxProgressHandler *)GetStateAddRef(GFxState::State_ProgressHandler); }
    GPtr<GFxTaskManager> GetTaskManager() const { return *(GFxTaskManager *)GetStateAddRef(GFxState::State_TaskManager); }
    GPtr<GFxRenderConfig> GetRenderConfig() const { return *(GFxRenderConfig *)GetStateAddRef(GFxState::State_RenderConfig); }
    GPtr<GFxTranslator> GetTranslator() const { return *(GFxTranslator *)GetStateAddRef(GFxState::State_Translator); }
    GFxSharedState() {}
    void SetFileOpener(GFxFileOpener *popener) { SetState(GFxState::State_FileOpener, popener); }
    void SetLog(GFxLog *plog) { SetState(GFxState::State_Log, (GFxState *)plog); }
    void SetParseControl(GFxParseControl *pcontrol) { SetState(GFxState::State_ParseControl, pcontrol); }
    void SetFontCacheManager(GFxFontCacheManager *pmgr) { SetState(GFxState::State_FontCacheManager, (GFxState *)pmgr); }
    void SetImageCreator(GFxImageCreator *pcreator) { SetState(GFxState::State_ImageCreator, (GFxState *)pcreator); }
    void SetFontPackParams(GFxFontPackParams *pparams) { SetState(GFxState::State_FontPackParams, (GFxState *)pparams); }
};

struct GFxLoader : public GFxSharedState {
    enum LoadConstants {
        LoadAll = 0x00000000,
        LoadWaitCompletion = 0x00000001,
        LoadWaitFrame1 = 0x00000002,
        LoadOrdered = 0x00000010,
        LoadOnThread = 0x00000020,
        LoadKeepBindData = 0x00000080,
        LoadImageFiles = 0x00010000,
        LoadDisableSWF = 0x00080000,
        LoadDisableImports = 0x00100000
    };
    GFxLoaderImpl *pImpl;
    GFxResourceLib *pStrongResourceLib;
    virtual GFxSharedState *GetSharedImpl() const;
    virtual ~GFxLoader();
    virtual bool CheckTagLoader(int) const;
    GFxLoader(GFxFileOpener *, UByte);
    GFxMovieDef *CreateMovie(const char *, UInt);
    GFxLoader(const GFxLoader &src);
};
//? GFxLoader::GetMovieInfo(const char *, GFxMovieInfo *, bool, UInt)  debug 0x94  debug GFxLoader

// Switches the messages of the actions on and off
class GFxActionControl : public GFxState {
public:
    enum ActionControlFlags { Action_Verbose = 0x01, Action_ErrorSuppress = 0x02, Action_LogRootFilenames = 0x04, Action_LogChildFilenames = 0x08 };

protected:
    UInt ActionFlags;

public:
    GFxActionControl(UInt actionFlags = 0) : GFxState(State_ActionControl), ActionFlags(actionFlags) {}
    void SetActionFlags(UInt actionFlags) { ActionFlags = actionFlags; }
    UInt GetActionFlags() const { return ActionFlags; }
};

#endif
