// 0x80061D00, size 0xF8, line 117
int xSTStartup() {
    int t1 = g_straninit;
    int t2 = t1 + 1;
    g_straninit = t2;
    if (t1) {
        return t2;
    }
    st_STRAN_DATA *v1 = &g_xstdata;
    for (int i3 = 0; i3 < 8; i3++) {
        v1->hipscn[0].scnid = 0;
        v1->hipscn[0].lockid = 0;
        v1->hipscn[0].loadSet = 0;
        v1->hipscn[0].numAssets = 0;
        v1->hipscn[0].initialized = false;
        v1->hipscn[0].assetList = 0;
        v1->hipscn[0].numTypes = 0;
        v1->hipscn[0].typeList = 0;
        v1->hipscn[0].flgHipHop = 0;
        v1->hipscn[0].userdata = 0;
        v1->hipscn[0].fnam[0] = 0;
        v1->hipscn[1].scnid = 0;
        v1->hipscn[1].lockid = 0;
        v1->hipscn[1].loadSet = 0;
        v1->hipscn[1].numAssets = 0;
        v1->hipscn[1].initialized = false;
        v1->hipscn[1].assetList = 0;
        v1->hipscn[1].numTypes = 0;
        v1->hipscn[1].typeList = 0;
        v1->hipscn[1].flgHipHop = 0;
        v1->hipscn[1].userdata = 0;
        v1->hipscn[1].fnam[0] = 0;
        v1->hipscn[2].scnid = 0;
        v1->hipscn[2].lockid = 0;
        v1->hipscn[2].loadSet = 0;
        v1->hipscn[2].numAssets = 0;
        v1->hipscn[2].initialized = false;
        v1->hipscn[2].assetList = 0;
        v1->hipscn[2].numTypes = 0;
        v1->hipscn[2].typeList = 0;
        v1->hipscn[2].flgHipHop = 0;
        v1->hipscn[2].userdata = 0;
        v1->hipscn[2].fnam[0] = 0;
        v1->hipscn[3].scnid = 0;
        v1->hipscn[3].lockid = 0;
        v1->hipscn[3].loadSet = 0;
        v1->hipscn[3].numAssets = 0;
        v1->hipscn[3].initialized = false;
        v1->hipscn[3].assetList = 0;
        v1->hipscn[3].numTypes = 0;
        v1->hipscn[3].typeList = 0;
        v1->hipscn[3].flgHipHop = 0;
        v1->hipscn[3].userdata = 0;
        v1->hipscn[3].fnam[0] = 0;
        v1 = (st_STRAN_DATA *)&v1->hipscn[4];
    }
    g_xstdata.loadlock = 0;
    return t2;
}

#ifdef NON_MATCHING
// 0x80061E00, size 0x110, line 163. Compiles, but does not match the original code.
static inline void xSTShutdown_l1() {
    st_STRAN_DATA *v1 = &g_xstdata;
    int v2 = 0;
    int i;
    for (i = 0; i < 16; i++) {
        if (g_xstdata.loadlock & (1 << v2) && v1 && g_xstdata.loadlock & (1 << v1->hipscn[0].lockid)) {
            g_xstdata.loadlock &= ~(1 << v1->hipscn[0].lockid);
            v1->hipscn[0].scnid = 0;
            v1->hipscn[0].lockid = 0;
            v1->hipscn[0].loadSet = 0;
            v1->hipscn[0].numAssets = 0;
            v1->hipscn[0].initialized = false;
            v1->hipscn[0].assetList = 0;
            v1->hipscn[0].numTypes = 0;
            v1->hipscn[0].typeList = 0;
            v1->hipscn[0].flgHipHop = 0;
            v1->hipscn[0].userdata = 0;
            v1->hipscn[0].fnam[0] = 0;
        }
        if (g_xstdata.loadlock & (1 << v2 + 1) && &v1->hipscn[1] && g_xstdata.loadlock & (1 << v1->hipscn[1].lockid)) {
            g_xstdata.loadlock &= ~(1 << v1->hipscn[1].lockid);
            v1->hipscn[1].scnid = 0;
            v1->hipscn[1].lockid = 0;
            v1->hipscn[1].loadSet = 0;
            v1->hipscn[1].numAssets = 0;
            v1->hipscn[1].initialized = false;
            v1->hipscn[1].assetList = 0;
            v1->hipscn[1].numTypes = 0;
            v1->hipscn[1].typeList = 0;
            v1->hipscn[1].flgHipHop = 0;
            v1->hipscn[1].userdata = 0;
            v1->hipscn[1].fnam[0] = 0;
        }
        v1 = (st_STRAN_DATA *)&v1->hipscn[2];
        v2 = v2 + 1 + 1;
    }
}
int xSTShutdown() {
    int t1 = g_straninit;
    g_straninit--;
    if (g_straninit) {
        return g_straninit;
    }
    if (!(int)g_xstdata.loadlock) {
        return g_straninit;
    }
    xSTShutdown_l1();
    return g_straninit;
}
#endif

#ifdef NON_MATCHING
// 0x80061F10, size 0x190, line 205. Compiles, but does not match the original code.
int xSTPreLoadScene(unsigned int sid, void *userdata, int flg_hiphop, int a3, const char *a4) {
    static char fname[64];
    char *sfile = 0;
    if (a4 && *a4) {
        sfile = (char *)a4;
    }
    int cltver = 0;
    st_STRAN_SCENE *t1 = XST_lock_next();
    t1->scnid = sid;
    t1->userdata = userdata;
    t1->flgHipHop = flg_hiphop;
    if (!sfile) {
        fname[0] = 0;
        strcat(fname, xUtil_idtag2string(sid, 0));
        if ((flg_hiphop & 3) == 3) {
            strcat(fname, g_localCode);
        }
        strcat(fname, ".HO");
        sfile = fname;
    }
    if (sfile) {
        strcpy(t1->fnam, sfile);
        Loader::DomainDirMgr *t2 = Loader::DomainDirectoryManager();
        if (t2->PackFilePath(sfile)) {
            int t3 = Overseer::GetCoordinator();
            Overseer::LoadSet *t4 = ((Overseer::Coordinator *)t3)->GetNewLoadSet();
            t1->loadSet = t4;
            t4->AddDomain(sfile, g_localEnum);
            t1->loadSet->StartLoad();
            cltver = 0xa000f;
        }
    }
    if (!cltver) {
        if (t1 && g_xstdata.loadlock & (1 << t1->lockid)) {
            g_xstdata.loadlock &= ~(1 << t1->lockid);
            t1->scnid = 0;
            t1->lockid = 0;
            t1->loadSet = 0;
            t1->numAssets = 0;
            t1->initialized = false;
            t1->assetList = 0;
            t1->numTypes = 0;
            t1->typeList = 0;
            t1->flgHipHop = 0;
            t1->userdata = 0;
            t1->fnam[0] = 0;
        }
        cltver = 0;
    }
    return cltver;
}
#endif

// 0x800620A0, size 0x3C, line 405
int xSTQueueSceneAssets(unsigned int a0, int a1) {
    int result = 1;
    if (!XST_find_bySID(a0, a1)) {
        result = 0;
    }
    return result;
}

