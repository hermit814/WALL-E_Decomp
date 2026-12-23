// 0x80176E70, size 0xC, line 43
zPlayerInputPadMgr *zPlayerInputNS::GetPadManager() {
    return &zPlayerInputNS::padManager;
}

// 0x80176E80, size 0x6C, line 44
unsigned int zPlayerInputNS::GetGamePort(zPlayerInput *a0) {
    if (!a0) {
        return 0x7fc00000;
    }
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)a0) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)a0) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)a0) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)a0) {
                    return 0x7fc00000;
                }
                return zPlayerInputNS::padManager.allPads[3].gamePort;
            }
            return zPlayerInputNS::padManager.allPads[2].gamePort;
        }
        return zPlayerInputNS::padManager.allPads[1].gamePort;
    }
    return zPlayerInputNS::padManager.allPads[0].gamePort;
}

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
    if (!a0) {
        return false;
    }
    int firstNull = -1;
    if (this->acquiredPads[0] == a0) {
        return false;
    }
    if (firstNull == -1 && !this->acquiredPads[0]) {
        firstNull = 0;
    }
    if (this->acquiredPads[1] == a0) {
        return false;
    }
    if (firstNull == -1 && !this->acquiredPads[1]) {
        firstNull = 1;
    }
    if (this->acquiredPads[2] == a0) {
        return false;
    }
    if (firstNull == -1 && !this->acquiredPads[2]) {
        firstNull = 2;
    }
    if (this->acquiredPads[3] == a0) {
        return false;
    }
    if (firstNull == -1 && !this->acquiredPads[3]) {
        firstNull = 3;
    }
    if (!a0->isActive) {
        a0->isActive = true;
    }
    this->acquiredPads[firstNull] = a0;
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
    if (!this->isDisabled) {
        if (a2) {
            int v2;
            int v1;
            if (this->curPad->istate.padLayout == 4) {
                v2 = zPlayerInputNS::wiiButtonMap[a0].buttonCombo;
                v1 = zPlayerInputNS::wiiButtonMap[a0].buttonType;
            } else {
                v2 = zPlayerInputNS::defaultButtonMap[a0].buttonCombo;
                v1 = zPlayerInputNS::defaultButtonMap[a0].buttonType;
            }
            if (this->disabledTypes[v1]) {
                return 0;
            }
            if (this->curPadType == v1) {
                if (a1) {
                    return this->curPad->istate.flags & v2;
                }
                return v2 == (v2 & this->curPad->istate.flags);
            }
            if (v1 == 3) {
                if (a1) {
                    return this->curPad->istate.flags & v2;
                }
                return v2 == (v2 & this->curPad->istate.flags);
            }
            return 0;
        }
        return a0 == (a0 & this->curPad->istate.flags);
    }
    return 0;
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

#ifdef NON_MATCHING
// 0x80177650, size 0x110, line 876. Compiles, but does not match the original code.
xVec2 zPlayerInput::GetStickOffset(unsigned int a0, zPlayerInputNS::PadType a1) {
    xVec2 tmp1;
    xVec2 tmp;
    tmp.x = 0.0f;
    tmp.y = 0.0f;
    int v2;
    if (this->isDisabled) {
        v2 = 0;
    } else if (a0 >= 2) {
        v2 = 0;
    } else if (this->isStickDisabled) {
        v2 = 0;
    } else if (this->disabledTypes[a1]) {
        v2 = 0;
    } else if (a1 && !this->curPadType) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if (!v2) {
        return tmp;
    }
    if ((int)a0 && this->curPad->istate.padLayout == 4) {
        tmp1 = this->GetScreenAsStick();
        tmp = tmp1;
    } else {
        tmp.x = this->curPad->istate.stick[a0].off.data.x;
        tmp.y = this->curPad->istate.stick[a0].off.data.y;
    }
    return tmp;
}
#endif

#ifdef NON_MATCHING
// 0x80177760, size 0x16C, line 914. Compiles, but does not match the original code.
float zPlayerInput::GetStickMag(unsigned int a0, zPlayerInputNS::PadType a1) {
    int v2;
    if (this->isDisabled) {
        v2 = 0;
    } else if (a0 >= 2) {
        v2 = 0;
    } else if (this->isStickDisabled) {
        v2 = 0;
    } else if (this->disabledTypes[a1]) {
        v2 = 0;
    } else if (a1 && !this->curPadType) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if (!v2) {
        return 0.0f;
    }
    if (!(int)a0 || this->curPad->istate.padLayout != 4) {
        return this->curPad->istate.stick[a0].mag;
    }
    xVec2 tmp1;
    tmp1 = this->GetScreenAsStick();
    return Math::sqrt(tmp1.x * tmp1.x + tmp1.y * tmp1.y);
}
#endif

