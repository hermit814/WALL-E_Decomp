#ifndef INC_GFXCHARACTER_H
#define INC_GFXCHARACTER_H

#include "GFxPlayer.h"
#include "GFxCharacterDef.h"
#include "GFxTextFilter.h"
#include "GFxPointTestCache.h"
#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxStringHash.h"

struct GFxASCharacter;
struct GFxCharacter;
struct GFxFontManager;

struct GFxCharacterHandle : public GNewOverrideBase {
    int RefCount;
    GFxASCharacter *pCharacter;
    GASString Name;
    GASString NamePath;
    GFxCharacterHandle(const GASString &, GFxASCharacter *, GFxASCharacter *);
    ~GFxCharacterHandle();
    GFxASCharacter *ResolveCharacter(GFxMovieRoot *) const;
    const GASString &GetNamePath() const { return NamePath; }
    const GASString &GetName() const { return Name; }
    void AddRef() { RefCount++; }
    void Release(UInt flags = 0) {
        if (--RefCount <= 0) delete this;
    }
    void ReleaseCharacter() { pCharacter = 0; }
    void ChangeName(const GASString &name, GFxASCharacter *pparent);
};
//? GFxCharacterHandle::ChangeName(const GASString &, GFxASCharacter *)  debug 0xc0  debug GFxCharacter

struct GFxEventIdHashFunctor {
    UPInt operator()(const GFxEventId &data) const { return data.HashCode(); }
};
//? GFxEventIdHashFunctor::operator()(const GFxEventId &) const  debug 0x8  debug GFxCharacter

struct GFxCharPosInfo {
    GRenderer::Cxform ColorTransform;
    GMatrix2D Matrix_1;
    GRenderer::BlendType BlendMode;
    Float Ratio;
    int Depth;
    GFxResourceId CharacterId;
    UInt16 ClipDepth;
    bool HasMatrix;
    bool HasCxform;
    GPtr<GFxTextFilter> TextFilter;
    GFxCharPosInfo() {
        Ratio = 0.0f;
        HasMatrix = false;
        HasCxform = false;
        Depth = 0;
        ClipDepth = 0;
        BlendMode = (GRenderer::BlendType)0;
    }
    GFxCharPosInfo(GFxResourceId chId, int depth, bool hasCxform, const GRenderer::Cxform &cxform, bool hasMatrix, const GMatrix2D &matrix, Float ratio = 0.0f, UInt16 clipDepth = 0, GRenderer::BlendType blend = GRenderer::Blend_None)
        : ColorTransform(cxform), Matrix_1(matrix), CharacterId(chId) {
        Ratio = ratio;
        HasMatrix = hasMatrix;
        HasCxform = hasCxform;
        Depth = depth;
        CharacterId = chId;
        ClipDepth = clipDepth;
        BlendMode = blend;
        TextFilter = 0;
    }
};
//? GFxCharPosInfo::GFxCharPosInfo(GFxResourceId, int, bool, const GRenderer::Cxform &, bool, const GMatrix2D &, Float, UInt16, GRenderer::BlendType)  debug 0xb8  debug GFxCharacter
//? GFxCharPosInfo::GFxCharPosInfo(const GFxCharPosInfo &)  debug 0x90  debug GFxSprite
//? GFxCharPosInfo::operator=(const GFxCharPosInfo &)  debug 0xd0  debug GFxPlayerImpl
//? GFxCharPosInfo::~GFxCharPosInfo()  debug 0x5c  debug GFxCharacter

struct GFxCharacterCreateInfo {
    GFxCharacterDef *pCharDef;
    GFxMovieDefImpl *pBindDefImpl;
};

