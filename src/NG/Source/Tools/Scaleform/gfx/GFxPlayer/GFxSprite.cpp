#include "GFxSprite.h"

#include "GFxAction.h"
#include "GFxArray.h"
#include "GFxBitmapData.h"
#include "GFxCharacter.h"
#include "GFxDisplayContext.h"
#include "GFxDlist.h"
#include "GFxDrawingContext.h"
#include "GFxEvent.h"
#include "GFxFontManager.h"
#include "GFxFunction.h"
#include "GFxImageResource.h"
#include "GFxLoadProcess.h"
#include "GFxLoaderImpl.h"
#include "GFxLog.h"
#include "GFxMatrix.h"
#include "GFxMovieDef.h"
#include "GFxPlayerImpl.h"
#include "GFxRenderConfig.h"
#include "GFxStream.h"
#include "GFxStyles.h"
#include "GFxTagLoaders.h"
#include "GFxTransform.h"

// ***** GFxSpriteDef

GFxSpriteDef::GFxSpriteDef(GFxMovieDataDef *pmd) : pMovieDef(pmd), FrameCount(0), LoadingFrame(0) { GASSERT(pMovieDef); }

GFxSpriteDef::~GFxSpriteDef() {
    // The tags lie in memory of the movie
    for (UInt i = 0; i < Playlist.size(); i++) Playlist[i].DestroyTags();
}

GFxCharacter *GFxSpriteDef::CreateCharacterInstance(GFxASCharacter *parent, GFxResourceId id, GFxMovieDefImpl *pbindingImpl) {
    GFxSprite *si = new GFxSprite(this, pbindingImpl, parent->GetMovieRoot(), parent, id, false);
    return si;
}

void GFxSpriteDef::AddFrameName(const char *name, GFxLog *plog) {
    GASSERT(LoadingFrame >= 0 && LoadingFrame < FrameCount);

    GFxString n = name;
    UInt currentFrame = 0;
    if (NamedFrames.get(n, &currentFrame) == true) {
        if (plog) plog->LogError("AddFrameName(%d, '%s') -- frame name already assigned to frame %d; overriding\n", LoadingFrame, name, currentFrame);
    }
    NamedFrames.set(n, LoadingFrame);
}

void GFxSpriteDef::Read(GFxLoadProcess *p, GFxResourceId charId) {
    GFxStream *in = p->GetStream();
    int tagEnd = in->GetTagEndPosition();

    p->EnterSpriteDef(this);

    FrameCount = in->ReadU16();
    if (FrameCount < 1) FrameCount = 1;
    Playlist.resize(FrameCount);

    in->LogParse("  frames = %d\n", FrameCount);

    LoadingFrame = 0;

    while ((UInt)in->Tell() < (UInt)tagEnd) {
        GFxTagInfo tagInfo;
        GFxTagType tagType = in->OpenTag(&tagInfo);
        GFxLoaderImpl::LoaderFunction lf = 0;

        if (tagType == GFxTag_EndFrame) {
            // Next frame
            if (LoadingFrame == (int)Playlist.size()) Playlist.resize(Playlist.size() + 1);
            p->CommitFrameTags();
            in->LogParse("  ShowFrame (sprite, char id = %d)\n", charId.GetIdIndex());
            LoadingFrame++;
        } else if (GFxLoaderImpl::GetTagLoader(tagType, &lf)) {
            (*lf)(p, tagInfo);
        } else {
            in->LogParse("*** no tag loader for type %d\n", tagType);
        }
        in->CloseTag();
    }

    if (p->FrameTagsAvailable()) p->CommitFrameTags();

    p->LeaveSpriteDef();

    in->LogParse("  -- sprite END, char id = %d --\n", charId.GetIdIndex());
}

// A sprite without content, for createEmptyMovieClip
void GFxSpriteDef::InitEmptyClipDef() {
    FrameCount = 1;
    Playlist.resize(FrameCount);
}

bool GFxSpriteDef::PointTestLocal(const GPoint<Float> &, bool, const GFxPointTestCacheProvider *) const { return false; }

// ***** GFxSprite

GFxSprite::GFxSprite(GFxTimelineDef *pdef, GFxMovieDefImpl *pdefImpl, GFxMovieRoot *pr, GFxASCharacter *pparent, GFxResourceId id, bool loadedSeparately)
    : GFxASCharacter(pdefImpl, pparent, id), pDef(pdef), pRoot(pr), PlayStatePriv(GFxMovie::Playing), CurrentFrame(0), Level(-1), pRootNode(0), Flags(0), MouseStatePriv(UP) {
    GASSERT(pDef);
    GASSERT(pRoot);

    ASEnvironment.SetTargetOnConstruct(this);

    SetUpdateFrame();
    SetHasLoopedPriv();
    SetLockRoot(false);
    SetLoadedSeparately(loadedSeparately);

    // Movies with a definition of their own are roots
    bool importFlag = (pparent && !loadedSeparately) && (pparent->GetResourceMovieDef() != pdefImpl);
    if (loadedSeparately || !pparent || importFlag) {
        pRootNode = new GFxSpriteRootNode(this, importFlag);
        pRootNode->BytesLoaded = pDefImpl->BytesLoaded;
        pRootNode->LoadingFrame = importFlag ? 0 : pDefImpl->GetLoadingFrame();
        pRootNode->pFontManager = *new GFxFontManager(pDefImpl, pr->pSharedState);
        pRoot->RootSpriteNodes.PushFront(pRootNode);
    }

    // No frame was visited yet
    UInt frameCount = pDef->GetFrameCount();
    InitActionsExecuted.resize(frameCount);
    memset(&InitActionsExecuted[0], 0, sizeof(InitActionsExecuted[0]) * frameCount);

    ASMovieClipObj = *new GASMovieClipObject(GetGC(), this);
    pProto = ASMovieClipObj->Get__proto__();
}

GFxSprite::~GFxSprite() {
    if (pRootNode) {
        pRoot->RootSpriteNodes.Remove(pRootNode);
        delete pRootNode;
    }
    ClearDisplayList();
}

void GFxSprite::ForceShutdown() {
    ASEnvironment.ForceReleaseLocalFrames();
    if (ASMovieClipObj) ASMovieClipObj->ForceShutdown();
}

void GFxSprite::ClearDisplayList() { DisplayList.Clear(); }

GFxMovieDefImpl *GFxSprite::GetResourceMovieDef() const { return pDefImpl; }

GFxFontManager *GFxSprite::GetFontManager() const {
    if (pRootNode) return pRootNode->pFontManager;
    return pParent->GetFontManager();
}

GFxMovieRoot *GFxSprite::GetMovieRoot() const { return pRoot; }

GFxASCharacter *GFxSprite::GetLevelMovie(int level) const { return pRoot->GetLevelMovie(level); }

// _root
GFxASCharacter *GFxSprite::GetASRootMovie() const {
    if (!pParent || (IsLoadedSeparately() && IsLockRoot())) return const_cast<GFxSprite *>(this);
    if (IsUnloaded()) return pRoot->GetLevelMovie(0);
    return pParent->GetASRootMovie();
}

// The bytes of the movie this sprite belongs to
UInt GFxSprite::GetBytesLoaded() const {
    const GFxASCharacter *pchar = this;
    while (pchar) {
        const GFxSprite *psprite = pchar->ToSprite();
        if (psprite && psprite->pRootNode) return psprite->pRootNode->BytesLoaded;
        pchar = pchar->GetParent();
    }
    return 0;
}

void GFxSprite::SetLevel(int level) {
    Level = level;
    char nameBuff[64] = {0};
    gfc_sprintf(nameBuff, sizeof(nameBuff), "_level%d", level);
    SetName(ASEnvironment.CreateString(nameBuff));
}

inline bool GFxSprite::IsRootOfMovie() const { return pRootNode && !pRootNode->ImportFlag; }

UInt GFxSprite::GetLoadingFrame() const {
    return IsRootOfMovie() ? pRootNode->LoadingFrame : GetFrameCount();
}

void GFxSprite::ExecuteFrame0Events() {
    if (!IsOnEventLoadCalled()) {
        SetOnEventLoadCalled();
        ExecuteFrameTags(0);
        pRoot->InsertEmptyAction(GFxMovieRoot::AP_Load)->SetAction(this, GFxEventId::Event_Load);
    }
}

void GFxSprite::OnIntervalTimer(void *) {}

GRect<Float> GFxSprite::GetBounds(const GMatrix2D &transform) const {
    UInt i, n = DisplayList.GetCharacterCount();
    GRect<Float> r(0);
    GRect<Float> tempRect;
    GMatrix2D m;

    for (i = 0; i < n; i++) {
        GFxCharacter *ch = DisplayList.GetCharacter(i);
        if (ch) {
            m = transform;
            m.Prepend(ch->GetMatrix());
            tempRect = ch->GetBounds(m);
            if (!tempRect.IsEmpty()) {
                if (!r.IsEmpty()) r.Union(tempRect);
                else r = tempRect;
            }
        }
    }

    // The drawing API
    if (pDrawingAPI) {
        pDrawingAPI->ComputeBound(&tempRect);
        tempRect = transform.EncloseTransform(tempRect);
        if (!r.IsEmpty()) r.Union(tempRect);
        else r = tempRect;
    }
    return r;
}

void GFxSprite::Restart() {
    CurrentFrame = 0;
    SetUpdateFrame();
    SetHasLoopedPriv(false);
    PlayStatePriv = GFxMovie::Playing;
    ExecuteFrameTags(0);
    DisplayList.RemoveMarkedObjects();
}

// Which characters are not hidden by the masks of the timeline
void GFxSprite::CalcDisplayListHitTestMaskArray(std::garray<UByte> *phitTest, const GPoint<Float> &pt, bool testShape) const {
    int i, n = DisplayList.GetCharacterCount();
    for (i = 0; i < n; i++) {
        GFxCharacter *ch = DisplayList.GetCharacter(i);
        if (ch->GetClipDepth() > 0) {
            if (phitTest->size() == 0) {
                phitTest->resize(n);
                memset(&(*phitTest)[0], 1, n);
            }

            GMatrix2D m = ch->GetMatrix();
            GPoint<Float> p = m.TransformByInverse(pt);

            (*phitTest)[i] = ch->PointTestLocal(p, true);
            int k;
            for (k = i + 1; k < n; k++) {
                if (DisplayList.GetCharacter(k) && DisplayList.GetCharacter(k)->GetDepth() > ch->GetClipDepth()) break;
                (*phitTest)[k] = (*phitTest)[i];
            }
            i = k - 1;
        }
    }
}

GFxASCharacter *GFxSprite::GetTopMostMouseEntity(const GPoint<Float> &pt, bool testAll) {
    if (HitTestDisable || !GetVisible() || IsUsedAsMask()) return 0;

    GMatrix2D m = GetMatrix();
    GPoint<Float> p = m.TransformByInverse(pt);

    int i, n = DisplayList.GetCharacterCount();

    GFxSprite *pmask = GetMask();
    if (pmask && pmask->IsUsedAsMask() && !pmask->IsUnloaded()) {
        GMatrix2D matrix;
        matrix.SetInverse(pmask->GetWorldMatrix());
        matrix.Prepend(GetWorldMatrix());
        GPoint<Float> pp = matrix.Transform(p);
        if (!pmask->PointTestLocal(pp, true)) return 0;
    }

    std::garray<UByte> hitTest;
    CalcDisplayListHitTestMaskArray(&hitTest, p, true);

    // The top objects come first
    for (i = n - 1; i >= 0; i--) {
        GFxCharacter *ch = DisplayList.GetCharacter(i);

        if (hitTest.size() > 0) {
            if (!hitTest[i] || ch->GetClipDepth() > 0) continue;
        }

        if (ch) {
            GFxASCharacter *te = ch->GetTopMostMouseEntity(p, testAll);
            if (te && testAll) return te;

            if (ActsAsButton()) {
                // The sprite gets the events of its children
                if (te) return this;
            } else {
                if (te && te != this) {
                    if (te->GetParent() && te->GetParent()->GetVisible()) return te;
                    return 0;
                }
            }
        }
    }

    if (pDrawingAPI && ActsAsButton()) {
        if (pDrawingAPI->PointTestLocal(pt, true, 0)) return this;
    }
    return 0;
}

