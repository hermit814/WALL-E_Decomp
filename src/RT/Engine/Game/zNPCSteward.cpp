// zNPCSteward.cpp: written by hand, 34 of 34 functions match the original (REV0).

// Sext::Steward::StewardType
#define STEWARD_TYPE_NORMAL 0
#define STEWARD_TYPE_KEY 1
#define STEWARD_TYPE_BOMB 2

static zNPCHitReactionTable sStewardCombatReactionTable[] = {
    { zHS_LASER_PLAYER, (eNPCHitReaction)2 },
    { zHS_LASER_ENEMY, (eNPCHitReaction)1 },
};
zNPCEntityParams zNPCSteward::sEntParams;
zNPCCombatParams zNPCSteward::sNormalCombatParams;
zNPCCombatParams zNPCSteward::sKeyCombatParams;
zNPCCombatParams zNPCSteward::sBombCombatParams;

// 0x80139010, size 0x18C, line 89
void zNPCSteward::Type::InitTypeParameters()
{
    entityCreator = zCreator<3, zNPCEntity, zNPCEntity>::Get();
    steeringCreator = zCreator<8, zNPCSteering, zNPCSteering>::Get();
    perceptionCreator = zCreator<6, zNPCPerception, zNPCPerception>::Get();
    logicCreator = zCreator<2, zNPCMainStateHandler, zNPCLogic>::Get();
    combatCreator = zCreator<7, zNPCCombat, zNPCCombat>::Get();


    sEntParams.boundScaleV.assign(1.2f, 1.2f, 1.2f);
    sEntParams.modelScaleMultiplier = 1.15f;


    sNormalCombatParams.hitReactionTable = sStewardCombatReactionTable;
    sNormalCombatParams.hitReactionTableCount = 2;

    sKeyCombatParams = sNormalCombatParams;
    sBombCombatParams = sNormalCombatParams;

    sNormalCombatParams.hitPoints = 4.0f;
    sKeyCombatParams.hitPoints = 10.0f;
    sBombCombatParams.hitPoints = 3.0f;
}

// 0x801391A0, size 0x3FC, line 114
void zNPCSteward::Type::CreateAnimTable(xAnimTable *table)
{
    xAnimTableNewState(table, "DORMANT", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SPAWN", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "GOT_HIT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SHOOT_BUILDUP", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SHOOT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "ZP_SHOOT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "ZP_PULL", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "ZP_HOLD", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "ZP_THROW", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SHOOT_RECHARGE", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "BOMB_CHARGE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "BOMB_IDLE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DEATH", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
}

// 0x801395A0, size 0x5C, line 164
void zNPCSteward::Initialize(const zNPCStatus *)
{
    GetEntity()->SetParameters(&sEntParams);

    laserCI.SetAssetFromUIDRef("StewardLaser_UIDRef");
    laserCI.owner = this;
}

// 0x80139600, size 0x27C, line 172
bool zNPCSteward::Activate(const zNPCStatus *)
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

    if (GetStewardType() == STEWARD_TYPE_BOMB)
        GetLogic()->RegisterMainStateCreator(zNPCStewardBombMainState::Creator());
    else
        GetLogic()->RegisterMainStateCreator(zNPCStewardMainState::Creator());

    switch (GetStewardType())
    {
        case STEWARD_TYPE_KEY:
            GetCombat()->SetParameters(&sKeyCombatParams);
            break;
        case STEWARD_TYPE_BOMB:
            GetCombat()->SetParameters(&sBombCombatParams);
            break;
        case STEWARD_TYPE_NORMAL:
        default:
            GetCombat()->SetParameters(&sNormalCombatParams);
            break;
    }

    return true;
}

// 0x80139880, size 0x54, line 219
bool zNPCSteward::CheckSceneSetupValidity()
{

    bool wallNetValid = CheckWallNetValidity(true);
    if (!wallNetValid)
        return false;





    return GetCharacterAsset()->GetAnimationSetBrainType() == Sext::AnimationSet::NPC_TYPE_STEWARD ? true : false;




}

// 0x801398E0, size 0x140, line 238
void zNPCSteward::Update(F32 dt)
{

    PreUpdateAllComponents(dt);


    zNPCLogic *logic = GetLogic();

    if (logic)
        logic->Update(dt);

    PostUpdateAllComponents(dt);
}

// 0x80139A20, size 0x24, line 253
void zNPCSteward::Render()
{

    zNPCEntity *ent = GetEntity();
    if (ent)
        ent->Render();
}

