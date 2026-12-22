// 0x80221330, size 0x10, line 35
void World::_OGScaleformPlayerEntity::Deactivate() {
    this->Destroy();
}

// 0x80221340, size 0x50, line 35
void World::_OGScaleformPlayerEntity::Destroy() {
    this->~_OGScaleformPlayerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802213F0, size 0x8, line 35
void World::_OGScaleformPlayerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80221400, size 0x4C, line 35
// TODO: World::EntityStub * World::_OGScaleformPlayerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80221450, size 0x18, line 35
void World::_OGScaleformPlayerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80221470, size 0x64, line 35
// TODO: World::Entity * World::_OGScaleformPlayerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80221520, size 0x1C, line 71
// TODO: void @unnamed@WAD04_cpp@::ScaleformEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x80221540, size 0x158, line 98
// TODO: void zScaleform::DoSetup()
//   locals: Overseer::Goodie *goodie

// 0x802216A0, size 0x128, line 147
// TODO: void zScaleform::Play()
//   locals: Graphics::Viewport *ngViewport

// 0x802217D0, size 0x60, line 182
// TODO: void zScaleform::Stop()

// 0x80221830, size 0x20C, line 226
// TODO: void zScaleform::SetCheatValues()
//   locals: float values[15]; int j

// 0x80221A40, size 0x270, line 336
// TODO: void zScaleform::SetInitialValues()
//   locals: float values[16]; zSoundModule *globalSoundModule; int i

// 0x80221CB0, size 0x20, line 378
void zScaleform::ResetActivePlayers() {
    zScaleform::activePlayers[0] = true;
    zScaleform::activePlayers[3] = true;
    zScaleform::activePlayers[2] = true;
    zScaleform::activePlayers[1] = true;
}

// 0x80221CD0, size 0x20, line 383
void zScaleform::StaticReset() {
    zScaleform::timers[0] = 0;
    zScaleform::timers[3] = 0;
    zScaleform::timers[2] = 0;
    zScaleform::timers[1] = 0;
}

// 0x80221CF0, size 0x4C, line 389
// TODO: unsigned int zScaleform::CountActivePlayers()
//   locals: unsigned int count; int i

// 0x80221D40, size 0x2640, line 399
// TODO: void zScaleform::DoHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: float args[4]; unsigned int numParams; float arg; int i; xCounter *counter; Sext::EventActionInvokeMultiplayer
//           ASFunc *myParams; Sext::EventActionInvokeASFunc *myParams; EventActionSetMultiplayerHoldTimer *myParams; Event
//           ActionShowMPCollectible *myParams; EventActionShowCACollectible *myParams

// 0x80224380, size 0x50, line 925
// TODO: void zScaleform::DoInit()

// 0x802243D0, size 0xAF8, line 937
// TODO: void zScaleform::DoUpdate(float)
//   locals: char levelName[5]; int j; unsigned int i; xVec2 stickPos; int i; float args[2]; xVec2 mousePos; zPlayerInputNS
//           ::IRStatus pointerStatus; bool weaponChanged; float targetArray[16]; zWallePlayer *curPlayer

// 0x80224ED0, size 0x34, line 1170
void zScaleform::DoExit() {
    ((World::ScaleformBlobEntity *)this)->StopAllMovies();
    this->zUI::DoExit();
}

// 0x80224F10, size 0x3B4, line 1180
// TODO: void zScaleform::checkStickPress()
//   locals: int j; unsigned int i; float playerNum; stickPressDir newDir; xVec2 stickPos

// 0x802252D0, size 0x498, line 1265
// TODO: void zScaleform::portalToLevel(char *)
//   locals: unsigned int index; int i

// 0x80225770, size 0x1700, line 1450
// TODO: void zScaleform::sendEvent(void *, char *, char *)
//   locals: EventActionOneString stringParam; bool rumbleEnabled; EventActionViewport viewportParam; float randNum; float 
//           storageDevice; float loggedIn[4]; int i; float maxCostume; int curDay; int curMonth; int curYear; float args[1
//           ]; D3DRECT dstRect; D3DRECT rect; unsigned int playerCount; float langFlags[16]; char *langNames[16]; char *la
//           ng; int j; bool arg; float args[2]

#ifdef NON_MATCHING
// 0x80226E70, size 0x53C, line 2093. Compiles, but does not match the original code.
void zScaleform::setCostumeByString(int player, char *s) {
    if (!strcmp(s, "DebugFont" + 7573)) {
        zScaleform::costumes[player] = 0;
    } else {
        if (!strcmp(s, "DebugFont" + 7582)) {
            zScaleform::costumes[player] = 1;
        } else {
            if (!strcmp(s, "DebugFont" + 7593)) {
                zScaleform::costumes[player] = 2;
            } else {
                if (!strcmp(s, "DebugFont" + 7603)) {
                    zScaleform::costumes[player] = 3;
                } else {
                    if (!strcmp(s, "DebugFont" + 7615)) {
                        zScaleform::costumes[player] = 4;
                    } else {
                        if (!strcmp(s, "DebugFont" + 7625)) {
                            zScaleform::costumes[player] = 5;
                        } else {
                            if (!strcmp(s, "DebugFont" + 7638)) {
                                zScaleform::costumes[player] = 6;
                            } else {
                                if (!strcmp(s, "DebugFont" + 7653)) {
                                    zScaleform::costumes[player] = 7;
                                } else {
                                    if (!strcmp(s, "DebugFont" + 7666)) {
                                        zScaleform::costumes[player] = 8;
                                    } else {
                                        if (!strcmp(s, "DebugFont" + 7676)) {
                                            zScaleform::costumes[player] = 9;
                                        } else {
                                            if (!strcmp(s, "DebugFont" + 7687)) {
                                                zScaleform::costumes[player] = 10;
                                            } else {
                                                if (!strcmp(s, "DebugFont" + 7700)) {
                                                    zScaleform::costumes[player] = 11;
                                                } else {
                                                    if (!strcmp(s, "DebugFont" + 7714)) {
                                                        zScaleform::costumes[player] = 12;
                                                    } else {
                                                        if (!strcmp(s, "DebugFont" + 7732)) {
                                                            zScaleform::costumes[player] = 13;
                                                        } else {
                                                            if (!strcmp(s, "DebugFont" + 7747)) {
                                                                zScaleform::costumes[player] = 14;
                                                            } else {
                                                                if (!strcmp(s, "DebugFont" + 7765)) {
                                                                    zScaleform::costumes[player] = 15;
                                                                } else {
                                                                    if (!strcmp(s, "DebugFont" + 7780)) {
                                                                        zScaleform::costumes[player] = 16;
                                                                    } else {
                                                                        if (!strcmp(s, "DebugFont" + 7796)) {
                                                                            zScaleform::costumes[player] = 0;
                                                                        } else {
                                                                            if (!strcmp(s, "DebugFont" + 7803)) {
                                                                                zScaleform::costumes[player] = 1;
                                                                            } else {
                                                                                if (!strcmp(s, "DebugFont" + 7812)) {
                                                                                    zScaleform::costumes[player] = 2;
                                                                                } else {
                                                                                    if (!strcmp(s, "DebugFont" + 7820)) {
                                                                                        zScaleform::costumes[player] = 3;
                                                                                    } else {
                                                                                        if (!strcmp(s, "DebugFont" + 7830)) {
                                                                                            zScaleform::costumes[player] = 4;
                                                                                        } else {
                                                                                            if (!strcmp(s, "DebugFont" + 7843)) {
                                                                                                zScaleform::costumes[player] = 5;
                                                                                            } else {
                                                                                                if (!strcmp(s, "DebugFont" + 7852)) {
                                                                                                    zScaleform::costumes[player] = 6;
                                                                                                } else {
                                                                                                    if (!strcmp(s, "DebugFont" + 7862)) {
                                                                                                        zScaleform::costumes[player] = 7;
                                                                                                    } else {
                                                                                                        if (!strcmp(s, "DebugFont" + 7874)) {
                                                                                                            zScaleform::costumes[player] = 8;
                                                                                                        } else {
                                                                                                            if (!strcmp(s, "DebugFont" + 7887)) {
                                                                                                                zScaleform::costumes[player] = 9;
                                                                                                            } else {
                                                                                                                if (!strcmp(s, "DebugFont" + 7903)) {
                                                                                                                    zScaleform::costumes[player] = 10;
                                                                                                                } else {
                                                                                                                    if (!strcmp(s, "DebugFont" + 7916)) {
                                                                                                                        zScaleform::costumes[player] = 11;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x802273B0, size 0x6C, line 2218
// TODO: Graphics::Rect2D zScaleform::refreshViewport()

// 0x80227420, size 0x544, line 2301
// TODO: void zScaleform::refreshTargetLoc(float *)
//   locals: unsigned int i; xVec3 targetPos; zWallePlayer *curPlayer; bool walleWeapon; zEvePlayer *curPlayer

// 0x80227970, size 0x1C, line 2364
void zScaleform::movieStopped() {
    zEntEvent(this->dispatcher->id, 0xb3550f2, 0);
}

// 0x80227990, size 0x20, line 2369
// TODO: void zScaleform_Init(xBase &, xDynAsset &, unsigned long)

// 0x802279B0, size 0x20, line 2374
// TODO: void zScaleform_Init(zScaleform *, Sext::zScaleformAsset *)
