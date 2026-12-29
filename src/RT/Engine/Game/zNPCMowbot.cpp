// zNPCMowbot.cpp: written by hand, 40 of 40 functions match the original (REV0).

zNPCEntityParams zNPCMowbot::sEntParams;
zNPCCombatParams zNPCMowbot::sCombatParams;
bool zNPCMowbot::hitPlayer;

namespace
{
    F32 spawnFXWaitTimer;
}

// 0x8011FF10, size 0x550, line 71
void zNPCMowbot::Type::CreateAnimTable(xAnimTable *table)
{
    xAnimTableNewState(table, "CHARGE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SPAWN_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SPAWN_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CANT_REACH_ANIM", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "NORMAL_ATTACK_C", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "NORMAL_ATTACK_L", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "NORMAL_ATTACK_R", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LIGHT_WINDUP_S", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LIGHT_WINDUP_E", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "HEAVY_WINDUP_S", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "HEAVY_WINDUP_E", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FAIL", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "HEAVY_ATTACK", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CLEAN", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "GLOAT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "HIT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "STUNNED", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DEATH", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
}

// 0x80120460, size 0x128, line 97
void zNPCMowbot::Type::InitTypeParameters()
{
    entityCreator = zCreator<3, zNPCEntity, zNPCEntity>::Get();
    steeringCreator = zCreator<8, zNPCSteering, zNPCSteering>::Get();
    perceptionCreator = zCreator<6, zNPCPerception, zNPCPerception>::Get();
    logicCreator = zCreator<2, zNPCMainStateHandler, zNPCLogic>::Get();
    combatCreator = zCreator<7, zNPCCombat, zNPCCombat>::Get();


    sEntParams.boundScaleV.assign(1.0f, 1.0f, 1.0f);
    sEntParams.modelScaleMultiplier = 1.0f;
}

// 0x80120590, size 0x10, line 111
void zNPCMowbot::Type::ScenePrepare()
{
    hitPlayer = false;


}

// 0x801205A0, size 0x1C, line 154
void zNPCMowbot::Initialize(const zNPCStatus *)
{
    GetEntity()->SetParameters(&sEntParams);
}

// 0x801205C0, size 0x1CC, line 159
bool zNPCMowbot::Activate(const zNPCStatus *)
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

    GetLogic()->RegisterMainStateCreator(zNPCMowbotMainState::Creator());

    sCombatParams.hitPoints = FLT_MAX;
    GetCombat()->SetParameters(&sCombatParams);

    return true;
}

// 0x80120790, size 0x54, line 192
bool zNPCMowbot::CheckSceneSetupValidity()
{

    bool wallNetValid = CheckWallNetValidity(true);
    if (!wallNetValid)
        return false;





    return GetCharacterAsset()->GetAnimationSetBrainType() == Sext::AnimationSet::NPC_TYPE_MOWBOT ? true : false;
}

// 0x801207F0, size 0x140, line 211
void zNPCMowbot::Update(F32 dt)
{

    PreUpdateAllComponents(dt);


    zNPCLogic *logic = GetLogic();

    if (logic)
        logic->Update(dt);

    PostUpdateAllComponents(dt);
}

// 0x80120930, size 0x24, line 226
void zNPCMowbot::Render()
{
    zNPCEntity *ent = GetEntity();
    if (ent)
        ent->Render();
}

// 0x80120960, size 0x15C, line 235
void zNPCMowbot::CubeDropped(zProjectile *cube)
{


    if (GetLogic())
    {
        zNPCMowbotMainState *mainState = (zNPCMowbotMainState *)GetLogic()->GetMainControl();


        int curState = mainState->GetCurChildID();
        if (curState != 3 && curState != 4)
        {










            const zWallNet *wallNet = GetSteering()->GetWallNet();
            zWallNetDestination dest;

            dest.SetupPosition(cube->GetPosition(), wallNet, GetEntity()->GetBoundRadiusXZ());

            if (dest.IsWantedPosReachable())
            {
                mainState->SetTargetCube(cube);
                mainState->PopCurChild(zNPCStateResult::ControlForced);
            }
        }
    }
}

// 0x80120AC0, size 0xC, line 284
zNPCStateResult zNPCMowbotMainState::ControlUpdate(F32)
{
    return zNPCStateResult::NotDone;
}

