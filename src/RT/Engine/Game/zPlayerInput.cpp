// 0x80176E70, size 0xC, line 43
zPlayerInputPadMgr *zPlayerInputNS::GetPadManager() {
    return &zPlayerInputNS::padManager;
}

// 0x80176E80, size 0x6C, line 44
// TODO: unsigned int zPlayerInputNS::GetGamePort(zPlayerInput *)

// 0x80176EF0, size 0x4C, line 48
zPlayerInput *zPlayerInputNS::GetPadAtGamePort(int a0) {
    unsigned int v1;
    int v2;
    zPlayerInputPadMgr *v3;
    v1 = a0;
    v3 = &zPlayerInputNS::padManager;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1 == v3->allPads[0].gamePort) {
            return (zPlayerInput *)((char *)&zPlayerInputNS::padManager + v2 * 64);
        }
        v3 = (zPlayerInputPadMgr *)&v3->allPads[1];
    }
    return 0;
}

// 0x80176F40, size 0x40, line 52
zPlayerInput *zPlayerInputNS::GetDebugPad() {
    if (zPlayerInputNS::padManager.curDebugPad[0]) {
        return zPlayerInputNS::padManager.curDebugPad[0];
    }
    if (zPlayerInputNS::padManager.curDebugPad[1]) {
        return zPlayerInputNS::padManager.curDebugPad[1];
    }
    if (zPlayerInputNS::padManager.curDebugPad[2]) {
        return zPlayerInputNS::padManager.curDebugPad[2];
    }
    if (zPlayerInputNS::padManager.curDebugPad[3]) {
        return zPlayerInputNS::padManager.curDebugPad[3];
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80176FB0, size 0xEC, line 384. Compiles, but does not match the original code.
void zPlayerInputPadMgr::zPlayerInputUpdate() {
    unsigned int i = 0;
    zPlayerInputPadMgr *v1 = this;
    do {
        ((zPlayerInput *)v1)->Update(i);
        unsigned int t1 = i + 1;
        zPlayerInputPadMgr::PadData *t2 = &v1->allPads[1];
        i = t1;
        v1 = (zPlayerInputPadMgr *)t2;
    } while (i < 4);
    int v2 = 0;
    if (!zPlayerInputNS::padManager.allPads[0].pad.curPadType) {
        zPlayerInputNS::padManager.curDebugPad[0] = (zPlayerInput *)&zPlayerInputNS::padManager;
        v2 = 1;
    }
    zPlayerInputPadMgr::PadData *t3 = &zPlayerInputNS::padManager.allPads[1];
    int v3;
    if (!v2 && !zPlayerInputNS::padManager.allPads[1].pad.curPadType) {
        zPlayerInputNS::padManager.curDebugPad[0] = (zPlayerInput *)t3;
        v3 = 1;
    } else {
        v3 = v2;
    }
    zPlayerInputPadMgr::PadData *t4 = &zPlayerInputNS::padManager.allPads[2];
    int v4;
    if (!v3 && !zPlayerInputNS::padManager.allPads[2].pad.curPadType) {
        zPlayerInputNS::padManager.curDebugPad[0] = (zPlayerInput *)t4;
        v4 = 1;
    } else {
        v4 = v3;
    }
    zPlayerInputPadMgr::PadData *t5 = &zPlayerInputNS::padManager.allPads[3];
    int v5;
    if (!v4 && !zPlayerInputNS::padManager.allPads[3].pad.curPadType) {
        zPlayerInputNS::padManager.curDebugPad[0] = (zPlayerInput *)t5;
        v5 = 1;
    } else {
        v5 = v4;
    }
    if (!v5) {
        zPlayerInputNS::padManager.curDebugPad[0] = 0;
    }
}
#endif

// 0x801770A0, size 0xAC, line 406
zPlayerInput *zPlayerInputPadMgr::SetNewPlayer(zPlayer *a0) {
    if (!a0) {
        return 0;
    } else {
        zPlayerInputPadMgr *v1 = this;
        bool *v2 = zScaleform::activePlayers;
        zPlayerInputPadMgr *v3 = this;
        for (int i = 0; i < 4; i++) {
            if (*v2 && !v3->allPads[0].owner) {
                v1->allPads[i].owner = a0;
                v1->allPads[i].gamePort = i;
                return (zPlayerInput *)((char *)v1 + i * 64);
            }
            v2++;
            v3 = (zPlayerInputPadMgr *)&v3->allPads[1];
        }
        zPlayerInputPadMgr *v4 = v1;
        zPlayerInputPadMgr *v5 = v1;
        for (int v6 = 0; v6 < 4; v6++) {
            if (!v5->allPads[0].owner) {
                v4->allPads[v6].owner = a0;
                v4->allPads[v6].gamePort = v6;
                return (zPlayerInput *)((char *)v4 + v6 * 64);
            }
            v5 = (zPlayerInputPadMgr *)&v5->allPads[1];
        }
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x80177150, size 0xDC, line 499. Compiles, but does not match the original code.
bool zPlayerInputPadMgr::AcquirePad(IO::Pad *a0) {
    if (a0 == 0) {
        return false;
    }
    if (this->acquiredPads[0] == a0) {
        return false;
    }
    int firstNull;
    if (-1 == -1 && this->acquiredPads[0] == 0) {
        firstNull = 0;
    } else {
        firstNull = -1;
    }
    if (this->acquiredPads[1] == a0) {
        return false;
    }
    int v1;
    if (firstNull == -1 && this->acquiredPads[1] == 0) {
        v1 = 1;
    } else {
        v1 = firstNull;
    }
    if (this->acquiredPads[2] == a0) {
        return false;
    }
    int v2;
    if (v1 == -1 && this->acquiredPads[2] == 0) {
        v2 = 2;
    } else {
        v2 = v1;
    }
    if (this->acquiredPads[3] == a0) {
        return false;
    }
    int v3;
    if (v2 == -1 && this->acquiredPads[3] == 0) {
        v3 = 3;
    } else {
        v3 = v2;
    }
    if (!a0->isActive) {
        a0->isActive = true;
    }
    this->acquiredPads[v3] = a0;
    return true;
}
#endif

// 0x80177230, size 0x3C, line 540
zPlayerInput *zPlayerInputPadMgr::GetPadAtGamePort(int a0) {
    zPlayerInputPadMgr *v1 = this;
    zPlayerInputPadMgr *v2 = this;
    for (int i = 0; i < 4; i++) {
        if ((unsigned int)a0 == v2->allPads[0].gamePort) {
            return (zPlayerInput *)((char *)v1 + i * 64);
        }
        v2 = (zPlayerInputPadMgr *)&v2->allPads[1];
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80177270, size 0x64, line 607. Compiles, but does not match the original code.
zPlayerInput::zPlayerInput() {
    this->tapHoldBaseTime.ticks = 0x0ULL;
    this->timerBadIR.ticks = 0x0ULL;
    this->curPort = 0x7fc00000;
    this->curPadType = (zPlayerInputNS::PadType)2;
    this->isDisabled = true;
    this->isStickDisabled = false;
    this->prevIR.y = 0.0f;
    this->prevIR.x = 0.0f;
    this->prevIntensity = 0.0f;
    this->tapHoldTimerStart = 0;
    this->disabledTypes[0] = false;
    this->disabledTypes[1] = false;
    this->disabledTypes[2] = false;
    this->disabledTypes[3] = false;
    this->wiiRemoteConnected = true;
    this->nunchukConnected = true;
}
#endif

// 0x801772E0, size 0x1C, line 651
void zPlayerInput::ClearPressed(zPlayerInputNS::PadButton a0) {
    if (!this->curPad) {
        return;
    }
    this->curPad->istate.changed = this->curPad->istate.changed & ~a0;
}

#ifdef NON_MATCHING
// 0x80177300, size 0x11C, line 662. Compiles, but does not match the original code.
int zPlayerInput::Pressed(zPlayerInputNS::Action a0, bool a1, bool a2) {
    int t3;
    int t5;
    int t2;
    int v3;
    int t4;
    int v4;
    int v1;
    int v2;
    IO::Pad *t1;
    if (!this->isDisabled) {
        if (a2) {
            t1 = this->curPad;
            if (t1->istate.padLayout == 4) {
                v1 = zPlayerInputNS::wiiButtonMap[a0].buttonCombo;
                v2 = zPlayerInputNS::wiiButtonMap[a0].buttonType;
            } else {
                v1 = zPlayerInputNS::defaultButtonMap[a0].buttonCombo;
                v2 = zPlayerInputNS::defaultButtonMap[a0].buttonType;
            }
            if (this->disabledTypes[v2]) {
                return 0;
            } else {
                if (this->curPadType == v2) {
                    t2 = t1->istate.flags & v1;
                    t3 = t2 & t1->istate.changed;
                    if (a1) {
                        return t3;
                    }
                    v3 = 0;
                    if (v1 == (t2 | t3) && t3) {
                        v3 = 1;
                    }
                    return v3;
                } else {
                    if (v2 == 3) {
                        t4 = t1->istate.flags & v1;
                        t5 = t4 & t1->istate.changed;
                        if (a1) {
                            return t5;
                        }
                        v4 = 0;
                        if (v1 == (t4 | t5) && t5) {
                            v4 = 1;
                        }
                        return v4;
                    } else {
                        return 0;
                    }
                }
            }
        } else {
            return (a0 & this->curPad->istate.changed) & this->curPad->istate.flags;
        }
    } else {
        return 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80177420, size 0x100, line 704. Compiles, but does not match the original code.
int zPlayerInput::On(zPlayerInputNS::Action a0, bool a1, bool a2) {
    int v1;
    int v2;
    IO::Pad *t1;
    if (!this->isDisabled) {
        if (a2) {
            t1 = this->curPad;
            if (t1->istate.padLayout == 4) {
                v1 = zPlayerInputNS::wiiButtonMap[a0].buttonCombo;
                v2 = zPlayerInputNS::wiiButtonMap[a0].buttonType;
            } else {
                v1 = zPlayerInputNS::defaultButtonMap[a0].buttonCombo;
                v2 = zPlayerInputNS::defaultButtonMap[a0].buttonType;
            }
            if (this->disabledTypes[v2]) {
                return 0;
            } else {
                if (this->curPadType == v2) {
                    if (a1) {
                        return t1->istate.flags & v1;
                    } else {
                        return (v1 & t1->istate.flags) == v1;
                    }
                } else {
                    if (v2 == 3) {
                        if (a1) {
                            return t1->istate.flags & v1;
                        } else {
                            return (v1 & t1->istate.flags) == v1;
                        }
                    } else {
                        return 0;
                    }
                }
            }
        } else {
            return (a0 & this->curPad->istate.flags) == a0;
        }
    } else {
        return 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80177520, size 0x124, line 742. Compiles, but does not match the original code.
int zPlayerInput::Released(zPlayerInputNS::Action a0, bool a1, bool a2) {
    int t2;
    int t3;
    int v3;
    int v4;
    int v1;
    int v2;
    IO::Pad *t1;
    if (!this->isDisabled) {
        if (a2) {
            t1 = this->curPad;
            if (t1->istate.padLayout == 4) {
                v1 = zPlayerInputNS::wiiButtonMap[a0].buttonCombo;
                v2 = zPlayerInputNS::wiiButtonMap[a0].buttonType;
            } else {
                v1 = zPlayerInputNS::defaultButtonMap[a0].buttonCombo;
                v2 = zPlayerInputNS::defaultButtonMap[a0].buttonType;
            }
            if (this->disabledTypes[v2]) {
                return 0;
            } else {
                if (this->curPadType == v2) {
                    t2 = (v1 & ~t1->istate.flags) & t1->istate.changed;
                    if (a1) {
                        return t2;
                    }
                    v3 = 0;
                    if (v1 == ((t1->istate.flags & v1) | t2) && t2) {
                        v3 = 1;
                    }
                    return v3;
                } else {
                    if (v2 == 3) {
                        t3 = (v1 & ~t1->istate.flags) & t1->istate.changed;
                        if (a1) {
                            return t3;
                        }
                        v4 = 0;
                        if (v1 == ((t1->istate.flags & v1) | t3) && t3) {
                            v4 = 1;
                        }
                        return v4;
                    } else {
                        return 0;
                    }
                }
            }
        } else {
            return (a0 & this->curPad->istate.changed) & ~this->curPad->istate.flags;
        }
    } else {
        return 0;
    }
}
#endif

// 0x80177650, size 0x110, line 876
// TODO: xVec2 zPlayerInput::GetStickOffset(unsigned int, zPlayerInputNS::PadType)
//   locals: xVec2 tmp

// 0x80177760, size 0x16C, line 914
// TODO: float zPlayerInput::GetStickMag(unsigned int, zPlayerInputNS::PadType)

// 0x801778D0, size 0x514, line 947
// TODO: xVec2 zPlayerInput::GetScreenAsStick()
//   locals: xVec2 tmp; float viewportY; float viewportX; float normalizedPointerY; float normalizedPointerX; xVec2 pointer
//           Pos; zPlayerInputNS::IRStatus pointerStatus; float range

#ifdef NON_MATCHING
// 0x80177DF0, size 0xFC, line 1014. Compiles, but does not match the original code.
xVec2 zPlayerInput::GetDpadAsStick() {
    xVec2 ret_;
    xVec2 tmp;
    unsigned char t1 = *(unsigned char *)((char *)&ret_ + 0x30);
    tmp.y = 0.0f;
    tmp.x = 0.0f;
    if (t1) {
        float t2 = *((int *)&tmp);
        return tmp;
    } else {
        if (((zPlayerInput *)&ret_)->On((zPlayerInputNS::Action)103, false, true)) {
            tmp.x = 1.0f;
        } else {
            if (((zPlayerInput *)&ret_)->On((zPlayerInputNS::Action)102, false, true)) {
                tmp.x = -1.0f;
            }
        }
        if (((zPlayerInput *)&ret_)->On((zPlayerInputNS::Action)100, false, true)) {
            tmp.y = 1.0f;
        } else {
            if (((zPlayerInput *)&ret_)->On((zPlayerInputNS::Action)101, false, true)) {
                tmp.y = -1.0f;
            }
        }
        float t3 = *((int *)&tmp);
        return tmp;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80177EF0, size 0x110, line 1035. Compiles, but does not match the original code.
xVec3 zPlayerInput::GetTiltAxisAccel(unsigned int a0, zPlayerInputNS::PadType a1) {
    xVec3 ret_;
    xVec3 tmp;
    bool t1 = this->isDisabled;
    tmp.z = 0.0f;
    tmp.y = 0.0f;
    tmp.x = 0.0f;
    if (t1) {
        float t2 = *(int *)((char *)&tmp + 0x4);
        float t3 = *(int *)((char *)&tmp + 0x8);
        *((int *)&ret_) = *((int *)&tmp);
        *(int *)((char *)&ret_ + 0x4) = t2;
        *(int *)((char *)&ret_ + 0x8) = t3;
    } else {
        if (a0 >= 2) {
            float t4 = *(int *)((char *)&tmp + 0x4);
            float t5 = *(int *)((char *)&tmp + 0x8);
            *((int *)&ret_) = *((int *)&tmp);
            *(int *)((char *)&ret_ + 0x4) = t4;
            *(int *)((char *)&ret_ + 0x8) = t5;
        } else {
            if (this->disabledTypes[a1]) {
                float t6 = *(int *)((char *)&tmp + 0x4);
                float t7 = *(int *)((char *)&tmp + 0x8);
                *((int *)&ret_) = *((int *)&tmp);
                *(int *)((char *)&ret_ + 0x4) = t6;
                *(int *)((char *)&ret_ + 0x8) = t7;
            } else {
                if (a1 && !this->curPadType) {
                    float t8 = *(int *)((char *)&tmp + 0x4);
                    float t9 = *(int *)((char *)&tmp + 0x8);
                    *((int *)&ret_) = *((int *)&tmp);
                    *(int *)((char *)&ret_ + 0x4) = t8;
                    *(int *)((char *)&ret_ + 0x8) = t9;
                } else {
                    float t10 = -this->curPad->istate.tilt[a0].acc.data.x;
                    float t11 = -this->curPad->istate.tilt[a0].acc.data.z;
                    tmp.y = this->curPad->istate.tilt[a0].acc.data.y;
                    tmp.x = t10;
                    float t12 = *(int *)((char *)&tmp + 0x4);
                    tmp.z = t11;
                    float t13 = *(int *)((char *)&tmp + 0x8);
                    *((int *)&ret_) = *((int *)&tmp);
                    *(int *)((char *)&ret_ + 0x4) = t12;
                    *(int *)((char *)&ret_ + 0x8) = t13;
                }
            }
        }
    }
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80178000, size 0x1F4, line 1191. Compiles, but does not match the original code.
bool zPlayerInput::GetAccelAsDigital(zPlayerInputNS::PadTiltIndex pad, zPlayerInputNS::PadTiltDirection dir, float threshold) {
    Math::Vector3 currentAccel;
    xVec3 tmp;
    if (!this->isDisabled) {
        xVec3 tmp1 = this->GetTiltAxisAccel(pad, (zPlayerInputNS::PadType)2);
        float t1 = *(int *)((char *)&tmp1 + 0x4);
        float t2 = *(int *)((char *)&tmp1 + 0x8);
        *((int *)&tmp) = *((int *)&tmp1);
        *(int *)((char *)&tmp + 0x4) = t1;
        float t3 = tmp.x;
        *(int *)((char *)&tmp + 0x8) = t2;
        float t4 = tmp.y;
        float t5 = tmp.z;
        currentAccel.data.x = t3;
        currentAccel.data.y = t4;
        currentAccel.data.z = t5;
        switch (dir) {
        case (zPlayerInputNS::PadTiltDirection)4:
            currentAccel.data.z = 0.0f;
            break;
        case (zPlayerInputNS::PadTiltDirection)5:
            currentAccel.data.x = 0.0f;
            break;
        }
        float t6 = currentAccel.data.z * currentAccel.data.z + (currentAccel.data.x * currentAccel.data.x + currentAccel.data.y * currentAccel.data.y);
        bool t7 = threshold < t6 * xrsqrt(t6);
        bool v5 = false;
        switch (dir) {
        case (zPlayerInputNS::PadTiltDirection)4: {
            if (currentAccel.data.x < -threshold || threshold < currentAccel.data.x) {
                v5 = true;
            }
            break;
        }
        case (zPlayerInputNS::PadTiltDirection)5: {
            if (currentAccel.data.y < -threshold || threshold < currentAccel.data.y) {
                v5 = true;
            }
            break;
        }
        case (zPlayerInputNS::PadTiltDirection)6: {
            v5 = true;
            break;
        }
        }
        if (!t7 || !v5) {
            return false;
        }
        return true;
    }
    return false;
}
#endif

// 0x80178200, size 0x20C, line 1272
// TODO: xVec2 zPlayerInput::GetIR(zPlayerInputNS::IRStatus &, zPlayerInputNS::PadType)
//   locals: xVec2 tmp

// 0x80178410, size 0x158, line 1313
// TODO: xVec2 zPlayerInput::GetIRToScreen(zPlayerInputNS::IRStatus &, zPlayerInputNS::PadType)
//   locals: float viewportX; float viewportY; xVec2 dataIR; xVec2 empty

#ifdef NON_MATCHING
// 0x80178570, size 0xAC, line 1337. Compiles, but does not match the original code.
void zPlayerInput::StartRumble(float intensity) {
    if (!this->isDisabled && fabsf(this->prevIntensity / intensity - 1.0f) > 1e-05f) {
        if (this->curPad && this->curPad->device) {
            this->curPad->device->StartRumble(this->curPort, intensity);
        }
        this->prevIntensity = intensity;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80178620, size 0x9C, line 1346. Compiles, but does not match the original code.
void zPlayerInput::StopRumble() {
    if (!*(unsigned char *)((char *)this + 0x30)) {
        if (!(*(float *)((char *)this + 0x20) >= -1e-05f) || *(float *)((char *)this + 0x20) > 1e-05f) {
            if (*(int *)((char *)this + 0x28) && *(int *)((char *)*(int *)((char *)this + 0x28) + 0x1518)) {
                ((VObj_0_3_E8EA *)*(int *)((char *)*(int *)((char *)this + 0x28) + 0x1518))->f3(*(int *)((char *)this + 0x2c));
            }
            *(float *)((char *)this + 0x20) = 0.0f;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801786C0, size 0x454, line 1361. Compiles, but does not match the original code.
void zPlayerInput::Update(unsigned int port) {
    IO::Pad *t2;
    IO::Pad *t1;
    bool t3;
    int v1;
    int v2;
    int v3;
    bool t4;
    int v4;
    int v5;
    int v6;
    int v7;
    bool t5;
    int v8;
    int v9;
    int v10;
    bool t6;
    int v11;
    int v12;
    int v13;
    int v16;
    zPlayerInputPadMgr *v14;
    int v15;
    bool t8;
    int v17;
    int v18;
    int v19;
    bool t9;
    int v20;
    int v21;
    int v22;
    bool t10;
    int v23;
    int v24;
    int v25;
    bool t11;
    int v26;
    int v27;
    int v28;
    bool t12;
    bool t13;
    bool t14;
    int v29;
    int v30;
    int v31;
    bool t15;
    int v32;
    int v33;
    int v34;
    bool t16;
    bool t17;
    bool t18;
    int v35;
    int v36;
    int v37;
    bool t19;
    int v38;
    int v39;
    int v40;
    t1 = this->curPad;
    if (!t1) {
        t2 = IO::GetAttachedPadFromPort(port);
        if (zPlayerInputNS::padManager.AcquirePad(t2)) {
            this->curPort = port;
            this->curPad = t2;
            this->isDisabled = false;
            xTRCPadInsert(port);
        }
        if (Graphics::HasMovie()) {
            if (!Graphics::IsMovieFullScreen()) {
                if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                    t3 = this->wiiRemoteConnected;
                    if (t3) {
                        if (this->curPad) {
                            v1 = this->curPad->istate.flags & 0x40000;
                        } else {
                            v1 = 0;
                        }
                        if (!v1) {
                            if (port) {
                                if (port != 1) {
                                    if (port != 2) {
                                        if (port == 3) {
                                            zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                }
                            } else {
                                zEntEventAllOfType(0x2fd05471, 0x49c70000);
                            }
                            this->wiiRemoteConnected = false;
                        } else {
                            if (!t3) {
                                if (this->curPad) {
                                    v2 = this->curPad->istate.flags & 0x40000;
                                } else {
                                    v2 = 0;
                                }
                                if (v2) {
                                    if (port) {
                                        if (port != 1) {
                                            if (port != 2) {
                                                if (port == 3) {
                                                    zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                    }
                                    this->wiiRemoteConnected = true;
                                }
                            }
                        }
                    } else {
                        if (!t3) {
                            if (this->curPad) {
                                v3 = this->curPad->istate.flags & 0x40000;
                            } else {
                                v3 = 0;
                            }
                            if (v3) {
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                }
                                this->wiiRemoteConnected = true;
                            }
                        }
                    }
                }
            }
        } else {
            if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                t4 = this->wiiRemoteConnected;
                if (t4) {
                    if (this->curPad) {
                        v4 = this->curPad->istate.flags & 0x40000;
                    } else {
                        v4 = 0;
                    }
                    if (!v4) {
                        if (port) {
                            if (port != 1) {
                                if (port != 2) {
                                    if (port == 3) {
                                        zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                }
                            } else {
                                zEntEventAllOfType(0x2fd05472, 0x49c70000);
                            }
                        } else {
                            zEntEventAllOfType(0x2fd05471, 0x49c70000);
                        }
                        this->wiiRemoteConnected = false;
                    } else {
                        if (!t4) {
                            if (this->curPad) {
                                v5 = this->curPad->istate.flags & 0x40000;
                            } else {
                                v5 = 0;
                            }
                            if (v5) {
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                }
                                this->wiiRemoteConnected = true;
                            }
                        }
                    }
                } else {
                    if (!t4) {
                        if (this->curPad) {
                            v6 = this->curPad->istate.flags & 0x40000;
                        } else {
                            v6 = 0;
                        }
                        if (v6) {
                            if (port) {
                                if (port != 1) {
                                    if (port != 2) {
                                        if (port == 3) {
                                            zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                }
                            } else {
                                zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                            }
                            this->wiiRemoteConnected = true;
                        }
                    }
                }
            }
        }
        return;
    } else {
        if (t1) {
            if (t1) {
                v7 = (t1->istate.changed & 0x40000) & ~t1->istate.flags;
            } else {
                v7 = 0;
            }
            if (v7) {
                if (zPlayerInputNS::padManager.updatePadStatus) {
                    if (!t1) {
                        if (1) {
                            this->curPort = 0x7fc00000;
                            this->curPad = 0;
                            this->isDisabled = true;
                            xTRCPadRemove(port);
                        }
                        if (Graphics::HasMovie()) {
                            if (!Graphics::IsMovieFullScreen()) {
                                if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                                    t5 = this->wiiRemoteConnected;
                                    if (t5) {
                                        if (this->curPad) {
                                            v8 = this->curPad->istate.flags & 0x40000;
                                        } else {
                                            v8 = 0;
                                        }
                                        if (!v8) {
                                            if (port) {
                                                if (port != 1) {
                                                    if (port != 2) {
                                                        if (port == 3) {
                                                            zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                            }
                                            this->wiiRemoteConnected = false;
                                        } else {
                                            if (!t5) {
                                                if (this->curPad) {
                                                    v9 = this->curPad->istate.flags & 0x40000;
                                                } else {
                                                    v9 = 0;
                                                }
                                                if (v9) {
                                                    if (port) {
                                                        if (port != 1) {
                                                            if (port != 2) {
                                                                if (port == 3) {
                                                                    zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                                }
                                                            } else {
                                                                zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                            }
                                                        } else {
                                                            zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                                    }
                                                    this->wiiRemoteConnected = true;
                                                }
                                            }
                                        }
                                    } else {
                                        if (!t5) {
                                            if (this->curPad) {
                                                v10 = this->curPad->istate.flags & 0x40000;
                                            } else {
                                                v10 = 0;
                                            }
                                            if (v10) {
                                                if (port) {
                                                    if (port != 1) {
                                                        if (port != 2) {
                                                            if (port == 3) {
                                                                zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                            }
                                                        } else {
                                                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                                }
                                                this->wiiRemoteConnected = true;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                                t6 = this->wiiRemoteConnected;
                                if (t6) {
                                    if (this->curPad) {
                                        v11 = this->curPad->istate.flags & 0x40000;
                                    } else {
                                        v11 = 0;
                                    }
                                    if (!v11) {
                                        if (port) {
                                            if (port != 1) {
                                                if (port != 2) {
                                                    if (port == 3) {
                                                        zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                        }
                                        this->wiiRemoteConnected = false;
                                    } else {
                                        if (!t6) {
                                            if (this->curPad) {
                                                v12 = this->curPad->istate.flags & 0x40000;
                                            } else {
                                                v12 = 0;
                                            }
                                            if (v12) {
                                                if (port) {
                                                    if (port != 1) {
                                                        if (port != 2) {
                                                            if (port == 3) {
                                                                zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                            }
                                                        } else {
                                                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                                }
                                                this->wiiRemoteConnected = true;
                                            }
                                        }
                                    }
                                } else {
                                    if (!t6) {
                                        if (this->curPad) {
                                            v13 = this->curPad->istate.flags & 0x40000;
                                        } else {
                                            v13 = 0;
                                        }
                                        if (v13) {
                                            if (port) {
                                                if (port != 1) {
                                                    if (port != 2) {
                                                        if (port == 3) {
                                                            zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                            }
                                            this->wiiRemoteConnected = true;
                                        }
                                    }
                                }
                            }
                        }
                        return;
                    } else {
                        v14 = &zPlayerInputNS::padManager;
                        v15 = 0;
                        for (int i7 = 0; i7 < 4; i7++) {
                            if (v14->acquiredPads[0] == t1) {
                                zPlayerInputNS::padManager.acquiredPads[v15] = 0;
                                v14 = (zPlayerInputPadMgr *)((char *)&zPlayerInputNS::padManager + v15 * 4);
                                v15 = 0;
                                v16 = 1;
                                goto lab16_1;
                            }
                            v14 = (zPlayerInputPadMgr *)((char *)v14 + 0x4);
                            v15++;
                        }
                        v16 = 0;
                        lab16_1:;
                        if (v16) {
                            this->curPort = 0x7fc00000;
                            this->curPad = 0;
                            this->isDisabled = true;
                            xTRCPadRemove(port);
                        }
                        if (Graphics::HasMovie()) {
                            if (!Graphics::IsMovieFullScreen()) {
                                if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                                    t8 = this->wiiRemoteConnected;
                                    if (t8) {
                                        if (this->curPad) {
                                            v17 = this->curPad->istate.flags & 0x40000;
                                        } else {
                                            v17 = 0;
                                        }
                                        if (!v17) {
                                            if (port) {
                                                if (port != 1) {
                                                    if (port != 2) {
                                                        if (port == 3) {
                                                            zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                            }
                                            this->wiiRemoteConnected = false;
                                        } else {
                                            if (!t8) {
                                                if (this->curPad) {
                                                    v18 = this->curPad->istate.flags & 0x40000;
                                                } else {
                                                    v18 = 0;
                                                }
                                                if (v18) {
                                                    if (port) {
                                                        if (port != 1) {
                                                            if (port != 2) {
                                                                if (port == 3) {
                                                                    zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                                }
                                                            } else {
                                                                zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                            }
                                                        } else {
                                                            zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                                    }
                                                    this->wiiRemoteConnected = true;
                                                }
                                            }
                                        }
                                    } else {
                                        if (!t8) {
                                            if (this->curPad) {
                                                v19 = this->curPad->istate.flags & 0x40000;
                                            } else {
                                                v19 = 0;
                                            }
                                            if (v19) {
                                                if (port) {
                                                    if (port != 1) {
                                                        if (port != 2) {
                                                            if (port == 3) {
                                                                zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                            }
                                                        } else {
                                                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                                }
                                                this->wiiRemoteConnected = true;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                                t9 = this->wiiRemoteConnected;
                                if (t9) {
                                    if (this->curPad) {
                                        v20 = this->curPad->istate.flags & 0x40000;
                                    } else {
                                        v20 = 0;
                                    }
                                    if (!v20) {
                                        if (port) {
                                            if (port != 1) {
                                                if (port != 2) {
                                                    if (port == 3) {
                                                        zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                        }
                                        this->wiiRemoteConnected = false;
                                    } else {
                                        if (!t9) {
                                            if (this->curPad) {
                                                v21 = this->curPad->istate.flags & 0x40000;
                                            } else {
                                                v21 = 0;
                                            }
                                            if (v21) {
                                                if (port) {
                                                    if (port != 1) {
                                                        if (port != 2) {
                                                            if (port == 3) {
                                                                zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                            }
                                                        } else {
                                                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                                }
                                                this->wiiRemoteConnected = true;
                                            }
                                        }
                                    }
                                } else {
                                    if (!t9) {
                                        if (this->curPad) {
                                            v22 = this->curPad->istate.flags & 0x40000;
                                        } else {
                                            v22 = 0;
                                        }
                                        if (v22) {
                                            if (port) {
                                                if (port != 1) {
                                                    if (port != 2) {
                                                        if (port == 3) {
                                                            zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                            }
                                            this->wiiRemoteConnected = true;
                                        }
                                    }
                                }
                            }
                        }
                        return;
                    }
                } else {
                    if (Graphics::HasMovie()) {
                        if (!Graphics::IsMovieFullScreen()) {
                            if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                                t10 = this->wiiRemoteConnected;
                                if (t10) {
                                    if (this->curPad) {
                                        v23 = this->curPad->istate.flags & 0x40000;
                                    } else {
                                        v23 = 0;
                                    }
                                    if (!v23) {
                                        if (port) {
                                            if (port != 1) {
                                                if (port != 2) {
                                                    if (port == 3) {
                                                        zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                        }
                                        this->wiiRemoteConnected = false;
                                    } else {
                                        if (!t10) {
                                            if (this->curPad) {
                                                v24 = this->curPad->istate.flags & 0x40000;
                                            } else {
                                                v24 = 0;
                                            }
                                            if (v24) {
                                                if (port) {
                                                    if (port != 1) {
                                                        if (port != 2) {
                                                            if (port == 3) {
                                                                zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                            }
                                                        } else {
                                                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                                }
                                                this->wiiRemoteConnected = true;
                                            }
                                        }
                                    }
                                } else {
                                    if (!t10) {
                                        if (this->curPad) {
                                            v25 = this->curPad->istate.flags & 0x40000;
                                        } else {
                                            v25 = 0;
                                        }
                                        if (v25) {
                                            if (port) {
                                                if (port != 1) {
                                                    if (port != 2) {
                                                        if (port == 3) {
                                                            zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                            }
                                            this->wiiRemoteConnected = true;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                            t11 = this->wiiRemoteConnected;
                            if (t11) {
                                if (this->curPad) {
                                    v26 = this->curPad->istate.flags & 0x40000;
                                } else {
                                    v26 = 0;
                                }
                                if (!v26) {
                                    if (port) {
                                        if (port != 1) {
                                            if (port != 2) {
                                                if (port == 3) {
                                                    zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                    }
                                    this->wiiRemoteConnected = false;
                                } else {
                                    if (!t11) {
                                        if (this->curPad) {
                                            v27 = this->curPad->istate.flags & 0x40000;
                                        } else {
                                            v27 = 0;
                                        }
                                        if (v27) {
                                            if (port) {
                                                if (port != 1) {
                                                    if (port != 2) {
                                                        if (port == 3) {
                                                            zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                            }
                                            this->wiiRemoteConnected = true;
                                        }
                                    }
                                }
                            } else {
                                if (!t11) {
                                    if (this->curPad) {
                                        v28 = this->curPad->istate.flags & 0x40000;
                                    } else {
                                        v28 = 0;
                                    }
                                    if (v28) {
                                        if (port) {
                                            if (port != 1) {
                                                if (port != 2) {
                                                    if (port == 3) {
                                                        zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                        }
                                        this->wiiRemoteConnected = true;
                                    }
                                }
                            }
                        }
                    }
                    return;
                }
            } else {
                if (Graphics::HasMovie()) {
                    if (!Graphics::IsMovieFullScreen()) {
                        if (this->curPad->istate.flags & 0x40000) {
                            if (this->curPad->istate.padSubLayout == 1) {
                                if (!this->nunchukConnected && zScaleform::activePlayers[port]) {
                                    this->isStickDisabled = false;
                                    if (port) {
                                        if (port != 1) {
                                            if (port != 2) {
                                                if (port == 3) {
                                                    zEntEventAllOfType(0xbfc43253, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xbfc43252, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xbfc43251, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xbfc43250, 0x49c70000);
                                    }
                                    this->nunchukConnected = true;
                                }
                            } else {
                                t12 = this->nunchukConnected;
                                this->isStickDisabled = true;
                                if (t12 && zScaleform::activePlayers[port]) {
                                    if (port) {
                                        if (port != 1) {
                                            if (port != 2) {
                                                if (port == 3) {
                                                    zEntEventAllOfType(0xe7d6e33d, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xe7d6e33c, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xe7d6e33b, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xe7d6e33a, 0x49c70000);
                                    }
                                    this->nunchukConnected = false;
                                }
                            }
                        }
                    }
                } else {
                    if (this->curPad->istate.flags & 0x40000) {
                        if (this->curPad->istate.padSubLayout == 1) {
                            if (!this->nunchukConnected && zScaleform::activePlayers[port]) {
                                this->isStickDisabled = false;
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0xbfc43253, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xbfc43252, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xbfc43251, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xbfc43250, 0x49c70000);
                                }
                                this->nunchukConnected = true;
                            }
                        } else {
                            t13 = this->nunchukConnected;
                            this->isStickDisabled = true;
                            if (t13 && zScaleform::activePlayers[port]) {
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0xe7d6e33d, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xe7d6e33c, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xe7d6e33b, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xe7d6e33a, 0x49c70000);
                                }
                                this->nunchukConnected = false;
                            }
                        }
                    }
                }
                if (Graphics::HasMovie()) {
                    if (!Graphics::IsMovieFullScreen()) {
                        if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                            t14 = this->wiiRemoteConnected;
                            if (t14) {
                                if (this->curPad) {
                                    v29 = this->curPad->istate.flags & 0x40000;
                                } else {
                                    v29 = 0;
                                }
                                if (!v29) {
                                    if (port) {
                                        if (port != 1) {
                                            if (port != 2) {
                                                if (port == 3) {
                                                    zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                    }
                                    this->wiiRemoteConnected = false;
                                } else {
                                    if (!t14) {
                                        if (this->curPad) {
                                            v30 = this->curPad->istate.flags & 0x40000;
                                        } else {
                                            v30 = 0;
                                        }
                                        if (v30) {
                                            if (port) {
                                                if (port != 1) {
                                                    if (port != 2) {
                                                        if (port == 3) {
                                                            zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                        }
                                                    } else {
                                                        zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                            }
                                            this->wiiRemoteConnected = true;
                                        }
                                    }
                                }
                            } else {
                                if (!t14) {
                                    if (this->curPad) {
                                        v31 = this->curPad->istate.flags & 0x40000;
                                    } else {
                                        v31 = 0;
                                    }
                                    if (v31) {
                                        if (port) {
                                            if (port != 1) {
                                                if (port != 2) {
                                                    if (port == 3) {
                                                        zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                        }
                                        this->wiiRemoteConnected = true;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                        t15 = this->wiiRemoteConnected;
                        if (t15) {
                            if (this->curPad) {
                                v32 = this->curPad->istate.flags & 0x40000;
                            } else {
                                v32 = 0;
                            }
                            if (!v32) {
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                }
                                this->wiiRemoteConnected = false;
                            } else {
                                if (!t15) {
                                    if (this->curPad) {
                                        v33 = this->curPad->istate.flags & 0x40000;
                                    } else {
                                        v33 = 0;
                                    }
                                    if (v33) {
                                        if (port) {
                                            if (port != 1) {
                                                if (port != 2) {
                                                    if (port == 3) {
                                                        zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                        }
                                        this->wiiRemoteConnected = true;
                                    }
                                }
                            }
                        } else {
                            if (!t15) {
                                if (this->curPad) {
                                    v34 = this->curPad->istate.flags & 0x40000;
                                } else {
                                    v34 = 0;
                                }
                                if (v34) {
                                    if (port) {
                                        if (port != 1) {
                                            if (port != 2) {
                                                if (port == 3) {
                                                    zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                    }
                                    this->wiiRemoteConnected = true;
                                }
                            }
                        }
                    }
                }
                return;
            }
        } else {
            if (Graphics::HasMovie()) {
                if (!Graphics::IsMovieFullScreen()) {
                    if (this->curPad->istate.flags & 0x40000) {
                        if (this->curPad->istate.padSubLayout == 1) {
                            if (!this->nunchukConnected && zScaleform::activePlayers[port]) {
                                this->isStickDisabled = false;
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0xbfc43253, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xbfc43252, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xbfc43251, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xbfc43250, 0x49c70000);
                                }
                                this->nunchukConnected = true;
                            }
                        } else {
                            t16 = this->nunchukConnected;
                            this->isStickDisabled = true;
                            if (t16 && zScaleform::activePlayers[port]) {
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0xe7d6e33d, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xe7d6e33c, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xe7d6e33b, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xe7d6e33a, 0x49c70000);
                                }
                                this->nunchukConnected = false;
                            }
                        }
                    }
                }
            } else {
                if (this->curPad->istate.flags & 0x40000) {
                    if (this->curPad->istate.padSubLayout == 1) {
                        if (!this->nunchukConnected && zScaleform::activePlayers[port]) {
                            this->isStickDisabled = false;
                            if (port) {
                                if (port != 1) {
                                    if (port != 2) {
                                        if (port == 3) {
                                            zEntEventAllOfType(0xbfc43253, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xbfc43252, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xbfc43251, 0x49c70000);
                                }
                            } else {
                                zEntEventAllOfType(0xbfc43250, 0x49c70000);
                            }
                            this->nunchukConnected = true;
                        }
                    } else {
                        t17 = this->nunchukConnected;
                        this->isStickDisabled = true;
                        if (t17 && zScaleform::activePlayers[port]) {
                            if (port) {
                                if (port != 1) {
                                    if (port != 2) {
                                        if (port == 3) {
                                            zEntEventAllOfType(0xe7d6e33d, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xe7d6e33c, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xe7d6e33b, 0x49c70000);
                                }
                            } else {
                                zEntEventAllOfType(0xe7d6e33a, 0x49c70000);
                            }
                            this->nunchukConnected = false;
                        }
                    }
                }
            }
            if (Graphics::HasMovie()) {
                if (!Graphics::IsMovieFullScreen()) {
                    if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                        t18 = this->wiiRemoteConnected;
                        if (t18) {
                            if (this->curPad) {
                                v35 = this->curPad->istate.flags & 0x40000;
                            } else {
                                v35 = 0;
                            }
                            if (!v35) {
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0x2fd05471, 0x49c70000);
                                }
                                this->wiiRemoteConnected = false;
                            } else {
                                if (!t18) {
                                    if (this->curPad) {
                                        v36 = this->curPad->istate.flags & 0x40000;
                                    } else {
                                        v36 = 0;
                                    }
                                    if (v36) {
                                        if (port) {
                                            if (port != 1) {
                                                if (port != 2) {
                                                    if (port == 3) {
                                                        zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                    }
                                                } else {
                                                    zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                        }
                                        this->wiiRemoteConnected = true;
                                    }
                                }
                            }
                        } else {
                            if (!t18) {
                                if (this->curPad) {
                                    v37 = this->curPad->istate.flags & 0x40000;
                                } else {
                                    v37 = 0;
                                }
                                if (v37) {
                                    if (port) {
                                        if (port != 1) {
                                            if (port != 2) {
                                                if (port == 3) {
                                                    zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                    }
                                    this->wiiRemoteConnected = true;
                                }
                            }
                        }
                    }
                }
            } else {
                if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                    t19 = this->wiiRemoteConnected;
                    if (t19) {
                        if (this->curPad) {
                            v38 = this->curPad->istate.flags & 0x40000;
                        } else {
                            v38 = 0;
                        }
                        if (!v38) {
                            if (port) {
                                if (port != 1) {
                                    if (port != 2) {
                                        if (port == 3) {
                                            zEntEventAllOfType(0x2fd05474, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0x2fd05473, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0x2fd05472, 0x49c70000);
                                }
                            } else {
                                zEntEventAllOfType(0x2fd05471, 0x49c70000);
                            }
                            this->wiiRemoteConnected = false;
                        } else {
                            if (!t19) {
                                if (this->curPad) {
                                    v39 = this->curPad->istate.flags & 0x40000;
                                } else {
                                    v39 = 0;
                                }
                                if (v39) {
                                    if (port) {
                                        if (port != 1) {
                                            if (port != 2) {
                                                if (port == 3) {
                                                    zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                                }
                                            } else {
                                                zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                    }
                                    this->wiiRemoteConnected = true;
                                }
                            }
                        }
                    } else {
                        if (!t19) {
                            if (this->curPad) {
                                v40 = this->curPad->istate.flags & 0x40000;
                            } else {
                                v40 = 0;
                            }
                            if (v40) {
                                if (port) {
                                    if (port != 1) {
                                        if (port != 2) {
                                            if (port == 3) {
                                                zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                                            }
                                        } else {
                                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                                        }
                                    } else {
                                        zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                                    }
                                } else {
                                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                                }
                                this->wiiRemoteConnected = true;
                            }
                        }
                    }
                }
            }
            return;
        }
    }
}
#endif

// 0x80178B20, size 0x10, line 1522
unsigned int zPlayerInput::CameraCycleIn() {
    return this->Pressed((zPlayerInputNS::Action)54, false, true);
}

// 0x80178B30, size 0x10, line 1526
unsigned int zPlayerInput::CameraCycleOut() {
    return this->Pressed((zPlayerInputNS::Action)55, false, true);
}

// 0x80178B40, size 0x110, line 1554
// TODO: unsigned int zPlayerInput::ZoomIn()

// 0x80178C50, size 0x110, line 1566
// TODO: unsigned int zPlayerInput::ZoomOut()

// 0x80178D60, size 0xAC, line 1578
// TODO: unsigned int zPlayerInput::TargetingCamHold()

// 0x80178E10, size 0x28, line 1634
unsigned int zPlayerInput::CenterCamera() {
    if (this->isDisabled) {
        return 0;
    } else {
        return this->Pressed((zPlayerInputNS::Action)31, true, true);
    }
}

// 0x80178E40, size 0x48, line 1645
unsigned int zPlayerInput::FlyCheat() {
    if ((this->isDisabled || gSoak) || enableSuperSoaker) {
        return 0;
    } else {
        return this->Pressed((zPlayerInputNS::Action)58, false, true);
    }
}

// 0x80178E90, size 0x408, line 1740
// TODO: xVec2 zPlayerInput::GetEveControl()
//   locals: xVec2 tmp; zPlayerInputNS::IRStatus pointerStatus; xVec2 pointerPos; zEvePlayer *evePlayer; xVec2 eveScreenPos
//           ; xVec3 eveCenter

// 0x801792A0, size 0x2C, line 1825
unsigned int zPlayerInput::WalleSwitchCubes() {
    if (this->isDisabled) {
        return 0;
    } else {
        return this->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)1, (zPlayerInputNS::PadTiltDirection)6, 1.8f);
    }
}

#ifdef NON_MATCHING
// 0x801792D0, size 0x84, line 1841. Compiles, but does not match the original code.
unsigned int zPlayerInput::WalleThrowCube() {
    int v3 = 0;
    if (!this->isDisabled && (this->On((zPlayerInputNS::Action)22, false, true) && this->Pressed((zPlayerInputNS::Action)88, false, true))) {
        v3 = 1;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x80179360, size 0x84, line 1870. Compiles, but does not match the original code.
unsigned int zPlayerInput::WallEveThrowCube() {
    int v3 = 0;
    if (!this->isDisabled && (this->On((zPlayerInputNS::Action)22, false, true) && this->Pressed((zPlayerInputNS::Action)88, false, true))) {
        v3 = 1;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x801793F0, size 0x88, line 1900. Compiles, but does not match the original code.
unsigned int zPlayerInput::CrushCube() {
    int v3 = 0;
    if (!this->isDisabled && (this->Pressed((zPlayerInputNS::Action)16, false, true) || this->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)0, (zPlayerInputNS::PadTiltDirection)6, 2.0f))) {
        v3 = 1;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x80179480, size 0x88, line 1912. Compiles, but does not match the original code.
unsigned int zPlayerInput::PickUpCube() {
    int v3 = 0;
    if (!this->isDisabled && (this->Pressed((zPlayerInputNS::Action)12, false, true) || this->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)0, (zPlayerInputNS::PadTiltDirection)6, 2.0f))) {
        v3 = 1;
    }
    return v3;
}
#endif

// 0x80179510, size 0x2B0, line 1924
// TODO: unsigned int zPlayerInput::BoxformJump()

// 0x801797C0, size 0x13C, line 1966
// TODO: unsigned int zPlayerInput::BoxformJumpOn()

// 0x80179900, size 0x104, line 1984
// TODO: unsigned int zPlayerInput::StorkJump()

// 0x80179A10, size 0xC8, line 2017
// TODO: int zPlayerInput::GetViewportIndex()
