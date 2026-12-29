// zNPCSwarmMean.cpp: written by hand, 23 of 23 functions match the original (REV0).

static zNPCHitReactionTable sSwarmCombatReactionTable[] = {
    { zHS_EXPLOSION, eNPCHitReaction_InstaDeath },
    { zHS_DEATHPLANE, eNPCHitReaction_InstaDeath },
    { zHS_EVENT_KILL, eNPCHitReaction_InstaDeath },
};

zNPCSteeringFlockingParams zNPCSwarmMean::sGroundFlockingParams;
zNPCSteeringFlockingParams zNPCSwarmMean::sGroundFlockingParamsMiniGame;
zNPCSteeringFlockingParams zNPCSwarmMean::sFlyingFlockingParams;
zNPCEntityParams zNPCSwarmMean::sStinkBugEntParams;
zNPCEntityParams zNPCSwarmMean::sMothEntParams;
zNPCEntityParams zNPCSwarmMean::sAntEntParams;
zNPCCombatParams zNPCSwarmMean::sCombatParams;

// 0x8013EFF0, size 0xCC, line 93
void zNPCSwarmMean::Type::CreateAnimTable(xAnimTable *table)
{
    xAnimTableNewState(table, "SWARM_IDLE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SWARM_MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
}

// 0x8013F0C0, size 0x15C, line 100
void zNPCSwarmMean::Type::InitTypeParameters()
{
    sStinkBugEntParams.modelScaleMultiplier = 1.0f;
    sStinkBugEntParams.collisionChkBy &= (U8)~k_XENT_COLLTYPE_PC;
    sStinkBugEntParams.collisionType = (eNPCEntityCollType)0;
    sMothEntParams.modelScaleMultiplier = 2.0f;
    sMothEntParams.collisionChkBy &= (U8)~k_XENT_COLLTYPE_PC;
    sMothEntParams.collisionType = (eNPCEntityCollType)0;
    sAntEntParams.modelScaleMultiplier = 2.0f;
    sAntEntParams.collisionChkBy &= (U8)~k_XENT_COLLTYPE_PC;
    sAntEntParams.collisionType = (eNPCEntityCollType)0;
    sCombatParams.hitReactionTable = sSwarmCombatReactionTable;
    sCombatParams.hitReactionTableCount = 3;
    sGroundFlockingParams.alignmentOn = false;
    sGroundFlockingParams.seperationNeighbourRadius = 3.0f;
    sGroundFlockingParams.playerAvoidanceRadius = 5.0f;
    sGroundFlockingParams.playerAvoidanceMultiplier = 0.0f;
    sGroundFlockingParams.playerAvoianceOn = false;
    sGroundFlockingParams.cohesionMultiplier = 1.0f;
    sGroundFlockingParams.maxAcc = 50.0f;
    sGroundFlockingParams.seekMultiplier = 0.7f;
    sGroundFlockingParams.fleeMultiplier = 3.0f;
    sGroundFlockingParams.fleeRadius = 10.0f;
    sGroundFlockingParamsMiniGame.alignmentOn = false;
    sGroundFlockingParamsMiniGame.seperationNeighbourRadius = 3.0f;
    sGroundFlockingParamsMiniGame.playerAvoidanceRadius = 1.6f;
    sGroundFlockingParamsMiniGame.playerAvoidanceMultiplier = 1.2f;
    sGroundFlockingParamsMiniGame.playerAvoianceOn = true;
    sGroundFlockingParamsMiniGame.cohesionOn = false;
    sGroundFlockingParamsMiniGame.cohesionMultiplier = 1.0f;
    sGroundFlockingParamsMiniGame.maxAcc = 50.0f;
    sGroundFlockingParamsMiniGame.seekMultiplier = 0.7f;
    sGroundFlockingParamsMiniGame.fleeMultiplier = 3.0f;
    sGroundFlockingParamsMiniGame.fleeRadius = 10.0f;
    sFlyingFlockingParams.alignmentOn = false;
    sFlyingFlockingParams.seperationNeighbourRadius = 3.0f;
    sFlyingFlockingParams.playerAvoidanceRadius = 5.0f;
    sFlyingFlockingParams.playerAvoidanceMultiplier = 0.0f;
    sFlyingFlockingParams.playerAvoianceOn = false;
    sFlyingFlockingParams.cohesionMultiplier = 1.0f;
    sFlyingFlockingParams.maxAcc = 50.0f;
    sFlyingFlockingParams.seekMultiplier = 0.7f;
    sFlyingFlockingParams.fleeMultiplier = 3.0f;
    sFlyingFlockingParams.fleeRadius = 10.0f;
    sFlyingFlockingParams.gravityOn = false;
}

// 0x8013F220, size 0x8, line 169
int zNPCSwarmMean::GetNumberOfChildren()
{
    return numberOfSwarmers;
}

// 0x8013F230, size 0x10, line 176
xBase *zNPCSwarmMean::GetChild(int childNum)
{
    return entities[childNum];
}

// inlined everywhere
int zNPCSwarmMean::FindChildNumFromBase(xBase *base)
{
    for (int i = 0; i < numberOfSwarmers; i++)
    {
        if (entities[i] == base)
            return i;
    }
    return -1;
}

// 0x8013F240, size 0x5C, line 197
void zNPCSwarmMean::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo)
{
    if (npcDamageInfo.hitReaction == eNPCHitReaction_InstaDeath)
    {
        int childNum = FindChildNumFromBase(npcDamageInfo.npcEntity);
        if (childNum != -1)
        {
            KillMember(childNum, NULL);
        }
    }
}