// 0x80120AD0, size 0x180, line 289
zNPCStateResult zNPCMowbotMainState::Enter()
{

    zNPCOneShotAnimAction *spawnAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
    spawnAction->Anim()->Init("SPAWN_LEFT", 0.2f, 0.0f);
    targetCube = NULL;
    return PushChild(spawnAction, 0);
}

// 0x80120C50, size 0x1B8, line 298
zNPCStateResult zNPCMowbotMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    if (childStateResult == zNPCStateResult::Damaged && childStateID != 8)
    {

        return GetNPCBase()->GetCombat()->GetCurHitPoints() > 0.0f ? PushHitState() : PushKilledState();
    }


    if (childStateResult == zNPCStateResult::ControlForced && targetCube)
    {
        return PushGoToCubeState();
    }

    switch (childStateID)
    {
        case 0:
        case 1:
        case 2:
        case 5:
        case 7:
            switch (CheckPerception())
            {
                case 1:
                    return PushEngageState();
                case 2:
                    return PushSearchState();
                case 5:
                    return PushCantReachState();
            }
            break;

        case 3:
            return PushCleanCubeState();


        case 4:
            targetCube = NULL;
            switch (CheckPerception())
            {
                case 1:
                    return PushEngageState();
                case 2:
                    return PushSearchState();
                case 5:
                    return PushCantReachState();
            }
            break;

        case 6:
            return PushStunnedState();


        case 8:
            GetNPCBase()->Remove();
            return zNPCStateResult::Killed;


    }

    return zNPCStateResult::NotDone;
}

// 0x80120E10, size 0x74, line 361
int zNPCMowbotMainState::CheckPerception()
{
    zNPCPerception *perception = GetNPCPerception();

    if (!perception->AreTargetsPerceived(perception->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, false))
        return 5;


    if (perception->AreTargetsPerceived(perception->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, false))
        return 1;
    else
        return 2;
}

// 0x80120E90, size 0x210, line 376
zNPCStateResult zNPCMowbotMainState::PushEngageState()
{

    zNPCMowbotEngageMainState *engageState = zNPCState::Create<zNPCMowbotEngageMainState>("zNPCMowbotEngageMainState");


    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(engageState);
    zNPCPerception *perception = GetNPCPerception();

    percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::NotReachable), perception->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, false);

    percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::NotChargable), perception->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, false);


    return PushChild(percControl, 1);
}

// 0x801210A0, size 0x4A8, line 394
zNPCStateResult zNPCMowbotMainState::PushSearchState()
{

    zNPCMoveToAction *searchState = zNPCState::Create<zNPCMoveToAction>("zNPCMoveToAction");
    searchState->Anim()->Init("MOVE", 0.2f, 0.0f);
    searchState->Anim()->InitLean(PI, PI / 5.0f);
    searchState->SetPopWhenArrived(false);
    searchState->SetDestinationEnt(GetNPCPerception()->GetTargetClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, true));
    searchState->SetMaxSpeed(14.0f);
    searchState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);


    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(searchState);
    zNPCPerception *perception = GetNPCPerception();

    percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::NotReachable), perception->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, false);

    U32 targetBitMask = perception->GetTargetBitMask();

    while (targetBitMask)
    {
        U32 zeroed = targetBitMask & (targetBitMask - 1);


        percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::Chargable), targetBitMask ^ zeroed, Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, true);
        targetBitMask = zeroed;
    }

    return PushChild(percControl, 2);
}

// 0x80121550, size 0x304, line 426
zNPCStateResult zNPCMowbotMainState::PushGoToCubeState()
{


    zNPCMowbotGoToCubeState *goToCubeState = zNPCState::Create<zNPCMowbotGoToCubeState>("zNPCMowbotGoToCubeState");
    goToCubeState->Anim()->Init("MOVE", 0.2f, 0.0f);
    goToCubeState->Anim()->InitLean(PI, PI / 5.0f);
    goToCubeState->SetPopWhenArrived(true);
    goToCubeState->SetDestinationP(targetCube->GetPos());
    goToCubeState->SetTargetCube(targetCube);
    goToCubeState->SetMaxSpeed(14.0f);
    goToCubeState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);

    zEntEvent(GetNPCBase(), GetNPCBase(), eEventMowbotDistracted);

    return PushChild(goToCubeState, 3);
}

