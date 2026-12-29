// xstransvc.cpp: written by hand, 25 of 25 functions match the original (REV0).

#define STRAN_MAX_SCENES 32

#define XST_OPTS_HIP 0x1
#define XST_OPTS_HOP 0x2
#define XST_OPTS_LOCAL 0x3
#define XST_OPTS_MASKHH 0x3

static int XST_PreLoadScene(st_STRAN_SCENE *sdata, const char *sfile, int fileflags);
static char *XST_translate_sid(U32 sid, const char *exten, bool local);
static void XST_unlock(st_STRAN_SCENE *sdata);
static void XST_unlock_all();
static st_STRAN_SCENE *XST_get_rawinst(S32 idx);
static S32 XST_cnt_locked();
static st_STRAN_SCENE *XST_nth_locked(S32 nth);

// inlined everywhere
inline void st_STRAN_SCENE::Reset()
{
    scnid = 0;
    lockid = 0;
    loadSet = NULL;
    numAssets = 0;
    initialized = false;
    assetList = NULL;
    numTypes = 0;
    typeList = NULL;
    flgHipHop = 0;
    userdata = NULL;
    fnam[0] = '\0';
}

// inlined everywhere
inline void st_STRAN_DATA::Reset()
{
    for (S32 i = 0; i < STRAN_MAX_SCENES; i++)
        hipscn[i].Reset();
    loadlock = 0;
}

// inlined everywhere
inline U64 st_STRAN_ASSET::GetAssetID() const
{
    return goodie->GetAssetID();
}

// inlined everywhere
inline U32 st_STRAN_ASSET::GetTypeID() const
{
    return goodie->schema ? goodie->schema->GetTypeID() : 0;
}

// 0x80061D00, size 0xF8, line 117
int xSTStartup()
{
    if (g_straninit++ == 0)
    {
        g_xstdata.Reset();
    }

    return g_straninit;
}

// 0x80061E00, size 0x110, line 163
int xSTShutdown()
{
    if (--g_straninit == 0)
    {
        XST_unlock_all();
    }

    return g_straninit;
}

// 0x80061F10, size 0x190, line 205
int xSTPreLoadScene(U32 sid, void *userdata, int flg_hiphop, int fileflags, const char *filename)
{
    int result = 1;
    st_STRAN_SCENE *sdata = NULL;
    const char *sfile = NULL;

    if (filename && *filename)
        sfile = filename;

    int cltver = 0;

    sdata = XST_lock_next();
    xASSERT(sdata);

    sdata->scnid = sid;
    sdata->userdata = userdata;
    sdata->flgHipHop = flg_hiphop;

    if (!sfile)
        sfile = XST_translate_sid(sid, ".HO", (flg_hiphop & XST_OPTS_MASKHH) == XST_OPTS_LOCAL);
    if (sfile)
    {
        strcpy(sdata->fnam, sfile);
        if (Loader::DomainDirectoryManager()->PackFilePath(sfile))
            cltver = XST_PreLoadScene(sdata, sfile, fileflags);
    }

    if (cltver == 0)
    {
        XST_unlock(sdata);

        result = 0;
    }
    else
    {
        result = cltver;
    }

    return result;
}

// 0x800620A0, size 0x3C, line 405
int xSTQueueSceneAssets(U32 sid, int flg_hiphop)
{
    int result = 1;
    st_STRAN_SCENE *sdata = XST_find_bySID(sid, flg_hiphop);
    if (!sdata)
        result = 0;

    return result;
}

// inlined everywhere, debug size 0x9c
static void xSTPrepareForUnload(st_STRAN_SCENE *sdata)
{
    for (S32 i = 0; i < sdata->numAssets; i++)
    {
        Overseer::Goodie *goodie = sdata->assetList[i].goodie;
        U32 type = goodie->entityHandle.GetEntityTypeID();
        xAssetTypeIDEntry *entry = GetAssetTypeEntryByType(type);
        if (entry->assetUnloadFunc)
            entry->assetUnloadFunc(goodie->GetAsset(), goodie->GetAssetID());
    }
}

// 0x800620E0, size 0x2F8, line 492
void xSTUnLoadSceneMany(U32 sceneID, int type)
{
    if (type & 0x1)
    {
        st_STRAN_SCENE *sdata = XST_find_bySID(sceneID, XST_OPTS_HIP);
        if (sdata)
        {
            xSTPrepareForUnload(sdata);
            sdata->loadSet->Unload();

            XST_unlock(sdata);
        }
    }

    if (type & 0x4)
    {
        st_STRAN_SCENE *sdata = XST_find_bySID(sceneID, XST_OPTS_LOCAL);
        if (sdata)
        {
            xSTPrepareForUnload(sdata);
            sdata->loadSet->Unload();

            XST_unlock(sdata);
        }
    }
}

