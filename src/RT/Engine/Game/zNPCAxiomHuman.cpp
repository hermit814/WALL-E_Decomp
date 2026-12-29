// zNPCAxiomHuman.cpp: written by hand, 25 of 25 functions match the original (REV0).

zNPCEntityParams zNPCAxiomHuman::sEntParams;
bool zNPCAxiomHuman::hitPlayer;
unsigned int zNPCAxiomHuman::knockedOverCount;

// 0x800F0B20, size 0x660, line 54
void zNPCAxiomHuman::Type::CreateAnimTable(xAnimTable *table)
{
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FREAKED_MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGED_MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGED_FREAKED_MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "AWED_MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "HIT_FRONT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "HIT_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "HIT_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGED_HIT_FRONT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGED_HIT_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGED_HIT_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DEATH_FRONT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DEATH_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DEATH_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FLIP_FRONT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FLIP_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FLIP_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "GET_UP_FRONT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "GET_UP_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "GET_UP_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "GET_UP_SUCKUP_FRONT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "GET_UP_SUCKUP_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "GET_UP_SUCKUP_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
}

// 0x800F1180, size 0xFC, line 111
void zNPCAxiomHuman::Type::InitTypeParameters()
{
    entityCreator = zCreator<3, zNPCEntity, zNPCEntity>::Get();
    steeringCreator = zCreator<8, zNPCSteering, zNPCSteering>::Get();
    perceptionCreator = zCreator<6, zNPCPerception, zNPCPerception>::Get();
    logicCreator = zCreator<2, zNPCMainStateHandler, zNPCLogic>::Get();


    sEntParams.boundScaleV.assign(1.3f, 1.3f, 1.3f);
    sEntParams.modelScaleMultiplier = 1.25f;
}

// 0x800F1280, size 0x18, line 124
void zNPCAxiomHuman::Type::ScenePrepare()
{
    hitPlayer = false;
    knockedOverCount = 0;


}

// 0x800F12B0, size 0x1C, line 139
void zNPCAxiomHuman::Initialize(const zNPCStatus *)
{
    GetEntity()->SetParameters(&sEntParams);
}

// 0x800F12D0, size 0x100, line 144
bool zNPCAxiomHuman::Activate(const zNPCStatus *)
{
    npcPerception->SetTarget(0, xglobals->players[0]);

    GetLogic()->RegisterMainStateCreator(zNPCHumanMainState::Creator());

    return true;
}

// 0x800F13D0, size 0x2D0, line 155
bool zNPCAxiomHuman::CheckSceneSetupValidity()
{

    bool wallNetValid = CheckWallNetValidity(false);
    if (!wallNetValid)
        return false;


    Sext::AxiomHuman *npcassAxiomHuman = (Sext::AxiomHuman *)GetNPCAsset();
    if (npcassAxiomHuman->PatrolNetworkMovepoint.Get())
    {
        bool patrolValid = CheckPatrolMPNetworkValidity(npcassAxiomHuman->PatrolNetworkMovepoint.Get(), 5.0f);
        if (!patrolValid)
            return false;
    }


    if (GetCharacterAsset()->GetAnimationSetBrainType() != Sext::AnimationSet::NPC_TYPE_AXIOM_HUMAN)
    {

        return false;
    }


    return true;
}

// 0x800F16B0, size 0x140, line 182
void zNPCAxiomHuman::Update(F32 dt)
{

    PreUpdateAllComponents(dt);


    zNPCLogic *logic = GetLogic();
    if (logic)
        logic->Update(dt);

    PostUpdateAllComponents(dt);
}

// 0x800F17F0, size 0x24, line 195
void zNPCAxiomHuman::Render()
{
    zNPCEntity *ent = GetEntity();
    if (ent)
        ent->Render();
}

// 0x800F1820, size 0x34, line 203
unsigned int zNPCAxiomHuman::GetVariant()
{

    switch (((Sext::AxiomHuman *)GetNPCAsset())->AxiomHumanType)
    {
        case 0:
            return 0;
        case 1:
            return 1;

        default:
            return 0;
    }
}