// 0x80121860, size 0x344, line 444
zNPCStateResult zNPCMowbotMainState::PushCleanCubeState()
{


    zNPCMowbotCleanCubeState *cleanCubeState = zNPCState::Create<zNPCMowbotCleanCubeState>("zNPCMowbotCleanCubeState");

    xVec3 nullVec = xVec3::m_Null;
    const xVec3 *cubePos = !targetCube->CheckProjectileDeath() && targetCube->GetPos() ? targetCube->GetPos() : &nullVec;

    zNPCSteeringDest cubeDestination(*cubePos);
    cleanCubeState->Anim()->Init("CLEAN", 0.2f, 0.0f);
    cleanCubeState->Timer()->Enable(7.0f);
    cleanCubeState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
    cleanCubeState->SteeringControl()->SetCustomHeading(cubeDestination);
    cleanCubeState->SetDestinationP(cubePos);
    cleanCubeState->SetTargetCube(targetCube);
    cleanCubeState->SetMaxSpeed(10.0f);
    cleanCubeState->SteeringControl()->MoveToAccLimiter()->Set(25.0f, 25.0f, 30.0f);
    cleanCubeState->SteeringControl()->SetMaxAcc(30.0f);
    return PushChild(cleanCubeState, 4);
}

// 0x80121BC0, size 0x5F4, line 466
zNPCStateResult zNPCMowbotMainState::PushCantReachState()
{

    zNPCMoveToAction *cantRachMoveState = zNPCState::Create<zNPCMowbotCantReachState>("zNPCMowbotCantReachState");
    cantRachMoveState->Anim()->Init("MOVE", 0.2f, 0.0f);
    cantRachMoveState->Anim()->InitLean(PI, PI / 5.0f);
    cantRachMoveState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    cantRachMoveState->SetDestinationEnt(GetNPCPerception()->GetTargetClosest());
    cantRachMoveState->SetMaxSpeed(14.0f);

    zNPCOneShotAnimAction *cantReachAnimState = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
    cantReachAnimState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    cantReachAnimState->Anim()->Init("CANT_REACH_ANIM", 0.2f, 0.0f);


    zNPCSequencerControl *sequencer = zNPCState::Create<zNPCSequencerControl>("zNPCSequencerControl");
    sequencer->AddStateToSequencer(cantRachMoveState);
    sequencer->AddStateToSequencer(cantReachAnimState);
    sequencer->LoopTheSequencer(true);


    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(sequencer);

    U32 targetBitMask = GetNPCPerception()->GetTargetBitMask();



    while (targetBitMask)
    {
        U32 zeroed = targetBitMask & (targetBitMask - 1);


        percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::Done), targetBitMask ^ zeroed, Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, true);
        targetBitMask = zeroed;
    }


    return PushChild(percControl, 5);
}

// 0x801221C0, size 0x184, line 506
zNPCStateResult zNPCMowbotMainState::PushHitState()
{
    zNPCNoMoveAction *hitState = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    hitState->Anim()->Init("HIT", 0.2f, 0.0f);
    hitState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);

    return PushChild(hitState, 6);
}

// 0x80122350, size 0x18C, line 515
zNPCStateResult zNPCMowbotMainState::PushStunnedState()
{
    zNPCNoMoveAction *stunnedState = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    stunnedState->Anim()->Init("STUNNED", 0.2f, 0.0f);
    stunnedState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);
    stunnedState->Timer()->Enable(8.0f);

    return PushChild(stunnedState, 7);
}

// 0x801224E0, size 0x330, line 525
zNPCStateResult zNPCMowbotMainState::PushKilledState()
{
    GetNPCBase()->GetCombat()->DisableDamage();
    GetNPCBase()->Kill(false);

    zNPCNoMoveAction *killedState = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    killedState->Anim()->Init("DEATH", 0.2f, 0.0f);
    killedState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);

    return PushChild(killedState, 8);
}

// 0x80122810, size 0xFC, line 537
zNPCStateResult zNPCMowbotMainState::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo)
{
    zNPCPushPopControl::NPCGetsDamage(npcDamageInfo);


    GetCurChildID();

    PopCurChild(zNPCStateResult::Damaged);

    return zNPCStateResult::NotDone;
}

// 0x80122910, size 0x190, line 554
zNPCStateResult zNPCMowbotEngageMainState::Enter()
{
    numberOfSuccessfulAttacks = 0;
    zNPCOneShotAnimAction *windupState = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
    windupState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    windupState->SteeringControl()->SetSpeedLimitXZ(0.0f);
    windupState->Anim()->Init("LIGHT_WINDUP_S", 0.2f, 0.0f);

    return PushChild(windupState, 0);
}

