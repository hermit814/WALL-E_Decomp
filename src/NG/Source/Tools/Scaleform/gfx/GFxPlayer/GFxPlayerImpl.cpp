// GFxPlayerImpl.cpp - the root of a movie: levels, actions, input, variables and the tags that place objects

#include "GFxPlayerImpl.h"
#include "GMath2D.h"
#include "GFunctions.h"
#include "GUTF8Util.h"
#include "GFxValue.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxObjectProto.h"
#include "GFxArray.h"
#include "GFxStage.h"
#include "GFxMouse.h"
#include "GFxSelection.h"
#include "GFxTimers.h"
#include "GFxLoadVars.h"
#include "GFxMovieClipLoader.h"
#include "GFxLoadProcess.h"
#include "GFxDisplayContext.h"
#include "GFxDlist.h"
#include "GFxTags.h"
#include "GFxText.h"

// The calculations need doubles; some processors must be told so
class GFxDoublePrecisionGuard {
public:
    GFxDoublePrecisionGuard() {}
};

// ***** GFxMovieRoot

GFxMovieRoot::GFxMovieRoot()
    : ViewportSet(false), PixelScale(1.0f), BackgroundColor(0, 0, 0, 255), MouseX(0), MouseY(0), MouseButtons(0), MouseMoved(false), MouseWheelScroll(0), MouseCursorType(0), pPrevTopMostEntityRawPtr(0), UserData(0),
      MouseSupportEnabled(true), NeedMouseUpdate(true), OnEventXmlsocketOndataCalled(false), OnEventXmlsocketOnxmlCalled(false), OnEventLoadProgressCalled(false), BackgroundSetByTag(false) {
    TimeElapsed = 0.0f;
    TimeRemainder = 0.0f;
    // Until level 0 tells its rate
    FrameTime = 1.0f / 12.0f;
    pLoadQueueHead = 0;

    // Without a parent; it is set together with level 0
    pSharedState = *new GFxSharedStateImpl(0);

    pASMouseListener = 0;
    pKeyboardState = *new GFxKeyboardState;
    pGlobalContext = *new GASGlobalContext(this);
    pRetValHolder = new ReturnValueHolder(pGlobalContext);

    InstanceNameCount = 0;
    VerboseAction = false;
    LevelClipsChanged = true;
    pLevel0Movie = 0;
    SuppressActionErrors = false;
    AdvanceCalled = false;
    CachedLogFlag = false;

    ViewportSet = false;
    ViewScaleY = ViewScaleX = 1.0f;
    ViewOffsetX = ViewOffsetY = 0.0f;
    ViewScaleMode = SM_ShowAll;
    ViewAlignment = Align_Center;

    IsShowingRect = false;
    LastIntervalTimerId = 0;
}

GFxMovieRoot::~GFxMovieRoot() {
    // Leaks are reported to the log of level 0
    if (pLevel0Movie) pGlobalContext->GetStringManager()->SetLeakReportLog(pLevel0Movie->GetLog(), pLevel0Def->GetFileURL());

    ShutdownTimers();

    // The levels on top go first
    UPInt i;
    for (i = MovieLevels.size(); i > 0; i--) MovieLevels[i - 1].pSprite->ClearDisplayList();
    for (i = MovieLevels.size(); i > 0; i--) MovieLevels[i - 1].pSprite->ForceShutdown();
    MovieLevels.clear();

    ClearStickyVariables();
    delete pRetValHolder;

    while (pLoadQueueHead) {
        GFxLoadQueueEntry *pentry = pLoadQueueHead;
        pLoadQueueHead = pentry->pNext;
        delete pentry;
    }
}

// ***** Levels

GFxSprite *GFxMovieRoot::GetLevelMovie(int level) const {
    GASSERT(level >= 0);
    for (UInt i = 0; i < MovieLevels.size(); i++) {
        if (level == MovieLevels[i].Level) return MovieLevels[i].pSprite;
    }
    return 0;
}

bool GFxMovieRoot::SetLevelMovie(int level, GFxSprite *psprite) {
    UInt i;

    GASSERT(psprite && psprite->GetLevel() == level);

    LevelClipsChanged = true;

    // They are sorted
    for (i = 0; i < MovieLevels.size(); i++) {
        if (MovieLevels[i].Level >= level) {
            if (level == MovieLevels[i].Level) return false;
            break;
        }
    }

    LevelInfo li;
    li.Level = level;
    li.pSprite = psprite;
    MovieLevels.insert(i, li);

    psprite->OnInsertionAsLevel(level);

    if (level == 0) {
        pLevel0Movie = psprite;
        pLevel0Def = psprite->GetResourceMovieDef();

        // The states of level 0 are the defaults of the whole movie
        pSharedState->SetDelegate(pLevel0Def->pSharedState);

        FrameTime = 1.0f / pLevel0Def->GetFrameRate();

        if (!ViewportSet) {
            GFxMovieDefImpl *pdef = psprite->GetResourceMovieDef();
            GViewport desc((int)pdef->GetWidth(), (int)pdef->GetHeight(), 0, 0, (int)pdef->GetWidth(), (int)pdef->GetHeight());
            SetViewport(desc);
        }
    }

    NeedMouseUpdate = true;
    return true;
}

bool GFxMovieRoot::ReleaseLevelMovie(int level) {
    GASSERT(level >= 0);

    if (level == 0) {
        // All other levels go with level 0
        StopDrag();
        ShutdownTimers();

        while (MovieLevels.size() > 0) {
            GFxSprite *psprite = MovieLevels[MovieLevels.size() - 1].pSprite;
            psprite->OnEventUnload();
            DoActions();
            psprite->ForceShutdown();
            MovieLevels.remove(MovieLevels.size() - 1);
        }

        pLevel0Movie = 0;
        FrameTime = 1.0f / 12.0f;
        LevelClipsChanged = true;
        return true;
    }

    for (UInt i = 0; i < MovieLevels.size(); i++) {
        if (level == MovieLevels[i].Level) {
            GPtr<GFxSprite> psprite = MovieLevels[i].pSprite;
            psprite->OnEventUnload();
            DoActions();
            psprite->ForceShutdown();
            MovieLevels.remove(i);
            LevelClipsChanged = true;
            return true;
        }
    }
    return false;
}

GFxASCharacter *GFxMovieRoot::FindTarget(const GASString &path) const {
    if (!pLevel0Movie) return 0;
    return pLevel0Movie->GetASEnvironment()->FindTarget(path);
}

// Gives the number of "_levelN", or -1
int GFxMovieRoot::ParseLevelName(const char *pname, const char **ptail, bool caseSensitive) {
    if (pname == 0 || pname[0] != '_') return -1;

    if (caseSensitive) {
        if (pname[1] != 'l' || pname[2] != 'e' || pname[3] != 'v' || pname[4] != 'e' || pname[5] != 'l') return -1;
    } else {
        if ((pname[1] != 'l' && pname[1] != 'L') || (pname[2] != 'e' && pname[1] != 'E') || (pname[3] != 'v' && pname[1] != 'V') || (pname[4] != 'e' && pname[1] != 'E') || (pname[5] != 'l' && pname[1] != 'L')) return -1;
    }

    if (pname[6] < '0' || pname[6] > '9') return -1;

    char *ptail2 = 0;
    int level = strtol(pname + 6, &ptail2, 10);
    *ptail = ptail2;
    return level;
}

GASString GFxMovieRoot::CreateNewInstanceName() {
    InstanceNameCount++;

    char pbuffer[48] = {0};
    gfc_sprintf(pbuffer, 48, "instance%u", InstanceNameCount);
    return pGlobalContext->CreateString(pbuffer);
}

// ***** Loading of movies and variables

void GFxMovieRoot::AddLoadQueueEntry(const char *ptarget, const char *purl, GFxLoadQueueEntry::LoadMethod method) {
    GFxLoadQueueEntry *pentry = 0;
    int level = -1;

    // The target is a character or a level
    GFxASCharacter *ptargetChar = FindTarget(pGlobalContext->CreateConstString(ptarget));
    GFxSprite *ptargetSprite = ptargetChar ? ptargetChar->ToSprite() : 0;
    if (ptargetSprite && (level = ptargetSprite->GetLevel()) != -1) ptargetChar = 0;

    if (ptargetChar) {
        pentry = new GFxLoadQueueEntry(ptargetChar->GetCharacterHandle(), purl, method);
    } else {
        // A level that does not exist yet
        if (level == -1) {
            const char *ptail = "";
            level = ParseLevelName(ptarget, &ptail, pLevel0Movie->GetVersion() > 6);
            if (*ptail != 0) level = -1;
        }
        if (level != -1) pentry = new GFxLoadQueueEntry(level, purl, method);
    }

    if (pentry) AddLoadQueueEntry(pentry);
}

void GFxMovieRoot::AddVarLoadQueueEntry(const char *ptarget, const char *purl, GFxLoadQueueEntry::LoadMethod method) {
    GFxLoadQueueEntry *pentry = 0;
    int level = -1;

    GFxASCharacter *ptargetChar = FindTarget(pGlobalContext->CreateConstString(ptarget));
    GFxSprite *ptargetSprite = ptargetChar ? ptargetChar->ToSprite() : 0;
    if (ptargetSprite && (level = ptargetSprite->GetLevel()) != -1) ptargetChar = 0;

    if (ptargetChar) {
        pentry = new GFxLoadQueueEntry(ptargetChar->GetCharacterHandle(), purl, method, true);
    } else {
        if (level == -1) {
            const char *ptail = "";
            level = ParseLevelName(ptarget, &ptail, pLevel0Movie->GetVersion() > 6);
            if (*ptail != 0) level = -1;
        }
        if (level != -1) pentry = new GFxLoadQueueEntry(level, purl, method, true);
    }

    if (pentry) AddLoadQueueEntry(pentry);
}

void GFxMovieRoot::AddLoadQueueEntry(GFxASCharacter *ptargetChar, const char *purl, GFxLoadQueueEntry::LoadMethod method, GASMovieClipLoader *pmovieClipLoader) {
    if (!ptargetChar) return;

    GFxLoadQueueEntry *pentry = 0;
    int level = -1;
    GFxSprite *ptargetSprite = ptargetChar->ToSprite();
    if (ptargetSprite && (level = ptargetSprite->GetLevel()) != -1) ptargetChar = 0;

    if (ptargetChar) {
        pentry = new GFxLoadQueueEntry(ptargetChar->GetCharacterHandle(), purl, method);
    } else {
        if (level != -1) pentry = new GFxLoadQueueEntry(level, purl, method);
    }

    if (pentry) {
        pentry->MovieClipLoaderHolder.SetAsObject(pmovieClipLoader);
        AddLoadQueueEntry(pentry);
    }
}

void GFxMovieRoot::AddVarLoadQueueEntry(GFxASCharacter *ptargetChar, const char *purl, GFxLoadQueueEntry::LoadMethod method) {
    if (!ptargetChar) return;

    GFxLoadQueueEntry *pentry = 0;
    int level = -1;
    GFxSprite *ptargetSprite = ptargetChar->ToSprite();
    if (ptargetSprite && (level = ptargetSprite->GetLevel()) != -1) ptargetChar = 0;

    if (ptargetChar) {
        pentry = new GFxLoadQueueEntry(ptargetChar->GetCharacterHandle(), purl, method, true);
    } else {
        if (level != -1) pentry = new GFxLoadQueueEntry(level, purl, method, true);
    }

    if (pentry) AddLoadQueueEntry(pentry);
}

void GFxMovieRoot::AddVarLoadQueueEntry(GASLoadVarsObject *ploadVars, const char *purl, GFxLoadQueueEntry::LoadMethod method) {
    GFxLoadQueueEntry *pentry = new GFxLoadQueueEntry(purl, method, true);
    if (pentry) {
        pentry->LoadVarsHolder.SetAsObject(ploadVars);
        AddLoadQueueEntry(pentry);
    }
}

// Makes a movie that shows a picture
GFxMovieDefImpl *GFxMovieRoot::CreateImageMovieDef(GFxImageResource *pimageResource, bool bilinear, const char *purl, GFxLoadStates *pls) {
    GFxMovieDefImpl *pdefImpl = 0;
    GPtr<GFxLoadStates> ploadStates;

    if (!pls) {
        pls = new GFxLoadStates(pLevel0Def->pLoaderImpl, pSharedState, 0);
        ploadStates = *pls;
    }

    if (pimageResource) {
        GFxResourceKey createKey = GFxMovieDataDef::CreateMovieFileKey(purl, 0, 0, 0);
        GPtr<GFxMovieDataDef> pdef = *new GFxMovieDataDef(createKey);
        if (!pdef) return 0;

        pdef->InitImageFileMovieDef(purl, 0, pimageResource, bilinear);
        pls->GetBindStates()->SetDataDef(pdef);
        pdefImpl = new GFxMovieDefImpl(pls->GetBindStates(), pls->pLoaderImpl, 0, pSharedState->GetDelegate(), true);
    }
    return pdefImpl;
}

bool GFx_LoadVariables(GASEnvironment *penv, GASObjectInterface *pchar, GFile *pfile);
bool GFx_LoadData(GASObjectInterface *pchar, GFile *pfile, GFxString &data);

