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
void zUI::DoHandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    int v3;
    Sext::UI_Motion *toParamWidgetPtr;
    void *t6;
    void *v4;
    void *t9;
    int t7;
    int t10;
    int t12;
    int t1;
    IDBasePair *t2;
    int t3;
    int v1;
    int t5;
    int v2;
    int t8;
    int t11;
    int t13;
    if (a1 != 0x27858ba2) {
        if ((int)a1 < 0x27858ba2) {
            if (a1 != 0xc1424617) {
                if ((int)a1 < 0xc1424617) {
                    if (a1 != 0xa8b93047) {
                        if ((int)a1 < 0xa8b93047) {
                            if (a1 != 0x980250df) {
                                if ((int)a1 < 0x980250df) {
                                    if (a1 == 0x80bc88b9) {
                                        ((VObj_1C_32_663C *)this)->f32();
                                    }
                                }
                            } else {
                                ((VObj_1C_30_005A *)this)->f30();
                            }
                        } else {
                            if (a1 != 0xbe78b459) {
                                if ((int)a1 < 0xbe78b459) {
                                    if (a1 == 0xae72e9e5) {
                                        ((VObj_1C_34_005A *)this)->f34();
                                    }
                                }
                            } else {
                                ((VObj_1C_33_663C *)this)->f33();
                                ((VObj_1C_29_663C *)this)->f29();
                                ((VObj_1C_31_663C *)this)->f31();
                                this->Signal(this, 0x27858ba2);
                                this->Signal(this, 0x8fa27bb);
                                this->Signal(this, 0x7d0f0cb4);
                            }
                        }
                    } else {
                        ((VObj_1C_21_005A *)this)->f21();
                    }
                } else {
                    if (a1 != 0xf9f2a2bc) {
                        if ((int)a1 < 0xf9f2a2bc) {
                            if (a1 != 0xf72073ed) {
                                if ((int)a1 < 0xf72073ed) {
                                    if (a1 == 0xc664e98b) {
                                        *(unsigned char *)((char *)this + 0xc4) = 1;
                                    }
                                }
                            } else {
                                ((VObj_1C_30_663C *)this)->f30();
                                ((VObj_1C_32_663C *)this)->f32();
                                this->Signal(this, 0x980250df);
                                this->Signal(this, 0x80bc88b9);
                            }
                        } else {
                            if (a1 == 0x8fa27bb) {
                                ((VObj_1C_29_005A *)this)->f29();
                            }
                        }
                    } else {
                        ((VObj_1C_29_663C *)this)->f29();
                        ((VObj_1C_31_663C *)this)->f31();
                        this->Signal(this, 0x8fa27bb);
                        this->Signal(this, 0x7d0f0cb4);
                    }
                }
            } else {
                ((VObj_1C_30_663C *)this)->f30();
                ((VObj_1C_32_663C *)this)->f32();
                ((VObj_1C_34_663C *)this)->f34();
                this->Signal(this, 0x980250df);
                this->Signal(this, 0x80bc88b9);
                this->Signal(this, 0xae72e9e5);
            }
            return;
        } else {
            if (a1 != 0x4ef394b8) {
                if ((int)a1 < 0x4ef394b8) {
                    if (a1 != 0x389e01c0) {
                        if ((int)a1 < 0x389e01c0) {
                            if (a1 != 0x33c046ef) {
                                if ((int)a1 < 0x33c046ef) {
                                    if (a1 == 0x2c9d0683) {
                                        *(unsigned short *)((char *)this + 0xe) = *(unsigned short *)((char *)this + 0xe) | 1;
                                    }
                                }
                            } else {
                                if (*(unsigned char *)((char *)this + 0xc0)) {
                                    ((VObj_1C_34_663C *)this)->f34();
                                    this->Signal(this, 0xae72e9e5);
                                } else {
                                    ((VObj_1C_33_663C *)this)->f33();
                                    this->Signal(this, 0x27858ba2);
                                }
                            }
                            return;
                        } else {
                            if (a1 != 0x4345e174) {
                                return;
                            } else {
                                if (a2) {
                                    if (a2 && *(unsigned long long *)((char *)a2 + 0x10) != 0) {
                                        t1 = scobj_size;
                                        t2 = scobj_idbps;
                                        t3 = *(int *)((char *)a2 + 0x14) & (t1 - 1);
                                        if (t1 > 0) {
                                            v1 = t3;
                                            for (int i4 = 0; i4 < t1; i4++) {
                                                if (!*(int *)&t2[v1]) {
                                                    v3 = 0;
                                                    goto lab70_1;
                                                } else {
                                                    if (!(*(unsigned long long *)*(int *)&t2[v1] != *(unsigned long long *)((char *)a2 + 0x10))) {
                                                        v3 = *(int *)&t2[v1];
                                                        goto lab70_1;
                                                    } else {
                                                        t5 = v1 + 1;
                                                        if (t5 == t1) {
                                                            v2 = 0;
                                                        } else {
                                                            v2 = t5;
                                                        }
                                                    }
                                                }
                                                v1 = v2;
                                            }
                                            v3 = 0;
                                            lab70_1:;
                                            if (!v3) {
                                                t6 = xSTFindAsset(*(unsigned long long *)((char *)a2 + 0x10), 0);
                                                toParamWidgetPtr = (Sext::UI_Motion *)t6;
                                            } else {
                                                toParamWidgetPtr = (Sext::UI_Motion *)v3;
                                            }
                                            t7 = (0.0f == *(float *)a2) ^ 1;
                                            if ((0.0f == *(float *)((char *)a2 + 0x4)) ^ 1) {
                                                ((VObj_1C_22_663C *)this)->f22();
                                            } else {
                                                t8 = *(int *)((char *)this + 0xcc);
                                                if (t8) {
                                                    *(unsigned char *)((char *)this + 0xd5) = 0;
                                                    *(float *)((char *)this + 0xd0) = *(float *)((char *)t8 + 0x3c);
                                                    this->ApplyMotion();
                                                }
                                            }
                                            ((VObj_1C_27_663C *)this)->f27();
                                            *(float *)((char *)this + 0xd0) = 0.0f;
                                            *(Sext::UI_Motion **)((char *)this + 0xcc) = toParamWidgetPtr;
                                            *(unsigned char *)((char *)this + 0xd4) = 0;
                                            *(unsigned char *)((char *)this + 0xd5) = t7;
                                            this->ApplyMotion();
                                            return;
                                        } else {
                                            if (!0) {
                                                t9 = xSTFindAsset(*(unsigned long long *)((char *)a2 + 0x10), 0);
                                                v4 = t9;
                                            } else {
                                                v4 = 0;
                                            }
                                            t10 = (0.0f == *(float *)a2) ^ 1;
                                            if ((0.0f == *(float *)((char *)a2 + 0x4)) ^ 1) {
                                                ((VObj_1C_22_663C *)this)->f22();
                                            } else {
                                                t11 = *(int *)((char *)this + 0xcc);
                                                if (t11) {
                                                    *(unsigned char *)((char *)this + 0xd5) = 0;
                                                    *(float *)((char *)this + 0xd0) = *(float *)((char *)t11 + 0x3c);
                                                    this->ApplyMotion();
                                                }
                                            }
                                            ((VObj_1C_27_663C *)this)->f27();
                                            *(float *)((char *)this + 0xd0) = 0.0f;
                                            *(void **)((char *)this + 0xcc) = v4;
                                            *(unsigned char *)((char *)this + 0xd4) = 0;
                                            *(unsigned char *)((char *)this + 0xd5) = t10;
                                            this->ApplyMotion();
                                            return;
                                        }
                                    } else {
                                        t12 = (0.0f == *(float *)a2) ^ 1;
                                        if ((0.0f == *(float *)((char *)a2 + 0x4)) ^ 1) {
                                            ((VObj_1C_22_663C *)this)->f22();
                                        } else {
                                            t13 = *(int *)((char *)this + 0xcc);
                                            if (t13) {
                                                *(unsigned char *)((char *)this + 0xd5) = 0;
                                                *(float *)((char *)this + 0xd0) = *(float *)((char *)t13 + 0x3c);
                                                this->ApplyMotion();
                                            }
                                        }
                                        ((VObj_1C_27_663C *)this)->f27();
                                        *(float *)((char *)this + 0xd0) = 0.0f;
                                        *(int *)((char *)this + 0xcc) = 0;
                                        *(unsigned char *)((char *)this + 0xd4) = 0;
                                        *(unsigned char *)((char *)this + 0xd5) = t12;
                                        this->ApplyMotion();
                                        return;
                                    }
                                } else {
                                    if (*(int *)((char *)this + 0xcc)) {
                                        *(float *)((char *)this + 0xd0) = *(float *)((char *)*(int *)((char *)this + 0xcc) + 0x3c);
                                        this->ApplyMotion();
                                    }
                                    *(float *)((char *)this + 0xd0) = 0.0f;
                                    *(int *)((char *)this + 0xcc) = 0;
                                    return;
                                }
                            }
                        }
                    } else {
                        ((VObj_1C_21_005A *)this)->f21();
                        return;
                    }
                } else {
                    if (a1 != 0x7d0f0cb4) {
                        if ((int)a1 < 0x7d0f0cb4) {
                            if (a1 != 0x71e42988) {
                                if ((int)a1 < 0x71e42988) {
                                    if (a1 == 0x60c0731f) {
                                        ((VObj_1C_21_005A *)this)->f21();
                                    }
                                }
                            } else {
                                *(unsigned short *)((char *)this + 0xe) = *(unsigned short *)((char *)this + 0xe) & 65534;
                            }
                        } else {
                            if (a1 == 0x7d3e0c05) {
                                ((VObj_1C_22_005A *)this)->f22();
                            }
                        }
                    } else {
                        ((VObj_1C_31_005A *)this)->f31();
                    }
                    return;
                }
            } else {
                *(unsigned char *)((char *)this + 0xc4) = 0;
                return;
            }
        }
    } else {
        ((VObj_1C_33_005A *)this)->f33();
        return;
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

// 0x801CB0E0, size 0x410, line 1458
// TODO: float zUI::GetParameterizedMotionTime(float, unsigned short, Sext::uid)
//   locals: xTimer *timer; float totalTime; zPlayer *player; xCounter *counter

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