#ifdef NON_MATCHING
// 0x800620E0, size 0x2F8, line 492. Compiles, but does not match the original code.
void xSTUnLoadSceneMany(unsigned int sceneID, int type) {
    st_STRAN_SCENE *t1;
    st_STRAN_SCENE *t8;
    Overseer::Goodie *t2;
    int v8;
    int v1;
    Overseer::Goodie *t9;
    xAssetTypeIDEntry *v7;
    xAssetTypeIDEntry *v14;
    unsigned int t6;
    unsigned int t13;
    int t4;
    int t11;
    int v6;
    int t5;
    int v13;
    int t12;
    int v2;
    int v5;
    int v9;
    int v12;
    int v3;
    int v4;
    int v10;
    int v11;
    unsigned int t3;
    unsigned long long t7;
    unsigned int t10;
    unsigned long long t14;
    if (type & 1) {
        t1 = XST_find_bySID(sceneID, 1);
        if (t1) {
            v1 = 0;
            while (v1 < t1->numAssets) {
                t2 = t1->assetList[v1].goodie;
                t3 = t2->entityHandle.GetEntityTypeID();
                v2 = 248;
                v3 = 0;
                while (v3 < v2) {
                    t4 = v2 - v3;
                    t5 = v3 + ((((unsigned int)t4 >> 31) + t4) >> 1);
                    t6 = typeList[t5].type;
                    if (t3 == t6) {
                        v6 = t5;
                        goto lab12_2;
                    } else {
                        if (t3 > t6) {
                            v4 = t5 + 1;
                        } else {
                            v4 = v3;
                        }
                        if (t3 <= t6) {
                            v5 = t5;
                        } else {
                            v5 = v2;
                        }
                    }
                    v2 = v5;
                    v3 = v4;
                }
                v6 = -1;
                lab12_2:;
                if (v6 < 0) {
                    v7 = 0;
                } else {
                    v7 = &typeList[v6];
                }
                if (v7->assetUnloadFunc) {
                    t7 = t2->GetAssetID();
                    v7->assetUnloadFunc(t2->GetAsset(), t7);
                }
                v1++;
            }
            t1->loadSet->Unload();
            if (t1 && g_xstdata.loadlock & (1 << t1->lockid)) {
                g_xstdata.loadlock = g_xstdata.loadlock & ~(1 << t1->lockid);
                t1->scnid = 0;
                t1->lockid = 0;
                t1->loadSet = 0;
                t1->numAssets = 0;
                t1->initialized = false;
                t1->assetList = 0;
                t1->numTypes = 0;
                t1->typeList = 0;
                t1->flgHipHop = 0;
                t1->userdata = 0;
                t1->fnam[0] = 0;
            }
        }
    }
    if (type & 4) {
        t8 = XST_find_bySID(sceneID, 3);
        if (t8) {
            v8 = 0;
            while (v8 < t8->numAssets) {
                t9 = t8->assetList[v8].goodie;
                t10 = t9->entityHandle.GetEntityTypeID();
                v9 = 248;
                v10 = 0;
                while (v10 < v9) {
                    t11 = v9 - v10;
                    t12 = v10 + ((((unsigned int)t11 >> 31) + t11) >> 1);
                    t13 = typeList[t12].type;
                    if (t10 == t13) {
                        v13 = t12;
                        goto lab34_4;
                    } else {
                        if (t10 > t13) {
                            v11 = t12 + 1;
                        } else {
                            v11 = v10;
                        }
                        if (t10 <= t13) {
                            v12 = t12;
                        } else {
                            v12 = v9;
                        }
                    }
                    v9 = v12;
                    v10 = v11;
                }
                v13 = -1;
                lab34_4:;
                if (v13 < 0) {
                    v14 = 0;
                } else {
                    v14 = &typeList[v13];
                }
                if (v14->assetUnloadFunc) {
                    t14 = t9->GetAssetID();
                    v14->assetUnloadFunc(t9->GetAsset(), t14);
                }
                v8++;
            }
            t8->loadSet->Unload();
            if (t8 && g_xstdata.loadlock & (1 << t8->lockid)) {
                g_xstdata.loadlock = g_xstdata.loadlock & ~(1 << t8->lockid);
                t8->scnid = 0;
                t8->lockid = 0;
                t8->loadSet = 0;
                t8->numAssets = 0;
                t8->initialized = false;
                t8->assetList = 0;
                t8->numTypes = 0;
                t8->typeList = 0;
                t8->flgHipHop = 0;
                t8->userdata = 0;
                t8->fnam[0] = 0;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800623E0, size 0xD4, line 539. Compiles, but does not match the original code.
int sortAssets(const void *a0, const void *a2) {
    Overseer::Goodie *t1 = ((st_STRAN_ASSET *)a0)->goodie;
    unsigned int v1;
    if (t1->schema) {
        v1 = t1->schema->typeID;
    } else {
        v1 = 0;
    }
    unsigned int v2;
    if (((st_STRAN_ASSET *)a2)->goodie->schema) {
        v2 = ((st_STRAN_ASSET *)a2)->goodie->schema->typeID;
    } else {
        v2 = 0;
    }
    unsigned long long t2 = t1->GetAssetID();
    Overseer::Goodie *t3 = ((st_STRAN_ASSET *)a2)->goodie;
    unsigned long long t4 = t3->GetAssetID();
    if (v1 >= v2) {
        if (v1 <= v2) {
            if (!(t2 < t4)) {
                return t4 < t2;
            }
            return -1;
        }
        return 1;
    }
    return -1;
}
#endif

#ifdef NON_MATCHING
// 0x800624C0, size 0x614, line 573. Compiles, but does not match the original code.
void xSTGenerateTOC(st_STRAN_SCENE *sdata) {
    int t4;
    int i;
    int t11;
    Domains::Domain *t2;
    Domains::Domain *dom;
    Overseer::Goodie *goodie;
    Overseer::Goodie *t8;
    unsigned int v8;
    int t10;
    xAssetTypeIDEntry *v7;
    Overseer::LoadSet *t1;
    int t3;
    void *t5;
    unsigned int type;
    int v1;
    int v2;
    int v3;
    int v6;
    unsigned int v4;
    int v5;
    unsigned long long t6;
    Overseer::ScadMgr *t7;
    unsigned int t9;
    unsigned int lastType;
    int v9;
    unsigned int v10;
    void *t12;
    int typeIndex;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    t1 = sdata->loadSet;
    t2 = t1->GetDomain(0);
    dom = t2;
    t3 = t2->GetAssetCount();
    sdata->numAssets = t3;
    t4 = t3 << 2;
    t5 = xMemAlloc((Memory::GlobalHeapEnum)0, t4, 0, (eMemMgrTag)44);
    sdata->assetList = (st_STRAN_ASSET *)t5;
    i = 0;
    unsigned int outsize;
    for (; i < sdata->numAssets; i++) {
        t6 = dom->GetAssetIDFromList(i);
        t7 = Overseer::GetScadManager();
        t8 = t7->FindGoodie(t6, true);
        goodie = t8;
        sdata->assetList[i].goodie = t8;
        if (t8->schema) {
            t9 = t8->entityHandle.GetEntityTypeID();
            v1 = 0;
            v2 = 248;
            while (v1 < v2) {
                if (t9 == typeList[v1 + (v2 - v1) / 2].type) {
                    v3 = v1 + (v2 - v1) / 2;
                    goto lab20_2;
                }
                if (t9 > typeList[v1 + (v2 - v1) / 2].type) {
                    v4 = typeList[v1 + (v2 - v1) / 2].type;
                    v5 = v1 + (v2 - v1) / 2;
                    v1 = v1 + (v2 - v1) / 2 + 1;
                    v6 = v5;
                    type = v4;
                } else {
                    v6 = v1 + (v2 - v1) / 2;
                    type = typeList[v1 + (v2 - v1) / 2].type;
                }
                if (t9 <= type) {
                    v2 = v6;
                }
            }
            v3 = -1;
            lab20_2:;
            if (v3 < 0) {
                v7 = 0;
            } else {
                v7 = &typeList[v3];
            }
            if (v7) {
                if (v7->isBaseAsset) {
                    if (sdata->assetList[i].goodie->schema) {
                        v8 = sdata->assetList[i].goodie->schema->typeID;
                    } else {
                        v8 = 0;
                    }
                    *(int *)((char *)(CollisionMeshBlobAsset *)goodie->GetAsset() + 0x8) = v8;
                }
                if (v7->assetReadFunc) {
                    outsize = 0;
                    t10 = goodie->GetAssetSize();
                    v7->assetReadFunc(0, t6, goodie->GetAsset(), t10, &outsize);
                }
            }
        }
    }
    qsort(sdata->assetList, sdata->numAssets, 4, sortAssets);
    lastType = 0;
    for (v9 = 0; v9 < sdata->numAssets; v9++) {
        if (sdata->assetList[v9].goodie->schema) {
            v10 = sdata->assetList[v9].goodie->schema->typeID;
        } else {
            v10 = 0;
        }
        if (lastType != v10) {
            lastType = v10;
            sdata->numTypes++;
        }
    }
    t11 = sdata->numTypes * 12;
    t12 = xMemAlloc((Memory::GlobalHeapEnum)0, t11, 0, (eMemMgrTag)44);
    sdata->typeList = (st_STRAN_TYPE *)t12;
    typeIndex = 0;
    v11 = 0;
    lastType = 0;
    v12 = 0;
    for (v13 = 0; v13 < sdata->numAssets; v13++) {
        if (*(int *)((char *)*(int *)((char *)sdata->assetList + lastType) + 0x20)) {
            v14 = *(int *)((char *)*(int *)((char *)*(int *)((char *)sdata->assetList + lastType) + 0x20) + 0x4);
        } else {
            v14 = 0;
        }
        if ((unsigned int)v11 != (unsigned int)v14) {
            v15 = v12 + 12;
            v11 = v14;
            *(int *)((char *)sdata->typeList + v12) = v14;
            *(int *)((char *)sdata->typeList + v12 + 0x4) = v13;
            *(int *)((char *)sdata->typeList + v12 + 0x8) = 1;
            typeIndex++;
        } else {
            if (typeIndex) {
                *(int *)((char *)sdata->typeList + v12 - 0x4) = *(int *)((char *)sdata->typeList + v12 - 0x4) + 1;
            }
            v15 = v12;
        }
        lastType += 4;
        v12 = v15;
    }
    sdata->initialized = true;
}
#endif

// 0x80062AE0, size 0xAC, line 680
float xSTLoadStep(unsigned int a0) {
    float v1 = 1.00001f;
    int i = 0;
    st_STRAN_DATA *v2 = &g_xstdata;
    do {
        float v4;
        if (g_xstdata.loadlock & (1 << i) && !v2->hipscn[0].initialized) {
            float v3;
            if (v2->hipscn[0].loadSet->status == 6) {
                xSTGenerateTOC((st_STRAN_SCENE *)v2);
                v3 = v1;
            } else {
                v3 = 0.0f;
            }
            v4 = v3;
        } else {
            v4 = v1;
        }
        int t1 = i + 1;
        v1 = v4;
        i = t1;
        v2 = (st_STRAN_DATA *)&v2->hipscn[1];
    } while (i < 32);
    return v1;
}

// 0x80062B90, size 0x4, line 737
void xSTDisconnect(unsigned int a0, int a1) {
    XST_find_bySID(a0, a1);
}

#ifdef NON_MATCHING
// 0x80062BA0, size 0xC0, line 781. Compiles, but does not match the original code.
int xSTSwitchScene(unsigned int sid, void *userdata, int (*progmon)(void *, float)) {
    int i;
    int types[3] = { 1, 2, 3 };
    i = 2;
    int *v1;
    for (v1 = types + 2; i >= 0; i--, v1--) {
        if (XST_find_bySID(sid, *v1)) {
            if (progmon) {
                progmon(userdata, 0.0f);
            }
            if (progmon) {
                progmon(userdata, 1.0f);
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80062C60, size 0x90, line 828. Compiles, but does not match the original code.
char *xSTAssetName(unsigned long long aid) {
    static char sName[32];
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    Overseer::Goodie *t2 = t1->FindGoodie(aid, true);
    char *name;
    if (t2) {
        name = (char *)Domains_Blobloid_GetName();
        if (t2) {
            return name;
        }
    }
    sprintf(sName, "0x%016llX", aid);
    name = sName;
    return name;
}
#endif

// 0x80062CF0, size 0xA0, line 915
void *xSTFindAsset(unsigned long long aid, unsigned int *size) {
    void *v2;
    if (!(aid != 0)) {
        v2 = 0;
    } else {
        Overseer::ScadMgr *t1 = Overseer::GetScadManager();
        Overseer::Goodie *t2 = t1->FindGoodie(aid, true);
        void *v1;
        if (t2) {
            if (size) {
                *size = t2->GetAssetSize();
            }
            World::Asset *t3 = t2->GetAsset();
            v1 = t3;
        } else {
            if (size) {
                *size = 0;
            }
            v1 = 0;
        }
        v2 = v1;
    }
    return v2;
}

#ifdef NON_MATCHING
// 0x80062D90, size 0x2B8, line 1064. Compiles, but does not match the original code.
int xSTAssetCountByType(unsigned int a0) {
    int i;
    int j;
    int sum;
    int v1;
    int v2;
    int v3;
    int t2;
    int v4;
    int t3;
    int v5;
    int t4;
    int v6;
    int t5;
    int v7;
    int t6;
    int v8;
    int t7;
    int v9;
    int t8;
    int v10;
    char *v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    sum = 0;
    v1 = 0;
    v2 = 0;
    for (int i1 = 0; i1 < 4; i1++) {
        if (g_xstdata.loadlock & (1 << v1)) {
            v3 = v2 + 1;
        } else {
            v3 = v2;
        }
        t2 = v1 + 1;
        if (g_xstdata.loadlock & (1 << t2)) {
            v4 = v3 + 1;
        } else {
            v4 = v3;
        }
        t3 = t2 + 1;
        if (g_xstdata.loadlock & (1 << t3)) {
            v5 = v4 + 1;
        } else {
            v5 = v4;
        }
        t4 = t3 + 1;
        if (g_xstdata.loadlock & (1 << t4)) {
            v6 = v5 + 1;
        } else {
            v6 = v5;
        }
        t5 = t4 + 1;
        if (g_xstdata.loadlock & (1 << t5)) {
            v7 = v6 + 1;
        } else {
            v7 = v6;
        }
        t6 = t5 + 1;
        if (g_xstdata.loadlock & (1 << t6)) {
            v8 = v7 + 1;
        } else {
            v8 = v7;
        }
        t7 = t6 + 1;
        if (g_xstdata.loadlock & (1 << t7)) {
            v9 = v8 + 1;
        } else {
            v9 = v8;
        }
        t8 = t7 + 1;
        if (g_xstdata.loadlock & (1 << t8)) {
            v10 = v9 + 1;
        } else {
            v10 = v9;
        }
        v1 = t8 + 1;
        v2 = v10;
    }
    i = 0;
    for (; i < v2; i++) {
        v11 = 0;
        v12 = (int)v11;
        v13 = 0;
        v14 = 0;
        for (int i9 = 0; i9 < 4; i9++) {
            if (g_xstdata.loadlock & (1 << v13)) {
                if (v14 == i) {
                    v11 = ((char *)&g_xstdata + v13 * 296);
                    v12 = (int)v11;
                    break;
                }
                v15 = v14 + 1;
            } else {
                v15 = v14;
            }
            t10 = v13 + 1;
            if (g_xstdata.loadlock & (1 << t10)) {
                if (v15 == i) {
                    v11 = ((char *)&g_xstdata + t10 * 296);
                    v12 = (int)v11;
                    v13 = t10;
                    v14 = v15;
                    break;
                }
                v16 = v15 + 1;
            } else {
                v16 = v15;
            }
            t11 = t10 + 1;
            if (g_xstdata.loadlock & (1 << t11)) {
                if (v16 == i) {
                    v11 = ((char *)&g_xstdata + t11 * 296);
                    v12 = (int)v11;
                    v13 = t11;
                    v14 = v16;
                    break;
                }
                v17 = v16 + 1;
            } else {
                v17 = v16;
            }
            t12 = t11 + 1;
            if (g_xstdata.loadlock & (1 << t12)) {
                if (v17 == i) {
                    v11 = ((char *)&g_xstdata + t12 * 296);
                    v12 = (int)v11;
                    v13 = t12;
                    v14 = v17;
                    break;
                }
                v18 = v17 + 1;
            } else {
                v18 = v17;
            }
            t13 = t12 + 1;
            if (g_xstdata.loadlock & (1 << t13)) {
                if (v18 == i) {
                    v11 = ((char *)&g_xstdata + t13 * 296);
                    v12 = (int)v11;
                    v13 = t13;
                    v14 = v18;
                    break;
                }
                v19 = v18 + 1;
            } else {
                v19 = v18;
            }
            t14 = t13 + 1;
            if (g_xstdata.loadlock & (1 << t14)) {
                if (v19 == i) {
                    v11 = ((char *)&g_xstdata + t14 * 296);
                    v12 = (int)v11;
                    v13 = t14;
                    v14 = v19;
                    break;
                }
                v20 = v19 + 1;
            } else {
                v20 = v19;
            }
            t15 = t14 + 1;
            if (g_xstdata.loadlock & (1 << t15)) {
                if (v20 == i) {
                    v11 = ((char *)&g_xstdata + t15 * 296);
                    v12 = (int)v11;
                    v13 = t15;
                    v14 = v20;
                    break;
                }
                v21 = v20 + 1;
            } else {
                v21 = v20;
            }
            t16 = t15 + 1;
            if (g_xstdata.loadlock & (1 << t16)) {
                if (v21 == i) {
                    v11 = ((char *)&g_xstdata + t16 * 296);
                    v12 = (int)v11;
                    v13 = t16;
                    v14 = v21;
                    break;
                }
                v22 = v21 + 1;
            } else {
                v22 = v21;
            }
            v13 = t16 + 1;
            v14 = v22;
        }
        j = 0;
        v23 = sum;
        for (v24 = 0; j < *(int *)((char *)v12 + 0x18); j++, v24 += 12) {
            t17 = *(int *)((char *)v12 + 0x1c);
            t18 = *(int *)((char *)t17 + v24);
            if (a0 == t18) {
                sum = v23 + *(int *)((char *)(t17 + j * 12) + 0x8);
                v23 = sum;
                v24 = *(int *)((char *)(t17 + j * 12) + 0x8);
                break;
            }
            if ((unsigned int)t18 > a0) {
                break;
            }
        }
    }
    return sum;
}
#endif

#ifdef NON_MATCHING
// 0x80063050, size 0x2B8, line 1106. Compiles, but does not match the original code.
int xSTAssetCountByTypeMask(unsigned int a0, unsigned int a1) {
    int sum = 0;
    int scncnt;
    int i;
    int v1 = 0;
    int v2 = 0;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    for (scncnt = 0; scncnt < 4; scncnt++) {
        if (g_xstdata.loadlock & (1 << v1)) {
            v3 = v2 + 1;
        } else {
            v3 = v2;
        }
        int t1 = v1 + 1;
        if (g_xstdata.loadlock & (1 << t1)) {
            v4 = v3 + 1;
        } else {
            v4 = v3;
        }
        int t2 = t1 + 1;
        if (g_xstdata.loadlock & (1 << t2)) {
            v5 = v4 + 1;
        } else {
            v5 = v4;
        }
        int t3 = t2 + 1;
        if (g_xstdata.loadlock & (1 << t3)) {
            v6 = v5 + 1;
        } else {
            v6 = v5;
        }
        int t4 = t3 + 1;
        if (g_xstdata.loadlock & (1 << t4)) {
            v7 = v6 + 1;
        } else {
            v7 = v6;
        }
        int t5 = t4 + 1;
        if (g_xstdata.loadlock & (1 << t5)) {
            v8 = v7 + 1;
        } else {
            v8 = v7;
        }
        int t6 = t5 + 1;
        if (g_xstdata.loadlock & (1 << t6)) {
            v9 = v8 + 1;
        } else {
            v9 = v8;
        }
        int t7 = t6 + 1;
        if (g_xstdata.loadlock & (1 << t7)) {
            v10 = v9 + 1;
        } else {
            v10 = v9;
        }
        v1 = t7 + 1;
        v2 = v10;
    }
    i = 0;
    int j;
    int v11;
    int v12;
    int v13;
    int i1;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    for (; i < v2; i++) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        for (i1 = 0; i1 < 4; i1++) {
            if (g_xstdata.loadlock & (1 << v13)) {
                if (v11 == i) {
                    v12 = (int)((char *)&g_xstdata + v13 * 296);
                    break;
                }
                v14 = v11 + 1;
            } else {
                v14 = v11;
            }
            int t8 = v13 + 1;
            if (g_xstdata.loadlock & (1 << t8)) {
                if (v14 == i) {
                    v11 = v14;
                    v12 = (int)((char *)&g_xstdata + t8 * 296);
                    v13 = t8;
                    break;
                }
                v15 = v14 + 1;
            } else {
                v15 = v14;
            }
            int t9 = t8 + 1;
            if (g_xstdata.loadlock & (1 << t9)) {
                if (v15 == i) {
                    v11 = v15;
                    v12 = (int)((char *)&g_xstdata + t9 * 296);
                    v13 = t9;
                    break;
                }
                v16 = v15 + 1;
            } else {
                v16 = v15;
            }
            int t10 = t9 + 1;
            if (g_xstdata.loadlock & (1 << t10)) {
                if (v16 == i) {
                    v11 = v16;
                    v12 = (int)((char *)&g_xstdata + t10 * 296);
                    v13 = t10;
                    break;
                }
                v17 = v16 + 1;
            } else {
                v17 = v16;
            }
            int t11 = t10 + 1;
            if (g_xstdata.loadlock & (1 << t11)) {
                if (v17 == i) {
                    v11 = v17;
                    v12 = (int)((char *)&g_xstdata + t11 * 296);
                    v13 = t11;
                    break;
                }
                v18 = v17 + 1;
            } else {
                v18 = v17;
            }
            int t12 = t11 + 1;
            if (g_xstdata.loadlock & (1 << t12)) {
                if (v18 == i) {
                    v11 = v18;
                    v12 = (int)((char *)&g_xstdata + t12 * 296);
                    v13 = t12;
                    break;
                }
                v19 = v18 + 1;
            } else {
                v19 = v18;
            }
            int t13 = t12 + 1;
            if (g_xstdata.loadlock & (1 << t13)) {
                if (v19 == i) {
                    v11 = v19;
                    v12 = (int)((char *)&g_xstdata + t13 * 296);
                    v13 = t13;
                    break;
                }
                v20 = v19 + 1;
            } else {
                v20 = v19;
            }
            int t14 = t13 + 1;
            if (g_xstdata.loadlock & (1 << t14)) {
                if (v20 == i) {
                    v11 = v20;
                    v12 = (int)((char *)&g_xstdata + t14 * 296);
                    v13 = t14;
                    break;
                }
                v21 = v20 + 1;
            } else {
                v21 = v20;
            }
            v11 = v21;
            v13 = t14 + 1;
        }
        for (j = 0; j < *(int *)((char *)v12 + 0x18); j++) {
            int t15 = *(int *)((char *)*(int *)((char *)v12 + 0x1c) + j * 12);
            int t16 = *(int *)((char *)v12 + 0x1c) + j * 12;
            if (a0 == (a1 & t15)) {
                sum += *(int *)((char *)t16 + 0x8);
            } else if ((unsigned int)t15 > a0) {
                break;
            }
        }
    }
    return sum;
}
#endif

#ifdef NON_MATCHING
// 0x80063310, size 0x314, line 1132. Compiles, but does not match the original code.
void *xSTFindAssetByTypeMask(unsigned int type, unsigned int mask, int idx, unsigned int *size) {
    void *memptr = 0;
    int scncnt;
    int i;
    int sum = 0;
    int cnt;
    int v1 = 0;
    int scnIdx = 0;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    for (scncnt = 0; scncnt < 4; scncnt++) {
        if (g_xstdata.loadlock & (1 << scnIdx)) {
            v2 = v1 + 1;
        } else {
            v2 = v1;
        }
        int t1 = scnIdx + 1;
        if (g_xstdata.loadlock & (1 << t1)) {
            v3 = v2 + 1;
        } else {
            v3 = v2;
        }
        int t2 = t1 + 1;
        if (g_xstdata.loadlock & (1 << t2)) {
            v4 = v3 + 1;
        } else {
            v4 = v3;
        }
        int t3 = t2 + 1;
        if (g_xstdata.loadlock & (1 << t3)) {
            v5 = v4 + 1;
        } else {
            v5 = v4;
        }
        int t4 = t3 + 1;
        if (g_xstdata.loadlock & (1 << t4)) {
            v6 = v5 + 1;
        } else {
            v6 = v5;
        }
        int t5 = t4 + 1;
        if (g_xstdata.loadlock & (1 << t5)) {
            v7 = v6 + 1;
        } else {
            v7 = v6;
        }
        int t6 = t5 + 1;
        if (g_xstdata.loadlock & (1 << t6)) {
            v8 = v7 + 1;
        } else {
            v8 = v7;
        }
        int t7 = t6 + 1;
        if (g_xstdata.loadlock & (1 << t7)) {
            v9 = v8 + 1;
        } else {
            v9 = v8;
        }
        v1 = v9;
        scnIdx = t7 + 1;
    }
    i = 0;
    int j;
    st_STRAN_ASSET *asset;
    char *v10;
    int v11;
    int v12;
    int v13;
    int i1;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    for (; i < v1; i++) {
        v10 = 0;
        v11 = (int)v10;
        v12 = 0;
        v13 = 0;
        for (i1 = 0; i1 < 4; i1++) {
            if (g_xstdata.loadlock & (1 << v12)) {
                if (v13 == i) {
                    v10 = ((char *)&g_xstdata + v12 * 296);
                    v11 = (int)v10;
                    break;
                }
                v14 = v13 + 1;
            } else {
                v14 = v13;
            }
            int t8 = v12 + 1;
            if (g_xstdata.loadlock & (1 << t8)) {
                if (v14 == i) {
                    v10 = ((char *)&g_xstdata + t8 * 296);
                    v11 = (int)v10;
                    v12 = t8;
                    v13 = v14;
                    break;
                }
                v15 = v14 + 1;
            } else {
                v15 = v14;
            }
            int t9 = t8 + 1;
            if (g_xstdata.loadlock & (1 << t9)) {
                if (v15 == i) {
                    v10 = ((char *)&g_xstdata + t9 * 296);
                    v11 = (int)v10;
                    v12 = t9;
                    v13 = v15;
                    break;
                }
                v16 = v15 + 1;
            } else {
                v16 = v15;
            }
            int t10 = t9 + 1;
            if (g_xstdata.loadlock & (1 << t10)) {
                if (v16 == i) {
                    v10 = ((char *)&g_xstdata + t10 * 296);
                    v11 = (int)v10;
                    v12 = t10;
                    v13 = v16;
                    break;
                }
                v17 = v16 + 1;
            } else {
                v17 = v16;
            }
            int t11 = t10 + 1;
            if (g_xstdata.loadlock & (1 << t11)) {
                if (v17 == i) {
                    v10 = ((char *)&g_xstdata + t11 * 296);
                    v11 = (int)v10;
                    v12 = t11;
                    v13 = v17;
                    break;
                }
                v18 = v17 + 1;
            } else {
                v18 = v17;
            }
            int t12 = t11 + 1;
            if (g_xstdata.loadlock & (1 << t12)) {
                if (v18 == i) {
                    v10 = ((char *)&g_xstdata + t12 * 296);
                    v11 = (int)v10;
                    v12 = t12;
                    v13 = v18;
                    break;
                }
                v19 = v18 + 1;
            } else {
                v19 = v18;
            }
            int t13 = t12 + 1;
            if (g_xstdata.loadlock & (1 << t13)) {
                if (v19 == i) {
                    v10 = ((char *)&g_xstdata + t13 * 296);
                    v11 = (int)v10;
                    v12 = t13;
                    v13 = v19;
                    break;
                }
                v20 = v19 + 1;
            } else {
                v20 = v19;
            }
            int t14 = t13 + 1;
            if (g_xstdata.loadlock & (1 << t14)) {
                if (v20 == i) {
                    v10 = ((char *)&g_xstdata + t14 * 296);
                    v11 = (int)v10;
                    v12 = t14;
                    v13 = v20;
                    break;
                }
                v21 = v20 + 1;
            } else {
                v21 = v20;
            }
            v12 = t14 + 1;
            v13 = v21;
        }
        j = 0;
        for (; j < *(int *)((char *)v11 + 0x18); j++) {
            int t15 = *(int *)((char *)*(int *)((char *)v11 + 0x1c) + j * 12);
            int t16 = *(int *)((char *)v11 + 0x1c) + j * 12;
            if (type == (mask & t15)) {
                scnIdx = idx - sum;
                cnt = *(int *)((char *)t16 + 0x8);
                if (idx - sum >= 0 && scnIdx < cnt) {
                    int t17 = *(int *)((char *)v11 + 0x14);
                    asset = (st_STRAN_ASSET *)(scnIdx + *(int *)((char *)t16 + 0x4));
                    int t18 = *(int *)((char *)t17 + (int)asset * 4);
                    memptr = ((Overseer::Goodie *)t18)->GetAsset();
                    if (size) {
                        int t19 = *(int *)((char *)t17 + (int)asset * 4);
                        *size = ((Overseer::Goodie *)t19)->GetAssetSize();
                    }
                }
                sum += cnt;
            } else if ((unsigned int)t15 > type) {
                break;
            }
        }
        if (memptr) {
            break;
        }
    }
    return memptr;
}
#endif

#ifdef NON_MATCHING
// 0x80063630, size 0x314, line 1190. Compiles, but does not match the original code.
void *xSTFindAssetByType(unsigned int type, int idx, unsigned int *size) {
    void *memptr = 0;
    int scncnt;
    int i;
    int sum = 0;
    int cnt;
    int v1 = 0;
    int scnIdx = 0;
    for (i = 0; i < 4; i++) {
        if (g_xstdata.loadlock & (1 << scnIdx)) {
            v1++;
        }
        if (g_xstdata.loadlock & (1 << scnIdx + 1)) {
            v1++;
        }
        if (g_xstdata.loadlock & (1 << scnIdx + 1 + 1)) {
            v1++;
        }
        if (g_xstdata.loadlock & (1 << scnIdx + 1 + 1 + 1)) {
            v1++;
        }
        if (g_xstdata.loadlock & (1 << scnIdx + 1 + 1 + 1 + 1)) {
            v1++;
        }
        if (g_xstdata.loadlock & (1 << scnIdx + 1 + 1 + 1 + 1 + 1)) {
            v1++;
        }
        if (g_xstdata.loadlock & (1 << scnIdx + 1 + 1 + 1 + 1 + 1 + 1)) {
            v1++;
        }
        if (g_xstdata.loadlock & (1 << scnIdx + 1 + 1 + 1 + 1 + 1 + 1 + 1)) {
            v1++;
        }
        scnIdx = scnIdx + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
    }
    i = 0;
    int j;
    char *v2;
    int v3;
    int v4;
    int v5;
    int i1;
    int v6;
    void *v7;
    for (; i < v1; i++) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = (int)v2;
        for (i1 = 0; i1 < 4; i1++) {
            if (g_xstdata.loadlock & (1 << v3)) {
                if (v4 == i) {
                    v2 = ((char *)&g_xstdata + v3 * 296);
                    v5 = (int)v2;
                    break;
                }
                v4++;
            }
            if (g_xstdata.loadlock & (1 << v3 + 1)) {
                if (v4 == i) {
                    v2 = ((char *)&g_xstdata + (v3 + 1) * 296);
                    v3++;
                    v5 = (int)v2;
                    break;
                }
                v4++;
            }
            if (g_xstdata.loadlock & (1 << v3 + 1 + 1)) {
                if (v4 == i) {
                    v2 = ((char *)&g_xstdata + (v3 + 1 + 1) * 296);
                    v3 = v3 + 1 + 1;
                    v5 = (int)v2;
                    break;
                }
                v4++;
            }
            if (g_xstdata.loadlock & (1 << v3 + 1 + 1 + 1)) {
                if (v4 == i) {
                    v2 = ((char *)&g_xstdata + (v3 + 1 + 1 + 1) * 296);
                    v3 = v3 + 1 + 1 + 1;
                    v5 = (int)v2;
                    break;
                }
                v4++;
            }
            if (g_xstdata.loadlock & (1 << v3 + 1 + 1 + 1 + 1)) {
                if (v4 == i) {
                    v2 = ((char *)&g_xstdata + (v3 + 1 + 1 + 1 + 1) * 296);
                    v3 = v3 + 1 + 1 + 1 + 1;
                    v5 = (int)v2;
                    break;
                }
                v4++;
            }
            if (g_xstdata.loadlock & (1 << v3 + 1 + 1 + 1 + 1 + 1)) {
                if (v4 == i) {
                    v2 = ((char *)&g_xstdata + (v3 + 1 + 1 + 1 + 1 + 1) * 296);
                    v3 = v3 + 1 + 1 + 1 + 1 + 1;
                    v5 = (int)v2;
                    break;
                }
                v4++;
            }
            if (g_xstdata.loadlock & (1 << v3 + 1 + 1 + 1 + 1 + 1 + 1)) {
                if (v4 == i) {
                    v2 = ((char *)&g_xstdata + (v3 + 1 + 1 + 1 + 1 + 1 + 1) * 296);
                    v3 = v3 + 1 + 1 + 1 + 1 + 1 + 1;
                    v5 = (int)v2;
                    break;
                }
                v4++;
            }
            if (g_xstdata.loadlock & (1 << v3 + 1 + 1 + 1 + 1 + 1 + 1 + 1)) {
                if (v4 == i) {
                    v2 = ((char *)&g_xstdata + (v3 + 1 + 1 + 1 + 1 + 1 + 1 + 1) * 296);
                    v3 = v3 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                    v5 = (int)v2;
                    break;
                }
                v4++;
            }
            v3 = v3 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
        }
        scncnt = *(int *)((char *)v5 + 0x18);
        j = 0;
        scnIdx = 0;
        v6 = sum;
        v7 = memptr;
        for (; j < scncnt; j++) {
            if (type == *(int *)((char *)*(int *)((char *)v5 + 0x1c) + scnIdx)) {
                scncnt = j * 12;
                scnIdx = idx - v6;
                cnt = *(int *)((char *)(*(int *)((char *)v5 + 0x1c) + scncnt) + 0x8);
                if (scnIdx >= 0 && scnIdx < cnt) {
                    int t1 = *(int *)((char *)v5 + 0x14);
                    int t2 = scnIdx + *(int *)((char *)(*(int *)((char *)v5 + 0x1c) + scncnt) + 0x4);
                    int t3 = *(int *)((char *)t1 + t2 * 4);
                    memptr = ((Overseer::Goodie *)t3)->GetAsset();
                    if (size) {
                        int t4 = *(int *)((char *)t1 + t2 * 4);
                        *size = ((Overseer::Goodie *)t4)->GetAssetSize();
                    }
                } else {
                    memptr = v7;
                }
                sum = v6 + cnt;
                v6 = sum;
                v7 = memptr;
                break;
            }
            scnIdx += 12;
        }
        if (v7) {
            break;
        }
    }
    return memptr;
}
#endif

#ifdef NON_MATCHING
// 0x80063950, size 0x324, line 1247. Compiles, but does not match the original code.
void *xSTFindAssetByType(unsigned int type, int idx, unsigned int *size, unsigned long long &widgetUID) {
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    void *memptr;
    void *v22;
    void *v23;
    int sum;
    int v21;
    int cnt;
    int t17;
    int scncnt;
    int i;
    int scnIdx;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int j;
    st_STRAN_ASSET *asset;
    int v10;
    int v11;
    int v12;
    int i1;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    int t18;
    int t19;
    int t20;
    unsigned long long t21;
    memptr = 0;
    sum = 0;
    v1 = 0;
    scnIdx = 0;
    for (i = 0; i < 4; i++) {
        if (g_xstdata.loadlock & (1 << scnIdx)) {
            v2 = v1 + 1;
        } else {
            v2 = v1;
        }
        t1 = scnIdx + 1;
        if (g_xstdata.loadlock & (1 << t1)) {
            v3 = v2 + 1;
        } else {
            v3 = v2;
        }
        t2 = t1 + 1;
        if (g_xstdata.loadlock & (1 << t2)) {
            v4 = v3 + 1;
        } else {
            v4 = v3;
        }
        t3 = t2 + 1;
        if (g_xstdata.loadlock & (1 << t3)) {
            v5 = v4 + 1;
        } else {
            v5 = v4;
        }
        t4 = t3 + 1;
        if (g_xstdata.loadlock & (1 << t4)) {
            v6 = v5 + 1;
        } else {
            v6 = v5;
        }
        t5 = t4 + 1;
        if (g_xstdata.loadlock & (1 << t5)) {
            v7 = v6 + 1;
        } else {
            v7 = v6;
        }
        t6 = t5 + 1;
        if (g_xstdata.loadlock & (1 << t6)) {
            v8 = v7 + 1;
        } else {
            v8 = v7;
        }
        t7 = t6 + 1;
        if (g_xstdata.loadlock & (1 << t7)) {
            v9 = v8 + 1;
        } else {
            v9 = v8;
        }
        v1 = v9;
        scnIdx = t7 + 1;
    }
    i = 0;
    for (; i < v1; i++) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        for (i1 = 0; i1 < 4; i1++) {
            if (g_xstdata.loadlock & (1 << v10)) {
                if (v11 == i) {
                    v12 = (int)((char *)&g_xstdata + v10 * 296);
                    break;
                }
                v13 = v11 + 1;
            } else {
                v13 = v11;
            }
            t8 = v10 + 1;
            if (g_xstdata.loadlock & (1 << t8)) {
                if (v13 == i) {
                    v11 = v13;
                    v12 = (int)((char *)&g_xstdata + t8 * 296);
                    v10 = t8;
                    break;
                }
                v14 = v13 + 1;
            } else {
                v14 = v13;
            }
            t9 = t8 + 1;
            if (g_xstdata.loadlock & (1 << t9)) {
                if (v14 == i) {
                    v11 = v14;
                    v12 = (int)((char *)&g_xstdata + t9 * 296);
                    v10 = t9;
                    break;
                }
                v15 = v14 + 1;
            } else {
                v15 = v14;
            }
            t10 = t9 + 1;
            if (g_xstdata.loadlock & (1 << t10)) {
                if (v15 == i) {
                    v11 = v15;
                    v12 = (int)((char *)&g_xstdata + t10 * 296);
                    v10 = t10;
                    break;
                }
                v16 = v15 + 1;
            } else {
                v16 = v15;
            }
            t11 = t10 + 1;
            if (g_xstdata.loadlock & (1 << t11)) {
                if (v16 == i) {
                    v11 = v16;
                    v12 = (int)((char *)&g_xstdata + t11 * 296);
                    v10 = t11;
                    break;
                }
                v17 = v16 + 1;
            } else {
                v17 = v16;
            }
            t12 = t11 + 1;
            if (g_xstdata.loadlock & (1 << t12)) {
                if (v17 == i) {
                    v11 = v17;
                    v12 = (int)((char *)&g_xstdata + t12 * 296);
                    v10 = t12;
                    break;
                }
                v18 = v17 + 1;
            } else {
                v18 = v17;
            }
            t13 = t12 + 1;
            if (g_xstdata.loadlock & (1 << t13)) {
                if (v18 == i) {
                    v11 = v18;
                    v12 = (int)((char *)&g_xstdata + t13 * 296);
                    v10 = t13;
                    break;
                }
                v19 = v18 + 1;
            } else {
                v19 = v18;
            }
            t14 = t13 + 1;
            if (g_xstdata.loadlock & (1 << t14)) {
                if (v19 == i) {
                    v11 = v19;
                    v12 = (int)((char *)&g_xstdata + t14 * 296);
                    v10 = t14;
                    break;
                }
                v20 = v19 + 1;
            } else {
                v20 = v19;
            }
            v10 = t14 + 1;
            v11 = v20;
        }
        scncnt = *(int *)((char *)v12 + 0x18);
        j = 0;
        scnIdx = 0;
        v21 = sum;
        v22 = memptr;
        for (; j < scncnt; j++) {
            t15 = *(int *)((char *)v12 + 0x1c);
            if (type == *(int *)((char *)t15 + scnIdx)) {
                scncnt = j * 12;
                scnIdx = idx - v21;
                t16 = t15 + scncnt;
                cnt = *(int *)((char *)t16 + 0x8);
                if (idx - v21 >= 0 && scnIdx < cnt) {
                    t17 = *(int *)((char *)v12 + 0x14);
                    asset = (st_STRAN_ASSET *)(scnIdx + *(int *)((char *)t16 + 0x4));
                    t18 = *(int *)((char *)t17 + (int)asset * 4);
                    memptr = ((Overseer::Goodie *)t18)->GetAsset();
                    if (size) {
                        t19 = *(int *)((char *)t17 + (int)asset * 4);
                        *size = ((Overseer::Goodie *)t19)->GetAssetSize();
                    }
                    t20 = *(int *)((char *)t17 + (int)asset * 4);
                    t21 = ((Overseer::Goodie *)t20)->GetAssetID();
                    v23 = memptr;
                    ((st_STRAN_SCENE *)&widgetUID)->lockid = (unsigned int)t21;
                    ((st_STRAN_SCENE *)&widgetUID)->scnid = (unsigned int)(t21 >> 32);
                } else {
                    v23 = v22;
                }
                sum = v21 + cnt;
                v21 = sum;
                v22 = v23;
                break;
            }
            scnIdx += 12;
        }
        if (v22) {
            break;
        }
    }
    return memptr;
}
#endif

#ifdef NON_MATCHING
// 0x80063C80, size 0x390, line 1304. Compiles, but does not match the original code.
void *xSTFindAssetByScene(unsigned int a0, int a1, unsigned int *size, unsigned int *type, unsigned long long *widgetUID) {
    static int sindex;
    st_STRAN_SCENE *sdata = 0;
    int scncnt;
    int i;
    bool sfound = false;
    int v1 = 0;
    scncnt = g_xstdata.loadlock;
    int v2 = 0;
    for (i = 0; i < 4; i++) {
        if (scncnt & (1 << v2)) {
            v1++;
        }
        int t1 = v2 + 1;
        if (scncnt & (1 << t1)) {
            v1++;
        }
        int t2 = t1 + 1;
        if (scncnt & (1 << t2)) {
            v1++;
        }
        int t3 = t2 + 1;
        if (scncnt & (1 << t3)) {
            v1++;
        }
        int t4 = t3 + 1;
        if (scncnt & (1 << t4)) {
            v1++;
        }
        int t5 = t4 + 1;
        if (scncnt & (1 << t5)) {
            v1++;
        }
        int t6 = t5 + 1;
        if (scncnt & (1 << t6)) {
            v1++;
        }
        int t7 = t6 + 1;
        if (scncnt & (1 << t7)) {
            v1++;
        }
        v2 = t7 + 1;
    }
    int t8 = sindex;
    st_STRAN_SCENE *v6;
    if (t8 < v1) {
        sdata = 0;
        int v3 = 0;
        st_STRAN_SCENE *v5 = sdata;
        int v4;
        for (v4 = 0; v4 < 32; v4++) {
            if (scncnt & (1 << v4)) {
                if (v3 == t8) {
                    sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + v4 * 296);
                    v5 = sdata;
                    break;
                }
                v3++;
            }
        }
        if (v5->scnid == a0) {
            sfound = true;
        }
        v6 = v5;
    } else {
        v6 = sdata;
    }
    st_STRAN_SCENE *v12;
    bool v13;
    if (!sfound) {
        i = 0;
        bool v8 = sfound;
        st_STRAN_SCENE *v7;
        int v9;
        int v10;
        st_STRAN_SCENE *v11;
        int i1;
        for (v7 = v6; i < v1; i++, v7 = v11) {
            sdata = 0;
            v9 = 0;
            v10 = 0;
            v11 = sdata;
            for (i1 = 0; i1 < 4; i1++) {
                if (scncnt & (1 << v10)) {
                    if (v9 == i) {
                        sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + v10 * 296);
                        v11 = sdata;
                        break;
                    }
                    v9++;
                }
                int t9 = v10 + 1;
                if (scncnt & (1 << t9)) {
                    if (v9 == i) {
                        sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + t9 * 296);
                        v10 = t9;
                        v11 = sdata;
                        break;
                    }
                    v9++;
                }
                int t10 = t9 + 1;
                if (scncnt & (1 << t10)) {
                    if (v9 == i) {
                        sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + t10 * 296);
                        v10 = t10;
                        v11 = sdata;
                        break;
                    }
                    v9++;
                }
                int t11 = t10 + 1;
                if (scncnt & (1 << t11)) {
                    if (v9 == i) {
                        sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + t11 * 296);
                        v10 = t11;
                        v11 = sdata;
                        break;
                    }
                    v9++;
                }
                int t12 = t11 + 1;
                if (scncnt & (1 << t12)) {
                    if (v9 == i) {
                        sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + t12 * 296);
                        v10 = t12;
                        v11 = sdata;
                        break;
                    }
                    v9++;
                }
                int t13 = t12 + 1;
                if (scncnt & (1 << t13)) {
                    if (v9 == i) {
                        sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + t13 * 296);
                        v10 = t13;
                        v11 = sdata;
                        break;
                    }
                    v9++;
                }
                int t14 = t13 + 1;
                if (scncnt & (1 << t14)) {
                    if (v9 == i) {
                        sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + t14 * 296);
                        v10 = t14;
                        v11 = sdata;
                        break;
                    }
                    v9++;
                }
                int t15 = t14 + 1;
                if (scncnt & (1 << t15)) {
                    if (v9 == i) {
                        sdata = (st_STRAN_SCENE *)((char *)&g_xstdata + t15 * 296);
                        v10 = t15;
                        v11 = sdata;
                        break;
                    }
                    v9++;
                }
                v10 = t15 + 1;
            }
            if (v11->scnid == a0) {
                sfound = true;
                v7 = v11;
                v8 = sfound;
                break;
            }
        }
        v12 = v7;
        v13 = v8;
    } else {
        v12 = v6;
        v13 = sfound;
    }
    if (v13 && a1 < v12->numAssets) {
        st_STRAN_ASSET *t16 = v12->assetList;
        Overseer::Goodie *t17 = t16[a1].goodie;
        i = (int)t17->GetAsset();
        if (size) {
            Overseer::Goodie *t18 = t16[a1].goodie;
            *size = t18->GetAssetSize();
        }
        if (type) {
            World::Schema *t19 = t16[a1].goodie->schema;
            st_STRAN_ASSET *asset;
            if (t19) {
                asset = (st_STRAN_ASSET *)t19->typeID;
            } else {
                asset = 0;
            }
            *type = (unsigned int)asset;
        }
        if (widgetUID) {
            Overseer::Goodie *t20 = t16[a1].goodie;
            unsigned long long t21 = t20->GetAssetID();
            ((st_STRAN_SCENE *)widgetUID)->lockid = (unsigned int)t21;
            ((st_STRAN_SCENE *)widgetUID)->scnid = (unsigned int)(t21 >> 32);
        }
        return (void *)i;
    }
    return 0;
}
#endif

