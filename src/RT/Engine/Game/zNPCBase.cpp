// zNPCBase.cpp: written by hand, 23 of 23 functions match the original (REV0).

// 0x800F3FA0, size 0x58, line 46
zNPCBase::zNPCBase()
{




    npcLogic = NULL;
    npcEntity = NULL;
    npcSteeringOld = NULL;
    npcSteering = NULL;
    npcPerception = NULL;
    npcCombat = NULL;
    npcFX = NULL;
    for (U32 i = 0; i < 2; i++)
        npcExtraModels[i] = NULL;
    npcInfoNodesFront = NULL;

    parentGroup = NULL;
    alive = false;
    present = false;
    activated = false;
    spawned = false;
    paused = false;
    updateInCinematicAlways = false;
    updateInCinematicNever = false;
    infoNodesUpdating = false;
    updating = false;
}


// 0x800F4000, size 0x2C, line 76
void zNPCBase::EventWrapper(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{

    ((zNPCBase *)to)->SystemEvent(from, to, toEvent, params);
}


// 0x800F4030, size 0x474, line 83
void zNPCBase::SystemEvent(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{

    switch (toEvent)
    {
    case eEventSpawn:
        Spawn();
        break;

    case eEventNPCRespawn:
        BaseReset();
        alive = present = true;
        break;

    case eEventReset:
        BaseReset();
        break;

    case eEventKill:


        if (npcLogic && npcLogic->SystemEvent(from, to, toEvent, params))
            break;
        Kill(false);
        alive = present = false;

        break;


    case eEventKillQuietly:
        alive = present = false;
        break;
    case 0x2CEA83B4:
        updateInCinematicAlways = true;
        updateInCinematicNever = false;
        break;
    case 0xFEF58127:
        updateInCinematicAlways = false;
        updateInCinematicNever = true;
        break;
    case 0x26A30F94:
        updateInCinematicAlways = false;
        updateInCinematicNever = false;
        break;


    default:
        ForwardEventToComponents(from, to, toEvent, params);
    }
}

// 0x800F44B0, size 0x1A4, line 134
void zNPCBase::Load(const zNPCType *npcType, Sext::NPCAsset *asset, unsigned int assetSize)
{



    type = (zNPCType *)npcType;
    npcAsset = asset;
    modelAsset = zNPCAsset_GetModelAssetInfo(npcAsset);
    if (!modelAsset)
    {

        DBprintf("zNPCBase::Load: no model\n");
        return;
    }

    characterAsset = zNPCAsset_GetCharacterAsset(asset);
    eventFunc = EventWrapper;


    npcAsset->EntAsset.flags |= asset->baseFlags & 3;


    npcAsset->EntAsset.flags &= ~1;

    activated = false;
    alive = asset->EnemyFlags & 1;
    present = alive;
    spawned = false;
    paused = false;
    updateInCinematicAlways = false;
    updateInCinematicNever = false;

    xBaseInit(this, (xBaseAsset *)&asset->EntAsset);

    BaseReset();

    baseFlags = 0x11D;


    linkArray = &asset->EventLinksNew;
}

// 0x800F4680, size 0x49C, line 232
bool zNPCBase::BaseActivate()
{




    if (type->GetSteeringCreator())
    {
        npcSteering = type->GetSteeringCreator()->CreateV(zNPCManager::Factory());

        if (!npcSteering)
            return false;
    }

    if (type->GetPerceptionCreator())
    {
        npcPerception = type->GetPerceptionCreator()->CreateV(zNPCManager::Factory());

        if (!npcPerception)
            return false;
    }

    if (type->GetCombatCreator())
    {
        npcCombat = type->GetCombatCreator()->CreateV(zNPCManager::Factory());

        if (!npcCombat)
            return false;
    }

    if (type->GetLogicCreator())
    {
        npcLogic = type->GetLogicCreator()->CreateV(zNPCManager::Factory());

        if (!npcLogic)
            return false;
    }

    if (type->GetFXCreator())
    {
        npcFX = type->GetFXCreator()->CreateV(zNPCManager::Factory());

        if (!npcFX)
            return false;
    }

    for (U32 i = 0; i < 2; i++)
    {
        if (type->GetExtraModelCreator(i))
        {
            npcExtraModels[i] = type->GetExtraModelCreator(i)->CreateV(zNPCManager::Factory());

            if (!npcExtraModels[i])
                return false;
        }
    }



    if (!Activate(&npcStatus))
        return false;



    if (type->GetSteeringCreator())
        npcSteering->Attach(this, &npcStatus);

    if (type->GetPerceptionCreator())
        npcPerception->Attach(this, &npcStatus);

    if (type->GetCombatCreator())
        npcCombat->Attach(this, &npcStatus);

    if (type->GetLogicCreator())
        npcLogic->Attach(this, &npcStatus);

    if (type->GetFXCreator())
        npcFX->Attach(this, &npcStatus);

    for (U32 i = 0; i < 2; i++)
    {
        if (type->GetExtraModelCreator(i))
            npcExtraModels[i]->Attach(this, &npcStatus);
    }



    if (type->GetEntityCreator() && npcEntity)
        npcEntity->Enable();



    AllAttached();



    activated = true;
    quietKill = false;
    if (!spawned)
    {
        spawned = true;
        zEntEvent(this, eEventSpawned);
    }

    return true;
}

// 0x800F4B20, size 0x4A0, line 340
void zNPCBase::BaseDeactivate()
{
    Deactivate(&npcStatus);
    activated = false;



    if (type->GetEntityCreator() && npcEntity)
        npcEntity->Disable();



    for (U32 i = 0; i < 2; i++)
    {
        if (type->GetExtraModelCreator(i) && npcExtraModels[i])
        {
            npcExtraModels[i]->Detach(&npcStatus);
            zNPCManager::Factory()->Destroy(npcExtraModels[i]);
            npcExtraModels[i] = NULL;
        }
    }

    if (type->GetFXCreator() && npcFX)
    {
        npcFX->Detach(&npcStatus);
        zNPCManager::Factory()->Destroy(npcFX);
        npcFX = NULL;
    }

    if (type->GetLogicCreator() && npcLogic)
    {
        npcLogic->Detach(&npcStatus);
        zNPCManager::Factory()->Destroy(npcLogic);
        npcLogic = NULL;
    }


    if (type->GetCombatCreator() && npcCombat)
    {
        npcCombat->Detach(&npcStatus);
        zNPCManager::Factory()->Destroy(npcCombat);
        npcCombat = NULL;
    }


    if (type->GetPerceptionCreator() && npcPerception)
    {
        npcPerception->Detach(&npcStatus);
        zNPCManager::Factory()->Destroy(npcPerception);
        npcPerception = NULL;
    }


    if (type->GetSteeringCreator() && npcSteering)
    {
        npcSteering->Detach(&npcStatus);
        zNPCManager::Factory()->Destroy(npcSteering);
        npcSteering = NULL;
    }

    DetachAllInfoNodes();
}

// inlined everywhere, debug size 0x140
void zNPCBase::BaseUpdate(F32 dt)
{
    updating = true;
    bool wasAlive = alive;
    Update(dt);
    UpdateInfoNodes(dt);
    if (wasAlive && !alive && !quietKill)
    {
        gOneLinerSystem.PlayEvent("killed_enemy");
        zEntEvent(npcEntity, eEventKilled);
    }
    updating = false;
}

// 0x800F5020, size 0x50, line 490
unsigned int zNPCBase::GetNPCLODPositions(xVec3 *positions)
{

    if (npcEntity)
        *positions = *npcEntity->GetPosition();
    else
    {
        const xVec3 *spawnPos = (const xVec3 *)&npcAsset->EntAsset.Pos;
        *positions = *spawnPos;
    }

    return 1;
}

// 0x800F5070, size 0x4, line 507
void zNPCBase::CompLeakCB(void *mem, int type)
{
}

// 0x800F5080, size 0x134, line 520
void zNPCBase::AllAttached()
{
    if (npcEntity)
        npcEntity->AllAttached();
    if (npcSteeringOld)
        npcSteeringOld->AllAttached();
    if (npcSteering)
        npcSteering->AllAttached();
    if (npcPerception)
        npcPerception->AllAttached();
    if (npcCombat)
        npcCombat->AllAttached();
    if (npcFX)
        npcFX->AllAttached();
    for (U32 i = 0; i < 2; i++)
    {
        if (npcExtraModels[i])
            npcExtraModels[i]->AllAttached();
    }


    if (npcLogic)
        npcLogic->AllAttached();
}

// 0x800F51D0, size 0x114, line 566
void zNPCBase::PostUpdateAllComponents(F32 dt)
{

    ((void)0); // a macro that is empty in this version

    if (npcSteeringOld)
        npcSteeringOld->PostUpdate(dt);


    if (npcSteering)
        npcSteering->PostUpdate(dt);



    if (npcLogic)
        npcLogic->PostUpdate(dt);


    if (npcEntity)
        npcEntity->PostUpdate(dt);


    if (npcPerception)
        npcPerception->PostUpdate(dt);


    if (npcCombat)
        npcCombat->PostUpdate(dt);


    if (npcFX)
        npcFX->PostUpdate(dt);
}

// 0x800F52F0, size 0x128, line 609
void zNPCBase::PauseAllComponents()
{
    if (npcLogic)
        npcLogic->Paused();
    if (npcEntity)
        npcEntity->Paused();
    if (npcSteeringOld)
        npcSteeringOld->Paused();
    if (npcSteering)
        npcSteering->Paused();
    if (npcPerception)
        npcPerception->Paused();
    if (npcCombat)
        npcCombat->Paused();
    if (npcFX)
        npcFX->Paused();

    for (U32 i = 0; i < 2; i++)
    {
        if (npcExtraModels[i])
            npcExtraModels[i]->Paused();
    }
}

// 0x800F5430, size 0x128, line 634
void zNPCBase::ResumeAllComponents()
{
    if (npcLogic)
        npcLogic->Resumed();
    if (npcEntity)
        npcEntity->Resumed();
    if (npcSteeringOld)
        npcSteeringOld->Resumed();
    if (npcSteering)
        npcSteering->Resumed();
    if (npcPerception)
        npcPerception->Resumed();
    if (npcCombat)
        npcCombat->Resumed();
    if (npcFX)
        npcFX->Resumed();

    for (U32 i = 0; i < 2; i++)
    {
        if (npcExtraModels[i])
            npcExtraModels[i]->Resumed();
    }
}

// 0x800F5570, size 0x1D8, line 659
bool zNPCBase::ForwardEventToComponents(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{

    if (npcLogic && npcLogic->SystemEvent(from, to, toEvent, params))
        return true;

    if (npcEntity && npcEntity->SystemEvent(from, to, toEvent, params))
        return true;

    if (npcSteeringOld && npcSteeringOld->SystemEvent(from, to, toEvent, params))
        return true;

    if (npcSteering && npcSteering->SystemEvent(from, to, toEvent, params))
        return true;

    if (npcPerception && npcPerception->SystemEvent(from, to, toEvent, params))
        return true;

    if (npcCombat && npcCombat->SystemEvent(from, to, toEvent, params))
        return true;

    if (npcFX && npcFX->SystemEvent(from, to, toEvent, params))
        return true;




    return false;
}

// 0x800F5760, size 0x2BC, line 690
void zNPCBase::DetachAllComponents(zNPCStatus *npcStatus)
{

    if (npcCombat)
    {
        npcCombat->Detach(npcStatus);
        zNPCManager::Factory()->Destroy(npcCombat);
        npcCombat = NULL;
    }

    if (npcPerception)
    {
        npcPerception->Detach(npcStatus);
        zNPCManager::Factory()->Destroy(npcPerception);
        npcPerception = NULL;
    }

    if (npcSteeringOld)
    {
        npcSteeringOld->Detach(npcStatus);
        zNPCManager::Factory()->Destroy(npcSteeringOld);
        npcSteeringOld = NULL;
    }

    if (npcSteering)
    {
        npcSteering->Detach(npcStatus);
        zNPCManager::Factory()->Destroy(npcSteering);
        npcSteering = NULL;
    }

    if (npcEntity)
    {
        npcEntity->Detach(npcStatus);
        zNPCManager::Factory()->Destroy(npcEntity);
        npcEntity = NULL;
    }

    if (npcLogic)
    {
        npcLogic->Detach(npcStatus);
        zNPCManager::Factory()->Destroy(npcLogic);
        npcLogic = NULL;
    }

    if (npcFX)
    {
        npcFX->Detach(npcStatus);
        zNPCManager::Factory()->Destroy(npcFX);
        npcFX = NULL;
    }


    for (U32 i = 0; i < 2; i++)
    {
        if (npcExtraModels[i])
        {
            npcExtraModels[i]->Detach(npcStatus);
            zNPCManager::Factory()->Destroy(npcExtraModels[i]);
            npcExtraModels[i] = NULL;
        }
    }
}

// 0x800F5A20, size 0x150, line 748
void zNPCBase::ResetAllComponents(const zNPCStatus *npcStatus)
{
    if (npcLogic)
        npcLogic->Reset(npcStatus);
    if (npcEntity)
        npcEntity->Reset(npcStatus);
    if (npcSteeringOld)
        npcSteeringOld->Reset(npcStatus);
    if (npcSteering)
        npcSteering->Reset(npcStatus);
    if (npcPerception)
        npcPerception->Reset(npcStatus);
    if (npcCombat)
        npcCombat->Reset(npcStatus);
    if (npcFX)
        npcFX->Reset(npcStatus);

    for (U32 i = 0; i < 2; i++)
    {
        if (npcExtraModels[i])
            npcExtraModels[i]->Reset(npcStatus);
    }
}

// 0x800F5BD0, size 0x58, line 893
void zNPCBase::SetAnimState(char *playAnim)
{

    zNPCEntity *entity = GetEntity();

    entity->SetAnimState(xStrHash(playAnim), 0.3f, NULL, playAnim);
}

// inlined everywhere, debug size 0xe4
void zNPCBase::Kill(bool quiet)
{
    if (alive)
    {
        alive = false;
        quietKill |= quiet;
        if (!updating && !quietKill)
        {
            gOneLinerSystem.PlayEvent("killed_enemy");
            zEntEvent(npcEntity, eEventKilled);
        }
    }
    else
    {
        quietKill |= quiet;
    }
}

// 0x800F5C40, size 0x5C4, line 1015
bool zNPCBase::CheckWallNetValidity(bool required)
{


    if (!npcAsset)
    {

        return false;
    }



    if (!npcAsset->WallNet.Get())
    {



        return !required;
    }

    // look for the wall net of the asset






    xBase *b = zSceneFindObject(npcAsset->WallNet.Get());
    if (!b)
    {

        return false;
    }

    if (b->baseType != eBaseTypeWallNet)
    {

        return false;
    }

    zWallNet *npcWallNet = (zWallNet *)b;




    xMovePoint *jumpSpawnMP = NULL;
    if (npcAsset->SpawnType == 2)
    {



        if (npcAsset->SpawnJump.ToMP.Get())
            jumpSpawnMP = (xMovePoint *)zSceneFindObject(npcAsset->SpawnJump.ToMP.Get());
    }


    if (jumpSpawnMP)
    {
        xVec3 *jumpMPPos = jumpSpawnMP->GetPos();
        if (!npcWallNet->IsInsideWallNetXZ(*jumpMPPos))
        {

            return false;
        }
    }
    else
    {

        xVec3 npcPos;
        GetPosition(npcPos);

        if (npcWallNet->IsEmptyWallNet())
        {

            return false;
        }

        if (!npcWallNet->IsInsideWallNetXZ(npcPos))
        {

            return false;
        }
    }


    return true;
}

// inlined everywhere
bool zNPCBase::CheckPatrolMPNetworkValidity(U64 mpID, F32 minDistance)
{
    xMovePoint *mp = (xMovePoint *)zSceneFindObject(mpID);
    if (!mp)
        return false;

    if (mp->baseType != eBaseTypeMovePoint)
        return false;

    CBNetworkCheckValidity cbNetworkCheckValidity(minDistance, this);
    mp->NetworkDepthFirstMPTraversal(cbNetworkCheckValidity);
    return cbNetworkCheckValidity.valid;
}

// 0x800F6210, size 0x3C8, line 1200
void zNPCBase::GiveNPCDamage(xEnt *npc, const zCombatDamageInfo &damageInfo)
{
    zNPCGetsDamageInfo npcDamageInfo;

    if (HandleNPCDamage(npc, damageInfo, &npcDamageInfo))
    {
        NPCGetsDamage(npcDamageInfo);

        if (npcCombat && npcCombat->currentHP <= 0.0f)
            Kill(false);
    }
}

// 0x800F6600, size 0x20, line 1237
void zNPCBase::NPCGetsDamage(const zNPCGetsDamageInfo &damageInfo)
{

    zNPCLogic *logic = GetLogic();
    if (logic)
        logic->NPCGetsDamage(damageInfo);
}

// 0x800F6620, size 0x50, line 1246
void zNPCBase::NPCGivesDamage(xEnt *npc, xEnt *toEnt, const zCombatDamageInfo &damageInfo)
{
    zNPCGivesDamageInfo npcDamageInfo;
    npcDamageInfo.SetFromCombatDamageInfo(npc, toEnt, damageInfo);
    NPCGivesDamage(npcDamageInfo);
}

// 0x800F6670, size 0x20, line 1254
void zNPCBase::NPCGivesDamage(const zNPCGivesDamageInfo &damageInfo)
{

    zNPCLogic *logic = GetLogic();
    if (logic)
        logic->NPCGivesDamage(damageInfo);
}

// 0x800F6690, size 0x20, line 1263
xVec3 *zNPCBase::GetPositionSound() const
{

    if (npcEntity)
        return npcEntity->GetPosition();

    return (xVec3 *)GetNPCStatus()->GetLastPos();
}

// 0x800F66B0, size 0x38, line 1272
bool zNPCBase::PlayerTargetable(int playerIndex)
{
    if (!xglobals->players.playerArray[playerIndex]->eName || xglobals->players.playerArray[playerIndex]->eName == PLAYER_EVE)
    {
        return true;
    }
    else
    {



        return false;
    }
}