#ifdef NON_MATCHING
// 0x801778D0, size 0x514, line 947. Compiles, but does not match the original code.
xVec2 zPlayerInput::GetScreenAsStick() {
    xVec2 tmp;
    tmp.y = 0.0f;
    tmp.x = 0.0f;
    if (this->isDisabled) {
        return tmp;
    }
    zPlayer *v2;
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                    v2 = 0;
                } else {
                    v2 = zPlayerInputNS::padManager.allPads[3].owner;
                }
            } else {
                v2 = zPlayerInputNS::padManager.allPads[2].owner;
            }
        } else {
            v2 = zPlayerInputNS::padManager.allPads[1].owner;
        }
    } else {
        v2 = zPlayerInputNS::padManager.allPads[0].owner;
    }
    if (v2) {
        float viewportY;
        float viewportX;
        zPlayer *v3;
        if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
            if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                    if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                        v3 = 0;
                    } else {
                        v3 = zPlayerInputNS::padManager.allPads[3].owner;
                    }
                } else {
                    v3 = zPlayerInputNS::padManager.allPads[2].owner;
                }
            } else {
                v3 = zPlayerInputNS::padManager.allPads[1].owner;
            }
        } else {
            v3 = zPlayerInputNS::padManager.allPads[0].owner;
        }
        int t1 = v3->viewportIndex;
        Graphics::Viewport *t2 = zViewportGetUIViewport(t1);
        viewportX = t2->width;
        viewportY = t2->height;
        viewportX *= 0.5f;
        viewportY *= 0.5f;
        if (IRStickDeadzoneWidth <= IRStickOutzoneWidth && IRStickDeadzoneHeight <= IRStickOutzoneHeight) {
            xVec2 tmp1;
            if (!this->isDisabled) {
                zPlayerInputNS::IRStatus pointerStatus;
                zPlayer *v4;
                if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
                    if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                        if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                            if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                                v4 = 0;
                            } else {
                                v4 = zPlayerInputNS::padManager.allPads[3].owner;
                            }
                        } else {
                            v4 = zPlayerInputNS::padManager.allPads[2].owner;
                        }
                    } else {
                        v4 = zPlayerInputNS::padManager.allPads[1].owner;
                    }
                } else {
                    v4 = zPlayerInputNS::padManager.allPads[0].owner;
                }
                int t3 = v4->viewportIndex;
                Graphics::Viewport *t4 = zViewportGetUIViewport(t3);
                float t5 = t4->width;
                float t6 = t4->height;
                tmp1 = this->GetIR(pointerStatus, (zPlayerInputNS::PadType)2);
                if (pointerStatus != 2) {
                    tmp1.x *= t5 / 2.0f;
                    tmp1.y *= t6 / 2.0f;
                } else {
                    tmp1.y = 0.0f;
                    tmp1.x = 0.0f;
                }
            }
            xVec2 pointerPos = tmp1;
            float normalizedPointerX = fabsf(pointerPos.x) - viewportX * IRStickDeadzoneWidth;
            float normalizedPointerY = fabsf(pointerPos.y - IRStickOffsetY) - viewportY * IRStickDeadzoneHeight;
            if (0.0f < normalizedPointerX && 0.0f < IRStickOutzoneWidth - IRStickDeadzoneWidth) {
                float range = viewportX * (IRStickOutzoneWidth - IRStickDeadzoneWidth);
                tmp.x = normalizedPointerX / range;
                xminfast(*(float *)&tmp, normalizedPointerX / range, 1.0f);
                if (pointerPos.x < 0.0f) {
                    range = -1.0f;
                } else {
                    range = 1.0f;
                }
                tmp.x *= range;
            }
            if (0.0f < normalizedPointerY && 0.0f < IRStickOutzoneHeight - IRStickDeadzoneHeight) {
                float range_2 = viewportY * (IRStickOutzoneHeight - IRStickDeadzoneHeight);
                float v6;
                if (IRStickOffsetY < 0.0f) {
                    v6 = -1.0f;
                } else {
                    v6 = 1.0f;
                }
                float v7;
                if (pointerPos.y - IRStickOffsetY < 0.0f) {
                    v7 = -1.0f;
                } else {
                    v7 = 1.0f;
                }
                if (v7 == v6) {
                    range_2 += IRStickOffsetY;
                }
                tmp.y = normalizedPointerY / range_2;
                xminfast(tmp.y, normalizedPointerY / range_2, 1.0f);
                float v9;
                if (pointerPos.y < 0.0f) {
                    v9 = -1.0f;
                } else {
                    v9 = 1.0f;
                }
                tmp.y *= -1.0f * v9;
            }
        }
    }
    float t7 = tmp.x;
    if (1.0f < t7 * t7 + tmp.y * tmp.y) {
        float t8 = xinvsqrt(t7 * t7 + tmp.y * tmp.y);
        tmp.x *= t8;
        tmp.y *= t8;
    }
    return tmp;
}
#endif

// 0x80177DF0, size 0xFC, line 1014
xVec2 zPlayerInput::GetDpadAsStick() {
    xVec2 tmp;
    tmp.y = 0.0f;
    tmp.x = 0.0f;
    if (this->isDisabled) {
        return tmp;
    }
    if (this->On((zPlayerInputNS::Action)103, false, true)) {
        tmp.x = 1.0f;
    } else if (this->On((zPlayerInputNS::Action)102, false, true)) {
        tmp.x = -1.0f;
    }
    if (this->On((zPlayerInputNS::Action)100, false, true)) {
        tmp.y = 1.0f;
    } else if (this->On((zPlayerInputNS::Action)101, false, true)) {
        tmp.y = -1.0f;
    }
    return tmp;
}

