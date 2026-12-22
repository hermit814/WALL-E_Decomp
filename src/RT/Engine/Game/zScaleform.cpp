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
World::EntityStub *World::_OGScaleformPlayerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80221450, size 0x18, line 35
void World::_OGScaleformPlayerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80221470, size 0x64, line 35
World::Entity *World::_OGScaleformPlayerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGScaleformPlayerEntity;
        *(int *)t1 = 0x49c70000;
    }
    return (World::Entity *)t1;
}

// 0x80221520, size 0x1C, line 71
namespace {
void ScaleformEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_23_7B53 *)a1)->f23(a0);
}
}

#ifdef NON_MATCHING
// 0x80221540, size 0x158, line 98. Compiles, but does not match the original code.
void zScaleform::DoSetup() {
    this->zUI::DoSetup();
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    Overseer::Goodie *t2 = t1->FindGoodie(*(unsigned long long *)((char *)this->asset + 0xb8), true);
    if (t2) {
        this->ngScaleform = (World::ScaleformBlobEntity *)t2->entityHandle.entity;
    } else {
        this->ngScaleform = 0;
    }
    this->dispatcher = (Sext::zDispatcherAsset *)xSTFindAsset(*(unsigned long long *)((char *)this->asset + 0xc0), 0);
    Sext::zUI *t3 = this->asset;
    this->soundArray = 0;
    if (*(unsigned long long *)((char *)t3 + 0xd8) != 0) {
        this->soundArray = (Sext::zSoundsNamedAsset *)xSTFindAsset(*(unsigned long long *)((char *)t3 + 0xd8), 0);
    }
    if (*(unsigned long long *)((char *)this->asset + 0xe0) != 0) {
        this->rumbleEmitter = (Sext::Rumble *)xSTFindAsset(*(unsigned long long *)((char *)this->asset + 0xe0), 0);
    }
    int t4 = *(int *)((char *)this->asset + 0xc8) - 1;
    int t5 = -(*(int *)((char *)this->asset + 0xc8)) | *(int *)((char *)this->asset + 0xc8);
    this->curPad = 0;
    this->viewnum = t4 & (t5 >> 31);
    this->levelName[0] = 0;
    this->levelName[1] = 0;
    this->levelName[2] = 0;
    this->levelName[3] = 0;
    this->levelName[4] = 0;
    this->portalActivated = false;
    this->deferPlayMovie = false;
    this->moviePlaying = false;
    this->player1LoggedIn = iIsUserLoggedIn(0);
    this->needSceneReset = false;
    this->holdingCube[0] = false;
    this->holdingGun[0] = false;
    this->superGun[0] = false;
    this->holdingCube[1] = false;
    this->holdingGun[1] = false;
    this->superGun[1] = false;
    this->holdingCube[2] = false;
    this->holdingGun[2] = false;
    this->superGun[2] = false;
    this->holdingCube[3] = false;
    this->holdingGun[3] = false;
    this->superGun[3] = false;
    this->isCenterOrigin = true;
}
#endif

// 0x802216A0, size 0x128, line 147
// TODO: void zScaleform::Play()
//   locals: Graphics::Viewport *ngViewport

// 0x802217D0, size 0x60, line 182
void zScaleform::Stop() {
    this->moviePlaying = false;
    if (*(unsigned char *)((char *)this->asset + 0xd1)) {
        Graphics::SceneGraph::ToggleRendering(true);
    }
    if (this) {
    }
    this->ngScaleform->Stop(static_cast<World::ScaleformOGAsset *>(this));
}