// 0x80122AA0, size 0x560, line 565
zNPCStateResult zNPCMowbotEngageMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    if (childStateResult == zNPCStateResult::Damaged)
        return zNPCStateResult::Done;

    switch (childStateID)
    {
        case 0:
        {
            zNPCSeekAction *normalWindupEnd = zNPCState::Create<zNPCSeekAction>("NormalWindupEnd");
            normalWindupEnd->Anim()->Init("LIGHT_WINDUP_E", 0.05f, 0.0f);
            normalWindupEnd->SetDestinationEnt(GetNPCPerception()->GetTargetClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, true));
            normalWindupEnd->SetMaxSpeed(10.0f);
            normalWindupEnd->SteeringControl()->MoveToAccLimiter()->Set(25.0f, 25.0f, 30.0f);
            normalWindupEnd->SteeringControl()->SetMaxAcc(30.0f);
            return PushChild(normalWindupEnd, 1);
        }


        case 1:
            return PushNormalChargeState();

        case 2:
            return PushNormalAttackState();

        case 3:
            if (childStateResult == zNPCStateResult::Success || childStateResult == zNPCStateResult::Done)
            {
                if (childStateResult == zNPCStateResult::Success)
                    numberOfSuccessfulAttacks++;


                if (numberOfSuccessfulAttacks == 5u)
                {
                    numberOfSuccessfulAttacks = 0;


                    zNPCOneShotAnimAction *heavyWindupState = zNPCState::Create<zNPCOneShotAnimAction>("HeavyWindupState");
                    heavyWindupState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
                    heavyWindupState->Anim()->Init("HEAVY_WINDUP_S", 0.2f, 0.0f);

                    return PushChild(heavyWindupState, 5);
                }
                else
                {

                    zNPCPerception *perception = GetNPCBase()->GetPerception();


                    return perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, false) ? PushNormalAttackState() : PushNormalChargeState();
                }
            }


            else
            {
                numberOfSuccessfulAttacks = 0;
                zNPCOneShotAnimAction *failState = zNPCState::Create<zNPCOneShotAnimAction>("FailState");
                failState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
                failState->Anim()->Init("FAIL", 0.2f, 0.0f);

                return PushChild(failState, 4);
            }


        case 4:
        {
            zNPCPerception *perception = GetNPCBase()->GetPerception();


            return perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, false) ? PushNormalAttackState() : PushNormalChargeState();
        }


        case 5:
        {

            zNPCSeekAction *heavyWindupEnd = zNPCState::Create<zNPCSeekAction>("HeavyWindupEnd");
            heavyWindupEnd->Anim()->Init("HEAVY_WINDUP_E", 0.05f, 0.0f);
            heavyWindupEnd->SetDestinationEnt(GetNPCPerception()->GetTargetClosest());
            heavyWindupEnd->SetMaxSpeed(10.0f);
            heavyWindupEnd->SteeringControl()->MoveToAccLimiter()->Set(25.0f, 25.0f, 30.0f);
            heavyWindupEnd->SteeringControl()->SetMaxAcc(30.0f);
            return PushChild(heavyWindupEnd, 6);
        }

        case 6:
            return PushHeavyChargeState();
        case 7:
            return PushHeavyAttackState();

        case 8:
            if (childStateResult == zNPCStateResult::Fail)
            {
                numberOfSuccessfulAttacks = 0;
                zNPCOneShotAnimAction *heavyFailState = zNPCState::Create<zNPCOneShotAnimAction>("HeavyFailState");
                heavyFailState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
                heavyFailState->Anim()->Init("FAIL", 0.2f, 0.0f);

                return PushChild(heavyFailState, 9);
            }
            else
            {

                zNPCMowbotCleanState *cleanState = zNPCState::Create<zNPCMowbotCleanState>("CleanState");
                cleanState->Anim()->Init("CLEAN", 0.2f, 0.0f);
                cleanState->Timer()->Enable(1.5f);
                cleanState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
                cleanState->SetDestinationEnt(GetNPCPerception()->GetTargetClosest());
                cleanState->SetMaxSpeed(10.0f);
                cleanState->SteeringControl()->MoveToAccLimiter()->Set(25.0f, 25.0f, 30.0f);
                cleanState->SteeringControl()->SetMaxAcc(30.0f);
                return PushChild(cleanState, 11);
            }


        case 9:
        {
            zNPCPerception *perception = GetNPCBase()->GetPerception();


            return perception->AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, false) ? PushNormalAttackState() : PushNormalChargeState();
        }




        case 11:
            return PushGloatState();


        case 10:
        {
            zNPCOneShotAnimAction *windupState = zNPCState::Create<zNPCOneShotAnimAction>("WindupState");
            windupState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
            windupState->Anim()->Init("LIGHT_WINDUP_S", 0.2f, 0.0f);
            return PushChild(windupState, 0);
        }


    }
    return zNPCStateResult::NotDone;
}