// 0x8013F2A0, size 0x4, line 213
void zNPCSwarmMean::NPCGivesDamage(const zNPCGivesDamageInfo &)
{
}

// 0x8013F2B0, size 0x9E0, line 229
void zNPCSwarmMean::Initialize(const zNPCStatus *)
{
    Sext::SwarmMean *npcassSwarm = (Sext::SwarmMean *)GetNPCAsset();

    zCharacterAsset *characterAsset = GetCharacterAsset();

    npcWallNet = NULL;
    if (npcassSwarm->WallNet.Get() != 0)
    {
        xBase *b = zSceneFindObject(npcassSwarm->WallNet.Get());
        if (b && b->baseType == eBaseTypeWallNet)
            npcWallNet = (zWallNet *)b;
    }

    for (int i = 0; i < MAX_SWARMERS; i++)
    {
        memberStatus[i] = -1;
        moveAccumulator[i] = 0.0f;
        extraCarryObjectNum[i] = -1;
    }

    numberOfSwarmers = npcassSwarm->MemberNumber;

    zNPCEntityParams *entParams;
    switch (npcassSwarm->SwarmVariant)
    {
        default:
            entParams = &sAntEntParams;
            break;
        case 0:
        case 1:
            entParams = &sStinkBugEntParams;
            break;
        case 2:
            entParams = &sMothEntParams;
            break;
    }

    for (int i = 0; i < numberOfSwarmers; i++)
    {
        entities[i] = zCreatorStatic<zNPCEntity, zNPCEntity>::Create(zNPCManager::Factory());
        extraModel1[i] = zCreatorStatic<zNPCExtraModel, zNPCExtraModel>::Create(zNPCManager::Factory());
        extraModel2[i] = zCreatorStatic<zNPCExtraModel, zNPCExtraModel>::Create(zNPCManager::Factory());
        entFXs[i] = zCreatorStatic<zNPCFX, zNPCFX>::Create(zNPCManager::Factory());

        memberStatus[i] = 0;

        entities[i]->SetParameters(entParams);
        entities[i]->Attach(this, NULL);
        entities[i]->AllAttached();
        entities[i]->Disable();

        if (characterAsset->ExtraModels.size() >= 1)
        {
            extraModel1[i]->SetModel(&characterAsset->ExtraModels[0], &g_I3, entParams->modelScaleMultiplier);
            extraModel1[i]->Attach(this, NULL);
            extraModel1[i]->AllAttached();
        }

        if (characterAsset->ExtraModels.size() >= 2)
        {
            extraModel2[i]->SetModel(&characterAsset->ExtraModels[1], &g_I3, entParams->modelScaleMultiplier);
            extraModel2[i]->Attach(this, NULL);
            extraModel2[i]->AllAttached();
        }

        entFXs[i]->Attach(this, NULL);
        entFXs[i]->AllAttached();
        entFXs[i]->SetCustomEntity(entities[i]);
    }

    for (int i = 0; i < 8; i++) extraCarryObjects[i] = NULL;
    if (npcassSwarm->SwarmVariant == 3)
    {
        numberOfExtraCarryObjects = characterAsset->ExtraModels.size() - 2;
        numberOfExtraCarryObjects = MIN(numberOfExtraCarryObjects, 8);
        for (int i = 0; i < numberOfExtraCarryObjects; i++)
        {
            extraCarryObjects[i] = zCreatorStatic<zNPCExtraModel, zNPCExtraModel>::Create(zNPCManager::Factory());
            extraCarryObjects[i]->SetModel(&characterAsset->ExtraModels[i + 2], &g_I3, entParams->modelScaleMultiplier);
            extraCarryObjects[i]->Attach(this, NULL);
            extraCarryObjects[i]->AllAttached();
        }
    }
    else
    {
        numberOfExtraCarryObjects = 0;
    }

    initialized = true;
}

