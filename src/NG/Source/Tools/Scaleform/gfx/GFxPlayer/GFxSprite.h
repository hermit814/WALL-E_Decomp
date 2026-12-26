#ifndef INC_GFXSPRITE_H
#define INC_GFXSPRITE_H

#include "GFxCharacter.h"
#include "GFxMovieDef.h"
#include "GFxDlist.h"
#include "GFxDrawingContext.h"
#include "GFxObjectProto.h"
#include "GFxAction.h"
#include "GFxStringHash.h"

struct GASMovieClipObject;
struct GFxMovieDefImpl;
struct GFxMovieRoot;
struct GFxPlaceObject2;
struct GFxSpriteRootNode;

struct GFxSpriteDef : public GFxTimelineDef {
    GFxMovieDataDef *pMovieDef;
    GFxStringHash<UInt> NamedFrames;
    int FrameCount;
    int LoadingFrame;
    std::garray<GFxTimelineDef::Frame> Playlist;
    virtual ~GFxSpriteDef();
    virtual Float GetWidth() const { return 1; }
    virtual bool PointTestLocal(const GPoint<Float> &, bool, const GFxPointTestCacheProvider *) const;
    virtual Float GetHeight() const { return 1; }
    virtual GFxCharacter *CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *);
    virtual UInt GetFrameCount() const { return FrameCount; }
    virtual Float GetFrameRate() const { return pMovieDef->GetFrameRate(); }
    virtual GRect<Float> GetFrameRect() const { return GRect<Float>(0, 0, 1, 1); }
    virtual UInt GetLoadingFrame() const { return LoadingFrame; }
    virtual UInt GetVersion() const { return pMovieDef->GetVersion(); }
    virtual UInt GetSWFFlags() const { return pMovieDef->GetSWFFlags(); }
    virtual UInt GetTagCount() const { return 0; }
    virtual void AddFrameName(const char *, GFxLog *);
    virtual UInt GetFileBytes() const { return pMovieDef->GetFileBytes(); }
    virtual const char *GetFileURL() const { return pMovieDef->GetFileURL(); }
    virtual GFxResourceId GetNextGradientId() { return pMovieDef->GetNextGradientId(); }
    virtual GFxMovieDataDef *GetMovieDataDef() const { return pMovieDef; }
    virtual GImageInfoBase *CreateImageInfo(const GFxImageCreateInfo *) { GASSERT(0); return 0; }
    virtual void AddCharacter(GFxResourceId, GFxCharacterDef *) {}
    virtual void AddFont(GFxResourceId, GFxFontResource *) {}
    virtual UInt GetLoadFlags() const { GASSERT(0); return 0; }
    virtual UInt GetImageInfoCount() const { GASSERT(0); return 0; }
    virtual GImageInfoBase *GetImageInfo(UInt i, const char **exportName) const {
        if (exportName) *exportName = 0;
        GASSERT(0);
        return 0;
    }
    virtual void AddImageInfo(GImageInfoBase *) { GASSERT(0); }
    virtual GFxMovieView *CreateInstance(bool) { return 0; }
    virtual void SetLoadingPlaylistFrame(const Frame &frame) {
        GASSERT(Playlist[LoadingFrame].TagCount == 0);
        Playlist[LoadingFrame] = frame;
    }
    virtual void SetLoadingInitActionFrame(const GFxTimelineDef::Frame &) {}
    virtual UInt GetFileAttributes() const { GASSERT(0); return 0; }
    virtual UInt GetMetadata(char *, UInt) const { GASSERT(0); return 0; }
    virtual GImageInfoBase *GetImageInfo(const char *) const { GASSERT(0); return 0; }
    virtual void SetMetadata(UByte *, UInt) { GASSERT(0); }
    virtual void SetFileAttributes(UInt) { GASSERT(0); }
    virtual void SetExporterInfo(const GFxExporterInfoImpl &) { GASSERT(0); }
    virtual GFxExporterInfo *GetExporterInfo() const { GASSERT(0); return 0; }
    virtual bool GetImageFileInfo(GFxImageFileInfo *, int) { GASSERT(0); return false; }
    virtual bool GetLabeledFrame(const char *label, UInt *frameNumber, bool translateNumbers = 1) { return GFxMovieDataDef::TranslateFrameString(NamedFrames, label, frameNumber, translateNumbers); }
    virtual const Frame &GetPlaylist(int frameNumber) const { return Playlist[frameNumber]; }
    virtual GFxTimelineDef::Frame *GetInitActions(int) const { return 0; }
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_SpriteDef); }
    GFxSpriteDef(GFxMovieDataDef *);
    void Read(GFxLoadProcess *, GFxResourceId);
    void InitEmptyClipDef();
};