// 0x800623E0, size 0xD4, line 539
int sortAssets(const void *a1, const void *a2)
{
    const st_STRAN_ASSET *ass1 = (const st_STRAN_ASSET *)a1;
    const st_STRAN_ASSET *ass2 = (const st_STRAN_ASSET *)a2;

    U32 type1 = ass1->GetTypeID();
    U32 type2 = ass2->GetTypeID();
    U64 id1 = ass1->GetAssetID();
    U64 id2 = ass2->GetAssetID();
    if (type1 < type2)
        return -1;
    if (type1 > type2)
        return 1;

    if (id1 < id2)
        return -1;
    if (id1 > id2)
        return 1;

    return 0;
}

// 0x800624C0, size 0x614, line 573
void xSTGenerateTOC(st_STRAN_SCENE *sdata)
{
    xASSERT(sdata);
    Domains::Domain *dom = sdata->loadSet->GetDomain(0);
    sdata->numAssets = dom->GetAssetCount();

    sdata->assetList = (st_STRAN_ASSET *)xMEMALLOC(sdata->numAssets * sizeof(st_STRAN_ASSET), 0, (eMemMgrTag)44, 0);

    S32 i;
    for (i = 0; i < sdata->numAssets; i++)
    {
        U64 uid = dom->GetAssetIDFromList(i);

        Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(uid, true);
        sdata->assetList[i].goodie = goodie;

        if (goodie->schema)
        {
            U32 type = goodie->entityHandle.GetEntityTypeID();
            xAssetTypeIDEntry *entry = GetAssetTypeEntryByType(type);

            if (entry)
            {
                if (entry->isBaseAsset)
                    ((xBaseAsset *)goodie->GetAsset())->baseType = sdata->assetList[i].GetTypeID();

                if (entry->assetReadFunc)
                {
                    U32 outsize = 0;
                    entry->assetReadFunc(NULL, uid, goodie->GetAsset(), goodie->GetAssetSize(), &outsize);
                }
            }
        }
    }

    qsort(sdata->assetList, sdata->numAssets, sizeof(st_STRAN_ASSET), sortAssets);

    U32 lastType = 0;
    for (i = 0; i < sdata->numAssets; i++)
    {
        U32 type = sdata->assetList[i].GetTypeID();
        if (lastType != type)
        {
            lastType = type;
            sdata->numTypes++;
        }
    }

    sdata->typeList = (st_STRAN_TYPE *)xMEMALLOC(sdata->numTypes * sizeof(st_STRAN_TYPE), 0, (eMemMgrTag)44, 0);

    int typeIndex = 0;

    lastType = 0;
    for (i = 0; i < sdata->numAssets; i++)
    {
        U32 type = sdata->assetList[i].GetTypeID();
        if (lastType != type)
        {
            lastType = type;
            sdata->typeList[typeIndex].type = type;
            sdata->typeList[typeIndex].start = i;
            sdata->typeList[typeIndex].count = 1;
            typeIndex++;
        }
        else if (typeIndex)
        {
            sdata->typeList[typeIndex - 1].count++;
        }
    }

    sdata->initialized = true;
}

// 0x80062AE0, size 0xAC, line 680
F32 xSTLoadStep(U32)
{
    F32 pct = 1.00001f;

    for (S32 i = 0; i < STRAN_MAX_SCENES; i++)
    {
        if (g_xstdata.loadlock & (1 << i))
        {
            st_STRAN_SCENE *sdata = &g_xstdata.hipscn[i];
            if (!sdata->initialized)
            {
                if (sdata->loadSet->Status() == 6)
                    xSTGenerateTOC(sdata);
                else
                    pct = 0.0f;
            }
        }
    }

    return pct;
}

// 0x80062B90, size 0x4, line 737
void xSTDisconnect(U32 sid, int flg_hiphop)
{
    st_STRAN_SCENE *sdata = XST_find_bySID(sid, flg_hiphop);
}