void GFxSprite::IncrementFrameAndCheckForLoop() {
    CurrentFrame++;

    UInt frameLoaded = GetLoadingFrame();
    UInt frameCount = pDef->GetFrameCount();
    if (frameLoaded < frameCount && CurrentFrame >= frameLoaded) {
        // Wait for the frames that are not loaded yet
        CurrentFrame = (frameLoaded > 0) ? frameLoaded - 1 : 0;
    } else if (CurrentFrame >= frameCount) {
        CurrentFrame = 0;
        SetHasLoopedPriv(true);
        if (frameCount > 1) DisplayList.MarkAllEntriesForRemoval();
    }
}

void GFxSprite::AdvanceFrame(bool nextFrame, Float framePos) {
    if (!GetVisible()) return;

    // The sprite must stay alive while its actions run
    GPtr<GFxSprite> thisPtr(this);

    if (pRoot->MouseSupportEnabled) DoMouseDrag();

    GFxMovieRoot::ActionEntry *pinitInsertEntry = pRoot->ActionQueue.GetInsertEntry(GFxMovieRoot::AP_InitClip);
    GFxMovieRoot::ActionEntry *pframeInsertEntry = pRoot->ActionQueue.GetInsertEntry(GFxMovieRoot::AP_Frame);

    if (nextFrame) {
        if (PlayStatePriv == GFxMovie::Playing) {
            UInt CurrentFrame0 = CurrentFrame;
            IncrementFrameAndCheckForLoop();

            if (CurrentFrame != CurrentFrame0) {
                ExecuteInitActionFrameTags(CurrentFrame);
                OnEvent(GFxEventId::Event_EnterFrame);
                ExecuteFrameTags(CurrentFrame);
            } else {
                OnEvent(GFxEventId::Event_EnterFrame);
            }
        } else {
            OnEvent(GFxEventId::Event_EnterFrame);
        }

        if (CurrentFrame == 0) DisplayList.RemoveMarkedObjects();
    }

    // The actions of the children come before the ones of this sprite
    GFxMovieRoot::ActionEntry *pinitSaved = pRoot->ActionQueue.SetInsertEntry(GFxMovieRoot::AP_InitClip, pinitInsertEntry);
    GFxMovieRoot::ActionEntry *pframeSaved = pRoot->ActionQueue.SetInsertEntry(GFxMovieRoot::AP_Frame, pframeInsertEntry);
    DisplayList.AdvanceFrame(nextFrame, framePos);
    if (pinitSaved != pinitInsertEntry) pRoot->ActionQueue.SetInsertEntry(GFxMovieRoot::AP_InitClip, pinitSaved);
    if (pframeSaved != pframeInsertEntry) pRoot->ActionQueue.SetInsertEntry(GFxMovieRoot::AP_Frame, pframeSaved);
}

void GFxSprite::ExecuteFrameTags(UInt frame, bool stateOnly, bool noRemove, GFxActionPriority::Priority prio) {
    GPtr<GFxSprite> thisPtr(this);

    ExecuteInitActionFrameTags(frame);

    const GFxTimelineDef::Frame &playlist = pDef->GetPlaylist(frame);
    for (UInt i = 0; i < playlist.GetTagCount(); i++) {
        GASExecuteTag *e = playlist.GetTag(i);
        if (!noRemove || !e->IsRemoveTag()) {
            if (stateOnly) e->ExecuteState(this);
            else e->ExecuteWithPriority(this, prio);
        }
    }
}

// Init actions run only once
void GFxSprite::ExecuteInitActionFrameTags(UInt frame) {
    GASSERT(frame != GFC_MAX_UINT);
    GASSERT(InitActionsExecuted.size() > frame);

    if (!InitActionsExecuted[frame]) {
        GPtr<GFxSprite> thisPtr(this);
        bool markFrameAsVisited = false;

        const GFxTimelineDef::Frame *pinitActions = pDef->GetInitActions(frame);
        if (pinitActions && pinitActions->GetTagCount() > 0) {
            for (UInt i = 0; i < pinitActions->GetTagCount(); i++) {
                GASExecuteTag *e = pinitActions->GetTag(i);
                e->Execute(this);
            }
            markFrameAsVisited = true;
        }

        if (markFrameAsVisited) InitActionsExecuted[frame] = true;
    }
}

void GFxSprite::ExecuteImportedInitActions(GFxMovieDef *psourceMovie) {
    GFxMovieDefImpl *pdefImpl = (GFxMovieDefImpl *)psourceMovie;
    GFxMovieDataDef *pdataDef = pdefImpl->GetDataDef();
    for (UPInt f = 0, fc = pdataDef->InitActionList.size(); f < fc; ++f) {
        const GFxTimelineDef::Frame &actionsList = pdataDef->InitActionList[f];
        for (UInt i = 0, n = actionsList.GetTagCount(); i < n; ++i) {
            GASExecuteTag *e = actionsList.GetTag(i);
            if (e->IsInitImportActionsTag()) ((GFxInitImportActions *)e)->ExecuteInContext(this, pdefImpl, true);
            else e->ExecuteWithPriority(this, GFxMovieRoot::AP_Highest);
        }
    }
}

void GFxSprite::AddActionBuffer(GASActionBuffer *a, GFxActionPriority::Priority prio) {
    GFxMovieRoot::ActionEntry *pe = pRoot->InsertEmptyAction(prio);
    if (pe) pe->SetAction(this, a);
}

void GFxSprite::ExecuteFrameTagsReverse(UInt frame) {
    GPtr<GFxSprite> thisPtr(this);

    const GFxTimelineDef::Frame &playlist = pDef->GetPlaylist(frame);
    for (int i = (int)playlist.GetTagCount() - 1; i >= 0; i--) {
        GASExecuteTag *e = playlist.GetTag(i);
        e->ExecuteStateReverse(this, frame);
    }
}

// The state of an object at a depth before the frame; what the found tag does not set is taken from the tags before
GFxPlaceObject2 *GFxSprite::FindPreviousPlaceObjectInfo(GFxCharPosInfo *ppos, UInt *pframe, int depth, GFxResourceId id, UInt findPrevFlags) {
    GFxPlaceObject2 *ptag;
    GFxPlaceObject2 *pprevTag;
    UInt currentFrame = *pframe;

    ptag = FindPreviousPlaceObject2(&currentFrame, depth, id);
    if (!ptag) return 0;

    if (!(findPrevFlags & FindPrev_AllowMove)) {
        while (ptag->PlaceType == GFxPlaceObject2::Place_Move) {
            if (!ppos->HasMatrix && ptag->Pos.HasMatrix) {
                ppos->HasMatrix = true;
                ppos->Matrix_1 = ptag->Pos.Matrix_1;
            }
            if (!ppos->HasCxform && ptag->Pos.HasCxform) {
                ppos->HasCxform = true;
                ppos->ColorTransform = ptag->Pos.ColorTransform;
            }
            if (ppos->BlendMode == GRenderer::Blend_None && ptag->Pos.BlendMode != GRenderer::Blend_None) ppos->BlendMode = ptag->Pos.BlendMode;

            ptag = FindPreviousPlaceObject2(&currentFrame, depth, id);
            if (!ptag) return 0;
        }
    }

    *pframe = currentFrame;
    ppos->CharacterId = ptag->Pos.CharacterId;
    ppos->ClipDepth = ptag->Pos.ClipDepth;
    ppos->Depth = ptag->Pos.Depth;
    ppos->Ratio = ptag->Pos.Ratio;
    if (!ppos->HasCxform) {
        ppos->HasCxform = ptag->Pos.HasCxform;
        ppos->ColorTransform = ptag->Pos.ColorTransform;
    }
    if (!ppos->HasMatrix) {
        ppos->HasMatrix = ptag->Pos.HasMatrix;
        ppos->Matrix_1 = ptag->Pos.Matrix_1;
    }
    if (ppos->BlendMode == GRenderer::Blend_None) ppos->BlendMode = ptag->Pos.BlendMode;

    if (ptag->PlaceType == GFxPlaceObject2::Place_Move && (ppos->HasCxform || !(findPrevFlags & FindPrev_NeedCxform)) && (ppos->HasMatrix || !(findPrevFlags & FindPrev_NeedMatrix)) &&
        (ppos->BlendMode != GRenderer::Blend_None || !(findPrevFlags & FindPrev_NeedBlend)))
        return ptag;

    pprevTag = ptag;
    while (pprevTag->PlaceType != GFxPlaceObject2::Place_Add && (!ppos->HasMatrix || !ppos->HasCxform || ppos->BlendMode == GRenderer::Blend_None)) {
        pprevTag = FindPreviousPlaceObject2(&currentFrame, depth, id);
        if (!pprevTag) break;
        if (!ppos->HasCxform && pprevTag->Pos.HasCxform) {
            ppos->ColorTransform = pprevTag->Pos.ColorTransform;
            ppos->HasCxform = true;
        }
        if (!ppos->HasMatrix && pprevTag->Pos.HasMatrix) {
            ppos->Matrix_1 = pprevTag->Pos.Matrix_1;
            ppos->HasMatrix = true;
        }
        if (ppos->BlendMode == GRenderer::Blend_None && pprevTag->Pos.BlendMode != GRenderer::Blend_None) ppos->BlendMode = pprevTag->Pos.BlendMode;
    }

    if (findPrevFlags & FindPrev_NeedCxform) ppos->HasCxform = true;
    if (findPrevFlags & FindPrev_NeedMatrix) ppos->HasMatrix = true;
    if ((findPrevFlags & FindPrev_NeedBlend) && ppos->BlendMode == GRenderer::Blend_None) ppos->BlendMode = GRenderer::Blend_Normal;
    return ptag;
}

GFxPlaceObject2 *GFxSprite::FindPreviousPlaceObject2(UInt *pframe, int depth, GFxResourceId id) {
    GASExecuteTag::DepthResId searchDepthId(id, depth);
    int f;
    for (f = *pframe - 1; f >= 0; f--) {
        const GFxTimelineDef::Frame &playlist = pDef->GetPlaylist(f);
        for (int i = (int)playlist.GetTagCount() - 1; i >= 0; i--) {
            GASExecuteTag *e = playlist.GetTag(i);
            if (e->GetPlaceObject2_DepthId() == searchDepthId) {
                *pframe = f;
                return static_cast<GFxPlaceObject2 *>(e);
            }
        }
    }
    *pframe = f;
    return 0;
}

void GFxSprite::GotoFrame(UInt targetFrameNumber) {
    targetFrameNumber = (UInt)std::gclamp<int>((int)targetFrameNumber, 0, (int)GetLoadingFrame() - 1);

    if (targetFrameNumber < CurrentFrame) {
        for (UInt f = CurrentFrame; f > targetFrameNumber; f--) ExecuteFrameTagsReverse(f);

        CurrentFrame = targetFrameNumber;
        ExecuteFrameTags(targetFrameNumber, false, true);
        GetMovieRoot()->ActionQueue.FlushOnLoadQueues();
        DisplayList.RemoveMarkedObjects();
    } else if (targetFrameNumber > CurrentFrame) {
        for (UInt f = CurrentFrame + 1; f < targetFrameNumber; f++) ExecuteFrameTags(f, true);

        CurrentFrame = targetFrameNumber;
        ExecuteFrameTags(targetFrameNumber, false);
        GetMovieRoot()->ActionQueue.FlushOnLoadQueues();
        DisplayList.RemoveMarkedObjects();
    }

    // The movie stops there
    PlayStatePriv = GFxMovie::Stopped;
}

bool GFxSprite::GotoLabeledFrame(const char *label, int offset) {
    UInt targetFrame = GFC_MAX_UINT;
    if (pDef->GetLabeledFrame(label, &targetFrame, false)) {
        GotoFrame((UInt)((int)targetFrame + offset));
        return true;
    } else {
        LogWarning("Error: MovieImpl::GotoLabeledFrame('%s') unknown label\n", label);
        return false;
    }
}

void GFxSprite::Display(GFxDisplayContext &context) {
    if (!GetVisible() && !IsUsedAsMask()) return;

    // Nothing to see
    if (!IsUsedAsMask() && fabsf(GetCxform().M_[3][0]) < 0.001f && fabsf(GetCxform().M_[3][1]) < 1.0f) return;

    GFxResourceBinding *psave = context.pResourceBinding;
    context.pResourceBinding = &pDefImpl->ResourceBinding;

    bool masked = false;
    GFxSprite *pmask = GetMask();
    if (pmask) {
        if (!pmask->IsUsedAsMask() || pmask->IsUnloaded()) {
            SetMask(0);
        } else {
            context.PushAndDrawMask(pmask);
            masked = true;
        }
    }

    // The drawing API lies below the characters
    if (pDrawingAPI) {
        GMatrix2D mat = GetWorldMatrix();
        GRenderer::Cxform wcx = GetWorldCxform();
        GRenderer::BlendType blend = GetActiveBlendMode();
        pDrawingAPI->Display(context, mat, wcx, blend, GetClipDepth() > 0);
    }

    DisplayList.Display(context);

    context.pResourceBinding = psave;
    DoDisplayCallback();

    if (masked) context.PopMask();
}