// 0x80221830, size 0x20C, line 226
void zScaleform::SetCheatValues() {
    float values[15];
    values[0] = 0.0f;
    values[1] = 0.0f;
    values[2] = 0.0f;
    values[3] = 0.0f;
    values[4] = 0.0f;
    values[5] = 0.0f;
    values[6] = 0.0f;
    values[7] = 0.0f;
    values[8] = 0.0f;
    values[9] = 0.0f;
    values[10] = 0.0f;
    values[11] = 0.0f;
    values[12] = 0.0f;
    values[13] = 0.0f;
    values[14] = 0.0f;
    if (gWalleCheats.giveAllUnlockables) {
        values[0] = 1.0f;
    }
    if (gWalleCheats.walleLaser) {
        values[1] = 1.0f;
    }
    if (gWalleCheats.walleAnyCube) {
        values[2] = 1.0f;
    }
    if (gWalleCheats.wallEveLaser) {
        values[3] = 1.0f;
    }
    if (gWalleCheats.wallEveAnyCube) {
        values[4] = 1.0f;
    }
    if (gWalleCheats.walleSuperLaser) {
        values[5] = 1.0f;
    }
    if (gWalleCheats.unlock1PLevels) {
        values[6] = 1.0f;
    }
    if (gWalleCheats.unlockMultiplayerMaps) {
        values[7] = 1.0f;
    }
    if (gWalleCheats.unlockBonusMaterials) {
        values[8] = 1.0f;
    }
    if (gWalleCheats.unlockMultiplayerCostumes) {
        values[9] = 1.0f;
    }
    if (gWalleCheats.unlockHolidayCostumes) {
        values[11] = 1.0f;
    }
    if (gWalleCheats.unlimitedHealth) {
        values[12] = 1.0f;
    }
    if (gWalleCheats.eveSuperLaser) {
        values[13] = 1.0f;
    }
    if (this) {
    }
    this->ngScaleform->InvokeASFunc(static_cast<World::ScaleformOGAsset *>(this), "_root.driver.setCheatValues", 15, values);
}

#ifdef NON_MATCHING
// 0x80221A40, size 0x270, line 336. Compiles, but does not match the original code.
void zScaleform::SetInitialValues() {
    float values[16];
    zSoundModule *t1 = GlobalGetSoundModule();
    zScene *t2 = globals.sceneCur;
    values[0] = 0.0f;
    values[1] = 0.0f;
    unsigned int v1 = 0.0f;
    if (t2) {
        v1 = *(int *)t2;
    }
    values[4] = (float)zScaleform::activePlayers[0];
    values[5] = (float)zScaleform::activePlayers[1];
    values[6] = (float)zScaleform::activePlayers[2];
    values[2] = v1;
    values[3] = (float)globals.maxLevelUnlocked;
    values[7] = (float)zScaleform::activePlayers[3];
    values[8] = 25.0f * t1->masterVolumeMusic;
    values[9] = 25.0f * t1->masterVolumeSFX;
    values[10] = 25.0f * t1->masterVolumeCine;
    zPlayerInputPadMgr *t3 = zPlayerInputNS::GetPadManager();
    int t4 = (int)zScaleform::playerInControl;
    zPlayerInput *t5 = t3->GetPadAtGamePort(t4);
    int t6 = t5->GetViewportIndex();
    values[11] = (float)xRumble::Manager::Get()->rumbleEnabled[t6];
    values[12] = (float)zViewportNS::viewports[(int)zScaleform::playerInControl].invertCameraControlVertical;
    values[14] = (float)zScaleform::splitHorizontal;
    values[13] = (float)(zViewportNS::viewports[(int)zScaleform::playerInControl].invertCameraControlHorizontal == 0);
    int v2 = 0;
    if ((unsigned int)(globals.maxLevelUnlocked - 1) <= 23) {
        v2 = 1;
    }
    int v3 = 0;
    if (v2 && globals.curCheckPointUID != 0) {
        v3 = 1;
    }
    values[15] = (float)v3;
    if (this) {
    }
    this->ngScaleform->InvokeASFunc(static_cast<World::ScaleformOGAsset *>(this), (World::eSFEventType)26, 16, values);
}
#endif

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

#ifdef NON_MATCHING
// 0x80221CF0, size 0x4C, line 389. Compiles, but does not match the original code.
unsigned int zScaleform::CountActivePlayers() {
    unsigned int count = 0;
    if (zScaleform::activePlayers[0]) {
        count = 1;
    }
    unsigned int v1;
    if (zScaleform::activePlayers[1]) {
        v1 = count + 1;
    } else {
        v1 = count;
    }
    unsigned int v2;
    if (zScaleform::activePlayers[2]) {
        v2 = v1 + 1;
    } else {
        v2 = v1;
    }
    if (!zScaleform::activePlayers[3]) {
        return v2;
    }
    return v2 + 1;
}
#endif

// 0x80221D40, size 0x2640, line 399
// TODO: void zScaleform::DoHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: float args[4]; unsigned int numParams; float arg; int i; xCounter *counter; Sext::EventActionInvokeMultiplayer
//           ASFunc *myParams; Sext::EventActionInvokeASFunc *myParams; EventActionSetMultiplayerHoldTimer *myParams; Event
//           ActionShowMPCollectible *myParams; EventActionShowCACollectible *myParams

