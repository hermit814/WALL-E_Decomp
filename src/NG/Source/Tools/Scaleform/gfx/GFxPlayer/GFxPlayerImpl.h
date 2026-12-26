#ifndef INC_GFXPLAYERIMPL_H
#define INC_GFXPLAYERIMPL_H

#include "GContainers.h"
#include "GFxPlayer.h"
#include "GFxCharacter.h"
#include "GFxSprite.h"
#include "GFxLoaderImpl.h"
#include "GFxFontManager.h"
#include "GFxAction.h"
#include "GFxEvent.h"
#include "GFxObject.h"
#include "GFxFunction.h"

struct GASIntervalTimer;
struct GASLoadVarsObject;
struct GASMovieClipLoader;

struct GFxASMouseListener {
    virtual ~GFxASMouseListener() {}
    virtual void OnMouseMove(GASEnvironment *penv) const = 0;
    virtual void OnMouseDown(GASEnvironment *penv, UInt button, GFxASCharacter *ptarget) const = 0;
    virtual void OnMouseUp(GASEnvironment *penv, UInt button, GFxASCharacter *ptarget) const = 0;
    virtual void OnMouseWheel(GASEnvironment *penv, int sdelta, GFxASCharacter *ptarget) const = 0;
    virtual bool IsEmpty() const = 0;
};
//? GFxASMouseListener::GFxASMouseListener()  debug 0x10  debug GFxMouse

struct GFxMouseButtonState : public GNewOverrideBase {
    GWeakPtr<GFxASCharacter> ActiveEntity;
    GWeakPtr<GFxASCharacter> TopmostEntity;
    UInt MouseButtonStateLast;
    UInt MouseButtonStateCurrent;
    bool MouseInsideEntityLast;
    GFxMouseButtonState() : MouseButtonStateLast(0), MouseButtonStateCurrent(0), MouseInsideEntityLast(false) {}
};
//? GFxMouseButtonState::~GFxMouseButtonState()  debug 0x68  debug GFxPlayerImpl

struct GFxLoadQueueEntry : public GNewOverrideBase {
    enum LoadTypeFlags { LTF_None = 0, LTF_UnloadMask = 1, LTF_LevelMask = 2, LTF_VarsMask = 4 };
    enum LoadType { LT_LoadMovie = LTF_None, LT_UnloadMovie = LTF_UnloadMask, LT_LoadLevel = LTF_LevelMask, LT_UnloadLevel = LTF_LevelMask | LTF_UnloadMask, LT_LoadVars = LTF_VarsMask, LT_LoadLevelVars = LTF_VarsMask | LTF_LevelMask };
    enum LoadMethod { LM_None = 0, LM_Get = 1, LM_Post = 2 };
    GFxLoadQueueEntry *pNext;
    LoadType Type;
    GFxLoadQueueEntry::LoadMethod Method;
    GFxString URL;
    int Level;
    GPtr<GFxCharacterHandle> pCharacter;
    GASValue MovieClipLoaderHolder;
    GASValue LoadVarsHolder;
    GFxLoadQueueEntry(int level, const GFxString &url, LoadMethod method = LM_None, bool loadingVars = false) {
        LoadType type = loadingVars ? LT_LoadVars : ((url.ToCStr() != 0) ? LT_LoadMovie : LT_UnloadMovie);
        PConstruct((LoadType)(type | LTF_LevelMask), 0, level, url, method);
    }
    GFxLoadQueueEntry(GFxCharacterHandle *pcharacter, const GFxString &url, LoadMethod method = LM_None, bool loadingVars = false) {
        LoadType type = loadingVars ? LT_LoadVars : ((url.ToCStr() != 0) ? LT_LoadMovie : LT_UnloadMovie);
        PConstruct(type, pcharacter, -1, url, method);
    }
    GFxLoadQueueEntry(const GFxString &url, LoadMethod method = LM_None, bool loadingVars = false) {
        LoadType type = loadingVars ? LT_LoadVars : ((url.ToCStr() != 0) ? LT_LoadMovie : LT_UnloadMovie);
        PConstruct(type, 0, -1, url, method);
    }
    // The type is made of these flags
    void PConstruct(LoadType type, GFxCharacterHandle *pcharacter, int level, const GFxString &url, LoadMethod method) {
        Type = type;
        pCharacter = pcharacter;
        Method = method;
        Level = level;
        pNext = 0;
        URL = url;
    }
};
//? GFxLoadQueueEntry::GFxLoadQueueEntry(GFxCharacterHandle *, const GFxString &, GFxLoadQueueEntry::LoadMethod, bool)  debug 0x9c  debug GFxPlayerImpl
//? GFxLoadQueueEntry::GFxLoadQueueEntry(const GFxString &, GFxLoadQueueEntry::LoadMethod, bool)  debug 0xa8  debug GFxPlayerImpl
//? GFxLoadQueueEntry::GFxLoadQueueEntry(int, const GFxString &, GFxLoadQueueEntry::LoadMethod, bool)  debug 0xa0  debug GFxPlayerImpl
//? GFxLoadQueueEntry::~GFxLoadQueueEntry()  debug 0x80  debug GFxPlayerImpl

