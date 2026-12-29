// zNPCCharger.cpp: written by hand, 16 of 16 functions match the original (REV0).

zNPCEntityParams zNPCCharger::sEntParams;
zNPCCombatParams zNPCCharger::sCombatParams;

// 0x800F66F0, size 0xCC, line 48
void zNPCCharger::Type::CreateAnimTable(xAnimTable *table)
{
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DEATH", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
}

// 0x800F67C0, size 0x13C, line 57
void zNPCCharger::Type::InitTypeParameters()
{
    entityCreator = zCreator<3, zNPCEntity, zNPCEntity>::Get();
    steeringCreator = zCreator<8, zNPCSteering, zNPCSteering>::Get();
    perceptionCreator = zCreator<6, zNPCPerception, zNPCPerception>::Get();
    logicCreator = zCreator<2, zNPCMainStateHandler, zNPCLogic>::Get();
    combatCreator = zCreator<7, zNPCCombat, zNPCCombat>::Get();


    sEntParams.boundScaleV.assign(1.2f, 1.2f, 1.2f);
    sEntParams.modelScaleMultiplier = 1.15f;

    sCombatParams.hitPoints = 1.0f;
}

// 0x800F6900, size 0x1C, line 76
void zNPCCharger::Initialize(const zNPCStatus *)
{
    GetEntity()->SetParameters(&sEntParams);
}

// 0x800F6920, size 0x1C0, line 81
bool zNPCCharger::Activate(const zNPCStatus *)
{
    U32 numTargets = 0;
    for (int i = 0; i < xglobals->players.numPlayers; i++)
    {
        if (PlayerTargetable(i))
        {
            GetPerception()->SetTarget(numTargets, xglobals->players[i]);
            numTargets++;
            if (xglobals->players[i]->IsWallePlayer())
            {
                int d__ __attribute__((aligned(16))); (void)d__;
            }







        }
    }

    GetLogic()->RegisterMainStateCreator(zNPCChargerMainState::Creator());
    GetCombat()->SetParameters(&sCombatParams);

    return true;
}

// 0x800F6AE0, size 0x40, line 112
bool zNPCCharger::CheckSceneSetupValidity()
{

    Sext::AnimationSet::eAnimSetType animSetType = GetCharacterAsset()->GetAnimationSetBrainType();
    if (animSetType != Sext::AnimationSet::NPC_TYPE_CHARGER && animSetType != 0)
    {

        return false;
    }


    return true;
}

// 0x800F6B20, size 0x140, line 127
void zNPCCharger::Update(F32 dt)
{

    PreUpdateAllComponents(dt);


    zNPCLogic *logic = GetLogic();

    if (logic)
        logic->Update(dt);

    PostUpdateAllComponents(dt);
}

// 0x800F6C60, size 0x24, line 142
void zNPCCharger::Render()
{
    zNPCEntity *ent = GetEntity();
    if (ent)
        ent->Render();
}

// 0x800F6C90, size 0x138, line 151
void zNPCCharger::ProcessIgnoredContacts(const hkArray<hkpWorldObject *> &objectsWeHit)
{

    for (int i = 0; i < objectsWeHit.getSize(); i++)
    {
        xBase *hitBase = (xBase *)objectsWeHit[i]->getUserData();

        if (hitBase)
        {

            zNPCEntity *npcEnt = NULL;
            if (zNPC::IsNPCBase(hitBase))
                npcEnt = ((zNPCBase *)hitBase)->GetEntity();

            else if (zNPC::IsNPCEntity(hitBase)) npcEnt = (zNPCEntity *)hitBase;

            if (npcEnt && npcEnt->GetTypeEnum() == eNPCType_Eve)
            {
                zCombatDamage(npcEnt, zCombatDamageInfo(GetEntity(), 2.0f, zHS_GENERAL, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 4));
            }
        }






    }
}

// 0x800F6DD0, size 0x450, line 186
zNPCStateResult zNPCChargerMainState::ControlUpdate(F32 dt)
{
    Sext::Charger *npcassCharger = (Sext::Charger *)GetNPCBase()->GetNPCAsset();


    bool killedByTimer = false;
    if (killTimerEnabled)
    {
        killTimer -= dt;
        killedByTimer = killTimer < 0.0f;
    }


    if (checkCollisionSeverity)
    {
        const xVec3 *vel = &GetNPCEntity()->GetFrame()->vel;
        const xVec3 *oldVel = &GetNPCEntity()->GetFrame()->oldvel;


        if (xVec3Dot(vel, oldVel) < 0.0f)
            killedByCollision = true;

        checkCollisionSeverity = false;
    }


    if ((killedByCollision || killedByTimer) && GetCurChildID() != 2)

        return PopCurChild(zNPCStateResult::Killed);



    if (npcassCharger->ChargerType == 0)
    {
        const xVec3 *velocity = GetNPCEntity()->GetVelocity();
        F32 r = GetNPCEntity()->GetBoundRadiusY();


        F32 speed = velocity->length();
        F32 angularSpeed = speed / r;
        GetNPCEntity()->RotateModelOnlyMatX(angularSpeed, dt);
    }



    xVec3 bounceVel;
    bounceVel.Scale(*GetNPCSteering()->GetSupportVel(), npcassCharger->BounceAmt);
    GetNPCSteering()->ApplyExternalVelocity(&bounceVel);

    return zNPCStateResult::NotDone;
}