// 0x80062BA0, size 0xC0, line 781
int xSTSwitchScene(U32 sid, void *userdata, int (*progmon)(void *, F32))
{
    st_STRAN_SCENE *sdata;
    int i;
    int types[3] = { XST_OPTS_HIP, XST_OPTS_HOP, XST_OPTS_LOCAL };
    for (i = 2; i >= 0; i--)
    {
        sdata = XST_find_bySID(sid, types[i]);
        if (sdata)
        {
            if (progmon)
                progmon(userdata, 0.0f);

            if (progmon)
                progmon(userdata, 1.0f);
        }
    }
    return 0;
}

// 0x80062C60, size 0x90, line 828
char *xSTAssetName(U64 aid)
{
    static char sName[32];

    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(aid, true);
    if (goodie)
    {
        char *name = goodie->blobloid.GetName();
        if (name)
            return name;
    }

    sprintf(sName, "0x%016llX", aid);
    return sName;
}

// 0x80062CF0, size 0xA0, line 915
void *xSTFindAsset(U64 aid, U32 *size)
{
    if (!aid)
        return NULL;

    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(aid, true);

    if (goodie)
    {
        if (size)
            *size = goodie->GetAssetSize();
        return goodie->GetAsset();
    }
    else
    {
        if (size)
            *size = 0;
        return NULL;
    }
}

// 0x80062D90, size 0x2B8, line 1064
int xSTAssetCountByType(U32 type)
{
    int sum = 0;

    st_STRAN_SCENE *sdata = NULL;
    int scncnt = 0;
    int i = 0;

    scncnt = XST_cnt_locked();
    for (i = 0; i < scncnt; i++)
    {
        sdata = XST_nth_locked(i);
        xASSERT(sdata);

        for (int j = 0; j < sdata->numTypes; j++)
        {
            if (type == sdata->typeList[j].type)
            {
                sum += sdata->typeList[j].count;
                break;
            }
            else if (sdata->typeList[j].type > type)
                break;
        }
    }

    return sum;
}

// 0x80063050, size 0x2B8, line 1106
int xSTAssetCountByTypeMask(U32 type, U32 mask)
{
    int sum = 0;
    st_STRAN_SCENE *sdata = NULL;
    int scncnt = 0;
    int i = 0;

    scncnt = XST_cnt_locked();
    for (i = 0; i < scncnt; i++)
    {
        sdata = XST_nth_locked(i);
        xASSERT(sdata);

        for (int j = 0; j < sdata->numTypes; j++)
        {
            if (type == (mask & sdata->typeList[j].type))
                sum += sdata->typeList[j].count;

            else if (sdata->typeList[j].type > type)
                break;
        }
    }

    return sum;
}

// 0x80063310, size 0x314, line 1132
void *xSTFindAssetByTypeMask(U32 type, U32 mask, int idx, U32 *size)
{
    st_STRAN_SCENE *sdata = NULL;
    void *memptr = NULL;
    int scncnt = 0;
    int i = 0;
    int sum = 0;
    int cnt = 0;

    scncnt = XST_cnt_locked();
    for (i = 0; i < scncnt; i++)
    {
        sdata = XST_nth_locked(i);
        xASSERT(sdata);

        for (int j = 0; j < sdata->numTypes; j++)
        {
            if (type == (mask & sdata->typeList[j].type))
            {
                int scnIdx = idx - sum;
                cnt = sdata->typeList[j].count;
                if (scnIdx >= 0 && scnIdx < cnt)
                {
                    st_STRAN_ASSET *asset = &sdata->assetList[sdata->typeList[j].start + scnIdx];
                    memptr = asset->goodie->GetAsset();
                    if (size)
                        *size = asset->goodie->GetAssetSize();
                }
                sum += cnt;
            }
            else if (sdata->typeList[j].type > type)
                break;
        }

        if (memptr)
            break;
    }
    return memptr;
}

// 0x80063630, size 0x314, line 1190
void *xSTFindAssetByType(U32 type, int idx, U32 *size)
{
    st_STRAN_SCENE *sdata = NULL;
    void *memptr = NULL;
    int scncnt = 0;
    int i = 0;
    int sum = 0;
    int cnt = 0;

    scncnt = XST_cnt_locked();
    for (i = 0; i < scncnt; i++)
    {
        sdata = XST_nth_locked(i);
        xASSERT(sdata);

        for (int j = 0; j < sdata->numTypes; j++)
        {
            if (type == sdata->typeList[j].type)
            {
                int scnIdx = idx - sum;
                cnt = sdata->typeList[j].count;
                if (scnIdx >= 0 && scnIdx < cnt)
                {
                    st_STRAN_ASSET *asset = &sdata->assetList[sdata->typeList[j].start + scnIdx];
                    memptr = asset->goodie->GetAsset();
                    if (size)
                        *size = asset->goodie->GetAssetSize();
                }
                sum += cnt;
                break;
            }
        }

        if (memptr)
            break;
    }

    return memptr;
}

