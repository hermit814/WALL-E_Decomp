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
int xSTShutdown() {
    int t1 = g_straninit - 1;
    g_straninit = t1;
    if (t1) {
        return t1;
    }
    if (!g_xstdata.loadlock) {
        return t1;
    }
    int v1 = 0;
    st_STRAN_DATA *v2 = &g_xstdata;
    for (int i2 = 0; i2 < 16; i2++) {
        if (g_xstdata.loadlock & (1 << v1) && v2 && g_xstdata.loadlock & (1 << v2->hipscn[0].lockid)) {
            g_xstdata.loadlock = g_xstdata.loadlock & ~(1 << v2->hipscn[0].lockid);
            v2->hipscn[0].scnid = 0;
            v2->hipscn[0].lockid = 0;
            v2->hipscn[0].loadSet = 0;
            v2->hipscn[0].numAssets = 0;
            v2->hipscn[0].initialized = false;
            v2->hipscn[0].assetList = 0;
            v2->hipscn[0].numTypes = 0;
            v2->hipscn[0].typeList = 0;
            v2->hipscn[0].flgHipHop = 0;
            v2->hipscn[0].userdata = 0;
            v2->hipscn[0].fnam[0] = 0;
        }
        int t3 = v1 + 1;
        st_STRAN_SCENE *t4 = &v2->hipscn[1];
        if (g_xstdata.loadlock & (1 << t3) && t4 && g_xstdata.loadlock & (1 << v2->hipscn[1].lockid)) {
            g_xstdata.loadlock = g_xstdata.loadlock & ~(1 << v2->hipscn[1].lockid);
            v2->hipscn[1].scnid = 0;
            v2->hipscn[1].lockid = 0;
            v2->hipscn[1].loadSet = 0;
            v2->hipscn[1].numAssets = 0;
            v2->hipscn[1].initialized = false;
            v2->hipscn[1].assetList = 0;
            v2->hipscn[1].numTypes = 0;
            v2->hipscn[1].typeList = 0;
            v2->hipscn[1].flgHipHop = 0;
            v2->hipscn[1].userdata = 0;
            v2->hipscn[1].fnam[0] = 0;
        }
        st_STRAN_SCENE *t5 = &v2->hipscn[2];
        v1 = t3 + 1;
        v2 = (st_STRAN_DATA *)t5;
    }
    return t1;
}
#endif

// 0x80061F10, size 0x190, line 205
// TODO: int xSTPreLoadScene(unsigned int, void *, int, int, const char *)
//   locals: int result; st_STRAN_SCENE *sdata; char *sfile; int cltver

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

// 0x800623E0, size 0xD4, line 539
// TODO: int sortAssets(const void *, const void *)
//   locals: st_STRAN_ASSET *ass2

// 0x800624C0, size 0x614, line 573
// TODO: void xSTGenerateTOC(st_STRAN_SCENE *)
//   locals: Domains::Domain *dom; int i; unsigned int lastType; int typeIndex; unsigned int type; Overseer::Goodie *goodie
//           ; unsigned long long uid; unsigned int outsize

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

// 0x80062BA0, size 0xC0, line 781
// TODO: int xSTSwitchScene(unsigned int, void *, int (*)(void *, float))
//   locals: st_STRAN_SCENE *sdata; int i; int types[3]

// 0x80062C60, size 0x90, line 828
// TODO: char * xSTAssetName(unsigned long long)
//   locals: Overseer::Goodie *goodie; char *name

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

// 0x80062D90, size 0x2B8, line 1064
// TODO: int xSTAssetCountByType(unsigned int)
//   locals: int sum; st_STRAN_SCENE *sdata; int scncnt; int i; int j

// 0x80063050, size 0x2B8, line 1106
// TODO: int xSTAssetCountByTypeMask(unsigned int, unsigned int)
//   locals: int sum; st_STRAN_SCENE *sdata; int scncnt; int i; int j

// 0x80063310, size 0x314, line 1132
// TODO: void * xSTFindAssetByTypeMask(unsigned int, unsigned int, int, unsigned int *)
//   locals: st_STRAN_SCENE *sdata; void *memptr; int scncnt; int i; int sum; int cnt; int j; int scnIdx; st_STRAN_ASSET *a
//           sset

// 0x80063630, size 0x314, line 1190
// TODO: void * xSTFindAssetByType(unsigned int, int, unsigned int *)
//   locals: st_STRAN_SCENE *sdata; void *memptr; int scncnt; int i; int sum; int cnt; int j; int scnIdx; st_STRAN_ASSET *a
//           sset

// 0x80063950, size 0x324, line 1247
// TODO: void * xSTFindAssetByType(unsigned int, int, unsigned int *, unsigned long long &)
//   locals: st_STRAN_SCENE *sdata; void *memptr; int scncnt; int i; int sum; int cnt; int j; int scnIdx; st_STRAN_ASSET *a
//           sset

// 0x80063C80, size 0x390, line 1304
// TODO: void * xSTFindAssetByScene(unsigned int, int, unsigned int *, unsigned int *, unsigned long long *)
//   locals: st_STRAN_SCENE *sdata; void *memptr; int scncnt; int i; bool sfound; st_STRAN_ASSET *asset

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

// 0x800640C0, size 0x33C, line 1407
// TODO: int xSTGetAssetInfoByType(unsigned int, int, PKRAssetTOCInfo *)
//   locals: int found; int sum; int cnt; int scncnt; int i; st_STRAN_SCENE *sdata; int j; int scnIdx; st_STRAN_ASSET *asse
//           t

// 0x80064400, size 0x9C, line 1850
// TODO: st_STRAN_SCENE * XST_lock_next()
//   locals: st_STRAN_SCENE *sdata; int i; int uselock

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