// 0x800F1860, size 0x174, line 225
zNPCStateResult zNPCHumanMainState::ControlUpdate(F32)
{
    zCommonPlayer::HitType__v2 hitType = lastFrameHit;
    lastFrameHit = zCommonPlayer::NotHit;
    hitPlayerTimer = MAX(hitPlayerTimer - sTimeElapsed, 0.0f);



    if (hitType != zCommonPlayer::NotHit && hitPlayerTimer <= 0.0f && GetNPCBase()->GetVariant() == 0)
    {

        bool countHit = true;

        switch (GetCurChildID())
        {




            case 0:
            case 1:
            case 3:
            case 4:
            case 5:
                switch (hitType)
                {
                    case zCommonPlayer::HitByWalle:
                        hitCount++;
                        break;
                    case zCommonPlayer::HitByNPC:
                        if (hitCount % 2)
                            countHit = false;
                        else
                            hitCount++;
                        break;
                }




                if (countHit)
                    return PopCurChild(zNPCStateResult::ControlForced);
                break;
        }
    }




    return zNPCStateResult::NotDone;
}

// 0x800F1A60, size 0x13C, line 277
zNPCStateResult zNPCHumanMainState::Enter()
{
    GetNPCEntity()->RegisterCollisionListener(this);
    lastFrameHit = zCommonPlayer::NotHit;
    hitPlayerTimer = 0.0f;
    hitCount = 0;
    awed = false;
    int displayScreen = zRandDist_Uniform(1, 8);


    World::xOGEntityWithModel *ngEntity = (World::xOGEntityWithModel *)GetNPCEntity()->GetNGEntity();


    U16 partCount = ((World::xOGEntityWithModel *)GetNPCEntity()->GetNGEntity())->GetPartCount();
    if (partCount != 8)
    {

        return PushMoveStateFirstTime(0);
    }
    for (int i = 1; i < 8; i++)
        if (i == displayScreen)
            ngEntity->ShowPart(i);
        else
            ngEntity->HidePart(i);
    return PushMoveStateFirstTime(0);
}

// 0x800F1BB0, size 0x184, line 304
void zNPCHumanMainState::Exit()
{
    GetNPCEntity()->UnregisterCollisionListener(this);
    zNPCPushPopControl::Exit();
}

// 0x800F1D40, size 0x208, line 310
zNPCStateResult zNPCHumanMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    switch (childStateID)
    {
        case 0:
            switch (childStateResult.DoneMsg())
            {
                case eStateResultMsg_Visible:
                    return PushFreakedOutMoveState(1);
                case eStateResultMsg_ControlForced:
                    return PushSomeHitState();
                case eStateResultMsg_Arrived:
                    return PushTeleportState(9);
            }
            break;
        case 1:
            switch (childStateResult.DoneMsg())
            {
                case eStateResultMsg_NotVisible:
                    return PushMoveState(0);
                case eStateResultMsg_ControlForced:
                    return PushSomeHitState();
                case eStateResultMsg_Arrived:
                    return PushTeleportState(9);
            }
            break;
        case 2:
            return PushBackupState();
        case 3:
            switch (childStateResult.DoneMsg())
            {
                case eStateResultMsg_TimerDone:
                    return PushMoveState(4);
                case eStateResultMsg_ControlForced:
                    return PushSomeHitState();
            }
            break;
        case 4:
            switch (childStateResult.DoneMsg())
            {
                case eStateResultMsg_Visible:
                    return PushFreakedOutMoveState(5);
                case eStateResultMsg_ControlForced:
                    return PushSomeHitState();
                case eStateResultMsg_Arrived:
                    return PushTeleportState(9);
            }
            break;
        case 5:
            switch (childStateResult.DoneMsg())
            {
                case eStateResultMsg_NotVisible:
                    return PushMoveState(4);
                case eStateResultMsg_ControlForced:
                    return PushSomeHitState();
                case eStateResultMsg_Arrived:
                    return PushTeleportState(9);
            }
            break;
        case 6:
            return PushGetUpState();

        case 7:
            return PushMoveState(4);

        case 8:
            NPCBase()->Remove();
            return zNPCStateResult::NotDone;

        case 9:
            return PushMoveStateFirstTime(0);



    }
    return zNPCStateResult::NotDone;
}

