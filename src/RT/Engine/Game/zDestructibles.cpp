// zDestructibles.cpp: written by hand, 14 of 14 functions match the original (REV0).

OG_ASSET_TYPE(Destructible, eBaseTypeDestructible)

// 0x800C7300, size 0x1CC, line 51
void zDestructible_Init(unsigned long long assetID, zDestructible *&dest, xEnt *ent, unsigned int)
{
    dest = (zDestructible *)xMEMALLOC(sizeof(zDestructible), 0, eMemMgrTag_Destructible, 0);
    dest->asset = (Sext::DestructibleAsset *)xSTFindAsset(assetID, NULL);
    Sext::DestructibleAsset *dasset = dest->asset;

    unsigned int statesCount = dasset->States.size();
    dest->states = (zDestructibleState *)xMEMALLOC(statesCount * sizeof(zDestructibleState), 0, eMemMgrTag_Destructible, 0);

    const char *sourceString = (const char *)dasset->SoundIdle.sourceString._p;
    int *indices = (int *)dasset->SoundIdle.indices._p;
    if (sourceString)
    {
        dest->soundIdle.Init(sourceString, indices, dasset->SoundIdle.streamed);
    }
    else
    {
        dest->soundIdle.soundSourceName = NULL;
    }
    dest->statesCount = statesCount;

    for (unsigned int i = 0; i < statesCount; i++)
    {
        Sext::xDestructibleAssetState &state = dasset->States[i];

        sourceString = (const char *)state.SoundIdle.sourceString._p;
        indices = (int *)state.SoundIdle.indices._p;
        if (sourceString)
        {
            dest->states[i].soundIdle.Init(sourceString, indices, state.SoundIdle.streamed);
        }
        else
        {
            dest->states[i].soundIdle.soundSourceName = NULL;
        }

        sourceString = (const char *)state.SoundHit.sourceString._p;
        indices = (int *)state.SoundHit.indices._p;
        if (sourceString)
        {
            dest->states[i].soundHit.Init(sourceString, indices, state.SoundHit.streamed);
        }
        else
        {
            dest->states[i].soundHit.soundSourceName = NULL;
        }

        sourceString = (const char *)state.SoundSwitch.sourceString._p;
        indices = (int *)state.SoundSwitch.indices._p;
        if (sourceString)
        {
            dest->states[i].soundSwitch.Init(sourceString, indices, state.SoundHit.streamed);
        }
        else
        {
            dest->states[i].soundSwitch.soundSourceName = NULL;
        }
    }

    ent->storageModel = ent->model;
    ent->hasModelStored = true;

    zDestructible_Reset(dest, ent);
}

// 0x800C74D0, size 0x1DC, line 129
void zDestructible_Reset(zDestructible *&dest, xEnt *ent)
{
    if (ent->hasModelStored)
    {
        ent->model = ent->storageModel;
        ent->hasModelStored = false;
    }

    dest->swapModel = false;
    dest->pendingSwapModel = false;
    dest->modelInstanceSwap = NULL;
    Sext::DestructibleAsset *dasset = dest->asset;

    dest->curStateIdx = 0;
    dest->hitPoints = dasset->HitPoints;
    dest->hitFilter = dasset->HitFilter;
    dest->hitFilterExcluded = dasset->HitFilterExcluded;
    dest->playerFilter = dasset->PlayerFilter;
    dest->healthPoints = dasset->HealthPoints;
    dest->active = true;
    dest->curHitPoints = 0;

    unsigned int statesCount = dasset->States.size();
    dest->statesCount = statesCount;

    Sext::UIDModelReference *MIAsset = NULL;

    for (unsigned int i = 0; i < statesCount; i++)
    {
        Sext::xDestructibleAssetState &state = dasset->States[i];
        dest->states[i].percent = state.percent;
        unsigned long long modelID = state.modelID.Get();

        if (modelID) MIAsset = (Sext::UIDModelReference *)xSTFindAsset(modelID, NULL);

        if (MIAsset)
        {
            dest->states[i].modelInstance = &MIAsset->mia;

            dest->states[i].modelInstance->modelSwapInfo = xSTFindAsset(dest->states[i].modelInstance->modelPrototypeID, NULL);
        }
        else
            dest->states[i].modelInstance = NULL;
    }

    if (statesCount > 0)
    {
        if (dest->states[statesCount - 1].modelInstance == NULL && dest->states[statesCount - 1].percent == 100)
        {
            dest->states[statesCount - 1].percent = 99;
        }
    }

    if (dest->playerFilter == 0)
    {
        dest->playerFilter = 0xF;
    }
}

