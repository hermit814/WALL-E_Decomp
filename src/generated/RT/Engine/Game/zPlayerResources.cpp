// 0x8017A800, size 0x170, line 205
// TODO: zPlayer * @unnamed@WAD03_cpp@::CreateWallePlayer(Sext::AnimationSet::eAnimSetType, int)

// 0x8017A970, size 0x230, line 211
// TODO: zPlayer * @unnamed@WAD03_cpp@::CreateEvePlayer(Sext::AnimationSet::eAnimSetType, int)

// 0x8017ABA0, size 0x210, line 217
// TODO: zPlayer * @unnamed@WAD03_cpp@::CreatePLYMPlayer(Sext::AnimationSet::eAnimSetType, int)

// 0x8017ADB0, size 0x2D0, line 227
// TODO: zPlayer * @unnamed@WAD03_cpp@::CreatePLYVPlayer(Sext::AnimationSet::eAnimSetType, int)

// 0x8017B080, size 0x8C, line 305
namespace {
static inline int GetPlayerIndex(unsigned int tag) {
    for (int i = 0; i < 4; i++) {
        if (gPlayerTags[i] == tag) return i;
    }
    return -1;
}
void PLYMChrAssetSetupFunc(unsigned int a0, int a1) {
    int i = GetPlayerIndex('PLYM');
    if ((unsigned int)a1 <= 16) *(int *)((char *)&gPlayerCharacterAssetMap[i] + a0 * 4) = a1;
}
}

// 0x8017B110, size 0x8C, line 312
namespace {
void PLYVChrAssetSetupFunc(unsigned int a0, int a1) {
    int i = GetPlayerIndex('PLYV');
    if ((unsigned int)a1 <= 11) *(int *)((char *)&gPlayerCharacterAssetMap[i] + a0 * 4) = a1;
}
}

// 0x8017B1A0, size 0xF4, line 425
unsigned long long zPlayerResourcesGetCharacterAssetID(unsigned int tag, unsigned int idx) {
    int i = GetPlayerIndex(tag);
    if (i < 0) return 0;
    int t1 = *(int *)((char *)&gPlayerCharacterAssetMap[i] + idx * 4);
    if (t1 == -1) return xUIDMgrFindUID(xStrHash(xUtil_idtag2string(tag, 0)));
    if (tag == 'PLYV') return xUIDMgrFindUID(ePLYVPlayerTypeHashes[t1]);
    return xUIDMgrFindUID(ePLYMPlayerTypeHashes[t1]);
}

// 0x8017B2A0, size 0xC, line 474
void zPlayerResourcesSetNextScene(unsigned int a0) {
    gNextSceneID = a0;
}

// 0x8017B2B0, size 0x1B0, line 497
// TODO: void zPlayerResourcesParseScenePlayerMappingEntry(const char *, @unnamed@WAD03_cpp@::zPlayerResourcesSceneEntry &)
//   locals: bool found; unsigned int playerTag; int i

// 0x8017B460, size 0x20C, line 528
// TODO: void zPlayerResourcesParseScenePlayerMapping(xIniFile *)
//   locals: char *iniString; int idx