// Loads what the actions of the last frame asked for
void GFxMovieRoot::ProcessLoadQueue() {
    while (pLoadQueueHead) {
        GFxLoadQueueEntry *pentry = pLoadQueueHead;
        pLoadQueueHead = pentry->pNext;

        GFxString url(pentry->URL), urlStrGfx;
        GPtr<GFxASCharacter> poldChar;
        GFxASCharacter *pparent = 0;
        GFxResourceId newCharId(GFxCharacterDef::CharId_EmptyMovieClip);

        GPtr<GFxLoadStates> pls = *new GFxLoadStates(pLevel0Def->pLoaderImpl, pSharedState, 0);
        GFxLog *plog = pls->GetLog();
        GPtr<GFxImageLoader> pimageLoader = pSharedState->GetImageLoader();
        GPtr<GFxMovieDefImpl> pdefImpl;
        GPtr<GFxSprite> pnewChar;
        UInt loadFlags = pLevel0Def->GetLoadFlags();

        GFxString level0Path;
        GetLevel0Path(&level0Path);

        // Files of a stripped movie have the extension gfx
        bool stripped = false;
        bool loadVars = (pentry->Type & GFxLoadQueueEntry::LTF_VarsMask) != 0;

        if (pentry->pCharacter) {
            // A character takes the place of another one
            poldChar = pentry->pCharacter->ResolveCharacter(this);
            if (!poldChar) {
                delete pentry;
                return;
            }
            pparent = poldChar->GetParent();
            if (!pparent) {
                delete pentry;
                return;
            }
            stripped = (poldChar->GetResourceMovieDef()->GetSWFFlags() & GFxMovieInfo::SWF_Stripped) != 0;
        } else if (pentry->Level != -1) {
            // A level
            if (GetLevelMovie(pentry->Level)) stripped = (GetLevelMovie(pentry->Level)->GetResourceMovieDef()->GetSWFFlags() & GFxMovieInfo::SWF_Stripped) != 0;
            else if (GetLevelMovie(0)) stripped = (GetLevelMovie(0)->GetResourceMovieDef()->GetSWFFlags() & GFxMovieInfo::SWF_Stripped) != 0;

            if (!loadVars) {
                ReleaseLevelMovie(pentry->Level);
                newCharId = GFxResourceId();
            }
        } else if (!pentry->LoadVarsHolder.ToObject()) {
            delete pentry;
            return;
        }

        int filelength = 0;

        if (loadVars) {
            GFxString data;
            if (url.GetLength() > 0) {
                GFxURLBuilder::LocationInfo loc(GFxURLBuilder::File_LoadVars, url, level0Path);
                GFxString fileName;
                pls->BuildURL(&fileName, loc);

                GPtr<GFile> pfile;
                pfile = *pls->OpenFile(fileName.ToCStr());
                if (pfile) {
                    if (pentry->LoadVarsHolder.ToObject()) {
                        GASLoadVarsObject *ploadVars = static_cast<GASLoadVarsObject *>(pentry->LoadVarsHolder.ToObject());
                        if (!GFx_LoadData(ploadVars, pfile, data)) pentry->LoadVarsHolder.DropRefs();
                    } else if (pentry->Level == -1) {
                        GFx_LoadVariables(pLevel0Movie->GetASEnvironment(), poldChar, pfile);
                    } else {
                        pnewChar = GetLevelMovie(pentry->Level);
                        if (!pnewChar) {
                            // The level does not exist: make an empty one
                            GFxResourceKey createKey = GFxMovieDataDef::CreateMovieFileKey("", 0, 0, 0);
                            GPtr<GFxMovieDataDef> pemptyDataDef = *new GFxMovieDataDef(createKey);
                            GPtr<GFxMovieDefImpl> pemptyImpl;
                            if (pemptyDataDef) {
                                pemptyDataDef->InitEmptyMovieDef("");
                                pls->GetBindStates()->SetDataDef(pemptyDataDef);
                                pemptyImpl = *new GFxMovieDefImpl(pls->GetBindStates(), pls->pLoaderImpl, 0, pSharedState->GetDelegate(), true);
                            }
                            if (!pemptyImpl) return;

                            pnewChar = *new GFxSprite(pemptyDataDef, pemptyImpl, this, 0, GFxResourceId(), true);
                            pnewChar->SetLevel(pentry->Level);
                            SetLevelMovie(pentry->Level, pnewChar);
                        }
                        GFx_LoadVariables(pLevel0Movie->GetASEnvironment(), pnewChar, pfile);
                    }
                    filelength = pfile->GetLength();
                }
            }

            if (pentry->LoadVarsHolder.ToObject()) {
                GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
                GASString str(penv->CreateString(data));
                GASLoadVarsObject *ploadVars = static_cast<GASLoadVarsObject *>(pentry->LoadVarsHolder.ToObject());
                ploadVars->NotifyOnData(penv, str);
            }
        } else {
            // Stripped files are tried first
            if (stripped) {
                if (url.GetSize() > 4 && GFxString::CompareNoCase(url.ToCStr() + (url.GetSize() - 4), ".swf") == 0) {
                    urlStrGfx = url;
                    urlStrGfx.Resize(urlStrGfx.GetSize() - 4);
                    urlStrGfx += ".gfx";
                }
            }

            if (url.GetLength() > 0) {
                bool bilinearImage = false;
                bool userImageProtocol = false;

                // "img://" and "imgps://" ask the program for the picture
                if (url[0] == 'i' || url[0] == 'I') {
                    GFxString urlLowerCase = url.ToLower();
                    if (urlLowerCase.Substring(0, 6) == "img://") {
                        bilinearImage = true;
                        userImageProtocol = true;
                    } else if (urlLowerCase.Substring(0, 8) == "imgps://") {
                        userImageProtocol = true;
                    }
                }

                if (userImageProtocol) {
                    GPtr<GFxImageResource> pimageRes = *GFxLoaderImpl::LoadMovieImage(url.ToCStr(), pimageLoader, plog);
                    if (pimageRes) {
                        pdefImpl = *CreateImageMovieDef(pimageRes, bilinearImage, url.ToCStr(), pls);
                    } else {
                        if (plog) plog->LogScriptWarning("LoadMovieImageCallback failed to load image \"%s\"\n", url.ToCStr());
                    }
                } else {
                    if (urlStrGfx.GetLength() > 0) {
                        GFxURLBuilder::LocationInfo loc(GFxURLBuilder::File_LoadMovie, urlStrGfx, level0Path);
                        pdefImpl = *GFxLoaderImpl::CreateMovie_LoadState(pls, loc, loadFlags | GFxLoader::LoadImageFiles);
                    }
                    if (!pdefImpl) {
                        GFxURLBuilder::LocationInfo loc(GFxURLBuilder::File_LoadMovie, url, level0Path);
                        pdefImpl = *GFxLoaderImpl::CreateMovie_LoadState(pls, loc, loadFlags | GFxLoader::LoadImageFiles);
                    }
                    if (pdefImpl) {
                        filelength = pdefImpl->GetFileBytes();
                    } else {
                        if (plog) plog->LogScriptWarning("Error loading URL \"%s\"\n", url.ToCStr());
                    }
                }
            }

            if (pdefImpl) pnewChar = *new GFxSprite(pdefImpl->GetDataDef(), pdefImpl, this, pparent, newCharId, true);

            bool charIsLoadedSuccessfully = pnewChar.GetPtr() != 0;

            if (pentry->Level == -1) {
                if (!pnewChar) {
                    // An empty clip takes the place of what could not be loaded
                    GFxCharacterCreateInfo ccinfo = pparent->GetResourceMovieDef()->GetCharacterCreateInfo(newCharId);
                    pnewChar = *static_cast<GFxSprite *>(ccinfo.pCharDef->CreateCharacterInstance(pparent, newCharId, ccinfo.pBindDefImpl));
                }
                if (pnewChar) {
                    pparent->ReplaceChildCharacterOnLoad(poldChar, pnewChar);
                    ResolveStickyVariables(pnewChar);
                }
            } else {
                if (pnewChar) {
                    pnewChar->SetLevel(pentry->Level);
                    SetLevelMovie(pentry->Level, pnewChar);
                    ResolveStickyVariables(pnewChar);
                }
                if (!pLevel0Movie) {
                    if (plog) plog->LogScriptWarning("_level0 unloaded - no further playback possible\n");
                }
            }

            // Tell the loader object
            if (pentry->MovieClipLoaderHolder.ToObject()) {
                GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
                GASMovieClipLoader *pmovieClipLoader = static_cast<GASMovieClipLoader *>(pentry->MovieClipLoaderHolder.ToObject());
                if (charIsLoadedSuccessfully) {
                    pmovieClipLoader->NotifyOnLoadStart(penv, pnewChar);
                    pmovieClipLoader->NotifyOnLoadProgress(penv, pnewChar, filelength, filelength);
                    pmovieClipLoader->NotifyOnLoadComplete(penv, pnewChar, 0);
                    pmovieClipLoader->NotifyOnLoadInit(penv, pnewChar);
                } else if (url.GetLength() > 0) {
                    pmovieClipLoader->NotifyOnLoadError(penv, pnewChar, "URLNotFound", 0);
                }
            }
        }
        delete pentry;
    }
}

bool GFxMovieRoot::GetLevel0Path(GFxString *ppath) const {
    if (!pLevel0Movie) {
        ppath->Clear();
        return false;
    }
    *ppath = pLevel0Def->GetFileURL();
    if (!GFxURLBuilder::ExtractFilePath(ppath)) {
        ppath->Clear();
        return false;
    }
    return true;
}

// ***** Dragging

void GFxMovieRoot::DragState::InitCenterDelta(bool lockCenter) {
    LockCenter = lockCenter;

    if (!LockCenter) {
        // The place of the mouse in the character is kept
        GMatrix2D parentWorldMat;
        const GFxCharacter *pchar = pCharacter;
        if (pchar->GetParent()) parentWorldMat = pchar->GetParent()->GetWorldMatrix();

        int x, y, buttons;
        pchar->GetMovieRoot()->GetMouseState(&x, &y, &buttons);
        GPoint<Float> worldMouse(PixelsToTwips(Float(x)), PixelsToTwips(Float(y)));
        GPoint<Float> parentMouse;
        parentWorldMat.TransformByInverse(&parentMouse, worldMouse);

        GMatrix2D local = pchar->GetMatrix();
        CenterDelta.x = local.M_[0][2] - parentMouse.x;
        CenterDelta.y = local.M_[1][2] - parentMouse.y;
    }
}

// ***** Queue of the actions

UInt GFxMovieRoot::ActionQueueType::LastSessionId = 0;

GFxMovieRoot::ActionQueueType::ActionQueueType() {
    ModId = 1;
    pFreeEntry = 0;
    CurrentSessionId = ++LastSessionId;
    FreeEntriesCount = 0;
}

GFxMovieRoot::ActionQueueType::~ActionQueueType() {
    Clear();
    for (ActionEntry *pcur = pFreeEntry; pcur != 0;) {
        ActionEntry *pnext = pcur->pNextEntry;
        delete pcur;
        pcur = pnext;
    }
}

// The onLoad entries come before the others of the frame
void GFxMovieRoot::ActionQueueType::FlushOnLoadQueues() {
    ActionQueueEntry &actionQueueEntry = Entries[AP_Frame];
    if (Entries[AP_ClipEventLoad].pActionRoot || Entries[AP_Load].pActionRoot) {
        if (Entries[AP_ClipEventLoad].pActionRoot) {
            if (!actionQueueEntry.pInsertEntry) {
                Entries[AP_ClipEventLoad].pLastEntry->pNextEntry = actionQueueEntry.pActionRoot;
                actionQueueEntry.pActionRoot = Entries[AP_ClipEventLoad].pActionRoot;
            } else {
                Entries[AP_ClipEventLoad].pLastEntry->pNextEntry = actionQueueEntry.pInsertEntry->pNextEntry;
                actionQueueEntry.pInsertEntry->pNextEntry = Entries[AP_ClipEventLoad].pActionRoot;
            }
            actionQueueEntry.pInsertEntry = Entries[AP_ClipEventLoad].pLastEntry;
            Entries[AP_ClipEventLoad].Reset();
        }
        if (Entries[AP_Load].pActionRoot) {
            if (!actionQueueEntry.pInsertEntry) {
                Entries[AP_Load].pLastEntry->pNextEntry = actionQueueEntry.pActionRoot;
                actionQueueEntry.pActionRoot = Entries[AP_Load].pActionRoot;
            } else {
                Entries[AP_Load].pLastEntry->pNextEntry = actionQueueEntry.pInsertEntry->pNextEntry;
                actionQueueEntry.pInsertEntry->pNextEntry = Entries[AP_Load].pActionRoot;
            }
            actionQueueEntry.pInsertEntry = Entries[AP_Load].pLastEntry;
            Entries[AP_Load].Reset();
        }
    }
}

GFxMovieRoot::ActionEntry *GFxMovieRoot::ActionQueueType::InsertEntry(GFxActionPriority::Priority prio) {
    // Old entries are used again
    ActionEntry *p = 0;
    if (pFreeEntry) {
        p = pFreeEntry;
        pFreeEntry = pFreeEntry->pNextEntry;
        p->pNextEntry = 0;
        --FreeEntriesCount;
    } else {
        p = new ActionEntry;
        if (!p) return 0;
    }

    ActionQueueEntry &actionQueueEntry = Entries[prio];
    if (actionQueueEntry.pInsertEntry == 0) {
        p->pNextEntry = actionQueueEntry.pActionRoot;
        actionQueueEntry.pActionRoot = p;
    } else {
        p->pNextEntry = actionQueueEntry.pInsertEntry->pNextEntry;
        actionQueueEntry.pInsertEntry->pNextEntry = p;
    }
    actionQueueEntry.pInsertEntry = p;
    if (p->pNextEntry == 0) actionQueueEntry.pLastEntry = p;

    p->SessionId = CurrentSessionId;
    ModId++;
    return p;
}

void GFxMovieRoot::ActionQueueType::AddToFreeList(ActionEntry *pentry) {
    pentry->ClearAction();
    if (FreeEntriesCount < 50) {
        pentry->pNextEntry = pFreeEntry;
        pFreeEntry = pentry;
        FreeEntriesCount++;
    } else {
        delete pentry;
    }
}

void GFxMovieRoot::ActionQueueType::Clear() {
    ActionQueueIterator iter(this);
    while (iter.getNext()) {}
}

UInt GFxMovieRoot::ActionQueueType::StartNewSession(UInt *prevSessionId) {
    if (prevSessionId) *prevSessionId = CurrentSessionId;
    CurrentSessionId = ++LastSessionId;
    return CurrentSessionId;
}

GFxMovieRoot::ActionQueueIterator::ActionQueueIterator(ActionQueueType *pactionQueue) {
    GASSERT(pactionQueue);
    pActionQueue = pactionQueue;
    ModId = 0;
    CurrentPrio = 0;
    pLastEntry = 0;
}

GFxMovieRoot::ActionQueueIterator::~ActionQueueIterator() {
    if (pLastEntry) pActionQueue->AddToFreeList(pLastEntry);
}