#ifdef NON_MATCHING
// 0x80177EF0, size 0x110, line 1035. Compiles, but does not match the original code.
xVec3 zPlayerInput::GetTiltAxisAccel(unsigned int a0, zPlayerInputNS::PadType a1) {
    xVec3 tmp;
    tmp.z = 0.0f;
    tmp.y = 0.0f;
    tmp.x = 0.0f;
    xVec3 ret_;
    if (this->isDisabled) {
        ret_ = tmp;
        return ret_;
    }
    if (a0 >= 2) {
        ret_ = tmp;
        return ret_;
    }
    if (this->disabledTypes[a1]) {
        ret_ = tmp;
        return ret_;
    }
    if (a1 && !this->curPadType) {
        ret_ = tmp;
        return ret_;
    }
    float t1 = -this->curPad->istate.tilt[a0].acc.data.x;
    tmp.x = t1;
    tmp.y = this->curPad->istate.tilt[a0].acc.data.y;
    float t2 = -this->curPad->istate.tilt[a0].acc.data.z;
    tmp.z = t2;
    ret_ = tmp;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80178000, size 0x1F4, line 1191. Compiles, but does not match the original code.
bool zPlayerInput::GetAccelAsDigital(zPlayerInputNS::PadTiltIndex pad, zPlayerInputNS::PadTiltDirection dir, float threshold) {
    if (this->isDisabled) {
        return false;
    }
    xVec3 tmp;
    tmp = this->GetTiltAxisAccel(pad, (zPlayerInputNS::PadType)2);
    Math::Vector3 currentAccel;
    currentAccel.data.x = tmp.x;
    currentAccel.data.y = tmp.y;
    currentAccel.data.z = tmp.z;
    switch (dir) {
    case (zPlayerInputNS::PadTiltDirection)4:
        currentAccel.data.z = 0.0f;
        break;
    case (zPlayerInputNS::PadTiltDirection)5:
        currentAccel.data.x = 0.0f;
        break;
    }
    bool accelerating = threshold < (currentAccel.data.z * currentAccel.data.z + (currentAccel.data.x * currentAccel.data.x + currentAccel.data.y * currentAccel.data.y)) * xrsqrt(currentAccel.data.z * currentAccel.data.z + (currentAccel.data.x * currentAccel.data.x + currentAccel.data.y * currentAccel.data.y));
    bool correctDirection = false;
    switch (dir) {
    case (zPlayerInputNS::PadTiltDirection)4: {
        correctDirection = false;
        if (currentAccel.data.x < -threshold || threshold < currentAccel.data.x) {
            correctDirection = true;
        }
        break;
    }
    case (zPlayerInputNS::PadTiltDirection)5: {
        correctDirection = false;
        if (currentAccel.data.y < -threshold || threshold < currentAccel.data.y) {
            correctDirection = true;
        }
        break;
    }
    case (zPlayerInputNS::PadTiltDirection)6: {
        correctDirection = true;
        break;
    }
    }
    return accelerating && correctDirection;
}
#endif

#ifdef NON_MATCHING
// 0x80178200, size 0x20C, line 1272. Compiles, but does not match the original code.
xVec2 zPlayerInput::GetIR(zPlayerInputNS::IRStatus &status, zPlayerInputNS::PadType a1) {
    xVec2 tmp;
    tmp.y = 0.0f;
    tmp.x = 0.0f;
    status = (zPlayerInputNS::IRStatus)2;
    if (this->isDisabled) {
        return tmp;
    }
    if (this->disabledTypes[a1]) {
        return tmp;
    }
    if (a1 && !this->curPadType) {
        return tmp;
    }
    if (this->curPad->istate.irPointer.status) {
        float t1 = this->curPad->istate.irPointer.x;
        tmp.x = t1;
        float t2 = this->curPad->istate.irPointer.y;
        tmp.y = t2;
        float v1;
        if (t1 < 1.0f) {
            v1 = t1;
        } else {
            v1 = 1.0f;
        }
        float v2;
        if (-1.0f > v1) {
            v2 = -1.0f;
        } else if (tmp.x < 1.0f) {
            v2 = tmp.x;
        } else {
            v2 = 1.0f;
        }
        tmp.x = v2;
        float v3;
        if (tmp.y < 1.0f) {
            v3 = tmp.y;
        } else {
            v3 = 1.0f;
        }
        float v4;
        if (-1.0f > v3) {
            v4 = -1.0f;
        } else if (tmp.y < 1.0f) {
            v4 = tmp.y;
        } else {
            v4 = 1.0f;
        }
        tmp.y = v4;
        this->prevIR.x = tmp.x;
        this->prevIR.y = (float)(double)v4;
        this->timerBadIR.ticks = OSGetTime();
        status = (zPlayerInputNS::IRStatus)0;
    } else {
        if ((float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - this->timerBadIR.ticks)) < 5.0f) {
            status = (zPlayerInputNS::IRStatus)1;
        }
        tmp = this->prevIR;
    }
    return tmp;
}
#endif

#ifdef NON_MATCHING
// 0x80178410, size 0x158, line 1313. Compiles, but does not match the original code.
xVec2 zPlayerInput::GetIRToScreen(zPlayerInputNS::IRStatus &status, zPlayerInputNS::PadType type) {
    float viewportX;
    float viewportY;
    zPlayer *v1;
    int t1;
    Graphics::Viewport *t2;
    if (this->isDisabled) {
        xVec2 empty;
        empty.y = 0.0f;
        empty.x = 0.0f;
        return empty;
    }
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                    v1 = 0;
                } else {
                    v1 = zPlayerInputNS::padManager.allPads[3].owner;
                }
            } else {
                v1 = zPlayerInputNS::padManager.allPads[2].owner;
            }
        } else {
            v1 = zPlayerInputNS::padManager.allPads[1].owner;
        }
    } else {
        v1 = zPlayerInputNS::padManager.allPads[0].owner;
    }
    t1 = v1->viewportIndex;
    t2 = zViewportGetUIViewport(t1);
    viewportX = t2->width;
    viewportY = t2->height;
    xVec2 dataIR;
    dataIR = this->GetIR(status, type);
    if (status != 2) {
        dataIR.x *= viewportX * 0.5f;
        dataIR.y *= viewportY * 0.5f;
    } else {
        dataIR.y = 0.0f;
        dataIR.x = 0.0f;
    }
    return dataIR;
}
#endif