// 0x8013FC90, size 0x198, line 351
void zNPCSwarmMean::Uninitialize(zNPCStatus *npcStatus)
{
    for (int i = 0; i < numberOfExtraCarryObjects; i++)
    {
        if (extraCarryObjects[i])
        {
            extraCarryObjects[i]->Detach(npcStatus);
            extraCarryObjects[i] = NULL;
        }
    }

    for (int i = 0; i < numberOfSwarmers; i++)
    {
        if (entFXs[i])
        {
            entFXs[i]->Detach(npcStatus);
            entFXs[i] = NULL;
        }

        if (extraModel2[i])
        {
            extraModel2[i]->Detach(npcStatus);
            extraModel2[i] = NULL;
        }

        if (extraModel1[i])
        {
            extraModel1[i]->Detach(npcStatus);
            extraModel1[i] = NULL;
        }

        if (entities[i])
        {
            entities[i]->Detach(npcStatus);
            entities[i] = NULL;
        }
    }
    initialized = false;
}

// 0x8013FE30, size 0x244, line 394
void zNPCSwarmMean::SystemEvent(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *toParams)
{
    switch (toEvent)
    {
        case eEventSpawnMember:
            SpawnNewMember();

            break;

        case eEventKillMember:
        {
            int childNumToKill;
            if (to && to->baseType == eBaseTypeNPCEntity)
            {
                childNumToKill = FindChildNumFromBase(to);
                if (childNumToKill == -1)
                    return;
            }

            else
            {
                childNumToKill = GetRandomAliveChildNum();

                if (childNumToKill == -1)
                    break;
            }

            KillMember(childNumToKill, NULL);

            break;
        }

        case eEventEnableAttractor:
        {
            EventActionEnt *params = (EventActionEnt *)toParams;
            int to_param_widget_id = 0;

            if (params) to_param_widget_id = (int)params->paramWidgetAssetID.Get();
            zNPCSteeringFlocking *compSteering = (zNPCSteeringFlocking *)GetSteeringOld();
            if (compSteering)
            {
                compSteering->SetAttrReplStatus(to_param_widget_id, true, true);
            }

            break;
        }

        case eEventEnableRepeller:
        {
            EventActionEnt *params = (EventActionEnt *)toParams;
            int to_param_widget_id = 0;

            if (params) to_param_widget_id = (int)params->paramWidgetAssetID.Get();
            zNPCSteeringFlocking *compSteering = (zNPCSteeringFlocking *)GetSteeringOld();
            if (compSteering)
            {
                compSteering->SetAttrReplStatus(to_param_widget_id, true, false);
            }

            break;
        }

        case eEventDisableAttractor:
        {
            EventActionEnt *params = (EventActionEnt *)toParams;
            int to_param_widget_id = 0;

            if (params) to_param_widget_id = (int)params->paramWidgetAssetID.Get();
            zNPCSteeringFlocking *compSteering = (zNPCSteeringFlocking *)GetSteeringOld();
            if (compSteering)
            {
                compSteering->SetAttrReplStatus(to_param_widget_id, false, true);
            }

            break;
        }

        case eEventDisableRepeller:
        {
            EventActionEnt *params = (EventActionEnt *)toParams;
            int to_param_widget_id = 0;

            if (params) to_param_widget_id = (int)params->paramWidgetAssetID.Get();
            zNPCSteeringFlocking *compSteering = (zNPCSteeringFlocking *)GetSteeringOld();
            if (compSteering)
            {
                compSteering->SetAttrReplStatus(to_param_widget_id, false, false);
            }

            break;
        }

        case eEventChiliBombActivated:
        {
            zNPCSteeringFlocking *compSteering = (zNPCSteeringFlocking *)GetSteeringOld();
            if (compSteering)
                compSteering->SetExtraAttractor((xEnt *)from, true);

            break;
        }

        case eEventChiliBombExploded:
        {
            zNPCSteeringFlocking *compSteering = (zNPCSteeringFlocking *)GetSteeringOld();
            if (compSteering)
                compSteering->SetExtraAttractor((xEnt *)from, false);

            break;
        }

        default:
            zNPCBase::SystemEvent(from, to, toEvent, toParams);
    }
}

