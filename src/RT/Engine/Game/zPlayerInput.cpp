// 0x80176E70, size 0xC, line 43
zPlayerInputPadMgr *zPlayerInputNS::GetPadManager() {
    return &zPlayerInputNS::padManager;
}

// 0x80176E80, size 0x6C, line 44
// TODO: unsigned int zPlayerInputNS::GetGamePort(zPlayerInput *)

// 0x80176EF0, size 0x4C, line 48
// TODO: zPlayerInput * zPlayerInputNS::GetPadAtGamePort(int)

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
    int i = 0;
    zPlayerInputPadMgr *v1 = this;
    do {
        ((zPlayerInput *)v1)->Update(i);
        int t1 = i + 1;
        i = t1;
        v1 = (zPlayerInputPadMgr *)&v1->allPads[1];
    } while ((unsigned int)i < 4);
    int v2;
    if (!zPlayerInputNS::padManager.allPads[0].pad.curPadType) {
        zPlayerInputNS::padManager.curDebugPad[0] = (zPlayerInput *)&zPlayerInputNS::padManager;
        v2 = 1;
    } else {
        v2 = 0;
    }
    int v3;
    if (!v2 && !zPlayerInputNS::padManager.allPads[1].pad.curPadType) {
        zPlayerInputNS::padManager.curDebugPad[0] = (zPlayerInput *)&zPlayerInputNS::padManager.allPads[1];
        v3 = 1;
    } else {
        v3 = v2;
    }
    int v4;
    if (!v3 && !zPlayerInputNS::padManager.allPads[2].pad.curPadType) {
        zPlayerInputNS::padManager.curDebugPad[0] = (zPlayerInput *)&zPlayerInputNS::padManager.allPads[2];
        v4 = 1;
    } else {
        v4 = v3;
    }
    int v5;
    if (!v4 && !zPlayerInputNS::padManager.allPads[3].pad.curPadType) {
        zPlayerInputNS::padManager.curDebugPad[0] = (zPlayerInput *)&zPlayerInputNS::padManager.allPads[3];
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
// TODO: zPlayerInput * zPlayerInputPadMgr::SetNewPlayer(zPlayer *const )
//   locals: int i

#ifdef NON_MATCHING
// 0x80177150, size 0xDC, line 499. Compiles, but does not match the original code.
bool zPlayerInputPadMgr::AcquirePad(IO::Pad *a0) {
    if (!a0) {
        return false;
    } else {
        if (this->acquiredPads[0] == a0) {
            return false;
        } else {
            int firstNull;
            if (-1 == -1 && !this->acquiredPads[0]) {
                firstNull = 0;
            } else {
                firstNull = -1;
            }
            if (this->acquiredPads[1] == a0) {
                return false;
            } else {
                int v1;
                if (firstNull == -1 && !this->acquiredPads[1]) {
                    v1 = 1;
                } else {
                    v1 = firstNull;
                }
                if (this->acquiredPads[2] == a0) {
                    return false;
                } else {
                    int v2;
                    if (v1 == -1 && !this->acquiredPads[2]) {
                        v2 = 2;
                    } else {
                        v2 = v1;
                    }
                    if (this->acquiredPads[3] == a0) {
                        return false;
                    } else {
                        int v3;
                        if (v2 == -1 && !this->acquiredPads[3]) {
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
                }
            }
        }
    }
}
#endif

// 0x80177230, size 0x3C, line 540
// TODO: zPlayerInput * zPlayerInputPadMgr::GetPadAtGamePort(int)
//   locals: int i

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
    if (!this->isDisabled) {
        if (a2) {
            IO::Pad *t1 = this->curPad;
            int v1;
            int v2;
            if (t1->istate.padLayout == 4) {
                v1 = zPlayerInputNS::wiiButtonMap[a0].buttonType;
                v2 = zPlayerInputNS::wiiButtonMap[a0].buttonCombo;
            } else {
                v1 = zPlayerInputNS::defaultButtonMap[a0].buttonType;
                v2 = zPlayerInputNS::defaultButtonMap[a0].buttonCombo;
            }
            if (this->disabledTypes[v1]) {
                return 0;
            } else {
                if (this->curPadType == v1) {
                    int t2 = t1->istate.flags & v2;
                    int t3 = t2 & t1->istate.changed;
                    if (a1) {
                        return t3;
                    }
                    int v3;
                    if (v2 == (t2 | t3) && t3) {
                        v3 = 1;
                    } else {
                        v3 = 0;
                    }
                    return v3;
                } else {
                    if (v1 == 3) {
                        int t4 = t1->istate.flags & v2;
                        int t5 = t4 & t1->istate.changed;
                        if (a1) {
                            return t5;
                        }
                        int v4;
                        if (v2 == (t4 | t5) && t5) {
                            v4 = 1;
                        } else {
                            v4 = 0;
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
            IO::Pad *t1 = this->curPad;
            int v1;
            int v2;
            if (t1->istate.padLayout == 4) {
                v1 = zPlayerInputNS::wiiButtonMap[a0].buttonType;
                v2 = zPlayerInputNS::wiiButtonMap[a0].buttonCombo;
            } else {
                v1 = zPlayerInputNS::defaultButtonMap[a0].buttonType;
                v2 = zPlayerInputNS::defaultButtonMap[a0].buttonCombo;
            }
            if (this->disabledTypes[v1]) {
                return 0;
            } else {
                if (this->curPadType == v1) {
                    if (a1) {
                        return t1->istate.flags & v2;
                    } else {
                        return (v2 & t1->istate.flags) == v2;
                    }
                } else {
                    if (v1 == 3) {
                        if (a1) {
                            return t1->istate.flags & v2;
                        } else {
                            return (v2 & t1->istate.flags) == v2;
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
    if (!this->isDisabled) {
        if (a2) {
            IO::Pad *t1 = this->curPad;
            int v1;
            int v2;
            if (t1->istate.padLayout == 4) {
                v1 = zPlayerInputNS::wiiButtonMap[a0].buttonType;
                v2 = zPlayerInputNS::wiiButtonMap[a0].buttonCombo;
            } else {
                v1 = zPlayerInputNS::defaultButtonMap[a0].buttonType;
                v2 = zPlayerInputNS::defaultButtonMap[a0].buttonCombo;
            }
            if (this->disabledTypes[v1]) {
                return 0;
            } else {
                if (this->curPadType == v1) {
                    int t2 = (v2 & ~t1->istate.flags) & t1->istate.changed;
                    if (a1) {
                        return t2;
                    }
                    int v3;
                    if (v2 == ((t1->istate.flags & v2) | t2) && t2) {
                        v3 = 1;
                    } else {
                        v3 = 0;
                    }
                    return v3;
                } else {
                    if (v1 == 3) {
                        int t3 = (v2 & ~t1->istate.flags) & t1->istate.changed;
                        if (a1) {
                            return t3;
                        }
                        int v4;
                        if (v2 == ((t1->istate.flags & v2) | t3) && t3) {
                            v4 = 1;
                        } else {
                            v4 = 0;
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

// 0x80177DF0, size 0xFC, line 1014
// TODO: xVec2 zPlayerInput::GetDpadAsStick()
//   locals: xVec2 tmp

// 0x80177EF0, size 0x110, line 1035
// TODO: xVec3 zPlayerInput::GetTiltAxisAccel(unsigned int, zPlayerInputNS::PadType)
//   locals: xVec3 tmp

// 0x80178000, size 0x1F4, line 1191
// TODO: bool zPlayerInput::GetAccelAsDigital(zPlayerInputNS::PadTiltIndex, zPlayerInputNS::PadTiltDirection, float)
//   locals: xVec3 tmp; Math::Vector3 currentAccel; bool accelerating; bool correctDirection

// 0x80178200, size 0x20C, line 1272
// TODO: xVec2 zPlayerInput::GetIR(zPlayerInputNS::IRStatus &, zPlayerInputNS::PadType)
//   locals: xVec2 tmp

// 0x80178410, size 0x158, line 1313
// TODO: xVec2 zPlayerInput::GetIRToScreen(zPlayerInputNS::IRStatus &, zPlayerInputNS::PadType)
//   locals: float viewportX; float viewportY; xVec2 dataIR; xVec2 empty

// 0x80178570, size 0xAC, line 1337
// TODO: void zPlayerInput::StartRumble(float)

// 0x80178620, size 0x9C, line 1346
// TODO: void zPlayerInput::StopRumble()

// 0x801786C0, size 0x454, line 1361
// TODO: void zPlayerInput::Update(unsigned int)
//   locals: IO::Pad *tmp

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
    int v3;
    if (this->isDisabled) {
        v3 = 0;
    } else {
        int v2;
        if (this->On((zPlayerInputNS::Action)22, false, true)) {
            int v1;
            if (this->Pressed((zPlayerInputNS::Action)88, false, true)) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            v2 = v1;
        } else {
            v2 = 0;
        }
        v3 = v2;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x80179360, size 0x84, line 1870. Compiles, but does not match the original code.
unsigned int zPlayerInput::WallEveThrowCube() {
    int v3;
    if (this->isDisabled) {
        v3 = 0;
    } else {
        int v2;
        if (this->On((zPlayerInputNS::Action)22, false, true)) {
            int v1;
            if (this->Pressed((zPlayerInputNS::Action)88, false, true)) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            v2 = v1;
        } else {
            v2 = 0;
        }
        v3 = v2;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x801793F0, size 0x88, line 1900. Compiles, but does not match the original code.
unsigned int zPlayerInput::CrushCube() {
    int v3;
    if (this->isDisabled) {
        v3 = 0;
    } else {
        int v2;
        if (!this->Pressed((zPlayerInputNS::Action)16, false, true)) {
            int v1;
            if (this->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)0, (zPlayerInputNS::PadTiltDirection)6, 2.0f)) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            v2 = v1;
        } else {
            v2 = 1;
        }
        v3 = v2;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x80179480, size 0x88, line 1912. Compiles, but does not match the original code.
unsigned int zPlayerInput::PickUpCube() {
    int v3;
    if (this->isDisabled) {
        v3 = 0;
    } else {
        int v2;
        if (!this->Pressed((zPlayerInputNS::Action)12, false, true)) {
            int v1;
            if (this->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)0, (zPlayerInputNS::PadTiltDirection)6, 2.0f)) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            v2 = v1;
        } else {
            v2 = 1;
        }
        v3 = v2;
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
