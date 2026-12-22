// 0x8017A800, size 0x170, line 205
// TODO: zPlayer * @unnamed@WAD03_cpp@::CreateWallePlayer(Sext::AnimationSet::eAnimSetType, int)

// 0x8017A970, size 0x230, line 211
// TODO: zPlayer * @unnamed@WAD03_cpp@::CreateEvePlayer(Sext::AnimationSet::eAnimSetType, int)

// 0x8017ABA0, size 0x210, line 217
// TODO: zPlayer * @unnamed@WAD03_cpp@::CreatePLYMPlayer(Sext::AnimationSet::eAnimSetType, int)

// 0x8017ADB0, size 0x2D0, line 227
// TODO: zPlayer * @unnamed@WAD03_cpp@::CreatePLYVPlayer(Sext::AnimationSet::eAnimSetType, int)

#ifdef NON_MATCHING
// 0x8017B080, size 0x8C, line 305. Compiles, but does not match the original code.
namespace {
void PLYMChrAssetSetupFunc(unsigned int a0, int a1) {
    int v4 = 0;
    if (gPlayerTags[0] != 0x504c594d) {
        if (gPlayerTags[1] == 0x504c594d) {
            v4 = 1;
        } else {
            if (gPlayerTags[2] == 0x504c594d) {
                v4 = 2;
            } else {
                if (gPlayerTags[3] == 0x504c594d) {
                    v4 = 3;
                } else {
                    v4 = -1;
                }
            }
        }
    }
    if ((unsigned int)a1 > 16) {
        return;
    }
    *(int *)((char *)&gPlayerCharacterAssetMap[v4] + a0 * 4) = a1;
}
}
#endif

#ifdef NON_MATCHING
// 0x8017B110, size 0x8C, line 312. Compiles, but does not match the original code.
namespace {
void PLYVChrAssetSetupFunc(unsigned int a0, int a1) {
    int v4 = 0;
    if (gPlayerTags[0] != 0x504c5956) {
        if (gPlayerTags[1] == 0x504c5956) {
            v4 = 1;
        } else {
            if (gPlayerTags[2] == 0x504c5956) {
                v4 = 2;
            } else {
                if (gPlayerTags[3] == 0x504c5956) {
                    v4 = 3;
                } else {
                    v4 = -1;
                }
            }
        }
    }
    if ((unsigned int)a1 > 11) {
        return;
    }
    *(int *)((char *)&gPlayerCharacterAssetMap[v4] + a0 * 4) = a1;
}
}
#endif