// 0x80123260, size 0xB0, line 709
zNPCStateResult zNPCMowbotEngageMainState::ControlUpdate(F32)
{
    switch (GetCurChildID())
    {
        case 2:
        case 7:
        {
            zNPCPerception *perception = GetNPCPerception();

            if (perception->AreTargetsPerceived(perception->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetReachable, false))
            {
                return PopCurChild(zNPCStateResult::ControlForced);
            }
        }
    }
    return zNPCStateResult::NotDone;
}

// 0x80123310, size 0x2E8, line 726
zNPCStateResult zNPCMowbotEngageMainState::PushNormalChargeState()
{
    zNPCSeekAction *chargeState = zNPCState::Create<zNPCSeekAction>("zNPCSeekAction");
    chargeState->Anim()->Init("CHARGE", 0.2f, 0.0f);
    chargeState->Anim()->InitLean(PI, PI / 5.0f);
    chargeState->SetDestinationEnt(GetNPCPerception()->GetTargetClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, true));
    chargeState->SetMaxSpeed(10.0f);
    chargeState->SteeringControl()->MoveToAccLimiter()->Set(25.0f, 25.0f, 30.0f);
    chargeState->SteeringControl()->SetMaxAcc(30.0f);
    return PushChild(chargeState, 2);
}

// 0x80123600, size 0x2DC, line 738
zNPCStateResult zNPCMowbotEngageMainState::PushNormalAttackState()
{
    zNPCMowbotAttackState *attackState = zNPCState::Create<zNPCMowbotAttackState>("zNPCMowbotAttackState");
    attackState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    attackState->SetDestinationEnt(GetNPCPerception()->GetTargetClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::eTargetChargable, true));
    attackState->SetMaxSpeed(10.0f);
    attackState->SteeringControl()->MoveToAccLimiter()->Set(25.0f, 25.0f, 30.0f);
    attackState->SteeringControl()->SetMaxAcc(30.0f);
    return PushChild(attackState, 3);
}

// 0x801238E0, size 0x2D4, line 749
zNPCStateResult zNPCMowbotEngageMainState::PushHeavyChargeState()
{
    zNPCSeekAction *heavyChargeState = zNPCState::Create<zNPCSeekAction>("zNPCSeekAction");
    heavyChargeState->Anim()->Init("CHARGE", 0.2f, 0.0f);
    heavyChargeState->Anim()->InitLean(PI, PI / 5.0f);
    heavyChargeState->SetDestinationEnt(GetNPCPerception()->GetTargetClosest());
    heavyChargeState->SetMaxSpeed(10.0f);
    heavyChargeState->SteeringControl()->MoveToAccLimiter()->Set(25.0f, 25.0f, 30.0f);
    heavyChargeState->SteeringControl()->SetMaxAcc(30.0f);
    return PushChild(heavyChargeState, 7);
}

// 0x80123BC0, size 0x2D0, line 761
zNPCStateResult zNPCMowbotEngageMainState::PushHeavyAttackState()
{
    zNPCMowbotAttackState *heavyAttackState = zNPCState::Create<zNPCMowbotAttackState>("zNPCMowbotAttackState");
    heavyAttackState->SetHeavy();
    heavyAttackState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    heavyAttackState->SetDestinationEnt(GetNPCPerception()->GetTargetClosest());
    heavyAttackState->SetMaxSpeed(10.0f);
    heavyAttackState->SteeringControl()->MoveToAccLimiter()->Set(25.0f, 25.0f, 30.0f);
    heavyAttackState->SteeringControl()->SetMaxAcc(30.0f);
    return PushChild(heavyAttackState, 8);
}

