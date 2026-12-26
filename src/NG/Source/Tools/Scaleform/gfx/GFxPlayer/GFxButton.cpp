#include "GFxButton.h"

#include "GFxAction.h"
#include "GFxCharacter.h"
#include "GFxDisplayContext.h"
#include "GFxEvent.h"
#include "GFxFilterDesc.h"
#include "GFxFunction.h"
#include "GFxLoadProcess.h"
#include "GFxLog.h"
#include "GFxMovieDef.h"
#include "GFxPlayerImpl.h"
#include "GFxRenderConfig.h"
#include "GFxSprite.h"
#include "GFxStream.h"

// Creates the button events that follow from the state of the mouse
void GFx_GenerateMouseButtonEvents(GFxMouseButtonState *ms) {
    GPtr<GFxASCharacter> ActiveEntity = ms->ActiveEntity;
    GPtr<GFxASCharacter> TopmostEntity = ms->TopmostEntity;

    if (ms->MouseButtonStateLast & 1) {
        // The button was down
        if (!ms->MouseInsideEntityLast) {
            if (TopmostEntity == ActiveEntity) {
                // back over the active entity
                if (ActiveEntity) ActiveEntity->OnButtonEvent(GFxEventId::Event_DragOver);
                ms->MouseInsideEntityLast = true;
            }
        } else {
            if (TopmostEntity != ActiveEntity) {
                // left the active entity
                if (ActiveEntity) ActiveEntity->OnButtonEvent(GFxEventId::Event_DragOut);
                ms->MouseInsideEntityLast = false;
            }
        }

        // trackAsMenu
        if (!ActiveEntity || ActiveEntity->GetTrackAsMenu()) {
            if (TopmostEntity && TopmostEntity != ActiveEntity && TopmostEntity->GetTrackAsMenu()) {
                ActiveEntity = TopmostEntity;
                ActiveEntity->OnButtonEvent(GFxEventId::Event_DragOver);
                ms->MouseInsideEntityLast = true;
            }
        }

        if ((ms->MouseButtonStateCurrent & 1) == 0) {
            // The button was released
            ms->MouseButtonStateLast &= ~1;

            if (ActiveEntity) {
                if (ms->MouseInsideEntityLast) {
                    ActiveEntity->OnButtonEvent(GFxEventId::Event_Release);
                } else {
                    if (!ActiveEntity->GetTrackAsMenu()) ActiveEntity->OnButtonEvent(GFxEventId::Event_ReleaseOutside);
                    ActiveEntity = 0;
                }
            }
        }
    }

    if ((ms->MouseButtonStateLast & 1) == 0) {
        // The button was up: the active entity is the one below the mouse
        if (TopmostEntity != ActiveEntity) {
            if (ActiveEntity) ActiveEntity->OnButtonEvent(GFxEventId::Event_RollOut);
            ActiveEntity = TopmostEntity;
            if (ActiveEntity) ActiveEntity->OnButtonEvent(GFxEventId::Event_RollOver);
            ms->MouseInsideEntityLast = true;
        }

        if (ms->MouseButtonStateCurrent & 1) {
            // The button was pressed
            if (ActiveEntity) ActiveEntity->OnButtonEvent(GFxEventId::Event_Press);
            ms->MouseInsideEntityLast = true;
            ms->MouseButtonStateLast |= 1;
        }
    }

    ms->MouseButtonStateLast = (ms->MouseButtonStateCurrent & ~1) | (ms->MouseButtonStateLast & 1);

    ms->ActiveEntity = ActiveEntity;
    ms->TopmostEntity = TopmostEntity;
}

// ***** Button on the stage

struct GFxButtonCharacter : public GFxASCharacter {
    GFxButtonCharacterDef *pDef;
    std::garray<GPtr<GFxCharacter> > RecordCharacter;

    enum MouseFlagsType { IDLE = 0, FLAG_OVER = 1, FLAG_DOWN = 2, OVER_DOWN = FLAG_OVER | FLAG_DOWN };
    int LastMouseFlags;
    int MouseFlags;
    GFxMouseState MouseState;
    mutable GPtr<GASButtonObject> ASButtonObj;

    enum ButtonState { Up = 0, Over = 1, Down = 2, Hit = 3 };