// 0x80140080, size 0x49C, line 526
bool zNPCSwarmMean::Activate(const zNPCStatus *npcStatus)
{




    npcSteeringOld = zCreator<9, zNPCSteeringFlocking, zNPCSteeringFlocking>::Create(zNPCManager::Factory());
    npcCombat = zCreator<7, zNPCCombat, zNPCCombat>::Create(zNPCManager::Factory());


    if (!npcSteeringOld || !npcCombat)
    {
        BaseDeactivate();
        return false;
    }

    npcSteeringOld->Attach(this, npcStatus);

    npcCombat->SetParameters(&sCombatParams);
    npcCombat->Attach(this, npcStatus);



    Sext::SwarmMean *swarmAsset = (Sext::SwarmMean *)GetNPCAsset();


    memberSpawnTimeAcc = 0.0f;
    avgMemberSpawnPeriod = swarmAsset->SpawnPeriod;
    nextMemberSpawnPeriod = zRandDist_Gamma(avgMemberSpawnPeriod, 4.0f, 5.0f);
    remainingSpawns = numberOfSwarmers;



    zNPCSteeringFlocking *compSteering = (zNPCSteeringFlocking *)GetSteeringOld();


    switch (swarmAsset->SwarmVariant)
    {

        case 2:
        {
            F32 minHeight = swarmAsset->EntAsset.Pos.y - swarmAsset->Moth.HeightDown;
            F32 maxHeight = swarmAsset->EntAsset.Pos.y + swarmAsset->Moth.HeightUp;
            compSteering->SetFlyingMaxMinHeight(maxHeight, minHeight);

            compSteering->SetSteeringParams(&sFlyingFlockingParams);

            break;
        }
        case 0:
        case 3:
            compSteering->SetSteeringParams(&sGroundFlockingParams);

            break;

        case 1:
            compSteering->SetSteeringParams(&sGroundFlockingParamsMiniGame);
            break;

    }


    if (swarmAsset->AttractorsList.size() > 0)
        compSteering->SetAttractorsList(&swarmAsset->AttractorsList[0], swarmAsset->AttractorsList.size());

    if (swarmAsset->RepellersList.size() > 0)
        compSteering->SetRepellersList(&swarmAsset->RepellersList[0], swarmAsset->RepellersList.size());



    if (swarmAsset->SwarmVariant == 3 && numberOfExtraCarryObjects > 0)
    {

        int i = 0;
        while (i < swarmAsset->Ant.NumberOfMembersCarryingObject)
        {
            extraCarryObjectNum[i] = zRandDist_Uniform(0, numberOfExtraCarryObjects - 1);
            i++;
        }

        while (i < MAX_SWARMERS)
        {
            extraCarryObjectNum[i] = -1;
            i++;
        }


        for (i = 0; i < numberOfSwarmers; i++)
        {
            int swarmerToSwap = zRandDist_Uniform(0, numberOfSwarmers - 1);

            { int temp = extraCarryObjectNum[i]; extraCarryObjectNum[i] = extraCarryObjectNum[swarmerToSwap]; extraCarryObjectNum[swarmerToSwap] = temp; }
        }
    }

    return true;
}