// 0x80123E90, size 0x1C4, line 773
zNPCStateResult zNPCMowbotEngageMainState::PushGloatState()
{
    zNPCNoMoveLoop *gloatState = zNPCState::Create<zNPCNoMoveLoop>("zNPCNoMoveLoop");
    gloatState->Anim()->Init("GLOAT", 0.2f, 0.0f);
    gloatState->Timer()->Enable(2.0f);
    gloatState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);

    return PushChild(gloatState, 10);
}

// 0x80124060, size 0x270, line 795
zNPCStateResult zNPCMowbotAttackState::ActionUpdate(F32 dt)
{
    if (spawnFXWaitTimer > 0.0f)
        spawnFXWaitTimer -= dt;
    else
        spawnFXWaitTimer = 0.0f;

    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);


    if (actionAnim.IsAnimationStopped(GetNPCEntity()))
    {
        if (attackSuccesful)
            return zNPCStateResult::Success;


        return pushSuccesful ? zNPCStateResult::Done : zNPCStateResult::Fail;


    }

    return zNPCStateResult::NotDone;
}

// 0x801242D0, size 0x240, line 821
void zNPCMowbotAttackState::Activate()
{
    attackSuccesful = false;
    pushSuccesful = false;

    if (isHeavy)
    {
        Anim()->Init("HEAVY_ATTACK", 0.2f, 0.0f);
    }


    else
    {
        switch (GetNPCPerception()->GetTargetBearing(GetNPCPerception()->GetTargetIndexClosest(), 0.707f, -1.1f))
        {
            case eTargetBearing_AtFront:
                Anim()->Init("NORMAL_ATTACK_C", 0.2f, 0.0f);
                break;
            case eTargetBearing_AtLeft:
                Anim()->Init("NORMAL_ATTACK_L", 0.2f, 0.0f);
                break;
            case eTargetBearing_AtRight:
                Anim()->Init("NORMAL_ATTACK_R", 0.2f, 0.0f);
                break;

            case eTargetBearing_AtBack:
                Anim()->Init("NORMAL_ATTACK_C", 0.2f, 0.0f);
                break;
        }
    }

    GetNPCEntity()->RegisterCollisionListener(this);
    zNPCSeekAction::Activate();
}

// 0x80124510, size 0xCC, line 855
void zNPCMowbotAttackState::Deactivate()
{
    zNPCSeekAction::Deactivate();
    GetNPCEntity()->UnregisterCollisionListener(this);
}

// 0x801245F0, size 0x3A4, line 861
void zNPCMowbotAttackState::characterInteractionCallback(hkpCharacterProxy *proxy, hkpCharacterProxy *otherProxy,
    const hkContactPoint &contact)
{
    if (!spawnPt->IsRunning() && spawnFXWaitTimer < 0.0001f)
    {
        xEnt *ent = GetNPCEntity();

        spawnPt->SetDriver(ent, -1);
        spawnPt->SetModel(ent->model);
        spawnPt->InitDriverMat();
        spawnPt->AdjustMat(NULL);
        spawnPt->Setup();
        spawnPt->Run();

        spawnFXWaitTimer = 1.0f;
    }


    hkpShapePhantom *shapePhantom = otherProxy->getShapePhantom();
    xBase *base = (xBase *)shapePhantom->getUserData();
    if (base)
    {
        if (base->baseType == eBaseTypePlayer)
        {

            zPlayer *player = (zPlayer *)base;
            if (player->IsWallePlayer())
            {


                HandlePlayerHit(player, NULL);
            }
        }
    }
}

// 0x801249A0, size 0x390, line 895
void zNPCMowbotAttackState::objectInteractionCallback(hkpCharacterProxy *proxy,
    const hkpCharacterObjectInteractionEvent &input,
    hkpCharacterObjectInteractionResult &output)
{
    if (!spawnPt->IsRunning() && spawnFXWaitTimer < 0.0001f)
    {
        xEnt *ent = GetNPCEntity();

        spawnPt->SetDriver(ent, -1);
        spawnPt->SetModel(ent->model);
        spawnPt->InitDriverMat();
        spawnPt->AdjustMat(NULL);
        spawnPt->Setup();
        spawnPt->Run();
    }

    hkpRigidBody *rb = input.m_body;
    xBase *base = (xBase *)rb->getUserData();
    if (base)
    {
        if (base->baseType == eBaseTypePlayer)
        {

            zPlayer *player = (zPlayer *)base;
            if (player->IsWallePlayer())
            {




                HandlePlayerHit(player, rb);
            }
        }
    }
}