#ifdef NON_MATCHING
// 0x80178570, size 0xAC, line 1337. Compiles, but does not match the original code.
void zPlayerInput::StartRumble(float intensity) {
    if (!this->isDisabled && fabsf(this->prevIntensity / intensity - 1.0f) > 1e-05f) {
        if (this->curPad && ((const IO::Pad *)this->curPad)->device) {
            this->curPad->device->StartRumble(this->curPort, intensity);
        }
        this->prevIntensity = intensity;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80178620, size 0x9C, line 1346. Compiles, but does not match the original code.
void zPlayerInput::StopRumble() {
    if (!this->isDisabled) {
        if (!(this->prevIntensity >= -1e-05f) || this->prevIntensity > 1e-05f) {
            if (this->curPad && ((const IO::Pad *)this->curPad)->device) {
                ((VObj_0_3_CAE7 *)this->curPad->device)->f3(this->curPort);
            }
            this->prevIntensity = 0.0f;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801786C0, size 0x454, line 1361. Compiles, but does not match the original code.
static inline int Update_1(IO::Pad *t1) {
    int v3;
    int v2;
    for (v3 = 0; v3 < 4; v3++) {
        if (zPlayerInputNS::padManager.acquiredPads[v3] == t1) {
            v2 = 1;
            zPlayerInputNS::padManager.acquiredPads[v3] = 0;
            v3 = 0;
            return v2;
        }
    }
    return 0;
}
void zPlayerInput::Update(unsigned int port) {
    IO::Pad *tmp;
    IO::Pad *t1;
    int v1;
    int v2;
    bool t2;
    int v4;
    int v5;
    bool t3;
    int v6;
    int v7;
    t1 = this->curPad;
    if (!t1) {
        tmp = IO::GetAttachedPadFromPort(port);
        if (zPlayerInputNS::padManager.AcquirePad(tmp)) {
            this->curPort = port;
            this->curPad = tmp;
            this->isDisabled = false;
            xTRCPadInsert(port);
        }
    } else if (t1) {
        if (t1) {
            v1 = (t1->istate.changed & 0x40000) & ~t1->istate.flags;
        } else {
            v1 = 0;
        }
        if (v1) {
            if (zPlayerInputNS::padManager.updatePadStatus) {
                if (!t1) {
                    v2 = 1;
                } else {
                    v2 = Update_1(t1);
                }
                if (v2) {
                    this->curPort = 0x7fc00000;
                    this->curPad = 0;
                    this->isDisabled = true;
                    xTRCPadRemove(port);
                }
            }
        } else if (Graphics::HasMovie()) {
            if (!Graphics::IsMovieFullScreen()) {
                if (this->curPad->istate.flags & 0x40000) {
                    if (this->curPad->istate.padSubLayout == 1) {
                        if (!this->nunchukConnected && zScaleform::activePlayers[port]) {
                            this->isStickDisabled = false;
                            switch (port) {
                            case 0:
                                zEntEventAllOfType(0xbfc43250, 0x49c70000);
                                break;
                            case 1:
                                zEntEventAllOfType(0xbfc43251, 0x49c70000);
                                break;
                            case 2:
                                zEntEventAllOfType(0xbfc43252, 0x49c70000);
                                break;
                            case 3:
                                zEntEventAllOfType(0xbfc43253, 0x49c70000);
                                break;
                            }
                            this->nunchukConnected = true;
                        }
                    } else {
                        this->isStickDisabled = true;
                        if (this->nunchukConnected && zScaleform::activePlayers[port]) {
                            switch (port) {
                            case 0:
                                zEntEventAllOfType(0xe7d6e33a, 0x49c70000);
                                break;
                            case 1:
                                zEntEventAllOfType(0xe7d6e33b, 0x49c70000);
                                break;
                            case 2:
                                zEntEventAllOfType(0xe7d6e33c, 0x49c70000);
                                break;
                            case 3:
                                zEntEventAllOfType(0xe7d6e33d, 0x49c70000);
                                break;
                            }
                            this->nunchukConnected = false;
                        }
                    }
                }
            }
        } else if (this->curPad->istate.flags & 0x40000) {
            if (this->curPad->istate.padSubLayout == 1) {
                if (!this->nunchukConnected && zScaleform::activePlayers[port]) {
                    this->isStickDisabled = false;
                    switch (port) {
                    case 0:
                        zEntEventAllOfType(0xbfc43250, 0x49c70000);
                        break;
                    case 1:
                        zEntEventAllOfType(0xbfc43251, 0x49c70000);
                        break;
                    case 2:
                        zEntEventAllOfType(0xbfc43252, 0x49c70000);
                        break;
                    case 3:
                        zEntEventAllOfType(0xbfc43253, 0x49c70000);
                        break;
                    }
                    this->nunchukConnected = true;
                }
            } else {
                this->isStickDisabled = true;
                if (this->nunchukConnected && zScaleform::activePlayers[port]) {
                    switch (port) {
                    case 0:
                        zEntEventAllOfType(0xe7d6e33a, 0x49c70000);
                        break;
                    case 1:
                        zEntEventAllOfType(0xe7d6e33b, 0x49c70000);
                        break;
                    case 2:
                        zEntEventAllOfType(0xe7d6e33c, 0x49c70000);
                        break;
                    case 3:
                        zEntEventAllOfType(0xe7d6e33d, 0x49c70000);
                        break;
                    }
                    this->nunchukConnected = false;
                }
            }
        }
    } else if (Graphics::HasMovie()) {
        if (!Graphics::IsMovieFullScreen()) {
            if (this->curPad->istate.flags & 0x40000) {
                if (this->curPad->istate.padSubLayout == 1) {
                    if (!this->nunchukConnected && zScaleform::activePlayers[port]) {
                        this->isStickDisabled = false;
                        switch (port) {
                        case 0:
                            zEntEventAllOfType(0xbfc43250, 0x49c70000);
                            break;
                        case 1:
                            zEntEventAllOfType(0xbfc43251, 0x49c70000);
                            break;
                        case 2:
                            zEntEventAllOfType(0xbfc43252, 0x49c70000);
                            break;
                        case 3:
                            zEntEventAllOfType(0xbfc43253, 0x49c70000);
                            break;
                        }
                        this->nunchukConnected = true;
                    }
                } else {
                    this->isStickDisabled = true;
                    if (this->nunchukConnected && zScaleform::activePlayers[port]) {
                        switch (port) {
                        case 0:
                            zEntEventAllOfType(0xe7d6e33a, 0x49c70000);
                            break;
                        case 1:
                            zEntEventAllOfType(0xe7d6e33b, 0x49c70000);
                            break;
                        case 2:
                            zEntEventAllOfType(0xe7d6e33c, 0x49c70000);
                            break;
                        case 3:
                            zEntEventAllOfType(0xe7d6e33d, 0x49c70000);
                            break;
                        }
                        this->nunchukConnected = false;
                    }
                }
            }
        }
    } else if (this->curPad->istate.flags & 0x40000) {
        if (this->curPad->istate.padSubLayout == 1) {
            if (!this->nunchukConnected && zScaleform::activePlayers[port]) {
                this->isStickDisabled = false;
                switch (port) {
                case 0:
                    zEntEventAllOfType(0xbfc43250, 0x49c70000);
                    break;
                case 1:
                    zEntEventAllOfType(0xbfc43251, 0x49c70000);
                    break;
                case 2:
                    zEntEventAllOfType(0xbfc43252, 0x49c70000);
                    break;
                case 3:
                    zEntEventAllOfType(0xbfc43253, 0x49c70000);
                    break;
                }
                this->nunchukConnected = true;
            }
        } else {
            this->isStickDisabled = true;
            if (this->nunchukConnected && zScaleform::activePlayers[port]) {
                switch (port) {
                case 0:
                    zEntEventAllOfType(0xe7d6e33a, 0x49c70000);
                    break;
                case 1:
                    zEntEventAllOfType(0xe7d6e33b, 0x49c70000);
                    break;
                case 2:
                    zEntEventAllOfType(0xe7d6e33c, 0x49c70000);
                    break;
                case 3:
                    zEntEventAllOfType(0xe7d6e33d, 0x49c70000);
                    break;
                }
                this->nunchukConnected = false;
            }
        }
    }
    if (Graphics::HasMovie()) {
        if (!Graphics::IsMovieFullScreen()) {
            if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
                t2 = this->wiiRemoteConnected;
                if (t2) {
                    if (this->curPad) {
                        v4 = this->curPad->istate.flags & 0x40000;
                    } else {
                        v4 = 0;
                    }
                    if (!v4) {
                        switch (port) {
                        case 0:
                            zEntEventAllOfType(0x2fd05471, 0x49c70000);
                            break;
                        case 1:
                            zEntEventAllOfType(0x2fd05472, 0x49c70000);
                            break;
                        case 2:
                            zEntEventAllOfType(0x2fd05473, 0x49c70000);
                            break;
                        case 3:
                            zEntEventAllOfType(0x2fd05474, 0x49c70000);
                            break;
                        }
                        this->wiiRemoteConnected = false;
                        return;
                    }
                }
                if (!t2) {
                    if (this->curPad) {
                        v5 = this->curPad->istate.flags & 0x40000;
                    } else {
                        v5 = 0;
                    }
                    if (v5) {
                        switch (port) {
                        case 0:
                            zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                            break;
                        case 1:
                            zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                            break;
                        case 2:
                            zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                            break;
                        case 3:
                            zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                            break;
                        }
                        this->wiiRemoteConnected = true;
                    }
                }
            }
        }
    } else if (zPlayerInputNS::padManager.updatePadStatus && zScaleform::activePlayers[port]) {
        t3 = this->wiiRemoteConnected;
        if (t3) {
            if (this->curPad) {
                v6 = this->curPad->istate.flags & 0x40000;
            } else {
                v6 = 0;
            }
            if (!v6) {
                switch (port) {
                case 0:
                    zEntEventAllOfType(0x2fd05471, 0x49c70000);
                    break;
                case 1:
                    zEntEventAllOfType(0x2fd05472, 0x49c70000);
                    break;
                case 2:
                    zEntEventAllOfType(0x2fd05473, 0x49c70000);
                    break;
                case 3:
                    zEntEventAllOfType(0x2fd05474, 0x49c70000);
                    break;
                }
                this->wiiRemoteConnected = false;
                return;
            }
        }
        if (!t3) {
            if (this->curPad) {
                v7 = this->curPad->istate.flags & 0x40000;
            } else {
                v7 = 0;
            }
            if (v7) {
                switch (port) {
                case 0:
                    zEntEventAllOfType(0xdcf264e5, 0x49c70000);
                    break;
                case 1:
                    zEntEventAllOfType(0xdcf264e6, 0x49c70000);
                    break;
                case 2:
                    zEntEventAllOfType(0xdcf264e7, 0x49c70000);
                    break;
                case 3:
                    zEntEventAllOfType(0xdcf264e8, 0x49c70000);
                    break;
                }
                this->wiiRemoteConnected = true;
            }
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

#ifdef NON_MATCHING
// 0x80178B40, size 0x110, line 1554. Compiles, but does not match the original code.
unsigned int zPlayerInput::ZoomIn() {
    if (this->isDisabled) {
        return 0;
    }
    if (this->curPad->istate.padLayout == 4) {
        zPlayer *v1;
        if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
            if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                    if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                        v1 = 0;
                    } else {
                        v1 = zPlayerInputNS::padManager.allPads[3].owner;
                    }
                } else {
                    v1 = zPlayerInputNS::padManager.allPads[2].owner;
                }
            } else {
                v1 = zPlayerInputNS::padManager.allPads[1].owner;
            }
        } else {
            v1 = zPlayerInputNS::padManager.allPads[0].owner;
        }
        if (!v1->eName) {
            zPlayer *v2;
            if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
                if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                    if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                        if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                            v2 = 0;
                        } else {
                            v2 = zPlayerInputNS::padManager.allPads[3].owner;
                        }
                    } else {
                        v2 = zPlayerInputNS::padManager.allPads[2].owner;
                    }
                } else {
                    v2 = zPlayerInputNS::padManager.allPads[1].owner;
                }
            } else {
                v2 = zPlayerInputNS::padManager.allPads[0].owner;
            }
            if (((zWallePlayer *)v2)->gEveHasTarget) {
                return this->Pressed((zPlayerInputNS::Action)47, false, true);
            }
            return this->Pressed((zPlayerInputNS::Action)52, false, true);
        }
        return this->Pressed((zPlayerInputNS::Action)52, false, true);
    }
    return this->Pressed((zPlayerInputNS::Action)52, false, true);
}
#endif

