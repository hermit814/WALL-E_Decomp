// xAnimEffects.cpp: written by hand, 16 of 16 functions match the original (REV0).

extern "C" int strcmp(const char *, const char *) __attribute__((nothrow)) __attribute__((const));

namespace
{

// 0x80015500, size 0x4, line 24
void xAnimPair::Init()
{
    xFAIL_L(26);
}

// 0x80082B00, size 0x1C, line 42
void xAnimVFXPair::Init()
{
    lastSurface = NULL;
    for (int i = 0; i < 4; i++)
        spawnPt[i] = NULL;
}

// 0x80082AE0, size 0x1C, line 53
void xAnimSFXPair::Init()
{
    lastSurface = NULL;
    for (int i = 0; i < 4; i++)
        pSoundAssets[i] = NULL;
}

#define MAX_ANIM_PAIRS 128

zQueue_t<xAnimVFXPair, MAX_ANIM_PAIRS> vfxPool;
zQueue_t<xAnimSFXPair, MAX_ANIM_PAIRS> sfxPool;

template <class T, int N> void InitPairs(zQueue_t<T, N> *pool)
{
    for (int i = 0; i < pool->get_max_count(); i++)
        pool->fetch_queue_ptr_idx(i)->Init();
    pool->clear_queue();
}

template <class T, int N> T *FindPair(xEnt *owner, xAnimState *state, zQueue_t<T, N> *pool)
{
    for (int i = 0; i < pool->get_size_queue(); i++)
    {
        T *pair = pool->fetch_queue_ptr_offset(i);
        if (pair->owner == owner && pair->state == state)
            return pair;
    }
    return NULL;
}

template <class T, int N> void RemovePair(xEnt *owner, xAnimState *state, zQueue_t<T, N> *pool)
{
    for (int i = 0; i < pool->get_size_queue(); i++)
    {
        T *pair = pool->fetch_queue_ptr_offset(i);
        if (pair->owner == owner && pair->state == state)
        {
            T removed;
            pool->get_queue(removed, i);
            break;
        }
    }
}

template <class T, int N> void RemovePair(xEnt *owner, zQueue_t<T, N> *pool)
{
    for (int i = 0; i < pool->get_size_queue(); i++)
    {
        T *pair = pool->fetch_queue_ptr_offset(i);
        if (pair->owner == owner)
        {
            T removed;
            pool->get_queue(removed, i);
            i--;
        }
    }
}

// spawn point names by SurfaceGamePlay::VFXType
const char *WALLE_WALK_RUN_VFX_LEFT_SPAWNPT_NAMES[18] = {
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_WalkDirt0001_Left_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkMetal0001_Left_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkConcrete0001_Left_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkSlippery0001_Left_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkMetal0001_Left_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkSlippery0001_Left_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkMetal0001_Left_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkMetal0001_Left_SpawnPt",
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_WalkMudSludge0001_Left_SpawnPt",
    NULL,
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_WalkTrash0001_Left_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkOil0001_Left_SpawnPt",
    NULL,
    NULL,
    NULL,
};

const char *WALLE_WALK_RUN_VFX_RIGHT_SPAWNPT_NAMES[18] = {
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_WalkDirt0001_Right_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkMetal0001_Right_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkConcrete0001_Right_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkSlippery0001_Right_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkMetal0001_Right_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkSlippery0001_Right_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkMetal0001_Right_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkMetal0001_Right_SpawnPt",
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_WalkMudSludge0001_Right_SpawnPt",
    NULL,
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_WalkTrash0001_Right_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_WalkOil0001_Right_SpawnPt",
    NULL,
    NULL,
    NULL,
};

const char *WALLE_LAND_VFX_SPAWNPT_NAMES[18] = {
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_LandDirt0001_SpawnPt",
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_LandConcrete0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_LandConcrete0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_LandMetal0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_LandMetal0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_LandMetal0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_LandMetal0001_SpawnPt",
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_LandMudSludge0001_SpawnPt",
    NULL,
    NULL,
    "UID_FX_FxShare_PlayerFX_Walle_LandTrash0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_Walle_LandOil0001_SpawnPt",
    NULL,
    NULL,
    NULL,
};

const char *WALLE_LANDBOX_VFX_SPAWNPT_NAMES[18] = {
    NULL,
    "UID_FX_FxShare_PlayerFX_WalleBox_LandDirt0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandDirt0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandConcrete0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandConcrete0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandMetal0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandMetal0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandMetal0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandMetal0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandDirt0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandMudSludge0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandDirt0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandDirt0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandTrash0001_SpawnPt",
    "UID_FX_FxShare_PlayerFX_WalleBox_LandOil0001_SpawnPt",
    NULL,
    NULL,
    NULL,
};

const char *WALLE_DEATH_VFX_SPAWNPT_NAMES[18] = {
    NULL,
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    "UID_FX_FxShare_Global_FxNull",
    NULL,
};

}