GFxMovieRoot::ActionEntry *GFxMovieRoot::ActionQueueIterator::getNext() {
    // Start again when the queue has changed
    if (pActionQueue->ModId != ModId) {
        CurrentPrio = 0;
        ModId = pActionQueue->ModId;
    }

    ActionEntry *pcurEntry = pActionQueue->Entries[CurrentPrio].pActionRoot;
    if (!pcurEntry) {
        while (pcurEntry == 0 && ++CurrentPrio < AP_Count) pcurEntry = pActionQueue->Entries[CurrentPrio].pActionRoot;
    }

    if (pcurEntry) {
        if (pcurEntry == pActionQueue->Entries[CurrentPrio].pInsertEntry) pActionQueue->Entries[CurrentPrio].pInsertEntry = pcurEntry->pNextEntry;
        pActionQueue->Entries[CurrentPrio].pActionRoot = pcurEntry->pNextEntry;
        pcurEntry->pNextEntry = 0;
    }
    if (pActionQueue->Entries[CurrentPrio].pActionRoot == 0) {
        pActionQueue->Entries[CurrentPrio].pInsertEntry = 0;
        pActionQueue->Entries[CurrentPrio].pLastEntry = 0;
    }

    // The entry before is not needed any more
    if (pLastEntry) pActionQueue->AddToFreeList(pLastEntry);
    pLastEntry = pcurEntry;
    return pcurEntry;
}

GFxMovieRoot::ActionEntry *GFxMovieRoot::ActionQueueSessionIterator::getNext() {
    if (pActionQueue->ModId != ModId) {
        CurrentPrio = 0;
        ModId = pActionQueue->ModId;
    }

    ActionEntry *pcurEntry = 0;
    while (CurrentPrio < AP_Count) {
        // The first entry of this session
        pcurEntry = pActionQueue->Entries[CurrentPrio].pActionRoot;
        ActionEntry *pprevEntry = 0;
        while (pcurEntry && pcurEntry->SessionId != SessionId) {
            pprevEntry = pcurEntry;
            pcurEntry = pcurEntry->pNextEntry;
        }

        if (pcurEntry) {
            if (pprevEntry == 0) pActionQueue->Entries[CurrentPrio].pActionRoot = pcurEntry->pNextEntry;
            else pprevEntry->pNextEntry = pcurEntry->pNextEntry;

            if (pcurEntry->pNextEntry == 0) pActionQueue->Entries[CurrentPrio].pLastEntry = pprevEntry;

            if (pcurEntry == pActionQueue->Entries[CurrentPrio].pInsertEntry) {
                if (pcurEntry->pNextEntry == 0) pActionQueue->Entries[CurrentPrio].pInsertEntry = pprevEntry;
                else pActionQueue->Entries[CurrentPrio].pInsertEntry = pcurEntry->pNextEntry;
            }
            pcurEntry->pNextEntry = 0;
            break;
        }
        CurrentPrio++;
    }

    if (pLastEntry) pActionQueue->AddToFreeList(pLastEntry);
    pLastEntry = pcurEntry;
    return pcurEntry;
}

void GFxMovieRoot::DoActions() {
    ActionQueueIterator iter(&ActionQueue);
    const ActionEntry *paction;
    while ((paction = iter.getNext()) != 0) paction->Execute(this);
}

void GFxMovieRoot::DoActionsForSession(UInt sessionId) {
    ActionQueueSessionIterator iter(&ActionQueue, sessionId);
    const ActionEntry *paction;
    while ((paction = iter.getNext()) != 0) paction->Execute(this);
}

void GFxMovieRoot::ActionEntry::Execute(GFxMovieRoot *proot) const {
    GPtr<GFxASCharacter> pchar = pCharacter->ResolveCharacter(proot);
    if (!pchar) return;

    switch (Type) {
        case Entry_Buffer: pchar->ExecuteBuffer(pActionBuffer); break;
        case Entry_Event: pchar->ExecuteEvent(EventId); break;
        case Entry_Function: pchar->ExecuteFunction(Function, FunctionParams); break;
        case Entry_CFunction: pchar->ExecuteCFunction(CFunction, FunctionParams); break;
        case Entry_None: break;
    }
}

// ***** Viewport

void GFxMovieRoot::SetViewport(const GViewport &viewDesc) {
    int prevWidth = Viewport.Width;
    int prevHeight = Viewport.Height;
    Float prevScale = Viewport.Scale;
    Float prevRatio = Viewport.AspectRatio;

    ViewportSet = true;
    Viewport = viewDesc;
    UpdateViewport();

    // Stage.onResize
    if ((ViewScaleMode == SM_NoScale && (prevWidth != Viewport.Width || prevHeight != Viewport.Height || prevScale != Viewport.Scale || prevRatio != Viewport.AspectRatio)) ||
        (ViewScaleMode != SM_ExactFit && (prevWidth != Viewport.Width || prevHeight != Viewport.Height || prevRatio != Viewport.AspectRatio))) {
        if (GetLevelMovie(0)) {
            ActionEntry *pe = InsertEmptyAction();
            if (pe) pe->SetAction(GetLevelMovie(0), GASStageCtorFunction::NotifyOnResize, 0);
        }
    }
}

// Calculates the part of the movie that can be seen and its scale
void GFxMovieRoot::UpdateViewport() {
    if (pLevel0Def) {
        GRect<Float> viewportRect(PixelsToTwips(Float(Viewport.Left)), PixelsToTwips(Float(Viewport.Top)), PixelsToTwips(Float(Viewport.Left + Viewport.Width)), PixelsToTwips(Float(Viewport.Top + Viewport.Height)));

        Float viewWidth = viewportRect.Width();
        Float viewHeight = viewportRect.Height();
        Float frameWidth = pLevel0Def->GetFrameRectInTwips().Width();
        Float frameHeight = pLevel0Def->GetFrameRectInTwips().Height();

        switch (ViewScaleMode) {
            case SM_NoScale: {
                Float scaledViewWidth = Viewport.Scale * (viewWidth * Viewport.AspectRatio);
                Float scaledViewHieght = viewHeight * Viewport.Scale;

                switch (ViewAlignment) {
                    case Align_Center:
                        VisibleFrameRect.Left = Float(PixelsToTwips(int(TwipsToPixels(frameWidth / 2 - scaledViewWidth / 2))));
                        VisibleFrameRect.Top = Float(PixelsToTwips(int(TwipsToPixels(frameHeight / 2 - scaledViewHieght / 2))));
                        break;
                    case Align_TopLeft:
                        VisibleFrameRect.Left = 0;
                        VisibleFrameRect.Top = 0;
                        break;
                    case Align_TopCenter:
                        VisibleFrameRect.Left = Float(PixelsToTwips(int(TwipsToPixels(frameWidth / 2 - scaledViewWidth / 2))));
                        VisibleFrameRect.Top = 0;
                        break;
                    case Align_TopRight:
                        VisibleFrameRect.Left = frameWidth - scaledViewWidth;
                        VisibleFrameRect.Top = 0;
                        break;
                    case Align_BottomLeft:
                        VisibleFrameRect.Left = 0;
                        VisibleFrameRect.Top = frameHeight - scaledViewHieght;
                        break;
                    case Align_BottomCenter:
                        VisibleFrameRect.Left = Float(PixelsToTwips(int(TwipsToPixels(frameWidth / 2 - scaledViewWidth / 2))));
                        VisibleFrameRect.Top = frameHeight - scaledViewHieght;
                        break;
                    case Align_BottomRight:
                        VisibleFrameRect.Left = frameWidth - scaledViewWidth;
                        VisibleFrameRect.Top = frameHeight - scaledViewHieght;
                        break;
                    case Align_CenterLeft:
                        VisibleFrameRect.Left = 0;
                        VisibleFrameRect.Top = Float(PixelsToTwips(int(TwipsToPixels(frameHeight / 2 - scaledViewHieght / 2))));
                        break;
                    case Align_CenterRight:
                        VisibleFrameRect.Left = frameWidth - scaledViewWidth;
                        VisibleFrameRect.Top = Float(PixelsToTwips(int(TwipsToPixels(frameHeight / 2 - scaledViewHieght / 2))));
                        break;
                }
                VisibleFrameRect.Right = VisibleFrameRect.Left + scaledViewWidth;
                VisibleFrameRect.Bottom = VisibleFrameRect.Top + scaledViewHieght;

                ViewOffsetX = TwipsToPixels(VisibleFrameRect.Left);
                ViewOffsetY = TwipsToPixels(VisibleFrameRect.Top);
                ViewScaleX = Viewport.AspectRatio * Viewport.Scale;
                ViewScaleY = Viewport.Scale;
                break;
            }

            case SM_ShowAll:
            case SM_NoBorder: {
                Float viewWidthWithRatio = viewWidth * Viewport.AspectRatio;
                if ((ViewScaleMode == SM_ShowAll && viewWidthWithRatio / frameWidth < viewHeight / frameHeight) || (ViewScaleMode == SM_NoBorder && viewWidthWithRatio / frameWidth > viewHeight / frameHeight)) {
                    // The whole width is seen
                    Float visibleHeight = frameWidth * viewHeight / viewWidthWithRatio;
                    VisibleFrameRect.Left = 0;
                    VisibleFrameRect.Top = frameHeight / 2 - visibleHeight / 2;
                    VisibleFrameRect.Right = VisibleFrameRect.Left + frameWidth;
                    VisibleFrameRect.Bottom = VisibleFrameRect.Top + visibleHeight;
                    ViewOffsetX = 0;
                    ViewOffsetY = TwipsToPixels(VisibleFrameRect.Top);
                    ViewScaleX = viewWidth ? frameWidth / viewWidth : 0;
                    ViewScaleY = ViewScaleX / Viewport.AspectRatio;
                } else {
                    // The whole height is seen
                    Float visibleWidth = frameHeight * viewWidthWithRatio / viewHeight;
                    VisibleFrameRect.Top = 0;
                    VisibleFrameRect.Bottom = VisibleFrameRect.Top + frameHeight;
                    VisibleFrameRect.Left = frameWidth / 2 - visibleWidth / 2;
                    VisibleFrameRect.Right = VisibleFrameRect.Left + visibleWidth;

                    ViewOffsetX = TwipsToPixels(VisibleFrameRect.Left);
                    ViewOffsetY = 0;
                    ViewScaleY = viewHeight ? frameHeight / viewHeight : 0;
                    ViewScaleX = ViewScaleY * Viewport.AspectRatio;
                }
                break;
            }

            case SM_ExactFit:
                VisibleFrameRect.Left = VisibleFrameRect.Top = 0;
                VisibleFrameRect.Right = VisibleFrameRect.Left + frameWidth;
                VisibleFrameRect.Bottom = VisibleFrameRect.Top + frameHeight;

                ViewOffsetX = ViewOffsetY = 0;
                ViewScaleX = viewWidth ? VisibleFrameRect.Width() / viewWidth : 0;
                ViewScaleY = viewHeight ? VisibleFrameRect.Height() / viewHeight : 0;
                break;
        }

        // Pixels for each unit of the movie
        PixelScale = std::gmax(1.0f / ViewScaleX, 1.0f / ViewScaleY);
    } else {
        ViewOffsetX = ViewOffsetY = 0;
        ViewScaleX = ViewScaleY = 1.0f;
        PixelScale = 1.0f;
    }

    ViewportMatrix = GMatrix2D::Translation(-VisibleFrameRect.Left, -VisibleFrameRect.Top);
    ViewportMatrix.AppendScaling(Float(Viewport.Width) / VisibleFrameRect.Width(), Float(Viewport.Height) / VisibleFrameRect.Height());
    ViewportMatrix.AppendTranslation(Float(Viewport.Left), Float(Viewport.Top));
}

void GFxMovieRoot::GetViewport(GViewport *pviewDesc) const { *pviewDesc = Viewport; }

void GFxMovieRoot::SetViewScaleMode(ScaleModeType scaleMode) {
    ViewScaleMode = scaleMode;
    UpdateViewport();
}

void GFxMovieRoot::SetViewAlignment(AlignType align) {
    ViewAlignment = align;
    UpdateViewport();
}

GFxASCharacter *GFxMovieRoot::GetTopMostEntity(const GPoint<Float> &mousePos, bool testAll) {
    GFxASCharacter *ptopMouseCharacter = 0;
    for (int movieIndex = (int)MovieLevels.size(); movieIndex > 0; movieIndex--) {
        ptopMouseCharacter = MovieLevels[movieIndex - 1].pSprite->GetTopMostMouseEntity(mousePos, testAll);
        if (ptopMouseCharacter) break;
    }
    return ptopMouseCharacter;
}

// ***** Advance: one step of the time