// 0x80140560, size 0xB0, line 626
bool zNPCSwarmMean::CheckSceneSetupValidity()
{

    bool wallNetValid = CheckWallNetValidity(true);
    if (!wallNetValid)
        return false;


    Sext::SwarmMean *swarmAsset = (Sext::SwarmMean *)GetNPCAsset();


    switch (swarmAsset->SpawnType)
    {
        case 0:
        case 1:
        case 2:
            ((void)0);
            break;

        default:
            break;
    }




    if (GetCharacterAsset()->ModelInstance.modelPrototypeID == 0)
    {

        return false;
    }

    if (!HasCollisionMesh(&GetCharacterAsset()->ModelInstance))
    {

        return false;
    }



    return true;
}

// 0x80140610, size 0x284, line 667
void zNPCSwarmMean::Deactivate(zNPCStatus *npcStatus)
{
    if (initialized)
    {

        for (int i = 0; i < numberOfSwarmers; i++)
        {
            entities[i]->Disable();
            memberStatus[i] = 0;
            entFXs[i]->StopAllFX();
        }
        hasFX = false;


        DetachAllInfoNodes();
        DetachAllComponents(npcStatus);
    }
}

// 0x801408A0, size 0x410, line 686
void zNPCSwarmMean::UpdateAllChildren(F32 dt)
{


    if (numberOfSwarmers > 0)
    {

        Sext::SwarmMean *swarmAsset = (Sext::SwarmMean *)GetNPCAsset();



        for (int i = 0; i < numberOfSwarmers; i++)
        {
            if (IsChildAlive(i))
                entities[i]->PreUpdate(dt);
        }



        if (remainingSpawns > 0)
        {

            memberSpawnTimeAcc += dt;

            while (memberSpawnTimeAcc - nextMemberSpawnPeriod >= 0.0f && remainingSpawns > 0)
            {
                SpawnNewMember();
                remainingSpawns--;
                memberSpawnTimeAcc -= nextMemberSpawnPeriod;

                nextMemberSpawnPeriod = zRandDist_Gamma(avgMemberSpawnPeriod, 4.0f, 5.0f);
            }
        }





        GetSteeringOld()->ApplySteering(GetArrayChildEnt(), GetArrayChildStatus(), numberOfSwarmers, dt);




        for (int i = 0; i < numberOfSwarmers; i++)
        {
            if (IsChildAlive(i))
                UpdateExtraModels(swarmAsset->SwarmVariant, i, dt);
        }



        for (int i = 0; i < numberOfSwarmers; i++)
        {
            if (IsChildAlive(i))
            {
                entities[i]->PostUpdate(dt);
                entFXs[i]->PostUpdate(dt);

            }
        }




        zPlayerContainer *players = &xglobals->players;
        for (int i = 0; i < players->numPlayers; i++)
        {

            zCommonPlayer *player = (zCommonPlayer *)(*players)[i];
            const xVec3 *playerPos = &player->frame->mat.pos;











            F32 minPlayerDist2 = FLT_MAX;
            F32 playerDist2;
            for (int i = 0; i < numberOfSwarmers; i++)
            {
                if (IsChildAlive(i))
                {



                    playerDist2 = entities[i]->GetDistance2(playerPos);

                    if (playerDist2 < minPlayerDist2) minPlayerDist2 = playerDist2;
                }
            }

            if (minPlayerDist2 < 1.0f)
            {

                zCombatDamageInfo combatDamageInfo;
                combatDamageInfo.from = this;
                combatDamageInfo.damage = 1.0f;
                combatDamageInfo.source = zHS_ENEMY_LIGHT;
                combatDamageInfo.target = zHT_GENERAL;
                combatDamageInfo.knockback = xVec3::m_Null;
                combatDamageInfo.direction = xVec3::m_Null;

                player->Damage(combatDamageInfo);
            }
        }
    }
}