    GFxButtonCharacter(GFxButtonCharacterDef *def, GFxMovieDefImpl *pbindingDefImpl, GFxASCharacter *parent, GFxResourceId id)
        : GFxASCharacter(pbindingDefImpl, parent, id), pDef(def), LastMouseFlags(IDLE), MouseFlags(IDLE), MouseState(Event_MouseUp) {
        GASSERT(pDef);
        TrackAsMenu = pDef->Menu;

        UPInt r, R_num = pDef->ButtonRecords.size();
        RecordCharacter.resize(R_num);

        for (r = 0; r < R_num; r++) {
            GFxButtonRecord *bdef = &pDef->ButtonRecords[r];

            // The definition of the character
            GFxCharacterCreateInfo ccinfo = pbindingDefImpl->GetCharacterCreateInfo(bdef->CharacterId);
            if (ccinfo.pCharDef) {
                const GMatrix2D &mat = pDef->ButtonRecords[r].ButtonMatrix;
                const GRenderer::Cxform &cx = pDef->ButtonRecords[r].ButtonCxform;

                GPtr<GFxCharacter> ch = *ccinfo.pCharDef->CreateCharacterInstance(this, id, ccinfo.pBindDefImpl);
                RecordCharacter[r] = ch;
                ch->SetMatrix(mat);
                ch->SetCxform(cx);
                ch->Restart();
                ch->SetBlendMode(bdef->BlendMode);
            }
        }

        ASButtonObj = *new GASButtonObject(GetGC(), this);
        pProto = ASButtonObj->Get__proto__();
    }

    virtual ~GFxButtonCharacter() {}

    virtual GFxCharacterDef *GetCharacterDef() const { return pDef; }

    virtual void Restart() {
        LastMouseFlags = IDLE;
        MouseFlags = IDLE;
        MouseState = Event_MouseUp;
        UPInt r, R_num = RecordCharacter.size();
        for (r = 0; r < R_num; r++) {
            RecordCharacter[r]->Restart();
        }
    }

    virtual void AdvanceFrame(bool nextFrame, Float framePos) {
        // Drag with the mouse
        GFxASCharacter::DoMouseDrag();

        for (UInt i = 0; i < pDef->ButtonRecords.size(); i++) {
            GFxButtonRecord &rec = pDef->ButtonRecords[i];
            if (!RecordCharacter[i]) continue;
            if (rec.MatchMouseState(MouseState)) RecordCharacter[i]->AdvanceFrame(nextFrame, framePos);
        }
    }

    virtual void Display(GFxDisplayContext &context) {
        if (pDef->ButtonRecords.size() == 0) return;

        GFxResourceBinding *psave = context.pResourceBinding;
        context.pResourceBinding = &pDefImpl->ResourceBinding;

        GRenderer *prenderer = context.GetRenderer();

        for (UInt i = 0; i < pDef->ButtonRecords.size(); i++) {
            GFxButtonRecord &rec = pDef->ButtonRecords[i];
            GFxCharacter *ch = RecordCharacter[i];
            if (!ch) continue;
            if (rec.MatchMouseState(MouseState)) {
                prenderer->PushBlendMode(ch->GetBlendMode());
                ch->Display(context);
                prenderer->PopBlendMode();
            }
        }

        context.pResourceBinding = psave;
        DoDisplayCallback();
    }

    virtual bool PointTestLocal(const GPoint<Float> &pt, bool testShape) const {
        if (!GetBounds(GMatrix2D()).Contains(pt)) return false;
        if (!testShape) return true;

        for (UInt i = 0; i < pDef->ButtonRecords.size(); i++) {
            GFxButtonRecord &rec = pDef->ButtonRecords[i];
            if (rec.CharacterId == GFxResourceId::InvalidId || !rec.HitTest) continue;

            GFxCharacter *ch = RecordCharacter[i];
            if (!ch) continue;
            GMatrix2D m = ch->GetMatrix();
            GPoint<Float> p = m.TransformByInverse(pt);
            if (ch->PointTestLocal(p, testShape)) return true;
        }
        return false;
    }

    virtual GFxASCharacter *GetTopMostMouseEntity(const GPoint<Float> &pt, bool testAll) {
        if (!GetVisible()) return 0;

        GMatrix2D m = GetMatrix();
        GPoint<Float> p = m.TransformByInverse(pt);

        for (UInt i = 0; i < pDef->ButtonRecords.size(); i++) {
            GFxButtonRecord &rec = pDef->ButtonRecords[i];
            if (rec.CharacterId == GFxResourceId::InvalidId || !rec.HitTest) continue;

            GPoint<Float> SubP = rec.ButtonMatrix.TransformByInverse(p);
            if (i < RecordCharacter.size() && RecordCharacter[i] && RecordCharacter[i]->GetCharacterDef()->PointTestLocal(SubP, true, 0)) return this;
        }
        return 0;
    }