const char *FindSpawnPtName(const char *Name, int surfaceVFXType, int idx);

namespace
{

zFXScriptSpawnPt *SwapVFXGetAssetSpawnPt(Sext::SurfaceGamePlay *surface, xEnt *ent, xAnimState *state, int idx)
{
    if (ent->baseType != eBaseTypePlayer || !((zPlayer *)ent)->IsWallePlayer())
        return NULL;

    const char *name = FindSpawnPtName(state->Name, surface->VFXType, idx);
    if (name)
        return (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash(name)));
    return NULL;
}

void GetSpawnPt(zFXScriptSpawnPt *&spawnPt, xAnimState *state)
{
    spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(state->Name);
    xASSERT(spawnPt);
    xASSERT(!spawnPt->IsRunning());
}

void SetupVFX(zFXScriptSpawnPt *&spawnPt, zFXScriptSpawnPt *source, xAnimVFXPair *pair, xEnt *ent)
{
    bool autoRelease = true;
    if (ent->baseType == eBaseTypePlayer && ((zPlayer *)ent)->IsWallePlayer())
        autoRelease = false;

    spawnPt->PoolInit(source->GetFXScript(), autoRelease);
    spawnPt->SetAsset(source->GetAsset());
    spawnPt->SetDriver(ent, -1);
    spawnPt->SetModel(ent->model);
    spawnPt->InitDriverMat();
    spawnPt->AdjustMat(NULL);
    spawnPt->Setup();
    spawnPt->Run();
}

void ReleaseSpawnPt(zFXScriptSpawnPt *&spawnPt, bool autoRelease)
{
    if (spawnPt)
    {
        spawnPt->Stop();
        spawnPt->Cleanup();
        if (!autoRelease)
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(spawnPt);
    }
}

const FMOD_VECTOR &EffectSingleRun_SFX_GetPos(const xEnt &ent)
{
    if (ent.baseType == eBaseTypeNPCEntity)
        return *(const FMOD_VECTOR *)((const zNPCEntity &)ent).Owner()->GetPositionSound();
    return *(const FMOD_VECTOR *)xEntGetPos(&ent);
}

void EffectSingleRun_SFX_SetCallback(xAnimSoundEffect &effect, xEnt &ent)
{
    effect.Callback = AnimationSoundSurfaceChange;
    if (ent.baseType == eBaseTypePlayer)
        ent.AnimationSoundCB(&effect);
}

void EffectSingleRun_SFX(xAnimSoundEffect &effect, xAnimSFXPair &pair, const FMOD_VECTOR &pos, U32 idx)
{
    if (!effect.bIsPlaying)
    {
        zSoundAsset &soundAsset = effect.SoundAsset;
        pair.pSoundAssets[idx] = &soundAsset;
        if (effect.SoundAsset.indicesCount)
        {
            zSoundModule *sMod = GlobalGetSoundModule();
            effect.SoundAsset.event = sMod->Play(&soundAsset, 0, (soundAsset.indicesTree[soundAsset.indicesCount - 1] & 0x20000) ? (int)effect.surfaceTypeID : -1, 0, -1);
            if (effect.SoundAsset.event)
                effect.SoundAsset.event->set3DAttributes(&pos, 0, 0);
            effect.bIsPlaying = true;
        }
    }
}

bool IsRunAnimaton(const char *Name)
{
    return !strcmp(Name, "Walk01") || !strcmp(Name, "WalkWithCube01") || !strcmp(Name, "WalkWithGun01") || !strcmp(Name, "WalkAimGun01") || !strcmp(Name, "Run01") || !strcmp(Name, "RunWithCube01") || !strcmp(Name, "RunWithGun01");
}

}