Float GFxMovieRoot::Advance(Float deltaT, UInt frameCatchUpCount) {
    GFxDoublePrecisionGuard guard;

    if (MovieLevels.size() == 0) {
        if (pLevel0Def) return 1.0f / pLevel0Def->GetFrameRate();
        return 0.0f;
    }

    UInt movieIndex;

    // The time does not go back
    if (deltaT < 0.0f) deltaT = 0.0f;

    AdvanceCalled = true;

    // Take all states that are used often at once
    static const GFxState::StateType stateQuery[5] = {GFxState::State_UserEventHandler, GFxState::State_FSCommandHandler, GFxState::State_ExternalInterface, GFxState::State_ActionControl, GFxState::State_Log};
    GFxState *pstates[5] = {0, 0, 0, 0, 0};
    pSharedState->GetStatesAddRef(pstates, stateQuery, 5);
    pUserEventHandler = *(GFxUserEventHandler *)pstates[0];
    pFSCommandHandler = *(GFxFSCommandHandler *)pstates[1];
    pExtIntfHandler = *(GFxExternalInterface *)pstates[2];
    GPtr<GFxActionControl> pactionControl;
    pactionControl = *(GFxActionControl *)pstates[3];
    pCachedLog = *(GFxLog *)pstates[4];
    CachedLogFlag = true;

    if (pactionControl) {
        VerboseAction = (pactionControl->GetActionFlags() & GFxActionControl::Action_Verbose) != 0;
        SuppressActionErrors = (pactionControl->GetActionFlags() & GFxActionControl::Action_ErrorSuppress) != 0;
    } else {
        VerboseAction = false;
        SuppressActionErrors = false;
    }

    // How far the root sprites are loaded
    GFxSpriteRootNode *pspriteNode = RootSpriteNodes.GetFirst();
    while (!RootSpriteNodes.IsNull(pspriteNode)) {
        if (!pspriteNode->ImportFlag) {
            GFxMovieDefImpl *pspriteMovieDefImpl = pspriteNode->pSprite->GetResourceMovieDef();
            pspriteNode->BytesLoaded = pspriteMovieDefImpl->GetBytesLoaded();
            pspriteNode->LoadingFrame = pspriteMovieDefImpl->GetLoadingFrame();
        }
        pspriteNode = pspriteNode->pNext;
    }

    // Nothing can be done before the first frame is there
    if (pLevel0Movie->GetLoadingFrame() == 0) {
        CachedLogFlag = false;
        return 0.0f;
    }

    if (LevelClipsChanged && pLevel0Movie->GetLoadingFrame() > 0) {
        LevelClipsChanged = false;
        for (movieIndex = MovieLevels.size(); movieIndex > 0; movieIndex--) MovieLevels[movieIndex - 1].pSprite->ExecuteFrame0Events();
        DoActions();
        ProcessLoadQueue();
    }

    TimeElapsed += deltaT;
    TimeRemainder += deltaT;

    // Interval timers
    Float minDelta = FrameTime;
    if (IntervalTimers.size() > 0) {
        UPInt i, n;
        UInt needCompress = 0;
        for (i = 0, n = IntervalTimers.size(); i < n; ++i) {
            if (IntervalTimers[i] && IntervalTimers[i]->IsActive()) {
                IntervalTimers[i]->Invoke(this, FrameTime);

                Float delta = IntervalTimers[i]->GetNextInvokeTime() - TimeElapsed;
                if (delta < minDelta) minDelta = delta;
            } else {
                ++needCompress;
            }
        }
        if (needCompress) {
            // Remove the dead ones
            UInt j = 0;
            for (i = 0, n = IntervalTimers.size(); i < n; ++i) {
                if (IntervalTimers[j] == 0 || !IntervalTimers[j]->IsActive()) {
                    delete IntervalTimers[j];
                    IntervalTimers.remove(j);
                } else {
                    ++j;
                }
            }
        }
    }

    // Mouse
    if (MouseSupportEnabled && (NeedMouseUpdate || MouseMoved || MouseButtonState.MouseButtonStateLast != (UInt)MouseButtons || MouseWheelScroll != 0)) {
        int lastState = MouseButtonState.MouseButtonStateLast;
        GPoint<Float> mousePos(PixelsToTwips(Float(MouseX)), PixelsToTwips(Float(MouseY)));

        GPtr<GFxASCharacter> ptopMouseCharacter = GetTopMostEntity(mousePos, false);
        MouseButtonState.TopmostEntity = ptopMouseCharacter;
        MouseButtonState.MouseButtonStateCurrent = MouseButtons;

        if (MouseMoved || (lastState & 1) != (MouseButtons & 1)) {
            GFxEventId::IdCode buttonEvent = (MouseButtons & 1) ? GFxEventId::Event_MouseDown : GFxEventId::Event_MouseUp;

            for (movieIndex = MovieLevels.size(); movieIndex > 0; movieIndex--) {
                GFxSprite *pmovie = MovieLevels[movieIndex - 1].pSprite;
                if ((lastState & 1) != (MouseButtons & 1)) pmovie->PropagateMouseEvent(buttonEvent);
                if (MouseMoved) pmovie->PropagateMouseEvent(GFxEventId::Event_MouseMove);
            }

            // The focus rectangle goes away when the mouse moves
            if (MouseMoved && !DisableFocusAutoRelease.IsTrue()) HideFocusRect();
        }

        if (MouseWheelScroll && ptopMouseCharacter) ptopMouseCharacter->OnMouseWheelEvent(MouseWheelScroll);

        // Listeners of the Mouse class
        if (pASMouseListener && !pASMouseListener->IsEmpty()) {
            if (MouseMoved || lastState != MouseButtons || MouseWheelScroll) {
                GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
                bool extensions = penv->CheckExtensions();

                if (MouseMoved) pASMouseListener->OnMouseMove(penv);
                if (MouseWheelScroll || lastState != MouseButtons) {
                    GPtr<GFxASCharacter> ptopChar = GetTopMostEntity(mousePos, true);
                    if (MouseWheelScroll) pASMouseListener->OnMouseWheel(penv, MouseWheelScroll, ptopChar);
                    if (lastState != MouseButtons) {
                        for (UInt mask = 1, buttonId = 1; (mask & 7); mask <<= 1, buttonId++) {
                            if ((lastState & mask) != (MouseButtons & mask)) {
                                if (MouseButtons & mask) pASMouseListener->OnMouseDown(penv, buttonId, ptopChar);
                                else pASMouseListener->OnMouseUp(penv, buttonId, ptopChar);
                            }
                            // Flash knows the left button only
                            if (!extensions) break;
                        }
                    }
                }
            }
        }

        // Shape of the cursor
        if (MouseMoved) {
            if (ptopMouseCharacter != pPrevTopMostEntityRawPtr) {
                UInt newCursorType = GFxMouseCursorEvent::ARROW;
                if (ptopMouseCharacter) newCursorType = ptopMouseCharacter->GetCursorType();

                if (newCursorType != MouseCursorType) {
                    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
                    if (penv->CheckExtensions()) {
                        // A script may have replaced Mouse.setCursorType
                        GASValue objVal;
                        if (penv->GetGC()->pGlobal->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin_Mouse), &objVal)) {
                            GASObject *pobj = objVal.ToObject();
                            if (pobj) {
                                GASValue scval;
                                if (pobj->GetMember(penv, penv->GetBuiltin(GASBuiltin_setCursorType), &scval)) {
                                    GASFunctionRef funcRef = scval.ToFunction();
                                    if (!funcRef.IsNull()) {
                                        GASValue res;
                                        penv->Push(Double(newCursorType));
                                        int firstArgBottomIndex = penv->GetTopIndex();
                                        funcRef(GASFnCall(&res, objVal, penv, 1, firstArgBottomIndex));
                                        penv->Drop1();
                                    }
                                }
                            }
                        }
                    } else {
                        GASMouseCtorFunction::SetCursorType(this, newCursorType);
                    }
                    MouseCursorType = newCursorType;
                }
            }
            pPrevTopMostEntityRawPtr = ptopMouseCharacter;
        }

        if (MouseButtonState.MouseButtonStateLast & 1) FocusMouseInputMoved(ptopMouseCharacter);

        MouseMoved = false;
        MouseWheelScroll = 0;
        GFx_GenerateMouseButtonEvents(&MouseButtonState);
        NeedMouseUpdate = false;
    }

    // Keyboard
    {
        ProcessFocusKeyInfo focusKeyInfo;
        GPtr<GFxASCharacter> curFocused = LastFocused;

        while (!pKeyboardState->IsQueueEmpty()) {
            short code;
            UByte asciiCode;
            UInt32 wcharCode;
            GFxSpecialKeysState specialKeysState;
            GFxEvent::EventType event;
            int keyMask = 0;
            GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
            GASStringContext *psc = penv->GetSC();

            if (pKeyboardState->GetQueueEntry(&code, &asciiCode, &wcharCode, &event, &specialKeysState)) {
                if (event == GFxEvent::KeyDown || event == GFxEvent::KeyUp) {
                    GFxEventId::IdCode eventIdCode = (event == GFxEvent::KeyDown) ? GFxEventId::Event_KeyDown : GFxEventId::Event_KeyUp;
                    GFxEventId eventId(eventIdCode, code, asciiCode, wcharCode);
                    eventId.SpecialKeysState = specialKeysState;
                    for (movieIndex = MovieLevels.size(); movieIndex > 0; movieIndex--) MovieLevels[movieIndex - 1].pSprite->PropagateKeyEvent(eventId, &keyMask);

                    pKeyboardState->NotifyListeners(psc, code, asciiCode, wcharCode, event);
                    ProcessFocusKey(code, event, specialKeysState, &focusKeyInfo);
                } else if (event == GFxEvent::CharEvent) {
                    if (curFocused) curFocused->OnCharEvent(wcharCode);
                }
            }
        }
        FinalizeProcessFocusKey(&focusKeyInfo);
    }

    // Frames
    if (TimeRemainder >= FrameTime) {
        DoActions();

        bool frameCatchUp = (frameCatchUpCount > 0);
        do {
            if (frameCatchUp) TimeRemainder = TimeRemainder - FrameTime;
            else TimeRemainder = std::fmod(TimeRemainder, FrameTime);

            Float framePos = (TimeRemainder >= FrameTime) ? 0.0f : (TimeRemainder / FrameTime);
            for (movieIndex = MovieLevels.size(); movieIndex > 0; movieIndex--) MovieLevels[movieIndex - 1].pSprite->AdvanceFrame(true, framePos);

            DoActions();
            ProcessLoadQueue();
            PointTestCache.NextFrame();
        } while ((frameCatchUpCount-- > 0) && (TimeRemainder >= FrameTime));

        NeedMouseUpdate = true;
    } else {
        Float framePos = TimeRemainder / FrameTime;
        for (movieIndex = MovieLevels.size(); movieIndex > 0; movieIndex--) MovieLevels[movieIndex - 1].pSprite->AdvanceFrame(false, framePos);

        TimeRemainder = std::fmod(TimeRemainder, FrameTime);
        DoActions();
        ProcessLoadQueue();
    }

    CachedLogFlag = false;

    // The time until the next call is needed
    return std::gmin(minDelta, FrameTime - TimeRemainder);
}

// ***** Input

void GFxMovieRoot::HandleEvent(const GFxEvent &event) {
    switch (event.Type) {
        case GFxEvent::MouseMove: NotifyMouseState(((GFxMouseEvent &)event).x, ((GFxMouseEvent &)event).y, MouseButtons); break;
        case GFxEvent::MouseUp:
            MouseButtons &= ~(1 << ((GFxMouseEvent &)event).Button);
            NotifyMouseState(((GFxMouseEvent &)event).x, ((GFxMouseEvent &)event).y, MouseButtons);
            break;
        case GFxEvent::MouseDown:
            MouseButtons |= (1 << ((GFxMouseEvent &)event).Button);
            NotifyMouseState(((GFxMouseEvent &)event).x, ((GFxMouseEvent &)event).y, MouseButtons);
            break;
        case GFxEvent::MouseWheel:
            MouseX = int(ViewOffsetX + Float(((GFxMouseEvent &)event).x) * ViewScaleX);
            MouseY = int(ViewOffsetY + Float(((GFxMouseEvent &)event).y) * ViewScaleY);
            MouseWheelScroll = (int)((GFxMouseEvent &)event).ScrollDelta;
            break;
        case GFxEvent::KeyDown:
            if (pKeyboardState) {
                pKeyboardState->SetKeyToggled(GFxKey::NumLock, ((GFxKeyEvent &)event).SpecialKeysState.IsNumToggled());
                pKeyboardState->SetKeyToggled(GFxKey::CapsLock, ((GFxKeyEvent &)event).SpecialKeysState.IsCapsToggled());
                pKeyboardState->SetKeyToggled(GFxKey::ScrollLock, ((GFxKeyEvent &)event).SpecialKeysState.IsScrollToggled());
                pKeyboardState->SetKeyDown(((GFxKeyEvent &)event).KeyCode, ((GFxKeyEvent &)event).AsciiCode, ((GFxKeyEvent &)event).SpecialKeysState);
                if (((GFxKeyEvent &)event).WcharCode >= 32 && ((GFxKeyEvent &)event).WcharCode != 127) pKeyboardState->SetChar(((GFxKeyEvent &)event).WcharCode);
            }
            break;
        case GFxEvent::KeyUp:
            if (pKeyboardState) {
                pKeyboardState->SetKeyToggled(GFxKey::NumLock, ((GFxKeyEvent &)event).SpecialKeysState.IsNumToggled());
                pKeyboardState->SetKeyToggled(GFxKey::CapsLock, ((GFxKeyEvent &)event).SpecialKeysState.IsCapsToggled());
                pKeyboardState->SetKeyToggled(GFxKey::ScrollLock, ((GFxKeyEvent &)event).SpecialKeysState.IsScrollToggled());
                pKeyboardState->SetKeyUp(((GFxKeyEvent &)event).KeyCode, ((GFxKeyEvent &)event).AsciiCode, ((GFxKeyEvent &)event).SpecialKeysState);
            }
            break;
        case GFxEvent::CharEvent:
            if (pKeyboardState) pKeyboardState->SetChar(((GFxCharEvent &)event).WcharCode);
            break;
        default: break;
    }
}

void GFxMovieRoot::NotifyMouseState(int x, int y, int buttons) {
    x = int(ViewOffsetX + Float(x) * ViewScaleX);
    y = int(ViewOffsetY + Float(y) * ViewScaleY);

    if (MouseX != x || MouseY != y) {
        MouseX = x;
        MouseY = y;
        MouseMoved = true;
    }
    MouseButtons = buttons;
}

void GFxMovieRoot::GetMouseState(int *x, int *y, int *buttons) {
    *x = MouseX;
    *y = MouseY;
    *buttons = MouseButtons;
}

bool GFxMovieRoot::HitTest(int x, int y, HitTestType testCond) {
    int mx = int(ViewOffsetX + Float(x) * ViewScaleX);
    int my = int(ViewOffsetY + Float(y) * ViewScaleY);

    UInt movieIndex;
    for (movieIndex = MovieLevels.size(); movieIndex > 0; movieIndex--) {
        GFxSprite *pmovie = MovieLevels[movieIndex - 1].pSprite;
        GRect<Float> movieLocalBounds = pmovie->GetBounds(GMatrix2D());
        GPoint<Float> pt(PixelsToTwips(Float(mx)), PixelsToTwips(Float(my)));
        // Into the coordinates of the movie
        GPoint<Float> ptMv = pmovie->GetWorldMatrix().TransformByInverse(pt);

        if (movieLocalBounds.Contains(ptMv)) {
            switch (testCond) {
                case HitTest_Bounds:
                    if (pmovie->PointTestLocal(ptMv, false)) return true;
                    break;
                case HitTest_Shapes:
                    if (pmovie->PointTestLocal(ptMv, true)) return true;
                    break;
                case HitTest_ButtonEvents:
                    if (pmovie->GetTopMostMouseEntity(ptMv, false)) return true;
                    break;
            }
        }
    }
    return false;
}

bool GFxMovieRoot::EnableMouseSupport(bool enableMouse) {
    bool oldState = MouseSupportEnabled;
    MouseSupportEnabled = enableMouse;
    return oldState;
}

bool GFxMovieRoot::AttachDisplayCallback(const char *pathToObject, void (*callback)(void *), void *userPtr) {
    if (!pLevel0Movie) return false;

    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
    GASValue obj;
    if (penv->GetVariable(penv->CreateConstString(pathToObject), &obj)) {
        GFxASCharacter *pchar = obj.ToASCharacter(penv);
        if (pchar) {
            pchar->SetDisplayCallback(callback, userPtr);
            return true;
        }
    }
    return false;
}

// ***** Interval timers