#ifdef NON_MATCHING
// 0x8017B670, size 0x350, line 570. Compiles, but does not match the original code.
int zPlayerResourcesCreatePlayers(Sext::AnimationSet::eAnimSetType AnimSetType, xAnimTable **tables) {
    int v6;
    Sext::AnimationSet::eAnimSetType v5;
    zPlayerResourcesSceneEntry *v4;
    unsigned int v7;
    xAnimTable *t14;
    int tableCount;
    int j;
    zPlayer *player;
    zPlayer *t11;
    unsigned int v1;
    int v2;
    int i;
    int v3;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    Sext::AnimationSet::eAnimSetType mappedType;
    unsigned int t10;
    unsigned int t12;
    int t13;
    if ((int)gNextSceneID) {
        v1 = gNextSceneID;
    } else if (globals.showMenuOnBoot) {
        v1 = 0x4d4e5553;
    } else {
        v1 = globals.sceneStartID;
    }
    v2 = 0;
    for (i = 0; i < 8; i++) {
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240)) {
            v3 = v2;
            goto lab28_1;
        }
        t1 = v2 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x18)) {
            v3 = t1;
            goto lab28_1;
        }
        t2 = t1 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x30)) {
            v3 = t2;
            goto lab28_1;
        }
        t3 = t2 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x48)) {
            v3 = t3;
            goto lab28_1;
        }
        t4 = t3 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x60)) {
            v3 = t4;
            goto lab28_1;
        }
        t5 = t4 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x78)) {
            v3 = t5;
            goto lab28_1;
        }
        t6 = t5 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x90)) {
            v3 = t6;
            goto lab28_1;
        }
        t7 = t6 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0xa8)) {
            v3 = t7;
            goto lab28_1;
        }
        t8 = t7 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0xc0)) {
            v3 = t8;
            goto lab28_1;
        }
        t9 = t8 + 1;
        if (v1 == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0xd8)) {
            v3 = t9;
            goto lab28_1;
        }
        v2 = t9 + 1;
    }
    v3 = -1;
    lab28_1:;
    if (v3 < 0) {
        v4 = &gScenePlayerMappingDefault;
    } else {
        v4 = (zPlayerResourcesSceneEntry *)((char *)&gScenePlayerMappings + v3 * 24);
    }
    if (!v4) {
        return 0;
    }
    tableCount = 0;
    mappedType = (Sext::AnimationSet::eAnimSetType)(AnimSetType - 3);
    v5 = AnimSetType;
    if ((unsigned int)mappedType <= 3) {
        v5 = (Sext::AnimationSet::eAnimSetType)7;
    }
    j = 0;
    for (v6 = 0; j < v4->playerCount; j++) {
        if (!*(int *)((char *)&gPlayersCreated + j * 4)) {
            t10 = v4->playerTypeIdxs[j];
            if (v5 == gPlayerAnimSetTypeMap[t10]) {
                t11 = gPlayerCreateFuncs[t10](AnimSetType, j);
                player = t11;
                if (t11) {
                    t11->playerAnimSetType = v5;
                    t11->playerIndex = j;
                    t12 = gPlayerTags[t10];
                    globals.playerTag[j] = t12;
                    *(zPlayer **)((char *)&gPlayersCreated + j * 4) = t11;
                    t13 = gPlayerCount;
                    gPlayerCount++;
                    mappedType = (Sext::AnimationSet::eAnimSetType)((const zPlayer *)t11)->playerIndex;
                    t11->viewportIndex = mappedType;
                    zViewportAddPlayer(mappedType, player->playerIndex);
                    if (!*(int *)((char *)&gAnimTables + j * 4)) {
                        t14 = xAnimTableNew("Player", 0x49840000, 0, 0);
                        player->AddStates(t14);
                        for (v7 = 0; v7 < player->actionManager.listSize; v7++) {
                            player->actionManager.actionList[v7]->AddInternalTransitions(t14);
                            player->actionManager.actionList[v7]->AddActionTransitions(t14);
                        }
                        player->playerAnimTable = t14;
                        *(xAnimTable **)((char *)&gAnimTables + j * 4) = t14;
                    }
                    mappedType = (Sext::AnimationSet::eAnimSetType)*(int *)((char *)&gAnimTables + j * 4);
                    if (mappedType) {
                        tableCount++;
                        *(int *)((char *)tables + v6) = mappedType;
                        v6 += 4;
                    }
                    if (!j && !globals.firstPlayerAnimSetType) {
                        globals.firstPlayerAnimSetType = v5;
                    }
                }
            }
        }
    }
    return tableCount;
}
#endif