// 0x80015290, size 0x1B0, line 367
const char *FindSpawnPtName(const char *Name, int surfaceVFXType, int idx)
{
    if (IsRunAnimaton(Name))
    {
        if (idx == 0)
        {
            return WALLE_WALK_RUN_VFX_LEFT_SPAWNPT_NAMES[surfaceVFXType];
        }
        else
        {
            return idx == 1 ? WALLE_WALK_RUN_VFX_RIGHT_SPAWNPT_NAMES[surfaceVFXType] : NULL;
        }
    }

    if (!strcmp(Name, "LandHighIdle01"))
    {
        return WALLE_LAND_VFX_SPAWNPT_NAMES[surfaceVFXType];
    }
    else if (!strcmp(Name, "LandBoxHighIdle01"))
    {
        return WALLE_LANDBOX_VFX_SPAWNPT_NAMES[surfaceVFXType];
    }
    else if (!strcmp(Name, "DefeatedBeginStand01") || !strcmp(Name, "DefeatedBeginMove01") || !strcmp(Name, "DefeatedBeginBoxform01"))
    {
        return WALLE_DEATH_VFX_SPAWNPT_NAMES[surfaceVFXType];
    }

    return NULL;
}

// 0x80015440, size 0xBC, line 404
void InitAnimFXInstances()
{
    InitPairs(&vfxPool);
    InitPairs(&sfxPool);
}

// 0x80015510, size 0x28, line 410
void DeInitAnimFXInstances()
{
    // the pairs refer to objects of the scene

    vfxPool.clear_queue();
    sfxPool.clear_queue();
}

// 0x80015540, size 0x7E8, line 430
void EffectSingleRun(xAnimSingle *single)
{
    if (!single->State || (!single->State->SoundEffects && !single->State->VFXEffects))
        return;

    xEnt *ent = (xEnt *)single->Play->Object;

    xAnimVFXPair *pVFX = NULL;
    Sext::SurfaceGamePlay *surface = NULL;
    int count = 0;

    bool autoRelease = true;
    if (ent->baseType == eBaseTypePlayer && ((zPlayer *)ent)->IsWallePlayer())
        autoRelease = false;

    xAnimVFX_Effect *vfx = single->State->VFXEffects;

    // no effects when EVE stands still, except in the Axiom and warehouse scenes
    if (ent->baseType == eBaseTypePlayer && !((zPlayer *)ent)->IsWallePlayer() &&
        (globals.sceneCur->sceneID & 0xFFFF0000) != 'AX\0\0' && (globals.sceneCur->sceneID & 0xFFFF0000) != 'WA\0\0' &&
        (!strcmp(single->State->Name, "Idle01") || !strcmp(single->State->Name, "Idle03")))
    {
        vfx = NULL;
    }

    if (vfx)
    {
        pVFX = FindPair(ent, single->State, &vfxPool);
    }

    if (vfx && !pVFX)
    {
        int idx = vfxPool.add_queue();
        pVFX = vfxPool.fetch_queue_ptr_idx(idx);
        pVFX->owner = ent;
        pVFX->state = single->State;
        if (ent->baseType == eBaseTypePlayer)
            surface = ent->pSurface;
    }
    else if (pVFX)
    {
        surface = pVFX->lastSurface;
        if (ent->baseType == eBaseTypePlayer)
            surface = ent->pSurface;
    }

    if (vfx && surface)
        vfx->surface = surface;

    while (vfx)
    {
        zFXScriptSpawnPt *spawnPt = !surface ? NULL : SwapVFXGetAssetSpawnPt(surface, ent, single->State, count);
        if (!spawnPt)
        {
            spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(vfx->spawnSource->FXScriptSpawn.Get());
        }
        else
        {
            zFXScriptSpawnPt *&curSpawnPt = pVFX->spawnPt[count];
            // the effect depends on the surface
            if (!curSpawnPt || pVFX->lastSurface != surface)
            {
                ReleaseSpawnPt(curSpawnPt, autoRelease);
                GetSpawnPt(curSpawnPt, single->State);
                SetupVFX(curSpawnPt, spawnPt, pVFX, ent);

                curSpawnPt->ScaleParticlesEmitRate(surface->VFXEmitRateMutliplier);
                curSpawnPt->ScaleParticlesLifeTime(surface->VFXLifeTimeMutliplier);
                vfx->Callback = AnimationVFXChange;
                ent->AnimationVFXCB(vfx);
            }
        }

        if (!pVFX->spawnPt[count])
        {
            GetSpawnPt(pVFX->spawnPt[count], single->State);
        }
        zFXScriptSpawnPt **sPt = &pVFX->spawnPt[count++];

        if (!(*sPt)->IsRunning())
        {
            (*sPt)->PoolInit(spawnPt->GetFXScript(), autoRelease);
            (*sPt)->SetAsset(spawnPt->GetAsset());
            (*sPt)->SetDriver(ent, -1);
            (*sPt)->SetModel(ent->model);
            (*sPt)->InitDriverMat();
            (*sPt)->AdjustMat(NULL);
            (*sPt)->Setup();
            (*sPt)->Run();

            vfx->Callback = AnimationVFXChange;
            ent->AnimationVFXCB(single->State->VFXEffects);
        }
        vfx = vfx->Next;
    }

    if (pVFX)
        pVFX->lastSurface = surface;

    if (!globals.NoSoundFX)
    {
        xAnimSoundEffect *pAnimSoundEffect = single->State->SoundEffects;
        xAnimSFXPair *pAnimSFXPair = NULL;
        count = 0;
        if (pAnimSoundEffect)
        {
            pAnimSFXPair = FindPair(ent, single->State, &sfxPool);

            if (!pAnimSFXPair)
            {
                int idx = sfxPool.add_queue();
                pAnimSFXPair = sfxPool.fetch_queue_ptr_idx(idx);
                pAnimSFXPair->owner = ent;
                pAnimSFXPair->state = single->State;
            }
        }

        while (pAnimSoundEffect)
        {
            if (pAnimSoundEffect->getStartTime() < single->Time && (pAnimSoundEffect->getEndTime() <= 0.0f || pAnimSoundEffect->getEndTime() > single->Time) && !pAnimSoundEffect->bIsPlaying)
            {
                xEnt *pEnt = (xEnt *)single->Play->Object;

                EffectSingleRun_SFX_SetCallback(*pAnimSoundEffect, *pEnt);

                EffectSingleRun_SFX(*pAnimSoundEffect, *pAnimSFXPair, EffectSingleRun_SFX_GetPos(*pEnt), count);
            }

            count++;

            pAnimSoundEffect = pAnimSoundEffect->Next;
        }
    }
}