// 0x80139A50, size 0x2D4, line 268
zNPCStateResult zNPCStewardMainState::EventProc(xBase *from, xBase *to, U32 to_event, Sext::EventAny *params)
{
    switch (to_event)
    {

        case eEventKill:
        {
            zNPCBase *npc = GetNPCBase();
            zNPCGroupBase *npcGroup = npc->GetParentGroup();
            if (npcGroup)
            {

                xASSERT(npcGroup->GetTypeEnum() == eNPCGroupType_Centipede);
                ((zNPCGroupCentipede *)npcGroup)->NPCDied(npc);
            }

            npc->Kill(false);
            npc->Remove();

            break;
        }
        case eEventKillQuietly:
        {
            zNPCBase *npc = GetNPCBase();
            zNPCGroupBase *npcGroup = npc->GetParentGroup();
            if (npcGroup)
            {

                xASSERT(npcGroup->GetTypeEnum() == eNPCGroupType_Centipede);
                ((zNPCGroupCentipede *)npcGroup)->NPCDied(npc);
            }

            npc->Remove();

            break;
        }


    }
    return zNPCPushPopControl::EventProc(from, to, to_event, params);
}

// 0x80139D40, size 0x60, line 311
ZeroPointState zNPCSteward::GetZeroPointState()
{


    zNPCControl *control = GetLogic()->GetMainControl();


    switch (control->GetCurChildID())
    {
        case 7:
            return eZeroPointPull;

        case 8:
        case 9:
            return eZeroPointHold;


        default:
            return eZeroPointNone;
    }
}

// 0x80139DA0, size 0x84, line 334
ZeroPointFacing zNPCSteward::GetZeroPointFacing()
{


    zNPCControl *control = GetLogic()->GetMainControl();


    if (control->GetCurChildID() == 7)
    {
        zZeroPointPullAction *pullAction = (zZeroPointPullAction *)control->GetCurChildState();


        return pullAction->GetFacing();
    }

    return eZeroPointFacingInvalid;
}

// 0x80139E30, size 0xBC, line 353
bool zNPCSteward::IsAutoTargetable()
{
    if (GetStewardType() != STEWARD_TYPE_BOMB)
    {
        zNPCLogic *logic = GetLogic();

        if (logic)
        {
            zNPCControl *control = logic->GetMainControl();


            return ((zNPCStewardMainState *)control)->IsAutoTargetable() && IsActivated() && IsAlive();
        }


        return false;
    }

    return IsActivated() && IsAlive();
}

// 0x80139EF0, size 0x36C, line 388
zNPCStateResult zNPCStewardMainState::Enter()
{
    activateCheckPerformed = false;

    moveControl = zNPCState::Create<zNPCFollowNPCOnPathControl>("zNPCFollowNPCOnPathControl");
    moveControl->IncRefCount();

    zNPCNoMoveAction *dormantAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    dormantAction->Anim()->Init("DORMANT", 0.2f, 0.0f);
    return PushChild(dormantAction, 0);
}

// 0x8013A260, size 0x200, line 400
void zNPCStewardMainState::Exit()
{

    int stateID = GetCurChildID();
    if (stateID >= 7 && stateID <= 9)
    {

        zNPCSteward *steward = (zNPCSteward *)GetNPCBase();

        zCommonPlayer *zeroPointTarget = NULL;
        switch (stateID)
        {
            case 7:
                zeroPointTarget = ((zZeroPointPullAction *)GetCurChildState())->GetTarget();
                break;
            case 8:
                zeroPointTarget = ((zZeroPointHoldAction *)GetCurChildState())->GetTarget();
                break;
            case 9:
                zeroPointTarget = ((zZeroPointThrowAction *)GetCurChildState())->GetTarget();
                break;
        }




        ZeroPointState zeroPointState = zeroPointTarget->GetZeroPointState();

        if (zeroPointState == eZeroPointPull || zeroPointState == eZeroPointHold)
        {
            zeroPointTarget->ZeroPointRelease(steward);
            if (zeroPointTarget->IsWallePlayer() && zeroPointTarget->Get_context_state())
            {
                ((zWallePlayer *)zeroPointTarget)->SetBoxBouncesRequired(1, false);
                zeroPointTarget->ZeroPointResetState();
            }
        }
    }


    zNPCPushPopControl::Exit();


    if (moveControl)
    {
        moveControl->DecRefCount();
        moveControl = NULL;
    }
}

// inlined everywhere
void zNPCStewardMainState::ActivateLeader(xMovePoint *mp, F32 followerDist)
{
    if (GetCurChildID() == 0)
    {
        PopChild(GetCurChildState(), zNPCStateResult::ControlForced);

        F32 speed = 6.0f;
        speed += ((Sext::Steward *)GetNPCBase()->GetNPCAsset())->SpeedAdjustment;
        speed = MAX(speed, 1.0f);
        moveControl->Anim()->Init("MOVE", 0.2f, 0.0f);
        moveControl->SteeringControl()->SetSpeedLimitXZ(speed);
        moveControl->Setup(NULL, followerDist, mp);
        moveControl->SetUpdateOrientation(true);
        moveControl->StuckRangeMultiplier()->SetMaxMultiplier(20.0f);
        moveControl->StuckRangeMultiplier()->SetMultiplierRate(10.0f);
        PushSpawnState();
    }
}

