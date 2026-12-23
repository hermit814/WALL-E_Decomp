// 0x800C7110, size 0x10, line 28
void World::_OGDestructibleEntity::Deactivate() {
    this->Destroy();
}

// 0x800C7120, size 0x50, line 28
void World::_OGDestructibleEntity::Destroy() {
    this->~_OGDestructibleEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C71D0, size 0x8, line 28
void World::_OGDestructibleSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C71E0, size 0x4C, line 28
World::EntityStub *World::_OGDestructibleSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C7230, size 0x18, line 28
void World::_OGDestructibleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C7250, size 0x64, line 28
World::Entity *World::_OGDestructibleSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGDestructibleEntity;
        *(int *)t1 = 0x498f0000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800C7300, size 0x1CC, line 51. Compiles, but does not match the original code.
void zDestructible_Init(unsigned long long assetID, zDestructible *&dest, xEnt *ent, unsigned int a3) {
    unsigned int t1;
    unsigned int t5;
    int v2;
    int v1;
    Sext::DestructibleAsset *dasset;
    unsigned int i;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    dest = (zDestructible *)xMemAlloc((Memory::GlobalHeapEnum)0, 176, 0, (eMemMgrTag)7);
    dest->asset = (Sext::DestructibleAsset *)xSTFindAsset(assetID, 0);
    dasset = dest->asset;
    t1 = dasset->States.count;
    t2 = t1 * 368;
    dest->states = (zDestructibleState *)xMemAlloc((Memory::GlobalHeapEnum)0, t2, 0, (eMemMgrTag)7);
    t3 = dasset->SoundIdle.sourceString._p;
    t4 = dasset->SoundIdle.indices._p;
    if ((int)t3) {
        dest->soundIdle.Init((const char *)t3, (int *)t4, dasset->SoundIdle.streamed);
    } else {
        dest->soundIdle.soundSourceName = 0;
    }
    dest->statesCount = t1;
    i = 0;
    v1 = 0;
    for (v2 = 0; i < t1; v2 += 80) {
        t5 = dasset->States.data._p + v2;
        t6 = *(int *)((char *)t5 + 0x2c);
        t7 = *(int *)((char *)t5 + 0x30);
        if (t6) {
            ((zSoundAsset *)(((char *)dest->states + v1) + 8))->Init((const char *)t6, (int *)t7, *(bool *)((char *)t5 + 0x28));
        } else {
            *(int *)((char *)dest->states + v1 + 0x8) = 0;
        }
        t8 = *(int *)((char *)t5 + 0x38);
        t9 = *(int *)((char *)t5 + 0x3c);
        if (t8) {
            ((zSoundAsset *)(((char *)dest->states + v1) + 124))->Init((const char *)t8, (int *)t9, *(bool *)((char *)t5 + 0x34));
        } else {
            *(int *)((char *)dest->states + v1 + 0x7c) = 0;
        }
        t10 = *(int *)((char *)t5 + 0x44);
        t11 = *(int *)((char *)t5 + 0x48);
        if (t10) {
            ((zSoundAsset *)(((char *)dest->states + v1) + 240))->Init((const char *)t10, (int *)t11, *(bool *)((char *)t5 + 0x34));
        } else {
            *(int *)((char *)dest->states + v1 + 0xf0) = 0;
        }
        i++;
        v1 += 368;
    }
    ent->storageModel = ent->model;
    ent->hasModelStored = 1;
    zDestructible_Reset(dest, ent);
}
#endif

// 0x800C74D0, size 0x1DC, line 129
static inline unsigned int zDestructible_Reset_inl1(Sext::DestructibleAsset *t2) {
    return t2->States.count;
}
void zDestructible_Reset(zDestructible *&dest, xEnt *a1) {
    if (a1->hasModelStored) {
        a1->model = a1->storageModel;
        a1->hasModelStored = 0;
    }
    dest->pendingSwapModel = dest->swapModel = false;
    dest->modelInstanceSwap = 0;
    Sext::DestructibleAsset *dasset = dest->asset;
    dest->curStateIdx = 0;
    dest->hitPoints = dasset->HitPoints;
    dest->hitFilter = dasset->HitFilter;
    dest->hitFilterExcluded = dasset->HitFilterExcluded;
    dest->playerFilter = dasset->PlayerFilter;
    dest->healthPoints = dasset->HealthPoints;
    dest->active = true;
    dest->curHitPoints = 0;
    unsigned int t1 = zDestructible_Reset_inl1(dasset);
    unsigned int statesCount;
    dest->statesCount = t1;
    Sext::UIDModelReference *MIAsset = 0;
    for (unsigned int i = 0; i < t1; i++) {
        int *t3 = (int *)((char *)(statesCount = dasset->States.data._p) + i * 80);
        unsigned long long *t4 = (unsigned long long *)((char *)(statesCount + i * 80) + 0x8);
        dest->states[i].percent = *t3;
        if (*t4) {
            MIAsset = (Sext::UIDModelReference *)xSTFindAsset(*t4, 0);
        }
        if (MIAsset) {
            dest->states[i].modelInstance = &MIAsset->mia;
            dest->states[i].modelInstance->modelSwapInfo = xSTFindAsset(dest->states[i].modelInstance->modelPrototypeID, 0);
        } else {
            dest->states[i].modelInstance = 0;
        }
    }
    if (t1) {
        statesCount = (t1 - 1) * 368;
        int *t5 = (int *)((char *)dest->states + statesCount);
        if (!*(int *)((char *)dest->states + statesCount + 0x4) && (unsigned int)*t5 == 100) {
            *t5 = 99;
        }
    }
    if (dest->playerFilter) {
        return;
    }
    dest->playerFilter = 15;
}

// 0x800C76B0, size 0xCC, line 211
void zDestructible_SceneExit(zDestructible *&dest, xEnt *a1) {
    if (dest) {
        if (dest->soundIdle.soundSourceName) {
            zSoundAsset_Unregister(&dest->soundIdle);
        }
        unsigned int i = 0;
        for (; i < dest->statesCount; i++) {
            if (dest->states[i].soundIdle.soundSourceName) {
                zSoundAsset_Unregister(&dest->states[i].soundIdle);
            }
            if (dest->states[i].soundHit.soundSourceName) {
                zSoundAsset_Unregister(&dest->states[i].soundHit);
            }
            if (dest->states[i].soundSwitch.soundSourceName) {
                zSoundAsset_Unregister(&dest->states[i].soundSwitch);
            }
        }
    }
}

// 0x800C7780, size 0xD4, line 230
void zDestructible_Update(xEnt *ent, zDestructible *a1, xScene *a2, float a3) {
    float t1;
    float t2 = a1->respawnTime;
    t1 = 0.0f;
    if (t2 != t1 && a1->timer != t1) {
        a1->timer = t1 = a1->timer + a3;
        if (t1 > t2) {
            a1->timer = 0.0f;
            if (!(((const xEnt *)ent)->baseFlags & 1)) {
                ent->baseFlags |= 1;
            }
            zEntEvent(ent, ent, 0x4b1b1469);
            zEntEvent(ent, ent, 0x27858ba2);
            zEntEvent(ent, ent, 0xa8b93047);
        }
    }
}

// 0x800C7860, size 0x34C, line 280
// TODO: void zDestructible_Swap(xEnt *, zDestructible *, xVec3 &, int, bool)
//   locals: zDestructibleState *state; xOGEntityModelContext context; xEnt temp_ent; zFXScriptSpawnPt *fxSpawn

// 0x800C7BB0, size 0x2BC, line 388
void zDestructible_StateProcess(xEnt *a0, zDestructible *a1, unsigned int a2, unsigned int a3, Sext::EventActionHit *a4, xVec3 &a5, int a6, bool a7) {
    zDestructibleState *t4;
    if (a3 >= a1->statesCount) {
        if (a1->curStateIdx != 0) {
            a1->curStateIdx = a1->curStateIdx - 1;
        }
        a1->states[a1->curStateIdx].soundSwitch.Play(0, -1, 0);
        a1->states[a1->curStateIdx].soundSwitch.SetPosition((const FMOD_VECTOR *)&a0->frame->mat.pos);
        zDestructible_EventCB(a0, a1->root_ent, a1, 0x8662f06a, a4);
    } else {
        unsigned int t2 = a1->curHitPoints + a2;
        unsigned int v1;
        a1->curHitPoints = t2;
        if (a1->hitPoints == 0) {
            v1 = 100;
        } else {
            v1 = (unsigned int)(100.0f * (float)t2 / (float)a1->hitPoints);
        }
        unsigned int t3 = a1->curStateIdx;
        t4 = a1->states;
        if (v1 >= t4[t3].percent) {
            float t5 = 0.01f * (float)(a1->hitPoints * (v1 - t4[t3].percent));
            unsigned int t6 = (unsigned int)(float)ceil(t5);
            a1->curHitPoints = a1->curHitPoints - t6;
            unsigned int t8 = a1->curStateIdx + 1;
            a1->curStateIdx = t8;
            zDestructible_StateProcess(a0, a1, t6, t8, a4, a5, a6, true);
        } else {
            long t10 = t3 - 1;
            if ((int)t10 >= 0) {
                t4[t10].soundIdle.Stop(false);
                a1->states[t10].soundHit.Stop(false);
                a1->states[t10].soundSwitch.Stop(false);
            }
            a1->states[a1->curStateIdx].soundIdle.Play(0, -1, 0);
            a1->states[a1->curStateIdx].soundHit.Play(0, -1, 0);
            if (a7) {
                unsigned int t12 = a1->curStateIdx - 1;
                a1->curStateIdx = t12;
                a1->states[t12].soundSwitch.Play(0, -1, 0);
                a1->states[a1->curStateIdx].soundSwitch.SetPosition((const FMOD_VECTOR *)&a0->frame->mat.pos);
                a1->curStateIdx = a1->curStateIdx + 1;
            }
            zDestructible_Swap(a0, a1, a5, a6, a7);
        }
    }
}

#ifdef NON_MATCHING
// 0x800C7E70, size 0xA4, line 432. Compiles, but does not match the original code.
void zDestructible_RegisterFX(zDestructible *dest) {
    Sext::DestructibleAsset *t2 = dest->asset;
    unsigned int i = 0;
    while (i < dest->statesCount) {
        unsigned int t3 = t2->States.data._p + i * 80;
        dest->states[i].idleFX = (zFXScript *)zSceneFindObject(*(unsigned long long *)((char *)t3 + 0x10));
        dest->states[i].hitFX = (zFXScript *)zSceneFindObject(*(unsigned long long *)((char *)t3 + 0x18));
        dest->states[i].switchFX = (zFXScript *)zSceneFindObject(*(unsigned long long *)((char *)t3 + 0x20));
        i++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800C7F20, size 0x834, line 446. Compiles, but does not match the original code.
void zDestructible_EventCB(xBase *from, xBase *root_base, zDestructible *to, unsigned int a3, Sext::EventAny *genericParams) {
    switch ((int)a3) {
    case -713635295:
        to->soundIdle.Play(0, -1, 0);
        break;
    case -2040336278: {
        if ((int)(to->curStateIdx - 1) >= 0) {
            genericParams = (Sext::EventAny *)((to->curStateIdx - 1) * 368);
            ((zSoundAsset *)(((char *)to->states + (int)genericParams) + 8))->Stop(false);
            ((zSoundAsset *)(((char *)to->states + (int)genericParams) + 124))->Stop(false);
            ((zSoundAsset *)(((char *)to->states + (int)genericParams) + 240))->Stop(false);
        }
        to->soundIdle.Stop(false);
        int padport;
        for (genericParams = 0, padport = 0; (unsigned int)genericParams < (unsigned int)to->statesCount; genericParams = (Sext::EventAny *)((char *)genericParams + 0x1), padport += 368) {
            ((zSoundAsset *)(((char *)to->states + padport) + 8))->Stop(false);
        }
        padport = -1;
        xEnt *t1 = to->root_ent;
        if (xglobals->players.ContainsEnt(t1)) {
            zPlayerInput *t2 = ((zPlayer *)to->root_ent)->playerInput;
            padport = zPlayerInputNS::GetGamePort(t2);
        }
        zDestructible_Swap((xEnt *)from, to, *(xVec3 *)((char *)((zFXScriptSpawnPt *)from)->model + 0xc8), padport, false);
        if ((int)((zFXScriptSpawnPt *)from)->initDrvMat.pad3) {
            ((hkpEntity *)((zFXScriptSpawnPt *)from)->initDrvMat.pad3)->activate();
            *(int *)((char *)((zFXScriptSpawnPt *)from)->initDrvMat.pad3 + 0x2c) = 31;
        }
        EventActionDestructableFlag params;
        params.sentByDestructable = true;
        if (to->states[to->curStateIdx].percent != 100) {
            to->swapModel = false;
            to->pendingSwapModel = true;
            zEntEvent(from, 0, from, 0x6edb6de9, &params, (ForceEvent)1);
            zEntEvent(from, 0, from, 0xae72e9e5, &params, (ForceEvent)1);
        } else {
            to->states[to->curStateIdx].soundIdle.Play(0, -1, 0);
            to->states[to->curStateIdx].soundHit.Play(0, -1, 0);
        }
        to->active = false;
        to->root_ent = 0;
        zEntEvent(root_base, 0, from, 0x8662f06a, &params, (ForceEvent)1);
        to->timer = RESPAWN_THRESHOLD;
        if (to->states[to->curStateIdx].percent != 100) {
            zEntEvent(from, 0, from, 0x71e42988, &params, (ForceEvent)1);
        }
        break;
    }
    case -2050112738:
    case -502824695:
    case 1245239: {
        if (!to->active) {
            from->baseFlags &= 65534;
        }
        to->root_ent = (xEnt *)root_base;
        unsigned int hitSource;
        unsigned int damage;
        if (genericParams) {
            hitSource = 1 << (int)((EventActionAccelerate *)genericParams)->param1;
        } else {
            hitSource = 2;
        }
        if (genericParams && 0.0f != *(float *)genericParams) {
            damage = (unsigned int)*(float *)genericParams;
        } else {
            damage = to->hitPoints;
        }
        if (to->states[to->curStateIdx].hitFX) {
            zFXScriptSpawnPt *t3 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zDestructible_EventCB");
            zFXScriptSpawnPt *fxSpawn = t3;
            if (t3) {
                t3->PoolInit(to->states[to->curStateIdx].hitFX, true);
                *(int *)((char *)fxSpawn + 0xc8) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x20);
                *(int *)((char *)fxSpawn + 0xcc) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x24);
                *(int *)((char *)fxSpawn + 0xd0) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x28);
                fxSpawn->baseTransform.transform.flags = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x2c);
                *(int *)((char *)fxSpawn + 0xd8) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x30);
                *(int *)((char *)fxSpawn + 0xdc) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x34);
                *(int *)((char *)fxSpawn + 0xe0) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x38);
                fxSpawn->baseTransform.transform.pad1 = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x3c);
                *(int *)((char *)fxSpawn + 0xe8) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x40);
                *(int *)((char *)fxSpawn + 0xec) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x44);
                *(int *)((char *)fxSpawn + 0xf0) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x48);
                fxSpawn->baseTransform.transform.pad2 = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x4c);
                *(int *)((char *)fxSpawn + 0xf8) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x50);
                *(int *)((char *)fxSpawn + 0xfc) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x54);
                *(int *)((char *)fxSpawn + 0x100) = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x58);
                fxSpawn->baseTransform.transform.pad3 = *(int *)((char *)*(int *)((char *)(zFXScriptSpawnPt *)from + 0x3c) + 0x5c);
                fxSpawn->Setup();
                fxSpawn->Run();
            }
        }
        if (to->hitFilter & 2 || to->hitFilter & hitSource) {
            if (!(to->hitFilterExcluded & hitSource) || hitSource & 2) {
                xVec3 kickback;
                int padport_2;
                zCombatDamageInfo damageInfo;
                Sext::EventActionHit hitParams;
                bool keepEnabled;
                if ((int)((EventActionAccelerate *)genericParams)->param1 >= 17 && (int)((EventActionAccelerate *)genericParams)->param1 <= 18) {
                    if (to->playerFilter & (1 << ((Sext::EventActionHit *)genericParams)->FromWhichPlayer) || ((Sext::EventActionHit *)genericParams)->FromWhichPlayer == 31) {
                        if (genericParams) {
                            kickback.x = ((Sext::EventActionHit *)genericParams)->param2;
                            kickback.y = 3.0f;
                            kickback.z = ((Sext::EventActionHit *)genericParams)->param3;
                        }
                        padport_2 = -1;
                        if (xglobals->players.ContainsEnt((xEnt *)from)) {
                            zPlayerInput *t4 = ((zPlayer *)from)->playerInput;
                            padport_2 = zPlayerInputNS::GetGamePort(t4);
                        }
                        to->soundIdle.Stop(false);
                        zDestructible_StateProcess((xEnt *)from, to, damage, to->curStateIdx, (Sext::EventActionHit *)genericParams, kickback, padport_2, false);
                        if ((int)((EventActionAccelerate *)genericParams)->param1 == 22) {
                            damageInfo.flags = 0;
                            damageInfo.from = from;
                            damageInfo.damage = 1.0f;
                            damageInfo.source = (zHitSource)1;
                            damageInfo.target = (zHitTarget)0;
                            damageInfo.knockback = xVec3::m_Null;
                            damageInfo.hitLocation = xVec3::m_Null;
                            damageInfo.direction = xVec3::m_Null;
                            zCombatDamage((xEnt *)root_base, damageInfo);
                        }
                        hitSource = from->baseFlags & 1;
                        if (!(from->baseFlags & 1)) {
                            from->baseFlags |= 1;
                        }
                        hitParams.param0 = 0.0f;
                        hitParams.param1 = 0.0f;
                        hitParams.param2 = 0.0f;
                        hitParams.param3 = 0.0f;
                        hitParams.SentByDestructable = true;
                        zEntEvent(root_base, 0, from, 0x130037, &hitParams, (ForceEvent)1);
                        keepEnabled = false;
                        bool v3;
                        if (from->linkArray && (int)from->linkArray->EventLinksArray.count && from->linkArray->EventLinksArray.count > 0) {
                            int v1 = 0;
                            bool v2 = keepEnabled;
                            for (int i5 = 0; i5 < from->linkArray->EventLinksArray.count; i5++) {
                                if (!*(unsigned char *)((char *)(from->linkArray->EventLinksArray.data._p + v1) + 0x21) && (unsigned int)*(int *)(from->linkArray->EventLinksArray.data._p + v1) == 0x130037 && (unsigned int)*(int *)((char *)(from->linkArray->EventLinksArray.data._p + v1) + 0x8) == 0x2c9d0683 && !(from->id != *(unsigned long long *)((char *)(from->linkArray->EventLinksArray.data._p + v1) + 0x10))) {
                                    keepEnabled = true;
                                    v2 = keepEnabled;
                                    break;
                                }
                                v1 += 40;
                            }
                            v3 = v2;
                        } else {
                            v3 = keepEnabled;
                        }
                        if (!hitSource && !v3) {
                            from->baseFlags &= 65534;
                        }
                    }
                } else if ((int)((EventActionAccelerate *)genericParams)->param1 != 5 && (int)((EventActionAccelerate *)genericParams)->param1 != 15) {
                    if (genericParams) {
                        kickback.x = ((Sext::EventActionHit *)genericParams)->param2;
                        kickback.y = 3.0f;
                        kickback.z = ((Sext::EventActionHit *)genericParams)->param3;
                    }
                    padport_2 = -1;
                    if (xglobals->players.ContainsEnt((xEnt *)from)) {
                        zPlayerInput *t6 = ((zPlayer *)from)->playerInput;
                        padport_2 = zPlayerInputNS::GetGamePort(t6);
                    }
                    to->soundIdle.Stop(false);
                    zDestructible_StateProcess((xEnt *)from, to, damage, to->curStateIdx, (Sext::EventActionHit *)genericParams, kickback, padport_2, false);
                    if ((int)((EventActionAccelerate *)genericParams)->param1 == 22) {
                        damageInfo.flags = 0;
                        damageInfo.from = from;
                        damageInfo.damage = 1.0f;
                        damageInfo.source = (zHitSource)1;
                        damageInfo.target = (zHitTarget)0;
                        damageInfo.knockback = xVec3::m_Null;
                        damageInfo.hitLocation = xVec3::m_Null;
                        damageInfo.direction = xVec3::m_Null;
                        zCombatDamage((xEnt *)root_base, damageInfo);
                    }
                    unsigned short t7 = from->baseFlags;
                    hitSource = t7 & 1;
                    if (!(t7 & 1)) {
                        unsigned short t8 = from->baseFlags;
                        from->baseFlags |= 1;
                    }
                    hitParams.param0 = 0.0f;
                    hitParams.param1 = 0.0f;
                    hitParams.param2 = 0.0f;
                    hitParams.param3 = 0.0f;
                    hitParams.SentByDestructable = true;
                    zEntEvent(root_base, 0, from, 0x130037, &hitParams, (ForceEvent)1);
                    keepEnabled = false;
                    bool v6;
                    if (from->linkArray && (int)from->linkArray->EventLinksArray.count && from->linkArray->EventLinksArray.count > 0) {
                        int v4 = 0;
                        bool v5 = keepEnabled;
                        for (int i9 = 0; i9 < from->linkArray->EventLinksArray.count; i9++) {
                            if (!*(unsigned char *)((char *)(from->linkArray->EventLinksArray.data._p + v4) + 0x21) && (unsigned int)*(int *)(from->linkArray->EventLinksArray.data._p + v4) == 0x130037 && (unsigned int)*(int *)((char *)(from->linkArray->EventLinksArray.data._p + v4) + 0x8) == 0x2c9d0683 && !(from->id != *(unsigned long long *)((char *)(from->linkArray->EventLinksArray.data._p + v4) + 0x10))) {
                                keepEnabled = true;
                                v5 = keepEnabled;
                                break;
                            }
                            v4 += 40;
                        }
                        v6 = v5;
                    } else {
                        v6 = keepEnabled;
                    }
                    if (!hitSource && !v6) {
                        unsigned short t10 = from->baseFlags;
                        from->baseFlags &= 65534;
                    }
                } else if (to->playerFilter & (1 << ((Sext::EventActionHit *)genericParams)->FromWhichPlayer) || ((Sext::EventActionHit *)genericParams)->FromWhichPlayer == 31) {
                    if (genericParams) {
                        kickback.x = ((Sext::EventActionHit *)genericParams)->param2;
                        kickback.y = 3.0f;
                        kickback.z = ((Sext::EventActionHit *)genericParams)->param3;
                    }
                    padport_2 = -1;
                    if (xglobals->players.ContainsEnt((xEnt *)from)) {
                        zPlayerInput *t11 = ((zPlayer *)from)->playerInput;
                        padport_2 = zPlayerInputNS::GetGamePort(t11);
                    }
                    to->soundIdle.Stop(false);
                    zDestructible_StateProcess((xEnt *)from, to, damage, to->curStateIdx, (Sext::EventActionHit *)genericParams, kickback, padport_2, false);
                    if ((int)((EventActionAccelerate *)genericParams)->param1 == 22) {
                        damageInfo.flags = 0;
                        damageInfo.from = from;
                        damageInfo.damage = 1.0f;
                        damageInfo.source = (zHitSource)1;
                        damageInfo.target = (zHitTarget)0;
                        damageInfo.knockback = xVec3::m_Null;
                        damageInfo.hitLocation = xVec3::m_Null;
                        damageInfo.direction = xVec3::m_Null;
                        zCombatDamage((xEnt *)root_base, damageInfo);
                    }
                    unsigned short t12 = from->baseFlags;
                    hitSource = t12 & 1;
                    if (!(t12 & 1)) {
                        unsigned short t13 = from->baseFlags;
                        from->baseFlags |= 1;
                    }
                    hitParams.param0 = 0.0f;
                    hitParams.param1 = 0.0f;
                    hitParams.param2 = 0.0f;
                    hitParams.param3 = 0.0f;
                    hitParams.SentByDestructable = true;
                    zEntEvent(root_base, 0, from, 0x130037, &hitParams, (ForceEvent)1);
                    keepEnabled = false;
                    bool v9;
                    if (from->linkArray && (int)from->linkArray->EventLinksArray.count && from->linkArray->EventLinksArray.count > 0) {
                        int v7 = 0;
                        bool v8 = keepEnabled;
                        for (int i14 = 0; i14 < from->linkArray->EventLinksArray.count; i14++) {
                            if (!*(unsigned char *)((char *)(from->linkArray->EventLinksArray.data._p + v7) + 0x21) && (unsigned int)*(int *)(from->linkArray->EventLinksArray.data._p + v7) == 0x130037 && (unsigned int)*(int *)((char *)(from->linkArray->EventLinksArray.data._p + v7) + 0x8) == 0x2c9d0683 && !(from->id != *(unsigned long long *)((char *)(from->linkArray->EventLinksArray.data._p + v7) + 0x10))) {
                                keepEnabled = true;
                                v8 = keepEnabled;
                                break;
                            }
                            v7 += 40;
                        }
                        v9 = v8;
                    } else {
                        v9 = keepEnabled;
                    }
                    if (!hitSource && !v9) {
                        unsigned short t15 = from->baseFlags;
                        from->baseFlags &= 65534;
                    }
                }
            }
        }
        break;
    }
    case 663063458:
    case 879847977:
    case 1562511562:
        to->soundIdle.Play(0, -1, 0);
        to->states[to->curStateIdx].soundIdle.Play(0, -1, 0);
        to->states[to->curStateIdx].soundHit.Play(0, -1, 0);
        if ((int)((zFXScriptSpawnPt *)from)->initDrvMat.pad3) {
            *(int *)((char *)((zFXScriptSpawnPt *)from)->initDrvMat.pad3 + 0x2c) = 5;
        }
        break;
    case -2051749811:
    case -1368200731:
    case -704032983: {
        to->soundIdle.Stop(false);
        if ((int)(to->curStateIdx - 1) >= 0) {
            root_base = (xBase *)((to->curStateIdx - 1) * 368);
            ((zSoundAsset *)(((char *)to->states + (int)root_base) + 8))->Stop(false);
            ((zSoundAsset *)(((char *)to->states + (int)root_base) + 124))->Stop(false);
            ((zSoundAsset *)(((char *)to->states + (int)root_base) + 240))->Stop(false);
        }
        if ((int)((zFXScriptSpawnPt *)from)->initDrvMat.pad3) {
            *(int *)((char *)((zFXScriptSpawnPt *)from)->initDrvMat.pad3 + 0x2c) = 31;
        }
        break;
    }
    }
}
#endif