// 0x80063950, size 0x324, line 1247
void *xSTFindAssetByType(U32 type, int idx, U32 *size, U64 &widgetUID)
{
    st_STRAN_SCENE *sdata = NULL;
    void *memptr = NULL;
    int scncnt = 0;
    int i = 0;
    int sum = 0;
    int cnt = 0;

    scncnt = XST_cnt_locked();
    for (i = 0; i < scncnt; i++)
    {
        sdata = XST_nth_locked(i);
        xASSERT(sdata);

        for (int j = 0; j < sdata->numTypes; j++)
        {
            if (type == sdata->typeList[j].type)
            {
                int scnIdx = idx - sum;
                cnt = sdata->typeList[j].count;
                if (scnIdx >= 0 && scnIdx < cnt)
                {
                    st_STRAN_ASSET *asset = &sdata->assetList[sdata->typeList[j].start + scnIdx];
                    memptr = asset->goodie->GetAsset();
                    if (size)
                        *size = asset->goodie->GetAssetSize();
                    widgetUID = asset->goodie->GetAssetID();
                }
                sum += cnt;
                break;
            }
        }

        if (memptr)
            break;
    }

    return memptr;
}

// 0x80063C80, size 0x390, line 1304
void *xSTFindAssetByScene(U32 sceneID, int idx, U32 *size, U32 *type, U64 *widgetUID)
{
    st_STRAN_SCENE *sdata = NULL;
    void *memptr = NULL;
    int scncnt = 0;
    int i = 0;

    static int sindex = 0;

    bool sfound = false;
    scncnt = XST_cnt_locked();

    if (sindex < scncnt)
    {
        sdata = XST_nth_locked(sindex);

        if (sdata->scnid == sceneID)
            sfound = true;
    }

    if (!sfound)
    {
        for (i = 0; i < scncnt; i++)
        {
            sdata = XST_nth_locked(i);
            if (sdata->scnid == sceneID)
            {
                sfound = true;
                break;
            }
        }
    }

    if (sfound && idx < sdata->numAssets)
    {
        st_STRAN_ASSET *asset = &sdata->assetList[idx];
        memptr = asset->goodie->GetAsset();
        if (size)
            *size = asset->goodie->GetAssetSize();
        if (type)
            *type = asset->GetTypeID();
        if (widgetUID)
            *widgetUID = asset->goodie->GetAssetID();

        return memptr;
    }

    return NULL;
}

// 0x80064010, size 0xB0, line 1361
int xSTGetAssetInfo(U64 aid, PKRAssetTOCInfo *tocainfo)
{
    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(aid, true);
    if (goodie)
    {
        tocainfo->aid = aid;
        tocainfo->typetag = goodie->schema ? goodie->schema->GetTypeID() : 0;
        tocainfo->mempos = goodie->GetAsset();
        tocainfo->size = goodie->GetAssetSize();
        return 1;
    }
    return 0;
}

// 0x800640C0, size 0x33C, line 1407
int xSTGetAssetInfoByType(U32 type, int idx, PKRAssetTOCInfo *tocainfo)
{
    int found = 0;

    int sum = 0;
    int cnt = 0;

    int scncnt = XST_cnt_locked();
    for (int i = 0; i < scncnt; i++)
    {
        st_STRAN_SCENE *sdata = XST_nth_locked(i);

        for (int j = 0; j < sdata->numTypes; j++)
        {
            if (type == sdata->typeList[j].type)
            {
                int scnIdx = idx - sum;
                cnt = sdata->typeList[j].count;
                if (scnIdx >= 0 && scnIdx < cnt)
                {
                    st_STRAN_ASSET *asset = &sdata->assetList[sdata->typeList[j].start + scnIdx];

                    tocainfo->aid = asset->goodie->GetAssetID();
                    tocainfo->typetag = asset->GetTypeID();
                    tocainfo->mempos = asset->goodie->GetAsset();
                    tocainfo->size = asset->goodie->GetAssetSize();
                }
                found = 1;
                sum += cnt;
                break;
            }
            else if (sdata->typeList[j].type > type)
                break;
        }
    }

    return found;
}