    virtual bool IsTabable() const {
        if (!GetVisible()) return false;
        return TabEnabled.IsDefined() ? TabEnabled.IsTrue() : true;
    }

    virtual ObjectType GetObjectType() const { return Object_Button; }

    virtual GRect<Float> GetBoundsOfRecord(const GMatrix2D &transform, UInt recNumber) const {
        GRect<Float> bounds(0);
        GMatrix2D m;
        if (RecordCharacter[recNumber]) {
            m = transform;
            m.Prepend(RecordCharacter[recNumber]->GetMatrix());
            bounds = RecordCharacter[recNumber]->GetBounds(m);
        }
        return bounds;
    }

    virtual GRect<Float> GetBounds(const GMatrix2D &transform) const {
        GRect<Float> bounds(0);
        GRect<Float> tempRect;
        bool boundsInit = false;
        GMatrix2D m;

        for (UInt i = 0; i < pDef->ButtonRecords.size(); i++) {
            GFxButtonRecord &rec = pDef->ButtonRecords[i];
            if (rec.MatchMouseState(MouseState)) {
                tempRect = GetBoundsOfRecord(transform, i);
                if (!tempRect.IsNull()) {
                    if (!boundsInit) {
                        bounds = tempRect;
                        boundsInit = true;
                    } else {
                        bounds.Union(tempRect);
                    }
                }
            }
        }
        return bounds;
    }

    virtual GRect<Float> GetBoundsOfState(const GMatrix2D &transform, ButtonState state) const {
        GRect<Float> bounds(0);
        GRect<Float> tempRect;
        GMatrix2D m;

        for (UInt i = 0; i < pDef->ButtonRecords.size(); i++) {
            GFxButtonRecord &rec = pDef->ButtonRecords[i];
            if ((state == Hit && rec.HitTest) || (state == Down && rec.Down) || (state == Over && rec.Over) || (state == Up && rec.Up)) {
                tempRect = GetBoundsOfRecord(transform, i);
                if (!tempRect.IsNull()) {
                    if (bounds.IsNull()) bounds = tempRect;
                    else bounds.Union(tempRect);
                }
            }
        }
        return bounds;
    }

    virtual GRect<Float> GetFocusRect() const {
        GMatrix2D m;
        GRect<Float> tempRect;

        // The hit area comes first, then the states of the button
        if (!(tempRect = GetBoundsOfState(m, Hit)).IsNull()) return tempRect;
        if (!(tempRect = GetBoundsOfState(m, Down)).IsNull()) return tempRect;
        if (!(tempRect = GetBoundsOfState(m, Over)).IsNull()) return tempRect;
        if (!(tempRect = GetBoundsOfState(m, Up)).IsNull()) return tempRect;
        return GetBounds(m);
    }

    virtual void OnGettingKeyboardFocus() {
        if (!GetMovieRoot()->DisableFocusRolloverEvent.IsTrue()) OnButtonEvent(GFxEventId::Event_RollOver);
    }

    virtual void OnLosingKeyboardFocus() {
        if (GetMovieRoot()->IsFocusRectShown() && !GetMovieRoot()->DisableFocusRolloverEvent.IsTrue()) OnButtonEvent(GFxEventId::Event_RollOut);
    }