// 0x80140CC0, size 0x92C, line 802
void zNPCSwarmMean::UpdateExtraModels(unsigned int swarmType, int memberNum, F32 dt)
{
    zNPCEntity *ent = GetChildEnt(memberNum);
    F32 entYaw = xatan2(ent->GetHeading()->x, ent->GetHeading()->z);
    F32 *moveAcc = &moveAccumulator[memberNum];

    xVec3 dPos;
    dPos.Sub(*ent->GetPosition(), *ent->GetOldPosition());
    F32 dPosLength = dPos.lengthXZ();

    switch (swarmType)
    {

        case 3:
        {
            *moveAcc += dPosLength;
            if (*moveAcc > 0.5f)
                *moveAcc -= 0.5f;

            F32 yawDiff = 0.15f * isin(2.0f * PI * *moveAcc / 0.5f);


            extraModel1[memberNum]->SetMat(ent->GetFrameMat());
            extraModel2[memberNum]->SetMat(ent->GetFrameMat());
            extraModel1[memberNum]->SetRotationFromYaw(entYaw + yawDiff);
            extraModel2[memberNum]->SetRotationFromYaw(entYaw - yawDiff);

            break;
        }
        case 0:
        case 1:
        {
            *moveAcc += dPosLength;
            if (*moveAcc > 0.5f)
                *moveAcc -= 0.5f;

            F32 yawDiff = 0.15f * isin(2.0f * PI * *moveAcc / 0.5f);


            extraModel1[memberNum]->SetMat(ent->GetFrameMat());
            extraModel2[memberNum]->SetMat(ent->GetFrameMat());
            extraModel1[memberNum]->SetRotationFromYaw(entYaw + yawDiff);
            extraModel2[memberNum]->SetRotationFromYaw(entYaw - yawDiff);

            break;
        }
        case 2:
        {
            *moveAcc += dt;
            if (*moveAcc > 0.25f)
                *moveAcc -= 0.25f;

            F32 yawDiff = 0.75f * isin(2.0f * PI * *moveAcc / 0.25f);


            xMat4x3 modelMat1, modelMat2;
            xMat4x3Copy(&modelMat1, ent->GetFrameMat());
            xMat4x3Copy(&modelMat2, ent->GetFrameMat());
            xMat3x3MulRot(&modelMat1, &modelMat1, &modelMat1.at, yawDiff);
            xMat3x3MulRot(&modelMat2, &modelMat2, &modelMat2.at, -yawDiff);


            xMat3x3 rotateMat;
            xMat3x3RotX(&rotateMat, -0.5f);
            ent->SetModelOnlyMat(&rotateMat);


            xMat3x3Mul(&modelMat1, &rotateMat, &modelMat1);
            xMat3x3Mul(&modelMat2, &rotateMat, &modelMat2);


            extraModel1[memberNum]->SetMat(&modelMat1);
            extraModel2[memberNum]->SetMat(&modelMat2);

        }
    }
}

// 0x801415F0, size 0x294, line 878
void zNPCSwarmMean::Update(F32 dt)
{




    UpdateAllChildren(dt);


    for (int i = 0; i < numberOfSwarmers; i++)
    {
        if (IsChildAlive(i))
        {
            entities[i]->RenderModelInstance();
            extraModel1[i]->Render();
            extraModel2[i]->Render();



            int carryObjectNum = extraCarryObjectNum[i];
            if (carryObjectNum >= 1 && carryObjectNum < numberOfExtraCarryObjects)
            {


                extraCarryObjects[carryObjectNum]->SetMat(entities[i]->GetFrameMat());
                extraCarryObjects[carryObjectNum]->GetMat()->pos.y += 0.6f;
                extraCarryObjects[carryObjectNum]->Render();
            }

        }
    }
}

// 0x80141890, size 0x6C, line 914
void zNPCSwarmMean::Paused()
{
    for (int i = 0; i < numberOfSwarmers; i++)
        entFXs[i]->Paused();
}

// 0x80141900, size 0x6C, line 921
void zNPCSwarmMean::Resumed()
{
    for (int i = 0; i < numberOfSwarmers; i++)
        entFXs[i]->Resumed();
}

// 0x80141970, size 0x80, line 928
unsigned int zNPCSwarmMean::GetNPCLODPositions(xVec3 *positions)
{
    xVec3 *spawnPos = (xVec3 *)&GetNPCAsset()->EntAsset.Pos;
    xVec3 *flockCenter = NULL;

    if (GetSteeringOld())
    {
        zNPCSteeringFlocking *steering = (zNPCSteeringFlocking *)GetSteeringOld();
        flockCenter = steering->GetFlockCenter();
    }


    U32 numberOfLODPositions = 0;

    positions[numberOfLODPositions++] = *spawnPos;

    if (flockCenter)
        positions[numberOfLODPositions++] = *flockCenter;


    return numberOfLODPositions;
}

