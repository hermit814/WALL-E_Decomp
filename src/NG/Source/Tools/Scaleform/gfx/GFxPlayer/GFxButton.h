#ifndef INC_GFXBUTTON_H
#define INC_GFXBUTTON_H

#include "GFxCharacter.h"
#include "GFxCharacterDef.h"
#include "GFxMovieDef.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

struct GFxSoundSampleImpl;

enum GFxMouseState { Event_MouseUp = 0, Event_MouseDown = 1, MOUSE_OVER = 2 };

struct GFxButtonRecord {
    bool HitTest;
    bool Down;
    bool Over;
    bool Up;
    GFxResourceId CharacterId;
    int ButtonLayer;
    GRenderer::BlendType BlendMode;
    GMatrix2D ButtonMatrix;
    GRenderer::Cxform ButtonCxform;
    bool Read(GFxLoadProcess *, GFxTagType);
    bool MatchMouseState(GFxMouseState mouseState) const {
        if ((mouseState == Event_MouseUp && Up) || (mouseState == Event_MouseDown && Down) || (mouseState == MOUSE_OVER && Over)) return true;
        return false;
    }
};
//? GFxButtonRecord::GFxButtonRecord()  debug 0x44  debug GFxButton
//? GFxButtonRecord::GFxButtonRecord(const GFxButtonRecord &)  debug 0x8c  debug GFxButton

struct GFxButtonAction {
    enum ConditionType {
        IDLE_TO_OVER_UP = 1 << 0,
        OVER_UP_TO_IDLE = 1 << 1,
        OVER_UP_TO_OVER_DOWN = 1 << 2,
        OVER_DOWN_TO_OVER_UP = 1 << 3,
        OVER_DOWN_TO_OUT_DOWN = 1 << 4,
        OUT_DOWN_TO_OVER_DOWN = 1 << 5,
        OUT_DOWN_TO_IDLE = 1 << 6,
        IDLE_TO_OVER_DOWN = 1 << 7,
        OVER_DOWN_TO_IDLE = 1 << 8
    };
    int Conditions;
    std::garray<GASActionBufferData *> Actions;
    ~GFxButtonAction();
    GFxButtonAction() {}
    void Read(GFxStream *pin, GFxTagType tagType);
};
//? GFxButtonAction::Read(GFxStream *, GFxTagType)  debug 0xa8  debug GFxButton

struct GFxButtonCharacterDef : public GFxCharacterDef {
    struct GFxButtonSoundDef;
    struct GFxButtonSoundInfo;
    struct GFxSoundEnvelope;
    struct GFxSoundInfo;
    struct GFxSoundEnvelope {
        UPInt Mark44;
        UInt16 Level0;
        UInt16 Level1;
    };
    struct GFxSoundInfo {
        bool NoMultiple;
        bool StopPlayback;
        bool HasEnvelope;
        bool HasLoops;
        bool HasOutPoint;
        bool HasInPoint;
        UPInt InPoint;
        UPInt OutPoint;
        UInt16 LoopCount;
        std::garray<GFxButtonCharacterDef::GFxSoundEnvelope> Envelopes;
        void Read(GFxStream *);
    };
    struct GFxButtonSoundInfo {
        UInt16 SoundId;
        GFxSoundSampleImpl *Sam;
        GFxButtonCharacterDef::GFxSoundInfo SoundStyle;
    };
    struct GFxButtonSoundDef : public GNewOverrideBase {
        GFxButtonCharacterDef::GFxButtonSoundInfo ButtonSounds[4];
    };
    bool Menu;
    std::garray<GFxButtonRecord> ButtonRecords;
    std::garray<GFxButtonAction> ButtonActions;
    GFxButtonCharacterDef::GFxButtonSoundDef *Sound;
    virtual ~GFxButtonCharacterDef();
    virtual GRect<Float> GetBoundsLocal() const {
        GASSERT(0);
        return GRect<Float>(0);
    }
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_ButtonDef); }
    virtual GFxCharacter *CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *);
    GFxButtonCharacterDef();
    void Read(GFxLoadProcess *, GFxTagType);
};
//? GFxButtonCharacterDef::GFxButtonSoundDef::GFxButtonSoundDef()  debug 0x48  debug GFxButton
//? GFxButtonCharacterDef::GFxButtonSoundDef::~GFxButtonSoundDef()  debug 0x64  debug GFxButton
//? GFxButtonCharacterDef::GFxButtonSoundInfo::GFxButtonSoundInfo()  debug 0x34  GFxButton
//? GFxButtonCharacterDef::GFxButtonSoundInfo::~GFxButtonSoundInfo()  debug 0x5c  GFxButton
//? GFxButtonCharacterDef::GFxSoundInfo::GFxSoundInfo()  debug 0x34  debug GFxButton
//? GFxButtonCharacterDef::GFxSoundInfo::~GFxSoundInfo()  debug 0x5c  debug GFxButton

struct GASButtonObject : public GASObject {
    GWeakPtr<GFxASCharacter> pButton;
    virtual ObjectType GetObjectType() const { return Object_ButtonASObject; }
    virtual GFxASCharacter *GetASCharacter() { return GPtr<GFxASCharacter>(pButton).GetPtr(); }
    GASButtonObject(GASGlobalContext *gCtxt, GFxASCharacter *pbutton) : pButton(pbutton) {
        commonInit();
        GASStringContext *psc = pbutton->GetASEnvironment()->GetSC();
        Set__proto__(psc, gCtxt->GetPrototype(GASBuiltin_Button));
    }
    void commonInit();
    GASButtonObject(GASStringContext *psc) { commonInit(); }
};
//? GASButtonObject::~GASButtonObject()  debug 0x68  GFxButton

struct GASButtonProto : public GASPrototype<GASButtonObject, GASEnvironment> {
    GASButtonProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASButtonProto::~GASButtonProto()  debug 0x58  GFxButton

#endif