int GFxMovieRoot::AddIntervalTimer(GASIntervalTimer *timer) {
    timer->SetId(++LastIntervalTimerId);
    IntervalTimers.push_back(timer);
    return LastIntervalTimerId;
}

void GFxMovieRoot::ClearIntervalTimer(int timerId) {
    for (UPInt i = 0, n = IntervalTimers.size(); i < n; ++i) {
        if (IntervalTimers[i] && timerId == IntervalTimers[i]->GetId()) {
            IntervalTimers[i]->Clear();
            return;
        }
    }
}

void GFxMovieRoot::ShutdownTimers() {
    for (UPInt i = 0, n = IntervalTimers.size(); i < n; ++i) delete IntervalTimers[i];
    IntervalTimers.clear();
}

// ***** Playing

GFxMovieDef *GFxMovieRoot::GetMovieDef() const { return pLevel0Def; }

UInt GFxMovieRoot::GetCurrentFrame() const { return pLevel0Movie ? pLevel0Movie->GetCurrentFrame() : 0; }

bool GFxMovieRoot::HasLooped() const { return pLevel0Movie ? pLevel0Movie->HasLooped() : 0; }

void GFxMovieRoot::Restart() {
    if (!pLevel0Movie) return;

    GPtr<GFxMovieDefImpl> plevel0DefImpl = pLevel0Movie->GetResourceMovieDef();

    ReleaseLevelMovie(0);
    pGlobalContext->UnregisterAllClasses();

    GPtr<GFxSprite> prootMovie = *new GFxSprite(plevel0DefImpl->GetDataDef(), plevel0DefImpl, this, 0, GFxResourceId(), false);
    if (!prootMovie) return;

    // The mouse is seen again
    if (pUserEventHandler) {
        pUserEventHandler->HandleEvent(this, GFxEvent(GFxEvent::DoShowMouse));
        pUserEventHandler->HandleEvent(this, GFxMouseCursorEvent(GFxMouseCursorEvent::ARROW));
    }

    pKeyboardState->ResetState();
    prootMovie->SetLevel(0);
    SetLevelMovie(0, prootMovie);
    ResolveStickyVariables(prootMovie);

    Advance(0.0f, 0);
}

void GFxMovieRoot::GotoFrame(UInt targetFrameNumber) {
    if (pLevel0Movie) pLevel0Movie->GotoFrame(targetFrameNumber);
}

bool GFxMovieRoot::GotoLabeledFrame(const char *label, int offset) {
    if (!pLevel0Movie) return false;

    UInt targetFrame = GFC_MAX_UINT;
    if (pLevel0Def->GetDataDef()->GetLabeledFrame(label, &targetFrame, false)) {
        GotoFrame(targetFrame + offset);
        return true;
    } else {
        if (GetLog()) GetLog()->LogScriptError("Error: MovieImpl::GotoLabeledFrame('%s') unknown label\n", label);
        return false;
    }
}

void GFxMovieRoot::Display() {
    if (!pLevel0Movie) return;

    // Is there something to see?
    UInt movieIndex;
    bool haveVisibleMovie = false;
    for (movieIndex = 0; movieIndex < MovieLevels.size(); movieIndex++) {
        if (MovieLevels[movieIndex].pSprite->GetVisible()) {
            haveVisibleMovie = true;
            break;
        }
    }
    if (!haveVisibleMovie) return;

    GFxDisplayContext context(pSharedState, pLevel0Def->GetWeakLib(), &pLevel0Def->ResourceBinding, GetPixelScale(), ViewportMatrix);
    if (!context.GetRenderConfig() || !context.GetRenderer()) return;

    CachedLogFlag = true;
    pCachedLog = context.pLog;

    context.GetRenderer()->BeginDisplay(BackgroundColor, Viewport, VisibleFrameRect.Left, VisibleFrameRect.Right, VisibleFrameRect.Top, VisibleFrameRect.Bottom);
    for (movieIndex = 0; movieIndex < MovieLevels.size(); movieIndex++) MovieLevels[movieIndex].pSprite->Display(context);
    DisplayFocusRect(context);
    context.GetRenderer()->EndDisplay();

    CachedLogFlag = false;
}

void GFxMovieRoot::SetPlayState(PlayState s) {
    if (pLevel0Movie) pLevel0Movie->SetPlayState(s);
}

GFxMovie::PlayState GFxMovieRoot::GetPlayState() const { return pLevel0Movie ? pLevel0Movie->GetPlayState() : Stopped; }

void GFxMovieRoot::SetVisible(bool visible) {
    if (pLevel0Movie) pLevel0Movie->SetVisible(visible);
}

bool GFxMovieRoot::GetVisible() const { return pLevel0Movie ? pLevel0Movie->GetVisible() : 0; }

// ***** Variables: access for the program

void GFxMovieRoot::GFxValue2ASValue(const GFxValue &gfxVal, GASValue *pdestVal) const {
    switch (gfxVal.GetType()) {
        case GFxValue::VT_Undefined: pdestVal->SetUndefined(); break;
        case GFxValue::VT_Boolean: pdestVal->SetBool(gfxVal.GetBool()); break;
        case GFxValue::VT_Null: pdestVal->SetNull(); break;
        case GFxValue::VT_Number: pdestVal->SetNumber(gfxVal.GetNumber()); break;
        case GFxValue::VT_String: pdestVal->SetString(pGlobalContext->CreateString(gfxVal.GetString())); break;
        case GFxValue::VT_StringW: pdestVal->SetString(pGlobalContext->CreateString(gfxVal.GetStringW())); break;
        default: break;
    }
}

bool GFxMovieRoot::SetVariable(const char *ppathToVar, const GFxValue &value, SetVarType setType) {
    if (!pLevel0Movie) return false;

    if (ppathToVar == 0) {
        GetLog()->LogError("Error: NULL pathToVar passed to SetVariable/SetDouble()\n");
        return false;
    }

    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
    GASString path(penv->CreateConstString(ppathToVar));
    GASValue val;
    GFxValue2ASValue(value, &val);

    // A sticky variable waits for its object
    bool setResult = pLevel0Movie->GetASEnvironment()->SetVariable(path, val, 0, setType == SV_Normal);
    if ((!setResult && setType != SV_Normal) || setType == SV_Permanent) AddStickyVariable(path, val, setType);
    return setResult;
}

void GFxMovieRoot::ASValue2GFxValue(GASEnvironment *penv, const GASValue &value, GFxValue *pdestVal) const {
    // The caller may ask for a type
    int toType;
    if (pdestVal->GetType() & GFxValue::VT_ConvertBit) {
        toType = pdestVal->GetType() & (~GFxValue::VT_ConvertBit);
    } else {
        switch (value.GetType()) {
            case GASValue::UNDEFINED: toType = GFxValue::VT_Undefined; break;
            case GASValue::BOOLEAN: toType = GFxValue::VT_Boolean; break;
            case GASValue::NULLTYPE: toType = GFxValue::VT_Null; break;
            case GASValue::NUMBER: toType = GFxValue::VT_Number; break;
            default: toType = GFxValue::VT_String; break;
        }
    }

    switch (toType) {
        case GFxValue::VT_Undefined: pdestVal->SetUndefined(); break;
        case GFxValue::VT_Boolean: pdestVal->SetBoolean(value.ToBool(penv)); break;
        case GFxValue::VT_Null: pdestVal->SetNull(); break;
        case GFxValue::VT_Number: pdestVal->SetNumber(value.ToNumber(penv)); break;
        case GFxValue::VT_String: {
            // The string stays alive in the holder
            UInt pos = pRetValHolder->StringArrayPos++;
            if (pRetValHolder->StringArray.size() < pRetValHolder->StringArrayPos) pRetValHolder->ResizeStringArray(pRetValHolder->StringArrayPos);
            pRetValHolder->StringArray[pos] = value.ToString(penv);
            pdestVal->SetString(pRetValHolder->StringArray[pos].ToCStr());
            break;
        }
        case GFxValue::VT_StringW: {
            GASString str = value.ToString(penv);
            UInt len = str.GetLength();
            wchar_t *pdestBuf = (wchar_t *)pRetValHolder->PreAllocateBuffer((len + 1) * sizeof(wchar_t));
            GUTF8Util::DecodeString(pdestBuf, str.ToCStr());
            pdestVal->SetStringW(pdestBuf);
            break;
        }
        default: break;
    }
}

bool GFxMovieRoot::GetVariable(GFxValue *pval, const char *ppathToVar) const {
    if (!pLevel0Movie || !pval) return false;

    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
    GASString path(penv->CreateConstString(ppathToVar));

    pRetValHolder->ResetPos();
    pRetValHolder->ResizeStringArray(0);

    GASValue retVal;
    if (penv->GetVariable(path, &retVal)) {
        ASValue2GFxValue(penv, retVal, pval);
        return true;
    }
    return false;
}

bool GFxMovieRoot::SetVariableArray(SetArrayType type, const char *ppathToVar, UInt index, const void *pdata, UInt count, SetVarType setType) {
    if (!pLevel0Movie) return false;

    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
    GASString path(penv->CreateConstString(ppathToVar));

    // Use the array that is there
    GPtr<GASArrayObject> parray;
    GASValue retVal;
    if (penv->GetVariable(path, &retVal) && retVal.IsObject()) {
        GASObject *pobj = retVal.ToObject();
        if (pobj && pobj->GetObjectType() == GASObject::Object_Array) parray = static_cast<GASArrayObject *>(pobj);
    }
    if (!parray) parray = *new GASArrayObject(pLevel0Movie->GetASEnvironment());

    if (count + index > UInt(parray->GetSize())) parray->Resize(count + index);

    switch (type) {
        case SA_Int: {
            const int *idata = static_cast<const int *>(pdata);
            for (UInt i = 0; i < count; i++) parray->SetElement(i + index, GASValue(idata[i]));
            break;
        }
        case SA_Float: {
            const Float *fdata = static_cast<const Float *>(pdata);
            for (UInt i = 0; i < count; i++) parray->SetElement(i + index, GASValue((Double)fdata[i]));
            break;
        }
        case SA_Double: {
            const Double *ddata = static_cast<const Double *>(pdata);
            for (UInt i = 0; i < count; i++) parray->SetElement(i + index, GASValue(ddata[i]));
            break;
        }
        case SA_Value: {
            const GFxValue *vdata = static_cast<const GFxValue *>(pdata);
            for (UInt i = 0; i < count; i++) {
                GASValue asVal;
                GFxValue2ASValue(vdata[i], &asVal);
                parray->SetElement(i + index, asVal);
            }
            break;
        }
        case SA_String: {
            const char *const *sdata = static_cast<const char *const *>(pdata);
            for (UInt i = 0; i < count; i++) parray->SetElement(i + index, GASValue(pGlobalContext->CreateString(sdata[i])));
            break;
        }
        case SA_StringW: {
            const wchar_t *const *swdata = static_cast<const wchar_t *const *>(pdata);
            for (UInt i = 0; i < count; i++) parray->SetElement(i + index, GASValue(pGlobalContext->CreateString(swdata[i])));
            break;
        }
    }

    GASValue val;
    val.SetAsObject(parray);
    bool setResult = pLevel0Movie->GetASEnvironment()->SetVariable(path, val, 0, setType == SV_Normal);
    if ((!setResult && setType != SV_Normal) || setType == SV_Permanent) AddStickyVariable(path, val, setType);
    return setResult;
}

bool GFxMovieRoot::SetVariableArraySize(const char *ppathToVar, UInt count, SetVarType setType) {
    if (!pLevel0Movie) return false;

    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
    GASString path(penv->CreateConstString(ppathToVar));

    GPtr<GASArrayObject> parray;
    GASValue retVal;
    if (penv->GetVariable(path, &retVal) && retVal.IsObject()) {
        GASObject *pobj = retVal.ToObject();
        if (pobj && pobj->GetObjectType() == GASObject::Object_Array) {
            parray = static_cast<GASArrayObject *>(pobj);
            if (count != UInt(parray->GetSize())) parray->Resize(count);
            return true;
        }
    }

    parray = *new GASArrayObject(pLevel0Movie->GetASEnvironment());
    parray->Resize(count);

    GASValue val;
    val.SetAsObject(parray);
    bool setResult = pLevel0Movie->GetASEnvironment()->SetVariable(path, val, 0, setType == SV_Normal);
    if ((!setResult && setType != SV_Normal) || setType == SV_Permanent) AddStickyVariable(path, val, setType);
    return setResult;
}

UInt GFxMovieRoot::GetVariableArraySize(const char *ppathToVar) {
    if (!pLevel0Movie) return 0;

    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
    GASString path(penv->CreateConstString(ppathToVar));
    GASValue retVal;
    if (penv->GetVariable(path, &retVal) && retVal.IsObject()) {
        GASObject *pobj = retVal.ToObject();
        if (pobj && pobj->GetObjectType() == GASObject::Object_Array) return static_cast<GASArrayObject *>(pobj)->GetSize();
    }
    return 0;
}