void GFxSprite::PropagateMouseEvent(const GFxEventId &id) {
    if (!GetVisible()) return;
    DisplayList.PropagateMouseEvent(id);
    GFxASCharacter::PropagateMouseEvent(id);
}

void GFxSprite::PropagateKeyEvent(const GFxEventId &id, int *pkeyMask) {
    if (!GetVisible()) return;
    DisplayList.PropagateKeyEvent(id, pkeyMask);
    GFxASCharacter::PropagateKeyEvent(id, pkeyMask);
}

void GFxSprite::CloneInternalData(const GFxASCharacter *src) {
    GASSERT(src);
    GFxASCharacter::CloneInternalData(src);

    if (src->IsSprite()) {
        const GFxSprite *pSrcSprite = src->ToSprite();
        if (pSrcSprite->ActsAsButton()) SetHasButtonHandlers(true);
    }
}

// Gives a sprite the prototype of its class
static void GFx_InitializeClassInstance(const GASFnCall &fn) {
    GPtr<GFxSprite> pthis = fn.ThisPtr->ToSprite();
    GASSERT(pthis);
    GASFunctionRef ctorFunc = fn.Arg(0).ToFunction();
    pthis->SetProtoToPrototypeOf(ctorFunc.GetObjectPtr());
}

// The class may be registered by the init actions of the same frame: look for it later. The first argument is the name of the symbol, the second one tells whether there is a construct event
static void GFx_FindClassAndInitializeClassInstance(const GASFnCall &fn) {
    GASGlobalContext *gctxt = fn.Env->GetGC();
    GASSERT(gctxt);

    GASFunctionRef ctorFunc;
    const GASString symbolName(fn.Arg(0).ToString(fn.Env));
    if (!symbolName.IsEmpty()) {
        if (gctxt->FindRegisteredClass(fn.Env->GetSC(), symbolName, &ctorFunc)) {
            GPtr<GFxSprite> pthis = fn.ThisPtr->ToSprite();
            pthis->SetProtoToPrototypeOf(ctorFunc.GetObjectPtr());

            if (fn.Arg(1).ToBool(fn.Env)) {
                GFxMovieRoot::ActionEntry e(pthis, GFxEventId::Event_Construct);
                e.Execute(pthis->GetMovieRoot());
            }
            GFxMovieRoot::ActionEntry e(pthis, ctorFunc);
            e.Execute(pthis->GetMovieRoot());
        } else if (fn.Arg(1).ToBool(fn.Env)) {
            GPtr<GFxSprite> pthis = fn.ThisPtr->ToSprite();
            GFxMovieRoot::ActionEntry e(pthis, GFxEventId::Event_Construct);
            e.Execute(pthis->GetMovieRoot());
        }
    }
}

GFxCharacter *GFxSprite::AddDisplayObject(const GFxCharPosInfo &pos, const GASString &name, const std::garray<GFxSwfEvent *> &EventHandlers, const GASObjectInterface *pinitSource, bool replaceIfDepthIsOccupied,
                                          UInt createFrame, bool placeObject, GFxCharacterCreateInfo *pcharCreateOverride, GFxASCharacter *origChar) {
    GASSERT(pDefImpl);

    // The character comes from the movie or from the caller
    GFxCharacterCreateInfo ccinfo = pcharCreateOverride ? *pcharCreateOverride : pDefImpl->GetCharacterCreateInfo(pos.CharacterId);
    if (!ccinfo.pCharDef) {
        LogError("GFxSprite::AddDisplayObject(): unknown cid = %d\n", pos.CharacterId.GetIdIndex());
        return 0;
    }

    GFxCharacter *pexistingChar = DisplayList.GetCharacterAtDepth(pos.Depth);

    if (placeObject) {
        // Objects that a script moved are not changed by the timeline
        if (pexistingChar && !pexistingChar->GetAcceptAnimMoves()) return 0;

        // The same object once more: move it only
        if (pexistingChar && (pexistingChar->GetId() == pos.CharacterId) &&
            ((name.IsEmpty() && pexistingChar->GetName().IsEmpty()) || (name.IsEmpty() && pexistingChar->IsASCharacter() && ((GFxASCharacter *)pexistingChar)->HasInstanceBasedName()) ||
             (!name.IsEmpty() && pexistingChar->GetName() == name))) {
            if (pexistingChar->GetCreateFrame() == CurrentFrame) {
                if (!pos.HasCxform && !pexistingChar->GetCxform().IsIdentity()) {
                    GFxCharPosInfo newPos = pos;
                    newPos.HasCxform = true;
                    newPos.ColorTransform.SetIdentity();
                    MoveDisplayObject(newPos);
                } else {
                    MoveDisplayObject(pos);
                }
                return 0;
            } else {
                replaceIfDepthIsOccupied = true;
            }
        }
    } else {
        replaceIfDepthIsOccupied = true;
    }

    GASSERT(ccinfo.pCharDef);
    GPtr<GFxCharacter> ch = *ccinfo.pCharDef->CreateCharacterInstance(this, pos.CharacterId, ccinfo.pBindDefImpl);
    GASSERT(ch);
    GFxASCharacter *pscriptCh = ch->ToASCharacter();
    GFxSprite *pspriteCh = pscriptCh ? pscriptCh->ToSprite() : 0;
    bool nameSet = false;

    if (pscriptCh) {
        if (!name.IsEmpty()) {
            ch->SetName(name);
            nameSet = true;
        }
        if (origChar) pscriptCh->CloneInternalData(origChar);
    }

    if (createFrame == GFC_MAX_UINT) createFrame = CurrentFrame;
    ch->SetCreateFrame(createFrame);

    bool hasConstructEvent = false;
    GFxMovieRoot *proot = GetMovieRoot();

    // The event handlers of the tag
    if (pscriptCh) {
        for (UPInt i = 0, n = EventHandlers.size(); i < n; i++) {
            EventHandlers[i]->AttachTo(pscriptCh);

            if (pspriteCh && EventHandlers[i]->Event.IsButtonEvent()) pspriteCh->SetHasButtonHandlers(true);

            if (placeObject) {
                if (EventHandlers[i]->Event.Id == GFxEventId::Event_Initialize) {
                    GFxMovieRoot::ActionEntry *pe = proot->InsertEmptyAction(GFxMovieRoot::AP_Initialize);
                    GASActionBufferData *pbuffData = EventHandlers[i]->pActionOpData;
                    if (pe && pbuffData && !pbuffData->IsNull()) {
                        GPtr<GASActionBuffer> pbuff = *new GASActionBuffer(pscriptCh->GetASEnvironment()->GetSC(), pbuffData);
                        pe->SetAction(pscriptCh, pbuff);
                    }
                }
                if (EventHandlers[i]->Event.Id == GFxEventId::Event_Construct) hasConstructEvent = true;
            }
        }
    }

    UInt sessionId = 0;
    if (pscriptCh) {
        // The class that was registered for the symbol
        GASGlobalContext *gctxt = GetGC();
        GASSERT(gctxt);

        GASFunctionRef ctorFunc;
        const GFxString *psymbolName = ch->GetResourceMovieDef()->GetNameOfExportedResource(ccinfo.pCharDef->GetId());
        UInt oldSessionId;
        sessionId = proot->ActionQueue.StartNewSession(&oldSessionId);

        if (psymbolName) {
            GASString symbolName(GetASEnvironment()->CreateString(*psymbolName));

            if (gctxt->FindRegisteredClass(GetASEnvironment()->GetSC(), symbolName, &ctorFunc)) {
                // The prototype first, then the construct event, then the constructor
                GFxMovieRoot::ActionEntry *pe = proot->InsertEmptyAction(GFxMovieRoot::AP_Initialize);
                std::garray<GASValue> params;
                params.push_back(GASValue(ctorFunc));
                if (pe) pe->SetAction(pscriptCh, GFx_InitializeClassInstance, &params);

                if (hasConstructEvent) {
                    GFxMovieRoot::ActionEntry *pe = proot->InsertEmptyAction(GFxMovieRoot::AP_Construct);
                    if (pe) pe->SetAction(pscriptCh, GFxEventId::Event_Construct);
                    hasConstructEvent = false;
                }
                pe = proot->InsertEmptyAction(GFxMovieRoot::AP_Construct);
                if (pe) pe->SetAction(pscriptCh, ctorFunc, 0);
            } else if (placeObject) {
                // An init action of this frame may still register the class
                std::garray<GASValue> params;
                params.push_back(GASValue(symbolName));
                params.push_back(GASValue(hasConstructEvent));
                GFxMovieRoot::ActionEntry *pe = proot->InsertEmptyAction(GFxMovieRoot::AP_Construct);
                if (pe) pe->SetAction(pscriptCh, GFx_FindClassAndInitializeClassInstance, &params);
                hasConstructEvent = false;
            }
        }

        if (placeObject && hasConstructEvent) {
            GFxMovieRoot::ActionEntry *pe = proot->InsertEmptyAction(GFxMovieRoot::AP_Construct);
            if (pe) pe->SetAction(pscriptCh, GFxEventId::Event_Construct);
        }
        proot->ActionQueue.RestoreSession(oldSessionId);
    }

    DisplayList.AddDisplayObject(pos, ch, replaceIfDepthIsOccupied);

    if (nameSet) proot->ResolveStickyVariables(pscriptCh);

    // The members of the init object
    if (GetVersion() >= 6 && pinitSource && pscriptCh) {
        struct InitVisitor : public GASObjectInterface::MemberVisitor {
            GASEnvironment *pEnv;
            GFxASCharacter *pCharacter;
            bool UseSetMember;
            InitVisitor(GASEnvironment *penv, GFxASCharacter *pcharacter, bool useSetMember) : pEnv(penv), pCharacter(pcharacter), UseSetMember(useSetMember) {}
            virtual void Visit(const GASString &name, const GASValue &val, UByte flags) {
                if (UseSetMember) pCharacter->SetMember(pEnv, name, val);
                else pCharacter->SetMemberRaw(pEnv->GetSC(), name, val);
            }
        };

        GASEnvironment *penv = GetASEnvironment();
        InitVisitor memberVisitor(penv, pscriptCh, !placeObject);
        pinitSource->VisitMembers(penv->GetSC(), &memberVisitor, 0);
    }

    // Objects made by a script are initialised at once
    if (pscriptCh && !placeObject) proot->DoActionsForSession(sessionId);

    GASSERT(!ch || ch->GetRefCount() > 1);
    return ch;
}

void GFxSprite::MoveDisplayObject(const GFxCharPosInfo &pos) { DisplayList.MoveDisplayObject(pos); }

void GFxSprite::ReplaceDisplayObject(const GFxCharPosInfo &pos, const GASString &name) {
    GASSERT(pDefImpl);

    GFxCharacterCreateInfo ccinfo = pDefImpl->GetCharacterCreateInfo(pos.CharacterId);
    if (!ccinfo.pCharDef) {
        LogError("Sprite::ReplaceDisplayObject(): unknown cid = %d\n", pos.CharacterId.GetIdIndex());
        return;
    }

    GPtr<GFxCharacter> ch = *ccinfo.pCharDef->CreateCharacterInstance(this, pos.CharacterId, ccinfo.pBindDefImpl);
    GASSERT(ch);

    if (!name.IsEmpty()) ch->SetName(name);
    ch->SetCreateFrame(CurrentFrame);
    DisplayList.ReplaceDisplayObject(pos, ch);

    if (!name.IsEmpty() && ch->IsASCharacter()) GetMovieRoot()->ResolveStickyVariables(ch->ToASCharacter());
}

void GFxSprite::ReplaceDisplayObject(const GFxCharPosInfo &pos, GFxCharacter *ch, const GASString &name) {
    GASSERT(ch);

    if (!name.IsEmpty()) ch->SetName(name);
    DisplayList.ReplaceDisplayObject(pos, ch);

    if (!name.IsEmpty() && ch->IsASCharacter()) GetMovieRoot()->ResolveStickyVariables(ch->ToASCharacter());
}