// inlined everywhere
void zNPCStewardMainState::ActivateFollower(zNPCBase *followedNPC, xMovePoint *mp, F32 followerDist)
{
    if (GetCurChildID() == 0)
    {
        PopChild(GetCurChildState(), zNPCStateResult::ControlForced);

        F32 speed = 8.0f;
        speed += ((Sext::Steward *)GetNPCBase()->GetNPCAsset())->SpeedAdjustment;
        speed = MAX(speed, 1.0f);
        moveControl->Anim()->Init("MOVE", 0.2f, 0.0f);
        moveControl->SteeringControl()->SetSpeedLimitXZ(speed);
        moveControl->Setup(followedNPC, followerDist, mp);
        moveControl->SetUpdateOrientation(true);
        moveControl->StuckRangeMultiplier()->SetMaxMultiplier(20.0f);
        moveControl->StuckRangeMultiplier()->SetMultiplierRate(10.0f);
        PushSpawnState();
    }
}

// inlined everywhere
void zNPCStewardMainState::ChangeFollowedNPC(zNPCBase *followedNPC)
{
    moveControl->SetDestNPC(followedNPC);
    F32 speed = followedNPC ? 8.0f : 6.0f;
    speed += ((Sext::Steward *)GetNPCBase()->GetNPCAsset())->SpeedAdjustment;
    speed = MAX(speed, 1.0f);
    moveControl->SteeringControl()->SetSpeedLimitXZ(speed);
}

// 0x8013A460, size 0x864, line 536
zNPCStateResult zNPCStewardMainState::ControlUpdate(F32)
{
    int curState = GetCurChildID();
    zNPCPerception *perception = GetNPCPerception();


    if (!activateCheckPerformed)
    {
        zNPCGroupBase *npcGroup = GetNPCBase()->GetParentGroup();
        if (npcGroup)
        {

            xASSERT(npcGroup->GetTypeEnum() == eNPCGroupType_Centipede);
            ((zNPCGroupCentipede *)npcGroup)->NPCSpawned(GetNPCBase());
        }

        activateCheckPerformed = true;
    }

    if (GetNPCBase()->IsPresent() && !GetNPCBase()->IsAlive() && curState != 12)
    {

        PopChild(GetCurChildState(), zNPCStateResult::ControlForced);
        return PushDeathState();
    }

    UpdateDisplayScreen(curState);

    switch (curState)
    {
        case 2:

            if (perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, false))
            {

                PopChild(GetCurChildState(), zNPCStateResult::ControlForced);

                if (perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetShootable, false))

                    return PushShootBuildUpState();
                else
                    return PushTurnState();
            }
            break;
        case 3:
            if (perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, false))
            {
                if (perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetShootable, false))
                {


                    PopChild(GetCurChildState(), zNPCStateResult::ControlForced);
                    return PushShootBuildUpState();
                }
            }
            else
            {

                PopChild(GetCurChildState(), zNPCStateResult::ControlForced);
                return PushMoveState();
            }
            break;











    }
    return zNPCStateResult::NotDone;
}