struct GFxCharacter : public GRefCountBase<GFxCharacter>, public GFxLogBase<GFxCharacter> {
    enum KeyMaskFlags { KeyMask_KeyPress = 0x10, KeyMask_FocusedItemHandled = 0x20 };
    GFxResourceId Id;
    int Depth;
    UInt CreateFrame;
    Float Ratio;
    UInt16 ClipDepth;
    union {
        GFxASCharacter *pParent;
        GFxCharacter *pParentChar;
    };
    GRenderer::Cxform ColorTransform;
    GMatrix2D Matrix_1;
    virtual ~GFxCharacter();
    virtual const GASString &GetName() const;
    virtual bool GetVisible() const { return true; }
    virtual GRenderer::BlendType GetBlendMode() const { return (GRenderer::BlendType)0; }
    virtual bool GetAcceptAnimMoves() const { return true; }
    virtual void SetAcceptAnimMoves(bool) {}
    virtual void SetBlendMode(GRenderer::BlendType) {}
    virtual void SetFilters(const GFxTextFilter &) {}
    virtual void SetName(const GASString &) {}
    virtual GRect<Float> GetBounds(const GMatrix2D &transform) const { return GRect<Float>(0); }
    virtual bool PointTestLocal(const GPoint<Float> &, bool) const { return false; }
    virtual GFxASCharacter *GetTopMostMouseEntity(const GPoint<Float> &, bool) { return 0; }
    virtual GFxMovieRoot *GetMovieRoot() const { return pParentChar->GetMovieRoot(); }
    virtual GFxCharacterDef *GetCharacterDef() const;
    virtual GFxMovieDefImpl *GetResourceMovieDef() const { return pParentChar->GetResourceMovieDef(); }
    virtual GFxFontManager *GetFontManager() const { return pParentChar->GetFontManager(); }
    virtual GFxASCharacter *GetLevelMovie(int a) const { return pParentChar->GetLevelMovie(a); }
    virtual GFxASCharacter *GetASRootMovie() const { return pParentChar->GetASRootMovie(); }
    virtual GASEnvironment *GetASEnvironment();
    virtual const GASEnvironment *GetASEnvironment() const;
    virtual void Display(GFxDisplayContext &) {}
    virtual void Restart() {}
    virtual void AdvanceFrame(bool, Float) {}
    virtual bool OnEvent(const GFxEventId &) { return false; }
    virtual void OnEventLoad() { OnEvent(GFxEventId::Event_Load); }
    virtual void OnEventUnload() { OnEvent(GFxEventId::Event_Unload); }
    virtual bool OnKeyEvent(const GFxEventId &a, int *b) { return OnEvent(a); }
    virtual bool OnCharEvent(UPInt) { return false; }
    virtual bool OnMouseWheelEvent(int) { return false; }
    virtual void PropagateMouseEvent(const GFxEventId &a) { OnEvent(a); }
    virtual void PropagateKeyEvent(const GFxEventId &a, int *b) { OnKeyEvent(a, b); }
    virtual GFxLog *GetLog() const;
    virtual bool IsVerboseAction() const;
    virtual bool IsVerboseActionErrors() const;
    virtual GASObjectInterface::ObjectType GetObjectType() const { return GASObjectInterface::Object_BaseCharacter; }
    virtual bool IsUsedAsMask() const { return false; }
    void SetMatrix(const GMatrix2D &m) { GASSERT(m.IsValid()); Matrix_1 = m; }
    void SetCxform(const GRenderer::Cxform &cx) { ColorTransform = cx; }
    GFxCharacter(GFxASCharacter *, GFxResourceId);
    void GetWorldMatrix(GMatrix2D *) const;
    GMatrix2D &GetMatrix() const { return (GMatrix2D &)Matrix_1; }
    void GetLevelMatrix(GMatrix2D *) const;
    void GetWorldCxform(GRenderer::Cxform *) const;
    GRenderer::Cxform &GetCxform() const { return (GRenderer::Cxform &)ColorTransform; }
    GRenderer::BlendType GetActiveBlendMode() const;
    UInt GetVersion() const;
    GFxASCharacter *ToASCharacter();
    GMatrix2D GetWorldMatrix() const { GMatrix2D m; GetWorldMatrix(&m); return m; }
    int GetDepth() const { return Depth; }
    GFxResourceId GetId() const { return Id; }
    GFxASCharacter *GetParent() const { return pParent; }
    UInt16 GetClipDepth() const { return ClipDepth; }
    Float GetRatio() const { return Ratio; }
    void SetDepth(int a0) { Depth = a0; }
    void SetClipDepth(UInt16 a0) { ClipDepth = a0; }
    void SetRatio(Float a0) { Ratio = a0; }
    void SetParent(GFxASCharacter *a0) { pParent = a0; }
    void SetCreateFrame(UInt a0) { CreateFrame = a0; }
    UInt GetCreateFrame() const { return CreateFrame; }
    bool IsASCharacter() const { return GASObjectInterface::IsTypeASCharacter(GetObjectType()); }
    GMatrix2D GetLevelMatrix() const { GMatrix2D m; GetLevelMatrix(&m); return m; }
    GRenderer::Cxform GetWorldCxform() const { GRenderer::Cxform cx; GetWorldCxform(&cx); return cx; }
    bool IsCaseSensitive() const { return GetVersion() > 6; }
};