#ifdef NON_MATCHING
// 0x80178C50, size 0x110, line 1566. Compiles, but does not match the original code.
unsigned int zPlayerInput::ZoomOut() {
    if (this->isDisabled) {
        return 0;
    }
    if (this->curPad->istate.padLayout == 4) {
        zPlayer *v1;
        if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
            if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                    if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                        v1 = 0;
                    } else {
                        v1 = zPlayerInputNS::padManager.allPads[3].owner;
                    }
                } else {
                    v1 = zPlayerInputNS::padManager.allPads[2].owner;
                }
            } else {
                v1 = zPlayerInputNS::padManager.allPads[1].owner;
            }
        } else {
            v1 = zPlayerInputNS::padManager.allPads[0].owner;
        }
        if (!v1->eName) {
            zPlayer *v2;
            if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
                if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                    if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                        if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                            v2 = 0;
                        } else {
                            v2 = zPlayerInputNS::padManager.allPads[3].owner;
                        }
                    } else {
                        v2 = zPlayerInputNS::padManager.allPads[2].owner;
                    }
                } else {
                    v2 = zPlayerInputNS::padManager.allPads[1].owner;
                }
            } else {
                v2 = zPlayerInputNS::padManager.allPads[0].owner;
            }
            if (((zWallePlayer *)v2)->gEveHasTarget) {
                return this->Pressed((zPlayerInputNS::Action)48, false, true);
            }
            return this->Pressed((zPlayerInputNS::Action)53, false, true);
        }
        return this->Pressed((zPlayerInputNS::Action)53, false, true);
    }
    return this->Pressed((zPlayerInputNS::Action)53, false, true);
}
#endif

