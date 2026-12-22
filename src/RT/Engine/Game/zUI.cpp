// 0x801C7FC0, size 0x1C, line 59
// TODO: void @unnamed@WAD03_cpp@::UIEventHandler(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801C7FE0, size 0x70, line 132
void zUI_Init(zUI *text, Sext::zUI *asset) {
    xBaseInit(text, asset);
    text->asset = asset;
    text->eventFunc = UIEventHandler;
    text->DoInit();
    text->DoReset();
}

// 0x801C8050, size 0x8, line 144
bool zUI::Blends() const {
    return true;
}

// 0x801C8060, size 0x2E8, line 149
// TODO: void zUI::GetTransform(Math::Matrix43 &) const
//   locals: Math::Matrix43 parentTransform

// 0x801C83B0, size 0x154, line 172
// TODO: void zUI::GetNoScaleTransform(Math::Matrix43 &) const
//   locals: Math::Matrix43 parentTransform

// 0x801C8510, size 0x1A8, line 185
// TODO: void zUI::Signal(xBase *, unsigned int)
//   locals: unsigned int i

// 0x801C86C0, size 0x9C, line 229
// TODO: void zUI::DoInit()

// 0x801C8760, size 0x4, line 246
void zUI::DoSetup() {
}

// 0x801C8770, size 0x6C, line 251
void zUI::DoReset() {
    this->DoResetMotion();
    Sext::zUI *t1 = this->asset;
    this->visible = t1->flags & 1;
    this->focus = (t1->flags >> 1) & 1;
    this->selected = (t1->flags >> 2) & 1;
    this->brighten = (t1->flags >> 9) & 1;
}

// 0x801C87E0, size 0x4C4, line 261
// TODO: void zUI::DoResetMotion()
//   locals: Math::Matrix43 transform; Math::Matrix43 anchorTransform; Sext::zUI *anchorWidget; Sext::uid parentID; Graphic
//           s::View *view

// 0x801C8CB0, size 0x610, line 370
// TODO: void zUI::DoHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: Sext::UI_Motion *toParamWidgetPtr; EventActionLegacy *params

// 0x801C92C0, size 0x10, line 500
// TODO: void zUI::SetAllowPadActivationThisFrame(int, bool)

// 0x801C92D0, size 0xD9C, line 510
// TODO: void zUI::DoUpdate(float)
//   locals: Sext::ePauseType pausetype; _tagTRCState state; int startidx; bool releasedDirection; bool pressedDirection; i
//           nt player

// 0x801CA070, size 0x4, line 969
void zUI::DoExit() {
}

// 0x801CA080, size 0x105C, line 1106
// TODO: void zUI::ApplyMotion()
//   locals: zUIMotionFrame frame; float timeCompensation; bool fireEndEvent; UIMotionCommandAsset *motionCmd; int i; UIMot
//           ionCommandMove *cmd; UIMotionCommandScale *cmd; float scaleY; float scaleX; UIMotionCommandRotate *cmd; float 
//           cosA; float sinA; float rotation; UIMotionCommandOpacity *cmd; float opacityChange; UIMotionCommandAbsoluteSca
//           le *cmd; float percent; float timeLength; float timePassed; UIMotionCommandBrightness *cmd; float brightnessCh
//           ange; UIMotionCommandColor *cmd; float blueChange; float greenChange; float redChange; UIMotionCommandUVScroll
//            *cmd; UIMotionCommandVisibility *cmd; xBase uiMotionBase; bool in; Sext::UI_Motion *oldMotion

// 0x801CB0E0, size 0x410, line 1458
// TODO: float zUI::GetParameterizedMotionTime(float, unsigned short, Sext::uid)
//   locals: xTimer *timer; float totalTime; zPlayer *player; xCounter *counter

#ifdef NON_MATCHING
// 0x801CB4F0, size 0x9C, line 1594. Compiles, but does not match the original code.
void zUI::DoInitMotion() {
    this->startMovement.position = this->current.position;
    this->startMovement.scale = this->current.scale;
    this->startMovement.rotation = this->current.rotation;
    this->startMovement.color.rgbaU32 = this->current.color.rgbaU32;
    this->startMovement.brightness = this->current.brightness;
    this->startMovement.pad[0] = this->current.pad[0];
    this->startMovement.pad[1] = this->current.pad[1];
    this->startMovement.pad[2] = this->current.pad[2];
}
#endif