// 0x800F1F90, size 0x2E8, line 388
zNPCStateResult zNPCHumanMainState::PushMoveStateFirstTime(int id)
{
    Sext::AxiomHuman *npcassAxiomHuman = (Sext::AxiomHuman *)GetNPCBase()->GetNPCAsset();



    zNPCFollowMPPathControl *followControl = zNPCState::Create<zNPCFollowMPPathControl>("zNPCFollowMPPathControl");
    followControl->SetInitialMP(npcassAxiomHuman->PatrolNetworkMovepoint.Get());
    followControl->SetGoToClosestInNetwork(true);
    followControl->SetUseMovePointInfoNode(true);
    followControl->SetPopWhenArrived(true);
    followControl->GetMoveToAction()->Anim()->Init("MOVE", 0.2f, 0.0f);

    zNPCMoveToAction *moveAction = followControl->GetMoveToAction();
    moveAction->StuckRangeMultiplier()->SetMaxMultiplier(20.0f);
    moveAction->StuckRangeMultiplier()->SetMultiplierRate(10.0f);

    if (GetNPCBase()->GetVariant() == 0)
        moveAction->SetMaxSpeed(8.0f);
    else
        moveAction->SetMaxSpeed(10.0f);

    moveAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);

    if (GetNPCBase()->GetVariant() == 0)
    {

        zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
        percControl->SetInitialState(followControl);

        percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::Visible), 1, Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, true);


        return PushChild(percControl, id);
    }

    return PushChild(followControl, id);
}

// 0x800F2310, size 0x314, line 427
zNPCStateResult zNPCHumanMainState::PushTeleportState(int id)
{
    Sext::AxiomHuman *npcassAxiomHuman = (Sext::AxiomHuman *)GetNPCBase()->GetNPCAsset();


    lastFrameHit = zCommonPlayer::NotHit;
    hitCount = 0;
    awed = false;

    zNPCTeleportState *teleportState = zNPCState::Create<zNPCTeleportState>("zNPCTeleportState");
    teleportState->SetToMP(npcassAxiomHuman->PatrolNetworkMovepoint.Get());
    teleportState->SetExtraDistance(1.0f);

    return PushChild(teleportState, id);
}

// 0x800F2640, size 0x368, line 443
zNPCStateResult zNPCHumanMainState::PushMoveState(int id)
{
    Sext::AxiomHuman *npcassAxiomHuman = (Sext::AxiomHuman *)GetNPCBase()->GetNPCAsset();



    zNPCFollowMPPathControl *followControl = zNPCState::Create<zNPCFollowMPPathControl>("zNPCFollowMPPathControl");
    followControl->SetInitialMP(npcassAxiomHuman->PatrolNetworkMovepoint.Get());
    followControl->SetUseMovePointInfoNode(true);
    followControl->SetPopWhenArrived(true);

    if (awed)
        followControl->GetMoveToAction()->Anim()->Init("AWED_MOVE", 0.2f, 0.0f);
    else if (id == 0)
        followControl->GetMoveToAction()->Anim()->Init("MOVE", 0.2f, 0.0f);
    else
        followControl->GetMoveToAction()->Anim()->Init("DAMAGED_MOVE", 0.2f, 0.0f);

    zNPCMoveToAction *moveAction = followControl->GetMoveToAction();
    moveAction->StuckRangeMultiplier()->SetMaxMultiplier(20.0f);
    moveAction->StuckRangeMultiplier()->SetMultiplierRate(10.0f);

    if (GetNPCBase()->GetVariant() == 0)
        moveAction->SetMaxSpeed(8.0f);
    else
        moveAction->SetMaxSpeed(10.0f);

    moveAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);

    if (GetNPCBase()->GetVariant() == 0)
    {

        zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
        percControl->SetInitialState(followControl);

        percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::Visible), 1, Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, true);


        return PushChild(percControl, id);
    }

    return PushChild(followControl, id);
}