void GFxSprite::RemoveDisplayObject(int depth, GFxResourceId id) { DisplayList.RemoveDisplayObject(depth, id); }

GFxCharacter *GFxSprite::GetCharacterAtDepth(int depth) {
    int index = DisplayList.GetDisplayIndex(depth);
    if (index == -1) return 0;
    return DisplayList.GetCharacter(index);
}

// A loaded movie takes the place of the old character
bool GFxSprite::ReplaceChildCharacterOnLoad(GFxASCharacter *poldChar, GFxASCharacter *pnewChar) {
    GASSERT(poldChar->GetParent() == this);
    GASSERT(pnewChar->GetParent() == this);

    int index = DisplayList.GetDisplayIndex(poldChar->GetDepth());
    if (index == -1) return false;

    GFxDisplayList::DisplayEntry &de = DisplayList.GetDisplayObject(index);
    GASSERT(de.GetCharacter() == poldChar);

    poldChar->OnEventUnload();
    GetMovieRoot()->DoActions();

    pnewChar->CopyPhysicalProperties(poldChar);
    if (pnewChar->IsSprite() && poldChar->IsSprite()) pnewChar->ToSprite()->SetLockRoot(poldChar->ToSprite()->IsLockRoot());

    de.SetCharacter(pnewChar);

    pnewChar->OnEventLoad();
    GetMovieRoot()->DoActions();
    return true;
}

// ***** Members

UPInt GFxSprite::GetStandardMemberBitMask() const { return UPInt(0xFFFFFFFF); }

bool GFxSprite::GetStandardMember(StandardMember member, GASValue *pval, bool opcodeFlag) const {
    if (GFxASCharacter::GetStandardMember(member, pval, opcodeFlag)) return true;

    switch (member) {
        case M_currentframe:
            // counted from 1
            pval->SetInt(CurrentFrame + 1);
            return true;
        case M_totalframes:
            pval->SetInt(pDef->GetFrameCount());
            return true;
        case M_framesloaded:
            pval->SetInt(GetLoadingFrame());
            return true;
        case M_lockroot:
            pval->SetBool(IsLockRoot());
            return true;
        case M_focusEnabled:
            if (FocusEnabled.IsDefined()) pval->SetBool(FocusEnabled.IsTrue());
            else pval->SetUndefined();
            return true;
        case M_tabChildren:
            if (TabChildren.IsDefined()) pval->SetBool(TabChildren.IsTrue());
            else pval->SetUndefined();
            return true;
        case M_hitTestDisable:
            if (GetASEnvironment()->CheckExtensions()) {
                pval->SetBool(HitTestDisable);
                return true;
            }
            break;
        default: break;
    }
    return false;
}

bool GFxSprite::SetStandardMember(StandardMember member, const GASValue &val, bool opcodeFlag) {
    if (GFxASCharacter::SetStandardMember(member, val, opcodeFlag)) return true;

    switch (member) {
        // These can not be changed
        case M_currentframe:
        case M_totalframes:
        case M_framesloaded: return true;
        case M_lockroot: SetLockRoot(val.ToBool(GetASEnvironment())); return true;
        case M_focusEnabled: FocusEnabled = val.ToBool(GetASEnvironment()); return true;
        case M_tabChildren: TabChildren = val.ToBool(GetASEnvironment()); return true;
        case M_hitTestDisable:
            if (GetASEnvironment()->CheckExtensions()) {
                HitTestDisable = val.ToBool(GetASEnvironment());
                return true;
            }
            break;
        default: break;
    }
    return false;
}

bool GFxSprite::SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name.IsStandardMember()) {
        StandardMember member = GetStandardMemberConstant(name);
        if (SetStandardMember(member, val, false)) return true;
    }
    if (ASMovieClipObj) return ASMovieClipObj->SetMemberRaw(psc, name, val, flags);
    return false;
}

bool GFxSprite::GetMember(GASEnvironment *penv, GASStringContext *psc, const GASString &name, GASValue *pval) {
    if (name.IsStandardMember()) {
        StandardMember member = GetStandardMemberConstant(name);
        if (GetStandardMember(member, pval, false)) return true;

        if (member == M_transform) {
            GPtr<GASTransformObject> ptransform = *new GASTransformObject(GetASEnvironment(), this);
            pval->SetAsObject(ptransform);
            return true;
        }
    }

    if (ASMovieClipObj) {
        if (penv && ASMovieClipObj->GetMember(penv, name, pval)) return true;
        if (psc && ASMovieClipObj->GetMemberRaw(psc, name, pval)) return true;
    }

    // Variables of the timeline
    if (ASEnvironment.GetMember(name, pval)) return true;

    // Children
    GFxASCharacter *pch = DisplayList.GetCharacterByName(ASEnvironment.GetSC(), name);
    if (pch) {
        pval->SetAsCharacter(pch);
        return true;
    }

    if (name.CompareBuiltIn_CaseCheck(ASEnvironment.GetBuiltin(GASBuiltin__global), ASEnvironment.IsCaseSensitive())) {
        pval->SetAsObject(ASEnvironment.GetGC()->pGlobal);
        return true;
    }
    return false;
}

GFxASCharacter *GFxSprite::GetRelativeTarget(const GASString &name) {
    bool caseSensitive = IsCaseSensitive();
    const GASEnvironment &e = ASEnvironment;

    if (name.IsBuiltin()) {
        if (caseSensitive) {
            if (e.GetBuiltin(GASBuiltin_dot_) == name || e.GetBuiltin(GASBuiltin_this) == name) return this;
            if (e.GetBuiltin(GASBuiltin_dotdot_) == name || e.GetBuiltin(GASBuiltin__parent) == name) return GetParent();
            if (e.GetBuiltin(GASBuiltin__root) == name) return GetASRootMovie();
        } else {
            name.ResolveLowercase();
            if (e.GetBuiltin(GASBuiltin_dot_) == name || name.CompareBuiltIn_CaseInsensitive_Unchecked(e.GetBuiltin(GASBuiltin_this))) return this;
            if (e.GetBuiltin(GASBuiltin_dotdot_) == name || name.CompareBuiltIn_CaseInsensitive_Unchecked(e.GetBuiltin(GASBuiltin__parent))) return GetParent();
            if (name.CompareBuiltIn_CaseInsensitive_Unchecked(e.GetBuiltin(GASBuiltin__root))) return GetASRootMovie();
        }
    }

    // _level0, _level1 ..
    if (name[0] == '_') {
        const char *ptail = 0;
        int levelIndex = GFxMovieRoot::ParseLevelName(name.ToCStr(), &ptail, caseSensitive);
        if (levelIndex != -1) {
            if (*ptail == 0) return pRoot->GetLevelMovie(levelIndex);
        }
    }

    return DisplayList.GetCharacterByName(ASEnvironment.GetSC(), name);
}

// call(): runs the actions of a frame without going there
void GFxSprite::CallFrameActions(const GASValue &FrameSpec) {
    UInt FrameNumber = GFC_MAX_UINT;

    if (FrameSpec.GetType() == GASValue::STRING) {
        GASString frameLabel(FrameSpec.ToString(&ASEnvironment));
        if (!pDef->GetLabeledFrame(frameLabel.ToCStr(), &FrameNumber)) return;
    } else {
        // counted from 1
        FrameNumber = (int)FrameSpec.ToNumber(&ASEnvironment) - 1;
    }

    if (FrameNumber == GFC_MAX_UINT || FrameNumber >= GetLoadingFrame()) {
        LogError("Error: CallFrame('%s') - unknown frame\n", FrameSpec.ToString(&ASEnvironment).ToCStr());
        return;
    }

    UInt aqOldSession, aqCurSession;
    aqCurSession = pRoot->ActionQueue.StartNewSession(&aqOldSession);

    const GFxTimelineDef::Frame &playlist = pDef->GetPlaylist(FrameNumber);
    for (UInt i = 0; i < playlist.GetTagCount(); i++) {
        GASExecuteTag *e = playlist.GetTag(i);
        if (e->IsActionTag()) e->Execute(this);
    }

    pRoot->ActionQueue.RestoreSession(aqOldSession);
    pRoot->DoActionsForSession(aqCurSession);
}

// ***** Events

bool GFxSprite::OnButtonEvent(const GFxEventId &id) {
    if (!Enabled) return false;

    bool handled = OnEvent(id);
    if (!handled) {
        // The parent may be a button
        if (GetParent()) return GetParent()->OnButtonEvent(id);
    }
    return false;
}

void GFxSprite::OnEventUnload() {
    DisplayList.Clear();
    OnEvent(GFxEventId::Event_Unload);
}

bool GFxSprite::OnKeyEvent(const GFxEventId &id, int *pkeyMask) {
    bool rv = false;
    if (id.Id == GFxEventId::Event_KeyDown) {
        OnEvent(id);

        // on(keyPress ..)
        if (!(*pkeyMask & 1)) {
            int kc = id.ConvertToButtonKeyCode();
            rv = OnEvent(GFxEventId(GFxEventId::Event_KeyPress, short(kc)));
            if (rv) *pkeyMask |= 1;
        }

        // Return and space work like the mouse button
        GFxMovieRoot *proot = GetMovieRoot();
        if (proot->IsKeyboardFocused(this) && (id.KeyCode == GFxKey::Return || id.KeyCode == GFxKey::Space)) {
            OnEvent(GFxEventId::Event_Press);
            OnEvent(GFxEventId::Event_Release);
        }
        return rv;
    }
    return OnEvent(id);
}

bool GFxSprite::OnEvent(const GFxEventId &id) {
    GASValue method;

    if (!HasEventHandler(id)) {
        GASString methodName(id.GetFunctionName(GetASEnvironment()->GetSC()));
        if (!methodName.IsEmpty()) {
            bool hasMethod = false;
            if (ASMovieClipObj && ASMovieClipObj->GetMemberRaw(ASEnvironment.GetSC(), methodName, &method)) hasMethod = true;

            // onKeyDown and onKeyUp only with the keyboard focus
            if (id.Id == GFxEventId::Event_KeyDown || id.Id == GFxEventId::Event_KeyUp) {
                if (ASEnvironment.GetVersion() >= 6) {
                    if (!GetMovieRoot()->IsKeyboardFocused(this)) hasMethod = false;
                } else {
                    hasMethod = false;
                }
            }

            if (hasMethod) goto do_event;
        }

        if (id.Id == GFxEventId::Event_Unload) SetUnloaded(true);
        return false;
    }

do_event:
    GFxMovieRoot::ActionEntry *pe = GetMovieRoot()->InsertEmptyAction();
    if (pe) pe->SetAction(this, id);
    return true;
}

bool GFxSprite::ExecuteBuffer(GASActionBuffer *pactionbuffer) {
    if (!IsUnloaded()) {
        pactionbuffer->Execute(GetASEnvironment());
        return true;
    }
    return false;
}

bool GFxSprite::ExecuteEvent(const GFxEventId &id) {
    GPtr<GFxSprite> thisPtr(this);

    if (GFxASCharacter::ExecuteEvent(id)) {
        if (id == GFxEventId::Event_Unload) SetUnloaded(true);
        return true;
    }
    return false;
}

void GFxSprite::OnEventLoad() {
    GFxActionPriority::Priority prio = HasEventHandler(GFxEventId::Event_Load) ? GFxActionPriority::AP_ClipEventLoad : GFxActionPriority::AP_Load;

    pRoot->InsertEmptyAction(prio)->SetAction(this, GFxEventId::Event_Load);

    ExecuteFrameTags(0, false, false, prio);
    pRoot->ActionQueue.FlushOnLoadQueues();
}

void GFxSprite::OnEventXmlsocketOnxml() { OnEvent(GFxEventId::Event_OnSockXML); }

void GFxSprite::OnEventIntervalTimer() {}

void GFxSprite::OnEventLoadProgress() { OnEvent(GFxEventId::Event_OnLoadProgress); }

bool GFxSprite::Invoke(const char *methodName, GASValue *presult, UInt numArgs) {
    GPtr<GFxASCharacter> thisPtr(this);
    return GAS_Invoke(methodName, presult, this, &ASEnvironment, numArgs, ASEnvironment.GetTopIndex());
}

bool GFxSprite::InvokeArgs(const char *methodName, GASValue *presult, const char *methodArgFmt, va_list args) {
    GPtr<GFxASCharacter> thisPtr(this);
    return GAS_InvokeParsed(methodName, presult, this, &ASEnvironment, methodArgFmt, args);
}

// ***** Buttons

