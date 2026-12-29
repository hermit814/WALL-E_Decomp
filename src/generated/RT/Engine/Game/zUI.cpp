// 0x801C7FC0, size 0x1C, line 59
namespace {
void UIEventHandler(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_23_7B53 *)a1)->f23(a0);
}
}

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

#ifdef NON_MATCHING
// 0x801C8060, size 0x2E8, line 149. Compiles, but does not match the original code.
void zUI::GetTransform(Math::Matrix43 &transform) const {
    float t1 = Math::vec4OneX.data.y * this->current.scale.data.x;
    float t2 = Math::vec4OneX.data.z * this->current.scale.data.x;
    float t3 = Math::vec4OneX.data.w * this->current.scale.data.x;
    *(float *)&transform = Math::vec4OneX.data.x * this->current.scale.data.x;
    *(float *)((char *)&transform + 0x4) = t1;
    *(float *)((char *)&transform + 0x8) = t2;
    *(float *)((char *)&transform + 0xc) = t3;
    float t4 = Math::vec4OneY.data.y * this->current.scale.data.y;
    float t5 = Math::vec4OneY.data.z * this->current.scale.data.y;
    float t6 = Math::vec4OneY.data.w * this->current.scale.data.y;
    *(float *)((char *)&transform + 0x10) = Math::vec4OneY.data.x * this->current.scale.data.y;
    *(float *)((char *)&transform + 0x14) = t4;
    *(float *)((char *)&transform + 0x18) = t5;
    *(float *)((char *)&transform + 0x1c) = t6;
    float t7 = Math::vec4OneZ.data.y * this->current.scale.data.z;
    float t8 = Math::vec4OneZ.data.z * this->current.scale.data.z;
    float t9 = Math::vec4OneZ.data.w * this->current.scale.data.z;
    *(float *)((char *)&transform + 0x20) = Math::vec4OneZ.data.x * this->current.scale.data.z;
    *(float *)((char *)&transform + 0x24) = t7;
    *(float *)((char *)&transform + 0x28) = t8;
    *(float *)((char *)&transform + 0x2c) = t9;
    Math::Matrix33 tmp5;
    tmp5.MakeEulerInternal(this->current.rotation.data.x, this->current.rotation.data.y, this->current.rotation.data.z);
    tmp5.v[0].data.w = Math::vec4Zero.data.x;
    tmp5.v[1].data.w = Math::vec4Zero.data.y;
    tmp5.v[2].data.w = Math::vec4Zero.data.z;
    PSMTXConcat(&tmp5, &transform, &transform);
    zUI *t10 = this->parent;
    transform.v[0].data.w = this->current.position.data.x;
    transform.v[1].data.w = this->current.position.data.y;
    transform.v[2].data.w = this->current.position.data.z;
    if (t10) {
        Math::Matrix43 parentTransform;
        parentTransform.MakeEulerInternal(t10->current.rotation.data.x, t10->current.rotation.data.y, t10->current.rotation.data.z);
        parentTransform.v[0].data.w = Math::vec4Zero.data.x;
        parentTransform.v[1].data.w = Math::vec4Zero.data.y;
        parentTransform.v[2].data.w = Math::vec4Zero.data.z;
        parentTransform.v[0].data.w = t10->current.position.data.x;
        parentTransform.v[1].data.w = t10->current.position.data.y;
        parentTransform.v[2].data.w = t10->current.position.data.z;
        zUI *t11 = t10->parent;
        if (t11) {
            Math::Matrix43 tmp1;
            MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp1, &t11->current.rotation);
            tmp1.v[0].data.w = t11->current.position.data.x;
            tmp1.v[1].data.w = t11->current.position.data.y;
            tmp1.v[2].data.w = t11->current.position.data.z;
            zUI *t12 = t11->parent;
            if (t12) {
                Math::Matrix43 tmp2;
                MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp2, &t12->current.rotation);
                tmp2.v[0].data.w = t12->current.position.data.x;
                tmp2.v[1].data.w = t12->current.position.data.y;
                tmp2.v[2].data.w = t12->current.position.data.z;
                zUI *t13 = t12->parent;
                if (t13) {
                    Math::Matrix43 tmp3;
                    MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp3, &t13->current.rotation);
                    tmp3.v[0].data.w = t13->current.position.data.x;
                    tmp3.v[1].data.w = t13->current.position.data.y;
                    tmp3.v[2].data.w = t13->current.position.data.z;
                    if (t13->parent) {
                        Math::Matrix43 tmp4;
                        t13->parent->GetNoScaleTransform(tmp4);
                        PSMTXConcat(&tmp4, &tmp3, &tmp3);
                    }
                    PSMTXConcat(&tmp3, &tmp2, &tmp2);
                }
                PSMTXConcat(&tmp2, &tmp1, &tmp1);
            }
            PSMTXConcat(&tmp1, &parentTransform, &parentTransform);
        }
        PSMTXConcat(&parentTransform, &transform, &transform);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C83B0, size 0x154, line 172. Compiles, but does not match the original code.