// 0x800F7230, size 0xBC, line 238
zNPCStateResult zNPCChargerMainState::Enter()
{
    Sext::Charger *chargerAsset = (Sext::Charger *)npcBase->npcAsset;



    hkpShapePhantom *shapePhantom = npcBase->npcEntity->pCharacterProxy->getShapePhantom();
    hkpPropertyValue prop(1);
    shapePhantom->addProperty(666, prop);

    killTimer = chargerAsset->KillTimer;
    killTimerEnabled = killTimer > 0.0f;

    killedByCollision = false;
    checkCollisionSeverity = false;
    npcBase->npcEntity->RegisterCollisionListener(this);
    return PushFollowMPState();
}

// 0x800F72F0, size 0x184, line 257
void zNPCChargerMainState::Exit()
{
    GetNPCEntity()->UnregisterCollisionListener(this);
    zNPCPushPopControl::Exit();
}

// 0x800F7480, size 0x384, line 263
zNPCStateResult zNPCChargerMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    if (childStateResult == zNPCStateResult::Killed && childStateID != 2)
        return PushDeathState();

    switch (childStateID)
    {
        case 0:
            return PushChargePlayerState();



        case 2:

            killedByCollision = false;
            NPCBase()->Remove();
            return zNPCStateResult::NotDone;



    }

    return zNPCStateResult::NotDone;
}

// 0x800F7830, size 0x14, line 288
zNPCStateResult zNPCChargerMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)
{
    killedByCollision = true;
    return zNPCStateResult::NotDone;
}

// 0x800F7850, size 0x4CC, line 294
zNPCStateResult zNPCChargerMainState::PushFollowMPState()
{
    Sext::Charger *npcassCharger = (Sext::Charger *)GetNPCBase()->GetNPCAsset();



    zNPCFollowMPPathControl *followControl = zNPCState::Create<zNPCFollowMPPathControl>("zNPCFollowMPPathControl");
    followControl->SetInitialMP(npcassCharger->PatrolNetworkMovepoint.Get());
    followControl->SetUseMovePointInfoNode(true);
    followControl->SetPopWhenArrived(true);
    followControl->SetArriveLastMP(false);

    zNPCMoveToAction *moveAction = followControl->GetMoveToAction();
    moveAction->Anim()->Init("MOVE", 0.2f, 0.0f);
    moveAction->SetMaxSpeed(npcassCharger->Speed);
    moveAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);


    zNPCWanderAction *wanderAction = zNPCState::Create<zNPCWanderAction>("zNPCWanderAction");
    wanderAction->Anim()->Init("MOVE", 0.2f, 0.0f);
    wanderAction->SetMaxSpeed(npcassCharger->Speed);
    wanderAction->SteeringControl()->WanderData()->wanderFOV = 0.1f;
    wanderAction->SteeringControl()->WanderData()->wanderJitterPerSec = 40.0f;
    wanderAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);


    zNPCSequencerControl *sequencer = zNPCState::Create<zNPCSequencerControl>("zNPCSequencerControl");
    sequencer->AddStateToSequencer(followControl);
    sequencer->AddStateToSequencer(wanderAction);


    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(sequencer);

    U32 targetBitMask = GetNPCPerception()->GetTargetBitMask();


    while (targetBitMask)
    {
        U32 zeroed = targetBitMask & (targetBitMask - 1);


        percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::Chargable), targetBitMask ^ zeroed, Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, true);
        targetBitMask = zeroed;
    }

    return PushChild(percControl, 0);
}