// 0x800C76B0, size 0xCC, line 211
void zDestructible_SceneExit(zDestructible *&dest, xEnt *)
{
    if (dest)
    {
        if (dest->soundIdle.soundSourceName)
            zSoundAsset_Unregister(&dest->soundIdle);

        for (unsigned int i = 0; i < dest->statesCount; i++)
        {
            if (dest->states[i].soundIdle.soundSourceName)
                zSoundAsset_Unregister(&dest->states[i].soundIdle);
            if (dest->states[i].soundHit.soundSourceName)
                zSoundAsset_Unregister(&dest->states[i].soundHit);
            if (dest->states[i].soundSwitch.soundSourceName)
                zSoundAsset_Unregister(&dest->states[i].soundSwitch);
        }
    }
}

// 0x800C7780, size 0xD4, line 230
void zDestructible_Update(xEnt *ent, zDestructible *dest, xScene *, float dt)
{
    if (dest->respawnTime && dest->timer)
    {
        dest->timer += dt;
        if (dest->timer > dest->respawnTime)
        {
            dest->timer = 0.0f;
            if (!xBaseIsEnabled(ent))
                xBaseEnable(ent);

            zEntEvent(ent, ent, eEventCollisionOn);
            zEntEvent(ent, ent, eEventVisible);
            zEntEvent(ent, ent, eEventReset);
        }
    }
}

// inlined everywhere, debug size 0x100
static void zDestructible_StopAllIdleSounds(xEnt *ent, zDestructible *dest)
{
    xASSERT(ent && dest && dest->states);

    dest->soundIdle.Stop(false);
    for (unsigned int i = 0; i < dest->statesCount; i++)
    {
        dest->states[i].soundIdle.Stop(false);
    }
}

// inlined everywhere, debug size 0x11c
static void zDestructible_StopSounds(xEnt *ent, zDestructible *dest)
{
    xASSERT(ent && dest && dest->states);

    int lastidx = dest->curStateIdx - 1;
    if (lastidx >= 0)
    {
        dest->states[lastidx].soundIdle.Stop(false);
        dest->states[lastidx].soundHit.Stop(false);
        dest->states[lastidx].soundSwitch.Stop(false);
    }
}

// inlined everywhere, debug size 0x10c
static void zDestructible_StartSounds(xEnt *ent, zDestructible *dest)
{
    xASSERT(ent && dest && dest->states);

    dest->states[dest->curStateIdx].soundIdle.Play(0, -1, NULL);
    dest->states[dest->curStateIdx].soundHit.Play(0, -1, NULL);
}

// 0x800C7860, size 0x34C, line 280
void zDestructible_Swap(xEnt *ent, zDestructible *dest, xVec3 &initial_velocity, int pad_port, bool state_change)
{
    zDestructibleState *state = &dest->states[dest->curStateIdx];

    if (state->modelInstance && state->modelInstance->modelPrototypeID)
    {
        xEnt temp_ent;
        zEntParseModelInfo(&temp_ent, state->modelInstance->modelPrototypeID);

        temp_ent.model->Mat = ent->model->Mat;

        temp_ent.model->ngModelArt = ent->model->ngModelArt;
        temp_ent.model->Scale = ent->model->Scale;
        temp_ent.model->Anim = ent->model->Anim;

        if (!ent->hasModelStored)
        {
            ent->storageModel = ent->model;
            ent->hasModelStored = true;
        }
        else
        {
            xModelInstanceFree(ent->model, true);
        }

        World::xOGEntity::UnregisterContext(ent->id);

        ent->model = temp_ent.model;

        xOGEntityModelContext context;
        context.model = ent->model;
        World::xOGEntity::RegisterContext(&context, ent, ent->asset->id);

        ent->model->modelInstanceAsset = state->modelInstance;
        ent->model->modelProto = xOGRenderHelper::GetModelPrototypeEntity(ent, state->modelInstance);
        xBoundBoxFromNGModel(ent->bound, ent->model);
        ent->bound.box.center += ent->model->Mat.pos;
        ent->bound.box.box.lower += ent->model->Mat.pos;
        ent->bound.box.box.upper += ent->model->Mat.pos;

        dest->swapModel = true;
        dest->pendingSwapModel = true;
        dest->modelInstanceSwap = state->modelInstance;
    }

    if (state->switchFX)
    {
        zFXScriptSpawnPt *fxSpawn = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zDestructible_Swap");
        if (fxSpawn)
        {
            fxSpawn->PoolInit(state->switchFX, true);
            fxSpawn->SetMat(ent->model->Mat);
            fxSpawn->Setup();
            fxSpawn->Run();
        }
    }
}