// 0x800F29B0, size 0x32C, line 487
zNPCStateResult zNPCHumanMainState::PushFreakedOutMoveState(int id)
{
    Sext::AxiomHuman *npcassAxiomHuman = (Sext::AxiomHuman *)GetNPCBase()->GetNPCAsset();



    zNPCFollowMPPathControl *followControl = zNPCState::Create<zNPCFollowMPPathControl>("zNPCFollowMPPathControl");
    followControl->SetInitialMP(npcassAxiomHuman->PatrolNetworkMovepoint.Get());
    followControl->SetUseMovePointInfoNode(true);
    followControl->SetPopWhenArrived(true);


    if (id == 1)
        followControl->GetMoveToAction()->Anim()->Init("FREAKED_MOVE", 0.2f, 0.0f);
    else
        followControl->GetMoveToAction()->Anim()->Init("DAMAGED_FREAKED_MOVE", 0.2f, 0.0f);


    zNPCMoveToAction *moveAction = followControl->GetMoveToAction();
    zNPCSteeringMoveToControl *moveControl = moveAction->SteeringControl();
    moveControl->WanderData()->wanderAcc = 200.0f;
    moveControl->WanderData()->wanderFOV = 1.2f;
    moveControl->WanderData()->wanderJitterPerSec = 40.0f;
    moveControl->MoveToAccLimiter()->Set(200.0f);
    moveControl->SetMaxAcc(200.0f);

    moveAction->StuckRangeMultiplier()->SetMaxMultiplier(20.0f);
    moveAction->StuckRangeMultiplier()->SetMultiplierRate(10.0f);

    moveAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);

    if (GetNPCBase()->GetVariant() == 0)
        moveAction->SetMaxSpeed(8.0f);
    else
        moveAction->SetMaxSpeed(10.0f);


    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(followControl);

    percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::NotVisible), 1, Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, false);

    return PushChild(percControl, id);
}

// 0x800F2D00, size 0x210, line 532
zNPCStateResult zNPCHumanMainState::PushBackupState()
{
    zNPCFleeAction *fleeAction = zNPCState::Create<zNPCFleeAction>("zNPCFleeAction");
    fleeAction->Anim()->Init("DAMAGED_FREAKED_MOVE", 0.2f, 0.0f);
    fleeAction->SetDestinationEnt(GetNPCPerception()->GetTarget(0));
    fleeAction->Timer()->Enable(2.0f);
    return PushChild(fleeAction, 3);
}

// 0x800F2F50, size 0x274, line 541
zNPCStateResult zNPCHumanMainState::PushSomeHitState()
{
    if (hitCount % 2)
        return PushDamagedHitState();


    awed = true;
    return PushFlipState();

}

// 0x800F31D0, size 0x354, line 552
zNPCStateResult zNPCHumanMainState::PushDamagedHitState()
{
    zNPCOneShotAnimAction *hitAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");

    switch (GetNPCPerception()->GetTargetBearing(0, 0.85f, -1.1f))
    {

        case eTargetBearing_AtFront:
            if (hitCount > 0)
                hitAction->Anim()->Init("DAMAGED_HIT_FRONT", 0.2f, 0.0f);
            else
                hitAction->Anim()->Init("HIT_FRONT", 0.2f, 0.0f);

            break;

        case eTargetBearing_AtLeft:
            if (hitCount > 0)
                hitAction->Anim()->Init("DAMAGED_HIT_LEFT", 0.2f, 0.0f);
            else
                hitAction->Anim()->Init("HIT_LEFT", 0.2f, 0.0f);

            break;

        case eTargetBearing_AtRight:
            if (hitCount > 0)
                hitAction->Anim()->Init("DAMAGED_HIT_RIGHT", 0.2f, 0.0f);
            else
                hitAction->Anim()->Init("HIT_RIGHT", 0.2f, 0.0f);

            break;


        case eTargetBearing_AtBack:
            if (hitCount > 0)
                hitAction->Anim()->Init("DAMAGED_HIT_FRONT", 0.2f, 0.0f);
            else
                hitAction->Anim()->Init("HIT_FRONT", 0.2f, 0.0f);

            break;
    }

    return PushChild(hitAction, 2);
}