bool GFxSprite::ActsAsButton() const {
    if (ASMovieClipObj) return ASMovieClipObj->ActsAsButton();
    return false;
}

void GFxSprite::SetHasButtonHandlers(bool has) {
    if (ASMovieClipObj) ASMovieClipObj->SetHasButtonHandlers(has);
}

bool GFxSprite::PointTestLocal(const GPoint<Float> &pt, bool testShape) const {
    if (HitTestDisable || !GetBounds(GMatrix2D()).Contains(pt)) return false;

    int i, n = DisplayList.GetCharacterCount();

    GFxSprite *pmask = GetMask();
    if (pmask && pmask->IsUsedAsMask() && !pmask->IsUnloaded()) {
        GMatrix2D matrix;
        matrix.SetInverse(pmask->GetWorldMatrix());
        matrix.Prepend(GetWorldMatrix());
        GPoint<Float> p = matrix.Transform(pt);
        if (!pmask->PointTestLocal(p, testShape)) return false;
    }

    std::garray<UByte> hitTest;
    CalcDisplayListHitTestMaskArray(&hitTest, pt, testShape);

    GMatrix2D m;
    GPoint<Float> p(pt);

    for (i = n - 1; i >= 0; i--) {
        GFxCharacter *ch = DisplayList.GetCharacter(i);

        if (hitTest.size() > 0) {
            if (!hitTest[i] || ch->GetClipDepth() > 0) continue;
        }

        m = ch->GetMatrix();
        p = m.TransformByInverse(pt);
        if (ch->PointTestLocal(p, testShape)) return true;
    }

    if (pDrawingAPI) {
        if (pDrawingAPI->PointTestLocal(pt, testShape, 0)) return true;
    }
    return false;
}

void GFxSprite::VisitMembers(GASStringContext *psc, MemberVisitor *pvisitor, UInt visitFlags) const {
    if (visitFlags & GASObjectInterface::VisitMember_ChildClips) DisplayList.VisitMembers(pvisitor, visitFlags);
    GFxASCharacter::VisitMembers(psc, pvisitor, visitFlags);
    ASEnvironment.VisitMembers(pvisitor, visitFlags);
}

bool GFxSprite::DeleteMember(GASStringContext *psc, const GASString &name) {
    if (GFxASCharacter::DeleteMember(psc, name)) return true;
    return ASEnvironment.DeleteMember(name);
}

GASObject *GFxSprite::GetASObject() { return ASMovieClipObj; }

const GASObject *GFxSprite::GetASObject() const { return ASMovieClipObj; }

// ***** Keyboard focus

bool GFxSprite::IsTabable() const {
    if (!GetVisible()) return false;
    if (!TabEnabled.IsDefined()) return ActsAsButton() || IsTabIndexed();
    return TabEnabled.IsTrue();
}

bool GFxSprite::IsFocusEnabled() const {
    if (!FocusEnabled.IsDefined() || FocusEnabled.IsFalse()) return ActsAsButton();
    return FocusEnabled.IsTrue();
}

void GFxSprite::FillTabableArray(std::garray<GPtr<GFxASCharacter> > &array, bool *tabIndexed) {
    if (TabChildren.IsFalse()) return;

    UInt i, n = DisplayList.GetCharacterCount();
    for (i = 0; i < n; ++i) {
        GFxCharacter *ch = DisplayList.GetCharacter(i);
        if (ch && ch->IsASCharacter() && ch->GetVisible()) {
            GPtr<GFxASCharacter> pasch = ch->ToASCharacter();
            if (pasch->IsTabIndexed() && !*tabIndexed) {
                // Only characters with an index count from now on
                array.release();
                *tabIndexed = true;
            }
            if (pasch->IsTabable() && (!*tabIndexed || pasch->IsTabIndexed())) array.push_back(pasch);
            pasch->FillTabableArray(array, tabIndexed);
        }
    }
}

void GFxSprite::OnGettingKeyboardFocus() {
    if (ActsAsButton() && !GetMovieRoot()->DisableFocusRolloverEvent.IsTrue()) OnButtonEvent(GFxEventId::Event_RollOver);
}

void GFxSprite::OnLosingKeyboardFocus() {
    if (ActsAsButton() && GetMovieRoot()->IsFocusRectShown() && !GetMovieRoot()->DisableFocusRolloverEvent.IsTrue()) OnButtonEvent(GFxEventId::Event_RollOut);
}

void GFxSprite::OnInsertionAsLevel(int level) {
    if (level == 0) {
        FocusRect = true;
    } else if (level > 0) {
        // The same as _level0
        GFxASCharacter *_level0 = GetLevelMovie(0);
        if (_level0) {
            if (_level0->IsFocusRectEnabled()) FocusRect = true;
            else FocusRect = false;
        }
    }
}

UInt GFxSprite::GetCursorType() const {
    if (ActsAsButton()) {
        const GASEnvironment *penv = GetASEnvironment();
        GASValue val;
        if (const_cast<GFxSprite *>(this)->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin_useHandCursor), &val)) {
            if (!val.ToBool(penv)) return GFxASCharacter::GetCursorType();
        }
        return 1;
    }
    return GFxASCharacter::GetCursorType();
}

void GFxSprite::SetMask(GFxSprite *pmaskSprite) {
    if (MaskCharacter) MaskCharacter->SetUsedAsMask(false);
    MaskCharacter = pmaskSprite;
    SetUsedAsMask(false);

    if (pmaskSprite) {
        // The mask of a script replaces the one of the timeline
        SetClipDepth(0);

        pmaskSprite->SetMask(0);
        pmaskSprite->SetUsedAsMask(true);
    }
}

// ***** ActionScript functions of movie clips

// The sprite a function was called for; without an object it is the current target
static inline GFxSprite *GFx_SpriteGetTarget(const GASFnCall &fn) {
    GFxSprite *psprite = 0;
    if (!fn.ThisPtr) {
        psprite = (GFxSprite *)fn.Env->GetTarget();
    } else {
        if (fn.ThisPtr->IsSprite()) psprite = (GFxSprite *)fn.ThisPtr;
    }
    return psprite;
}

static inline GFxASCharacter *GFx_CharacterGetTarget(const GASFnCall &fn) {
    GFxASCharacter *pch = 0;
    if (!fn.ThisPtr) {
        pch = fn.Env->GetTarget();
    } else {
        if (fn.ThisPtr->IsASCharacter()) pch = (GFxASCharacter *)fn.ThisPtr;
    }
    return pch;
}

// play() : Void
static void GFx_SpritePlay(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) psprite->SetPlayState(GFxMovie::Playing);
}

// stop() : Void
static void GFx_SpriteStop(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) psprite->SetPlayState(GFxMovie::Stopped);
}

// gotoAndPlay(frame:Object) : Void
static void GFx_SpriteGotoAndPlay(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    if (fn.NArgs < 1) {
        psprite->LogScriptError("Error: GFx_SpriteGotoAndPlay needs one arg\n");
        return;
    }

    const GASValue &arg = fn.Arg(0);
    UInt targetFrame = GFC_MAX_UINT;
    if (arg.GetType() == GASValue::STRING) {
        GASString sa0(arg.ToString(fn.Env));
        if (!psprite->GetLabeledFrame(sa0.ToCStr(), &targetFrame)) return;
    } else {
        // counted from 1
        targetFrame = UInt(arg.ToNumber(fn.Env)) - 1;
    }
    psprite->GotoFrame(targetFrame);
    psprite->SetPlayState(GFxMovie::Playing);
}

// gotoAndStop(frame:Object) : Void
static void GFx_SpriteGotoAndStop(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    if (fn.NArgs < 1) {
        psprite->LogScriptError("Error: GFx_SpriteGotoAndStop needs one arg\n");
        return;
    }

    const GASValue &arg = fn.Arg(0);
    UInt targetFrame = GFC_MAX_UINT;
    if (arg.GetType() == GASValue::STRING) {
        GASString sa0(arg.ToString(fn.Env));
        if (!psprite->GetLabeledFrame(sa0.ToCStr(), &targetFrame)) return;
    } else {
        // counted from 1
        targetFrame = UInt(arg.ToNumber(fn.Env)) - 1;
    }
    psprite->GotoFrame(targetFrame);
    psprite->SetPlayState(GFxMovie::Stopped);
}

// nextFrame() : Void
static void GFx_SpriteNextFrame(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    int frameCount = psprite->GetLoadingFrame();
    int currentFrame = psprite->GetCurrentFrame();
    if (currentFrame < frameCount) psprite->GotoFrame(currentFrame + 1);
    psprite->SetPlayState(GFxMovie::Stopped);
}

// prevFrame() : Void
static void GFx_SpritePrevFrame(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    int currentFrame = psprite->GetCurrentFrame();
    if (currentFrame > 0) psprite->GotoFrame(currentFrame - 1);
    psprite->SetPlayState(GFxMovie::Stopped);
}

// getBytesLoaded() : Number
static void GFx_SpriteGetBytesLoaded(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;
    fn.Result->SetInt(psprite->GetBytesLoaded());
}

// getBytesTotal() : Number
static void GFx_SpriteGetBytesTotal(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;
    fn.Result->SetInt(psprite->GetResourceMovieDef()->GetFileBytes());
}

// duplicateMovieClip(name:String, depth:Number, [initObject:Object]) : MovieClip
static void GFx_SpriteDuplicateMovieClip(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite || fn.NArgs < 2) return;

    GPtr<GFxASCharacter> pnewCh = psprite->CloneDisplayObject(fn.Arg(0).ToString(fn.Env), (int)fn.Arg(1).ToNumber(fn.Env) + 16384, (fn.NArgs == 3) ? fn.Arg(2).ToObjectInterface(fn.Env) : 0);

    // The new clip is returned since version 6
    if (psprite->GetVersion() >= 6) fn.Result->SetAsCharacter(pnewCh);
}

// attachMovie(id:String, name:String, depth:Number, [initObject:Object]) : MovieClip
static void GFx_SpriteAttachMovie(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite || fn.NArgs < 3) return;

    GASString sa0(fn.Arg(0).ToString(fn.Env));
    GFxResourceBindData resBindData;
    if (!psprite->GetResourceMovieDef()->GetExportedResource(&resBindData, sa0.ToCStr())) return;
    GASSERT(resBindData.pResource);

    // It must be a character
    if (!(resBindData.pResource->GetResourceType() & GFxResource::RT_CharacterDef_Bit)) return;

    GFxCharacterCreateInfo ccinfo;
    ccinfo.pCharDef = (GFxCharacterDef *)resBindData.pResource.GetPtr();
    ccinfo.pBindDefImpl = resBindData.pBinding->GetOwnerDefImpl();

    std::garray<GFxSwfEvent *> DummyEventHandlers;
    GFxCharPosInfo pos(ccinfo.pCharDef->GetId(), (int)fn.Arg(2).ToNumber(fn.Env) + 16384, true, GRenderer::Cxform::Identity, true, GMatrix2D::Identity);
    if (pos.Depth < 0 || pos.Depth > (2130690045 + 16384)) return;

    GPtr<GFxCharacter> newCh = psprite->AddDisplayObject(pos, fn.Arg(1).ToString(fn.Env), DummyEventHandlers, (fn.NArgs == 4) ? fn.Arg(3).ToObjectInterface(fn.Env) : 0, true, GFC_MAX_UINT, false, &ccinfo);

    // The new clip is returned since version 6
    if (psprite->GetVersion() >= 6) {
        GFxASCharacter *pspriteCh = newCh->ToASCharacter();
        GASSERT(pspriteCh);
        fn.Result->SetAsCharacter(pspriteCh);
    }
}

