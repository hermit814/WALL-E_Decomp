// zSurface.cpp: written by hand, 2 of 2 functions match the original (REV0).

// 0x801C3DC0, size 0x314, line 56
static inline void zSurfaceInit_inl1(zSurfAssetIN * &t4, unsigned short &t5, zSurfaceProps * &t6, unsigned short t7, unsigned int &t8, xSurface *t9, void *t10, zSurfAssetIN *t11, zSurfaceProps * &t12) {
    for (; t5 < t7; t5++) {
        xSurface *t2 = xSurfaceGetByIdx(t5);
        t9 = t2;
        t2->moprops = t6 = &zsps[t5];
        void *t3 = xSTFindAssetByType(0x49c90000, t5, &t8);
        t4 = (zSurfAssetIN *)t3;
        if (t3 == t10) {
            pDefaultSurface = t9;
        }
        t6->asset = t4;
        xBaseInit(t9, t4);
        t9->eventFunc = zSurfaceEventCB;
        t9->friction = t4->friction;
        t9->state = __cntlzw(t4->on) >> 5 & 255;
        t6->uvfx_flags = t4->uvfx_flags;
        t6->texanim_flags = t4->texture_anim_flags;
        t11 = t4;
        t12 = t6;
        for (int i4 = 0; i4 < 2; i4++) {
            t6->texanim[0].mode = t4->texture_anim[0].mode;
            t6->texanim[0].speed = t4->texture_anim[0].speed;
            t6->texanim[0].group = (unsigned long long)t4->texture_anim[0].group;
            t6->texanim[0].group_idx = 0;
            t12->uvfx[0].mode = t11->uvfx[0].mode;
            if (t12->uvfx[0].rot <= 360.0f) {
                t12->uvfx[0].rot = 360.0f;
            }
            if (t12->uvfx[0].rot >= 0.0f) {
                t12->uvfx[0].rot = 0.0f;
            }
            t4 = (zSurfAssetIN *)&t4->linkCount;
            t12->uvfx[0].rot = t11->uvfx[0].rot;
            t6 = (zSurfaceProps *)&t6->texanim[0].group_idx;
            t12->uvfx[0].rot_spd = t11->uvfx[0].rot_spd;
            t12->uvfx[0].trans = t11->uvfx[0].trans;
            t12->uvfx[0].trans_spd = t11->uvfx[0].trans_spd;
            t12->uvfx[0].scale = t11->uvfx[0].scale;
            t12->uvfx[0].scale_spd = t11->uvfx[0].scale_spd;
            t12->uvfx[0].min = t11->uvfx[0].min;
            t12->uvfx[0].max = t11->uvfx[0].max;
            t12->uvfx[0].minmax_spd = t11->uvfx[0].minmax_spd;
            t12->uvfx[0].minmax_timer[1] = t12->uvfx[0].minmax_timer[0] = 0.0f;
            t11 = (zSurfAssetIN *)&t11->uvfx[0].rot;
            t12 = (zSurfaceProps *)&t12->uvfx[0].trans.z;
        }
    }
}
// 0x801C3DC0, size 0x314, line 56
void zSurfaceInit()
{
    unsigned int size;
    unsigned short nsurfs = xSTAssetCountByType(0x49c90000);
    xSurfaceInit(nsurfs);
    void *asset2 = xUIDMgrFindAsset(0x58da240e, 0);
    if (nsurfs) {
        zsps = (zSurfaceProps *)xMemAlloc((Memory::GlobalHeapEnum)0, 288 * nsurfs, 0, (eMemMgrTag)20);
        unsigned short i = 0;
        zSurfAssetIN *asset;
        xSurface *surf;
        zSurfaceProps *moprops;
        zSurfaceProps *v2;
        zSurfaceInit_inl1(asset, i, moprops, nsurfs, size, surf, asset2, asset, v2);
    } else {
        zsps = 0;
    }
    if (pDefaultSurface) {
        return;
    }
    memset(&sDefaultSurfaceAsset, 0, 504);
    memset(&sDefaultSurfaceProps, 0, 288);
    sDefaultSurface.friction = 1.0f;
    sDefaultSurface.state = 0;
    sDefaultSurface.moprops = &sDefaultSurfaceProps;
    sDefaultSurfaceProps.asset = &sDefaultSurfaceAsset;
    sDefaultSurfaceAsset.game_sticky = sDefaultSurfaceAsset.game_damage_type = 0;
    sDefaultSurfaceAsset.game_damage_flags = 0;
    sDefaultSurfaceAsset.sld_start = 20;
    sDefaultSurfaceAsset.sld_stop = 10;
    sDefaultSurfaceAsset.phys_flags = 0;
    sDefaultSurfaceAsset.friction = 1.0f;
    sDefaultSurfaceAsset.oob_delay = -1.0f;
    pDefaultSurface = &sDefaultSurface;
}