// inlined everywhere, debug size 0x108
static void zDestructible_StartSwitchStatesSounds(xEnt *ent, zDestructible *dest)
{
    xASSERT(ent && dest && dest->states);

    dest->states[dest->curStateIdx].soundSwitch.Play(0, -1, NULL);
    dest->states[dest->curStateIdx].soundSwitch.SetPosition((FMOD_VECTOR *)&ent->frame->mat.pos);
}

// inlined everywhere, debug size 0xbc
static void zDestructible_StateChange(xEnt *ent, zDestructible *dest, int pad_port)
{
    zDestructible_StartSwitchStatesSounds(ent, dest);
}

// 0x800C7BB0, size 0x2BC, line 388
void zDestructible_StateProcess(xEnt *ent, zDestructible *dest, unsigned int damage, unsigned int idx, Sext::EventActionHit *params,
                                xVec3 &initial_velocity, int pad_port, bool state_change)
{
    if (idx >= dest->statesCount)
    {
        if (dest->curStateIdx)
            dest->curStateIdx--;

        zDestructible_StateChange(ent, dest, pad_port);
        zDestructible_EventCB(ent, dest->root_ent, dest, eEventDestroy, (Sext::EventAny *)params);
        return;
    }

    dest->curHitPoints += damage;

    unsigned int _percent = dest->hitPoints == 0 ? 100 : (unsigned int)(100.0f * dest->curHitPoints / dest->hitPoints);

    if (_percent >= dest->states[dest->curStateIdx].percent)
    {
        damage = (unsigned int)ceilf(0.01f * (dest->hitPoints * (_percent - dest->states[dest->curStateIdx].percent)));
        dest->curHitPoints -= damage;
        zDestructible_StateProcess(ent, dest, damage, ++dest->curStateIdx, params, initial_velocity, pad_port, true);
        return;
    }

    zDestructible_StopSounds(ent, dest);
    zDestructible_StartSounds(ent, dest);

    if (state_change)
    {
        dest->curStateIdx--;
        zDestructible_StateChange(ent, dest, pad_port);
        dest->curStateIdx++;
    }

    zDestructible_Swap(ent, dest, initial_velocity, pad_port, state_change);
}

// 0x800C7E70, size 0xA4, line 432
void zDestructible_RegisterFX(zDestructible *dest)
{
    Sext::DestructibleAsset *dasset = dest->asset;

    for (unsigned int i = 0; i < dest->statesCount; i++)
    {
        Sext::xDestructibleAssetState &state = dasset->States[i];
        dest->states[i].idleFX = (zFXScript *)zSceneFindObject(state.idleFXID.Get());
        dest->states[i].hitFX = (zFXScript *)zSceneFindObject(state.hitFXID.Get());
        dest->states[i].switchFX = (zFXScript *)zSceneFindObject(state.switchFXID.Get());
    }
}