// attachBitmap(bmp:BitmapData, depth:Number, [pixelSnapping:String], [smoothing:Boolean]) : Void
static void GFx_SpriteAttachBitmap(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite || fn.NArgs < 2) return;
    if (psprite->GetVersion() < 8) return;

    GPtr<GASObject> pobj = fn.Arg(0).ToObject();
    if (!pobj || pobj->GetObjectType() != GASObject::Object_BitmapData) return;
    GASBitmapData *pbmpData = static_cast<GASBitmapData *>(pobj.GetPtr());
    GFxImageResource *pimageRes = pbmpData->GetImage();
    if (!pimageRes) return;

    GFxCharPosInfo pos(GFxResourceId(1), (int)fn.Arg(1).ToNumber(fn.Env) + 16384, true, GRenderer::Cxform::Identity, true, GMatrix2D::Identity);
    if (pos.Depth < 0 || pos.Depth > (2130690045 + 16384)) return;

    bool smoothing = (fn.NArgs >= 4) ? fn.Arg(3).ToBool(fn.Env) : false;

    // The image gets a movie of its own, and a sprite that holds it
    GFxMovieRoot *pmroot = fn.Env->GetMovieRoot();
    GPtr<GFxMovieDefImpl> pdefImpl = *pmroot->CreateImageMovieDef(pimageRes, smoothing, "", 0);
    if (pdefImpl) {
        GPtr<GFxSprite> pnewCh = *new GFxSprite(pdefImpl->GetDataDef(), pdefImpl, pmroot, psprite, GFxResourceId(GFxCharacterDef::CharId_EmptyMovieClip), true);
        if (pnewCh) {
            GFxCharPosInfo locpos(GFxResourceId(1), 1, false, GRenderer::Cxform(), true, GMatrix2D());
            GASString emptyName(fn.Env->GetBuiltin(GASBuiltin_empty_));
            std::garray<GFxSwfEvent *> emptyEvents;
            pnewCh->AddDisplayObject(locpos, emptyName, emptyEvents, 0);
            psprite->ReplaceDisplayObject(pos, pnewCh, emptyName);
        }
    }
}

// createEmptyMovieClip(name:String, depth:Number) : MovieClip
static void GFx_SpriteCreateEmptyMovieClip(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite || fn.NArgs < 2) return;

    std::garray<GFxSwfEvent *> DummyEventHandlers;
    GFxCharPosInfo pos(GFxResourceId(GFxCharacterDef::CharId_EmptyMovieClip), (int)fn.Arg(1).ToNumber(fn.Env) + 16384, true, GRenderer::Cxform::Identity, true, GMatrix2D::Identity);
    if (pos.Depth < 0 || pos.Depth > (2130690045 + 16384)) return;

    GPtr<GFxCharacter> newCh = psprite->AddDisplayObject(pos, fn.Arg(0).ToString(fn.Env), DummyEventHandlers, 0);
    GFxASCharacter *pspriteCh = newCh->ToASCharacter();
    GASSERT(pspriteCh);
    fn.Result->SetAsCharacter(pspriteCh);
}

// createTextField(name:String, depth:Number, x:Number, y:Number, width:Number, height:Number) : TextField
static void GFx_SpriteCreateTextField(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite || fn.NArgs < 6) return;

    std::garray<GFxSwfEvent *> DummyEventHandlers;
    GFxCharPosInfo pos(GFxResourceId(GFxCharacterDef::CharId_EmptyTextField), (int)fn.Arg(1).ToNumber(fn.Env) + 16384, true, GRenderer::Cxform::Identity, true, GMatrix2D::Identity);
    if (pos.Depth < 0 || pos.Depth > (2130690045 + 16384)) return;

    GPtr<GFxCharacter> newCh = psprite->AddDisplayObject(pos, fn.Arg(0).ToString(fn.Env), DummyEventHandlers, 0);
    GFxASCharacter *ptextCh = newCh->ToASCharacter();
    GASSERT(ptextCh);
    ptextCh->SetStandardMember(GFxASCharacter::M_x, fn.Arg(2), false);
    ptextCh->SetStandardMember(GFxASCharacter::M_y, fn.Arg(3), false);
    ptextCh->SetStandardMember(GFxASCharacter::M_width, fn.Arg(4), false);
    ptextCh->SetStandardMember(GFxASCharacter::M_height, fn.Arg(5), false);
    fn.Result->SetAsCharacter(ptextCh);
}

// removeMovieClip() : Void
static void GFx_SpriteRemoveMovieClip(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    // Objects of the timeline can not be removed
    int depth = psprite->GetDepth();
    if (depth < 16384) {
        psprite->LogScriptWarning("%s.removeMovieClip() failed - depth must be >= 0\n", psprite->GetName().ToCStr());
        return;
    }
    psprite->RemoveDisplayObject();
}

// setMask(maskMovieClip:Object) : Void
static void GFx_SpriteSetMask(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite && fn.NArgs >= 1) {
        if (fn.Arg(0).IsNull()) {
            psprite->SetMask(0);
        } else {
            GFxASCharacter *pobj = fn.Arg(0).ToASCharacter(fn.Env);
            if (pobj) {
                GFxSprite *pmaskSpr = pobj->ToSprite();
                psprite->SetMask(pmaskSpr);
            } else {
                psprite->SetMask(0);
            }
        }
    }
}

// getBounds(bounds:Object) : Object
static void GFx_SpriteGetBounds(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    GFxASCharacter *ptargetCh = (fn.NArgs > 0) ? fn.Arg(0).ToASCharacter(fn.Env) : psprite;
    GFxSprite *ptarget = ptargetCh ? ptargetCh->ToSprite() : 0;

    GRect<Float> b(0);
    GMatrix2D matrix;

    if (ptarget) {
        // Into the coordinates of the target
        if (ptarget != psprite) {
            matrix.SetInverse(ptarget->GetWorldMatrix());
            matrix.Prepend(psprite->GetWorldMatrix());
        }
        matrix.EncloseTransform(&b, psprite->GetBounds(GMatrix2D()));
    }

    GPtr<GASObject> pobj = *new GASObject();
    GASStringContext *psc = fn.Env->GetSC();
    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_xMin), GASValue(TwipsToPixels(Double(b.Left))));
    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_xMax), GASValue(TwipsToPixels(Double(b.Right))));
    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_yMin), GASValue(TwipsToPixels(Double(b.Top))));
    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_yMax), GASValue(TwipsToPixels(Double(b.Bottom))));
    fn.Result->SetAsObject(pobj);
}

// localToGlobal(pt:Object) : Void
static void GFx_SpriteLocalToGlobal(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite || fn.NArgs < 1) return;

    GASStringContext *psc = fn.Env->GetSC();
    GASObjectInterface *pobj = fn.Arg(0).ToObjectInterface(fn.Env);
    if (!pobj) return;

    GASValue xval, yval;
    pobj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), &xval);
    pobj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), &yval);
    if (xval.GetType() != GASValue::NUMBER || yval.GetType() != GASValue::NUMBER) return;

    GPoint<Float> pt(PixelsToTwips(Float(xval.ToNumber(fn.Env))), PixelsToTwips(Float(yval.ToNumber(fn.Env))));
    pt = psprite->GetWorldMatrix().Transform(pt);

    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), GASValue(TwipsToPixels(Double(pt.x))));
    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), GASValue(TwipsToPixels(Double(pt.y))));
}

// globalToLocal(pt:Object) : Void
static void GFx_SpriteGlobalToLocal(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite || fn.NArgs < 1) return;

    GASStringContext *psc = fn.Env->GetSC();
    GASObjectInterface *pobj = fn.Arg(0).ToObjectInterface(fn.Env);
    if (!pobj) return;

    GASValue xval, yval;
    pobj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), &xval);
    pobj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), &yval);
    if (xval.GetType() != GASValue::NUMBER || yval.GetType() != GASValue::NUMBER) return;

    GPoint<Float> pt(PixelsToTwips(Float(xval.ToNumber(fn.Env))), PixelsToTwips(Float(yval.ToNumber(fn.Env))));
    pt = psprite->GetWorldMatrix().TransformByInverse(pt);

    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), GASValue(TwipsToPixels(Double(pt.x))));
    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), GASValue(TwipsToPixels(Double(pt.y))));
}

// hitTest(x:Number, y:Number, [shapeFlag:Boolean]) : Boolean
// hitTest(target:Object) : Boolean
static void GFx_SpriteHitTest(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;
    fn.Result->SetBool(false);

    GRect<Float> spriteLocalBounds = psprite->GetBounds(GMatrix2D());
    if (spriteLocalBounds.IsNull()) return;

    if (fn.NArgs >= 2) {
        // A point
        GPoint<Float> pt(PixelsToTwips(Float(fn.Arg(0).ToNumber(fn.Env))), PixelsToTwips(Float(fn.Arg(1).ToNumber(fn.Env))));
        bool shapeFlag = (fn.NArgs >= 3) ? fn.Arg(2).ToBool(fn.Env) : false;

        GPoint<Float> ptSpr = psprite->GetLevelMatrix().TransformByInverse(pt);
        if (spriteLocalBounds.Contains(ptSpr)) {
            if (!shapeFlag) fn.Result->SetBool(true);
            else fn.Result->SetBool(psprite->PointTestLocal(ptSpr, true));
        } else {
            fn.Result->SetBool(false);
        }
    } else if (fn.NArgs == 1) {
        // The bounds of another sprite
        const GASValue &arg = fn.Arg(0);
        GFxSprite *ptarget = 0;
        if (arg.IsCharacter()) {
            GFxASCharacter *pchar = arg.ToASCharacter(fn.Env);
            ptarget = pchar ? pchar->ToSprite() : 0;
        } else {
            GASString varName(arg.ToString(fn.Env));
            GASValue result;
            if (fn.Env->GetVariable(varName, &result)) {
                GFxASCharacter *pchar = result.ToASCharacter(fn.Env);
                ptarget = pchar ? pchar->ToSprite() : 0;
            }
        }

        if (ptarget) {
            GRect<Float> targetLocalRect = ptarget->GetBounds(GMatrix2D());
            if (!targetLocalRect.IsNull()) {
                GRect<Float> spriteWorldRect = psprite->GetWorldMatrix().EncloseTransform(spriteLocalBounds);
                GRect<Float> targetWorldRect = ptarget->GetWorldMatrix().EncloseTransform(targetLocalRect);
                fn.Result->SetBool(spriteWorldRect.Intersects(targetWorldRect));
            }
        }
    }
}

// swapDepths(target:Object) : Void; buttons and text fields have it too
void GFxSprite::SpriteSwapDepths(const GASFnCall &fn) {
    GFxASCharacter *pthis = GFx_CharacterGetTarget(fn);
    if (!pthis || fn.NArgs < 1) return;

    GFxSprite *pparent = (GFxSprite *)pthis->GetParent();
    const GASValue &arg = fn.Arg(0);
    int depth2;
    GFxASCharacter *ptarget = 0;
    GFxSprite *psprite = pthis->IsSprite() ? (GFxSprite *)pthis : 0;

    if (arg.GetType() == GASValue::NUMBER) {
        depth2 = (int)arg.ToNumber(fn.Env) + 16384;
        if (depth2 < 0) return;
        if (depth2 > (2130690045 + 16384)) return;
    } else {
        // The path is relative to this sprite
        if (psprite) {
            GFxASCharacter *poldTarget = fn.Env->GetTarget();
            fn.Env->SetTarget(psprite);
            ptarget = fn.Env->FindTargetByValue(arg);
            fn.Env->SetTarget(poldTarget);
        } else {
            ptarget = fn.Env->FindTargetByValue(arg);
        }

        if (!ptarget || ptarget == pthis) return;
        if (pparent != ptarget->GetParent()) return;
        depth2 = ptarget->GetDepth();
    }

    // The timeline does not move them any more
    pthis->SetAcceptAnimMoves(false);
    if (pparent && pparent->DisplayList.SwapDepths(pthis->GetDepth(), depth2)) {
        if (ptarget) ptarget->SetAcceptAnimMoves(false);
    }
}

// getNextHighestDepth() : Number
static void GFx_SpriteGetNextHighestDepth(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;
    fn.Result->SetInt(std::gmax(0, psprite->GetLargestDepthInUse() + 1 - 16384));
}

// getInstanceAtDepth(depth:Number) : MovieClip
static void GFx_SpriteGetInstanceAtDepth(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite && fn.NArgs >= 1) {
        GFxCharacter *pcharacter = psprite->GetCharacterAtDepth((int)fn.Arg(0).ToNumber(fn.Env) + 16384);
        if (pcharacter) fn.Result->SetAsCharacter(pcharacter->ToASCharacter());
    }
}

// getSWFVersion() : Number
static void GFx_SpriteGetSWFVersion(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;
    fn.Result->SetInt(psprite->GetVersion());
}

// startDrag([lockCenter:Boolean], [left:Number], [top:Number], [right:Number], [bottom:Number]) : Void
static void GFx_SpriteStartDrag(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    GFxMovieRoot::DragState st;
    bool lockCenter = false;
    if (fn.NArgs > 0) {
        lockCenter = fn.Arg(0).ToBool(fn.Env);
        if (fn.NArgs > 4) {
            st.Bound = true;
            st.BoundLT.x = PixelsToTwips(Float(fn.Arg(1).ToNumber(fn.Env)));
            st.BoundLT.y = PixelsToTwips(Float(fn.Arg(2).ToNumber(fn.Env)));
            st.BoundRB.x = PixelsToTwips(Float(fn.Arg(3).ToNumber(fn.Env)));
            st.BoundRB.y = PixelsToTwips(Float(fn.Arg(4).ToNumber(fn.Env)));
        }
    }

    st.pCharacter = psprite;
    st.InitCenterDelta(lockCenter);
    psprite->GetMovieRoot()->SetDragState(st);
}