// inlined everywhere
zNPCStateResult zNPCHumanMainState::PushFlipState()
{
    zNPCAxiomHuman::KnockedOver();

    zNPCOneShotAnimAction *flipAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
    hitBearing = GetNPCPerception()->GetTargetBearing(0, 0.85f, -1.1f);
    switch (hitBearing)
    {
        case eTargetBearing_AtFront:
            flipAction->Anim()->Init("FLIP_FRONT", 0.2f, 0.0f);
            break;
        case eTargetBearing_AtLeft:
            flipAction->Anim()->Init("FLIP_LEFT", 0.2f, 0.0f);
            break;
        case eTargetBearing_AtRight:
            flipAction->Anim()->Init("FLIP_RIGHT", 0.2f, 0.0f);
            break;
        default:
            flipAction->Anim()->Init("FLIP_FRONT", 0.2f, 0.0f);
            break;
    }

    return PushChild(flipAction, 6);
}

// 0x800F3670, size 0x338, line 652
zNPCStateResult zNPCHumanMainState::PushGetUpState()
{
    zNPCOneShotAnimAction *getUpAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");

    switch (hitBearing)
    {

        case eTargetBearing_AtFront:
            if (xrand_RandomFloat() < 0.5f)
                getUpAction->Anim()->Init("GET_UP_SUCKUP_FRONT", 0.2f, 0.0f);
            else
                getUpAction->Anim()->Init("GET_UP_FRONT", 0.2f, 0.0f);

            break;

        case eTargetBearing_AtLeft:
            if (xrand_RandomFloat() < 0.5f)
                getUpAction->Anim()->Init("GET_UP_SUCKUP_LEFT", 0.0f, 0.0f);
            else
                getUpAction->Anim()->Init("GET_UP_LEFT", 0.0f, 0.0f);

            break;

        case eTargetBearing_AtRight:
            if (xrand_RandomFloat() < 0.5f)
                getUpAction->Anim()->Init("GET_UP_SUCKUP_RIGHT", 0.0f, 0.0f);
            else
                getUpAction->Anim()->Init("GET_UP_RIGHT", 0.0f, 0.0f);

            break;


        default:
            if (xrand_RandomFloat() < 0.5f)
                getUpAction->Anim()->Init("GET_UP_SUCKUP_FRONT", 0.2f, 0.0f);
            else
                getUpAction->Anim()->Init("GET_UP_FRONT", 0.2f, 0.0f);

            break;
    }

    return PushChild(getUpAction, 7);
}

// 0x800F39B0, size 0x94, line 698
void zNPCHumanMainState::characterInteractionCallback(hkpCharacterProxy *proxy, hkpCharacterProxy *otherProxy, const hkContactPoint &contact)
{


    hkpShapePhantom *shapePhantom = otherProxy->getShapePhantom();
    xBase *base = (xBase *)shapePhantom->getUserData();
    if (base)
    {
        if (base->baseType == eBaseTypePlayer)
        {
            zPlayer *player = (zPlayer *)base;
            if (player->IsWallePlayer())
            {

                CollideWithPlayer(player);


                lastFrameHit = zCommonPlayer::HitByWalle;
            }
        }
        else if (base->baseType == eBaseTypeNPCEntity)
        {
            if (((zNPCEntity *)base)->GetNPCBase()->GetTypeEnum() == eNPCType_AxiomHuman)
            {
                lastFrameHit = zCommonPlayer::HitByNPC;
            }
        }
    }
}

