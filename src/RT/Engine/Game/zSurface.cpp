#ifdef NON_MATCHING
// 0x801C3DC0, size 0x314, line 56. Compiles, but does not match the original code.
void zSurfaceInit() {
    unsigned int size;
    unsigned short nsurfs = (unsigned short)xSTAssetCountByType(0x49c90000);
    xSurfaceInit(nsurfs);
    void *t1 = xUIDMgrFindAsset(0x58da240e, 0);
    if (nsurfs) {
        zsps = (zSurfaceProps *)xMemAlloc((Memory::GlobalHeapEnum)0, nsurfs * 288, 0, (eMemMgrTag)20);
        unsigned short i = 0;
        zSurfAssetIN *asset;
        xSurface *surf;
        zSurfaceProps *moprops;
        zSurfAssetIN *v1;
        zSurfaceProps *v2;
        for (; i < nsurfs; i++) {
            xSurface *t2 = xSurfaceGetByIdx(i);
            surf = t2;
            moprops = &zsps[i];
            t2->moprops = moprops;
            void *t3 = xSTFindAssetByType(0x49c90000, i, &size);
            asset = (zSurfAssetIN *)t3;
            if (t3 == t1) {
                pDefaultSurface = surf;
            }
            moprops->asset = (zSurfAssetIN *)t3;
            xBaseInit(surf, asset);
            surf->eventFunc = zSurfaceEventCB;
            surf->friction = asset->friction;
            surf->state = (__cntlzw(asset->on) >> 5) & 255;
            moprops->uvfx_flags = asset->uvfx_flags;
            moprops->texanim_flags = asset->texture_anim_flags;
            v1 = asset;
            v2 = moprops;
            for (int i4 = 0; i4 < 2; i4++) {
                moprops->texanim[0].mode = asset->texture_anim[0].mode;
                moprops->texanim[0].speed = asset->texture_anim[0].speed;
                moprops->texanim[0].group = (unsigned long long)asset->texture_anim[0].group;
                moprops->texanim[0].group_idx = 0;
                v2->uvfx[0].mode = v1->uvfx[0].mode;
                if (v2->uvfx[0].rot <= 360.0f) {
                    v2->uvfx[0].rot = 360.0f;
                }
                if (v2->uvfx[0].rot >= 0.0f) {
                    v2->uvfx[0].rot = 0.0f;
                }
                asset = (zSurfAssetIN *)&asset->linkCount;
                v2->uvfx[0].rot = v1->uvfx[0].rot;
                moprops = (zSurfaceProps *)&moprops->texanim[0].group_idx;
                v2->uvfx[0].rot_spd = v1->uvfx[0].rot_spd;
                v2->uvfx[0].trans = v1->uvfx[0].trans;
                v2->uvfx[0].trans_spd = v1->uvfx[0].trans_spd;
                v2->uvfx[0].scale = v1->uvfx[0].scale;
                v2->uvfx[0].scale_spd = v1->uvfx[0].scale_spd;
                v2->uvfx[0].min = v1->uvfx[0].min;
                v2->uvfx[0].max = v1->uvfx[0].max;
                v2->uvfx[0].minmax_spd = v1->uvfx[0].minmax_spd;
                v2->uvfx[0].minmax_timer[0] = 0.0f;
                v2->uvfx[0].minmax_timer[1] = 0.0f;
                v1 = (zSurfAssetIN *)&v1->uvfx[0].rot;
                v2 = (zSurfaceProps *)&v2->uvfx[0].trans.z;
            }
        }
    } else {
        zsps = 0;
    }
    if (!pDefaultSurface) {
        memset(&sDefaultSurfaceAsset, 0, 504);
        memset(&sDefaultSurfaceProps, 0, 288);
        sDefaultSurface.friction = 1.0f;
        sDefaultSurface.state = 0;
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
        pDefaultSurface = &sDefaultSurface;
    }
}
#endif

// 0x801C40E0, size 0xC0, line 543
void zSurfaceEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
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