// stopDrag() : Void
static void GFx_SpriteStopDrag(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;
    psprite->GetMovieRoot()->StopDrag();
}

// loadMovie(url:String, [method:String]) : Void
static void GFx_SpriteLoadMovie(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    if (fn.NArgs > 0) {
        GFxLoadQueueEntry::LoadMethod lm = GFxLoadQueueEntry::LM_None;
        if (fn.NArgs > 1) {
            GASString str(fn.Arg(1).ToString(fn.Env).ToLower());
            if (str == "get") lm = GFxLoadQueueEntry::LM_Get;
            else if (str == "post") lm = GFxLoadQueueEntry::LM_Post;
        }
        GASString urlStr(fn.Arg(0).ToString(fn.Env));
        psprite->GetMovieRoot()->AddLoadQueueEntry(psprite, urlStr.ToCStr(), lm, 0);
    }
}

// unloadMovie() : Void
static void GFx_SpriteUnloadMovie(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;
    psprite->GetMovieRoot()->AddLoadQueueEntry(psprite, "", GFxLoadQueueEntry::LM_None, 0);
}

// loadVariables(url:String, [method:String]) : Void
static void GFx_SpriteLoadVariables(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (!psprite) return;

    if (fn.NArgs > 0) {
        GFxLoadQueueEntry::LoadMethod lm = GFxLoadQueueEntry::LM_None;
        if (fn.NArgs > 1) {
            GASString str(fn.Arg(1).ToString(fn.Env).ToLower());
            if (str == "get") lm = GFxLoadQueueEntry::LM_Get;
            else if (str == "post") lm = GFxLoadQueueEntry::LM_Post;
        }
        GASString urlStr(fn.Arg(0).ToString(fn.Env));
        psprite->GetMovieRoot()->AddVarLoadQueueEntry(psprite, urlStr.ToCStr(), lm);
    }
}

// ***** Drawing API

void GFxSprite::Clear() {
    if (pDrawingAPI) pDrawingAPI->Clear();
}

void GFxSprite::SetNoLine() {
    AcquirePath(false);
    pDrawingAPI->SetNoLine();
}

void GFxSprite::SetNoFill() {
    AcquirePath(true);
    pDrawingAPI->SetNoFill();
}

void GFxSprite::SetLineStyle(Float lineWidth, UInt rgba, bool hinting, GFxLineStyle::LineStyle scaling, GFxLineStyle::LineStyle caps, GFxLineStyle::LineStyle joins, Float miterLimit) {
    AcquirePath(false);
    pDrawingAPI->SetLineStyle(PixelsToTwips(lineWidth), rgba, hinting, scaling, caps, joins, miterLimit);
}

GFxFillStyle *GFxSprite::BeginFill() {
    AcquirePath(true);
    return pDrawingAPI->SetNewFill();
}

GFxFillStyle *GFxSprite::CreateLineComplexFill() {
    AcquirePath(true);
    return pDrawingAPI->CreateLineComplexFill();
}

void GFxSprite::BeginFill(UInt rgba) {
    AcquirePath(true);
    pDrawingAPI->SetFill(rgba);
}

void GFxSprite::BeginBitmapFill(GFxFillType ft, GFxImageResource *pimageRes, const GMatrix2D &mat) {
    AcquirePath(true);
    pDrawingAPI->SetBitmapFill(ft, pimageRes, mat);
}

void GFxSprite::EndFill() {
    AcquirePath(true);
    pDrawingAPI->ResetFill();
}

void GFxSprite::MoveTo(Float x, Float y) {
    AcquirePath(false);
    pDrawingAPI->MoveTo(PixelsToTwips(x), PixelsToTwips(y));
}

void GFxSprite::LineTo(Float x, Float y) {
    if (!pDrawingAPI) pDrawingAPI = *new GFxDrawingContext;
    pDrawingAPI->LineTo(PixelsToTwips(x), PixelsToTwips(y));
}

void GFxSprite::CurveTo(Float cx, Float cy, Float ax, Float ay) {
    if (!pDrawingAPI) pDrawingAPI = *new GFxDrawingContext;
    pDrawingAPI->CurveTo(PixelsToTwips(cx), PixelsToTwips(cy), PixelsToTwips(ax), PixelsToTwips(ay));
}

void GFxSprite::AcquirePath(bool newShapeFlag) {
    if (!pDrawingAPI) pDrawingAPI = *new GFxDrawingContext;
    pDrawingAPI->AcquirePath(newShapeFlag);
}

// clear() : Void
static void GFx_SpriteClear(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) psprite->Clear();
}

// beginFill(rgb:Number, [alpha:Number]) : Void
static void GFx_SpriteBeginFill(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) {
        if (fn.NArgs > 0) {
            UInt rgba = UInt(fn.Arg(0).ToNumber(fn.Env)) | 0xFF000000;
            if (fn.NArgs > 1) {
                Float alpha = 255.0f * Float(fn.Arg(1).ToNumber(fn.Env)) / 100.0f;
                rgba &= 0xFFFFFF;
                rgba |= UInt(std::gclamp<Float>(alpha, 0.0f, 255.0f)) << 24;
            }
            psprite->BeginFill(rgba);
        } else {
            psprite->SetNoFill();
        }
    }
}

