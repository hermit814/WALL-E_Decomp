// 0x80015500, size 0x4, line 24
namespace {
void xAnimPair::Init() {
}
}

// 0x80082B00, size 0x1C, line 42
namespace {
void xAnimVFXPair::Init() {
    this->lastSurface = 0;
    this->spawnPt[0] = 0;
    this->spawnPt[1] = 0;
    this->spawnPt[2] = 0;
    this->spawnPt[3] = 0;
}
}

// 0x80082AE0, size 0x1C, line 53
namespace {
void xAnimSFXPair::Init() {
    this->lastSurface = 0;
    this->pSoundAssets[0] = 0;
    this->pSoundAssets[1] = 0;
    this->pSoundAssets[2] = 0;
    this->pSoundAssets[3] = 0;
}
}

// 0x80015290, size 0x1B0, line 367
// TODO: char * FindSpawnPtName(const char *, int, int)

// 0x80015440, size 0xBC, line 404
void InitAnimFXInstances() {
    int v2;
    int t1;
    int v4;
    int t2;
    xAnimVFXPair *v1;
    xAnimVFXPair *v3;
    v1 = vfxPool.data;
    v2 = 0;
    do {
        v1->Init();
        t1 = v2 + 1;
        v1 = (xAnimVFXPair *)((char *)v1 + 0x20);
        v2 = t1;
    } while (v2 < 128);
    vfxPool.size = 0;
    vfxPool.first = 0;
    v3 = sfxPool.data;
    v4 = 0;
    do {
        v3->Init();
        t2 = v4 + 1;
        v3 = (xAnimVFXPair *)((char *)v3 + 0x20);
        v4 = t2;
    } while (v4 < 128);
    sfxPool.first = 0;
    sfxPool.size = 0;
}

// 0x80015510, size 0x28, line 410
void DeInitAnimFXInstances() {
    vfxPool.size = 0;
    vfxPool.first = 0;
    sfxPool.size = 0;
    sfxPool.first = 0;
}