#ifdef NON_MATCHING
// 0x8017B9C0, size 0x374, line 623. Compiles, but does not match the original code.
void zPlayerResourcesLoadHIP(unsigned int gameSceneID) {
int d__ __attribute__((aligned(16))); (void)d__;
    int i;
    zPlayerResourcesSceneEntry *v3;
    zPlayerResourcesSceneEntry *v8;
    zGlobals *v7;
    int v6;
    unsigned int t23;
    int v1;
    zPlayerResourcesSceneEntry (*v2)[80];
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int v4;
    zPlayerResourcesSceneEntry (*v5)[80];
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    int t19;
    int t20;
    unsigned int t21;
    char *t22;
    int v9;
    int t24;
    int t25;
    int v10;
    unsigned int t26;
    if (xglobals->players.numPlayers <= 0) {
        playerHipLoading[0] = 0;
        playerHipLoaded[0] = 0;
        playerHipLoading[1] = 0;
        playerHipLoaded[1] = 0;
        playerHipLoading[2] = 0;
        playerHipLoaded[2] = 0;
        playerHipLoading[3] = 0;
        playerHipLoaded[3] = 0;
        globals.checkPoint.jsp_active = 0;
        globals.firstPlayerAnimSetType = (Sext::AnimationSet::eAnimSetType)0;
        sMemDepthJustHIPStartPlayer = xMemPushBase();
        v1 = 0;
        v2 = &gScenePlayerMappings;
        for (int i1 = 0; i1 < 8; i1++) {
            if (gameSceneID == *(int *)v2) {
                goto lab24_1;
            } else {
                t2 = v1 + 1;
                if (gameSceneID == *(int *)((char *)v2 + 0x18)) {
                    v1 = t2;
                    goto lab24_1;
                } else {
                    t3 = v1 + 1;
                    if (gameSceneID == *(int *)((char *)v2 + 0x30)) {
                        v1 = t3;
                        goto lab24_1;
                    } else {
                        t4 = v1 + 1;
                        if (gameSceneID == *(int *)((char *)v2 + 0x48)) {
                            v1 = t4;
                            goto lab24_1;
                        } else {
                            t5 = v1 + 1;
                            if (gameSceneID == *(int *)((char *)v2 + 0x60)) {
                                v1 = t5;
                                goto lab24_1;
                            } else {
                                t6 = v1 + 1;
                                if (gameSceneID == *(int *)((char *)v2 + 0x78)) {
                                    v1 = t6;
                                    goto lab24_1;
                                } else {
                                    t7 = v1 + 1;
                                    if (gameSceneID == *(int *)((char *)v2 + 0x90)) {
                                        v1 = t7;
                                        goto lab24_1;
                                    } else {
                                        t8 = v1 + 1;
                                        if (gameSceneID == *(int *)((char *)v2 + 0xa8)) {
                                            v1 = t8;
                                            goto lab24_1;
                                        } else {
                                            t9 = v1 + 1;
                                            if (gameSceneID == *(int *)((char *)v2 + 0xc0)) {
                                                v1 = t9;
                                                goto lab24_1;
                                            } else {
                                                t10 = v1 + 1;
                                                if (gameSceneID == *(int *)((char *)v2 + 0xd8)) {
                                                    v1 = t10;
                                                    goto lab24_1;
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
            v1 = v1 + 1;
            v2 = (zPlayerResourcesSceneEntry (*)[80])((char *)v2 + 0xf0);
        }
        v1 = -1;
        lab24_1:;
        if (v1 < 0) {
            v3 = &gScenePlayerMappingDefault;
        } else {
            v3 = (zPlayerResourcesSceneEntry *)((char *)&gScenePlayerMappings + v1 * 24);
        }
        v4 = 0;
        v5 = &gScenePlayerMappings;
        for (int i11 = 0; i11 < 8; i11++) {
            if (gameSceneID == *(int *)v5) {
                goto lab50_2;
            } else {
                t12 = v4 + 1;
                if (gameSceneID == *(int *)((char *)v5 + 0x18)) {
                    v4 = t12;
                    goto lab50_2;
                } else {
                    t13 = v4 + 1;
                    if (gameSceneID == *(int *)((char *)v5 + 0x30)) {
                        v4 = t13;
                        goto lab50_2;
                    } else {
                        t14 = v4 + 1;
                        if (gameSceneID == *(int *)((char *)v5 + 0x48)) {
                            v4 = t14;
                            goto lab50_2;
                        } else {
                            t15 = v4 + 1;
                            if (gameSceneID == *(int *)((char *)v5 + 0x60)) {
                                v4 = t15;
                                goto lab50_2;
                            } else {
                                t16 = v4 + 1;
                                if (gameSceneID == *(int *)((char *)v5 + 0x78)) {
                                    v4 = t16;
                                    goto lab50_2;
                                } else {
                                    t17 = v4 + 1;
                                    if (gameSceneID == *(int *)((char *)v5 + 0x90)) {
                                        v4 = t17;
                                        goto lab50_2;
                                    } else {
                                        t18 = v4 + 1;
                                        if (gameSceneID == *(int *)((char *)v5 + 0xa8)) {
                                            v4 = t18;
                                            goto lab50_2;
                                        } else {
                                            t19 = v4 + 1;
                                            if (gameSceneID == *(int *)((char *)v5 + 0xc0)) {
                                                v4 = t19;
                                                goto lab50_2;
                                            } else {
                                                t20 = v4 + 1;
                                                if (gameSceneID == *(int *)((char *)v5 + 0xd8)) {
                                                    v4 = t20;
                                                    goto lab50_2;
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
            v4 = v4 + 1;
            v5 = (zPlayerResourcesSceneEntry (*)[80])((char *)v5 + 0xf0);
        }
        v4 = -1;
        lab50_2:;
        if (v4 < 0) {
            v6 = gScenePlayerMappingDefault.playerCount;
        } else {
            v6 = *(int *)((char *)&gScenePlayerMappings + v4 * 24 + 0x14);
        }
        v7 = &globals;
        v8 = v3;
        i = 0;
        while (i < v6) {
            v7->playerTag[0] = gPlayerTags[v8->playerTypeIdxs[0]];
            t21 = v8->playerTypeIdxs[0];
            if (!*(int *)((char *)&playerHipLoading + t21 * 4)) {
                t22 = gPlayerLayers[t21];
                t23 = gPlayerTags[t21];
                if (t22 && *t22) {
                    t24 = xSTPreLoadScene(t23, 0, 1, 16, t22);
                    v9 = t24;
                } else {
                    t25 = xSTPreLoadScene(t23, 0, 1, 0, 0);
                    v9 = t25;
                }
                if (!v9) {
                    v10 = 0;
                } else {
                    xSTQueueSceneAssets(t23, 1);
                    v10 = 1;
                }
                if (v10) {
                    t26 = v8->playerTypeIdxs[0];
                    *(int *)((char *)&playerHipLoading + t26 * 4) = gPlayerTags[t26];
                }
            }
            v7 = (zGlobals *)v7->profFunc;
            v8 = (zPlayerResourcesSceneEntry *)v8->playerTypeIdxs;
            i++;
        }
        return;
    } else {
        return;
    }
}
#endif

// 0x8017BD40, size 0x104, line 690
static inline zPlayerContainer *zPlayerResourcesUnloadHIP_inl1(xGlobals *p1401) {
    return &p1401->players;
}
static inline void zPlayerResourcesUnloadHIP_inl2() {
    zPlayerContainer *p1275 = zPlayerResourcesUnloadHIP_inl1((xGlobals *const)xglobals);
    memset(&xglobals->players, 0, 16U);
    p1275->numPlayers = 0;
}
void zPlayerResourcesUnloadHIP() {
    int i;
    int p2491 = 0;
    int p571;
    while (!(p2491 >= xglobals->players.numPlayers)) {
        ((zPlayer *)((const xGlobals *)xglobals)->players.playerArray[p2491])->Exit();
        p2491++;
    }
    {
        unsigned int p1026 = 0;
        for (; !(4 <= (int)p1026); ++p1026) {
            if (!(int)playerHipLoaded[p1026]) {
                continue;
            }
            xUtil_idtag2string(gPlayerTags[p1026], (int)0);
            xSTUnLoadSceneMany(gPlayerTags[p1026], 5);
        }
    }
    xMemPopBase(sMemDepthJustHIPStartPlayer);
    sMemDepthJustHIPStartPlayer = 1 * -1;
    zPlayerResourcesUnloadHIP_inl2();
    globals.playerLoaded = 0;
}

// 0x8017BE50, size 0x5F8, line 725
// TODO: bool zPlayerResourcesScenesUseSamePlayers(unsigned int, unsigned int)
//   locals: unsigned int scene1Players; unsigned int scene2Players; int i

#ifdef NON_MATCHING
// 0x8017C450, size 0x18C, line 754. Compiles, but does not match the original code.
void zPlayerResourcesSetPlayerCharacterAsset(unsigned int a0, int a1) {
    unsigned int v4;
    int v1;
    int i;
    int v2;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    zPlayerResourcesSceneEntry *v3;
    v1 = 0;
    for (i = 0; i < 8; i++) {
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240)) {
            v2 = v1;
            goto lab23_1;
        }
        t1 = v1 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x18)) {
            v2 = t1;
            goto lab23_1;
        }
        t2 = t1 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x30)) {
            v2 = t2;
            goto lab23_1;
        }
        t3 = t2 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x48)) {
            v2 = t3;
            goto lab23_1;
        }
        t4 = t3 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x60)) {
            v2 = t4;
            goto lab23_1;
        }
        t5 = t4 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x78)) {
            v2 = t5;
            goto lab23_1;
        }
        t6 = t5 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0x90)) {
            v2 = t6;
            goto lab23_1;
        }
        t7 = t6 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0xa8)) {
            v2 = t7;
            goto lab23_1;
        }
        t8 = t7 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0xc0)) {
            v2 = t8;
            goto lab23_1;
        }
        t9 = t8 + 1;
        if (gNextSceneID == *(int *)((char *)&gScenePlayerMappings + i * 240 + 0xd8)) {
            v2 = t9;
            goto lab23_1;
        }
        v1 = t9 + 1;
    }
    v2 = -1;
    lab23_1:;
    if (v2 < 0) {
        v3 = &gScenePlayerMappingDefault;
    } else {
        v3 = (zPlayerResourcesSceneEntry *)((char *)&gScenePlayerMappings + v2 * 24);
    }
    if (a0 >= v3->playerCount) {
        v4 = -1;
    } else {
        v4 = v3->playerTypeIdxs[a0];
    }
    if ((int)v4 > 0 && gPlayerChrAssetSetupFuncs[v4]) {
        gPlayerChrAssetSetupFuncs[v4](a0, a1);
        *(unsigned char *)((char *)&gAssetMapResetFlag + v4) = 0;
    }
}
#endif