bool GFxMovieRoot::GetVariableArray(SetArrayType type, const char *ppathToVar, UInt index, void *pdata, UInt count) {
    if (!pLevel0Movie) return false;

    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
    GASString path(penv->CreateConstString(ppathToVar));
    GASValue retVal;
    if (penv->GetVariable(path, &retVal) && retVal.IsObject()) {
        GASObject *pobj = retVal.ToObject();
        if (pobj && pobj->GetObjectType() == GASObject::Object_Array) {
            pRetValHolder->ResetPos();
            pRetValHolder->ResizeStringArray(0);

            GASArrayObject *parray = static_cast<GASArrayObject *>(pobj);
            UInt arrSize = parray->GetSize();
            switch (type) {
                case SA_Int: {
                    int *parr = static_cast<int *>(pdata);
                    for (UInt i = 0, n = std::gmin(arrSize, count); i < n; i++) {
                        GASValue *pval = parray->GetElementPtr(i + index);
                        if (pval) parr[i] = (int)pval->ToNumber(penv);
                        else parr[i] = 0;
                    }
                    break;
                }
                case SA_Float: {
                    Float *parr = static_cast<Float *>(pdata);
                    for (UInt i = 0, n = std::gmin(arrSize, count); i < n; i++) {
                        GASValue *pval = parray->GetElementPtr(i + index);
                        if (pval) parr[i] = Float(pval->ToNumber(penv));
                        else parr[i] = 0;
                    }
                    break;
                }
                case SA_Double: {
                    Double *parr = static_cast<Double *>(pdata);
                    for (UInt i = 0, n = std::gmin(arrSize, count); i < n; i++) {
                        GASValue *pval = parray->GetElementPtr(i + index);
                        if (pval) parr[i] = pval->ToNumber(penv);
                        else parr[i] = 0;
                    }
                    break;
                }
                case SA_Value: {
                    GFxValue *parr = static_cast<GFxValue *>(pdata);
                    for (UInt i = 0, n = std::gmin(arrSize, count); i < n; i++) {
                        GASValue *pval = parray->GetElementPtr(i + index);
                        parr[i].SetUndefined();
                        if (pval) ASValue2GFxValue(penv, *pval, &parr[i]);
                        else parr[i].SetUndefined();
                    }
                    break;
                }
                case SA_String: {
                    const char **parr = static_cast<const char **>(pdata);
                    count = std::gmin(arrSize, count);
                    pRetValHolder->ResizeStringArray(count);
                    for (UInt i = 0; i < count; i++) {
                        GASValue *pval = parray->GetElementPtr(i + index);
                        if (pval) {
                            GASString str = pval->ToString(penv);
                            parr[i] = str.ToCStr();
                            pRetValHolder->StringArray[pRetValHolder->StringArrayPos++] = str;
                        } else {
                            parr[i] = 0;
                        }
                    }
                    break;
                }
                case SA_StringW: {
                    const wchar_t **parr = static_cast<const wchar_t **>(pdata);
                    UInt i, bufSize = 0;
                    count = std::gmin(arrSize, count);
                    pRetValHolder->ResizeStringArray(count);

                    // All strings go into one buffer
                    for (i = 0; i < arrSize; i++) {
                        GASValue *pval = parray->GetElementPtr(i + index);
                        if (pval) {
                            GASString str = pval->ToString(penv);
                            pRetValHolder->StringArray[i] = str;
                            bufSize += str.GetLength() + 1;
                        }
                    }
                    wchar_t *pwBuffer = (wchar_t *)pRetValHolder->PreAllocateBuffer(bufSize * sizeof(wchar_t));

                    for (i = 0; i < count; i++) {
                        const char *psrcStr = pRetValHolder->StringArray[i].ToCStr();
                        wchar_t *pwdstStr = pwBuffer;
                        UInt32 code;
                        while ((code = GUTF8Util::DecodeNextChar(&psrcStr)) != 0) *pwBuffer++ = (wchar_t)code;
                        *pwBuffer++ = 0;
                        parr[i] = pwdstStr;
                    }
                    pRetValHolder->ResizeStringArray(0);
                    break;
                }
            }
            return true;
        }
    }
    return false;
}

// ***** Sticky variables: they are set as soon as their object exists

void GFxMovieRoot::AddStickyVariable(const GASString &fullPath, const GASValue &val, SetVarType setType) {
    GASStringContext sc(pGlobalContext, 8);
    GASString path(sc.GetBuiltin(GASBuiltin_empty_));
    GASString name(sc.GetBuiltin(GASBuiltin_empty_));

    if (!GASEnvironment::ParsePath(&sc, fullPath, &path, &name)) {
        if (name.IsEmpty()) return;
        // Without a path it belongs to level 0
        path = sc.GetBuiltin(GASBuiltin__level0);
    } else {
        bool needLevelPrefix = false;
        if (path.GetSize() >= 5) {
            // _root is _level0
            if (memcmp(path.ToCStr(), "_root", 5) == 0) path = sc.GetBuiltin(GASBuiltin__level0) + path.Substring(5, path.GetLength());
            if (memcmp(path.ToCStr(), "_level", 6) != 0) needLevelPrefix = true;
        } else {
            needLevelPrefix = true;
        }
        if (needLevelPrefix) path = sc.GetBuiltin(GASBuiltin__level0dot_) + path;
    }

    StickyVarNode *pnode = 0;
    StickyVarNode *p = 0;
    if (StickyVariables.get(path, &pnode) && pnode) {
        // The object has others already
        for (p = pnode; p != 0; p = p->pNext) {
            if (p->Name == name) {
                p->Value = val;
                if (!p->Permanent) p->Permanent = (setType == SV_Permanent);
                return;
            }
        }
        if ((p = new StickyVarNode(name, val, setType == SV_Permanent)) != 0) {
            p->pNext = pnode->pNext;
            pnode->pNext = p;
        }
        return;
    }

    if ((p = new StickyVarNode(name, val, setType == SV_Permanent)) != 0) StickyVariables.set(path, p);
}

void GFxMovieRoot::ResolveStickyVariables(GFxASCharacter *pcharacter) {
    const GASString &path = pcharacter->GetCharacterHandle()->GetNamePath();
    StickyVarNode *pnode = 0;
    StickyVarNode *p, *pnext;

    if (StickyVariables.get(path, &pnode)) {
        StickyVarNode *ppermanent = 0;
        StickyVarNode *ppermanentTail = 0;

        p = pnode;
        while (p) {
            pcharacter->SetMember(pcharacter->GetASEnvironment(), p->Name, p->Value);
            pnext = p->pNext;
            if (p->Permanent) {
                // These are kept for the next object with this name
                if (!ppermanent) ppermanent = p;
                else ppermanentTail->pNext = p;
                p->pNext = 0;
                ppermanentTail = p;
            } else {
                delete p;
            }
            p = pnext;
        }

        if (ppermanent) {
            if (ppermanent != pnode) StickyVariables.set(path, ppermanent);
        } else {
            StickyVariables.remove(path);
        }
    }
}

void GFxMovieRoot::ClearStickyVariables() {
    GASStringHash<StickyVarNode *>::iterator ihash = StickyVariables.begin();
    for (; ihash != StickyVariables.end(); ++ihash) {
        StickyVarNode *pnode = ihash->second;
        while (pnode) {
            StickyVarNode *p = pnode;
            pnode = pnode->pNext;
            delete p;
        }
    }
    StickyVariables.clear();
}

bool GFxMovieRoot::IsAvailable(const char *pathToVar) const {
    if (!pLevel0Movie) return false;

    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();
    GASString path(penv->CreateConstString(pathToVar));
    return penv->IsAvailable(path);
}

// ***** Calls of ActionScript functions by the program

bool GFxMovieRoot::Invoke(const char *pmethodName, GFxValue *presult, const GFxValue *pargs, UInt numArgs) {
    if (!pLevel0Movie) return false;

    GASValue resultVal;
    GASEnvironment *penv = pLevel0Movie->GetASEnvironment();

    // The last argument is pushed first
    for (int i = (int)numArgs - 1; i >= 0; i--) {
        const GFxValue &gfxVal = pargs[i];
        switch (gfxVal.GetType()) {
            case GFxValue::VT_Boolean: penv->Push(gfxVal.GetBool()); break;
            case GFxValue::VT_Null: penv->Push(GASValue::NULLTYPE); break;
            case GFxValue::VT_Number: penv->Push(gfxVal.GetNumber()); break;
            case GFxValue::VT_String: penv->Push(pGlobalContext->CreateString(gfxVal.GetString())); break;
            case GFxValue::VT_StringW: penv->Push(pGlobalContext->CreateString(gfxVal.GetStringW())); break;
            default: penv->Push(GASValue::UNDEFINED); break;
        }
    }

    bool retVal = pLevel0Movie->Invoke(pmethodName, &resultVal, numArgs);
    penv->Drop(numArgs);

    if (retVal && presult) {
        pRetValHolder->ResetPos();
        ASValue2GFxValue(penv, resultVal, presult);
    }
    return retVal;
}

bool GFxMovieRoot::Invoke(const char *pmethodName, GFxValue *presult, const char *pargFmt, ...) {
    if (!pLevel0Movie) return false;

    GASValue resultVal;
    va_list args;
    va_start(args, pargFmt);
    bool retVal = pLevel0Movie->InvokeArgs(pmethodName, &resultVal, pargFmt, args);
    if (retVal && presult) {
        pRetValHolder->ResetPos();
        ASValue2GFxValue(pLevel0Movie->GetASEnvironment(), resultVal, presult);
    }
    va_end(args);
    return retVal;
}

bool GFxMovieRoot::InvokeArgs(const char *pmethodName, GFxValue *presult, const char *pargFmt, va_list args) {
    if (pLevel0Movie) {
        GASValue resultVal;
        bool retVal = pLevel0Movie->InvokeArgs(pmethodName, &resultVal, pargFmt, args);
        if (retVal && presult) {
            pRetValHolder->ResetPos();
            ASValue2GFxValue(pLevel0Movie->GetASEnvironment(), resultVal, presult);
        }
        return retVal;
    }
    return false;
}

void GFxMovieRoot::SetExternalInterfaceRetVal(const GFxValue &retVal) { GFxValue2ASValue(retVal, &ExternalIntfRetVal); }

// ***** Keyboard focus

// Order by tabIndex
struct GASTabIndexSortFunctor {
    int operator()(const GFxASCharacter *a, const GFxASCharacter *b) const { return a->GetTabIndex() < b->GetTabIndex(); }
};

// The rectangles are in the same row and do not overlap
#define GFX_IS_SAME_ROW(a, b) ((((a).Top >= (b).Top && (a).Top <= (b).Bottom) || ((a).Top <= (b).Top && (b).Top <= (a).Bottom)) && ((a).Right < (b).Left || (a).Left > (b).Right))

// Order by the place on the screen
struct GASAutoTabSortFunctor {
    int operator()(const GFxASCharacter *a, const GFxASCharacter *b) const {
        GMatrix2D ma = a->GetLevelMatrix();
        GMatrix2D mb = b->GetLevelMatrix();
        GRect<Float> aRect = ma.EncloseTransform(a->GetFocusRect());
        GRect<Float> bRect = mb.EncloseTransform(b->GetFocusRect());

        bool sameRow = GFX_IS_SAME_ROW(aRect, bRect);
        if (sameRow) return aRect.Left < bRect.Left;
        return aRect.Top < bRect.Top;
    }
};

// Tab and the arrow keys move the focus
void GFxMovieRoot::ProcessFocusKey(short keycode, GFxEvent::EventType event, const GFxSpecialKeysState &specialKeysState, ProcessFocusKeyInfo *pfocusInfo) {
    if (event == GFxEvent::KeyDown && (keycode == GFxKey::Tab || (IsFocusRectShown() && (keycode == GFxKey::Left || keycode == GFxKey::Right || keycode == GFxKey::Up || keycode == GFxKey::Down)))) {
        int tabableArraySize;

        if (!pfocusInfo->Initialized) {
            // All characters that can get the focus
            pfocusInfo->TabableArray.resize(0);
            pfocusInfo->TabIndexed = false;
            for (int movieIndex = (int)MovieLevels.size(); movieIndex > 0; movieIndex--) MovieLevels[movieIndex - 1].pSprite->FillTabableArray(pfocusInfo->TabableArray, &pfocusInfo->TabIndexed);
            tabableArraySize = (int)pfocusInfo->TabableArray.size();

            if (pfocusInfo->TabIndexed) {
                static GASTabIndexSortFunctor sf;
                GAlg::QuickSort(pfocusInfo->TabableArray, sf);
            } else {
                static GASAutoTabSortFunctor sf;
                GAlg::QuickSort(pfocusInfo->TabableArray, sf);
            }

            // The one that has it now
            pfocusInfo->CurFocusIdx = -1;
            pfocusInfo->CurFocused = LastFocused;
            if (pfocusInfo->CurFocused) {
                for (int i = 0; i < tabableArraySize; i++) {
                    if (pfocusInfo->TabableArray[i] == pfocusInfo->CurFocused) {
                        pfocusInfo->CurFocusIdx = i;
                        break;
                    }
                }
            }
            pfocusInfo->Initialized = true;
        } else {
            tabableArraySize = (int)pfocusInfo->TabableArray.size();
        }

        if (keycode == GFxKey::Tab) {
            if (specialKeysState.IsShiftPressed()) {
                if (--pfocusInfo->CurFocusIdx < 0) pfocusInfo->CurFocusIdx = tabableArraySize - 1;
            } else {
                if (++pfocusInfo->CurFocusIdx >= tabableArraySize) pfocusInfo->CurFocusIdx = 0;
            }
        } else if (pfocusInfo->CurFocusIdx > -1 && pfocusInfo->CurFocused && (pfocusInfo->CurFocused->IsFocusRectEnabled() || AlwaysEnableFocusArrowKeys.IsTrue())) {
            GMatrix2D ma = pfocusInfo->CurFocused->GetLevelMatrix();
            GRect<Float> aRect = ma.EncloseTransform(pfocusInfo->CurFocused->GetFocusRect());

            if (keycode == GFxKey::Right || keycode == GFxKey::Left) {
                // The next one in the stripe to the side, or the closest one
                int newFocusIdx = pfocusInfo->CurFocusIdx;
                GRect<Float> newFocusRect;
                newFocusRect.Left = newFocusRect.Right = (keycode == GFxKey::Right) ? (Float)GFC_MAX_SINT : (Float)GFC_MIN_SINT;
                newFocusRect.Top = newFocusRect.Bottom = (Float)GFC_MAX_SINT;

                bool hitStipe = false;
                for (int i = 0; i < tabableArraySize - 1; ++i) {
                    (keycode == GFxKey::Right) ? ++newFocusIdx : --newFocusIdx;
                    if (newFocusIdx >= tabableArraySize) newFocusIdx = 0;
                    else if (newFocusIdx < 0) newFocusIdx = tabableArraySize - 1;

                    GPtr<GFxASCharacter> pch = pfocusInfo->TabableArray[newFocusIdx];
                    GMatrix2D mb = pch->GetLevelMatrix();
                    GRect<Float> bRect = mb.EncloseTransform(pch->GetFocusRect());

                    bool curHitStripe = false;
                    if (keycode == GFxKey::Right) {
                        GRect<Float> stripeRect(aRect.Right, aRect.Top, GFC_MAX_FLOAT, aRect.Bottom);
                        if (bRect.Intersects(stripeRect)) curHitStripe = true;
                    } else {
                        GRect<Float> stripeRect(GFC_MIN_FLOAT, aRect.Top, aRect.Left, aRect.Bottom);
                        if (bRect.Intersects(stripeRect)) curHitStripe = true;
                    }

                    if (curHitStripe && !hitStipe) {
                        pfocusInfo->CurFocusIdx = newFocusIdx;
                        newFocusRect = bRect;
                        hitStipe = true;
                        continue;
                    } else if (hitStipe && !curHitStripe) {
                        continue;
                    }

                    bool closerByY = std::gabs(bRect.Top + bRect.Height() / 2 - aRect.Top + aRect.Height() / 2) < std::gabs(newFocusRect.Top + newFocusRect.Height() / 2 - aRect.Top + aRect.Height() / 2);
                    if (closerByY && ((keycode == GFxKey::Right && bRect.Left - aRect.Right >= 0 && bRect.Left - aRect.Right <= std::gabs(newFocusRect.Left - aRect.Right)) ||
                                      (keycode == GFxKey::Left && aRect.Left - bRect.Right >= 0 && aRect.Left - bRect.Right <= std::gabs(aRect.Left - newFocusRect.Right)))) {
                        pfocusInfo->CurFocusIdx = newFocusIdx;
                        newFocusRect = bRect;
                    }
                }
            } else if (keycode == GFxKey::Up || keycode == GFxKey::Down) {
                int newFocusIdx = pfocusInfo->CurFocusIdx;
                GRect<Float> newFocusRect(0);
                newFocusRect.Left = (Float)GFC_MAX_SINT;
                newFocusRect.Top = (keycode == GFxKey::Down) ? (Float)GFC_MAX_SINT : (Float)GFC_MIN_SINT;

                bool hitStipe = false;
                for (int i = 0; i < tabableArraySize - 1; ++i) {
                    (keycode == GFxKey::Down) ? ++newFocusIdx : --newFocusIdx;
                    if (newFocusIdx >= tabableArraySize) newFocusIdx = 0;
                    else if (newFocusIdx < 0) newFocusIdx = tabableArraySize - 1;

                    GPtr<GFxASCharacter> pch = pfocusInfo->TabableArray[newFocusIdx];
                    GMatrix2D mb = pch->GetLevelMatrix();
                    GRect<Float> bRect = mb.EncloseTransform(pch->GetFocusRect());

                    bool curHitStripe = false;
                    if (keycode == GFxKey::Down) {
                        GRect<Float> stripeRect(aRect.Left, aRect.Bottom, aRect.Right, GFC_MAX_FLOAT);
                        if (bRect.Intersects(stripeRect)) curHitStripe = true;
                    } else {
                        GRect<Float> stripeRect(aRect.Left, GFC_MIN_FLOAT, aRect.Right, aRect.Top);
                        if (bRect.Intersects(stripeRect)) curHitStripe = true;
                    }

                    if (curHitStripe && !hitStipe) {
                        pfocusInfo->CurFocusIdx = newFocusIdx;
                        newFocusRect = bRect;
                        hitStipe = true;
                        continue;
                    } else if (hitStipe && !curHitStripe) {
                        continue;
                    }

                    // Not one in the same row
                    bool sameRow = GFX_IS_SAME_ROW(aRect, bRect);
                    if (!sameRow || curHitStripe) {
                        bool closerByX = std::gabs(bRect.Left + bRect.Width() / 2 - aRect.Left + aRect.Width() / 2) < std::gabs(newFocusRect.Left + newFocusRect.Width() / 2 - aRect.Left + aRect.Width() / 2);
                        Float yDistDiff = (bRect.Top - aRect.Top) - (newFocusRect.Top - aRect.Top);
                        if ((keycode == GFxKey::Down && bRect.Top > aRect.Top && (yDistDiff < 0 || (yDistDiff == 0 && closerByX))) ||
                            (keycode == GFxKey::Up && bRect.Top < aRect.Top && (yDistDiff > 0 || (yDistDiff == 0 && closerByX)))) {
                            pfocusInfo->CurFocusIdx = newFocusIdx;
                            newFocusRect = bRect;
                        }
                    }
                }
            }
        }

        if (pfocusInfo->CurFocusIdx >= 0 && pfocusInfo->CurFocusIdx < tabableArraySize) pfocusInfo->CurFocused = pfocusInfo->TabableArray[pfocusInfo->CurFocusIdx];
        else pfocusInfo->CurFocused = 0;
    }
}