// 0x8017B1A0, size 0xF4, line 425
// TODO: unsigned long long zPlayerResourcesGetCharacterAssetID(unsigned int, unsigned int)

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
    int v16;
    int v14;
    int v12;
    Sext::AnimationSet::eAnimSetType v6;
    zPlayerResourcesSceneEntry *v5;
    unsigned int v11;
    xAnimTable *t17;
    zPlayer *(*v10)[4];
    zPlayerResourcesSceneEntry *v9;
    zGlobals *v8;
    xAnimTable *(*v7)[4];
    int tableCount;
    int v17;
    int v15;
    int v13;
    int j;
    zPlayer *t12;
    unsigned int t1;
    unsigned int v2;
    unsigned int v1;
    int v3;
    zPlayerResourcesSceneEntry (*v4)[80];
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int v18;
    unsigned int t13;
    int t14;
    int t15;
    int t16;
    t1 = gNextSceneID;
    if (t1) {
        v2 = t1;
    } else {
        if (globals.showMenuOnBoot) {
            v1 = 0x4d4e5553;
        } else {
            v1 = globals.sceneStartID;
        }
        v2 = v1;
    }
    v3 = 0;
    v4 = &gScenePlayerMappings;
    for (int i2 = 0; i2 < 8; i2++) {
        if (v2 == *(int *)v4) {
            goto lab28_1;
        } else {
            t3 = v3 + 1;
            if (v2 == *(int *)((char *)v4 + 0x18)) {
                v3 = t3;
                goto lab28_1;
            } else {
                t4 = v3 + 1;
                if (v2 == *(int *)((char *)v4 + 0x30)) {
                    v3 = t4;
                    goto lab28_1;
                } else {
                    t5 = v3 + 1;
                    if (v2 == *(int *)((char *)v4 + 0x48)) {
                        v3 = t5;
                        goto lab28_1;
                    } else {
                        t6 = v3 + 1;
                        if (v2 == *(int *)((char *)v4 + 0x60)) {
                            v3 = t6;
                            goto lab28_1;
                        } else {
                            t7 = v3 + 1;
                            if (v2 == *(int *)((char *)v4 + 0x78)) {
                                v3 = t7;
                                goto lab28_1;
                            } else {
                                t8 = v3 + 1;
                                if (v2 == *(int *)((char *)v4 + 0x90)) {
                                    v3 = t8;
                                    goto lab28_1;
                                } else {
                                    t9 = v3 + 1;
                                    if (v2 == *(int *)((char *)v4 + 0xa8)) {
                                        v3 = t9;
                                        goto lab28_1;
                                    } else {
                                        t10 = v3 + 1;
                                        if (v2 == *(int *)((char *)v4 + 0xc0)) {
                                            v3 = t10;
                                            goto lab28_1;
                                        } else {
                                            t11 = v3 + 1;
                                            if (v2 == *(int *)((char *)v4 + 0xd8)) {
                                                v3 = t11;
                                                goto lab28_1;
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
        v3 = v3 + 1;
        v4 = (zPlayerResourcesSceneEntry (*)[80])((char *)v4 + 0xf0);
    }
    v3 = -1;
    lab28_1:;
    if (v3 < 0) {
        v5 = &gScenePlayerMappingDefault;
    } else {
        v5 = (zPlayerResourcesSceneEntry *)((char *)&gScenePlayerMappings + v3 * 24);
    }
    if (!v5) {
        v18 = 0;
    } else {
        if ((unsigned int)(AnimSetType - 3) <= 3) {
            v6 = (Sext::AnimationSet::eAnimSetType)7;
        } else {
            v6 = AnimSetType;
        }
        j = 0;
        tableCount = 0;
        v7 = &gAnimTables;
        v8 = &globals;
        v9 = v5;
        v10 = &gPlayersCreated;
        while (j < v5->playerCount) {
            if (!*(int *)v10 && v6 == gPlayerAnimSetTypeMap[v9->playerTypeIdxs[0]]) {
                t12 = gPlayerCreateFuncs[v9->playerTypeIdxs[0]](AnimSetType, j);
                if (t12) {
                    t12->playerAnimSetType = v6;
                    t13 = gPlayerTags[v9->playerTypeIdxs[0]];
                    t12->playerIndex = j;
                    t14 = gPlayerCount;
                    v8->playerTag[0] = t13;
                    t15 = t14 + 1;
                    *(zPlayer **)v10 = t12;
                    gPlayerCount = t15;
                    t16 = t12->playerIndex;
                    t12->viewportIndex = t16;
                    zViewportAddPlayer(t16, t12->playerIndex);
                    if (!*(int *)v7) {
                        t17 = xAnimTableNew("Player", 0x49840000, 0, 0);
                        t12->AddStates(t17);
                        v11 = 0;
                        while (v11 < t12->actionManager.listSize) {
                            t12->actionManager.actionList[v11]->AddInternalTransitions(t17);
                            t12->actionManager.actionList[v11]->AddActionTransitions(t17);
                            v11++;
                        }
                        t12->playerAnimTable = t17;
                        *(xAnimTable **)v7 = t17;
                    }
                    if (*(int *)v7) {
                        tables[j] = (xAnimTable *)*(int *)v7;
                        v12 = j * 4 + 4;
                        v13 = tableCount + 1;
                    } else {
                        v12 = j * 4;
                        v13 = tableCount;
                    }
                    if (!j && !globals.firstPlayerAnimSetType) {
                        globals.firstPlayerAnimSetType = v6;
                    }
                    v14 = v12;
                    v15 = v13;
                } else {
                    v14 = j * 4;
                    v15 = tableCount;
                }
                v16 = v14;
                v17 = v15;
            } else {
                v16 = j * 4;
                v17 = tableCount;
            }
            j++;
            tableCount = v17;
            v7 = (xAnimTable *(*)[4])((char *)v7 + 0x4);
            v8 = (zGlobals *)v8->profFunc;
            v9 = (zPlayerResourcesSceneEntry *)v9->playerTypeIdxs;
            v10 = (zPlayer *(*)[4])((char *)v10 + 0x4);
        }
        v18 = tableCount;
    }
    return v18;
}
#endif

#ifdef NON_MATCHING
// 0x8017B9C0, size 0x374, line 623. Compiles, but does not match the original code.
void zPlayerResourcesLoadHIP(unsigned int gameSceneID) {
    int i;
    zPlayerResourcesSceneEntry *v3;
    int v6;
    unsigned int t22;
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
    char *t21;
    int v7;
    int t23;
    int t24;
    int v8;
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
        i = 0;
        while (i < v6) {
            globals.playerTag[i] = gPlayerTags[v3->playerTypeIdxs[i]];
            if (!*(int *)((char *)&playerHipLoading + v3->playerTypeIdxs[i] * 4)) {
                t21 = gPlayerLayers[v3->playerTypeIdxs[i]];
                t22 = gPlayerTags[v3->playerTypeIdxs[i]];
                if (t21 && *t21) {
                    t23 = xSTPreLoadScene(t22, 0, 1, 16, t21);
                    v7 = t23;
                } else {
                    t24 = xSTPreLoadScene(t22, 0, 1, 0, 0);
                    v7 = t24;
                }
                if (!v7) {
                    v8 = 0;
                } else {
                    xSTQueueSceneAssets(t22, 1);
                    v8 = 1;
                }
                if (v8) {
                    *(int *)((char *)&playerHipLoading + v3->playerTypeIdxs[i] * 4) = gPlayerTags[v3->playerTypeIdxs[i]];
                }
            }
            i++;
        }
        return;
    } else {
        return;
    }
}
#endif

// 0x8017BD40, size 0x104, line 690
// TODO: void zPlayerResourcesUnloadHIP()
//   locals: int i

// 0x8017BE50, size 0x5F8, line 725
// TODO: bool zPlayerResourcesScenesUseSamePlayers(unsigned int, unsigned int)
//   locals: unsigned int scene1Players; unsigned int scene2Players; int i

#ifdef NON_MATCHING
// 0x8017C450, size 0x18C, line 754. Compiles, but does not match the original code.
void zPlayerResourcesSetPlayerCharacterAsset(unsigned int a0, int a1) {
    unsigned int v4;
    unsigned int t1;
    int v1;
    zPlayerResourcesSceneEntry (*v2)[80];
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    zPlayerResourcesSceneEntry *v3;
    t1 = gNextSceneID;
    v1 = 0;
    v2 = &gScenePlayerMappings;
    for (int i2 = 0; i2 < 8; i2++) {
        if (t1 == *(int *)v2) {
            goto lab23_1;
        } else {
            t3 = v1 + 1;
            if (t1 == *(int *)((char *)v2 + 0x18)) {
                v1 = t3;
                goto lab23_1;
            } else {
                t4 = v1 + 1;
                if (t1 == *(int *)((char *)v2 + 0x30)) {
                    v1 = t4;
                    goto lab23_1;
                } else {
                    t5 = v1 + 1;
                    if (t1 == *(int *)((char *)v2 + 0x48)) {
                        v1 = t5;
                        goto lab23_1;
                    } else {
                        t6 = v1 + 1;
                        if (t1 == *(int *)((char *)v2 + 0x60)) {
                            v1 = t6;
                            goto lab23_1;
                        } else {
                            t7 = v1 + 1;
                            if (t1 == *(int *)((char *)v2 + 0x78)) {
                                v1 = t7;
                                goto lab23_1;
                            } else {
                                t8 = v1 + 1;
                                if (t1 == *(int *)((char *)v2 + 0x90)) {
                                    v1 = t8;
                                    goto lab23_1;
                                } else {
                                    t9 = v1 + 1;
                                    if (t1 == *(int *)((char *)v2 + 0xa8)) {
                                        v1 = t9;
                                        goto lab23_1;
                                    } else {
                                        t10 = v1 + 1;
                                        if (t1 == *(int *)((char *)v2 + 0xc0)) {
                                            v1 = t10;
                                            goto lab23_1;
                                        } else {
                                            t11 = v1 + 1;
                                            if (t1 == *(int *)((char *)v2 + 0xd8)) {
                                                v1 = t11;
                                                goto lab23_1;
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
    lab23_1:;
    if (v1 < 0) {
        v3 = &gScenePlayerMappingDefault;
    } else {
        v3 = (zPlayerResourcesSceneEntry *)((char *)&gScenePlayerMappings + v1 * 24);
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