// 0x8013ACD0, size 0x3DC, line 615
zNPCStateResult zNPCStewardMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    if (childStateResult == zNPCStateResult::ControlForced)
        return zNPCStateResult::NotDone;

    zNPCPerception *perception = GetNPCPerception();

    switch (childStateID)
    {





        case 2:
        case 3:
            return PushDamageState();

        case 4:
            if (childStateResult == zNPCStateResult::Damaged)
                return PushDamageState();
            else
            {
                bool shootZeroPoint = false;

                zNPCSteward *steward = (zNPCSteward *)GetNPCBase();

                Sext::Steward *stewardAsset = (Sext::Steward *)steward->GetNPCAsset();


                if (stewardAsset->UseZeroPoint && perception)
                {
                    xEnt *target = perception->GetTargetClosest();
                    xVec3 displacement;
                    F32 distance;

                    xVec3Sub(&displacement, xEntGetPos(GetNPCEntity()), xEntGetPos(target));

                    distance = xVec3Length(&displacement);


                    if (distance < stewardAsset->ZeroPointData.BeamRange) shootZeroPoint = true;
                }


                return shootZeroPoint ? PushZeroPointShootState() : PushShootState();
            }


        case 6:
            if (childStateResult == zNPCStateResult::Damaged)
                return PushDamageState();

            return childStateResult == zNPCStateResult::Success ? PushZeroPointPullState() : PushShootRechargeState();



        case 7:
            return childStateResult == zNPCStateResult::Damaged ? PushDamageState() : PushZeroPointHoldState();


        case 8:
            if (childStateResult == zNPCStateResult::Damaged)
                return PushDamageState();
            else if (GetNPCPerception()->GetTargetClosest())
            {
                xEnt *target = GetNPCPerception()->GetTargetClosest();

                if (target->baseType == eBaseTypePlayer)
                {
                    if (((zPlayer *)target)->IsWallePlayer())
                        return PushZeroPointThrowState();
                    else
                    {
                        zEntEvent(GetNPCEntity(), target, eEventKill);

                        return PushShootRechargeState();
                    }



                }
                else

                    return PushZeroPointThrowState();



            }
            else


                return PushZeroPointThrowState();


        case 9:
            return childStateResult == zNPCStateResult::Damaged ? PushDamageState() : PushShootRechargeState();




        case 5:
            return childStateResult == zNPCStateResult::Damaged ? PushDamageState() : PushShootRechargeState();




        case 10:
            if (childStateResult == zNPCStateResult::Damaged)

                return PushDamageState();





            return perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, false) ? PushTurnState() : PushMoveState();






        case 1:
            return perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, false) ? PushTurnState() : PushMoveState();





        case 11:
            GetNPCCombat()->EnableDamage();
            if (GetCurChildID() == -1)
            {


                return perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, false) ? PushTurnState() : PushMoveState();





            }
            return zNPCStateResult::NotDone;



        case 12:
        {
            zNPCGroupBase *npcGroup = GetNPCBase()->GetParentGroup();
            if (npcGroup)
            {

                xASSERT(npcGroup->GetTypeEnum() == eNPCGroupType_Centipede);
                ((zNPCGroupCentipede *)npcGroup)->NPCDied(GetNPCBase());
            }

            GetNPCBase()->Remove();
            return zNPCStateResult::NotDone;
        }


    }
    return zNPCStateResult::NotDone;
}

// 0x8013B0B0, size 0xAC, line 781
zNPCStateResult zNPCStewardMainState::PushTurnState()
{



    moveControl->Anim()->Init("MOVE", 0.2f, 0.0f);

    moveControl->SetUpdateOrientation(false);
    moveControl->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    return PushChild(moveControl, 3);
}

// 0x8013B160, size 0x94, line 793
zNPCStateResult zNPCStewardMainState::PushMoveState()
{



    moveControl->Anim()->Init("MOVE", 0.2f, 0.0f);
    moveControl->SetUpdateOrientation(true);
    return PushChild(moveControl, 2);
}

// inlined everywhere
zNPCStateResult zNPCStewardMainState::PushSpawnState()
{
    zNPCNoMoveAction *spawnAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    spawnAction->Anim()->Init("SPAWN", 0.2f, 0.0f);
    return PushChild(spawnAction, 1);
}

// 0x8013B200, size 0x8CC, line 810
zNPCStateResult zNPCStewardMainState::PushDamageState()
{
    if (!spawnPt)
    {
        spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zNPCStewardMainState");


        xEnt *ent = GetNPCEntity();





        spawnPt->PoolInit(spawnPt_Asset->GetFXScript(), true);
        spawnPt->SetAsset(spawnPt_Asset->GetAsset());
        spawnPt->SetDriver(ent, -1);
        spawnPt->SetModel(ent->model);
        spawnPt->InitDriverMat();
        spawnPt->AdjustMat(NULL);
        spawnPt->Setup();
        spawnPt->Run();
    }


    if (spawnPt)
    {
        zNPCCombat *combat = GetNPCCombat();

        spawnPt->ScaleParticlesEmitRate(1.0f - combat->GetCurHitPoints() / combat->GetMaxHitPoints());
    }


    moveControl->Anim()->Init("GOT_HIT", 0.2f, 0.0f);

    moveControl->SetUpdateOrientation(false);
    moveControl->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);
    GetNPCCombat()->DisableDamage();
    return PushChild(moveControl, 11);








}

// inlined everywhere
zNPCStateResult zNPCStewardMainState::PushDeathState()
{
    if (spawnPt)
    {
        spawnPt->Stop();
        spawnPt->Cleanup();
        spawnPt = NULL;
    }

    zNPCDamageAction *deathAction = zNPCState::Create<zNPCDamageAction>("zNPCDamageAction");
    deathAction->Anim()->Init("DEATH", 0.2f, 0.0f);
    deathAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);
    return PushChild(deathAction, 12);
}