// 0x800F7D20, size 0x60C, line 343
zNPCStateResult zNPCChargerMainState::PushChargePlayerState()
{
    Sext::Charger *npcassCharger = (Sext::Charger *)GetNPCBase()->GetNPCAsset();



    zNPCWanderAction *wanderAction = zNPCState::Create<zNPCWanderAction>("zNPCWanderAction");
    wanderAction->Anim()->Init("MOVE", 0.2f, 0.0f);
    wanderAction->SetMaxSpeed(npcassCharger->Speed);
    wanderAction->SteeringControl()->WanderData()->wanderFOV = 0.1f;
    wanderAction->SteeringControl()->WanderData()->wanderJitterPerSec = 40.0f;
    wanderAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);


    zNPCSeekAction *chargePlayer = zNPCState::Create<zNPCSeekAction>("zNPCSeekAction");
    chargePlayer->Anim()->Init("MOVE", 0.2f, 0.0f);
    chargePlayer->SetDestinationEnt(GetNPCPerception()->GetTargetClosest());
    chargePlayer->SetMaxSpeed(npcassCharger->Speed);
    chargePlayer->SteeringControl()->MoveToAccLimiter()->Set(npcassCharger->TurnAcc, npcassCharger->TurnAcc, npcassCharger->ForwardAcc);
    chargePlayer->SteeringControl()->SetMaxAcc(MAX(npcassCharger->ForwardAcc, npcassCharger->TurnAcc));
    chargePlayer->SteeringControl()->WanderData()->enabled = false;
    chargePlayer->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);


    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(chargePlayer);
    zNPCPerception *perception = GetNPCPerception();

    percControl->AddPercCheck(zNPCControlCommand(wanderAction), perception->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, false);
    U32 targetBitMask = perception->GetTargetBitMask();


    while (targetBitMask)
    {
        U32 zeroed = targetBitMask & (targetBitMask - 1);


        percControl->AddPercCheck(zNPCControlCommand(chargePlayer), targetBitMask ^ zeroed, Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, true);
        targetBitMask = zeroed;
    }

    return PushChild(percControl, 1);
}

// inlined everywhere
zNPCStateResult zNPCChargerMainState::PushDeathState()
{
    zNPCNoMoveAction *deathAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    deathAction->Anim()->Init("DEATH", 0.2f, 0.0f);
    GetNPCBase()->Kill(false);
    return PushChild(deathAction, 2);
}

// 0x800F85A0, size 0x414, line 397
void zNPCChargerMainState::processConstraintsCallback(const hkArray<hkpRootCdPoint> &manifold, hkpSimplexSolverInput &input)
{
    if (!killedByCollision)
    {

        int numContacts = manifold.getSize();
        for (int i = 0; i < numContacts; i++)
        {

            F32 collNormalY = manifold[i].m_contact.getNormal()(1);
            collNormalY = (F32)fabs(collNormalY);

            if (collNormalY < 0.5f)
            {
                xVec3 targetDir;

                xBase *hitBase = zNPCHelper::GetOtherBaseFromHavokCollidables(manifold[i].m_rootCollidableA, manifold[i].m_rootCollidableB, GetNPCEntity());



                if (hitBase->baseType == eBaseTypeShrapnelAssetDef || hitBase->baseType == eBaseTypeBSP || hitBase->baseType == eBaseTypeNPCEntity) continue;

                if (hitBase->baseFlags & k_XBASE_IS_ENTITY)
                {
                    xEnt *ent = (xEnt *)hitBase;
                    if (ent->frame)
                    {
                        targetDir.Sub(ent->frame->mat.pos, *GetNPCEntity()->GetPosition());
                        targetDir.y = 0.0f;
                        targetDir.at_normalize();
                    }

                    else
                        targetDir = xVec3::m_Null;


                    zCombatDamage(ent, zCombatDamageInfo(GetNPCEntity(), 2.0f, zHS_GENERAL, zHT_GENERAL, targetDir, xVec3::m_Null, targetDir, 1));









                    killedByCollision = true;
                }

                else if (hitBase && hitBase->baseType == eBaseTypeProjectileAsset)
                {
                    targetDir = xVec3::m_Null;
                    zProjectile *ownerProjectile = ((zProjectileHavok *)hitBase)->GetOwnerProjectile();
                    zPlayer *playerOwner = NULL;

                    if (ownerProjectile) playerOwner = (zPlayer *)ownerProjectile->GetPlayerOwner();
                    if (playerOwner && ownerProjectile->GetTimeInAir() < 0.0f)
                        zCombatDamage(playerOwner, zCombatDamageInfo(GetNPCEntity(), 2.0f, zHS_GENERAL, zHT_GENERAL, targetDir, xVec3::m_Null, targetDir, 0));








                    killedByCollision = true;
                }

                checkCollisionSeverity = true;

                break;
            }
            else
            {



                const xVec3 *vel = NPCBase()->GetEntity()->GetVelocity();
                if (vel->length2() < 0.2f * 0.2f)
                {
                    checkCollisionSeverity = true;
                    killedByCollision = true;
                }
            }
        }
    }
}