#ifdef NON_MATCHING
// 0x80015540, size 0x7E8, line 430. Compiles, but does not match the original code.
void EffectSingleRun(xAnimSingle *single) {
    int v6;
    unsigned int t2;
    zFXScriptSpawnPt **v4;
    xAnimState *t1;
    xAnimVFXPair *v3;
    xEnt *ent;
    xAnimVFXPair *pVFX;
    Sext::SurfaceGamePlay *surface;
    int count;
    bool autoRelease;
    xAnimVFX_Effect *vfx;
    xAnimSFXPair *pAnimSFXPair;
    xAnimVFXPair *v16;
    xAnimSoundEffect *pAnimSoundEffect;
    zFXScriptSpawnPt *spawnPt;
    int v2;
    char *t3;
    xEnt *pEnt;
    int v1;
    int i;
    int t4;
    int t5;
    int t6;
    xAnimState *t7;
    xBase *v13;
    char *v5;
    char v9;
    int v7;
    int v8;
    unsigned long long v12;
    void *t8;
    int v14;
    zFXScriptSpawnPt *t9;
    int t10;
    int t11;
    int t12;
    int v15;
    int i1;
    int t13;
    int v17;
    zSoundModule *t14;
    int v18;
    FMOD::Event *t15;
    t1 = single->State;
    if (t1) {
        if (!t1->SoundEffects && !t1->VFXEffects) {
            return;
        }
        ent = (xEnt *)single->Play->Object;
        pVFX = 0;
        surface = 0;
        count = 0;
        autoRelease = true;
        t2 = ent->baseType;
        if (t2 == 0x49840000 && !((zPlayer *)ent)->eName) {
            autoRelease = false;
        }
        vfx = t1->VFXEffects;
        if (t2 == 0x49840000 && ((zPlayer *)ent)->eName && (globals.sceneCur->sceneID & 0xffff0000) != 0x41580000 && (globals.sceneCur->sceneID & 0xffff0000) != 0x57410000) {
            t3 = t1->Name;
            if (!strcmp(t3, "Idle01") || !strcmp(t3, "Idle03")) {
                vfx = 0;
            }
        }
        if (vfx) {
            v1 = vfxPool.first;
            for (i = 0; i < vfxPool.size; i++) {
                if (vfxPool.size <= 0) {
                    pVFX = 0;
                } else {
                    pVFX = &vfxPool.data[v1 % 128];
                }
                if (pVFX->owner == ent && pVFX->state == t1) {
                    goto lab24_1;
                }
                v1++;
            }
            pVFX = 0;
            lab24_1:;
        }
        if (vfx && !pVFX) {
            t4 = vfxPool.first;
            t5 = vfxPool.size;
            t6 = (t4 + t5) % 128;
            if (t5 >= 128) {
                vfxPool.first = (t4 + 1) % 128;
            } else {
                vfxPool.size++;
            }
            pVFX = &vfxPool.data[t6];
            vfxPool.data[t6].owner = ent;
            vfxPool.data[t6].state = single->State;
            if (ent->baseType == 0x49840000) {
                surface = ent->pSurface;
            }
        } else if (pVFX) {
            surface = pVFX->lastSurface;
            if (t2 == 0x49840000) {
                surface = ent->pSurface;
            }
        }
        if (vfx && surface) {
            vfx->surface = surface;
        }
        v2 = 0;
        v3 = pVFX;
        v4 = pVFX->spawnPt;
        while (vfx) {
            if (surface == 0) {
                spawnPt = 0;
            } else {
                t7 = single->State;
                if (ent->baseType == 0x49840000 && !((zPlayer *)ent)->eName) {
                    v5 = FindSpawnPtName(t7->Name, surface->VFXType, count);
                    if (v5) {
                        for (v6 = 0; *v5; v5++, v6 = (signed char)(v9 - (v7 & v8)) + v6 * 131) {
                            v7 = *v5 >> 1;
                            v8 = *v5 & 32;
                            v9 = *v5;
                        }
                        spawnPt = (zFXScriptSpawnPt *)xSTAssetCountByType(0x49bc0000);
                        for (pEnt = 0; pEnt < (xEnt *)spawnPt; pEnt = (xEnt *)((char *)pEnt + 0x1)) {
                            t8 = xSTFindAssetByType(0x49bc0000, (int)pEnt, 0);
                            if ((unsigned int)*(int *)t8 == (unsigned int)v6) {
                                v12 = *(unsigned long long *)((char *)t8 + 0x8);
                                goto lab53_4;
                            }
                        }
                        v12 = 0x0ULL;
                        lab53_4:;
                        v13 = zSceneFindObject(v12);
                    } else {
                        v13 = 0;
                    }
                } else {
                    v13 = 0;
                }
                spawnPt = (zFXScriptSpawnPt *)v13;
            }
            if (!spawnPt) {
                spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(vfx->spawnSource->FXScriptSpawn.internalUid);
            } else if (!*v4 || pVFX->lastSurface != surface) {
                if (*v4) {
                    (*v4)->Stop();
                    (*v4)->Cleanup();
                    if (!autoRelease) {
                        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(*v4);
                    }
                }
                *v4 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(single->State->Name);
                v14 = 1;
                if (ent->baseType == 0x49840000 && !((zPlayer *)ent)->eName) {
                    v14 = 0;
                }
                (*v4)->PoolInit(spawnPt->fxScript, v14);
                (*v4)->asset = spawnPt->asset;
                t9 = *v4;
                t9->driver = ent;
                t9->attachBone = t9->asset->Entity.bone;
                (*v4)->model = ent->model;
                (*v4)->InitDriverMat();
                (*v4)->AdjustMat(0);
                (*v4)->Setup();
                (*v4)->Run();
                (*v4)->ScaleParticlesEmitRate(surface->VFXEmitRateMutliplier);
                (*v4)->ScaleParticlesLifeTime(surface->VFXLifeTimeMutliplier);
                vfx->Callback = AnimationVFXChange;
                ent->AnimationVFXCB(vfx);
            }
            if (!v3->spawnPt[0]) {
                v3->spawnPt[0] = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(single->State->Name);
            }
            count++;
            if (*(int *)((char *)*(int *)((char *)pVFX + v2 + 0x10) + 0x38)) {
                ((zFXScriptSpawnPt *)*(int *)((char *)pVFX + v2 + 0x10))->PoolInit(spawnPt->fxScript, autoRelease);
                *(Sext::FXScriptSpawnPtAsset **)((char *)*(int *)((char *)pVFX + v2 + 0x10) + 0x2c) = spawnPt->asset;
                t10 = *(int *)((char *)pVFX + v2 + 0x10);
                *(xEnt **)((char *)t10 + 0x54) = ent;
                *(int *)((char *)t10 + 0x64) = *(unsigned char *)((char *)*(int *)((char *)t10 + 0x2c) + 0x4c);
                *(xModelInstance **)((char *)*(int *)((char *)pVFX + v2 + 0x10) + 0x58) = ent->model;
                ((zFXScriptSpawnPt *)*(int *)((char *)pVFX + v2 + 0x10))->InitDriverMat();
                ((zFXScriptSpawnPt *)*(int *)((char *)pVFX + v2 + 0x10))->AdjustMat(0);
                ((zFXScriptSpawnPt *)*(int *)((char *)pVFX + v2 + 0x10))->Setup();
                ((zFXScriptSpawnPt *)*(int *)((char *)pVFX + v2 + 0x10))->Run();
                vfx->Callback = AnimationVFXChange;
                ent->AnimationVFXCB(single->State->VFXEffects);
            }
            vfx = vfx->Next;
            v2 += 4;
            v3 = (xAnimVFXPair *)&v3->state;
            v4++;
        }
        if (pVFX) {
            pVFX->lastSurface = surface;
        }
        if (!globals.NoSoundFX) {
            pAnimSoundEffect = single->State->SoundEffects;
            pAnimSFXPair = 0;
            autoRelease = false;
            if (pAnimSoundEffect) {
                t11 = sfxPool.first;
                t12 = sfxPool.size;
                v15 = t11;
                for (i1 = 0; i1 < sfxPool.size; i1++) {
                    if (t12 <= 0) {
                        v16 = 0;
                    } else {
                        v16 = &sfxPool.data[v15 % 128];
                    }
                    if (v16->owner == ent && v16->state == single->State) {
                        pAnimSFXPair = (xAnimSFXPair *)v16;
                        goto lab86_5;
                    }
                    v15++;
                }
                pAnimSFXPair = 0;
                lab86_5:;
                if (!pAnimSFXPair) {
                    t13 = (t11 + t12) % 128;
                    if (t12 >= 128) {
                        sfxPool.first = (t11 + 1) % 128;
                    } else {
                        sfxPool.size++;
                    }
                    pAnimSFXPair = (xAnimSFXPair *)&sfxPool.data[t13];
                    sfxPool.data[t13].owner = ent;
                    sfxPool.data[t13].state = single->State;
                }
            }
            while (pAnimSoundEffect) {
                if (pAnimSoundEffect->startTime < single->Time) {
                    if (pAnimSoundEffect->endTime <= 0.0f || pAnimSoundEffect->endTime > single->Time) {
                        if (!pAnimSoundEffect->bIsPlaying) {
                            pEnt = (xEnt *)single->Play->Object;
                            pAnimSoundEffect->Callback = AnimationSoundSurfaceChange;
                            if (pEnt->baseType == 0x49840000) {
                                pEnt->AnimationSoundCB(pAnimSoundEffect);
                            }
                            if (pEnt->baseType == 0x49810280) {
                                v17 = ((VObj_1C_8_005A *)((zCollidable *)pEnt)->owner)->f8();
                            } else {
                                v17 = (int)&pEnt->model->Mat.pos;
                            }
                            if (!pAnimSoundEffect->bIsPlaying) {
                                *(zSoundAsset **)((char *)pAnimSFXPair + autoRelease + 0x10) = &pAnimSoundEffect->SoundAsset;
                                if (pAnimSoundEffect->SoundAsset.indicesCount) {
                                    t14 = GlobalGetSoundModule();
                                    if ((&pAnimSoundEffect->SoundAsset.indicesTree[pAnimSoundEffect->SoundAsset.indicesCount])[-1] & 0x20000) {
                                        v18 = (unsigned int)pAnimSoundEffect->surfaceTypeID;
                                    } else {
                                        v18 = -1;
                                    }
                                    t15 = t14->Play(&pAnimSoundEffect->SoundAsset, 0, v18, 0, -1);
                                    pAnimSoundEffect->SoundAsset.event = t15;
                                    if (t15) {
                                        t15->set3DAttributes((const FMOD_VECTOR *)v17, 0, 0);
                                    }
                                    pAnimSoundEffect->bIsPlaying = true;
                                }
                            }
                        }
                    }
                }
                autoRelease += 4;
                pAnimSoundEffect = pAnimSoundEffect->Next;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80015D50, size 0x8DC, line 624. Compiles, but does not match the original code.
void AnimationVFXChange(void *a0, xEnt *owner, xAnimState *state) {
    xAnimVFXPair *v2;
    xAnimVFXPair *v3;
    xAnimVFX_Effect *vfx;
    Sext::SurfaceGamePlay *surface;
    bool autoRelease;
    int t28;
    int t4;
    int t12;
    int t20;
    int v6;
    int v13;
    int v21;
    int v29;
    int v4;
    zFXScriptSpawnPt *spawnPt;
    zFXScriptSpawnPt *spawnPt_2;
    zFXScriptSpawnPt *spawnPt_3;
    zFXScriptSpawnPt *spawnPt_4;
    xAnimVFXPair *pVFX;
    int v1;
    int i;
    xBase *v11;
    char *t1;
    unsigned int t2;
    char *t3;
    char *v5;
    unsigned long long v9;
    void *t5;
    xBase *t6;
    unsigned long long t7;
    char *t8;
    int v12;
    xBase *v19;
    char *t9;
    unsigned int t10;
    char *t11;
    char *v14;
    unsigned long long v17;
    void *t13;
    xBase *t14;
    unsigned long long t15;
    char *t16;
    int v20;
    xBase *v27;
    char *t17;
    unsigned int t18;
    char *t19;
    char *v22;
    unsigned long long v25;
    void *t21;
    xBase *t22;
    unsigned long long t23;
    char *t24;
    int v28;
    xBase *v35;
    char *t25;
    unsigned int t26;
    char *t27;
    char *v30;
    unsigned long long v33;
    void *t29;
    xBase *t30;
    unsigned long long t31;
    char *t32;
    int v36;
    vfx = state->VFXEffects;
    if (vfx) {
        surface = ((xAnimVFX_Effect *)a0)->surface;
        autoRelease = true;
        if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
            autoRelease = false;
        }
        vfx->Stop(owner, state);
        v1 = vfxPool.first;
        for (i = 0; i < vfxPool.size; i++) {
            if (vfxPool.size <= 0) {
                v2 = 0;
            } else {
                v2 = &vfxPool.data[v1 % 128];
            }
            pVFX = (xAnimVFXPair *)v2->owner;
            if (pVFX == (xAnimVFXPair *)owner) {
                pVFX = (xAnimVFXPair *)v2->state;
                if (pVFX == (xAnimVFXPair *)state) {
                    v3 = v2;
                    goto lab13_1;
                }
            }
            v1++;
        }
        v3 = 0;
        lab13_1:;
        if (v3) {
            if (v3->lastSurface != surface || !surface) {
                v3->lastSurface = surface;
                if (v3->spawnPt[0] && vfx) {
                    if (v3->spawnPt[0]) {
                        v3->spawnPt[0]->Stop();
                        v3->spawnPt[0]->Cleanup();
                        if (!autoRelease) {
                            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(v3->spawnPt[0]);
                        }
                    }
                    v11 = 0;
                    if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
                        t1 = state->Name;
                        t2 = surface->VFXType;
                        t3 = FindSpawnPtName(t1, t2, 0);
                        if (t3) {
                            for (v4 = 0, v5 = t3; *v5; v4 = (signed char)(*v5 - ((*v5 >> 1) & (*v5 & 32))) + v4 * 131, v5++) {
                            }
                            t4 = xSTAssetCountByType(0x49bc0000);
                            for (v6 = 0; v6 < t4; v6++) {
                                t5 = xSTFindAssetByType(0x49bc0000, v6, 0);
                                if (*(int *)(xAnimVFX_Effect *)t5 == v4) {
                                    v9 = *(unsigned long long *)((char *)t5 + 0x8);
                                    goto lab34_3;
                                }
                            }
                            v9 = 0x0ULL;
                            lab34_3:;
                            t6 = zSceneFindObject(v9);
                            v11 = t6;
                        }
                    }
                    spawnPt = (zFXScriptSpawnPt *)v11;
                    if (!v11) {
                        t7 = vfx->spawnSource->FXScriptSpawn.internalUid;
                        spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(t7);
                    }
                    t8 = state->Name;
                    v3->spawnPt[0] = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(t8);
                    v12 = 1;
                    if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
                        v12 = 0;
                    }
                    v3->spawnPt[0]->PoolInit(spawnPt->fxScript, v12);
                    v3->spawnPt[0]->asset = spawnPt->asset;
                    v3->spawnPt[0]->driver = owner;
                    v3->spawnPt[0]->attachBone = v3->spawnPt[0]->asset->Entity.bone;
                    v3->spawnPt[0]->model = owner->model;
                    v3->spawnPt[0]->InitDriverMat();
                    v3->spawnPt[0]->AdjustMat(0);
                    v3->spawnPt[0]->Setup();
                    v3->spawnPt[0]->Run();
                    v3->spawnPt[0]->ScaleParticlesEmitRate(surface->VFXEmitRateMutliplier);
                    v3->spawnPt[0]->ScaleParticlesLifeTime(surface->VFXLifeTimeMutliplier);
                    vfx->Callback = AnimationVFXChange;
                    owner->AnimationVFXCB(vfx);
                    vfx = vfx->Next;
                }
                if (v3->spawnPt[1] && vfx) {
                    if (v3->spawnPt[1]) {
                        v3->spawnPt[1]->Stop();
                        v3->spawnPt[1]->Cleanup();
                        if (!autoRelease) {
                            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(v3->spawnPt[1]);
                        }
                    }
                    v19 = 0;
                    if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
                        t9 = state->Name;
                        t10 = surface->VFXType;
                        t11 = FindSpawnPtName(t9, t10, 1);
                        if (t11) {
                            for (v13 = 0, v14 = t11; *v14; v13 = (signed char)(*v14 - ((*v14 >> 1) & (*v14 & 32))) + v13 * 131, v14++) {
                            }
                            t12 = xSTAssetCountByType(0x49bc0000);
                            for (spawnPt_2 = 0; (int)spawnPt_2 < (int)t12; spawnPt_2 = (zFXScriptSpawnPt *)((char *)spawnPt_2 + 0x1)) {
                                t13 = xSTFindAssetByType(0x49bc0000, (int)spawnPt_2, 0);
                                if (*(int *)(xAnimVFX_Effect *)t13 == v13) {
                                    v17 = *(unsigned long long *)((char *)t13 + 0x8);
                                    goto lab60_5;
                                }
                            }
                            v17 = 0x0ULL;
                            lab60_5:;
                            t14 = zSceneFindObject(v17);
                            v19 = t14;
                        }
                    }
                    spawnPt_2 = (zFXScriptSpawnPt *)v19;
                    if (!v19) {
                        t15 = vfx->spawnSource->FXScriptSpawn.internalUid;
                        spawnPt_2 = (zFXScriptSpawnPt *)zSceneFindObject(t15);
                    }
                    t16 = state->Name;
                    v3->spawnPt[1] = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(t16);
                    v20 = 1;
                    if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
                        v20 = 0;
                    }
                    v3->spawnPt[1]->PoolInit(spawnPt_2->fxScript, v20);
                    v3->spawnPt[1]->asset = spawnPt_2->asset;
                    v3->spawnPt[1]->driver = owner;
                    v3->spawnPt[1]->attachBone = v3->spawnPt[1]->asset->Entity.bone;
                    v3->spawnPt[1]->model = owner->model;
                    v3->spawnPt[1]->InitDriverMat();
                    v3->spawnPt[1]->AdjustMat(0);
                    v3->spawnPt[1]->Setup();
                    v3->spawnPt[1]->Run();
                    v3->spawnPt[1]->ScaleParticlesEmitRate(surface->VFXEmitRateMutliplier);
                    v3->spawnPt[1]->ScaleParticlesLifeTime(surface->VFXLifeTimeMutliplier);
                    vfx->Callback = AnimationVFXChange;
                    owner->AnimationVFXCB(vfx);
                    vfx = vfx->Next;
                }
                if (v3->spawnPt[2] && vfx) {
                    if (v3->spawnPt[2]) {
                        v3->spawnPt[2]->Stop();
                        v3->spawnPt[2]->Cleanup();
                        if (!autoRelease) {
                            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(v3->spawnPt[2]);
                        }
                    }
                    v27 = 0;
                    if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
                        t17 = state->Name;
                        t18 = surface->VFXType;
                        t19 = FindSpawnPtName(t17, t18, 2);
                        if (t19) {
                            for (v21 = 0, v22 = t19; *v22; v21 = (signed char)(*v22 - ((*v22 >> 1) & (*v22 & 32))) + v21 * 131, v22++) {
                            }
                            t20 = xSTAssetCountByType(0x49bc0000);
                            for (spawnPt_3 = 0; (int)spawnPt_3 < (int)t20; spawnPt_3 = (zFXScriptSpawnPt *)((char *)spawnPt_3 + 0x1)) {
                                t21 = xSTFindAssetByType(0x49bc0000, (int)spawnPt_3, 0);
                                if (*(int *)(xAnimVFX_Effect *)t21 == v21) {
                                    v25 = *(unsigned long long *)((char *)t21 + 0x8);
                                    goto lab86_7;
                                }
                            }
                            v25 = 0x0ULL;
                            lab86_7:;
                            t22 = zSceneFindObject(v25);
                            v27 = t22;
                        }
                    }
                    spawnPt_3 = (zFXScriptSpawnPt *)v27;
                    if (!v27) {
                        t23 = vfx->spawnSource->FXScriptSpawn.internalUid;
                        spawnPt_3 = (zFXScriptSpawnPt *)zSceneFindObject(t23);
                    }
                    t24 = state->Name;
                    v3->spawnPt[2] = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(t24);
                    v28 = 1;
                    if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
                        v28 = 0;
                    }
                    v3->spawnPt[2]->PoolInit(spawnPt_3->fxScript, v28);
                    v3->spawnPt[2]->asset = spawnPt_3->asset;
                    v3->spawnPt[2]->driver = owner;
                    v3->spawnPt[2]->attachBone = v3->spawnPt[2]->asset->Entity.bone;
                    v3->spawnPt[2]->model = owner->model;
                    v3->spawnPt[2]->InitDriverMat();
                    v3->spawnPt[2]->AdjustMat(0);
                    v3->spawnPt[2]->Setup();
                    v3->spawnPt[2]->Run();
                    v3->spawnPt[2]->ScaleParticlesEmitRate(surface->VFXEmitRateMutliplier);
                    v3->spawnPt[2]->ScaleParticlesLifeTime(surface->VFXLifeTimeMutliplier);
                    vfx->Callback = AnimationVFXChange;
                    owner->AnimationVFXCB(vfx);
                    vfx = vfx->Next;
                }
                if (v3->spawnPt[3] && vfx) {
                    if (v3->spawnPt[3]) {
                        v3->spawnPt[3]->Stop();
                        v3->spawnPt[3]->Cleanup();
                        if (!autoRelease) {
                            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(v3->spawnPt[3]);
                        }
                    }
                    v35 = 0;
                    if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
                        t25 = state->Name;
                        t26 = surface->VFXType;
                        t27 = FindSpawnPtName(t25, t26, 3);
                        if (t27) {
                            for (v29 = 0, v30 = t27; *v30; v29 = (signed char)(*v30 - ((*v30 >> 1) & (*v30 & 32))) + v29 * 131, v30++) {
                            }
                            t28 = xSTAssetCountByType(0x49bc0000);
                            for (spawnPt_4 = 0; (int)spawnPt_4 < (int)t28; spawnPt_4 = (zFXScriptSpawnPt *)((char *)spawnPt_4 + 0x1)) {
                                t29 = xSTFindAssetByType(0x49bc0000, (int)spawnPt_4, 0);
                                if (*(int *)(xAnimVFX_Effect *)t29 == v29) {
                                    v33 = *(unsigned long long *)((char *)t29 + 0x8);
                                    goto lab112_9;
                                }
                            }
                            v33 = 0x0ULL;
                            lab112_9:;
                            t30 = zSceneFindObject(v33);
                            v35 = t30;
                        }
                    }
                    spawnPt_4 = (zFXScriptSpawnPt *)v35;
                    if (!v35) {
                        t31 = vfx->spawnSource->FXScriptSpawn.internalUid;
                        spawnPt_4 = (zFXScriptSpawnPt *)zSceneFindObject(t31);
                    }
                    t32 = state->Name;
                    v3->spawnPt[3] = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(t32);
                    v36 = 1;
                    if (owner->baseType == 0x49840000 && !((zPlayer *)owner)->eName) {
                        v36 = 0;
                    }
                    v3->spawnPt[3]->PoolInit(spawnPt_4->fxScript, v36);
                    v3->spawnPt[3]->asset = spawnPt_4->asset;
                    v3->spawnPt[3]->driver = owner;
                    v3->spawnPt[3]->attachBone = v3->spawnPt[3]->asset->Entity.bone;
                    v3->spawnPt[3]->model = owner->model;
                    v3->spawnPt[3]->InitDriverMat();
                    v3->spawnPt[3]->AdjustMat(0);
                    v3->spawnPt[3]->Setup();
                    v3->spawnPt[3]->Run();
                    v3->spawnPt[3]->ScaleParticlesEmitRate(surface->VFXEmitRateMutliplier);
                    v3->spawnPt[3]->ScaleParticlesLifeTime(surface->VFXLifeTimeMutliplier);
                    vfx->Callback = AnimationVFXChange;
                    owner->AnimationVFXCB(vfx);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80016630, size 0x318, line 681. Compiles, but does not match the original code.
void xAnimVFX_Effect::Stop(xEnt *ent, xAnimState *state) {
    int v3;
    xAnimVFXPair *v2;
    Sext::SurfaceGamePlay *t11;
    xAnimVFXPair *p;
    bool autoRelease;
    int count;
    xAnimVFX_Effect *vfx;
    int v1;
    int i;
    int t1;
    int t2;
    int v4;
    int v5;
    xAnimVFXPair *v6;
    int t3;
    int t4;
    zFXScriptSpawnPt *t5;
    zFXScriptSpawnPt *t6;
    zFXScriptSpawnPt *t7;
    zFXScriptSpawnPt *t8;
    xEnt *t9;
    xAnimState *t10;
    int t12;
    v1 = vfxPool.first;
    for (i = 0; i < vfxPool.size; i++) {
        if (vfxPool.size <= 0) {
            p = 0;
        } else {
            p = &vfxPool.data[v1 % 128];
        }
        if (p->owner == ent && p->state == state) {
            goto lab9_1;
        }
        v1++;
    }
    p = 0;
    lab9_1:;
    if (p) {
        autoRelease = true;
        if (ent->baseType == 0x49840000 && !((zPlayer *)ent)->eName) {
            autoRelease = false;
        }
        count = 0;
        vfx = this;
        v2 = p;
        v3 = 0;
        while (vfx) {
            if (v2->spawnPt[0]) {
                v2->spawnPt[0]->Stop();
                v2->spawnPt[0]->Cleanup();
                if (!autoRelease) {
                    zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(v2->spawnPt[0]);
                }
            }
            vfx->flags = count;
            vfx->totalTime = 0.0f;
            *(int *)((char *)p + v3 + 0x10) = count;
            vfx = vfx->Next;
            v2 = (xAnimVFXPair *)&v2->state;
            v3 += 4;
        }
        t1 = vfxPool.first;
        t2 = vfxPool.size;
        v4 = 0;
        for (v5 = t1; v5 < vfxPool.size; v5++) {
            if (t2 <= 0) {
                v6 = 0;
            } else {
                v6 = &vfxPool.data[v5 % 128];
            }
            if (v6->owner == ent && v6->state == state) {
                if (t2 < 2) {
                    if (t2 == 1) {
                        t3 = vfxPool.size;
                        vfxPool.size--;
                        vfxPool.first = (t1 + 1) % 128;
                        if (!vfxPool.size) {
                            vfxPool.first = 0;
                            v4 = (unsigned int)(t1 + 1) >> 31;
                            v5 = (t1 + 1) << 25;
                            break;
                        }
                        v4 = (unsigned int)(t1 + 1) >> 31;
                        v5 = (t1 + 1) << 25;
                        break;
                    }
                    break;
                }
                t4 = vfxPool.first;
                t5 = vfxPool.data[(t4 + v4) % 128].spawnPt[0];
                t6 = vfxPool.data[(t4 + v4) % 128].spawnPt[1];
                t7 = vfxPool.data[(t4 + v4) % 128].spawnPt[2];
                t8 = vfxPool.data[(t4 + v4) % 128].spawnPt[3];
                t9 = vfxPool.data[(t4 + v4) % 128].owner;
                t10 = vfxPool.data[(t4 + v4) % 128].state;
                t11 = vfxPool.data[(t4 + v4) % 128].lastSurface;
                vfxPool.data[(t4 + v4) % 128].owner = vfxPool.data[(t4 + t2 - 1) % 128].owner;
                vfxPool.data[(t4 + v4) % 128].state = vfxPool.data[(t4 + t2 - 1) % 128].state;
                vfxPool.data[(t4 + v4) % 128].lastSurface = vfxPool.data[(t4 + t2 - 1) % 128].lastSurface;
                vfxPool.data[(t4 + v4) % 128].spawnPt[0] = vfxPool.data[(t4 + t2 - 1) % 128].spawnPt[0];
                vfxPool.data[(t4 + v4) % 128].spawnPt[1] = vfxPool.data[(t4 + t2 - 1) % 128].spawnPt[1];
                vfxPool.data[(t4 + v4) % 128].spawnPt[2] = vfxPool.data[(t4 + t2 - 1) % 128].spawnPt[2];
                vfxPool.data[(t4 + v4) % 128].spawnPt[3] = vfxPool.data[(t4 + t2 - 1) % 128].spawnPt[3];
                vfxPool.data[(t4 + t2 - 1) % 128].owner = t9;
                vfxPool.data[(t4 + t2 - 1) % 128].state = t10;
                vfxPool.data[(t4 + t2 - 1) % 128].lastSurface = t11;
                vfxPool.data[(t4 + t2 - 1) % 128].spawnPt[0] = t5;
                vfxPool.data[(t4 + t2 - 1) % 128].spawnPt[1] = t6;
                vfxPool.data[(t4 + t2 - 1) % 128].spawnPt[2] = t7;
                vfxPool.data[(t4 + t2 - 1) % 128].spawnPt[3] = t8;
                t12 = vfxPool.size;
                if (t12 > 0) {
                    vfxPool.size--;
                    if (!vfxPool.size) {
                        vfxPool.first = 0;
                        v5 = (int)t7;
                        v4 = (int)t8;
                        break;
                    }
                    v5 = (int)t7;
                    v4 = (int)t8;
                    break;
                }
                v5 = (int)t7;
                v4 = (int)t8;
                break;
            }
            v4++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80016950, size 0x1C8, line 705. Compiles, but does not match the original code.
void xAnimVFX_Effect::Stop(xEnt *a0) {
    int v1;
    xAnimVFXPair *v2;
    for (v1 = 0; v1 < vfxPool.size; v1++) {
        int t1 = vfxPool.size;
        if (t1 <= 0) {
            v2 = 0;
        } else {
            v2 = &vfxPool.data[(vfxPool.first + v1) % 128];
        }
        if (v2->owner == a0) {
            if (t1 < 2) {
                if (t1 == 1) {
                    int t2 = vfxPool.size;
                    vfxPool.size--;
                    vfxPool.first = (vfxPool.first + 1) % 128;
                    if (!vfxPool.size) {
                        vfxPool.first = 0;
                    }
                }
            } else {
                int t3 = (vfxPool.first + v1) % 128;
                int t4 = (vfxPool.first + t1 - 1) % 128;
                zFXScriptSpawnPt *t5 = vfxPool.data[t3].spawnPt[0];
                zFXScriptSpawnPt *t6 = vfxPool.data[t3].spawnPt[1];
                zFXScriptSpawnPt *t7 = vfxPool.data[t3].spawnPt[2];
                zFXScriptSpawnPt *t8 = vfxPool.data[t3].spawnPt[3];
                xEnt *t9 = vfxPool.data[t3].owner;
                xAnimState *t10 = vfxPool.data[t3].state;
                Sext::SurfaceGamePlay *t11 = vfxPool.data[t3].lastSurface;
                vfxPool.data[t3].owner = vfxPool.data[t4].owner;
                vfxPool.data[t3].state = vfxPool.data[t4].state;
                vfxPool.data[t3].lastSurface = vfxPool.data[t4].lastSurface;
                vfxPool.data[t3].spawnPt[0] = vfxPool.data[t4].spawnPt[0];
                vfxPool.data[t3].spawnPt[1] = vfxPool.data[t4].spawnPt[1];
                vfxPool.data[t3].spawnPt[2] = vfxPool.data[t4].spawnPt[2];
                vfxPool.data[t3].spawnPt[3] = vfxPool.data[t4].spawnPt[3];
                vfxPool.data[t4].owner = t9;
                vfxPool.data[t4].state = t10;
                vfxPool.data[t4].lastSurface = t11;
                vfxPool.data[t4].spawnPt[0] = t5;
                vfxPool.data[t4].spawnPt[1] = t6;
                vfxPool.data[t4].spawnPt[2] = t7;
                vfxPool.data[t4].spawnPt[3] = t8;
                int t12 = vfxPool.size;
                if (t12 > 0) {
                    vfxPool.size--;
                    if (!vfxPool.size) {
                        vfxPool.first = 0;
                    }
                }
            }
            v1--;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80016B20, size 0x140, line 711. Compiles, but does not match the original code.
void xAnimSoundEffect::Stop(xEnt *a0, xAnimState *a1) {
    FMOD::Event *t1;
    xAnimSFXPair *pPair;
    unsigned int iPair;
    int v1;
    int i;
    zSoundAsset *pSoundAsset;
    v1 = sfxPool.first;
    for (i = 0; i < sfxPool.size; i++) {
        if (sfxPool.size <= 0) {
            pPair = 0;
        } else {
            pPair = (xAnimSFXPair *)&sfxPool.data[v1 % 128];
        }
        if (pPair->owner == a0 && pPair->state == a1) {
            goto lab9_1;
        }
        v1++;
    }
    pPair = 0;
    lab9_1:;
    if (pPair) {
        if (a0->baseType == 0x49840000) {
            a0->AnimationSoundCB(0);
        }
        iPair = 0;
        for (; iPair < 4; iPair++, pPair = (xAnimSFXPair *)&pPair->state) {
            pSoundAsset = pPair->pSoundAssets[0];
            if (pSoundAsset) {
                t1 = pSoundAsset->event;
                if (t1 && pSoundAsset->stopOnAnimEnd) {
                    GlobalGetSoundModule()->Stop(t1);
                }
            }
        }
        this->bIsPlaying = false;
        this->totalTime = 0.0f;
    }
}
#endif

// 0x80016C60, size 0xC4, line 739
void AnimSFXInstances_Update() {
    int count = sfxPool.size;
    int i = 0;
    int j;
    zSoundAsset *pSoundAsset;
    xAnimVFXPair *v1;
    for (; i < count; i++) {
        v1 = sfxPool.size <= 0 ? 0 : &sfxPool.data[(sfxPool.first + i) % 128];
        if (v1) {
            j = 0;
            for (; j < 4; j++) {
                pSoundAsset = (zSoundAsset *)v1->spawnPt[j];
                if (pSoundAsset && pSoundAsset->event) {
                    pSoundAsset->event->set3DAttributes(pSoundAsset->pos, 0, 0);
                }
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x80016D30, size 0x10C, line 761. Compiles, but does not match the original code.
void AnimationSoundSurfaceChange(void *data, xEnt *owner, xAnimState *state) {
    zSoundModule *sMod;
    zSoundAsset *pSoundAsset;
    int i;
    xAnimVFXPair *v2;
    xAnimVFXPair *v3;
    int v1;
    int t1;
    sMod = GlobalGetSoundModule();
    for (v1 = sfxPool.first; v1 < sfxPool.size; v1++) {
        if (sfxPool.size <= 0) {
            v2 = 0;
        } else {
            v2 = &sfxPool.data[v1 % 128];
        }
        if (v2->owner == owner && v2->state == state) {
            goto lab9_1;
        }
    }
    v2 = 0;
    lab9_1:;
    i = 0;
    for (v3 = v2; i < 4; i++, v3 = (xAnimVFXPair *)&v3->state) {
        pSoundAsset = (zSoundAsset *)v3->spawnPt[0];
        if (pSoundAsset && pSoundAsset->event) {
            pSoundAsset->event = sMod->Stop(pSoundAsset->event);
            t1 = *(int *)((char *)(zSoundModule *)data + 0x8c);
            pSoundAsset->event = sMod->Play(pSoundAsset, 0, t1, 0, -1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80016E40, size 0x284, line 785. Compiles, but does not match the original code.
void EffectSingleStop(xAnimSingle *single) {
    xEnt *ent;
    xAnimVFX_Effect *vfx;
    xAnimSoundEffect *pAnimSoundEffect;
    if (single->State) {
        if (!single->State->SoundEffects && !single->State->VFXEffects) {
            return;
        }
        ent = (xEnt *)single->Play->Object;
        vfx = single->State->VFXEffects;
        if (vfx) {
            vfx->Stop(ent, single->State);
        }
        if (!globals.NoSoundFX) {
            pAnimSoundEffect = single->State->SoundEffects;
            while (pAnimSoundEffect) {
                pAnimSoundEffect->Stop(ent, single->State);
                pAnimSoundEffect = pAnimSoundEffect->Next;
            }
            xAnimState *t1 = single->State;
            int t2 = sfxPool.first;
            int t3 = sfxPool.size;
            int v1 = 0;
            int v2;
            xAnimVFXPair *v3;
            for (v2 = t2; v2 < sfxPool.size; v2++) {
                if (t3 <= 0) {
                    v3 = 0;
                } else {
                    v3 = &sfxPool.data[v2 % 128];
                }
                if (v3->owner == ent && v3->state == t1) {
                    if (t3 < 2) {
                        if (t3 == 1) {
                            int t4 = sfxPool.size;
                            sfxPool.size--;
                            sfxPool.first = (t2 + 1) % 128;
                            if (!sfxPool.size) {
                                sfxPool.first = 0;
                                v1 = (t2 + 1) << 25;
                                break;
                            }
                            v1 = (t2 + 1) << 25;
                            break;
                        }
                        break;
                    }
                    int t5 = sfxPool.first;
                    zFXScriptSpawnPt *t6 = sfxPool.data[(t5 + v1) % 128].spawnPt[0];
                    zFXScriptSpawnPt *t7 = sfxPool.data[(t5 + v1) % 128].spawnPt[1];
                    zFXScriptSpawnPt *t8 = sfxPool.data[(t5 + v1) % 128].spawnPt[2];
                    zFXScriptSpawnPt *t9 = sfxPool.data[(t5 + v1) % 128].spawnPt[3];
                    xEnt *t10 = sfxPool.data[(t5 + v1) % 128].owner;
                    xAnimState *t11 = sfxPool.data[(t5 + v1) % 128].state;
                    Sext::SurfaceGamePlay *t12 = sfxPool.data[(t5 + v1) % 128].lastSurface;
                    sfxPool.data[(t5 + v1) % 128].owner = sfxPool.data[(t5 + t3 - 1) % 128].owner;
                    sfxPool.data[(t5 + v1) % 128].state = sfxPool.data[(t5 + t3 - 1) % 128].state;
                    sfxPool.data[(t5 + v1) % 128].lastSurface = sfxPool.data[(t5 + t3 - 1) % 128].lastSurface;
                    sfxPool.data[(t5 + v1) % 128].spawnPt[0] = sfxPool.data[(t5 + t3 - 1) % 128].spawnPt[0];
                    sfxPool.data[(t5 + v1) % 128].spawnPt[1] = sfxPool.data[(t5 + t3 - 1) % 128].spawnPt[1];
                    sfxPool.data[(t5 + v1) % 128].spawnPt[2] = sfxPool.data[(t5 + t3 - 1) % 128].spawnPt[2];
                    sfxPool.data[(t5 + v1) % 128].spawnPt[3] = sfxPool.data[(t5 + t3 - 1) % 128].spawnPt[3];
                    sfxPool.data[(t5 + t3 - 1) % 128].owner = t10;
                    sfxPool.data[(t5 + t3 - 1) % 128].state = t11;
                    sfxPool.data[(t5 + t3 - 1) % 128].lastSurface = t12;
                    sfxPool.data[(t5 + t3 - 1) % 128].spawnPt[0] = t6;
                    sfxPool.data[(t5 + t3 - 1) % 128].spawnPt[1] = t7;
                    sfxPool.data[(t5 + t3 - 1) % 128].spawnPt[2] = t8;
                    sfxPool.data[(t5 + t3 - 1) % 128].spawnPt[3] = t9;
                    int t13 = sfxPool.size;
                    if (t13 > 0) {
                        sfxPool.size--;
                        if (!sfxPool.size) {
                            sfxPool.first = 0;
                            v2 = (int)t8;
                            v1 = (int)t9;
                            break;
                        }
                        v2 = (int)t8;
                        v1 = (int)t9;
                        break;
                    }
                    v2 = (int)t8;
                    v1 = (int)t9;
                    break;
                }
                v1++;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800170D0, size 0x1C8, line 822. Compiles, but does not match the original code.
void xAnimVFX_RemovePairs(xEnt *a0) {
    int v1;
    xAnimVFXPair *v2;
    for (v1 = 0; v1 < vfxPool.size; v1++) {
        int t1 = vfxPool.size;
        if (t1 <= 0) {
            v2 = 0;
        } else {
            v2 = &vfxPool.data[(vfxPool.first + v1) % 128];
        }
        if (v2->owner == a0) {
            if (t1 < 2) {
                if (t1 == 1) {
                    int t2 = vfxPool.size;
                    vfxPool.size--;
                    vfxPool.first = (vfxPool.first + 1) % 128;
                    if (!vfxPool.size) {
                        vfxPool.first = 0;
                    }
                }
            } else {
                int t3 = (vfxPool.first + v1) % 128;
                int t4 = (vfxPool.first + t1 - 1) % 128;
                zFXScriptSpawnPt *t5 = vfxPool.data[t3].spawnPt[0];
                zFXScriptSpawnPt *t6 = vfxPool.data[t3].spawnPt[1];
                zFXScriptSpawnPt *t7 = vfxPool.data[t3].spawnPt[2];
                zFXScriptSpawnPt *t8 = vfxPool.data[t3].spawnPt[3];
                xEnt *t9 = vfxPool.data[t3].owner;
                xAnimState *t10 = vfxPool.data[t3].state;
                Sext::SurfaceGamePlay *t11 = vfxPool.data[t3].lastSurface;
                vfxPool.data[t3].owner = vfxPool.data[t4].owner;
                vfxPool.data[t3].state = vfxPool.data[t4].state;
                vfxPool.data[t3].lastSurface = vfxPool.data[t4].lastSurface;
                vfxPool.data[t3].spawnPt[0] = vfxPool.data[t4].spawnPt[0];
                vfxPool.data[t3].spawnPt[1] = vfxPool.data[t4].spawnPt[1];
                vfxPool.data[t3].spawnPt[2] = vfxPool.data[t4].spawnPt[2];
                vfxPool.data[t3].spawnPt[3] = vfxPool.data[t4].spawnPt[3];
                vfxPool.data[t4].owner = t9;
                vfxPool.data[t4].state = t10;
                vfxPool.data[t4].lastSurface = t11;
                vfxPool.data[t4].spawnPt[0] = t5;
                vfxPool.data[t4].spawnPt[1] = t6;
                vfxPool.data[t4].spawnPt[2] = t7;
                vfxPool.data[t4].spawnPt[3] = t8;
                int t12 = vfxPool.size;
                if (t12 > 0) {
                    vfxPool.size--;
                    if (!vfxPool.size) {
                        vfxPool.first = 0;
                    }
                }
            }
            v1--;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800172A0, size 0x1B4, line 828. Compiles, but does not match the original code.
void xAnimSFX_RemovePairs(xEnt *a0) {
    int v1;
    xAnimVFXPair *v2;
    for (v1 = 0; v1 < sfxPool.size; v1++) {
        int t1 = sfxPool.size;
        if (t1 <= 0) {
            v2 = 0;
        } else {
            v2 = &sfxPool.data[(sfxPool.first + v1) % 128];
        }
        if (v2->owner == a0) {
            if (t1 < 2) {
                if (t1 == 1) {
                    int t2 = sfxPool.size;
                    sfxPool.size--;
                    sfxPool.first = (sfxPool.first + 1) % 128;
                    if (!sfxPool.size) {
                        sfxPool.first = 0;
                    }
                }
            } else {
                int t3 = (sfxPool.first + v1) % 128;
                int t4 = (sfxPool.first + t1 - 1) % 128;
                zFXScriptSpawnPt *t5 = sfxPool.data[t3].spawnPt[0];
                zFXScriptSpawnPt *t6 = sfxPool.data[t3].spawnPt[1];
                zFXScriptSpawnPt *t7 = sfxPool.data[t3].spawnPt[2];
                zFXScriptSpawnPt *t8 = sfxPool.data[t3].spawnPt[3];
                xEnt *t9 = sfxPool.data[t3].owner;
                xAnimState *t10 = sfxPool.data[t3].state;
                Sext::SurfaceGamePlay *t11 = sfxPool.data[t3].lastSurface;
                sfxPool.data[t3].owner = sfxPool.data[t4].owner;
                sfxPool.data[t3].state = sfxPool.data[t4].state;
                sfxPool.data[t3].lastSurface = sfxPool.data[t4].lastSurface;
                zFXScriptSpawnPt *t12 = sfxPool.data[t4].spawnPt[1];
                sfxPool.data[t3].spawnPt[0] = sfxPool.data[t4].spawnPt[0];
                sfxPool.data[t3].spawnPt[1] = t12;
                zFXScriptSpawnPt *t13 = sfxPool.data[t4].spawnPt[3];
                sfxPool.data[t3].spawnPt[2] = sfxPool.data[t4].spawnPt[2];
                sfxPool.data[t3].spawnPt[3] = t13;
                sfxPool.data[t4].owner = t9;
                sfxPool.data[t4].state = t10;
                sfxPool.data[t4].lastSurface = t11;
                sfxPool.data[t4].spawnPt[0] = t5;
                sfxPool.data[t4].spawnPt[1] = t6;
                sfxPool.data[t4].spawnPt[2] = t7;
                sfxPool.data[t4].spawnPt[3] = t8;
                int t14 = sfxPool.size;
                if (t14 > 0) {
                    sfxPool.size--;
                    if (!sfxPool.size) {
                        sfxPool.first = 0;
                    }
                }
            }
            v1--;
        }
    }
}
#endif