#ifdef NON_MATCHING
// 0x80178D60, size 0xAC, line 1578. Compiles, but does not match the original code.
unsigned int zPlayerInput::TargetingCamHold() {
    if (this->isDisabled) {
        return 0;
    }
    if (this->curPad->istate.padLayout == 4) {
        zPlayer *v4;
        if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
            zPlayer *v3;
            if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                zPlayer *v2;
                if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                    zPlayer *v1;
                    if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                        v1 = 0;
                    } else {
                        v1 = zPlayerInputNS::padManager.allPads[3].owner;
                    }
                    v2 = v1;
                } else {
                    v2 = zPlayerInputNS::padManager.allPads[2].owner;
                }
                v3 = v2;
            } else {
                v3 = zPlayerInputNS::padManager.allPads[1].owner;
            }
            v4 = v3;
        } else {
            v4 = zPlayerInputNS::padManager.allPads[0].owner;
        }
        if (!v4->eName) {
            return this->On((zPlayerInputNS::Action)49, false, true);
        }
        return this->On((zPlayerInputNS::Action)20, true, true);
    }
    return this->On((zPlayerInputNS::Action)20, true, true);
}
#endif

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

#ifdef NON_MATCHING
// 0x80178E90, size 0x408, line 1740. Compiles, but does not match the original code.
static inline void GetEveControl_l1(xVec2 pointerPos) {
    float v1 = xmin(pointerPos.x, 0.5f);
    float v2;
    if (-0.5f > v1) {
        v2 = -0.5f;
    } else {
        v2 = xmin(pointerPos.x, 0.5f);
    }
    pointerPos.x = v2;
}
static inline void GetEveControl_l2(xVec2 tmp) {
    float v6 = xmin(tmp.x, 1.0f);
    float v7;
    if (-1.0f > v6) {
        v7 = -1.0f;
    } else {
        v7 = xmin(tmp.x, 1.0f);
    }
    tmp.x = v7;
}
xVec2 zPlayerInput::GetEveControl() {
    xVec2 tmp;
    tmp.y = 0.0f;
    tmp.x = 0.0f;
    if (this->isDisabled) {
        return tmp;
    }
    zPlayerInputNS::IRStatus pointerStatus;
    xVec2 pointerPos;
    pointerPos = this->GetIR(pointerStatus, (zPlayerInputNS::PadType)2);
    if (pointerStatus == 2) {
        return tmp;
    }
    GetEveControl_l1(pointerPos);
    float v3 = xmin(pointerPos.y, 0.5f);
    float v4;
    if (-0.5f > v3) {
        v4 = -0.5f;
    } else {
        v4 = xmin(pointerPos.y, 0.5f);
    }
    pointerPos.y = v4;
    tmp.x = pointerPos.x;
    tmp.y = (float)(double)v4;
    zEvePlayer *evePlayer;
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                    evePlayer = 0;
                } else {
                    evePlayer = (zEvePlayer *)zPlayerInputNS::padManager.allPads[3].owner;
                }
            } else {
                evePlayer = (zEvePlayer *)zPlayerInputNS::padManager.allPads[2].owner;
            }
        } else {
            evePlayer = (zEvePlayer *)zPlayerInputNS::padManager.allPads[1].owner;
        }
    } else {
        evePlayer = (zEvePlayer *)zPlayerInputNS::padManager.allPads[0].owner;
    }
    int t1 = evePlayer->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    int t3 = t2->IsFPSCamera();
    if (!t3) {
        xVec3 eveCenter;
        eveCenter.assign(evePlayer->frame->mat.pos.x + evePlayer->frame->mat.up.x * (evePlayer->GetCapsuleHeight() / 2.0f), evePlayer->frame->mat.pos.y + evePlayer->frame->mat.up.y * (evePlayer->GetCapsuleHeight() / 2.0f), evePlayer->frame->mat.pos.z + evePlayer->frame->mat.up.z * (evePlayer->GetCapsuleHeight() / 2.0f));
        xVec2 eveScreenPos;
        zViewportWorldToScreen(evePlayer->viewportIndex, eveCenter, eveScreenPos);
        tmp.x -= eveScreenPos.x;
        tmp.y -= eveScreenPos.y;
    }
    tmp.y *= -1.0f;
    GetEveControl_l2(tmp);
    float v8 = xmin(tmp.y, 1.0f);
    float v9;
    if (-1.0f > v8) {
        v9 = -1.0f;
    } else {
        v9 = xmin(tmp.y, 1.0f);
    }
    tmp.y = v9;
    float t4 = tmp.x;
    if (1.0f < t4 * t4 + (float)(double)v9 * (float)(double)v9) {
        tmp.x *= xinvsqrt(t4 * t4 + (float)(double)v9 * (float)(double)v9);
        tmp.y *= xinvsqrt(t4 * t4 + (float)(double)v9 * (float)(double)v9);
    }
    return tmp;
}
#endif