// 0x80064010, size 0xB0, line 1361
int xSTGetAssetInfo(unsigned long long aid, PKRAssetTOCInfo *tocainfo) {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    Overseer::Goodie *t2 = t1->FindGoodie(aid, true);
    if (t2) {
        tocainfo->aid = aid;
        unsigned int v1;
        if (t2->schema) {
            v1 = t2->schema->typeID;
        } else {
            v1 = 0;
        }
        tocainfo->typetag = v1;
        tocainfo->mempos = t2->GetAsset();
        tocainfo->size = t2->GetAssetSize();
        return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x800640C0, size 0x33C, line 1407. Compiles, but does not match the original code.
int xSTGetAssetInfoByType(unsigned int type, int idx, PKRAssetTOCInfo *tocainfo) {
    int found = 0;
    int sum = 0;
    int cnt;
    int scncnt;
    int v1 = 0;
    int scnIdx = 0;
    int i;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    for (i = 0; i < 4; i++) {
        scncnt = 1 << scnIdx;
        if (g_xstdata.loadlock & scncnt) {
            v2 = v1 + 1;
        } else {
            v2 = v1;
        }
        scncnt = 1 << scnIdx + 1;
        if (g_xstdata.loadlock & scncnt) {
            v3 = v2 + 1;
        } else {
            v3 = v2;
        }
        scncnt = 1 << scnIdx + 1 + 1;
        if (g_xstdata.loadlock & scncnt) {
            v4 = v3 + 1;
        } else {
            v4 = v3;
        }
        scncnt = 1 << scnIdx + 1 + 1 + 1;
        if (g_xstdata.loadlock & scncnt) {
            v5 = v4 + 1;
        } else {
            v5 = v4;
        }
        scncnt = 1 << scnIdx + 1 + 1 + 1 + 1;
        if (g_xstdata.loadlock & scncnt) {
            v6 = v5 + 1;
        } else {
            v6 = v5;
        }
        scncnt = 1 << scnIdx + 1 + 1 + 1 + 1 + 1;
        if (g_xstdata.loadlock & scncnt) {
            v7 = v6 + 1;
        } else {
            v7 = v6;
        }
        scncnt = 1 << scnIdx + 1 + 1 + 1 + 1 + 1 + 1;
        if (g_xstdata.loadlock & scncnt) {
            v8 = v7 + 1;
        } else {
            v8 = v7;
        }
        scncnt = 1 << scnIdx + 1 + 1 + 1 + 1 + 1 + 1 + 1;
        if (g_xstdata.loadlock & scncnt) {
            v9 = v8 + 1;
        } else {
            v9 = v8;
        }
        v1 = v9;
        scnIdx = scnIdx + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
    }
    i = 0;
    st_STRAN_SCENE *sdata;
    int j;
    st_STRAN_ASSET *asset;
    int v24;
    int v10;
    char *v11;
    int v12;
    int v13;
    int v14;
    int i1;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    for (v10 = found; i < v1; i++, v10 = v24) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = (int)v11;
        for (i1 = 0; i1 < 4; i1++) {
            if (g_xstdata.loadlock & (1 << v12)) {
                if (v13 == i) {
                    v11 = ((char *)&g_xstdata + v12 * 296);
                    v14 = (int)v11;
                    break;
                }
                v15 = v13 + 1;
            } else {
                v15 = v13;
            }
            if (g_xstdata.loadlock & (1 << v12 + 1)) {
                if (v15 == i) {
                    v11 = ((char *)&g_xstdata + (v12 + 1) * 296);
                    v12++;
                    v13 = v15;
                    v14 = (int)v11;
                    break;
                }
                v16 = v15 + 1;
            } else {
                v16 = v15;
            }
            if (g_xstdata.loadlock & (1 << v12 + 1 + 1)) {
                if (v16 == i) {
                    v11 = ((char *)&g_xstdata + (v12 + 1 + 1) * 296);
                    v12 = v12 + 1 + 1;
                    v13 = v16;
                    v14 = (int)v11;
                    break;
                }
                v17 = v16 + 1;
            } else {
                v17 = v16;
            }
            if (g_xstdata.loadlock & (1 << v12 + 1 + 1 + 1)) {
                if (v17 == i) {
                    v11 = ((char *)&g_xstdata + (v12 + 1 + 1 + 1) * 296);
                    v12 = v12 + 1 + 1 + 1;
                    v13 = v17;
                    v14 = (int)v11;
                    break;
                }
                v18 = v17 + 1;
            } else {
                v18 = v17;
            }
            if (g_xstdata.loadlock & (1 << v12 + 1 + 1 + 1 + 1)) {
                if (v18 == i) {
                    v11 = ((char *)&g_xstdata + (v12 + 1 + 1 + 1 + 1) * 296);
                    v12 = v12 + 1 + 1 + 1 + 1;
                    v13 = v18;
                    v14 = (int)v11;
                    break;
                }
                v19 = v18 + 1;
            } else {
                v19 = v18;
            }
            if (g_xstdata.loadlock & (1 << v12 + 1 + 1 + 1 + 1 + 1)) {
                if (v19 == i) {
                    v11 = ((char *)&g_xstdata + (v12 + 1 + 1 + 1 + 1 + 1) * 296);
                    v12 = v12 + 1 + 1 + 1 + 1 + 1;
                    v13 = v19;
                    v14 = (int)v11;
                    break;
                }
                v20 = v19 + 1;
            } else {
                v20 = v19;
            }
            if (g_xstdata.loadlock & (1 << v12 + 1 + 1 + 1 + 1 + 1 + 1)) {
                if (v20 == i) {
                    v11 = ((char *)&g_xstdata + (v12 + 1 + 1 + 1 + 1 + 1 + 1) * 296);
                    v12 = v12 + 1 + 1 + 1 + 1 + 1 + 1;
                    v13 = v20;
                    v14 = (int)v11;
                    break;
                }
                v21 = v20 + 1;
            } else {
                v21 = v20;
            }
            if (g_xstdata.loadlock & (1 << v12 + 1 + 1 + 1 + 1 + 1 + 1 + 1)) {
                if (v21 == i) {
                    v11 = ((char *)&g_xstdata + (v12 + 1 + 1 + 1 + 1 + 1 + 1 + 1) * 296);
                    v12 = v12 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                    v13 = v21;
                    v14 = (int)v11;
                    break;
                }
                v22 = v21 + 1;
            } else {
                v22 = v21;
            }
            v12 = v12 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
            v13 = v22;
        }
        sdata = (st_STRAN_SCENE *)*(int *)((char *)v14 + 0x18);
        j = 0;
        v23 = sum;
        v24 = v10;
        for (; (int)j < (int)sdata; j++) {
            int t1 = *(int *)((char *)*(int *)((char *)v14 + 0x1c) + j * 12);
            if (type == t1) {
                scnIdx = idx - v23;
                cnt = *(int *)((char *)(*(int *)((char *)v14 + 0x1c) + j * 12) + 0x8);
                if (idx - v23 >= 0 && scnIdx < cnt) {
                    int t2 = *(int *)((char *)v14 + 0x14);
                    int t3 = scnIdx + *(int *)((char *)(*(int *)((char *)v14 + 0x1c) + j * 12) + 0x4);
                    int t4 = *(int *)((char *)t2 + t3 * 4);
                    tocainfo->aid = ((Overseer::Goodie *)t4)->GetAssetID();
                    if (*(int *)((char *)*(int *)((char *)t2 + t3 * 4) + 0x20)) {
                        asset = (st_STRAN_ASSET *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + t3 * 4) + 0x20) + 0x4);
                    } else {
                        asset = 0;
                    }
                    tocainfo->typetag = (unsigned int)asset;
                    int t5 = *(int *)((char *)t2 + t3 * 4);
                    tocainfo->mempos = ((Overseer::Goodie *)t5)->GetAsset();
                    int t6 = *(int *)((char *)t2 + t3 * 4);
                    tocainfo->size = ((Overseer::Goodie *)t6)->GetAssetSize();
                }
                found = 1;
                sum = v23 + cnt;
                v23 = sum;
                v24 = found;
                break;
            }
            if ((unsigned int)t1 > type) {
                break;
            }
        }
    }
    return v10;
}
#endif