struct GFxSprite : public GFxASCharacter {
    enum MouseState { UP = 0, DOWN = 1, OVER = 2 };
    enum FlagMasks {
        Mask_Unloaded = 0x04,
        Mask_HasLooped = 0x02,
        Mask_UpdateFrame = 0x01,
        Mask_OnEventLoadCalled = 0x08,
        Mask_LockRoot = 0x20,
        Mask_UsedAsMask = 0x40,
        Mask_LoadedSeparately = 0x10
    };
    enum FindPrevFlags { FindPrev_AllowMove = 0x01, FindPrev_NeedMatrix = 0x02, FindPrev_NeedCxform = 0x04, FindPrev_NeedBlend = 0x08 };
    GPtr<GFxTimelineDef> pDef;
    GFxMovieRoot *pRoot;
    GFxDisplayList DisplayList;
    GFxMovie::PlayState PlayStatePriv;
    UInt CurrentFrame;
    std::garray<bool> InitActionsExecuted;
    GASEnvironment ASEnvironment;
    int Level;
    GFxSpriteRootNode *pRootNode;
    mutable GPtr<GASMovieClipObject> ASMovieClipObj;
    GPtr<GFxDrawingContext> pDrawingAPI;
    GPtr<GFxSprite> MaskCharacter;
    UByte Flags;
    Bool3W FocusEnabled;
    Bool3W TabChildren;
    MouseState MouseStatePriv;
    virtual ~GFxSprite();
    virtual GRect<Float> GetBounds(const GMatrix2D &) const;
    virtual bool PointTestLocal(const GPoint<Float> &, bool) const;
    virtual GFxASCharacter *GetTopMostMouseEntity(const GPoint<Float> &, bool);
    virtual GFxMovieRoot *GetMovieRoot() const;
    virtual GFxCharacterDef *GetCharacterDef() const { return pDef; }
    virtual GFxMovieDefImpl *GetResourceMovieDef() const;
    virtual GFxFontManager *GetFontManager() const;
    virtual GFxASCharacter *GetLevelMovie(int) const;
    virtual GFxASCharacter *GetASRootMovie() const;
    virtual GASEnvironment *GetASEnvironment() { return &ASEnvironment; }
    virtual const GASEnvironment *GetASEnvironment() const { return &ASEnvironment; }
    virtual void Display(GFxDisplayContext &);
    virtual void Restart();
    virtual void AdvanceFrame(bool, Float);
    virtual bool OnEvent(const GFxEventId &);
    virtual void OnEventLoad();
    virtual void OnEventUnload();
    virtual bool OnKeyEvent(const GFxEventId &, int *);
    virtual void PropagateMouseEvent(const GFxEventId &);
    virtual void PropagateKeyEvent(const GFxEventId &, int *);
    virtual ObjectType GetObjectType() const { return Object_Sprite; }
    virtual bool IsUsedAsMask() const { return (Flags & Mask_UsedAsMask) != 0; }
    virtual bool IsTabable() const;
    virtual bool IsFocusEnabled() const;
    virtual void FillTabableArray(std::garray<GPtr<GFxASCharacter> > &, bool *);
    virtual void OnGettingKeyboardFocus();
    virtual void OnLosingKeyboardFocus();
    virtual void CloneInternalData(const GFxASCharacter *);
    virtual GASObject *GetASObject();
    virtual const GASObject *GetASObject() const;
    virtual bool OnButtonEvent(const GFxEventId &);
    virtual GFxASCharacter *GetRelativeTarget(const GASString &);
    virtual UPInt GetStandardMemberBitMask() const;
    virtual bool SetStandardMember(GFxASCharacter::StandardMember, const GASValue &, bool);
    virtual bool GetStandardMember(GFxASCharacter::StandardMember, GASValue *, bool) const;
    virtual bool GetMember(GASEnvironment *penv, const GASString &name, GASValue *pval) { return GetMember(penv, 0, name, pval); }
    virtual void VisitMembers(GASStringContext *, GASObjectInterface::MemberVisitor *, UInt) const;
    virtual bool DeleteMember(GASStringContext *, const GASString &);
    virtual bool SetMemberRaw(GASStringContext *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *pval) { return GetMember(0, psc, name, pval); }
    virtual bool ReplaceChildCharacterOnLoad(GFxASCharacter *, GFxASCharacter *);
    virtual UInt GetCurrentFrame() const { return CurrentFrame; }
    virtual bool GetLabeledFrame(const char *label, UInt *frameNumber, bool translateNumbers = 1) { return pDef->GetLabeledFrame(label, frameNumber, translateNumbers); }
    virtual void GotoFrame(UInt);
    virtual void SetPlayState(GFxMovie::PlayState playStatePriv) { PlayStatePriv = playStatePriv; }
    virtual bool ExecuteBuffer(GASActionBuffer *);
    virtual bool ExecuteEvent(const GFxEventId &);
    virtual UInt GetCursorType() const;
    virtual void OnIntervalTimer(void *);
    virtual bool HasLooped() const { return (Flags & Mask_HasLooped) != 0; }
    virtual void CallFrameActions(const GASValue &);
    virtual void OnEventXmlsocketOnxml();
    virtual void OnEventIntervalTimer();
    virtual void OnEventLoadProgress();
    virtual void OnInsertionAsLevel(int);
    int GetLevel() const { return Level; }
    GFxSprite(GFxTimelineDef *, GFxMovieDefImpl *, GFxMovieRoot *, GFxASCharacter *, GFxResourceId, bool);
    void ClearDisplayList();
    void ForceShutdown();
    void SetLevel(int);
    UInt GetLoadingFrame() const;
    void ExecuteFrame0Events();
    void ExecuteFrameTags(UInt frame, bool stateOnly = false, bool noRemove = false, GFxActionPriority::Priority prio = GFxActionPriority::AP_Frame);
    void CalcDisplayListHitTestMaskArray(std::garray<UByte> *, const GPoint<Float> &, bool) const;
    bool ActsAsButton() const;
    void ExecuteInitActionFrameTags(UInt);
    void ExecuteImportedInitActions(GFxMovieDef *);
    void AddActionBuffer(GASActionBuffer *a, GFxActionPriority::Priority prio = GFxActionPriority::AP_Frame);
    GFxPlaceObject2 *FindPreviousPlaceObjectInfo(GFxCharPosInfo *, UInt *, int, GFxResourceId, UInt);
    GFxPlaceObject2 *FindPreviousPlaceObject2(UInt *, int, GFxResourceId);
    bool GotoLabeledFrame(const char *, int);
    void SetMask(GFxSprite *);
    void SetHasButtonHandlers(bool);
    void MoveDisplayObject(const GFxCharPosInfo &);
    void ReplaceDisplayObject(const GFxCharPosInfo &, const GASString &);
    void RemoveDisplayObject(int, GFxResourceId);
    bool GetMember(GASEnvironment *, GASStringContext *, const GASString &, GASValue *);
    bool Invoke(const char *, GASValue *, UInt);
    bool InvokeArgs(const char *, GASValue *, const char *, __va_list_struct *);
    static void SpriteSwapDepths(const GASFnCall &);
    GFxMovie::PlayState GetPlayState() const { return PlayStatePriv; }
    int GetLargestDepthInUse() const { return DisplayList.GetLargestDepthInUse(); }
    UInt GetFrameCount() const { return pDef->GetFrameCount(); }
    void AcquirePath(bool newShapeFlag);
    void Clear();
    void SetNoLine();
    void SetNoFill();
    void EndFill();
    void BeginFill(UInt rgba);
    GFxFillStyle *BeginFill();
    GFxFillStyle *CreateLineComplexFill();
    void MoveTo(Float x, Float y);
    void LineTo(Float x, Float y);
    void CurveTo(Float cx, Float cy, Float ax, Float ay);
    GFxCharacter *GetCharacterAtDepth(int depth);
    void BeginBitmapFill(GFxFillType ft, GFxImageResource *pimageRes, const GMatrix2D &mat);
    GFxSprite *GetMask() const { return MaskCharacter; }
    bool IsLevelsMovie() const { return Level >= 0; }
    bool IsRootOfMovie() const;
    bool IsUnloaded() const { return (Flags & Mask_Unloaded) != 0; }
    bool IsOnEventLoadCalled() const { return (Flags & Mask_OnEventLoadCalled) != 0; }
    bool IsLockRoot() const { return (Flags & Mask_LockRoot) != 0; }
    bool IsLoadedSeparately() const { return (Flags & Mask_LoadedSeparately) != 0; }
    void SetUnloaded(bool v = true) { Flags = UByte((v) ? (Flags | Mask_Unloaded) : (Flags & (~Mask_Unloaded))); }
    void SetHasLoopedPriv(bool v = true) { Flags = UByte((v) ? (Flags | Mask_HasLooped) : (Flags & (~Mask_HasLooped))); }
    void SetUpdateFrame(bool v = true) { Flags = UByte((v) ? (Flags | Mask_UpdateFrame) : (Flags & (~Mask_UpdateFrame))); }
    void SetOnEventLoadCalled(bool v = true) { Flags = UByte((v) ? (Flags | Mask_OnEventLoadCalled) : (Flags & (~Mask_OnEventLoadCalled))); }
    void SetLockRoot(bool v = true) { Flags = UByte((v) ? (Flags | Mask_LockRoot) : (Flags & (~Mask_LockRoot))); }
    void SetUsedAsMask(bool v = true) { Flags = UByte((v) ? (Flags | Mask_UsedAsMask) : (Flags & (~Mask_UsedAsMask))); }
    void SetLoadedSeparately(bool v = true) { Flags = UByte((v) ? (Flags | Mask_LoadedSeparately) : (Flags & (~Mask_LoadedSeparately))); }
    UInt GetBytesLoaded() const;
    void IncrementFrameAndCheckForLoop();
    void ExecuteFrameTagsReverse(UInt frame);
    GFxCharacter *AddDisplayObject(const GFxCharPosInfo &pos, const GASString &name, const std::garray<GFxSwfEvent *> &EventHandlers, const GASObjectInterface *pinitSource, bool replaceIfDepthIsOccupied = true, UInt createFrame = GFC_MAX_UINT, bool placeObject = false, GFxCharacterCreateInfo *pcharCreateOverride = 0, GFxASCharacter *origChar = 0);
    void ReplaceDisplayObject(const GFxCharPosInfo &pos, GFxCharacter *ch, const GASString &name);
    void RemoveDisplayObject() { GFxASCharacter::RemoveDisplayObject(); }
    void SetLineStyle(Float lineWidth, UInt rgba, bool hinting = false, GFxLineStyle::LineStyle scaling = GFxLineStyle::LineScaling_Normal, GFxLineStyle::LineStyle caps = GFxLineStyle::LineCap_Round, GFxLineStyle::LineStyle joins = GFxLineStyle::LineJoin_Round, Float miterLimit = 3.0f);
};
//? GFxSprite::AcquirePath(bool)  debug 0x74  debug GFxSprite
//? GFxSprite::BeginBitmapFill(GFxFillType, GFxImageResource *, const GMatrix2D &)  debug 0x6c  debug GFxSprite
//? GFxSprite::BeginFill()  debug 0x3c  debug GFxSprite
//? GFxSprite::BeginFill(UInt)  debug 0x4c  debug GFxSprite
//? GFxSprite::Clear()  debug 0x44  debug GFxSprite
//? GFxSprite::CreateLineComplexFill()  debug 0x3c  debug GFxSprite
//? GFxSprite::CurveTo(Float, Float, Float, Float)  debug 0xc4  debug GFxSprite
//? GFxSprite::EndFill()  debug 0x3c  debug GFxSprite
//? GFxSprite::ExecuteFrameTagsReverse(UInt)  debug 0xe4  debug GFxSprite
//? GFxSprite::GetBytesLoaded() const  debug 0x68  debug GFxSprite
//? GFxSprite::GetCharacterAtDepth(int)  debug 0x54  debug GFxSprite
//? GFxSprite::IncrementFrameAndCheckForLoop()  debug 0xc8  debug GFxSprite
//? GFxSprite::InitVisitor$28290GFxSprite_cpp::InitVisitor$28290GFxSprite_cpp(GASEnvironment *, GFxASCharacter *, bool)  debug 0x6c  debug GFxSprite
//? GFxSprite::InitVisitor$28290GFxSprite_cpp::Visit(const GASString &, const GASValue &, UByte)  debug 0xbc  debug GFxSprite
//? GFxSprite::InitVisitor$28290GFxSprite_cpp::~InitVisitor$28290GFxSprite_cpp()  debug 0x58  debug GFxSprite
//? GFxSprite::InitVisitor$31837GFxSprite_cpp::Visit(const GASString &, const GASValue &, UByte)  no debug size  GFxSprite
//? GFxSprite::InitVisitor$31837GFxSprite_cpp::~InitVisitor$31837GFxSprite_cpp()  no debug size  GFxSprite
//? GFxSprite::LineTo(Float, Float)  debug 0x9c  debug GFxSprite
//? GFxSprite::MoveTo(Float, Float)  debug 0x74  debug GFxSprite
//? GFxSprite::ReplaceDisplayObject(const GFxCharPosInfo &, GFxCharacter *, const GASString &)  debug 0xdc  debug GFxSprite
//? GFxSprite::SetLineStyle(Float, UInt, bool, GFxLineStyle::LineStyle, GFxLineStyle::LineStyle, GFxLineStyle::LineStyle, Float)  debug 0x98  debug GFxSprite
//? GFxSprite::SetNoFill()  debug 0x3c  debug GFxSprite
//? GFxSprite::SetNoLine()  debug 0x3c  debug GFxSprite