struct GFxSpriteRootNode : public GPodDListNode<GFxSpriteRootNode>, public GNewOverrideBase {
    GFxSprite *pSprite;
    UInt LoadingFrame;
    UPInt BytesLoaded;
    bool ImportFlag;
    GPtr<GFxFontManager> pFontManager;
    GFxSpriteRootNode(GFxSprite *psprite, bool importFlag) : pSprite(psprite), ImportFlag(importFlag) {}
};
//? GFxSpriteRootNode::~GFxSpriteRootNode()  debug 0x5c  debug GFxSprite

struct GFxMovieRoot : public GFxMovieView, public GFxActionPriority {
    struct ActionEntry;
    struct ActionQueueEntry;
    struct ActionQueueIterator;
    struct ActionQueueSessionIterator;
    struct ActionQueueType;
    struct DragState;
    struct LevelInfo;
    struct ProcessFocusKeyInfo;
    struct ReturnValueHolder;
    struct StickyVarNode;
    struct ActionEntry : public GNewOverrideBase {
        enum EntryType { Entry_None = 0, Entry_Buffer = 1, Entry_Event = 2, Entry_Function = 3, Entry_CFunction = 4 };
        GFxMovieRoot::ActionEntry *pNextEntry;
        EntryType Type;
        GPtr<GFxCharacterHandle> pCharacter;
        GPtr<GASActionBuffer> pActionBuffer;
        GFxEventId EventId;
        GASFunctionRef Function;
        void (*CFunction)(const GASFnCall &);
        std::garray<GASValue> FunctionParams;
        UInt SessionId;
        void Execute(GFxMovieRoot *) const;
        ActionEntry() {
            pNextEntry = 0;
            Type = Entry_None;
            pActionBuffer = 0;
            SessionId = 0;
        }
        ActionEntry(GFxASCharacter *pcharacter, const GASFunctionRef &function, const std::garray<GASValue> *params = 0) {
            pNextEntry = 0;
            Type = Entry_Function;
            pCharacter = pcharacter->GetCharacterHandle();
            pActionBuffer = 0;
            Function = function;
            if (params) FunctionParams = *params;
            SessionId = 0;
        }
        ActionEntry(GFxASCharacter *pcharacter, const GFxEventId eventId) {
            pNextEntry = 0;
            Type = Entry_Event;
            pCharacter = pcharacter->GetCharacterHandle();
            pActionBuffer = 0;
            EventId = eventId;
            SessionId = 0;
        }
        void ClearAction() {
            Type = Entry_None;
            pActionBuffer = 0;
            pCharacter = 0;
            Function.DropRefs();
            FunctionParams.clear();
        }
        void SetAction(GFxASCharacter *pcharacter, GASActionBuffer *pbuffer) {
            Type = Entry_Buffer;
            pCharacter = pcharacter->GetCharacterHandle();
            pActionBuffer = pbuffer;
            EventId.Id = GFxEventId::Event_Invalid;
        }
        void SetAction(GFxASCharacter *pcharacter, const GFxEventId eventId) {
            Type = Entry_Event;
            pCharacter = pcharacter->GetCharacterHandle();
            pActionBuffer = 0;
            EventId = eventId;
        }
        void SetAction(GFxASCharacter *pcharacter, const GASFunctionRef &function, const std::garray<GASValue> *params) {
            Type = Entry_Function;
            pCharacter = pcharacter->GetCharacterHandle();
            pActionBuffer = 0;
            Function = function;
            if (params) FunctionParams = *params;
        }
        void SetAction(GFxASCharacter *pcharacter, void (*function)(const GASFnCall &), const std::garray<GASValue> *params) {
            Type = Entry_CFunction;
            pCharacter = pcharacter->GetCharacterHandle();
            pActionBuffer = 0;
            CFunction = function;
            if (params) FunctionParams = *params;
        }
    };
    struct ActionQueueEntry {
        GFxMovieRoot::ActionEntry *pActionRoot;
        GFxMovieRoot::ActionEntry *pInsertEntry;
        GFxMovieRoot::ActionEntry *pLastEntry;
        ActionQueueEntry() { Reset(); }
        void Reset() { pActionRoot = pLastEntry = pInsertEntry = 0; }
    };
    struct ActionQueueIterator {
        int ModId;
        GFxMovieRoot::ActionQueueType *pActionQueue;
        GFxMovieRoot::ActionEntry *pLastEntry;
        int CurrentPrio;
        ActionQueueIterator(GFxMovieRoot::ActionQueueType *);
        GFxMovieRoot::ActionEntry *getNext();
        ~ActionQueueIterator();
    };
    struct ActionQueueSessionIterator : public GFxMovieRoot::ActionQueueIterator {
        UInt SessionId;
        GFxMovieRoot::ActionEntry *getNext();
        ActionQueueSessionIterator(ActionQueueType *pactionQueue, UInt sessionId) : ActionQueueIterator(pactionQueue), SessionId(sessionId) {}
    };
    struct ActionQueueType {
        GFxMovieRoot::ActionQueueEntry Entries[7];
        int ModId;
        GFxMovieRoot::ActionEntry *pFreeEntry;
        UInt CurrentSessionId;
        UInt FreeEntriesCount;
        static UInt LastSessionId;
        ActionQueueType();
        ~ActionQueueType();
        void Clear();
        void FlushOnLoadQueues();
        GFxMovieRoot::ActionEntry *InsertEntry(GFxActionPriority::Priority);
        void AddToFreeList(GFxMovieRoot::ActionEntry *);
        UInt StartNewSession(UInt *);
        ActionEntry *GetInsertEntry(Priority prio) { return Entries[prio].pInsertEntry; }
        ActionEntry *SetInsertEntry(Priority prio, ActionEntry *pentry) {
            ActionEntry *pcur = Entries[prio].pInsertEntry;
            Entries[prio].pInsertEntry = pentry;
            return pcur;
        }
        void RestoreSession(UInt sId) { CurrentSessionId = sId; }
    };
    struct DragState {
        GFxASCharacter *pCharacter;
        bool LockCenter;
        bool Bound;
        GPoint<Float> BoundLT;
        GPoint<Float> BoundRB;
        GPoint<Float> CenterDelta;
        void InitCenterDelta(bool);
        DragState() : pCharacter(0), LockCenter(0), Bound(0), BoundLT(0), BoundRB(0), CenterDelta(0) {}
    };
    struct LevelInfo {
        int Level;
        GPtr<GFxSprite> pSprite;
        LevelInfo() {}
    };
    struct ProcessFocusKeyInfo {
        GPtr<GFxASCharacter> CurFocused;
        int CurFocusIdx;
        std::garray<GPtr<GFxASCharacter> > TabableArray;
        bool TabIndexed;
        bool Initialized;
        ProcessFocusKeyInfo() : Initialized(false) {}
    };
    struct ReturnValueHolder : public GNewOverrideBase {
        char *CharBuffer;
        UInt CharBufferSize;
        std::garray_cc<GASString> StringArray;
        UInt StringArrayPos;
        ReturnValueHolder(GASGlobalContext *pgc) : CharBuffer(0), CharBufferSize(0), StringArray(pgc->GetBuiltin(GASBuiltin_empty_)), StringArrayPos(0) {}
        ~ReturnValueHolder() {
            if (CharBuffer) GFREE(CharBuffer);
        }
        void ResetPos() { StringArrayPos = 0; }
        void ResizeStringArray(UInt n) { StringArray.resize(std::gmax(UInt(1), n)); }
        // The buffer grows and shrinks in steps of 4096 bytes
        char *PreAllocateBuffer(UInt sz) {
            sz = UInt((sz + 4095) / 4096) * 4096;
            if (CharBufferSize < sz || (CharBufferSize > sz && CharBufferSize - sz > 4096)) {
                CharBuffer = (char *)GREALLOC(CharBuffer, sz);
                CharBufferSize = sz;
            }
            return CharBuffer;
        }
    };
    struct StickyVarNode : public GNewOverrideBase {
        GASString Name;
        GASValue Value;
        GFxMovieRoot::StickyVarNode *pNext;
        bool Permanent;
        StickyVarNode(const GASString &name, const GASValue &val, bool permanent) : Name(name), Value(val), pNext(0), Permanent(permanent) {}
    };
    std::garray<GFxMovieRoot::LevelInfo> MovieLevels;
    GFxSprite *pLevel0Movie;
    GPtr<GFxMovieDefImpl> pLevel0Def;
    GPodDList<GFxSpriteRootNode> RootSpriteNodes;
    bool ViewportSet;
    GViewport Viewport;
    Float PixelScale;
    Float ViewScaleX;
    Float ViewScaleY;
    Float ViewOffsetX;
    Float ViewOffsetY;
    GFxMovieView::ScaleModeType ViewScaleMode;
    GFxMovieView::AlignType ViewAlignment;
    GRect<Float> VisibleFrameRect;
    GMatrix2D ViewportMatrix;
    GPtr<GFxSharedStateImpl> pSharedState;
    mutable bool CachedLogFlag;
    mutable GPtr<GFxLog> pCachedLog;
    GPtr<GFxUserEventHandler> pUserEventHandler;
    GPtr<GFxFSCommandHandler> pFSCommandHandler;
    GPtr<GFxExternalInterface> pExtIntfHandler;
    bool VerboseAction;
    bool SuppressActionErrors;
    Float TimeElapsed;
    Float TimeRemainder;
    Float FrameTime;
    GColor BackgroundColor;
    int MouseX;
    int MouseY;
    int MouseButtons;
    bool MouseMoved;
    int MouseWheelScroll;
    UInt MouseCursorType;
    void *pPrevTopMostEntityRawPtr;
    void *UserData;
    bool MouseSupportEnabled;
    bool NeedMouseUpdate;
    GFxMouseButtonState MouseButtonState;
    GFxASMouseListener *pASMouseListener;
    bool LevelClipsChanged;
    bool AdvanceCalled;
    GPtr<GFxKeyboardState> pKeyboardState;
    GPtr<GASGlobalContext> pGlobalContext;
    GFxPointTestCache PointTestCache;
    GFxMovieRoot::ReturnValueHolder *pRetValHolder;
    GASValue ExternalIntfRetVal;
    UPInt InstanceNameCount;
    GFxMovieRoot::DragState CurrentDragState;
    GASStringHash<GFxMovieRoot::StickyVarNode *> StickyVariables;
    GFxMovieRoot::ActionQueueType ActionQueue;
    bool OnEventXmlsocketOndataCalled;
    bool OnEventXmlsocketOnxmlCalled;
    bool OnEventLoadProgressCalled;
    std::garray<GASIntervalTimer *> IntervalTimers;
    int LastIntervalTimerId;
    bool IsShowingRect;
    mutable GWeakPtr<GFxASCharacter> LastFocused;
    Bool3W DisableFocusAutoRelease;
    Bool3W AlwaysEnableFocusArrowKeys;
    Bool3W DisableFocusRolloverEvent;
    bool BackgroundSetByTag;
    GFxLoadQueueEntry *pLoadQueueHead;
    virtual ~GFxMovieRoot();
    virtual GFxMovieDef *GetMovieDef() const;
    virtual UInt GetCurrentFrame() const;
    virtual bool HasLooped() const;
    virtual void GotoFrame(UInt);
    virtual bool GotoLabeledFrame(const char *, int);
    virtual void SetPlayState(GFxMovie::PlayState);
    virtual GFxMovie::PlayState GetPlayState() const;
    virtual void SetVisible(bool);
    virtual bool GetVisible() const;
    virtual bool IsAvailable(const char *) const;
    virtual bool SetVariable(const char *, const GFxValue &, GFxMovie::SetVarType);
    virtual bool GetVariable(GFxValue *, const char *) const;
    virtual bool SetVariableArray(GFxMovie::SetArrayType, const char *, UInt, const void *, UInt, GFxMovie::SetVarType);
    virtual bool SetVariableArraySize(const char *, UInt, GFxMovie::SetVarType);
    virtual UInt GetVariableArraySize(const char *);
    virtual bool GetVariableArray(GFxMovie::SetArrayType, const char *, UInt, void *, UInt);
    virtual bool Invoke(const char *, GFxValue *, const GFxValue *, UInt);
    virtual bool Invoke(const char *, GFxValue *, const char *, ...);
    virtual void SetViewport(const GViewport &);
    virtual void GetViewport(GViewport *) const;
    virtual void SetViewScaleMode(GFxMovieView::ScaleModeType);
    virtual GFxMovieView::ScaleModeType GetViewScaleMode() const { return ViewScaleMode; }
    virtual void SetViewAlignment(GFxMovieView::AlignType);
    virtual int GetViewAlignment() const { return ViewAlignment; }
    virtual GRect<Float> GetVisibleFrameRect() const { return TwipsToPixels(VisibleFrameRect); }
    virtual void Restart();
    virtual Float Advance(Float, UInt);
    virtual void Display();
    virtual void SetBackgroundColor(GColor bgColor) { BackgroundColor = bgColor; }
    virtual void SetVerboseAction(bool verboseAction) { VerboseAction = verboseAction; }
    virtual Float GetBackgroundAlpha() const { return BackgroundColor.GetAlpha() / 255.0f; }
    virtual void HandleEvent(const GFxEvent &);
    virtual void NotifyMouseState(int, int, int);
    virtual bool HitTest(int, int, GFxMovieView::HitTestType);
    virtual bool EnableMouseSupport(bool);
    virtual void SetExternalInterfaceRetVal(const GFxValue &);
    virtual void SetActionErrorsSuppress(bool suppressActionErrors) { SuppressActionErrors = suppressActionErrors; }
    virtual void SetBackgroundAlpha(Float alpha) { BackgroundColor.SetAlpha(std::gclamp<UByte>(UByte(alpha * 255.0f), 0, 255)); }
    virtual bool AttachDisplayCallback(const char *, void (*)(void *), void *);
    virtual void *GetUserData() const { return UserData; }
    virtual void SetUserData(void *puserData) { UserData = puserData; }
    virtual GFxSharedState *GetSharedImpl() const { return pSharedState.GetPtr(); }
    GFxLog *GetCachedLog() const {
        if (!CachedLogFlag) {
            pCachedLog = GetLog();
        }
        return pCachedLog;
    }
    GFxMovieRoot();
    void ShutdownTimers();
    void ClearStickyVariables();
    GFxSprite *GetLevelMovie(int) const;
    bool SetLevelMovie(int, GFxSprite *);
    bool ReleaseLevelMovie(int);
    void DoActions();
    GFxASCharacter *FindTarget(const GASString &) const;
    static int ParseLevelName(const char *, const char **, bool);
    GASString CreateNewInstanceName();
    void AddLoadQueueEntry(const char *, const char *, GFxLoadQueueEntry::LoadMethod);
    void AddVarLoadQueueEntry(const char *, const char *, GFxLoadQueueEntry::LoadMethod);
    void AddLoadQueueEntry(GFxASCharacter *, const char *, GFxLoadQueueEntry::LoadMethod, GASMovieClipLoader *);
    void AddVarLoadQueueEntry(GFxASCharacter *, const char *, GFxLoadQueueEntry::LoadMethod);
    void AddVarLoadQueueEntry(GASLoadVarsObject *, const char *, GFxLoadQueueEntry::LoadMethod);
    GFxMovieDefImpl *CreateImageMovieDef(GFxImageResource *, bool, const char *, GFxLoadStates *);
    void ProcessLoadQueue();
    bool GetLevel0Path(GFxString *) const;
    void ResolveStickyVariables(GFxASCharacter *);
    void GetMouseState(int *, int *, int *);
    void DoActionsForSession(UInt);
    void UpdateViewport();
    GFxASCharacter *GetTopMostEntity(const GPoint<Float> &, bool);
    void HideFocusRect();
    void FocusMouseInputMoved(GFxASCharacter *);
    void ProcessFocusKey(short, GFxEvent::EventType, const GFxSpecialKeysState &, GFxMovieRoot::ProcessFocusKeyInfo *);
    void FinalizeProcessFocusKey(GFxMovieRoot::ProcessFocusKeyInfo *);
    int AddIntervalTimer(GASIntervalTimer *);
    void ClearIntervalTimer(int);
    void DisplayFocusRect(const GFxDisplayContext &);
    void GFxValue2ASValue(const GFxValue &, GASValue *) const;
    void AddStickyVariable(const GASString &, const GASValue &, GFxMovie::SetVarType);
    void ASValue2GFxValue(GASEnvironment *, const GASValue &, GFxValue *) const;
    bool InvokeArgs(const char *, GFxValue *, const char *, __va_list_struct *);
    void QueueSetFocusTo(GFxASCharacter *);
    void ActivateFocusCapture();
    void SetFocusTo(GFxASCharacter *);
    void TransferFocus(GFxASCharacter *);
    void SetKeyboardFocusTo(GFxASCharacter *);
    GPtr<GFxASCharacter> GetFocusedCharacter() { return GPtr<GFxASCharacter>(LastFocused); }
    Float GetPixelScale() const { return PixelScale; }
    bool IsBackgroundSetByTag() const { return BackgroundSetByTag; }
    const GRect<Float> &GetVisibleFrameRectInTwips() const { return VisibleFrameRect; }
    Float GetTimer() const { return TimeElapsed; }
    void SetDragState(const DragState &st) { CurrentDragState = st; }
    void GetDragState(DragState *st) { *st = CurrentDragState; }
    void StopDrag() { CurrentDragState.pCharacter = 0; }
    ActionEntry *InsertEmptyAction(Priority prio = AP_Frame) { return ActionQueue.InsertEntry(prio); }
    bool IsFocusRectShown() const { return IsShowingRect; }
    bool IsKeyboardFocused(const GFxASCharacter *ch) const { return IsFocused(ch) && IsShowingRect; }
    bool IsFocused(const GFxASCharacter *ch) const {
        GPtr<GFxASCharacter> curFocused = LastFocused;
        return curFocused.GetPtr() == ch;
    }
    void AddLoadQueueEntry(GFxLoadQueueEntry *pentry) {
        // They are processed in the order in which they came
        GFxLoadQueueEntry *p = pLoadQueueHead;
        if (!p) {
            pLoadQueueHead = pentry;
        } else {
            while (p->pNext) p = p->pNext;
            p->pNext = pentry;
        }
    }
    void SetBackgroundColorByTag(GColor color) {
        SetBackgroundColor(color);
        BackgroundSetByTag = true;
    }
};
//? GFxMovieRoot::ActionEntry::~ActionEntry()  debug 0x80  debug GFxPlayerImpl
//? GFxMovieRoot::ActionQueueSessionIterator::ActionQueueSessionIterator(GFxMovieRoot::ActionQueueType *, UInt)  debug 0x40  debug GFxPlayerImpl
//? GFxMovieRoot::ActionQueueSessionIterator::~ActionQueueSessionIterator()  debug 0x58  debug GFxPlayerImpl
//? GFxMovieRoot::DragState::operator=(const GFxMovieRoot::DragState &)  debug 0x74  debug GFxAction
//? GFxMovieRoot::LevelInfo::LevelInfo(const GFxMovieRoot::LevelInfo &)  debug 0x40  debug GFxPlayerImpl
//? GFxMovieRoot::LevelInfo::~LevelInfo()  debug 0x5c  debug GFxPlayerImpl
//? GFxMovieRoot::ProcessFocusKeyInfo::~ProcessFocusKeyInfo()  debug 0x68  debug GFxPlayerImpl
//? GFxMovieRoot::StickyVarNode::~StickyVarNode()  debug 0x68  debug GFxPlayerImpl

// In GFxButton.cpp: finds out what the buttons of the mouse did since the last time
void GFx_GenerateMouseButtonEvents(GFxMouseButtonState *ms);

#endif