// 0x801CB590, size 0x94, line 1599
void zUI::DoApplyMotionFrame(const zUIMotionFrame *a0) {
    this->current.position.data.x = a0->offsetX + this->startMovement.position.data.x;
    this->current.position.data.y = a0->offsetY + this->startMovement.position.data.y;
    this->current.scale.data.x = a0->scaleX * this->startMovement.scale.data.x;
    this->current.scale.data.y = a0->scaleY * this->startMovement.scale.data.y;
    this->current.rotation.data.z = 0.017453292f * a0->rotation + this->startMovement.rotation.data.z;
    this->current.color.rgbaU32 = a0->color.rgbaU32;
    this->current.brightness = a0->brightness;
    if (a0->visible) {
        this->Visible();
        return;
    } else {
        this->Invisible();
        return;
    }
}

// 0x801CB630, size 0x230, line 1789
// TODO: void zUI::AutoMenu(Sext::uid Sext::zUI::*, unsigned int)
//   locals: zUI *ui; unsigned long long id; unsigned int autoMenuLimit

// 0x801CB860, size 0x64, line 1852
void zUI::FocusOn() {
    this->focus = true;
    if (this->asset->flags & 256) {
        this->Visible();
        this->Signal(this, 0x27858ba2);
    }
}

// 0x801CB8D0, size 0x64, line 1862
void zUI::FocusOff() {
    this->focus = false;
    if (this->asset->flags & 256) {
        this->Invisible();
        this->Signal(this, 0xae72e9e5);
    }
}

// 0x801CB940, size 0x28, line 1872
void zUI::Visible() {
    uiAnyActive = true;
    this->visible = true;
    if (!(this->asset->flags & 8)) {
        return;
    }
    this->focus = true;
}

// 0x801CB970, size 0x20, line 1880
void zUI::Invisible() {
    this->visible = false;
    if (!(this->asset->flags & 16)) {
        return;
    }
    this->focus = false;
}

#ifdef NON_MATCHING
// 0x801CB990, size 0x10C, line 1887. Compiles, but does not match the original code.
void zUI::Select() {
    this->selected = true;
    unsigned int t1 = this->asset->flags;
    if (t1 & 64) {
        Sext::UI_Motion *t2 = this->selectedMotion;
        if (t2) {
            int t3 = (t1 >> 13) & 1;
            if (t1 & 2048) {
                this->DoResetMotion();
            } else {
                Sext::UI_Motion *t4 = this->motion;
                if (t4) {
                    this->motionLoop = false;
                    this->motionTime = t4->totalTime;
                    this->ApplyMotion();
                }
            }
            this->DoInitMotion();
            this->motionTime = 0.0f;
            this->motion = t2;
            this->motionFiredEvent = false;
            this->motionLoop = t3;
            this->ApplyMotion();
        }
    } else {
        if (t1 & 128) {
            if (this->motion) {
                this->motionTime = this->motion->totalTime;
                this->ApplyMotion();
            }
            this->motionTime = 0.0f;
            this->motion = 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801CBAA0, size 0x108, line 1898. Compiles, but does not match the original code.
void zUI::Unselect() {
    this->selected = false;
    unsigned int t1 = this->asset->flags;
    if (t1 & 128) {
        Sext::UI_Motion *t2 = this->unselectedMotion;
        if (t2) {
            int t3 = (t1 >> 14) & 1;
            if (t1 & 4096) {
                this->DoResetMotion();
            } else {
                Sext::UI_Motion *t4 = this->motion;
                if (t4) {
                    this->motionLoop = false;
                    this->motionTime = t4->totalTime;
                    this->ApplyMotion();
                }
            }
            this->DoInitMotion();
            this->motionTime = 0.0f;
            this->motion = t2;
            this->motionFiredEvent = false;
            this->motionLoop = t3;
            this->ApplyMotion();
        }
    } else {
        if (t1 & 64) {
            if (this->motion) {
                this->motionTime = this->motion->totalTime;
                this->ApplyMotion();
            }
            this->motionTime = 0.0f;
            this->motion = 0;
        }
    }
}
#endif

// 0x801CBBB0, size 0x14, line 1920
void zUISetCustomSignalHandler(void (*a0)(zUI *, unsigned long long, unsigned int, Sext::EventAny *, void *), void *a1) {
    signalHandler = a0;
    signalUser = a1;
}

// 0x801CBBD0, size 0xC, line 1927
Sext::ePauseType zUIGetPauseType() {
    return pause_type;
}

// 0x801CBBE0, size 0xC, line 1932
void zUISetPauseType(Sext::ePauseType a0) {
    pause_type = a0;
}