// 0x800F3A60, size 0x194, line 728
void zNPCHumanMainState::objectInteractionCallback(hkpCharacterProxy *proxy, const hkpCharacterObjectInteractionEvent &input, hkpCharacterObjectInteractionResult &output)
{


    hkpRigidBody *rb = input.m_body;
    xBase *base = (xBase *)rb->getUserData();
    if (base)
    {
        if (base->baseType == eBaseTypePlayer)
        {
            zPlayer *player = (zPlayer *)base;
            if (player->IsWallePlayer())
            {

                hkVector4 knockback = input.m_normal;

                knockback(3) = 0.0f;
                knockback.mul4(-5.0f * rb->getMass());


                rb->applyLinearImpulse(knockback);


                lastFrameHit = zCommonPlayer::HitByWalle;

                CollideWithPlayer(player);
            }
        }
        else if (base->baseType == eBaseTypeNPCEntity)
        {
            zNPCEntity *npc = (zNPCEntity *)base;
            if (npc->GetNPCBase()->GetTypeEnum() == eNPCType_AxiomHuman)
            {

                lastFrameHit = zCommonPlayer::HitByNPC;
            }
        }
        else if (base->baseType == eBaseTypeProjectileAsset)
        {
            zProjectile *projectile = ((zProjectileHavok *)base)->GetOwnerProjectile();

            if (projectile)
            {

                if (projectile->IsHeldByPlayer())
                {
                    CollideWithPlayer((zPlayer *)projectile->GetPlayerOwner());


                    lastFrameHit = zCommonPlayer::HitByWalle;
                }
            }
        }
    }
}

// 0x800F3C00, size 0x124, line 782
void zNPCHumanMainState::contactPointAddedCallback(const hkpRootCdPoint &event)
{


    zProjectile *projectile = NULL;


    hkpRigidBody *rbA = hkGetRigidBody(event.m_rootCollidableA);
    hkpRigidBody *rbB;
    if (rbA && rbA->getUserData() && ((xBase *)rbA->getUserData())->baseType == eBaseTypeProjectileAsset)
    {

        projectile = ((zProjectileHavok *)rbA->getUserData())->GetOwnerProjectile();
    }
    else if ((rbB = hkGetRigidBody(event.m_rootCollidableB)) && rbB->getUserData() && ((xBase *)rbB->getUserData())->baseType == eBaseTypeProjectileAsset)
    {


        projectile = ((zProjectileHavok *)rbB->getUserData())->GetOwnerProjectile();

    }

    if (projectile)
    {

        if (projectile->IsHeldByPlayer())
        {
            CollideWithPlayer((zPlayer *)projectile->GetPlayerOwner());


            lastFrameHit = zCommonPlayer::HitByWalle;
        }
    }
}

// 0x800F3D30, size 0x254, line 820
void zNPCHumanMainState::CollideWithPlayer(zPlayer *player)
{

    xVec3 targetDir;

    if (hitPlayerTimer <= 0.0f)
    {
        hitPlayerTimer = 0.25f;

        targetDir.Sub(player->frame->mat.pos, *GetNPCEntity()->GetPosition());
        targetDir.y = 0.0f;
        targetDir.at_normalize();
        targetDir *= 0.1f;

        zCombatDamageInfo combatDamageInfo;
        combatDamageInfo.from = GetNPCBase();
        if (GetNPCBase()->GetVariant() == 0)
            combatDamageInfo.damage = 2.0f;
        else
            combatDamageInfo.damage = 4.0f;

        combatDamageInfo.source = (zHitSource)10;
        combatDamageInfo.target = (zHitTarget)0;
        combatDamageInfo.knockback = targetDir;
        combatDamageInfo.direction = targetDir;
        player->Damage(combatDamageInfo);

        zNPCAxiomHuman::HitPlayer();

        zEntEvent(player, eEventDropProjectiles);
    }
}