void zUI::GetNoScaleTransform(Math::Matrix43 &transform) const {
    transform.MakeEuler(this->current.rotation);
    zUI *t1 = this->parent;
    transform.SetPos(this->current.position);
    if (t1) {
        Math::Matrix43 parentTransform;
        MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&parentTransform, &t1->current.rotation);
        parentTransform.SetPos(t1->current.position);
        zUI *t2 = t1->parent;
        if (t2) {
            Math::Matrix43 tmp3;
            MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp3, &t2->current.rotation);
            SetPos__Q24Math8Matrix43FRCQ24Math6Vector(&tmp3, &t2->current);
            zUI *t3 = t2->parent;
            if (t3) {
                Math::Matrix43 tmp2;
                MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(&tmp2, &t3->current.rotation);
                SetPos__Q24Math8Matrix43FRCQ24Math6Vector(&tmp2, &t3->current);
                if (t3->parent) {
                    Math::Matrix43 tmp1;
                    t3->parent->GetNoScaleTransform(tmp1);
                    PSMTXConcat(&tmp1, &tmp2, &tmp2);
                }
                PSMTXConcat(&tmp2, &tmp3, &tmp3);
            }
            PSMTXConcat(&tmp3, &parentTransform, &parentTransform);
        }
        PSMTXConcat(&parentTransform, &transform, &transform);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C8510, size 0x1A8, line 185. Compiles, but does not match the original code.
void zUI::Signal(xBase *from, unsigned int event) {
    unsigned int i_2;
    unsigned int i;
    int v1;
    int i1;
    xBase *v2;
    int v3;
    unsigned int t1;
    ((VObj_1C_23_005A *)this)->f23();
    if (!signalHandler) {
        i = 0;
        for (; i < this->linkArray->EventLinksArray.count; i++) {
            t1 = this->linkArray->EventLinksArray.data._p + i * 40;
            if (!*(unsigned char *)((char *)t1 + 0x21) && (unsigned int)*(int *)t1 == event) {
                v1 = *(int *)((char *)t1 + 0x14) & (scobj_size - 1);
                for (i1 = 0; i1 < scobj_size; i1++) {
                    if (!scobj_idbps[v1].base) {
                        v2 = 0;
                        goto lab13_2;
                    }
                    if (!(scobj_idbps[v1].base->id != *(unsigned long long *)((char *)t1 + 0x10))) {
                        v2 = scobj_idbps[v1].base;
                        goto lab13_2;
                    }
                    v3 = 0;
                    if (v1 + 1 != scobj_size) {
                        v3 = v1 + 1;
                    }
                    v1 = v3;
                }
                v2 = 0;
                lab13_2:;
                if (v2) {
                    zEntEvent(from, 0, v2, *(int *)((char *)t1 + 0x8), (Sext::EventAny *)*(int *)((char *)t1 + 0xc), (ForceEvent)1);
                }
            }
        }
        return;
    }
    i_2 = 0;
    for (; i_2 < this->linkArray->EventLinksArray.count; i_2++) {
        if (!*(unsigned char *)((char *)(this->linkArray->EventLinksArray.data._p + i_2 * 40) + 0x21) && (unsigned int)*(int *)(this->linkArray->EventLinksArray.data._p + i_2 * 40) == event) {
            signalHandler((zUI *)from, *(unsigned long long *)((char *)(this->linkArray->EventLinksArray.data._p + i_2 * 40) + 0x10), *(int *)((char *)(this->linkArray->EventLinksArray.data._p + i_2 * 40) + 0x8), (Sext::EventAny *)*(int *)((char *)(this->linkArray->EventLinksArray.data._p + i_2 * 40) + 0xc), signalUser);
        }
    }
}
#endif