// 0x801419F0, size 0x7C, line 951
void zNPCSwarmMean::Render()
{

    for (int i = 0; i < numberOfSwarmers; i++)
    {
        if (IsChildAlive(i))
        {

            entities[i]->Render();
        }
    }
}

// inlined everywhere
int zNPCSwarmMean::GetTotalAliveChildNum()
{
    int aliveChildNum = 0;
    for (int i = 0; i < numberOfSwarmers; i++)
    {
        if (IsChildAlive(i))
            aliveChildNum++;
    }
    return aliveChildNum;
}

// inlined everywhere
int zNPCSwarmMean::GetNextDeadChildNum()
{
    for (int i = 0; i < numberOfSwarmers; i++)
    {
        if (!IsChildAlive(i))
            return i;
    }
    return -1;
}

// 0x80141A70, size 0x124, line 989
int zNPCSwarmMean::GetRandomAliveChildNum()
{

    int aliveChildNum = GetTotalAliveChildNum();
    if (aliveChildNum == 0)
        return -1;

    int randomChildNum = zRandDist_Uniform(0, aliveChildNum - 1);
    for (int i = 0; i < numberOfSwarmers; i++)
    {
        if (IsChildAlive(i))
        {
            if (randomChildNum == 0)
                return i;
            randomChildNum--;
        }
    }



    for (int i = 0; i < numberOfSwarmers; i++)
    {
        if (IsChildAlive(i))
            return i;
    }
    return -1;
}

// 0x80141BA0, size 0xE60, line 1072
bool zNPCSwarmMean::SpawnNewMember()
{

    Sext::SwarmMean *swarmAsset = (Sext::SwarmMean *)GetNPCAsset();



    int childNum = GetNextDeadChildNum();
    if (childNum == -1)
        return false;


    switch (swarmAsset->SpawnType)
    {
        default:
        {

            xMat4x3 npcSpawnMat;

            CreateRandomPopSpawnMat(*(xVec3 *)&swarmAsset->EntAsset.Pos, swarmAsset->SpawnSwarmPop.SpawnRadius, npcSpawnMat, npcWallNet);


            zNPCEntity *ent = GetChildEnt(childNum);
            ent->Teleport(npcSpawnMat);

            break;
        }
        case 4:
        {
            int randomAliveChildNum = GetRandomAliveChildNum();
            if (randomAliveChildNum == -1)
            {
                xMat4x3 npcSpawnMat;

                npcSpawnMat.pos = *(xVec3 *)&swarmAsset->EntAsset.Pos;
                xMat3x3Euler(&npcSpawnMat, xrand_RandomFloatRange(0.0f, 2.0f * PI), 0.0f, 0.0f);


                zNPCEntity *ent = GetChildEnt(childNum);
                ent->Teleport(npcSpawnMat);
                break;
            }





            zNPCEntity *ent = GetChildEnt(childNum);


            ent->CopyFrame(GetChildEnt(randomAliveChildNum)->GetFrame());
            break;
        }
        case 5:
        {

            xVec3 assetSpawnDir;
            F32 horRange;
            if (swarmAsset->SpawnSwarmEmit.ToMP.Get() == 0)
            {
                assetSpawnDir = xVec3::m_UnitAxisZ;
                horRange = 2.0f * PI;
            }
            else
            {

                xMovePoint *destMP = (xMovePoint *)zSceneFindObject(swarmAsset->SpawnSwarmEmit.ToMP.Get());
                if (!destMP)
                {

                    assetSpawnDir = xVec3::m_UnitAxisZ;
                    horRange = 2.0f * PI;
                }
                else
                {

                    assetSpawnDir.Sub(*destMP->GetPos(), *(xVec3 *)&swarmAsset->EntAsset.Pos);
                    assetSpawnDir.y = 0.0f;
                    assetSpawnDir.at_normalize();
                    horRange = 0.16f * PI;
                }
            }


            xVec3 spawnMoveDir;
            if (swarmAsset->SwarmVariant == 2)
                zRandDistSpherical_Uniform(assetSpawnDir, horRange, 0.16f * PI, spawnMoveDir);
            else
                zRandDistSpherical_Uniform(assetSpawnDir, horRange, 0.0f, spawnMoveDir);


            xVec3 spawnLookDir;
            spawnLookDir.assign(spawnMoveDir.x, 0.0f, spawnMoveDir.z);
            spawnLookDir.right_normalize();


            xMat4x3 npcSpawnMat;
            npcSpawnMat.pos = *(xVec3 *)&swarmAsset->EntAsset.Pos;
            xMat3x3LookVec5(npcSpawnMat, spawnLookDir, xVec3::m_UnitAxisY);


            zNPCEntity *ent = GetChildEnt(childNum);
            ent->Teleport(npcSpawnMat);


            xVec3 initialVel;
            initialVel.Scale(spawnMoveDir, 2.0f * sGroundFlockingParams.maxSpeedXZ);
            ent->GetFrame()->vel = initialVel;
            ent->GetFrame()->oldvel = initialVel;



        }
    }

    entFXs[childNum]->RunFX(Sext::CharacterAssets::eFXTypeActivateFXLoop);

    ChildSpawned(childNum);
    return true;
}