// 0x801792A0, size 0x2C, line 1825
unsigned int zPlayerInput::WalleSwitchCubes() {
    if (this->isDisabled) {
        return 0;
    } else {
        return this->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)1, (zPlayerInputNS::PadTiltDirection)6, 1.8f);
    }
}

// 0x801792D0, size 0x84, line 1841
unsigned int zPlayerInput::WalleThrowCube() {
    int v1;
    if (this->isDisabled) {
        v1 = 0;
    } else {
        v1 = 0;
        if (this->On((zPlayerInputNS::Action)22, false, true)) {
            if (this->Pressed((zPlayerInputNS::Action)88, false, true)) {
                v1 = 1;
            }
        }
    }
    return v1;
}

// 0x80179360, size 0x84, line 1870
unsigned int zPlayerInput::WallEveThrowCube() {
    int v1;
    if (this->isDisabled) {
        v1 = 0;
    } else {
        v1 = 0;
        if (this->On((zPlayerInputNS::Action)22, false, true)) {
            if (this->Pressed((zPlayerInputNS::Action)88, false, true)) {
                v1 = 1;
            }
        }
    }
    return v1;
}

// 0x801793F0, size 0x88, line 1900
unsigned int zPlayerInput::CrushCube() {
    int v1;
    if (this->isDisabled) {
        v1 = 0;
    } else {
        v1 = 0;
        if (this->Pressed((zPlayerInputNS::Action)16, false, true) || this->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)0, (zPlayerInputNS::PadTiltDirection)6, 2.0f)) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x80179480, size 0x88, line 1912