// 0x80124D30, size 0x7CC, line 929
void zNPCMowbotAttackState::HandlePlayerHit(zPlayer *player, hkpRigidBody *rigidBody)
{


    F32 animTime = GetNPCEntity()->GetCurAnimTime();

    if (isHeavy)
    {
        if (animTime < 0.5f)
        {

            if (!attackSuccesful)
            {
                xVec3 targetDir;
                GetNPCPerception()->GetTargetDirection(GetNPCPerception()->GetTargetIndexClosest(), targetDir);

                if (rigidBody)
                {
                    targetDir *= 10000.0f;


                    rigidBody->applyLinearImpulse(hkVector4(targetDir.x, targetDir.y, targetDir.z, 0.0f));

                    zNPCMowbot::HitPlayer();
                }
                else
                {
                    targetDir *= 1.0f;


                    zCombatDamageInfo combatDamageInfo;
                    combatDamageInfo.from = GetNPCBase();
                    combatDamageInfo.damage = 4.0f;



                    combatDamageInfo.source = zHS_ENEMY_LIGHT;
                    combatDamageInfo.target = (zHitTarget)GetNPCPerception()->GetTargetIndexClosest();
                    combatDamageInfo.knockback = targetDir;
                    combatDamageInfo.direction = targetDir;

                    player->Damage(combatDamageInfo);

                    zNPCMowbot::HitPlayer();
                }


            }
            attackSuccesful = true;
        }



    }
    else if (animTime < 0.3f)
    {

        if (!attackSuccesful)
        {
            xVec3 targetDir;
            GetNPCPerception()->GetTargetDirection(GetNPCPerception()->GetTargetIndexClosest(), targetDir);

            if (rigidBody)
            {
                targetDir *= 5000.0f;


                rigidBody->applyLinearImpulse(hkVector4(targetDir.x, targetDir.y, targetDir.z, 0.0f));

                zNPCMowbot::HitPlayer();
            }
            else
            {
                targetDir *= 1.0f;


                zCombatDamageInfo combatDamageInfo;
                combatDamageInfo.from = GetNPCBase();
                combatDamageInfo.damage = 0.0f;
                combatDamageInfo.source = zHS_ENEMY_LIGHT;
                combatDamageInfo.target = (zHitTarget)GetNPCPerception()->GetTargetIndexClosest();
                combatDamageInfo.knockback = targetDir;
                combatDamageInfo.direction = targetDir;

                player->Damage(combatDamageInfo);

                zNPCMowbot::HitPlayer();
            }


        }
        attackSuccesful = true;
    }


    else if (!rigidBody)
    {
        if (!attackSuccesful)
        {
            if (!pushSuccesful)
            {
                xVec3 targetDir;
                GetNPCPerception()->GetTargetDirection(GetNPCPerception()->GetTargetIndexClosest(), targetDir);
                F32 velMag = 2.5f;
                targetDir *= velMag;
                player->ImpartVelocity(targetDir);

                zNPCMowbot::HitPlayer();
            }

            pushSuccesful = true;
        }
    }
}

// 0x80125500, size 0xD8, line 1054
void zNPCMowbotCleanState::Activate()
{
    GetNPCEntity()->RegisterCollisionListener(this);
    zNPCSeekAction::Activate();
}

// 0x801255E0, size 0xCC, line 1060
void zNPCMowbotCleanState::Deactivate()
{
    zNPCSeekAction::Deactivate();
    GetNPCEntity()->UnregisterCollisionListener(this);
}

// 0x801256B0, size 0x250, line 1066
void zNPCMowbotCleanState::characterInteractionCallback(hkpCharacterProxy *proxy, hkpCharacterProxy *otherProxy,
    const hkContactPoint &contact)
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

                xVec3 targetDir;
                GetNPCPerception()->GetTargetDirection(GetNPCPerception()->GetTargetIndexClosest(), targetDir);
                targetDir *= 2.5f;

                player->ImpartVelocity(targetDir);

                zNPCMowbot::HitPlayer();
            }
        }
    }
}

// 0x80125900, size 0x3C, line 1091
void zNPCMowbotCleanState::objectInteractionCallback(hkpCharacterProxy *proxy,
    const hkpCharacterObjectInteractionEvent &input,
    hkpCharacterObjectInteractionResult &output)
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

                zNPCMowbot::HitPlayer();
            }
        }
    }
}