// 0x8013BAD0, size 0x208, line 879
void zNPCStewardMainState::UpdateDisplayScreen(int curState)
{
    int newScreen;
    bool isKey = ((zNPCSteward *)GetNPCBase())->GetStewardType() == STEWARD_TYPE_KEY;

    switch (curState)
    {
        case 0:
            newScreen = 1;
            break;
        case 1:
        case 2:
        case 3:
        case 10:
            if (isKey)
                newScreen = 2;

            else if (GetNPCPerception()->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, false))


                newScreen = 5;
            else
                newScreen = 2;

            break;
        case 4:
        case 5:
            newScreen = isKey ? 2 : 3;
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            newScreen = isKey ? 2 : 6;
            break;
        case 11:
        case 12:
            newScreen = isKey ? 3 : 4;
            break;





        default:
            newScreen = 1;
            break;
    }

    if (newScreen != currentDisplayScreen)
    {


        World::xOGEntityWithModel *ngEntity = (World::xOGEntityWithModel *)GetNPCEntity()->worldEntity;


        if (isKey)
        {
            U16 partCount = ngEntity->GetPartCount();
            if (partCount == 4)
            {




                for (int i = 1; i < 4; i++)
                {
                    if (i == newScreen)
                        ngEntity->ShowPart(i);
                    else
                        ngEntity->HidePart(i);
                }
            }
        }
        else
        {
            U16 partCount = ngEntity->GetPartCount();
            if (partCount == 7)
            {



                for (int i = 1; i < 7; i++)
                {
                    if (i == newScreen)
                        ngEntity->ShowPart(i);
                    else
                        ngEntity->HidePart(i);
                }
            }
        }
    }
}

// inlined everywhere
zNPCStateResult zNPCStewardMainState::PushShootBuildUpState()
{
    moveControl->Anim()->Init("SHOOT_BUILDUP", 0.2f, 0.0f);
    moveControl->SetUpdateOrientation(false);
    moveControl->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    return PushChild(moveControl, 4);
}

// 0x8013BCE0, size 0x2CC, line 982
zNPCStateResult zNPCStewardMainState::PushZeroPointShootState()
{
    zNPCSteward *turret = (zNPCSteward *)GetNPCBase();

    Sext::Steward *turretAsset = (Sext::Steward *)turret->GetNPCAsset();


    zZeroPointFireActionInfo info;
    info.range = turretAsset->ZeroPointData.BeamRange;
    info.closeDistance = 0.5f;
    turret->GetPosition(info.sourcePos);
    info.sourcePos.y += 1.0f;
    info.target = GetNPCPerception()->GetTargetClosest();
    F32 *fireTime = &turretAsset->ZeroPointData.FireTime;
    info.velocity = *fireTime >= 100.0f ? 0.0f : 2000.0f / (100.0f - *fireTime);
    info.damage = 2.0f;


    zZeroPointFireAction *fireAction = zNPCState::Create<zZeroPointFireAction>("zZeroPointFireAction");
    fireAction->SetInfo(info);
    fireAction->Anim()->Init("ZP_SHOOT", 0.2f, 0.0f);

    return PushChild(fireAction, 6);
}

// 0x8013BFB0, size 0x3AC, line 1007
zNPCStateResult zNPCStewardMainState::PushZeroPointPullState()
{
    zNPCSteward *turret = (zNPCSteward *)GetNPCBase();

    Sext::Steward *turretAsset = (Sext::Steward *)turret->GetNPCAsset();


    zZeroPointPullActionInfo info;

    info.target = (zCommonPlayer *)GetNPCPerception()->GetTargetClosest();


    xVec3 targetPos, targetOffset, myPos;
    targetPos = *xEntGetPos(info.target);
    myPos = *xEntGetPos(turret->GetEntity());
    targetOffset = targetPos - myPos;
    xVec3NormalizeSafe(targetOffset);
    targetOffset *= 1.5f;
    xVec3Add(&info.pullPoint, &myPos, &targetOffset);
    info.pullPoint.y += 1.0f;
    info.velocity = turretAsset->ZeroPointData.PullSpeed;


    zZeroPointPullAction *pullAction = zNPCState::Create<zZeroPointPullAction>("zZeroPointPullAction");
    pullAction->SetInfo(info);
    pullAction->Anim()->Init("ZP_PULL", 0.2f, 0.0f);

    return PushChild(pullAction, 7);
}