unsigned int zPlayerInput::PickUpCube() {
    int v1;
    if (this->isDisabled) {
        v1 = 0;
    } else {
        v1 = 0;
        if (this->Pressed((zPlayerInputNS::Action)12, false, true) || this->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)0, (zPlayerInputNS::PadTiltDirection)6, 2.0f)) {
            v1 = 1;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80179510, size 0x2B0, line 1924. Compiles, but does not match the original code.
unsigned int zPlayerInput::BoxformJump() {
    if (this->isDisabled) {
        return 0;
    }
    zPlayer *v1;
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                    v1 = 0;
                } else {
                    v1 = zPlayerInputNS::padManager.allPads[3].owner;
                }
            } else {
                v1 = zPlayerInputNS::padManager.allPads[2].owner;
            }
        } else {
            v1 = zPlayerInputNS::padManager.allPads[1].owner;
        }
    } else {
        v1 = zPlayerInputNS::padManager.allPads[0].owner;
    }
    if (((zWallePlayer *)v1)->gEveHasTarget) {
        return this->Pressed((zPlayerInputNS::Action)19, false, true);
    }
    if ((globals.sceneCur->sceneID & 0xffffff00) == 0x574d4400) {
        zPlayer *v2;
        if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
            if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                    if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                        v2 = 0;
                    } else {
                        v2 = zPlayerInputNS::padManager.allPads[3].owner;
                    }
                } else {
                    v2 = zPlayerInputNS::padManager.allPads[2].owner;
                }
            } else {
                v2 = zPlayerInputNS::padManager.allPads[1].owner;
            }
        } else {
            v2 = zPlayerInputNS::padManager.allPads[0].owner;
        }
        if (*(int *)((char *)(zEvePlayer *)v2 + 0x3360) > 0) {
            int v3 = 0;
            if (!this->On((zPlayerInputNS::Action)89, false, true)) {
                if (this->Pressed((zPlayerInputNS::Action)18, false, true)) {
                    v3 = 1;
                }
            }
            return v3;
        }
        return this->Pressed((zPlayerInputNS::Action)18, false, true);
    }
    zPlayer *v4;
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                    v4 = 0;
                } else {
                    v4 = zPlayerInputNS::padManager.allPads[3].owner;
                }
            } else {
                v4 = zPlayerInputNS::padManager.allPads[2].owner;
            }
        } else {
            v4 = zPlayerInputNS::padManager.allPads[1].owner;
        }
    } else {
        v4 = zPlayerInputNS::padManager.allPads[0].owner;
    }
    if (*(int *)((char *)(zEvePlayer *)v4 + 0x3360) > 0) {
        int v5 = 0;
        if (!this->On((zPlayerInputNS::Action)89, false, true) && this->Pressed((zPlayerInputNS::Action)18, false, true)) {
            v5 = 1;
        } else if (this->Pressed((zPlayerInputNS::Action)19, false, true)) {
            v5 = 1;
        }
        return v5;
    }
    int v6 = 0;
    if (this->Pressed((zPlayerInputNS::Action)18, false, true) || this->Pressed((zPlayerInputNS::Action)19, false, true)) {
        v6 = 1;
    }
    return v6;
}
#endif

// 0x801797C0, size 0x13C, line 1966
unsigned int zPlayerInput::BoxformJumpOn() {
    if (this->isDisabled) {
        return 0;
    }
    zPlayer *v1;
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                    v1 = 0;
                } else {
                    v1 = zPlayerInputNS::padManager.allPads[3].owner;
                }
            } else {
                v1 = zPlayerInputNS::padManager.allPads[2].owner;
            }
        } else {
            v1 = zPlayerInputNS::padManager.allPads[1].owner;
        }
    } else {
        v1 = zPlayerInputNS::padManager.allPads[0].owner;
    }
    if (((zWallePlayer *)v1)->gEveHasTarget) {
        return this->On((zPlayerInputNS::Action)19, false, true);
    }
    if ((globals.sceneCur->sceneID & 0xffffff00) == 0x574d4400) {
        return this->On((zPlayerInputNS::Action)18, false, true);
    }
    int v2 = 0;
    if (this->On((zPlayerInputNS::Action)18, false, true) || this->On((zPlayerInputNS::Action)19, false, true)) {
        v2 = 1;
    }
    return v2;
}

// 0x80179900, size 0x104, line 1984
unsigned int zPlayerInput::StorkJump() {
    if (this->isDisabled) {
        return 0;
    }
    zPlayer *v1;
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                    v1 = 0;
                } else {
                    v1 = zPlayerInputNS::padManager.allPads[3].owner;
                }
            } else {
                v1 = zPlayerInputNS::padManager.allPads[2].owner;
            }
        } else {
            v1 = zPlayerInputNS::padManager.allPads[1].owner;
        }
    } else {
        v1 = zPlayerInputNS::padManager.allPads[0].owner;
    }
    if (*(int *)((char *)(zEvePlayer *)v1 + 0x3360) > 0) {
        int v2 = 0;
        if (!this->On((zPlayerInputNS::Action)89, false, true)) {
            if (this->Pressed((zPlayerInputNS::Action)46, false, true)) {
                v2 = 1;
            }
        }
        return v2;
    }
    return this->Pressed((zPlayerInputNS::Action)46, false, true);
}

// 0x80179A10, size 0xC8, line 2017
int zPlayerInput::GetViewportIndex() {
    zPlayer *v1;
    if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
        if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
            if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                    v1 = 0;
                } else {
                    v1 = zPlayerInputNS::padManager.allPads[3].owner;
                }
            } else {
                v1 = zPlayerInputNS::padManager.allPads[2].owner;
            }
        } else {
            v1 = zPlayerInputNS::padManager.allPads[1].owner;
        }
    } else {
        v1 = zPlayerInputNS::padManager.allPads[0].owner;
    }
    if (v1) {
        zPlayer *v2;
        if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this) {
            if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this) {
                if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this) {
                    if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this) {
                        v2 = 0;
                    } else {
                        v2 = zPlayerInputNS::padManager.allPads[3].owner;
                    }
                } else {
                    v2 = zPlayerInputNS::padManager.allPads[2].owner;
                }
            } else {
                v2 = zPlayerInputNS::padManager.allPads[1].owner;
            }
        } else {
            v2 = zPlayerInputNS::padManager.allPads[0].owner;
        }
        return v2->viewportIndex;
    }
    return 0;
}