// 0x801C86C0, size 0x9C, line 229
void zUI::DoInit() {
    unsigned long long t1 = this->asset->selectedMotion.internalUid;
    void *v1;
    if (!(t1 != 0)) {
        v1 = 0;
    } else {
        void *t2 = xSTFindAsset(t1, 0);
        v1 = t2;
    }
    this->selectedMotion = (Sext::UI_Motion *)v1;
    unsigned long long t3 = this->asset->unselectedMotion.internalUid;
    void *v2;
    if (!(t3 != 0)) {
        v2 = 0;
    } else {
        void *t4 = xSTFindAsset(t3, 0);
        v2 = t4;
    }
    this->unselectedMotion = (Sext::UI_Motion *)v2;
    this->hdrPass = false;
    this->locked = false;
    this->port = -1;
    this->restoreFocus = true;
    this->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
}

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

#ifdef NON_MATCHING
// 0x801C8CB0, size 0x610, line 370. Compiles, but does not match the original code.
void zUI::DoHandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *genericParams) {
    Sext::UI_Motion *toParamWidgetPtr;
    int v1;
    int i;
    int v2;
    switch ((int)a1) {
    case 748488323:
        this->baseFlags |= 1;
        break;
    case 1910778248:
        this->baseFlags &= 65534;
        break;
    case 150611899:
        this->FocusOn();
        break;
    case -101539140:
        this->FocusOn();
        this->Select();
        this->Signal(this, 0x8fa27bb);
        this->Signal(this, 0x7d0f0cb4);
        break;
    case -1744678689:
        this->FocusOff();
        break;
    case -148868115:
        this->FocusOff();
        this->Unselect();
        this->Signal(this, 0x980250df);
        this->Signal(this, 0x80bc88b9);
        break;
    case -1099385767:
        this->Visible();
        this->FocusOn();
        this->Select();
        this->Signal(this, 0x27858ba2);
        this->Signal(this, 0x8fa27bb);
        this->Signal(this, 0x7d0f0cb4);
        break;
    case -1052621289:
        this->FocusOff();
        this->Unselect();
        this->Invisible();
        this->Signal(this, 0x980250df);
        this->Signal(this, 0x80bc88b9);
        this->Signal(this, 0xae72e9e5);
        break;
    case 663063458:
        this->Visible();
        break;
    case -1368200731:
        this->Invisible();
        break;
    case 868239087:
        if (this->visible) {
            this->Invisible();
            this->Signal(this, 0xae72e9e5);
        } else {
            this->Visible();
            this->Signal(this, 0x27858ba2);
        }
        break;
    case -1464258489:
    case 949879232:
    case 1623225119:
        this->DoReset();
        break;
    case 2101218309:
        this->DoResetMotion();
        break;
    case 2098138292:
        this->Select();
        break;
    case -2135127879:
        this->Unselect();
        break;
    case 1128653172: {
        toParamWidgetPtr = 0;
        if (genericParams) {
            if (genericParams && ((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid != 0) {
                v1 = (unsigned int)((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid & (scobj_size - 1);
                for (i = 0; i < scobj_size; i++) {
                    toParamWidgetPtr = (Sext::UI_Motion *)scobj_idbps[v1].base;
                    if (!toParamWidgetPtr) {
                        toParamWidgetPtr = 0;
                        goto lab69_1;
                    }
                    if (!(toParamWidgetPtr->id != ((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid)) {
                        goto lab69_1;
                    }
                    v2 = 0;
                    if (v1 + 1 != scobj_size) {
                        v2 = v1 + 1;
                    }
                    v1 = v2;
                }
                toParamWidgetPtr = 0;
                lab69_1:;
                if (!toParamWidgetPtr) {
                    toParamWidgetPtr = (Sext::UI_Motion *)xSTFindAsset(((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid, 0);
                }
            }
            genericParams = (Sext::EventAny *)((0.0f == *(float *)genericParams) ^ 1);
            if ((0.0f == ((EventActionLegacy *)genericParams)->param1) ^ 1) {
                this->DoResetMotion();
            } else if (this->motion) {
                this->motionLoop = false;
                this->motionTime = this->motion->totalTime;
                this->ApplyMotion();
            }
            this->DoInitMotion();
            this->motionTime = 0.0f;
            this->motion = toParamWidgetPtr;
            this->motionFiredEvent = false;
            this->motionLoop = (bool)genericParams;
            this->ApplyMotion();
        } else {
            if (this->motion) {
                this->motionTime = this->motion->totalTime;
                this->ApplyMotion();
            }
            this->motionTime = 0.0f;
            this->motion = 0;
        }
        break;
    }
    case -966465141:
        this->brighten = true;
        break;
    case 1324586168:
        this->brighten = false;
        break;
    }
}
#endif

// 0x801C92C0, size 0x10, line 500
void zUI::SetAllowPadActivationThisFrame(int a0, bool a1) {
    gAllowPortActivationThisFrame[a0] = a1;
}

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

#ifdef NON_MATCHING
// 0x801CB0E0, size 0x410, line 1458. Compiles, but does not match the original code.
float zUI::GetParameterizedMotionTime(float a0, unsigned short a1, Sext::uid a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (a1 <= 10) {
        return ((float (*)())*(int *)((char *)"" + a1 * 4))();
    } else {
        return 0.0f;
    }
}
#endif

// 0x801CB4F0, size 0x9C, line 1594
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

// 0x801CB990, size 0x10C, line 1887
void zUI::Select() {
    int t3;
    int t2;
    int t1;
    int t4;
    *(unsigned char *)((char *)this + 0xc3) = 1;
    t1 = *(int *)((char *)*(int *)((char *)this + 0x24) + 0x60);
    if (t1 & 64) {
        t2 = *(int *)((char *)this + 0xb0);
        if (t2) {
            t3 = (t1 >> 13) & 1;
            if (t1 & 2048) {
                ((VObj_1C_22_005A *)this)->f22();
            } else {
                t4 = *(int *)((char *)this + 0xcc);
                if (t4) {
                    *(unsigned char *)((char *)this + 0xd5) = 0;
                    *(float *)((char *)this + 0xd0) = *(float *)((char *)t4 + 0x3c);
                    this->ApplyMotion();
                }
            }
            ((VObj_1C_27_663C *)this)->f27();
            *(float *)((char *)this + 0xd0) = 0.0f;
            *(int *)((char *)this + 0xcc) = t2;
            *(unsigned char *)((char *)this + 0xd4) = 0;
            *(unsigned char *)((char *)this + 0xd5) = t3;
            this->ApplyMotion();
        }
    } else {
        if (t1 & 128) {
            if (*(int *)((char *)this + 0xcc)) {
                *(float *)((char *)this + 0xd0) = *(float *)((char *)*(int *)((char *)this + 0xcc) + 0x3c);
                this->ApplyMotion();
            }
            *(float *)((char *)this + 0xd0) = 0.0f;
            *(int *)((char *)this + 0xcc) = 0;
        }
    }
}

// 0x801CBAA0, size 0x108, line 1898
void zUI::Unselect() {
    int t3;
    int t2;
    int t1;
    int t4;
    *(unsigned char *)((char *)this + 0xc3) = 0;
    t1 = *(int *)((char *)*(int *)((char *)this + 0x24) + 0x60);
    if (t1 & 128) {
        t2 = *(int *)((char *)this + 0xb4);
        if (t2) {
            t3 = (t1 >> 14) & 1;
            if (t1 & 4096) {
                ((VObj_1C_22_005A *)this)->f22();
            } else {
                t4 = *(int *)((char *)this + 0xcc);
                if (t4) {
                    *(unsigned char *)((char *)this + 0xd5) = 0;
                    *(float *)((char *)this + 0xd0) = *(float *)((char *)t4 + 0x3c);
                    this->ApplyMotion();
                }
            }
            ((VObj_1C_27_663C *)this)->f27();
            *(float *)((char *)this + 0xd0) = 0.0f;
            *(int *)((char *)this + 0xcc) = t2;
            *(unsigned char *)((char *)this + 0xd4) = 0;
            *(unsigned char *)((char *)this + 0xd5) = t3;
            this->ApplyMotion();
        }
    } else {
        if (t1 & 64) {
            if (*(int *)((char *)this + 0xcc)) {
                *(float *)((char *)this + 0xd0) = *(float *)((char *)*(int *)((char *)this + 0xcc) + 0x3c);
                this->ApplyMotion();
            }
            *(float *)((char *)this + 0xd0) = 0.0f;
            *(int *)((char *)this + 0xcc) = 0;
        }
    }
}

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