// 0x80015D50, size 0x8DC, line 624
void AnimationVFXChange(void *data, xEnt *owner, xAnimState *state)
{
    xAnimVFX_Effect *vfx = state->VFXEffects;
    if (vfx)
    {
        Sext::SurfaceGamePlay *surface = ((xAnimVFX_Effect *)data)->surface;

        bool autoRelease = true;
        if (owner->baseType == eBaseTypePlayer && ((zPlayer *)owner)->IsWallePlayer())
            autoRelease = false;

        vfx->Stop(owner, state);

        xAnimVFXPair *pVFX = FindPair(owner, state, &vfxPool);
        if (pVFX && (pVFX->lastSurface != surface || !surface))
        {
            pVFX->lastSurface = surface;

#define CHANGE_VFX(n)                                                                                   \
            if (pVFX->spawnPt[n] && vfx)                                                                \
            {                                                                                           \
                ReleaseSpawnPt(pVFX->spawnPt[n], autoRelease);                                          \
                zFXScriptSpawnPt *spawnPt = SwapVFXGetAssetSpawnPt(surface, owner, state, n);           \
                if (!spawnPt)                                                                           \
                    spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(vfx->spawnSource->FXScriptSpawn.Get()); \
                GetSpawnPt(pVFX->spawnPt[n], state);                                                    \
                SetupVFX(pVFX->spawnPt[n], spawnPt, pVFX, owner);                                       \
                pVFX->spawnPt[n]->ScaleParticlesEmitRate(surface->VFXEmitRateMutliplier);               \
                pVFX->spawnPt[n]->ScaleParticlesLifeTime(surface->VFXLifeTimeMutliplier);               \
                vfx->Callback = AnimationVFXChange;                                                     \
                owner->AnimationVFXCB(vfx);                                                             \
                vfx = vfx->Next;                                                                        \
            }

            CHANGE_VFX(0)
            CHANGE_VFX(1)
            CHANGE_VFX(2)
            CHANGE_VFX(3)
        }
    }
}