    virtual bool OnButtonEvent(const GFxEventId &event) {
        if (!Enabled) return false;

        bool handlerFound = false;

        switch (event.Id) {
            case GFxEventId::Event_RollOut:
            case GFxEventId::Event_ReleaseOutside:
                MouseState = Event_MouseUp;
                break;
            case GFxEventId::Event_Release:
            case GFxEventId::Event_RollOver:
                MouseState = MOUSE_OVER;
                break;
            case GFxEventId::Event_DragOut:
                if (TrackAsMenu) MouseState = Event_MouseUp;
                else MouseState = MOUSE_OVER;
                break;
            case GFxEventId::Event_Press:
            case GFxEventId::Event_DragOver:
                MouseState = Event_MouseDown;
                break;
        }

        int c = 0, kc = 0;
        switch (event.Id) {
            case GFxEventId::Event_RollOver: c |= GFxButtonAction::IDLE_TO_OVER_UP; break;
            case GFxEventId::Event_RollOut: c |= GFxButtonAction::OVER_UP_TO_IDLE; break;
            case GFxEventId::Event_Press: c |= GFxButtonAction::OVER_UP_TO_OVER_DOWN; break;
            case GFxEventId::Event_Release: c |= GFxButtonAction::OVER_DOWN_TO_OVER_UP; break;
            case GFxEventId::Event_DragOut: c |= GFxButtonAction::OVER_DOWN_TO_OUT_DOWN; break;
            case GFxEventId::Event_DragOver: c |= GFxButtonAction::OUT_DOWN_TO_OVER_DOWN; break;
            case GFxEventId::Event_ReleaseOutside: c |= GFxButtonAction::OUT_DOWN_TO_IDLE; break;
            case GFxEventId::Event_KeyPress: kc = event.ConvertToButtonKeyCode(); break;
        }

        // The characters of the new state start again
        RestartCharacters(c);

        // The actions of the button
        for (UInt i = 0; i < pDef->ButtonActions.size(); i++) {
            if (((pDef->ButtonActions[i].Conditions & c) & ~0xFE00) || ((kc > 0) && (((pDef->ButtonActions[i].Conditions & 0xFE00) >> 9) == kc))) {
                GFxSprite *pparentSprite = GetParent()->ToSprite();
                if (pparentSprite) {
                    GASEnvironment *penv = pparentSprite->GetASEnvironment();
                    UPInt n = pDef->ButtonActions[i].Actions.size();
                    for (UPInt j = 0; j < n; j++) {
                        if (!pDef->ButtonActions[i].Actions[j]->IsNull()) {
                            GPtr<GASActionBuffer> pbuff = *new GASActionBuffer(penv->GetSC(), pDef->ButtonActions[i].Actions[j]);
                            pparentSprite->AddActionBuffer(pbuff, GFxMovieRoot::AP_Frame);
                        }
                    }
                    if (n > 0) handlerFound = true;
                }
            }
        }

        // The method of the button
        GASEnvironment *penv = GetASEnvironment();
        GASString methodName(event.GetFunctionName(penv->GetSC()));
        if (!methodName.IsEmpty()) {
            GASValue method;
            if (GetMember(penv, methodName, &method)) {
                GFxMovieRoot::ActionEntry *pe = GetMovieRoot()->InsertEmptyAction();
                if (pe) pe->SetAction(this, event);
                handlerFound = true;
            }
        }
        return handlerFound;
    }

    void RestartCharacters(int condition) {
        for (UInt i = 0; i < pDef->ButtonRecords.size(); i++) {
            bool restart = false;
            GFxButtonRecord *rec = &pDef->ButtonRecords[i];

            switch (MouseState) {
                case MOUSE_OVER:
                    if (rec->Over && (condition & GFxButtonAction::IDLE_TO_OVER_UP)) restart = true;
                    break;
            }

            if (restart == true) RecordCharacter[i]->Restart();
        }
    }

    virtual UPInt GetStandardMemberBitMask() const {
        return UPInt(M_BitMask_PhysicalMembers | M_BitMask_CommonMembers | (1 << M_target) | (1 << M_url) | (1 << M_highquality) | (1 << M_focusrect) | (1 << M_soundbuftime) | (1 << M_quality) |
                     (1 << M_xmouse) | (1 << M_ymouse) | (1 << M_blendMode) | (1 << M_cacheAsBitmap) | (1 << M_filters) | (1 << M_enabled) | (1 << M_trackAsMenu) | (1 << M_tabEnabled) |
                     (1 << M_tabIndex) | (1 << M_useHandCursor));
    }

    virtual GASObject *GetASObject() { return ASButtonObj; }
    virtual const GASObject *GetASObject() const { return ASButtonObj; }

    virtual bool GetMember(GASEnvironment *penv, const GASString &name, GASValue *pval) {
        if (name.IsStandardMember() && GetStandardMember(GetStandardMemberConstant(name), pval, false)) return true;

        if (ASButtonObj) return ASButtonObj->GetMember(penv, name, pval);

        if (penv) {
            GASStringContext *psc = penv->GetSC();
            if (name == psc->GetBuiltin(GASBuiltin__global)) {
                pval->SetAsObject(psc->pContext->pGlobal);
                return true;
            }
        }
        return false;
    }