// 0x8013C360, size 0x3A8, line 1037
zNPCStateResult zNPCStewardMainState::PushZeroPointHoldState()
{
    zNPCSteward *turret = (zNPCSteward *)GetNPCBase();




    zZeroPointHoldActionInfo info;

    info.target = (zCommonPlayer *)GetNPCPerception()->GetTargetClosest();


    xVec3 targetPos, targetOffset, myPos;
    targetPos = *xEntGetPos(info.target);
    myPos = *xEntGetPos(turret->GetEntity());
    targetOffset = targetPos - myPos;
    xVec3NormalizeSafe(targetOffset);
    targetOffset *= 1.5f;
    xVec3Add(&info.pos, &myPos, &targetOffset);


    zZeroPointHoldAction *holdAction = zNPCState::Create<zZeroPointHoldAction>("zZeroPointHoldAction");
    holdAction->SetInfo(info);


    holdAction->Timer()->Enable(0.0f);
    holdAction->Anim()->Init("ZP_HOLD", 0.2f, 0.0f);

    return PushChild(holdAction, 8);
}

// 0x8013C710, size 0x4B8, line 1068
zNPCStateResult zNPCStewardMainState::PushZeroPointThrowState()
{
    zNPCSteward *turret = (zNPCSteward *)GetNPCBase();

    Sext::Steward *turretAsset = (Sext::Steward *)turret->GetNPCAsset();


    zZeroPointThrowActionInfo info;

    info.target = (zCommonPlayer *)GetNPCPerception()->GetTargetClosest();


    info.throwDistance = turretAsset->ZeroPointData.ThrowDistance;
    switch (turretAsset->ZeroPointData.ThrowType)
    {
        case Set:
        {
            xVec3 throwDirection;
            throwDirection.assign(turretAsset->ZeroPointData.ThrowDirection.x, turretAsset->ZeroPointData.ThrowDirection.y, turretAsset->ZeroPointData.ThrowDirection.z);



            if (turretAsset->ZeroPointData.ThrowDirectionType == Relative)
            {




                xMat3x3RMulVec(&throwDirection, GetNPCEntity()->GetFrameMat(), &throwDirection);
            }





            info.throwDirection = throwDirection;

            break;
        }

        case Random:
        {

            xVec3 targetPos, targetOffset, myPos;
            targetPos = *xEntGetPos(info.target);
            myPos = *xEntGetPos(turret->GetEntity());
            targetOffset = targetPos - myPos;
            targetOffset.y = 0.0f;
            xVec3NormalizeSafe(targetOffset);



            F32 height = zRandDist_Uniform(0.0f, 1.0f);
            F32 angle = zRandDist_Uniform(-0.5f * PI, 0.5f * PI);


            F32 oldX = targetOffset.x;
            F32 oldZ = targetOffset.z;
            F32 sine = Math::sin(angle);
            F32 cosine = Math::cos(angle);
            targetOffset.y = height;
            targetOffset.x = oldX * cosine + oldZ * sine;
            targetOffset.z = oldZ * cosine - oldX * sine;
            F32 horizontalGoalLength = 1.0f - height * height;
            targetOffset.x *= horizontalGoalLength;
            targetOffset.z *= horizontalGoalLength;


            info.throwDirection = targetOffset;

            break;
        }





    }
    zZeroPointThrowAction *throwAction = zNPCState::Create<zZeroPointThrowAction>("zZeroPointThrowAction");
    throwAction->SetInfo(info);
    throwAction->Anim()->Init("ZP_THROW", 0.2f, 0.0f);

    return PushChild(throwAction, 9);
}

// 0x8013CBD0, size 0xAC, line 1152
zNPCStateResult zNPCStewardMainState::PushShootRechargeState()
{
    moveControl->Anim()->Init("SHOOT_RECHARGE", 0.2f, 0.0f);

    moveControl->SetUpdateOrientation(false);
    moveControl->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    return PushChild(moveControl, 10);
}

// 0x8013CC80, size 0x470, line 1161
zNPCStateResult zNPCStewardMainState::PushShootState()
{


    moveControl->Anim()->Init("SHOOT", 0.2f, 0.0f);

    moveControl->SetUpdateOrientation(false);
    moveControl->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);

    zNPCShootLaserControl *shootControl = zNPCState::Create<zNPCShootLaserControl>("zNPCShootLaserControl");
    shootControl->Timer()->Enable(3.2f);
    shootControl->SetDecoratedState(moveControl);

    ShootInfo info;


    info.laserCI = &((zNPCSteward *)GetNPCBase())->laserCI;
    info.target = GetNPCPerception()->GetTargetClosest();
    info.laserDamage = 2.0f;
    info.hitSource = zHS_LASER_ENEMY;
    info.hitTarget = zHT_GENERAL;
    info.speed = 30.0f;



    info.shootStartOffset.assign(0.0f, 1.2f, 0.5f);
    info.shootTime = 0.1f;
    info.calcTime = 0.0f;
    info.shootEndOffset.assign(0.5f, 0.5f);
    info.shootEndErrorRange.assign(2.0f, 1.0f);
    info.shootEndErrorBeta.assign(2.0f, 2.0f);
    shootControl->AddShootInfo(&info);


    info.shootStartOffset.assign(0.0f, 1.2f, 0.5f);
    info.shootTime = 0.3f;
    info.calcTime = 0.0f;
    info.shootEndOffset.assign(0.0f, 0.5f);
    info.shootEndErrorRange.assign(2.0f, 1.0f);
    info.shootEndErrorBeta.assign(2.0f, 2.0f);
    shootControl->AddShootInfo(&info);


    info.shootStartOffset.assign(0.0f, 1.2f, 0.5f);
    info.shootTime = 0.5f;
    info.calcTime = 0.0f;
    info.shootEndOffset.assign(-0.5f, 0.5f);
    info.shootEndErrorRange.assign(2.0f, 1.0f);
    info.shootEndErrorBeta.assign(2.0f, 2.0f);
    shootControl->AddShootInfo(&info);

    return PushChild(shootControl, 5);
}