// inlined everywhere, debug size 0x114
static void zSurfaceInitDefaultSurface()
{
    memset(&sDefaultSurfaceAsset, 0, sizeof(sDefaultSurfaceAsset));
    memset(&sDefaultSurfaceProps, 0, sizeof(sDefaultSurfaceProps));
    sDefaultSurface.friction = 1.0f;
    sDefaultSurface.state = k_XSURFACE_STATE_ON;
    sDefaultSurface.moprops = &sDefaultSurfaceProps;
    sDefaultSurfaceProps.asset = &sDefaultSurfaceAsset;
    sDefaultSurfaceAsset.game_damage_type = 0;
    sDefaultSurfaceAsset.game_sticky = 0;
    sDefaultSurfaceAsset.game_damage_flags = 0;
    sDefaultSurfaceAsset.sld_start = 20;
    sDefaultSurfaceAsset.sld_stop = 10;
    sDefaultSurfaceAsset.phys_flags = 0;
    sDefaultSurfaceAsset.friction = 1.0f;
    sDefaultSurfaceAsset.oob_delay = -1.0f;
}

// inlined everywhere, debug size 0x2c
static void zSurfaceExit()
{
    xSurfaceExit();

    sMapperCount = 0;
}

// inlined everywhere, debug size 0xa4
static void zSurfaceResetSurface(xSurface *surf)
{
    xASSERT_L(202, surf);

    xSurfaceReset(surf);

    surf->friction = ((zSurfaceProps*)surf->moprops)->asset->friction;
}

// inlined everywhere, debug size 0x8
static S32 zSurfaceGetDamageType(const xSurface *surf)
{
    xASSERT_L(405, surf);

    if (surf->moprops) {
        zSurfAssetIN* sass = ((zSurfaceProps*)surf->moprops)->asset;
        xASSERT_L(409, sass);
        return sass->game_damage_type;
    }
    return 0;
}

// inlined everywhere, debug size 0x108
static void zSurfaceSave(xSurface *ent, xSerial *s)
{
    xSurfaceSave(ent, s);

    xASSERT_L(521, ent);
    xASSERT_L(522, s);
}

// inlined everywhere, debug size 0x108
static void zSurfaceLoad(xSurface *ent, xSerial *s)
{
    xSurfaceLoad(ent, s);

    xASSERT_L(540, ent);
    xASSERT_L(541, s);
}

// inlined everywhere (text of rat xGroup.cpp:191)
static U32 xGroupGetItem(xGroup* g, U32 index)
{
    xASSERT_L(319, g);
    xASSERT_L(320, g->asset);
    xASSERT_L(323, index < g->asset->itemCount);

    U32* idx = (U32*)((U8*)g->asset + sizeof(xGroupAsset));
    return idx[index];
}

// inlined everywhere (text of rat xScene.cpp:150)
static const char* xSceneID2Name(xScene* sc, U32 id)
{
    xASSERT_L(283, sc);
    if (!sc)
        return "";

    if (sc->id2Name)
        return sc->id2Name(id);
    return NULL;
}


// empty also in the debug build
void zSurfaceUpdate(xBase *to, xScene *sc, F32 dt)
{
}

// 0x801C40E0, size 0xC0, line 543
void zSurfaceEventCB(xBase *to, xBase *a1, unsigned int toEvent, Sext::EventAny *toParamWidget)
{
    switch (toEvent) {
    case 10427:
        *(unsigned char *)((char *)a1 + 0x30) = 0;
        break;
    case 0x14d3df:
        *(unsigned char *)((char *)a1 + 0x30) = 1;
        break;
    case 0xfbba4960:
        if (!*(unsigned char *)((char *)a1 + 0x30)) {
            *(unsigned char *)((char *)a1 + 0x30) = 1;
        } else {
            *(unsigned char *)((char *)a1 + 0x30) = 0;
        }
        break;
    case 0x389e01c0:
    case 0xa8b93047:
        xSurfaceReset((xSurface *)a1);
        *(float *)((char *)a1 + 0x2c) = *(float *)((char *)*(int *)*(int *)((char *)a1 + 0x34) + 0x18);
        *(unsigned char *)((char *)a1 + 0x30) = 0;
        break;
    }
}