void GFxMovieRoot::FinalizeProcessFocusKey(ProcessFocusKeyInfo *pfocusInfo) {
    if (pfocusInfo->Initialized && pfocusInfo->CurFocusIdx >= 0 && pfocusInfo->CurFocusIdx < (int)pfocusInfo->TabableArray.size()) {
        GFxASCharacter *ch = pfocusInfo->TabableArray[pfocusInfo->CurFocusIdx];
        QueueSetFocusTo(ch);
        // Text fields show it by themselves
        if (!ch || ch->GetObjectType() != GASObjectInterface::Object_TextField) IsShowingRect = true;
        else IsShowingRect = false;
    }
}

void GFxMovieRoot::ActivateFocusCapture() {
    ProcessFocusKeyInfo focusKeyInfo;
    ProcessFocusKey(GFxKey::Tab, GFxEvent::KeyDown, GFxSpecialKeysState(), &focusKeyInfo);
    FinalizeProcessFocusKey(&focusKeyInfo);
}

// The yellow frame around the character with the focus
void GFxMovieRoot::DisplayFocusRect(const GFxDisplayContext &context) {
    GPtr<GFxASCharacter> curFocused = LastFocused;
    if (curFocused && IsShowingRect && curFocused->IsFocusRectEnabled()) {
        GMatrix2D mat = curFocused->GetWorldMatrix();
        GRect<Float> focusLocalRect = curFocused->GetFocusRect();
        if (focusLocalRect.IsNull()) return;

        if (!VisibleFrameRect.Intersects(mat.EncloseTransform(focusLocalRect)) && !(context.GetRenderFlags() & GFxRenderConfig::RF_NoViewCull)) return;

        GRenderer *prenderer = context.GetRenderer();
        GRect<Float> focusWorldRect = mat.EncloseTransform(focusLocalRect);

        prenderer->SetCxform(GRenderer::Cxform());
        prenderer->SetMatrix(GMatrix2D());

        // The corners must fit into 16 bits
        GPoint<Float> coords[4];
#define LIMIT_COORD(coord) ((coord) > 32767.0f ? 32767.0f : ((coord) < -32768.0f ? -32768.0f : (coord)))
#define LIMIT_COORDS(point) GPoint<Float>(LIMIT_COORD((point).x), LIMIT_COORD((point).y))
        coords[0] = LIMIT_COORDS(focusWorldRect.TopLeft());
        coords[1] = LIMIT_COORDS(focusWorldRect.TopRight());
        coords[2] = LIMIT_COORDS(focusWorldRect.BottomRight());
        coords[3] = LIMIT_COORDS(focusWorldRect.BottomLeft());
#undef LIMIT_COORDS
#undef LIMIT_COORD

        static const UInt16 indices[24] = {0, 1, 2, 2, 1, 3, 2, 4, 5, 5, 4, 6, 7, 3, 8, 8, 3, 9, 5, 9, 10, 10, 9, 11};
        GRenderer::VertexXY16i icoords[12];
        // Four stripes, two pixels wide
        icoords[0].x = (SInt16)coords[0].x;
        icoords[0].y = (SInt16)coords[0].y;
        icoords[1].x = (SInt16)coords[1].x;
        icoords[1].y = (SInt16)coords[1].y;
        icoords[2].x = (SInt16)coords[0].x;
        icoords[2].y = (SInt16)coords[0].y + 40;
        icoords[3].x = (SInt16)coords[1].x;
        icoords[3].y = (SInt16)coords[1].y + 40;
        icoords[4].x = (SInt16)coords[0].x + 40;
        icoords[4].y = (SInt16)coords[0].y + 40;
        icoords[5].x = (SInt16)coords[3].x;
        icoords[5].y = (SInt16)coords[3].y - 40;
        icoords[6].x = (SInt16)coords[3].x + 40;
        icoords[6].y = (SInt16)coords[3].y - 40;
        icoords[7].x = (SInt16)coords[1].x - 40;
        icoords[7].y = (SInt16)coords[1].y + 40;
        icoords[8].x = (SInt16)coords[2].x - 40;
        icoords[8].y = (SInt16)coords[2].y - 40;
        icoords[9].x = (SInt16)coords[2].x;
        icoords[9].y = (SInt16)coords[2].y - 40;
        icoords[10].x = (SInt16)coords[3].x;
        icoords[10].y = (SInt16)coords[3].y;
        icoords[11].x = (SInt16)coords[2].x;
        icoords[11].y = (SInt16)coords[2].y;

        prenderer->SetVertexData(icoords, 12, GRenderer::Vertex_XY16i, 0);
        prenderer->FillStyleColor(GColor(255, 255, 0, 255));
        prenderer->SetIndexData(indices, 24, GRenderer::Index_16, 0);
        prenderer->DrawIndexedTriList(0, 0, 24, 0, 8);
        // Done
        prenderer->SetVertexData(0, 0, GRenderer::Vertex_None, 0);
        prenderer->SetIndexData(0, 0, GRenderer::Index_None, 0);
    }
}

void GFxMovieRoot::HideFocusRect() {
    if (IsShowingRect) {
        GPtr<GFxASCharacter> curFocused = LastFocused;
        if (curFocused) curFocused->OnLosingKeyboardFocus();
    }
    IsShowingRect = false;
}

// Moves the focus at once
void GFxMovieRoot::SetFocusTo(GFxASCharacter *ch) {
    GPtr<GFxASCharacter> curFocused = LastFocused;
    if (curFocused == ch) return;

    if (curFocused) curFocused->OnLosingKeyboardFocus();
    TransferFocus(ch);
    if (ch) ch->OnGettingKeyboardFocus();
}

// Moves the focus together with the actions of the frame
void GFxMovieRoot::QueueSetFocusTo(GFxASCharacter *ch) {
    GPtr<GFxASCharacter> curFocused = LastFocused;
    if (curFocused == ch) return;

    if (curFocused) curFocused->OnLosingKeyboardFocus();
    if (ch) ch->OnGettingKeyboardFocus();
    GASSelection::QueueSetFocus(GetLevelMovie(0)->GetASEnvironment(), ch);
}

void GFxMovieRoot::TransferFocus(GFxASCharacter *pNewFocus) {
    GPtr<GFxASCharacter> curFocused = LastFocused;
    if (curFocused == pNewFocus) return;

    if (curFocused) curFocused->OnFocus(GFxASCharacter::KillFocus, pNewFocus);
    LastFocused = pNewFocus;
    if (pNewFocus) pNewFocus->OnFocus(GFxASCharacter::SetFocus, curFocused);
    GASSelection::BroadcastOnSetFocus(GetLevelMovie(0)->GetASEnvironment(), curFocused, pNewFocus);
}

void GFxMovieRoot::SetKeyboardFocusTo(GFxASCharacter *ch) {
    if (!ch || ch->GetObjectType() != GASObjectInterface::Object_TextField) IsShowingRect = true;
    else IsShowingRect = false;

    SetFocusTo(ch);

    if (IsShowingRect) {
        // Something hidden has no frame
        GFxASCharacter *cur = ch;
        for (; cur && cur->GetVisible(); cur = cur->GetParent()) {}
        IsShowingRect = !cur;
    }
}

void GFxMovieRoot::FocusMouseInputMoved(GFxASCharacter *newCharWithInput) {
    GPtr<GFxASCharacter> curFocused = LastFocused;
    if (curFocused && curFocused != newCharWithInput) curFocused->OnLosingMouseInput();
}

// ***** GFxSwfEvent: handler of an event in a place tag

void GFxSwfEvent::Read(GFxStream *in, UPInt flags) {
    GASSERT(flags != 0);

    if (flags & (flags - 1)) in->LogError("Error: GFxSwfEvent::Read() - more than one event type encoded!  unexpected! flags = 0x%x\n", flags);

    // One for each bit
    static const GFxEventId CodeBits[19] = {GFxEventId::Event_Load,    GFxEventId::Event_EnterFrame, GFxEventId::Event_Unload,         GFxEventId::Event_MouseMove, GFxEventId::Event_MouseDown,
                                            GFxEventId::Event_MouseUp, GFxEventId::Event_KeyDown,    GFxEventId::Event_KeyUp,          GFxEventId::Event_Data,      GFxEventId::Event_Initialize,
                                            GFxEventId::Event_Press,   GFxEventId::Event_Release,    GFxEventId::Event_ReleaseOutside, GFxEventId::Event_RollOver,  GFxEventId::Event_RollOut,
                                            GFxEventId::Event_DragOver, GFxEventId::Event_DragOut,   GFxEventId::Event_KeyPress,       GFxEventId::Event_Construct};

    for (int i = 0, mask = 1; i < int(sizeof(CodeBits) / sizeof(CodeBits[0])); i++, mask <<= 1) {
        if (flags & mask) {
            Event = CodeBits[i];
            break;
        }
    }

    UPInt eventLength = in->ReadU32();

    if (Event.Id == GFxEventId::Event_KeyPress) {
        // The key comes first
        Event.KeyCode = in->ReadU8();
        eventLength--;
        in->LogParse("---- GFxSwfEvent::Read -- Event_KeyPress found, key code is %d\n", (int)Event.KeyCode);
    }

    if (in->IsVerboseParseAction()) in->LogParseAction("---- actions for event 0x%X (%s)\n", (int)Event.Id, GASStringBuiltinManager::GetBuiltinCStr(Event.GetFunctionNameBuiltinType()));

    pActionOpData = *new GASActionBufferData;
    pActionOpData->Read(in);

    if (eventLength != pActionOpData->GetLength()) {
        in->LogError("Error: GFxSwfEvent::Read - EventLength = %d, but read %d\n", eventLength, pActionOpData->GetLength());
        for (UInt i = 0, remainder = UInt(eventLength - pActionOpData->GetLength()); i < remainder; ++i) in->ReadU8();
    }
}

void GFxSwfEvent::AttachTo(GFxASCharacter *ch) const {
    if (pActionOpData && !pActionOpData->IsNull()) {
        std::garray<GASWithStackEntry> emptyWithStack;
        GASEnvironment *penv = ch->GetASEnvironment();
        GPtr<GASActionBuffer> pbuff = *new GASActionBuffer(penv->GetSC(), pActionOpData);
        GASAsFunctionDef *func = new GASAsFunctionDef(pbuff, penv, 0, emptyWithStack, GASActionBuffer::Exec_Event);
        func->SetLength(pActionOpData->GetLength());

        GASValue method(GASFunctionRef(*new GASFunctionObject(func)));
        ch->SetEventHandler(Event, method);
    }
}

// ***** GFxPlaceObject2