    virtual bool OnKeyEvent(const GFxEventId &id, int *pkeyMask) {
        GASEnvironment *penv = GetASEnvironment();
        GASString methodName(id.GetFunctionName(penv->GetSC()));

        if (!methodName.IsEmpty()) {
            GASValue method;
            if ((id.Id == GFxEventId::Event_KeyDown || id.Id == GFxEventId::Event_KeyUp) && GetMemberRaw(penv->GetSC(), methodName, &method)) {
                if (penv->GetVersion() >= 6) {
                    if (GetMovieRoot()->IsKeyboardFocused(this)) {
                        GFxMovieRoot::ActionEntry *pe = GetMovieRoot()->InsertEmptyAction();
                        if (pe) pe->SetAction(this, id);
                    }
                }
            }
        }

        if (id.Id == GFxEventId::Event_KeyDown) {
            if (!(*pkeyMask & 1)) {
                if (OnButtonEvent(GFxEventId(GFxEventId::Event_KeyPress, id.KeyCode, id.AsciiCode))) *pkeyMask |= 1;
            }

            GFxMovieRoot *proot = GetMovieRoot();
            if (proot->IsKeyboardFocused(this) && (id.KeyCode == GFxKey::Return || id.KeyCode == GFxKey::Space)) {
                // Return and space work like the mouse button
                OnButtonEvent(GFxEventId::Event_Press);
                GPtr<GFxButtonCharacter> thisHolder = this;
                GetMovieRoot()->Advance(0.0f, 0);
                OnButtonEvent(GFxEventId::Event_Release);
            }
        }
        return true;
    }

    virtual UInt GetCursorType() const {
        const GASEnvironment *penv = GetASEnvironment();
        GASValue val;
        if (const_cast<GFxButtonCharacter *>(this)->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin_useHandCursor), &val)) {
            if (val.ToBool(penv)) return 1;
        }
        return GFxASCharacter::GetCursorType();
    }
};

// ***** GFxButtonRecord

// Returns false at the end of the records
bool GFxButtonRecord::Read(GFxLoadProcess *p, GFxTagType tagType) {
    int flags = p->ReadU8();
    if (flags == 0) return false;

    HitTest = (flags & 8) ? true : false;
    Down = (flags & 4) ? true : false;
    Over = (flags & 2) ? true : false;
    Up = (flags & 1) ? true : false;

    GFxStream *in = p->GetStream();
    CharacterId = GFxResourceId(p->ReadU16());
    ButtonLayer = p->ReadU16();
    in->ReadMatrix(&ButtonMatrix);

    if (tagType == GFxTag_ButtonCharacter2) in->ReadCxformRgba(&ButtonCxform);

    if (flags & 0x10) GFx_LoadFilters(in, 0);

    if (flags & 0x20) {
        UByte blendMode = in->ReadU8();
        if ((blendMode < 1) || (blendMode > 14)) blendMode = 1;
        BlendMode = (GRenderer::BlendType)blendMode;
    } else {
        BlendMode = GRenderer::Blend_None;
    }
    return true;
}

// ***** GFxButtonAction

GFxButtonAction::~GFxButtonAction() {
    for (UPInt i = 0, n = Actions.size(); i < n; i++) Actions[i]->Release();
    Actions.resize(0);
}

void GFxButtonAction::Read(GFxStream *pin, GFxTagType tagType) {
    // The condition
    if (tagType == GFxTag_ButtonCharacter) {
        Conditions = OVER_DOWN_TO_OVER_UP;
    } else {
        GASSERT(tagType == GFxTag_ButtonCharacter2);
        Conditions = pin->ReadU16();
    }

    pin->LogParseAction("-- actions in button\n");
    GASActionBufferData *a = new GASActionBufferData;
    a->Read(pin);
    Actions.push_back(a);
}

// ***** GFxButtonCharacterDef

GFxButtonCharacterDef::GFxButtonCharacterDef() : Sound(0) {}

GFxButtonCharacterDef::~GFxButtonCharacterDef() { delete Sound; }