// 0x800C7F20, size 0x834, line 446
void zDestructible_EventCB(xBase *from, xBase *root_base, zDestructible *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    xEnt *ent = (xEnt *)from;
    xEnt *root_ent = (xEnt *)root_base;

    switch (toEvent)
    {
    case eEventSceneBegin:
        to->soundIdle.Play(0, -1, NULL);
        break;

    case eEventDestroy:
    {
        zDestructible_StopSounds(ent, to);
        zDestructible_StopAllIdleSounds(ent, to);

        int padport = -1;

        if (xglobals->players.ContainsEnt(to->root_ent)) padport = zPlayerInputNS::GetGamePort(((zPlayer *)to->root_ent)->playerInput);

        zDestructible_Swap(ent, to, ent->frame->vel, padport, false);

        if (ent->pRigidBody)
        {
            ent->pRigidBody->activate();
            ent->pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = eNoCollisionLayer;
        }

        EventActionDestructableFlag params;
        params.sentByDestructable = true;

        if (to->states[to->curStateIdx].percent != 100)
        {
            to->swapModel = false;
            to->pendingSwapModel = true;
            zEntEvent(ent, 0, ent, eEventCollisionOff, (Sext::EventAny *)&params, FE_NO);
            zEntEvent(ent, 0, ent, eEventInvisible, (Sext::EventAny *)&params, FE_NO);
        }
        else
        {
            zDestructible_StartSounds(ent, to);
        }

        to->active = false;
        to->root_ent = NULL;
        zEntEvent(root_base, 0, ent, eEventDestroy, (Sext::EventAny *)&params, FE_NO);
        to->timer = RESPAWN_THRESHOLD;

        if (to->states[to->curStateIdx].percent != 100)
        {
            zEntEvent(ent, 0, ent, eEventDisable, (Sext::EventAny *)&params, FE_NO);
        }
        break;
    }

    case eEventHit:
    case eEventHit_Throw:
    case eEventHit_POWERSURGE:
    {
        Sext::EventActionHit *params = (Sext::EventActionHit *)genericParams;
        if (!to->active)
        {
            xBaseDisable(from);
            break;
        }

        to->root_ent = root_ent;

        unsigned int hitSource;
        unsigned int damage;

        hitSource = params ? 1 << (int)params->param1 : 1 << zHS_GENERAL;

        if (params == NULL || params->param0 == 0.0f)
        {
            damage = to->hitPoints;
        }
        else
        {
            damage = (unsigned int)params->param0;
        }

        if (to->states[to->curStateIdx].hitFX)
        {
            zFXScriptSpawnPt *fxSpawn = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zDestructible_EventCB");
            if (fxSpawn)
            {
                fxSpawn->PoolInit(to->states[to->curStateIdx].hitFX, true);
                fxSpawn->SetMat(ent->model->Mat);
                fxSpawn->Setup();
                fxSpawn->Run();
            }
        }

        if ((to->hitFilter & 0x2) || (to->hitFilter & hitSource))
        {
            if (to->hitFilterExcluded & hitSource)
            {
                if (!(hitSource & 0x2))
                    break;
            }

            if (((int)params->param1 >= zHS_WALE_HEAVY_CUBE && (int)params->param1 <= zHS_WALE_MAGNET_CUBE) || (int)params->param1 == zHS_LASER_PLAYER || (int)params->param1 == zHS_WALE_BASIC_CUBE)
            {
                if (!(to->playerFilter & (1 << params->FromWhichPlayer)) && params->FromWhichPlayer != 31)
                    break;
            }

            xVec3 kickback = { 0.0f, 3.0f, 0.0f };
            if (params) kickback.assign(params->param2, 3.0f, params->param3);

            int padport = -1;

            if (xglobals->players.ContainsEnt(ent)) padport = zPlayerInputNS::GetGamePort(((zPlayer *)ent)->playerInput);

            to->soundIdle.Stop(false);
            zDestructible_StateProcess(ent, to, damage, to->curStateIdx, params, kickback, padport, false);

            if ((int)params->param1 == zHS_EVE_COLLISION)
            {
                zCombatDamageInfo damageInfo;
                damageInfo.from = ent;
                damageInfo.damage = 1.0f;
                damageInfo.source = zHS_GENERAL;
                damageInfo.target = zHT_GENERAL;
                damageInfo.knockback = xVec3::m_Null;
                damageInfo.hitLocation = xVec3::m_Null;
                damageInfo.direction = xVec3::m_Null;

                zCombatDamage(root_ent, damageInfo);
            }

            bool isEnabled = xBaseIsEnabled(from);
            if (!isEnabled)
                xBaseEnable(from);

            Sext::EventActionHit hitParams;
            hitParams.param0 = 0.0f;
            hitParams.param1 = 0.0f;
            hitParams.param2 = 0.0f;
            hitParams.param3 = 0.0f;
            hitParams.SentByDestructable = true;
            zEntEvent(root_base, 0, ent, eEventHit, (Sext::EventAny *)&hitParams, FE_NO);

            bool keepEnabled = false;
            if (ent->linkArray && ent->linkArray->EventLinksArray.size())
            {
                for (unsigned int i = 0; i < ent->linkArray->EventLinksArray.size(); i++)
                {
                    Sext::LinkAssetBaseNew &link = ent->linkArray->EventLinksArray[i];
                    if (!link.disabled)
                    {
                        if (link.srcEvent.type == eEventHit && link.dstEvent.type == eEventEnable && ent->id == link.dstAssetID.Get())
                        {
                            keepEnabled = true; break;
                        }
                    }
                }
            }

            if (!isEnabled && !keepEnabled)
                xBaseDisable(from);
        }
        break;
    }

    case eEventVisible:
    case eEventCollision_Visible_On:
    case eEventFastVisible:
        to->soundIdle.Play(0, -1, NULL);
        zDestructible_StartSounds(ent, to);

        if (ent->pRigidBody)
            ent->pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = eShrapnelObjLayer;
        break;

    case eEventInvisible:
    case eEventCollision_Visible_Off:
    case eEventFastInvisible:
        to->soundIdle.Stop(false);
        zDestructible_StopSounds(ent, to);

        if (ent->pRigidBody)
            ent->pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = eNoCollisionLayer;
        break;

    default:
        DBprintf("zDestructible: Unknown event %d\n", toEvent);
        break;
    }
}