struct GASMovieClipObject : public GASObject {
    GWeakPtr<GFxSprite> pSprite;
    bool HasButtonHandlers;
    UByte DynButtonHandlerCount;
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool DeleteMember(GASStringContext *, const GASString &);
    virtual ObjectType GetObjectType() const { return Object_MovieClipObject; }
    virtual void Set__proto__(GASStringContext *, GASObject *);
    virtual GFxASCharacter *GetASCharacter() { return GPtr<GFxSprite>(pSprite).GetPtr(); }
    void commonInit();
    void ForceShutdown();
    bool ActsAsButton() const;
    void TrackMemberButtonHandler(GASStringContext *, const GASString &, bool);
    GPtr<GFxSprite> GetSprite() { return pSprite; }
    void SetHasButtonHandlers(bool a0) { HasButtonHandlers = a0; }
    GASMovieClipObject(GASStringContext *psc) { commonInit(); }
    GASMovieClipObject(GASGlobalContext *gCtxt, GFxSprite *psprite) : pSprite(psprite) {
        commonInit();
        GASStringContext *psc = psprite->GetASEnvironment()->GetSC();
        Set__proto__(psc, gCtxt->GetPrototype(GASBuiltin_MovieClip));
    }
};
//? GASMovieClipObject::MemberVisitor$31924GFxSprite_cpp::MemberVisitor$31924GFxSprite_cpp(GASStringContext *, GASMovieClipObject *)  debug 0x64  debug GFxSprite
//? GASMovieClipObject::MemberVisitor$31924GFxSprite_cpp::Visit(const GASString &, const GASValue &, UByte)  debug 0x48  debug GFxSprite
//? GASMovieClipObject::MemberVisitor$31924GFxSprite_cpp::~MemberVisitor$31924GFxSprite_cpp()  debug 0x68  debug GFxSprite
//? GASMovieClipObject::MemberVisitor$42271GFxSprite_cpp::Visit(const GASString &, const GASValue &, UByte)  no debug size  GFxSprite
//? GASMovieClipObject::MemberVisitor$42271GFxSprite_cpp::~MemberVisitor$42271GFxSprite_cpp()  no debug size  GFxSprite
//? GASMovieClipObject::~GASMovieClipObject()  debug 0x68  GFxSprite

struct GASMovieClipProto : public GASPrototype<GASMovieClipObject, GASEnvironment> {
    GASMovieClipProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASMovieClipProto::~GASMovieClipProto()  debug 0x58  GFxSprite

#endif