void GFxButtonCharacterDef::GFxSoundInfo::Read(GFxStream *in) {
    InPoint = OutPoint = LoopCount = 0;
    in->ReadUInt(2);
    StopPlayback = in->ReadUInt(1) != 0;
    NoMultiple = in->ReadUInt(1) != 0;
    HasEnvelope = in->ReadUInt(1) != 0;
    HasLoops = in->ReadUInt(1) != 0;
    HasOutPoint = in->ReadUInt(1) != 0;
    HasInPoint = in->ReadUInt(1) != 0;
    if (HasInPoint) InPoint = in->ReadU32();
    if (HasOutPoint) OutPoint = in->ReadU32();
    if (HasLoops) LoopCount = in->ReadU16();
    if (HasEnvelope) {
        int nPoints = in->ReadU8();
        Envelopes.resize(nPoints);
        for (int i = 0; i < nPoints; i++) {
            Envelopes[i].Mark44 = in->ReadU32();
            Envelopes[i].Level0 = in->ReadU16();
            Envelopes[i].Level1 = in->ReadU16();
        }
    } else {
        Envelopes.resize(0);
    }

    in->LogParse("  HasEnvelope = %d\n", HasEnvelope);
    in->LogParse("  HasLoops = %d\n", HasLoops);
    in->LogParse("  HasOutPoint = %d\n", HasOutPoint);
    in->LogParse("  HasInPoint = %d\n", HasInPoint);
    in->LogParse("  InPoint = %d\n", InPoint);
    in->LogParse("  OutPoint = %d\n", OutPoint);
    in->LogParse("  LoopCount = %d\n", LoopCount);
    in->LogParse("  envelope size = %d\n", Envelopes.size());
}

void GFxButtonCharacterDef::Read(GFxLoadProcess *p, GFxTagType tagType) {
    if (tagType == GFxTag_ButtonCharacter) {
        // The old button tag: the records ..
        for (;;) {
            GFxButtonRecord r;
            if (!r.Read(p, tagType)) break;

            // The records are sorted by layer
            UInt i;
            for (i = 0; i < ButtonRecords.size(); i++) {
                if (ButtonRecords[i].ButtonLayer > r.ButtonLayer) break;
            }
            ButtonRecords.insert(i, r);
        }

        // .. and the actions
        ButtonActions.resize(ButtonActions.size() + 1);
        ButtonActions.back().Read(p->GetStream(), tagType);
    } else if (tagType == GFxTag_ButtonSound) {
        GASSERT(Sound == 0);
        Sound = new GFxButtonSoundDef();
        p->LogParse("button sound options:\n");
        for (int i = 0; i < 4; i++) {
            GFxButtonSoundInfo &bs = Sound->ButtonSounds[i];
            bs.SoundId = p->ReadU16();
            if (bs.SoundId > 0) {
                p->LogParse("\n    SoundId = %d\n", bs.SoundId);
                bs.SoundStyle.Read(p->GetStream());
            }
        }
    } else if (tagType == GFxTag_ButtonCharacter2) {
        Menu = p->ReadU8() != 0;

        int Button2_actionOffset = p->ReadU16();
        int NextActionPos = p->Tell() + Button2_actionOffset - 2;

        for (;;) {
            GFxButtonRecord r;
            if (!r.Read(p, tagType)) break;

            UInt i;
            for (i = 0; i < ButtonRecords.size(); i++) {
                if (ButtonRecords[i].ButtonLayer > r.ButtonLayer) break;
            }
            ButtonRecords.insert(i, r);
        }

        if (Button2_actionOffset > 0) {
            p->SetPosition(NextActionPos);

            for (;;) {
                int NextActionOffset = p->ReadU16();
                NextActionPos = p->Tell() + NextActionOffset - 2;

                ButtonActions.resize(ButtonActions.size() + 1);
                ButtonActions.back().Read(p->GetStream(), tagType);

                if (NextActionOffset == 0 || p->Tell() >= p->GetTagEndPosition()) break;
                p->SetPosition(NextActionPos);
            }
        }
    }
}

GFxCharacter *GFxButtonCharacterDef::CreateCharacterInstance(GFxASCharacter *parent, GFxResourceId id, GFxMovieDefImpl *pbindingImpl) {
    GFxCharacter *ch = new GFxButtonCharacter(this, pbindingImpl, parent, id);
    return ch;
}

// ***** The ActionScript class

void GASButtonObject::commonInit() {}

static const GASNameFunction GAS_ButtonFunctionTable[] = {{"getDepth", &GFxASCharacter::CharacterGetDepth}, {0, 0}};

GASButtonProto::GASButtonProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor)
    : GASPrototype<GASButtonObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_ButtonFunctionTable, prototype);
    SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_useHandCursor), GASValue(true), GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete);
}

void GASButtonProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASObject> pobj = *new GASButtonObject((GASStringContext *)0);
    fn.Result->SetAsObject(pobj);
}