#ifdef NON_MATCHING
// 0x80064400, size 0x9C, line 1850. Compiles, but does not match the original code.
st_STRAN_SCENE *XST_lock_next() {
    st_STRAN_SCENE *sdata = 0;
    int i;
    int uselock = -1;
    i = 0;
    st_STRAN_SCENE *v1;
    int v2;
    for (v1 = sdata, v2 = uselock; i < 32; i++) {
        if (!(g_xstdata.loadlock & (1 << i))) {
            g_xstdata.loadlock |= 1 << i;
            g_xstdata.hipscn[i].scnid = 0;
            g_xstdata.hipscn[i].lockid = 0;
            g_xstdata.hipscn[i].loadSet = 0;
            g_xstdata.hipscn[i].numAssets = 0;
            g_xstdata.hipscn[i].initialized = false;
            g_xstdata.hipscn[i].assetList = 0;
            g_xstdata.hipscn[i].numTypes = 0;
            g_xstdata.hipscn[i].typeList = 0;
            g_xstdata.hipscn[i].flgHipHop = 0;
            g_xstdata.hipscn[i].userdata = 0;
            g_xstdata.hipscn[i].fnam[0] = 0;
            uselock = i;
            v1 = (st_STRAN_SCENE *)((char *)&g_xstdata + i * 296);
            v2 = uselock;
            break;
        }
    }
    if (!v1) {
        return v1;
    }
    v1->lockid = v2;
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x800644A0, size 0x114, line 1962. Compiles, but does not match the original code.
st_STRAN_SCENE *XST_find_bySID(unsigned int a0, int a1) {
    int t1;
    unsigned int t2;
    st_STRAN_DATA *v1;
    st_STRAN_SCENE *da_sdata;
    int i;
    int t4;
    st_STRAN_SCENE *t5;
    int t6;
    st_STRAN_SCENE *t7;
    int t8;
    st_STRAN_SCENE *t9;
    st_STRAN_SCENE *t10;
    t1 = a1 & 3;
    t2 = g_xstdata.loadlock;
    v1 = &g_xstdata;
    da_sdata = 0;
    i = 0;
    for (int i3 = 0; i3 < 8; i3++) {
        if (t2 & (1 << i) && v1->hipscn[0].scnid == a0 && (v1->hipscn[0].flgHipHop & 3) == t1) {
            da_sdata = (st_STRAN_SCENE *)v1;
            break;
        } else {
            t4 = i + 1;
            t5 = &v1->hipscn[1];
            if (t2 & (1 << t4) && v1->hipscn[1].scnid == a0 && (v1->hipscn[1].flgHipHop & 3) == t1) {
                da_sdata = t5;
                v1 = (st_STRAN_DATA *)t5;
                i = t4;
                break;
            } else {
                t6 = i + 1;
                t7 = &v1->hipscn[2];
                if (t2 & (1 << t6) && v1->hipscn[2].scnid == a0 && (v1->hipscn[2].flgHipHop & 3) == t1) {
                    da_sdata = t7;
                    v1 = (st_STRAN_DATA *)t7;
                    i = t6;
                    break;
                } else {
                    t8 = i + 1;
                    t9 = &v1->hipscn[3];
                    if (t2 & (1 << t8) && v1->hipscn[3].scnid == a0 && (v1->hipscn[3].flgHipHop & 3) == t1) {
                        da_sdata = t9;
                        v1 = (st_STRAN_DATA *)t9;
                        i = t8;
                        break;
                    }
                }
            }
        }
        t10 = &v1->hipscn[4];
        v1 = (st_STRAN_DATA *)t10;
        i = i + 1;
    }
    return da_sdata;
}
#endif

// 0x800645C0, size 0x140, line 1991
// TODO: void xSTSetLocalizationCode(const char *)

// 0x80064700, size 0xC, line 2002
char *xSTGetLocalizationCode() {
    return g_localCode;
}

// 0x80064710, size 0xC, line 2007
unsigned short xSTGetLocalizationEnum() {
    return g_localEnum;
}