// 0x80224380, size 0x50, line 925
void zScaleform::DoInit() {
    this->zUI::DoInit();
    this->eventFunc = ScaleformEventWrapper;
    this->ngScaleform = 0;
    this->status = (eScaleformStatus)0;
    this->linkArray = (LinkAsset *)((char *)this->asset + 0xec);
}

// 0x802243D0, size 0xAF8, line 937
// TODO: void zScaleform::DoUpdate(float)
//   locals: char levelName[5]; int j; unsigned int i; xVec2 stickPos; int i; float args[2]; xVec2 mousePos; zPlayerInputNS
//           ::IRStatus pointerStatus; bool weaponChanged; float targetArray[16]; zWallePlayer *curPlayer

// 0x80224ED0, size 0x34, line 1170
void zScaleform::DoExit() {
    World::ScaleformBlobEntity::StopAllMovies();
    this->zUI::DoExit();
}

// 0x80224F10, size 0x3B4, line 1180
// TODO: void zScaleform::checkStickPress()
//   locals: int j; unsigned int i; float playerNum; stickPressDir newDir; xVec2 stickPos

#ifdef NON_MATCHING
// 0x802252D0, size 0x498, line 1265. Compiles, but does not match the original code.
void zScaleform::portalToLevel(char *levelName) {
    unsigned long t2;
    int i;
    int t3;
    unsigned int *v1;
    int t1;
    if (!zScaleform::portalling) {
        t1 = globals.playerPort;
        zScaleform::portalling = true;
        zScaleform::playerInControl = (float)t1;
        World::ScaleformBlobEntity::SetIsFirstScene(false);
        zEntEvent(this->dispatcher->id, 0x369498b4, 0);
        xStrupr(levelName);
        zScaleform::isMultiplayer = false;
        if (strcmp(levelName, "MNUS")) {
            if (!strcmp(levelName, "WMNS")) {
                strcpy(this->portalString, "/WALE/Global_Scenes/WMNS");
                this->portalString[24] = 0;
            } else {
                if (!strcmp(levelName, "ER01")) {
                    strcpy(levelName, "WE11");
                    strcpy(this->portalString, "/WALE/Levels_Wii/Level_");
                } else {
                    if (!strcmp(levelName, "ER02")) {
                        strcpy(levelName, "WE20");
                        strcpy(this->portalString, "/WALE/Levels_Wii/Level_");
                    } else {
                        if (!strcmp(levelName, "ER03")) {
                            strcpy(levelName, "WE31");
                            strcpy(this->portalString, "/WALE/Levels_Wii/Level_");
                        } else {
                            if (!strcmp(levelName, "AX01")) {
                                strcpy(levelName, "WA11");
                                strcpy(this->portalString, "/WALE/Levels_Wii/Level_");
                            } else {
                                if (!strcmp(levelName, "AX02")) {
                                    strcpy(levelName, "WA21");
                                    strcpy(this->portalString, "/WALE/Levels/Level_");
                                } else {
                                    if (!strcmp(levelName, "AX03")) {
                                        strcpy(levelName, "WA30");
                                        strcpy(this->portalString, "/WALE/Levels/Level_");
                                    } else {
                                        if (!strcmp(levelName, "AX04")) {
                                            strcpy(levelName, "WA41");
                                            strcpy(this->portalString, "/WALE/Levels/Level_");
                                        } else {
                                            if (!strcmp(levelName, "AX05")) {
                                                strcpy(levelName, "WA51");
                                                strcpy(this->portalString, "/WALE/Levels_Wii/Level_");
                                            } else {
                                                if (!strcmp(levelName, "ER04")) {
                                                    strcpy(levelName, "WE40");
                                                    strcpy(this->portalString, "/WALE/Levels_Wii/Level_");
                                                } else {
                                                    if (!strcmp(levelName, "WMG1")) {
                                                        strcpy(levelName, "WMG1");
                                                        strcpy(this->portalString, "/WALE/Levels/Level_");
                                                        zScaleform::isMultiplayer = true;
                                                    } else {
                                                        if (!strcmp(levelName, "WMG2")) {
                                                            strcpy(levelName, "WMG2");
                                                            strcpy(this->portalString, "/WALE/Levels/Level_");
                                                            zScaleform::isMultiplayer = true;
                                                        } else {
                                                            if (!strcmp(levelName, "WMG3")) {
                                                                strcpy(levelName, "WMG3");
                                                                strcpy(this->portalString, "/WALE/Levels/Level_");
                                                                zScaleform::isMultiplayer = true;
                                                            } else {
                                                                if (!strcmp(levelName, "WMG4")) {
                                                                    strcpy(levelName, "WMG4");
                                                                    strcpy(this->portalString, "/WALE/Levels/Level_");
                                                                    zScaleform::isMultiplayer = true;
                                                                } else {
                                                                    strcpy(this->portalString, "/WALE/Levels_Wii/Level_");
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
                t2 = strlen(this->portalString);
                strcpy((char *)(((char *)this + t2) + 249), levelName);
                (&this->portalString[t2])[4] = 47;
                strcpy((char *)(((char *)this + t2) + 254), levelName);
                (&this->portalString[t2])[9] = 0;
            }
        } else {
            strcpy(this->portalString, "/WALE/Global_Scenes/WMNS");
            this->portalString[24] = 0;
        }
        zSetPortal(this->portalString);
        zSceneSwitch(0, false, 0);
        v1 = zScaleform::costumes;
        i = 0;
        do {
            zPlayerResourcesSetPlayerCharacterAsset(i, *v1);
            t3 = i + 1;
            v1++;
            i = t3;
        } while (i < 4);
        if (globals.sceneCur->sceneID == ((levelName[3] | (levelName[2] << 8)) | ((*levelName << 24) | (levelName[1] << 16)))) {
            this->moviePlaying = false;
            if (*(unsigned char *)((char *)this->asset + 0xd1)) {
                Graphics::SceneGraph::ToggleRendering(true);
            }
            if (this) {
            }
            this->ngScaleform->Stop(static_cast<World::ScaleformOGAsset *>(this));
        }
    }
}
#endif

// 0x80225770, size 0x1700, line 1450
// TODO: void zScaleform::sendEvent(void *, char *, char *)
//   locals: EventActionOneString stringParam; bool rumbleEnabled; EventActionViewport viewportParam; float randNum; float 
//           storageDevice; float loggedIn[4]; int i; float maxCostume; int curDay; int curMonth; int curYear; float args[1
//           ]; D3DRECT dstRect; D3DRECT rect; unsigned int playerCount; float langFlags[16]; char *langNames[16]; char *la
//           ng; int j; bool arg; float args[2]

// 0x80226E70, size 0x53C, line 2093
void zScaleform::setCostumeByString(int player, char *s) {
    if (!strcmp(s, "walleRed")) {
        zScaleform::costumes[player] = 0;
    } else {
        if (!strcmp(s, "walleGreen")) {
            zScaleform::costumes[player] = 1;
        } else {
            if (!strcmp(s, "walleBlue")) {
                zScaleform::costumes[player] = 2;
            } else {
                if (!strcmp(s, "walleYellow")) {
                    zScaleform::costumes[player] = 3;
                } else {
                    if (!strcmp(s, "walleNerd")) {
                        zScaleform::costumes[player] = 4;
                    } else {
                        if (!strcmp(s, "walleMilkMan")) {
                            zScaleform::costumes[player] = 5;
                        } else {
                            if (!strcmp(s, "walleWhiteDice")) {
                                zScaleform::costumes[player] = 6;
                            } else {
                                if (!strcmp(s, "walleRedDice")) {
                                    zScaleform::costumes[player] = 7;
                                } else {
                                    if (!strcmp(s, "walleSuit")) {
                                        zScaleform::costumes[player] = 8;
                                    } else {
                                        if (!strcmp(s, "walleClown")) {
                                            zScaleform::costumes[player] = 9;
                                        } else {
                                            if (!strcmp(s, "walleFireman")) {
                                                zScaleform::costumes[player] = 10;
                                            } else {
                                                if (!strcmp(s, "walleDisguise")) {
                                                    zScaleform::costumes[player] = 11;
                                                } else {
                                                    if (!strcmp(s, "walleFourthOfJuly")) {
                                                        zScaleform::costumes[player] = 12;
                                                    } else {
                                                        if (!strcmp(s, "walleHalloween")) {
                                                            zScaleform::costumes[player] = 13;
                                                        } else {
                                                            if (!strcmp(s, "walleThanksgiving")) {
                                                                zScaleform::costumes[player] = 14;
                                                            } else {
                                                                if (!strcmp(s, "walleChristmas")) {
                                                                    zScaleform::costumes[player] = 15;
                                                                } else {
                                                                    if (!strcmp(s, "walleValentines")) {
                                                                        zScaleform::costumes[player] = 16;
                                                                    } else {
                                                                        if (!strcmp(s, "eveRed")) {
                                                                            zScaleform::costumes[player] = 0;
                                                                        } else {
                                                                            if (!strcmp(s, "eveGreen")) {
                                                                                zScaleform::costumes[player] = 1;
                                                                            } else {
                                                                                if (!strcmp(s, "eveBlue")) {
                                                                                    zScaleform::costumes[player] = 2;
                                                                                } else {
                                                                                    if (!strcmp(s, "eveYellow")) {
                                                                                        zScaleform::costumes[player] = 3;
                                                                                    } else {
                                                                                        if (!strcmp(s, "eveDalmatian")) {
                                                                                            zScaleform::costumes[player] = 4;
                                                                                        } else {
                                                                                            if (!strcmp(s, "eveDiver")) {
                                                                                                zScaleform::costumes[player] = 5;
                                                                                            } else {
                                                                                                if (!strcmp(s, "eveFloral")) {
                                                                                                    zScaleform::costumes[player] = 6;
                                                                                                } else {
                                                                                                    if (!strcmp(s, "eveIceCream")) {
                                                                                                        zScaleform::costumes[player] = 7;
                                                                                                    } else {
                                                                                                        if (!strcmp(s, "eveHalloween")) {
                                                                                                            zScaleform::costumes[player] = 8;
                                                                                                        } else {
                                                                                                            if (!strcmp(s, "eveThanksgiving")) {
                                                                                                                zScaleform::costumes[player] = 9;
                                                                                                            } else {
                                                                                                                if (!strcmp(s, "eveChristmas")) {
                                                                                                                    zScaleform::costumes[player] = 10;
                                                                                                                } else {
                                                                                                                    if (!strcmp(s, "eveValentines")) {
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

#ifdef NON_MATCHING
// 0x802273B0, size 0x6C, line 2218. Compiles, but does not match the original code.
Graphics::Rect2D zScaleform::refreshViewport() {
    Graphics::Rect2D ret_;
    if (this->viewnum < 4) {
        ret_ = zViewportNS::viewports[this->viewnum].viewportUI.rect;
        return ret_;
    } else {
        ret_ = zViewportNS::ViewportFullUI.rect;
        return ret_;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80227420, size 0x544, line 2301. Compiles, but does not match the original code.
void zScaleform::refreshTargetLoc(float *coords) {
    xVec2 tmp1;
    xVec2 tmp2;
    xVec2 tmp3;
    xVec3 targetPos;
    coords[1] = 50.0f;
    *coords = 50.0f;
    coords[2] = -2.0f;
    coords[4] = 50.0f;
    coords[3] = 50.0f;
    coords[5] = -2.0f;
    coords[7] = 50.0f;
    coords[6] = 50.0f;
    coords[8] = -2.0f;
    coords[10] = 50.0f;
    coords[9] = 50.0f;
    coords[11] = -2.0f;
    coords[13] = 50.0f;
    coords[12] = 50.0f;
    coords[14] = -2.0f;
    unsigned int i = 0;
    do {
        xGlobals *t1 = xglobals;
        int v7;
        if (t1->players.playerArray[0] && t1->players.playerArray[0]->viewportIndex == i) {
            v7 = 0;
        } else {
            int v6;
            if (t1->players.playerArray[1] && t1->players.playerArray[1]->viewportIndex == i) {
                v6 = 1;
            } else {
                int v5;
                if (t1->players.playerArray[2] && t1->players.playerArray[2]->viewportIndex == i) {
                    v5 = 2;
                } else {
                    int v4;
                    if (t1->players.playerArray[3] && t1->players.playerArray[3]->viewportIndex == i) {
                        v4 = 3;
                    } else {
                        v4 = -1;
                    }
                    v5 = v4;
                }
                v6 = v5;
            }
            v7 = v6;
        }
        if (v7 >= 0 && !t1->players.playerArray[v7]->eName && zViewportNS::viewports[i].isActive) {
            targetPos.x = -2.0f;
            targetPos.y = -2.0f;
            bool v8;
            if (((zWalleProjectileManager *)((char *)t1->players.playerArray[v7] + 0x32d8))->GetNumProjectiles() > 0 && *(int *)((char *)t1->players.playerArray[v7] + 0x3390)) {
                zLaser::_GetEntCenterFromAABB((const xEnt *)*(int *)((char *)t1->players.playerArray[v7] + 0x3390), targetPos);
                v8 = true;
            } else {
                bool walleWeapon;
                if (((zWallePlayer *)t1->players.playerArray[v7])->CarryingGun() && *(int *)((char *)t1->players.playerArray[v7] + 0x339c)) {
                    zLaser::_GetEntCenterFromAABB((const xEnt *)*(int *)((char *)t1->players.playerArray[v7] + 0x339c), targetPos);
                    walleWeapon = true;
                } else {
                    walleWeapon = false;
                }
                v8 = walleWeapon;
            }
            if (v8) {
                *(float *)((char *)coords + i * 12 + 0x8) = -1.0f;
                zViewportWorldToScreen(i, targetPos, tmp3);
                float t2 = tmp3.x;
                *(float *)((char *)coords + i * 12) = t2;
                *(float *)((char *)coords + i * 12 + 0x4) = -tmp3.y;
                if (t2 > -1.5 && *(float *)((char *)coords + i * 12 + 0x4) > -1.5 && *(float *)((char *)coords + i * 12) < 1.5 && *(float *)((char *)coords + i * 12 + 0x4) < 1.5) {
                    float t3 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.y - targetPos.y;
                    float t4 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.x - targetPos.x;
                    float t5 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.z - targetPos.z;
                    float t6 = t5 * t5 + (t4 * t4 + t3 * t3);
                    *(float *)((char *)coords + i * 12 + 0x8) = t6 * xrsqrt(t6);
                }
            }
            if (!i && *(unsigned char *)((char *)t1->players.playerArray[v7] + 0x15a1)) {
                if (*(int *)((char *)*(int *)((char *)t1->players.playerArray[v7] + 0x1590) + 0x1d70)) {
                    zLaser::_GetEntCenterFromAABB((const xEnt *)*(int *)((char *)*(int *)((char *)t1->players.playerArray[v7] + 0x1590) + 0x1d70), targetPos);
                    coords[14] = -1.0f;
                    zViewportWorldToScreen(i, targetPos, tmp2);
                    float t7 = tmp2.x;
                    coords[12] = t7;
                    float t8 = -tmp2.y;
                    coords[13] = t8;
                    if (t7 > -1.5 && (float)t8 > -1.5 && t7 < 1.5 && (float)t8 < 1.5) {
                        float t9 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.y - targetPos.y;
                        float t10 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.x - targetPos.x;
                        float t11 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.z - targetPos.z;
                        float t12 = t11 * t11 + (t10 * t10 + t9 * t9);
                        coords[14] = t12 * xrsqrt(t12);
                    }
                } else {
                    break;
                }
            }
        } else {
            if (v7 >= 0 && t1->players.playerArray[v7]->eName == 1 && zViewportNS::viewports[i].isActive && *(int *)((char *)t1->players.playerArray[v7] + 0x14c8)) {
                *(float *)((char *)coords + i * 12 + 0x8) = -1.0f;
                zViewportWorldToScreen(i, *(const xVec3 *)((char *)t1->players.playerArray[v7] + 0x14cc), tmp1);
                float t13 = tmp1.x;
                *(float *)((char *)coords + i * 12) = t13;
                *(float *)((char *)coords + i * 12 + 0x4) = -tmp1.y;
                if (t13 > -1.5 && *(float *)((char *)coords + i * 12 + 0x4) > -1.5 && *(float *)((char *)coords + i * 12) < 1.5 && *(float *)((char *)coords + i * 12 + 0x4) < 1.5) {
                    float t14 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.y - *(float *)((char *)t1->players.playerArray[v7] + 0x14d0);
                    float t15 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.x - *(float *)((char *)t1->players.playerArray[v7] + 0x14cc);
                    float t16 = zViewportNS::viewports[i].zcam.camGroup.mat.pos.z - *(float *)((char *)t1->players.playerArray[v7] + 0x14d4);
                    float t17 = t16 * t16 + (t15 * t15 + t14 * t14);
                    *(float *)((char *)coords + i * 12 + 0x8) = t17 * xrsqrt(t17);
                }
            }
        }
        unsigned int t18 = i + 1;
        i = t18;
    } while (i < 4);
}
#endif

// 0x80227970, size 0x1C, line 2364
void zScaleform::movieStopped() {
    zEntEvent(this->dispatcher->id, 0xb3550f2, 0);
}

// 0x80227990, size 0x20, line 2369
// TODO: void zScaleform_Init(xBase &, xDynAsset &, unsigned long)

// 0x802279B0, size 0x20, line 2374
void zScaleform_Init(zScaleform *a0, Sext::zScaleformAsset *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__10zScaleform;
        *(int *)((char *)a0 + 0xd8) = (int)(__vt__10zScaleform + 37);
    }
    zUI_Init(a0, a1);
}