// 0x8013D0F0, size 0x598, line 1215
zNPCStateResult zNPCStewardMainState::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo)
{
    int curChildID = GetCurChildID();


    if (npcDamageInfo.remainingHP > 0.0f)
    {

        switch (curChildID)
        {
            case 0:
                return zNPCStateResult::NotDone;
            case 1:
                return zNPCStateResult::NotDone;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
                return PopChild(GetCurChildState(), zNPCStateResult::Damaged);
            case 11:
            case 12:
                return zNPCStateResult::NotDone;
        }
    }
    else
    {

        switch (curChildID)
        {
            case 0:
            case 1:
            case 12:
                return zNPCStateResult::NotDone;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                return PushDeathState();
        }
    }


    return zNPCStateResult::NotDone;
}

// 0x8013D690, size 0x48, line 1272
bool zNPCStewardMainState::IsAutoTargetable()
{
    int curChildID = GetCurChildID();

    return curChildID != 12 && curChildID != 0;
}

// 0x8013D6E0, size 0x2A0, line 1283
zNPCStateResult zNPCStewardBombMainState::Enter()
{
    zNPCIdleAction *idleAction = zNPCState::Create<zNPCIdleAction>("zNPCIdleAction");
    idleAction->Anim()->Init("BOMB_IDLE", 0.2f, 0.0f);


    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(idleAction);

    U32 targetBitMask = GetNPCPerception()->GetTargetBitMask();


    while (targetBitMask)
    {
        U32 zeroed = targetBitMask & (targetBitMask - 1);


        percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::Visible), targetBitMask ^ zeroed, Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, true);
        targetBitMask = zeroed;
    }
    return PushChild(percControl, 0);
}

// 0x8013D980, size 0x4C, line 1306
zNPCStateResult zNPCStewardBombMainState::ControlUpdate(F32)
{
    int curState = GetCurChildID();

    UpdateDisplayScreen(curState);

    return zNPCStateResult::NotDone;
}

// 0x8013D9D0, size 0xC78, line 1315
zNPCStateResult zNPCStewardBombMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    if (childStateResult == zNPCStateResult::Killed && childStateID != 5)
        return PushDeathState();

    switch (childStateID)
    {
        case 0:

            switch (childStateResult.DoneMsg())
            {


                case eStateResultMsg_Visible:
                {
                    zNPCOneShotAnimAction *spawnAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
                    spawnAction->Anim()->Init("SPAWN", 0.2f, 0.0f);
                    spawnAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
                    return PushChild(spawnAction, 2);
                }

                case eStateResultMsg_Damaged:
                    return PushDeactiveDamageState();


            }
            break;


        case 1:
            return PushChargeState();



        case 2:
            if (childStateResult == zNPCStateResult::Damaged)
                return PushDeactiveDamageState();
            else
                return PushChargeState();



        case 3:
            return PushDeathState();



        case 5:
            return ExplodeAndKill();


        case 4:
            return zNPCStateResult::NotDone;


    }
    return zNPCStateResult::NotDone;
}

// 0x8013E650, size 0x2C4, line 1373
zNPCStateResult zNPCStewardBombMainState::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo)
{

    int curChildID = GetCurChildID();


    if (npcDamageInfo.remainingHP > 0.0f)
    {

        switch (curChildID)
        {
            case 0:
                return PopChild(GetCurChildState(), zNPCStateResult::Damaged);
            case 1:
                return zNPCStateResult::NotDone;
            case 2:
                return PopChild(GetCurChildState(), zNPCStateResult::Damaged);

            case 3:
            {
                zNPCDamageAction *damageAction = zNPCState::Create<zNPCDamageAction>("zNPCDamageAction");
                damageAction->Anim()->Init("GOT_HIT", 0.2f, 0.0f);
                damageAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
                return PushChild(damageAction, 4);
            }
            case 4:
                return zNPCStateResult::NotDone;
            case -1:
                return zNPCStateResult::NotDone;

        }
    }
    else

        return PopChild(GetCurChildState(), zNPCStateResult::Killed);



    return zNPCStateResult::NotDone;
}