// inlined everywhere
void zNPCSwarmMean::ChildSpawned(int childNum)
{
    memberStatus[childNum] = 1;
    entities[childNum]->Enable();
}

// 0x80142A00, size 0x4B0, line 1194
void zNPCSwarmMean::KillMember(int childNum, xBase *killedBy)
{





    ChildDied(childNum);


    entFXs[childNum]->StopFX(Sext::CharacterAssets::eFXTypeActivateFXLoop);



    entFXs[childNum]->RunFX(Sext::CharacterAssets::eFXTypeSwarmSquishFXOS);


    zEntEvent(this, eEventMemberKilled);

    if (killedBy)
    {
        int playerIdx = -1;
        for (int i = 0; i < xglobals->players.numPlayers; i++)
        {
            if (killedBy == xglobals->players[i])
            {
                playerIdx = i;
                break;
            }
        }

        if (playerIdx != -1)
        {
            switch (playerIdx)
            {
                case 0:
                    zEntEvent(this, eEventMemberKilledByP1);
                    break;
                case 1:
                    zEntEvent(this, eEventMemberKilledByP2);
                    break;
                case 2:
                    zEntEvent(this, eEventMemberKilledByP3);
                    break;
                case 3:
                    zEntEvent(this, eEventMemberKilledByP4);
                    break;
            }
            gOneLinerSystem.PlayEvent("killed_enemy");
        }
    }
}

// inlined everywhere
void zNPCSwarmMean::ChildDied(int childNum)
{
    memberStatus[childNum] = 0;
    entities[childNum]->Disable();
}

// 0x80142EB0, size 0x51C, line 1249
void zNPCSwarmMean::CreateRandomPopSpawnMat(xVec3 &pos, F32 radius, xMat4x3 &spawnMat, const zWallNet *wallNet)
{
    Sext::SwarmMean *swarmAsset = (Sext::SwarmMean *)GetNPCAsset();


    xVec3 *spawnPos = &spawnMat.pos;

    U32 tries = 0;
    do
    {

        spawnPos->x = xrand_RandomFloatRange(-1.0f, 1.0f);
        spawnPos->y = 0.0f;
        spawnPos->z = xrand_RandomFloatRange(-1.0f, 1.0f);
        spawnPos->right_normalize();

        F32 distFromCenter = xrand_RandomFloatRange(0.0f, xrand_RandomFloatRange(0.0f, radius));
        spawnPos->Scale(distFromCenter);


        if (swarmAsset->SwarmVariant == 2)
            spawnPos->y = xrand_RandomFloatRange(-swarmAsset->Moth.HeightDown, swarmAsset->Moth.HeightUp);

        spawnPos->Add(pos);

        if (wallNet && wallNet->IsInsideWallNetXZ(*spawnPos))
            goto found;

        tries++;
    } while (tries <= 3);


    *spawnPos = pos;




found:
    xMat3x3Euler(&spawnMat, xrand_RandomFloatRange(0.0f, 2.0f * PI), 0.0f, 0.0f);
}