// inlined everywhere, debug size 0x7c
static int XST_PreLoadScene(st_STRAN_SCENE *sdata, const char *sfile, int fileflags)
{
    sdata->loadSet = Overseer::GetCoordinator()->GetNewLoadSet();
    sdata->loadSet->AddDomain(sfile, g_localEnum);
    sdata->loadSet->StartLoad();

    return 0xA000F;
}

// inlined everywhere, debug size 0x158
static char *XST_translate_sid(U32 sid, const char *exten, bool local)
{
    static char fname[64];
    xASSERT(exten);
    fname[0] = '\0';

    strcat(fname, xUtil_idtag2string(sid, 0));
    if (local)
        strcat(fname, g_localCode);
    strcat(fname, exten);

    return fname;
}

// 0x80064400, size 0x9C, line 1850
st_STRAN_SCENE *XST_lock_next()
{
    st_STRAN_SCENE *sdata = NULL;
    int i = 0;
    int uselock = -1;

    for (i = 0; i < STRAN_MAX_SCENES; i++)
    {
        if (!(g_xstdata.loadlock & (1 << i)))
        {
            g_xstdata.loadlock |= 1 << i;
            sdata = &g_xstdata.hipscn[i];
            sdata->Reset();
            uselock = i;
            break;
        }
    }

    if (sdata)
        sdata->lockid = uselock;

    return sdata;
}

// inlined everywhere, debug size 0xcc
static void XST_unlock(st_STRAN_SCENE *sdata)
{
    xASSERT(sdata);
    if (sdata)
    {
        if (g_xstdata.loadlock & (1 << sdata->lockid))
        {
            g_xstdata.loadlock &= ~(1 << sdata->lockid);
            sdata->Reset();
        }
    }
}

// inlined everywhere, debug size 0xd4
static void XST_unlock_all()
{
    st_STRAN_SCENE *sdata = NULL;
    S32 i = 0;

    if (g_xstdata.loadlock)
    {
        for (i = 0; i < STRAN_MAX_SCENES; i++)
        {
            if (g_xstdata.loadlock & (1 << i))
            {
                sdata = XST_get_rawinst(i);
                XST_unlock(sdata);
            }
        }
    }
}

// inlined everywhere, debug size 0x14
static st_STRAN_SCENE *XST_get_rawinst(S32 idx)
{
    return &g_xstdata.hipscn[idx];
}

// inlined everywhere, debug size 0x40
static S32 XST_cnt_locked()
{
    S32 cnt = 0, i = 0;

    for (i = 0; i < STRAN_MAX_SCENES; i++)
    {
        if (g_xstdata.loadlock & (1 << i))
            cnt++;
    }

    return cnt;
}

// inlined everywhere, debug size 0x138
static st_STRAN_SCENE *XST_nth_locked(S32 nth)
{
    st_STRAN_SCENE *sdata = NULL;
    S32 cnt = 0, i = 0;

    for (i = 0; i < STRAN_MAX_SCENES; i++)
    {
        if (g_xstdata.loadlock & (1 << i))
        {
            if (cnt == nth)
            {
                sdata = &g_xstdata.hipscn[i];
                break;
            }
            cnt++;
        }
    }

    return sdata;
}

// 0x800644A0, size 0x114, line 1962
st_STRAN_SCENE *XST_find_bySID(U32 sid, int flagHipHop)
{
    st_STRAN_SCENE *da_sdata = NULL;
    int i = 0;
    st_STRAN_SCENE *tmp_sdata = NULL;

    xASSERT(sid);

    for (i = 0; i < STRAN_MAX_SCENES; i++)
    {
        if (g_xstdata.loadlock & (1 << i))
        {
            tmp_sdata = &g_xstdata.hipscn[i];
            xASSERT(tmp_sdata->scnid);
            if (tmp_sdata->scnid == sid)
            {
                if ((tmp_sdata->flgHipHop & XST_OPTS_MASKHH) == (flagHipHop & XST_OPTS_MASKHH))
                {
                    da_sdata = tmp_sdata;
                    break;
                }
            }
        }
    }

    return da_sdata;
}

// 0x800645C0, size 0x140, line 1991
void xSTSetLocalizationCode(const char *code)
{
    strcpy(g_localCode, code);

    g_localEnum = xRegionString(code);
}

// 0x80064700, size 0xC, line 2002
char *xSTGetLocalizationCode()
{
    return g_localCode;
}

// 0x80064710, size 0xC, line 2007
U16 xSTGetLocalizationEnum()
{
    return g_localEnum;
}