struct GFxASCharacter : public GFxCharacter, public GASObjectInterface {
    enum FocusEventType { KillFocus = 0, SetFocus = 1 };
    enum StandardMember { M_InvalidMember = -1, M_x = 0, M_BuiltInProperty_Begin = 0, M_y = 1, M_xscale = 2, M_yscale = 3, M_currentframe = 4, M_totalframes = 5, M_alpha = 6, M_visible = 7, M_width = 8, M_height = 9, M_rotation = 10, M_target = 11, M_framesloaded = 12, M_name = 13, M_droptarget = 14, M_url = 15, M_highquality = 16, M_focusrect = 17, M_soundbuftime = 18, M_quality = 19, M_xmouse = 20, M_ymouse = 21, M_BuiltInProperty_End = 21, M_parent = 22, M_blendMode = 23, M_cacheAsBitmap = 24, M_filters = 25, M_enabled = 26, M_trackAsMenu = 27, M_lockroot = 28, M_tabEnabled = 29, M_tabIndex = 30, M_useHandCursor = 31, M_SharedPropertyEnd = 31, M_menu = 32, M_focusEnabled = 33, M_tabChildren = 34, M_transform = 35, M_text = 36, M_textWidth = 37, M_textHeight = 38, M_textColor = 39, M_length = 40, M_html = 41, M_htmlText = 42, M_autoSize = 43, M_wordWrap = 44, M_multiline = 45, M_border = 46, M_variable = 47, M_selectable = 48, M_embedFonts = 49, M_antiAliasType = 50, M_hscroll = 51, M_scroll = 52, M_maxscroll = 53, M_maxhscroll = 54, M_background = 55, M_backgroundColor = 56, M_borderColor = 57, M_bottomScroll = 58, M_type = 59, M_maxChars = 60, M_condenseWhite = 61, M_mouseWheelEnabled = 62, M_password = 63, M_shadowStyle = 64, M_shadowColor = 65, M_hitTestDisable = 66, M_noTranslate = 67, M_caretIndex = 68, M_numLines = 69, M_verticalAutoSize = 70, M_fontScaleFactor = 71, M_valign = 72, M_textAutoSize = 73, M_autoFit = 74, M_blurX = 75, M_blurY = 76, M_blurStrength = 77, M_outline = 78, M_shadowAlpha = 79, M_shadowAngle = 80, M_shadowBlurX = 81, M_shadowBlurY = 82, M_shadowDistance = 83, M_shadowHideObject = 84, M_shadowKnockOut = 85, M_shadowQuality = 86, M_shadowStrength = 87, M_shadowOutline = 88, M_StandardMemberCount = 89, M_BitMask_PhysicalMembers = 1871, M_BitMask_CommonMembers = 4202624 };
    struct GeomDataType;
    struct GeomDataType : public GNewOverrideBase {
        int X;
        int Y;
        double XScale;
        double YScale;
        double Rotation;
        GMatrix2D OrigMatrix;
        GeomDataType() {
            X = Y = 0;
            Rotation = 0;
            XScale = YScale = 100.0;
        }
    };
    GPtr<GFxMovieDefImpl> pDefImpl;
    mutable GPtr<GFxCharacterHandle> pNameHandle;
    GRenderer::BlendType BlendMode;
    bool Visible;
    bool AcceptAnimMoves;
    bool TrackAsMenu;
    bool Enabled;
    bool InstanceBasedName;
    Bool3W TabEnabled;
    int TabIndex;
    Bool3W FocusRect;
    Bool3W UseHandCursor;
    bool HitTestDisable;
    std::ghash<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghashset_cached_entry<GFxEventId, GFxEventIdHashFunctor> > EventHandlers;
    void (*pDisplayCallback)(void *);
    void *DisplayCallbackUserPtr;
    GFxASCharacter::GeomDataType *pGeomData;
    virtual ~GFxASCharacter();
    virtual const GASString &GetName() const;
    virtual GRenderer::BlendType GetBlendMode() const { return BlendMode; }
    virtual void SetBlendMode(GRenderer::BlendType blendMode) { BlendMode = blendMode; }
    virtual void SetVisible(bool visible) { Visible = visible; }
    virtual void SetAcceptAnimMoves(bool);
    virtual bool GetVisible() const { return Visible; }
    virtual void SetName(const GASString &);
    virtual ObjectType GetObjectType() const { return Object_BaseCharacter; }
    virtual bool GetAcceptAnimMoves() const { return AcceptAnimMoves; }
    virtual GASGlobalContext *GetGC() const;
    virtual bool IsTabable() const;
    virtual bool IsFocusRectEnabled() const;
    virtual bool IsFocusEnabled() const { return true; }
    virtual void FillTabableArray(std::garray<GPtr<GFxASCharacter> > &, bool *) {}
    virtual void OnFocus(GFxASCharacter::FocusEventType, GFxASCharacter *);
    virtual void OnLosingMouseInput() {}
    virtual void OnGettingKeyboardFocus() {}
    virtual void OnLosingKeyboardFocus() {}
    virtual GRect<Float> GetFocusRect() const { return GetBounds(GMatrix2D()); }
    virtual void CloneInternalData(const GFxASCharacter *);
    virtual GASObject *GetASObject() { return 0; }
    virtual const GASObject *GetASObject() const { return 0; }
    virtual bool OnButtonEvent(const GFxEventId &a) { return OnEvent(a); }
    virtual GFxASCharacter *GetRelativeTarget(const GASString &) { return 0; }
    virtual void SetDisplayCallback(void (*callback)(void *), void *userPtr) { pDisplayCallback = callback; DisplayCallbackUserPtr = userPtr; }
    virtual void DoDisplayCallback() { if (pDisplayCallback) (*pDisplayCallback)(DisplayCallbackUserPtr); }
    virtual UPInt GetStandardMemberBitMask() const { return 0; }
    virtual bool SetStandardMember(GFxASCharacter::StandardMember, const GASValue &, bool);
    virtual bool GetStandardMember(GFxASCharacter::StandardMember, GASValue *, bool) const;
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *) { return false; }
    virtual void VisitMembers(GASStringContext *, GASObjectInterface::MemberVisitor *, UInt) const;
    virtual bool DeleteMember(GASStringContext *, const GASString &);
    virtual bool SetMemberFlags(GASStringContext *, const GASString &, UByte);
    virtual bool HasMember(GASStringContext *, const GASString &, bool);
    virtual bool SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags()) { return SetMember(GetASEnvironment(), name, val, flags); }
    virtual bool GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) { return GetMember(GetASEnvironment(), name, val); }
    virtual bool FindMember(GASStringContext *, const GASString &, GASMember *);
    virtual bool InstanceOf(GASEnvironment *, const GASObject *, bool) const;
    virtual bool Watch(GASStringContext *, const GASString &, const GASFunctionRef &, const GASValue &);
    virtual bool Unwatch(GASStringContext *, const GASString &);
    virtual void Set__proto__(GASStringContext *, GASObject *);
    virtual bool ReplaceChildCharacterOnLoad(GFxASCharacter *, GFxASCharacter *) { return false; }
    virtual UInt GetCurrentFrame() const { return 0; }
    virtual bool GetLabeledFrame(const char *, UInt *, bool) { return false; }
    virtual void GotoFrame(UInt) {}
    virtual void SetPlayState(GFxMovie::PlayState) {}
    virtual bool ExecuteBuffer(GASActionBuffer *) { return false; }
    virtual bool ExecuteEvent(const GFxEventId &);
    virtual bool ExecuteFunction(const GASFunctionRef &, const std::garray<GASValue> &);
    virtual bool ExecuteCFunction(void (*)(const GASFnCall &), const std::garray<GASValue> &);
    virtual UInt GetCursorType() const { return 0; }
    void GetAbsolutePath(GFxString *) const;
    GFxASCharacter(GFxMovieDefImpl *, GFxASCharacter *, GFxResourceId);
    void SetGeomData(const GFxASCharacter::GeomDataType &);
    GFxCharacterHandle *GetCharacterHandle() const;
    void DoMouseDrag();
    static void CharacterGetDepth(const GASFnCall &);
    static void InitStandardMembers(GASGlobalContext *);
    GFxASCharacter::StandardMember GetStandardMemberConstant(const GASString &) const;
    GFxASCharacter::GeomDataType &GetGeomData(GFxASCharacter::GeomDataType &) const;
    GFxASCharacter *CloneDisplayObject(const GASString &, int, const GASObjectInterface *);
    void RemoveDisplayObject();
    void CopyPhysicalProperties(GFxASCharacter *);
    bool HasEventHandler(const GFxEventId &) const;
    bool InvokeEventHandlers(GASEnvironment *, const GFxEventId &);
    void SetEventHandler(const GFxEventId &, const GASValue &);
    void SetProtoToPrototypeOf(GASObjectInterface *);
    bool GetTrackAsMenu() const { return TrackAsMenu; }
    bool GetEnabled() const { return Enabled; }
    int GetTabIndex() const { return TabIndex; }
    bool HasInstanceBasedName() const { return InstanceBasedName; }
    bool IsTabIndexed() const { return TabIndex > 0; }
    bool IsASCharacter() const { return GASObjectInterface::IsASCharacter(); }
    GFxASCharacter *ToASCharacter() { return GASObjectInterface::ToASCharacter(); }
};
//? GFxASCharacter::GeomDataType::GeomDataType(const GFxASCharacter::GeomDataType &)  debug 0x60  debug GFxCharacter
//? GFxASCharacter::GeomDataType::operator=(const GFxASCharacter::GeomDataType &)  debug 0x70  debug GFxCharacter

struct GFxGenericCharacter : public GFxCharacter, public GFxPointTestCacheProvider {
    GFxCharacterDef *pDef;
    virtual GFxASCharacter *GetTopMostMouseEntity(const GPoint<Float> &, bool);
    virtual bool PointTestLocal(const GPoint<Float> &, bool) const;
    virtual GFxCharacterDef *GetCharacterDef() const { return pDef; }
    virtual void Display(GFxDisplayContext &context) { pDef->Display(context, this); }
    virtual GRect<Float> GetBounds(const GMatrix2D &transform) const { return transform.EncloseTransform(pDef->GetBoundsLocal()); }
    GFxGenericCharacter(GFxCharacterDef *, GFxASCharacter *, GFxResourceId);
};
//? GFxGenericCharacter::~GFxGenericCharacter()  debug 0x68  GFxCharacter

#endif