// 0x80016630, size 0x318, line 681
void xAnimVFX_Effect::Stop(zFXScriptSpawnPt *&spawnPt, bool autoRelease)
{
    ReleaseSpawnPt(spawnPt, autoRelease);
    flags = 0;
    totalTime = 0.0f;
}

// 0x80016950, size 0x1C8, line 705
void xAnimVFX_Effect::Stop(xEnt *ent, xAnimState *state)
{
    xAnimVFXPair *const p = FindPair(ent, state, &vfxPool);
    if (!p)
    {
        return;
    }

    bool autoRelease = true;
    if (ent->baseType == eBaseTypePlayer && ((zPlayer *)ent)->IsWallePlayer())
        autoRelease = false;

    int count = 0;
    xAnimVFX_Effect *vfx = this;
    while (vfx)
    {
        vfx->Stop(p->spawnPt[count], autoRelease);
        p->spawnPt[count++] = NULL;
        vfx = vfx->Next;
    }

    RemovePair(ent, state, &vfxPool);
}

void xAnimVFX_Effect::Stop(xEnt *ent)
{
    RemovePair(ent, &vfxPool);
}

// 0x80016B20, size 0x140, line 711
void xAnimSoundEffect::Stop(xEnt *ent, xAnimState *state)
{
    xAnimSFXPair *const pPair = FindPair(ent, state, &sfxPool);
    if (pPair)
    {
        if (ent->baseType == eBaseTypePlayer)
            ent->AnimationSoundCB(NULL);

        for (U32 iPair = 0; iPair < 4; iPair++)
        {
            zSoundAsset *pSoundAsset = pPair->pSoundAssets[iPair];
            if (pSoundAsset && pSoundAsset->event && pSoundAsset->stopOnAnimEnd)
            {
                GlobalGetSoundModule()->Stop(pSoundAsset->event);
            }
        }

        bIsPlaying = false;
        totalTime = 0.0f;
    }
}

// 0x80016C60, size 0xC4, line 739
void AnimSFXInstances_Update()
{
    int count = sfxPool.get_size_queue();
    for (int i = 0; i < count; i++)
    {
        xAnimSFXPair *pair = sfxPool.fetch_queue_ptr_offset(i);
        if (pair)
        {
            for (int j = 0; j < 4; j++)
            {
                zSoundAsset *pSoundAsset = pair->pSoundAssets[j];
                if (pSoundAsset && pSoundAsset->event)
                {
                    pSoundAsset->event->set3DAttributes(pSoundAsset->pos, 0, 0);
                }
            }
        }
    }
}

// 0x80016D30, size 0x10C, line 761
void AnimationSoundSurfaceChange(void *data, xEnt *owner, xAnimState *state)
{
    zSoundModule *sMod = GlobalGetSoundModule();
    xAnimSoundEffect *sfx = (xAnimSoundEffect *)data;
    xAnimSFXPair *pPair = FindPair(owner, state, &sfxPool);

    for (int i = 0; i < 4; i++)
    {
        zSoundAsset *pSoundAsset = pPair->pSoundAssets[i];
        if (pSoundAsset && pSoundAsset->event)
        {
            pSoundAsset->event = sMod->Stop(pSoundAsset->event);
            pSoundAsset->event = sMod->Play(pSoundAsset, 0, sfx->surfaceTypeID, 0, -1);
        }
    }
}

// 0x80016E40, size 0x284, line 785
void EffectSingleStop(xAnimSingle *single)
{
    if (!single->State || (!single->State->SoundEffects && !single->State->VFXEffects))
        return;

    xEnt *ent = (xEnt *)single->Play->Object;

    xAnimVFX_Effect *vfx = single->State->VFXEffects;
    if (vfx)
    {
        vfx->Stop(ent, single->State);
    }

    if (!globals.NoSoundFX)
    {
        xAnimSoundEffect *pAnimSoundEffect = single->State->SoundEffects;
        while (pAnimSoundEffect)
        {
            pAnimSoundEffect->Stop(ent, single->State);
            pAnimSoundEffect = pAnimSoundEffect->Next;
        }
        RemovePair(ent, single->State, &sfxPool);
    }
}

// 0x800170D0, size 0x1C8, line 822
void xAnimVFX_RemovePairs(xEnt *ent)
{
    RemovePair(ent, &vfxPool);
}

// 0x800172A0, size 0x1B4, line 828
void xAnimSFX_RemovePairs(xEnt *ent)
{
    RemovePair(ent, &sfxPool);
}
