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
        if (g_xstdata.loadlock & (1 << t3) && &v2->hipscn[1] && g_xstdata.loadlock & (1 << v2->hipscn[1].lockid)) {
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
        v1 = t3 + 1;
        v2 = (st_STRAN_DATA *)&v2->hipscn[2];
    }
    return t1;
}
#endif

// 0x80061F10, size 0x190, line 205
// TODO: int xSTPreLoadScene(unsigned int, void *, int, int, const char *)
//   locals: int result; st_STRAN_SCENE *sdata; char *sfile; int cltver

#ifdef NON_MATCHING
// 0x800620A0, size 0x3C, line 405. Compiles, but does not match the original code.
int xSTQueueSceneAssets(unsigned int a0, int a1) {
    int result;
    if (!XST_find_bySID(a0, a1)) {
        result = 0;
    } else {
        result = 1;
    }
    return result;
}
#endif

// 0x800620E0, size 0x2F8, line 492
// TODO: void xSTUnLoadSceneMany(unsigned int, int)
//   locals: st_STRAN_SCENE *sdata

// 0x800623E0, size 0xD4, line 539
// TODO: int sortAssets(const void *, const void *)
//   locals: st_STRAN_ASSET *ass2

// 0x800624C0, size 0x614, line 573
// TODO: void xSTGenerateTOC(st_STRAN_SCENE *)
//   locals: Domains::Domain *dom; int i; unsigned int lastType; int typeIndex; unsigned int type; Overseer::Goodie *goodie
//           ; unsigned long long uid; unsigned int outsize

// 0x80062AE0, size 0xAC, line 680
// TODO: float xSTLoadStep(unsigned int)
//   locals: float pct; int i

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
// TODO: void * xSTFindAsset(unsigned long long, unsigned int *)
//   locals: Overseer::Goodie *goodie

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
    int t1 = a1 & 3;
    unsigned int t2 = g_xstdata.loadlock;
    st_STRAN_DATA *v1 = &g_xstdata;
    st_STRAN_SCENE *da_sdata = 0;
    int i = 0;
    for (int i3 = 0; i3 < 8; i3++) {
        if (t2 & (1 << i) && v1->hipscn[0].scnid == a0 && (v1->hipscn[0].flgHipHop & 3) == t1) {
            da_sdata = (st_STRAN_SCENE *)v1;
            break;
        } else {
            int t4 = i + 1;
            if (t2 & (1 << t4) && v1->hipscn[1].scnid == a0 && (v1->hipscn[1].flgHipHop & 3) == t1) {
                da_sdata = &v1->hipscn[1];
                v1 = (st_STRAN_DATA *)&v1->hipscn[1];
                i = t4;
                break;
            } else {
                int t5 = i + 1;
                if (t2 & (1 << t5) && v1->hipscn[2].scnid == a0 && (v1->hipscn[2].flgHipHop & 3) == t1) {
                    da_sdata = &v1->hipscn[2];
                    v1 = (st_STRAN_DATA *)&v1->hipscn[2];
                    i = t5;
                    break;
                } else {
                    int t6 = i + 1;
                    if (t2 & (1 << t6) && v1->hipscn[3].scnid == a0 && (v1->hipscn[3].flgHipHop & 3) == t1) {
                        da_sdata = &v1->hipscn[3];
                        v1 = (st_STRAN_DATA *)&v1->hipscn[3];
                        i = t6;
                        break;
                    }
                }
            }
        }
        v1 = (st_STRAN_DATA *)&v1->hipscn[4];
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