// inlined everywhere
zNPCStateResult zNPCStewardBombMainState::ExplodeAndKill()
{
    sphere_damage(GetNPCEntity(), *GetNPCEntity()->GetPosition(), 1.75f, 4.0f, 4.0f, 4.0f, 0.0f, 0.0f, zHS_GENERAL, zHT_GENERAL, 0, NULL);
    GetNPCBase()->Kill(false);
    GetNPCBase()->Remove();
    return zNPCStateResult::NotDone;
}

// inlined everywhere
zNPCStateResult zNPCStewardBombMainState::PushDeactiveDamageState()
{
    zNPCDamageAction *damageAction = zNPCState::Create<zNPCDamageAction>("zNPCDamageAction");
    damageAction->Anim()->Init("GOT_HIT", 0.2f, 0.0f);
    damageAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    return PushChild(damageAction, 1);
}

// 0x8013E920, size 0x424, line 1431
zNPCStateResult zNPCStewardBombMainState::PushChargeState()
{
    F32 speed = 6.0f;
    speed += ((Sext::Steward *)GetNPCBase()->GetNPCAsset())->SpeedAdjustment;
    speed = MAX(speed, 1.0f);


    zNPCSeekAction *chargePlayer = zNPCState::Create<zNPCStewardBombChargeState>("zNPCStewardBombChargeState");
    chargePlayer->Anim()->Init("BOMB_CHARGE", 0.2f, 0.0f);
    chargePlayer->SetDestinationEnt(GetNPCPerception()->GetTargetClosest());
    chargePlayer->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    chargePlayer->SteeringControl()->WanderData()->enabled = false;
    chargePlayer->SteeringControl()->SetSpeedLimitXZ(speed);
    chargePlayer->SteeringControl()->SetMaxAcc(16.0f);
    chargePlayer->SteeringControl()->MoveToAccLimiter()->Set(16.0f);


    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(chargePlayer);

    U32 targetBitMask = GetNPCPerception()->GetTargetBitMask();


    while (targetBitMask)
    {
        U32 zeroed = targetBitMask & (targetBitMask - 1);


        percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::Attackable), targetBitMask ^ zeroed, Sext::NPCPerceptionAsset::PerceptionType::eTargetAttackable, true);
        targetBitMask = zeroed;
    }

    return PushChild(percControl, 3);
}

// inlined everywhere
zNPCStateResult zNPCStewardBombMainState::PushDeathState()
{
    GetNPCBase()->Kill(false);

    zNPCNoMoveAction *deathAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    deathAction->Anim()->Init("DEATH", 0.2f, 0.0f);
    deathAction->Timer()->Enable(1.0f / 120.0f);
    return PushChild(deathAction, 5);
}

// 0x8013ED50, size 0x104, line 1478
void zNPCStewardBombMainState::UpdateDisplayScreen(int curState)
{
    World::xOGEntityWithModel *ngEntity; int newScreen;

    switch (curState)
    {
        case 0:
            newScreen = 1;
            break;
        case 4:
        case 1:
            newScreen = 5;
            break;
        case 2:
        case 3:
        case 5:
            newScreen = 3;
            break;





        default:
            newScreen = 1;
            break;
    }

    if (newScreen != currentDisplayScreen)
    {


        ngEntity = (World::xOGEntityWithModel *)GetNPCEntity()->worldEntity;


        U16 partCount = ngEntity->GetPartCount();
        if (partCount == 6)
        {




            for (int i = 1; i < 6; i++)
            {
                if (i == newScreen)
                    ngEntity->ShowPart(i);
                else
                    ngEntity->HidePart(i);
            }
        }
    }
}

// 0x8013EE60, size 0x188, line 1530
zNPCStateResult zNPCStewardBombChargeState::Update(F32 dt)
{
    const xVec3 *destination = SteeringControl()->Dest()->Get();

    xVec3 offset = *destination - *GetNPCEntity()->GetPosition();

    if (offset.length2() <= 2.5f * 2.5f)
    {




        if (offset.dot(*GetNPCEntity()->GetVelocity()) <= 0.0f)
        {
            zNPCStateResult result = zNPCAction::Update(dt);
            if (result == zNPCStateResult::NotDone)
                return zNPCStateResult::Attackable;
            else
                return result;
        }
    }

    return zNPCAction::Update(dt);
}