GFxPlaceObject2::GFxPlaceObject2() {
    TagType = (GFxTagType)0;
    Name = 0;
    PlaceType = Place_Add;
}

GFxPlaceObject2::~GFxPlaceObject2() {
    for (UPInt i = 0, n = EventHandlers.size(); i < n; i++) delete EventHandlers[i];
    EventHandlers.resize(0);
    if (Name) GFREE(Name);
}

void GFxPlaceObject2::Read(GFxLoadProcess *p, GFxTagType tagType) { Read(p->GetStream(), tagType, p->GetVersion()); }

void GFxPlaceObject2::Read(GFxStream *pin, GFxTagType tagType, UInt movieVersion) {
    GASSERT(tagType == GFxTag_PlaceObject || tagType == GFxTag_PlaceObject2 || tagType == GFxTag_PlaceObject3);

    TagType = tagType;
    bool verboseParse = pin->IsVerboseParse();

    if (TagType == GFxTag_PlaceObject) {
        // The old tag
        Pos.CharacterId = GFxResourceId(pin->ReadU16());
        Pos.Depth = pin->ReadU16();
        pin->ReadMatrix(&Pos.Matrix_1);

        if (verboseParse) {
            pin->LogParse("  CharId = %d\n  depth = %d\n  mat = \n", Pos.CharacterId.GetIdIndex(), Pos.Depth);
            pin->LogParseClass(Pos.Matrix_1);
        }

        if (pin->Tell() < pin->GetTagEndPosition()) {
            pin->ReadCxformRgb(&Pos.ColorTransform);
            if (verboseParse) {
                pin->LogParse("  cxform:\n");
                pin->LogParseClass(Pos.ColorTransform);
            }
        }
    } else if (TagType == GFxTag_PlaceObject2 || TagType == GFxTag_PlaceObject3) {
        enum { PO2_FlagMove = 0x01, PO2_HasChar = 0x02, PO2_HasMatrix = 0x04, PO2_HasCxform = 0x08, PO2_HasRatio = 0x10, PO2_HasName = 0x20, PO2_HasClipDepth = 0x40, PO2_HasActions = 0x80 };
        enum { PO3_HasFilters = 0x01, PO3_HasBlendMode = 0x02, PO3_BitmapCaching = 0x04 };

        UByte po2Flags = pin->ReadU8();
        UByte po3Flags = 0;

        bool hasChar = (po2Flags & PO2_HasChar) != 0;
        bool flagMove = (po2Flags & PO2_FlagMove) != 0;

        if (TagType == GFxTag_PlaceObject3) po3Flags = pin->ReadU8();

        Pos.Depth = pin->ReadU16();
        if (hasChar) Pos.CharacterId = GFxResourceId(pin->ReadU16());
        if (po2Flags & PO2_HasMatrix) {
            Pos.HasMatrix = true;
            pin->ReadMatrix(&Pos.Matrix_1);
        }
        if (po2Flags & PO2_HasCxform) {
            Pos.HasCxform = true;
            pin->ReadCxformRgba(&Pos.ColorTransform);
        }
        if (po2Flags & PO2_HasRatio) Pos.Ratio = (Float)pin->ReadU16() / (Float)65535;
        if (po2Flags & PO2_HasName) Name = pin->ReadString();
        if (po2Flags & PO2_HasClipDepth) Pos.ClipDepth = pin->ReadU16();

        if (verboseParse) {
            pin->LogParse("  depth = %d\n", Pos.Depth);
            if (po2Flags & PO2_HasChar) pin->LogParse("  char id = %d\n", Pos.CharacterId.GetIdIndex());
            if (po2Flags & PO2_HasMatrix) {
                pin->LogParse("  mat:\n");
                pin->LogParseClass(Pos.Matrix_1);
            }
            if (po2Flags & PO2_HasCxform) {
                pin->LogParse("  cxform:\n");
                pin->LogParseClass(Pos.ColorTransform);
            }
            if (po2Flags & PO2_HasRatio) pin->LogParse("  ratio: %f\n", Pos.Ratio);
            if (po2Flags & PO2_HasName) pin->LogParse("  name = %s\n", Name ? Name : "<null>");
            if (po2Flags & PO2_HasClipDepth) pin->LogParse("  ClipDepth = %d\n", Pos.ClipDepth);
        }

        if (po3Flags & PO3_HasFilters) {
            GFxFilterDesc filters[GFxFilterDesc::MaxFilters];
            UInt numFilters = GFx_LoadFilters(pin, filters);
            if (numFilters) {
                if (!Pos.TextFilter) Pos.TextFilter = *new GFxTextFilter;
                for (UInt i = 0; i < numFilters; ++i) {
                    if ((filters[i].Flags & GFxFilterDesc::Mask_Filter) == GFxFilterDesc::Filter_Blur) {
                        Pos.TextFilter->BlurX = filters[i].BlurX;
                        Pos.TextFilter->BlurY = filters[i].BlurY;
                        Pos.TextFilter->BlurStrength = filters[i].Strength;
                    } else if ((filters[i].Flags & GFxFilterDesc::Mask_Filter) == GFxFilterDesc::Filter_DropShadow || (filters[i].Flags & GFxFilterDesc::Mask_Filter) == GFxFilterDesc::Filter_Glow) {
                        Pos.TextFilter->ShadowFlags = filters[i].Flags & 0xF0;
                        Pos.TextFilter->ShadowBlurX = filters[i].BlurX;
                        Pos.TextFilter->ShadowBlurY = filters[i].BlurY;
                        Pos.TextFilter->ShadowStrength = filters[i].Strength;
                        Pos.TextFilter->ShadowAlpha = filters[i].Color.GetAlpha();
                        Pos.TextFilter->ShadowAngle = filters[i].Angle;
                        Pos.TextFilter->ShadowDistance = filters[i].Distance;
                        Pos.TextFilter->ShadowOffsetX = 0;
                        Pos.TextFilter->ShadowOffsetY = 0;
                        Pos.TextFilter->ShadowColor = filters[i].Color;
                        Pos.TextFilter->UpdateShadowOffset();
                    }
                }
            }
        }

        if (po3Flags & PO3_HasBlendMode) {
            UByte blendMode = pin->ReadU8();
            if (verboseParse) pin->LogParse("  blend mode = %d\n", (int)blendMode);
            if (blendMode < 1 || blendMode > 14) blendMode = 1;
            Pos.BlendMode = (GRenderer::BlendType)blendMode;
        }

        if (po3Flags & PO3_BitmapCaching) pin->ReadU8();

        if (po2Flags & PO2_HasActions) {
            pin->ReadU16();

            // All flags of the handlers together
            UPInt allFlags = 0;
            bool ui32 = (movieVersion >= 6 || TagType == GFxTag_PlaceObject3);
            if (ui32) allFlags = pin->ReadU32();
            else allFlags = pin->ReadU16();

            if (verboseParse) pin->LogParse("  actions: flags = 0x%X\n", allFlags);

            for (;;) {
                pin->Align();
                UPInt thisFlags = 0;
                if (ui32) thisFlags = pin->ReadU32();
                else thisFlags = pin->ReadU16();
                if (thisFlags == 0) break;

                GFxSwfEvent *ev = new GFxSwfEvent;
                ev->Read(pin, thisFlags);
                EventHandlers.push_back(ev);
            }
        }

        if (hasChar && flagMove) {
            PlaceType = Place_Replace;
            if (verboseParse) pin->LogParse("    * (replace)\n");
        } else if (!hasChar && flagMove) {
            PlaceType = Place_Move;
            if (verboseParse) pin->LogParse("    * (move)\n");
        } else if (hasChar && !flagMove) {
            PlaceType = Place_Add;
        }
    }
}

// Makes a tag that adds the character
void GFxPlaceObject2::InitializeToAdd(const GFxCharPosInfo &posInfo) {
    TagType = GFxTag_PlaceObject;
    Pos = posInfo;
}

void GFxPlaceObject2::ExecuteWithPos(const GFxCharPosInfo &pos, GFxSprite *m, UInt createFrame) {
    switch (PlaceType) {
        case Place_Add: {
            GASEnvironment *penv = m->GetASEnvironment();
            GASString sname((Name == 0) ? penv->GetBuiltin(GASBuiltin_empty_) : penv->CreateString(Name));
            m->AddDisplayObject(pos, sname, EventHandlers, 0, TagType != GFxTag_PlaceObject, createFrame, true, 0, 0);
            break;
        }
        case Place_Move: m->MoveDisplayObject(pos); break;
        case Place_Replace: {
            GASEnvironment *penv = m->GetASEnvironment();
            GASString sname((Name == 0) ? penv->GetBuiltin(GASBuiltin_empty_) : penv->CreateString(Name));
            m->ReplaceDisplayObject(pos, sname);
            break;
        }
    }
}

// Playing backwards
void GFxPlaceObject2::ExecuteStateReverse(GFxSprite *m, int frame) {
    switch (PlaceType) {
        case Place_Add: m->RemoveDisplayObject(Pos.Depth, (TagType == GFxTag_PlaceObject) ? Pos.CharacterId : GFxResourceId()); break;
        case Place_Move: {
            GFxCharPosInfo pos;
            UInt tagFrame = frame;
            UInt findPrevFlags = GFxSprite::FindPrev_AllowMove;
            if (Pos.HasCxform) findPrevFlags |= GFxSprite::FindPrev_NeedCxform;
            if (Pos.HasMatrix) findPrevFlags |= GFxSprite::FindPrev_NeedMatrix;
            if (Pos.BlendMode) findPrevFlags |= GFxSprite::FindPrev_NeedBlend;
            GFxPlaceObject2 *ptag = m->FindPreviousPlaceObjectInfo(&pos, &tagFrame, Pos.Depth, GFxResourceId(), findPrevFlags);
            if (ptag) ExecuteWithPos(pos, m, GFC_MAX_UINT);
            break;
        }
        case Place_Replace: {
            GFxCharPosInfo pos;
            UInt tagFrame = frame;
            UInt findPrevFlags = 0;
            if (Pos.HasCxform) findPrevFlags |= GFxSprite::FindPrev_NeedCxform;
            if (Pos.HasMatrix) findPrevFlags |= GFxSprite::FindPrev_NeedMatrix;
            if (Pos.BlendMode) findPrevFlags |= GFxSprite::FindPrev_NeedBlend;
            GFxPlaceObject2 *ptag = m->FindPreviousPlaceObjectInfo(&pos, &tagFrame, Pos.Depth, GFxResourceId(), findPrevFlags);
            if (ptag) ptag->ExecuteWithPos(pos, m, tagFrame);
            break;
        }
    }
}

GASExecuteTag::DepthResId GFxPlaceObject2::GetPlaceObject2_DepthId() const { return DepthResId(GFxResourceId(), Pos.Depth); }

// ***** GFxRemoveObject2

void GFxRemoveObject2::Read(GFxLoadProcess *p, GFxTagType tagType) {
    GASSERT(tagType == GFxTag_RemoveObject || tagType == GFxTag_RemoveObject2);
    if (tagType == GFxTag_RemoveObject) Id = GFxResourceId(p->ReadU16());
    Depth = p->ReadU16();
}

void GFxRemoveObject2::Execute(GFxSprite *m) { m->RemoveDisplayObject(Depth, Id); }

void GFxRemoveObject2::ExecuteStateReverse(GFxSprite *m, int frame) {
    GFxCharPosInfo pos;
    UInt tagFrame = frame;
    GFxPlaceObject2 *ptag = m->FindPreviousPlaceObjectInfo(&pos, &tagFrame, Depth, Id, 0);
    if (ptag) ptag->ExecuteWithPos(pos, m, tagFrame);
}

// ***** GFxSetBackgroundColor

void GFxSetBackgroundColor::Execute(GFxSprite *m) {
    // The first tag of level 0 counts
    if (m->IsLevelsMovie() && m->GetLevel() == 0) {
        GFxMovieRoot *pmroot = m->GetMovieRoot();
        if (!pmroot->IsBackgroundSetByTag()) {
            Float alpha = pmroot->GetBackgroundAlpha();
            Color.SetAlpha(UByte(alpha * 255.0f + 0.5f));
            pmroot->SetBackgroundColorByTag(Color);
        }
    }
}

void GFxSetBackgroundColor::Read(GFxLoadProcess *p) {
    p->GetStream()->ReadRgb(&Color);
    p->LogParse("  SetBackgroundColor: (%d %d %d)\n", Color.GetRed(), Color.GetGreen(), Color.GetBlue());
}

// ***** Files with variables

bool GFx_LoadVariables(GASEnvironment *penv, GASObjectInterface *pchar, GFile *pfile) {
    int flen = pfile->GetLength();
    if (flen == 0) return false;

    UByte *td = (UByte *)GALLOC(flen);
    pfile->Read(td, flen);

    if (pchar->GetObjectType() == GASObject::Object_LoadVars) {
        GASLoadVarsObject *lvobj = static_cast<GASLoadVarsObject *>(pchar);
        lvobj->SetLoadedBytes(flen);
    }

    GFxString data;
    GASGlobalContext::Unescape((const char *)td, flen, &data);
    GFREE(td);
    return GASLoadVarsProto::LoadVariables(penv, pchar, data);
}

bool GFx_LoadData(GASObjectInterface *pchar, GFile *pfile, GFxString &data) {
    int flen = pfile->GetLength();
    if (flen == 0) return false;

    UByte *td = (UByte *)GALLOC(flen);
    pfile->Read(td, flen);

    if (pchar->GetObjectType() == GASObject::Object_LoadVars) {
        GASLoadVarsObject *lvobj = static_cast<GASLoadVarsObject *>(pchar);
        lvobj->SetLoadedBytes(flen);
    }

    // Text with 16-bit characters begins with a mark
    UInt16 *prefix = (UInt16 *)td;
    if (prefix[0] == 0xFFFE) {
        for (int i = 0; i < (flen >> 1); ++i) prefix[i] = GByteUtil::LEToSystem(prefix[i]);
        data.AppendString((const wchar_t *)(prefix + 1), (flen >> 1) - 1);
    } else if (prefix[0] == 0xFEFF) {
        for (int i = 0; i < (flen >> 1); ++i) prefix[i] = GByteUtil::BEToSystem(prefix[i]);
        data.AppendString((const wchar_t *)(prefix + 1), (flen >> 1) - 1);
    } else {
        data.AppendString((const char *)td, flen);
    }
    GFREE(td);
    return true;
}