// Fills a style from the arguments of beginGradientFill and lineGradientStyle
static void GFx_SpriteCreateGradient(const GASFnCall &fn, GFxFillStyle *fillStyle) {
    if (fn.NArgs > 0) {
        GASObject *arg;
        GASString fillTypeStr(fn.Arg(0).ToString(fn.Env));
        if (fn.NArgs > 1) {
            arg = fn.Arg(1).ToObject();
            if (arg->GetObjectType() == GASObject::Object_Array) {
                GASArrayObject *colors = static_cast<GASArrayObject *>(arg);
                if (fn.NArgs > 2) {
                    arg = fn.Arg(2).ToObject();
                    if (arg->GetObjectType() == GASObject::Object_Array) {
                        GASArrayObject *alphas = static_cast<GASArrayObject *>(arg);
                        if (fn.NArgs > 3) {
                            arg = fn.Arg(3).ToObject();
                            if (arg->GetObjectType() == GASObject::Object_Array) {
                                GASArrayObject *ratios = static_cast<GASArrayObject *>(arg);
                                if (fn.NArgs > 4 && colors->GetSize() > 0 && colors->GetSize() == alphas->GetSize() && colors->GetSize() == ratios->GetSize()) {
                                    GMatrix2D matrix;
                                    GASValue v;
                                    GASStringContext *psc = fn.Env->GetSC();

                                    arg = fn.Arg(4).ToObject();
                                    if (arg->GetObjectType() == GASObject::Object_Matrix) {
                                        matrix = static_cast<GASMatrixObject *>(arg)->GetMatrix(fn.Env);
                                    } else {
                                        if (arg->GetConstMemberRaw(psc, "matrixType", &v) && v.ToString(fn.Env) == "box") {
                                            Float x = 0;
                                            Float y = 0;
                                            Float w = 100;
                                            Float h = 100;
                                            Float r = 0;
                                            if (arg->GetConstMemberRaw(psc, "x", &v)) x = Float(v.ToNumber(fn.Env));
                                            if (arg->GetConstMemberRaw(psc, "y", &v)) y = Float(v.ToNumber(fn.Env));
                                            if (arg->GetConstMemberRaw(psc, "w", &v)) w = Float(v.ToNumber(fn.Env));
                                            if (arg->GetConstMemberRaw(psc, "h", &v)) h = Float(v.ToNumber(fn.Env));
                                            if (arg->GetConstMemberRaw(psc, "r", &v)) r = Float(v.ToNumber(fn.Env));
                                            x += w / 2;
                                            y += h / 2;
                                            w *= 1.0f / 1638.4f;
                                            h *= 1.0f / 1638.4f;
                                            matrix.AppendRotation(r);
                                            matrix.AppendScaling(w, h);
                                            matrix.AppendTranslation(x, y);
                                        } else {
                                            // a 3x3 matrix
                                            if (arg->GetConstMemberRaw(psc, "a", &v)) matrix.M_[0][0] = Float(v.ToNumber(fn.Env)) * (1.0f / 1638.4f);
                                            if (arg->GetConstMemberRaw(psc, "d", &v)) matrix.M_[0][1] = Float(v.ToNumber(fn.Env)) * (1.0f / 1638.4f);
                                            if (arg->GetConstMemberRaw(psc, "g", &v)) matrix.M_[0][2] = Float(v.ToNumber(fn.Env));
                                            if (arg->GetConstMemberRaw(psc, "b", &v)) matrix.M_[1][0] = Float(v.ToNumber(fn.Env)) * (1.0f / 1638.4f);
                                            if (arg->GetConstMemberRaw(psc, "e", &v)) matrix.M_[1][1] = Float(v.ToNumber(fn.Env)) * (1.0f / 1638.4f);
                                            if (arg->GetConstMemberRaw(psc, "h", &v)) matrix.M_[1][2] = Float(v.ToNumber(fn.Env));
                                        }
                                    }

                                    bool linearRGB = false;
                                    Float focalPointRatio = 0;
                                    if (fn.NArgs > 5) {
                                        GASString str(fn.Arg(5).ToString(fn.Env));
                                        if (str == "reflect") {
                                        } else if (str == "repeat") {
                                        }
                                        if (fn.NArgs > 6) {
                                            linearRGB = fn.Arg(6).ToString(fn.Env) == "linearRGB";
                                            if (fn.NArgs > 7) {
                                                focalPointRatio = Float(fn.Arg(7).ToNumber(fn.Env));
                                                if (focalPointRatio < -1) focalPointRatio = -1;
                                                if (focalPointRatio > 1) focalPointRatio = 1;
                                            }
                                        }
                                    }

                                    GFxFillType fillType = GFxFill_LinearGradient;
                                    if (fillTypeStr == "radial") {
                                        fillType = GFxFill_RadialGradient;
                                        if (focalPointRatio != 0) fillType = GFxFill_FocalPointGradient;
                                    }

                                    GPtr<GFxGradientData> pgradientData = *new GFxGradientData(fillType, (UInt16)colors->GetSize(), linearRGB);
                                    if (pgradientData) {
                                        pgradientData->SetFocalRatio(focalPointRatio);
                                        for (int i = 0; i < colors->GetSize(); i++) {
                                            UInt rgba = UInt(colors->GetElementPtr(i)->ToNumber(fn.Env)) | 0xFF000000;
                                            Float alpha = 255.0f * Float(alphas->GetElementPtr(i)->ToNumber(fn.Env)) / 100.0f;
                                            rgba &= 0xFFFFFF;
                                            rgba |= UInt(std::gclamp<Float>(alpha, 0.0f, 255.0f)) << 24;
                                            Float ratio = std::gclamp<Float>(Float(ratios->GetElementPtr(i)->ToNumber(fn.Env)), 0.0f, 255.0f);
                                            GFxGradientRecord &record = (*pgradientData)[i];
                                            record.Ratio = UByte(ratio);
                                            record.Color = rgba;
                                        }
                                        fillStyle->SetGradientFill(fillType, pgradientData, matrix);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// beginGradientFill(fillType:String, colors:Array, alphas:Array, ratios:Array, matrix:Object, [spreadMethod:String], [interpolationMethod:String], [focalPointRatio:Number]) : Void
static void GFx_SpriteBeginGradientFill(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) {
        GFxFillStyle *fillStyle = psprite->BeginFill();
        if (fillStyle) GFx_SpriteCreateGradient(fn, fillStyle);
    }
}

// lineGradientStyle(..) : Void, the same arguments
static void GFx_SpriteLineGradientStyle(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) {
        GFxFillStyle *fillStyle = psprite->CreateLineComplexFill();
        if (fillStyle) GFx_SpriteCreateGradient(fn, fillStyle);
    }
}

// beginBitmapFill(bmp:BitmapData, [matrix:Matrix], [repeat:Boolean], [smoothing:Boolean]) : Void
static void GFx_SpriteBeginBitmapFill(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) {
        if (fn.NArgs > 0) {
            GPtr<GASObject> pobj = fn.Arg(0).ToObject();
            if (!pobj || pobj->GetObjectType() != GASObject::Object_BitmapData) return;
            GASBitmapData *pbmpData = static_cast<GASBitmapData *>(pobj.GetPtr());
            GFxImageResource *pimageRes = pbmpData->GetImage();
            if (!pimageRes) return;

            GMatrix2D matrix;
            bool repeat = true;
            bool smoothing = false;
            if (fn.NArgs > 1) {
                GASObject *arg = fn.Arg(1).ToObject();
                if (arg->GetObjectType() == GASObject::Object_Matrix) matrix = static_cast<GASMatrixObject *>(arg)->GetMatrix(fn.Env);
                if (fn.NArgs > 2) {
                    repeat = fn.Arg(2).ToBool(fn.Env);
                    if (fn.NArgs > 3) smoothing = fn.Arg(3).ToBool(fn.Env);
                }
            }

            GFxFillType fillType;
            if (smoothing) {
                if (repeat) fillType = GFxFill_TiledSmoothImage;
                else fillType = GFxFill_ClippedSmoothImage;
            } else {
                if (repeat) fillType = GFxFill_TiledImage;
                else fillType = GFxFill_ClippedImage;
            }
            psprite->BeginBitmapFill(fillType, pimageRes, matrix);
        }
    }
}

// endFill() : Void
static void GFx_SpriteEndFill(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) psprite->EndFill();
}

// lineStyle(thickness:Number, rgb:Number, alpha:Number, pixelHinting:Boolean, noScale:String, capsStyle:String, jointStyle:String, miterLimit:Number) : Void
static void GFx_SpriteLineStyle(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) {
        if (fn.NArgs > 0) {
            Float lineWidth = Float(fn.Arg(0).ToNumber(fn.Env));
            UInt rgba = 0xFF000000;
            bool hinting = false;
            GFxLineStyle::LineStyle scaling = GFxLineStyle::LineScaling_Normal;
            GFxLineStyle::LineStyle caps = GFxLineStyle::LineCap_Round;
            GFxLineStyle::LineStyle joins = GFxLineStyle::LineJoin_Round;
            Float miterLimit = 3.0f;

            if (fn.NArgs > 1) {
                rgba = UInt(fn.Arg(1).ToNumber(fn.Env)) | 0xFF000000;
                if (fn.NArgs > 2) {
                    Float alpha = 255.0f * Float(fn.Arg(2).ToNumber(fn.Env)) / 100.0f;
                    rgba &= 0xFFFFFF;
                    rgba |= UInt(std::gclamp<Float>(alpha, 0.0f, 255.0f)) << 24;
                    if (fn.NArgs > 3) {
                        hinting = fn.Arg(3).ToBool(fn.Env);
                        if (fn.NArgs > 4) {
                            GASString str(fn.Arg(4).ToString(fn.Env));
                            if (str == "none") scaling = GFxLineStyle::LineScaling_None;
                            else if (str == "vertical") scaling = GFxLineStyle::LineScaling_Vertical;
                            else if (str == "horizontal") scaling = GFxLineStyle::LineScaling_Horizontal;

                            if (fn.NArgs > 5) {
                                str = fn.Arg(5).ToString(fn.Env);
                                if (str == "none") caps = GFxLineStyle::LineCap_None;
                                else if (str == "square") caps = GFxLineStyle::LineCap_Square;

                                if (fn.NArgs > 6) {
                                    str = fn.Arg(6).ToString(fn.Env);
                                    if (str == "miter") joins = GFxLineStyle::LineJoin_Miter;
                                    else if (str == "bevel") joins = GFxLineStyle::LineJoin_Bevel;

                                    if (fn.NArgs > 7) {
                                        miterLimit = Float(fn.Arg(7).ToNumber(fn.Env));
                                        if (miterLimit < 1) miterLimit = 1;
                                        if (miterLimit > 255) miterLimit = 255;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            psprite->SetLineStyle(lineWidth, rgba, hinting, scaling, caps, joins, miterLimit);
        } else {
            psprite->SetNoLine();
        }
    }
}

// moveTo(x:Number, y:Number) : Void
static void GFx_SpriteMoveTo(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) {
        if (fn.NArgs >= 2) {
            Float x = Float(fn.Arg(0).ToNumber(fn.Env));
            Float y = Float(fn.Arg(1).ToNumber(fn.Env));
            psprite->MoveTo(x, y);
        }
    }
}

// lineTo(x:Number, y:Number) : Void
static void GFx_SpriteLineTo(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) {
        if (fn.NArgs >= 2) {
            Float x = Float(fn.Arg(0).ToNumber(fn.Env));
            Float y = Float(fn.Arg(1).ToNumber(fn.Env));
            psprite->LineTo(x, y);
        }
    }
}

// curveTo(controlX:Number, controlY:Number, anchorX:Number, anchorY:Number) : Void
static void GFx_SpriteCurveTo(const GASFnCall &fn) {
    GFxSprite *psprite = GFx_SpriteGetTarget(fn);
    if (psprite) {
        if (fn.NArgs >= 4) {
            Float cx = Float(fn.Arg(0).ToNumber(fn.Env));
            Float cy = Float(fn.Arg(1).ToNumber(fn.Env));
            Float ax = Float(fn.Arg(2).ToNumber(fn.Env));
            Float ay = Float(fn.Arg(3).ToNumber(fn.Env));
            psprite->CurveTo(cx, cy, ax, ay);
        }
    }
}

// ***** GASMovieClipObject

void GASMovieClipObject::commonInit() {
    DynButtonHandlerCount = 0;
    HasButtonHandlers = false;
}

// Members with these names make a sprite act like a button
static bool IsButtonEventName(GASStringContext *psc, const GASString &name) {
    return psc->GetBuiltin(GASBuiltin_onPress) == name || psc->GetBuiltin(GASBuiltin_onRelease) == name || psc->GetBuiltin(GASBuiltin_onReleaseOutside) == name || psc->GetBuiltin(GASBuiltin_onRollOver) == name ||
           psc->GetBuiltin(GASBuiltin_onRollOut) == name || psc->GetBuiltin(GASBuiltin_onDragOver) == name || psc->GetBuiltin(GASBuiltin_onDragOut) == name;
}

void GASMovieClipObject::TrackMemberButtonHandler(GASStringContext *psc, const GASString &name, bool deleteFlag) {
    // They all begin with "on"
    if (name[0] == 'o' && name.GetSize() > 1 && name[1] == 'n') {
        GASValue val;
        if (GetMemberRaw(psc, name, &val)) {
            // It was counted before
            if (!deleteFlag) return;
        } else {
            if (deleteFlag) return;
        }

        if (IsButtonEventName(psc, name)) {
            if (deleteFlag) DynButtonHandlerCount--;
            else DynButtonHandlerCount++;
        }
    }
}

void GASMovieClipObject::Set__proto__(GASStringContext *psc, GASObject *protoObj) {
    GASObject::Set__proto__(psc, protoObj);

    // Other prototypes do not count their handlers
    if (protoObj->GetObjectType() != GASObject::Object_MovieClipObject) {
        struct MemberVisitor : public GASObjectInterface::MemberVisitor {
            GPtr<GASMovieClipObject> obj;
            GASStringContext *pStringContext;
            MemberVisitor(GASStringContext *psc, GASMovieClipObject *_obj) : obj(_obj), pStringContext(psc) {}
            virtual void Visit(const GASString &name, const GASValue &val, UByte flags) {
                if (IsButtonEventName(pStringContext, name)) obj->HasButtonHandlers = true;
            }
        } visitor(psc, this);
        pProto->VisitMembers(psc, &visitor, GASObjectInterface::VisitMember_Prototype | GASObjectInterface::VisitMember_DontEnum);
    }
}

bool GASMovieClipObject::ActsAsButton() const {
    if (DynButtonHandlerCount || HasButtonHandlers) return true;

    GASObject *pproto = pProto;
    while (pproto) {
        if (pProto->GetObjectType() == GASObject::Object_MovieClipObject) {
            GASMovieClipProto *proto = static_cast<GASMovieClipProto *>(pproto);
            return proto->ActsAsButton();
        }
        pproto = pproto->Get__proto__();
    }
    return false;
}

bool GASMovieClipObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    // _root is not a button
    GPtr<GFxSprite> spr = GetSprite();
    if (!spr || spr->GetASRootMovie() != spr.GetPtr()) TrackMemberButtonHandler(penv->GetSC(), name, false);
    return GASObject::SetMember(penv, name, val, flags);
}

bool GASMovieClipObject::DeleteMember(GASStringContext *psc, const GASString &name) {
    TrackMemberButtonHandler(psc, name, true);
    return GASObject::DeleteMember(psc, name);
}

// Functions must not hold local frames any more
void GASMovieClipObject::ForceShutdown() {
    MemberHash::iterator it = Members.begin();
    while (it != Members.end()) {
        const GASValue &value = it->second.GetMemberValue();
        if (value.IsFunction()) const_cast<GASValue &>(value).V.FunctionValue.SetLocalFrame(0, false);
        ++it;
    }
}

static const GASNameFunction MovieClipFunctionTable[] = {{"play", &GFx_SpritePlay},
                                                         {"stop", &GFx_SpriteStop},
                                                         {"gotoAndStop", &GFx_SpriteGotoAndStop},
                                                         {"gotoAndPlay", &GFx_SpriteGotoAndPlay},
                                                         {"nextFrame", &GFx_SpriteNextFrame},
                                                         {"prevFrame", &GFx_SpritePrevFrame},
                                                         {"getBytesLoaded", &GFx_SpriteGetBytesLoaded},
                                                         {"getBytesTotal", &GFx_SpriteGetBytesTotal},
                                                         {"getBounds", &GFx_SpriteGetBounds},
                                                         {"localToGlobal", &GFx_SpriteLocalToGlobal},
                                                         {"globalToLocal", &GFx_SpriteGlobalToLocal},
                                                         {"hitTest", &GFx_SpriteHitTest},
                                                         {"attachBitmap", &GFx_SpriteAttachBitmap},
                                                         {"attachMovie", &GFx_SpriteAttachMovie},
                                                         {"duplicateMovieClip", &GFx_SpriteDuplicateMovieClip},
                                                         {"removeMovieClip", &GFx_SpriteRemoveMovieClip},
                                                         {"createEmptyMovieClip", &GFx_SpriteCreateEmptyMovieClip},
                                                         {"createTextField", &GFx_SpriteCreateTextField},
                                                         {"getDepth", &GFxASCharacter::CharacterGetDepth},
                                                         {"swapDepths", &GFxSprite::SpriteSwapDepths},
                                                         {"getNextHighestDepth", &GFx_SpriteGetNextHighestDepth},
                                                         {"getInstanceAtDepth", &GFx_SpriteGetInstanceAtDepth},
                                                         {"getSWFVersion", &GFx_SpriteGetSWFVersion},
                                                         {"startDrag", &GFx_SpriteStartDrag},
                                                         {"stopDrag", &GFx_SpriteStopDrag},
                                                         {"setMask", &GFx_SpriteSetMask},
                                                         {"loadMovie", &GFx_SpriteLoadMovie},
                                                         {"unloadMovie", &GFx_SpriteUnloadMovie},
                                                         {"loadVariables", &GFx_SpriteLoadVariables},
                                                         {"clear", &GFx_SpriteClear},
                                                         {"beginFill", &GFx_SpriteBeginFill},
                                                         {"beginGradientFill", &GFx_SpriteBeginGradientFill},
                                                         {"beginBitmapFill", &GFx_SpriteBeginBitmapFill},
                                                         {"lineGradientStyle", &GFx_SpriteLineGradientStyle},
                                                         {"endFill", &GFx_SpriteEndFill},
                                                         {"lineStyle", &GFx_SpriteLineStyle},
                                                         {"moveTo", &GFx_SpriteMoveTo},
                                                         {"lineTo", &GFx_SpriteLineTo},
                                                         {"curveTo", &GFx_SpriteCurveTo},
                                                         {0, 0}};

GASMovieClipProto::GASMovieClipProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor)
    : GASPrototype<GASMovieClipObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, MovieClipFunctionTable, prototype);
    SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_useHandCursor), GASValue(true), GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete);
}

void GASMovieClipProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASObject> pobj = *new GASMovieClipObject((GASStringContext *)0);
    fn.Result->SetAsObject(pobj);
}
