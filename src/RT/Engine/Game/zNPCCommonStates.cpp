// zNPCCommonStates.cpp: written by hand, 79 of 79 functions match the original (REV0).

// 0x800F9530, size 0x21C, line 112
void zNPCActionAnim::StartOnNPC(zNPCEntity *npcEnt, bool forceStart)
{
    if (!enabled)
        return;



    if (!forceStart && !npcEnt->IsAnimationStopped(0) && npcEnt->GetCurAnimID() == animStateID)
        return;


    // the backup animation is played when the wanted one does not exist
    if (backupAnimStateID)
    {
        if (DoesAnimExist(npcEnt))
        {
            npcEnt->SetAnimState(animStateID, blendTime, animStartTime, NULL, animationName);
        }
        else
        {
            npcEnt->SetAnimState(backupAnimStateID, blendTime, animStartTime, NULL, "BACKUP");
            animStateID = backupAnimStateID;
        }
    }
    else
    {
        npcEnt->SetAnimState(animStateID, blendTime, animStartTime, NULL, animationName);
    }


    npcEnt->SetCurAnimLerp0(1.0f);
}

// inlined everywhere
void zNPCActionAnim::InitWithAnimNum(const char *name, U32 num, F32 blend, F32 start)
{
    char numString[8];
    sprintf(numString, "_%d", num);
    animationName = "CONCATTED";
    animStateID = xStrHashCat(xStrHash(name), numString);
    blendTime = blend;
    animStartTime = start;
    backupAnimStateID = 0;
}

// inlined everywhere
void zNPCActionAnim::InitWithAnimNum(U32 stateID, U32 num, F32 blend, F32 start)
{
    char numString[8];
    sprintf(numString, "_%d", num);
    animationName = "UNKNOWN";
    animStateID = xStrHashCat(stateID, numString);
    blendTime = blend;
    animStartTime = start;
    backupAnimStateID = 0;
}

// inlined everywhere
void zNPCActionAnim::SetBackupAnim(U32 stateID, int num)
{
    backupAnimStateID = stateID;
    if (num >= 0)
    {
        char numString[8];
        sprintf(numString, "_%d", num);
        backupAnimStateID = xStrHashCat(backupAnimStateID, numString);
    }
}

// inlined everywhere
bool zNPCActionAnim::DoesAnimExist(zNPCEntity *npcEnt)
{
    xASSERT(npcEnt);
    return npcEnt->DoesAnimExist(animStateID);
}

// inlined everywhere
void zNPCStuckRangeMultiplier::Update(const xVec3 &vel, F32 dt)
{
    if (vel.length2() < stuckVel2)
        curMultiplier = MIN(curMultiplier + multiplierRate * dt, maxMultiplier);
    else
        curMultiplier = 1.0f;
}

// inlined everywhere
void zNPCTeleportState::SetTo(const xVec3 &pos, const xVec3 &dir)
{
    toMat.at = dir;
    toMat.up = xVec3::m_UnitAxisY;
    toMat.right.x = dir.z;
    toMat.right.y = 0.0f;
    toMat.right.z = -dir.x;
    toMat.pos = pos;
    toMp = NULL;
}

// inlined everywhere
void zNPCTeleportState::SetToMP(xMovePoint *mp)
{
    xASSERT(mp);

    xMovePoint *nextMP;
    mp->GetRandomChildren(&nextMP, NULL, NULL);
    if (nextMP)
    {
        xVec3 dir;
        dir.Sub(*nextMP->GetPos(), *mp->GetPos());
        dir.y = 0.0f;
        dir.safe_normalize(xVec3::m_UnitAxisZ);
        SetTo(*mp->GetPos(), dir);
    }
    else
    {
        SetTo(*mp->GetPos(), xVec3::m_UnitAxisZ);
    }
    toMp = mp;
}

// inlined everywhere
void zNPCTeleportState::SetToMP(U64 mpID)
{
    xMovePoint *mp = (xMovePoint *)zSceneFindObject(mpID);
    if (mp && mp->baseType == eBaseTypeMovePoint)
        SetToMP(mp);
}

// 0x800F9750, size 0x120, line 277
zNPCStateResult zNPCTeleportState::Enter()
{

    GetNPCEntity()->Hide();
    return zNPCStateResult::NotDone;
}

// 0x800F9870, size 0x2F4, line 284
zNPCStateResult zNPCTeleportState::Update(F32 dt)
{
    const xVec3 *destPos = &toMat.pos;
    F32 boundR = GetNPCEntity()->GetBoundRadiusXZ();


    int numNPCs = zNPCManager::GetNumberOfNPCs();
    zNPCBase **npcs = zNPCManager::GetNPCs();
    for (int i = 0; i < numNPCs; i++)
    {
        zNPCEntity *npcEnt = npcs[i]->GetEntity();
        if (npcEnt == npcBase->GetEntity())
            continue;

        if (npcEnt && npcEnt->IsEnabled() && npcEnt->IsVisible())
        {
            F32 dist2 = npcEnt->GetPosition()->Distance2(*destPos);
            F32 otherBoundR = npcEnt->GetBoundRadiusXZ();
            F32 limit = boundR + otherBoundR + extraDistance;
            if (dist2 < limit * limit)
                return zNPCStateResult::NotDone;
        }
    }


    GetNPCEntity()->SetFrameFromMat4x3(toMat);
    GetNPCSteering()->SnapTurnSpring();
    GetNPCEntity()->UpdateWithTeleport(dt);

    return zNPCStateResult::Done;
}

// 0x800F9B90, size 0x130, line 316
void zNPCTeleportState::Exit()
{
    if (npcBase->IsActivated())
    {

        GetNPCEntity()->Show();
    }
}

// 0x800F9CC0, size 0xBC, line 328
void zNPCNoMoveAction::Activate()
{

    actionAnim.StartOnNPC(GetNPCEntity(), false);


    GetNPCSteering()->SetControl(SteeringControl());
}

// 0x800F9D80, size 0x27C, line 337
zNPCStateResult zNPCNoMoveAction::ActionUpdate(F32 dt)
{
    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);


    if (timer.Update(dt) == 2)
        return zNPCStateResult::TimerDone;


    return actionAnim.IsAnimationStopped(GetNPCEntity()) ?
        zNPCStateResult::Done : zNPCStateResult::NotDone;


}

// 0x800FA000, size 0x6C, line 353
void zNPCNoMoveAction::Deactivate()
{
    GetNPCSteering()->RemoveControl(SteeringControl());
}

// 0x800FA070, size 0xC4, line 361
void zNPCNoMoveLoop::Activate()
{
    repeats = 0;



    actionAnim.StartOnNPC(GetNPCEntity(), false); GetNPCSteering()->SetControl(SteeringControl());
}

// 0x800FA140, size 0x33C, line 370
zNPCStateResult zNPCNoMoveLoop::ActionUpdate(F32 dt)
{
    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);

    if (timer.Update(dt) == 2)
    {
        return actionAnim.IsAnimationStopped(GetNPCEntity()) ?
            zNPCStateResult::Done : zNPCStateResult::NotDone;
    }




    if (actionAnim.IsAnimationStopped(GetNPCEntity()))
        actionAnim.StartOnNPC(GetNPCEntity(), false);
    return zNPCStateResult::NotDone;

}

// 0x800FA480, size 0xBC, line 393
void zNPCIdleAction::Activate()
{

    actionAnim.StartOnNPC(GetNPCEntity(), false);


    GetNPCSteering()->SetControl(SteeringControl());
}

// 0x800FA540, size 0x1BC, line 402
zNPCStateResult zNPCIdleAction::ActionUpdate(F32 dt)
{
    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);


    return timer.Update(dt) == 2 ?
        zNPCStateResult::TimerDone : zNPCStateResult::NotDone;


}

// 0x800FA700, size 0x6C, line 414
void zNPCIdleAction::Deactivate()
{
    GetNPCSteering()->RemoveControl(SteeringControl());
}

// 0x800FA770, size 0xBC, line 422
void zNPCOneShotAnimAction::Activate()
{

    actionAnim.StartOnNPC(GetNPCEntity(), false);


    GetNPCSteering()->SetControl(SteeringControl());
}

// 0x800FA840, size 0x21C, line 431
zNPCStateResult zNPCOneShotAnimAction::ActionUpdate(F32 dt)
{
    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);


    return actionAnim.IsAnimationStopped(GetNPCEntity()) ?
        zNPCStateResult::Done : zNPCStateResult::NotDone;


}

// 0x800FAA60, size 0x6C, line 443
void zNPCOneShotAnimAction::Deactivate()
{
    GetNPCSteering()->RemoveControl(SteeringControl());
}

// 0x800FAAD0, size 0x1C, line 451
zNPCStateResult zNPCDamageAction::Enter()
{


    zNPCAction::Enter();
    GetNPCCombat()->DisableDamage();

    return zNPCStateResult::NotDone;
}

// 0x800FAB10, size 0x5C, line 461
void zNPCDamageAction::Exit()
{
    zNPCAction::Exit();



    GetNPCCombat()->EnableDamage();
}

// inlined everywhere
void zNPCLookoutAction::SetLookoutHeading()
{
    F32 lookoutAngle = lookoutInfos[curLookoutInfo].lookoutAngle;
    F32 angle = initialAngle + lookoutAngle;
    xVec3 heading;
    heading.x = xsin(angle);
    heading.y = 0.0f;
    heading.z = xcos(angle);
    SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomDir);
    SteeringControl()->GetCustomHeading()->Set(heading);
}

// 0x800FAB80, size 0x290, line 489
void zNPCLookoutAction::Activate()
{


    stateTime = 0.0f;
    if (initialDestSet)
    {
        xVec3 initialDir;
        initialDir.Sub(initialDest, *GetNPCEntity()->GetPosition());
        initialDir.y = 0.0f;
        initialDir.at_normalize();
        initialAngle = xatan2(initialDir.x, initialDir.z);
    }
    else
        initialAngle = GetNPCEntity()->GetYaw();

    curLookoutInfo = 0;

    SetLookoutHeading();

    zNPCIdleAction::Activate();
}

// 0x800FAE10, size 0x298, line 525
zNPCStateResult zNPCLookoutAction::ActionUpdate(F32 dt)
{
    zNPCStateResult result = zNPCIdleAction::ActionUpdate(dt);
    if (result.IsDone())
        return result;

    if (curLookoutInfo >= numberOfLookoutInfos)
        return result;

    stateTime += dt;


    if (stateTime > lookoutInfos[curLookoutInfo].lookoutStartTime + lookoutInfos[curLookoutInfo].lookoutDuration)
    {
        curLookoutInfo++;
        if (curLookoutInfo < numberOfLookoutInfos)
        {

            SetLookoutHeading();
        }
        else
        {
            if (popWhenEnded)
                return zNPCStateResult::Done;
        }
    }

    return result;
}

// 0x800FB0B0, size 0x1F8, line 558
zNPCStateResult zNPCMoveToAction::Enter()
{

    GetNPCSteering()->SetControl(SteeringControl());

    if (popWhenArrived)
    {

        if (SteeringControl()->GetHeadingCalcType() != eHeadingCalcType_UsePercTargetClosest && IsArrived())
            return zNPCStateResult::Arrived;
    }

    stuckRangeMultiplier.Reset();

    return zNPCStateResult::NotDone;
}

// inlined everywhere
bool zNPCMoveToAction::IsArrived()
{
    zNPCSteeringMoveToControl *control = SteeringControl();
    const xVec3 *dest = control->wallNetDestination.IsValid() ? control->wallNetDestination.GetCurrentDestination() : control->Dest()->Get();
    F32 dist2 = GetNPCEntity()->GetPosition()->Distance2XZ(*dest);
    F32 boundR = GetNPCEntity()->GetBoundMinRadiusXZ();
    return dist2 < arriveRangeMultiplier2 * (boundR * boundR) * stuckRangeMultiplier.Get2();
}

// 0x800FB2B0, size 0xD4, line 582
void zNPCMoveToAction::Activate()
{
    actionAnim.StartOnNPC(GetNPCEntity(), false);


    GetNPCSteering()->SetControl(SteeringControl());
}

// 0x800FB390, size 0xA8, line 590
void zNPCMoveToAction::Exit()
{
    zNPCAction::Exit();
    GetNPCSteering()->RemoveControl(SteeringControl());
}

// 0x800FB440, size 0x3C8, line 596
zNPCStateResult zNPCMoveToAction::ActionUpdate(F32 dt)
{
    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);


    if (timer.Update(dt) == 2)
        return zNPCStateResult::TimerDone;


    if (actionAnim.IsAnimationStopped(GetNPCEntity()))
        return zNPCStateResult::AnimDone;


    stuckRangeMultiplier.Update(*GetNPCEntity()->GetVelocity(), dt);

    if (popWhenArrived)
    {

        if (IsArrived())
            return zNPCStateResult::Arrived;
    }

    return zNPCStateResult::NotDone;
}

// 0x800FB810, size 0x1B0, line 625
zNPCStateResult zNPCSeekAction::Enter()
{

    GetNPCSteering()->SetControl(SteeringControl());

    if (popWhenArrived)
    {

        if (IsArrived())
            return zNPCStateResult::Arrived;
    }

    stuckRangeMultiplier.Reset();

    return zNPCStateResult::NotDone;
}

// inlined everywhere
bool zNPCSeekAction::IsArrived()
{
    const xVec3 *dest = moveToControl.wallNetDestination.IsValid() ? moveToControl.wallNetDestination.GetCurrentDestination() : moveToControl.Dest()->Get();
    F32 dist2 = GetNPCEntity()->GetPosition()->Distance2XZ(*dest);
    F32 boundR = GetNPCEntity()->GetBoundMinRadiusXZ();
    return dist2 < arriveRangeMultiplier2 * (boundR * boundR) * stuckRangeMultiplier.Get2();
}

// 0x800FB9C0, size 0xBC, line 649
void zNPCSeekAction::Activate()
{
    actionAnim.StartOnNPC(GetNPCEntity(), false);


    GetNPCSteering()->SetControl(SteeringControl());
}

// 0x800FBA80, size 0x94, line 657
void zNPCSeekAction::Exit()
{
    zNPCAction::Exit();
    GetNPCSteering()->RemoveControl(SteeringControl());
}

// 0x800FBB20, size 0x3B4, line 663
zNPCStateResult zNPCSeekAction::ActionUpdate(F32 dt)
{
    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);


    if (timer.Update(dt) == 2)
        return zNPCStateResult::TimerDone;


    if (actionAnim.IsAnimationStopped(GetNPCEntity()))
        return zNPCStateResult::AnimDone;


    stuckRangeMultiplier.Update(*GetNPCEntity()->GetVelocity(), dt);

    if (popWhenArrived)
    {

        if (IsArrived())
            return zNPCStateResult::Arrived;
    }

    return zNPCStateResult::NotDone;
}

// 0x800FBEE0, size 0xAC, line 692
zNPCStateResult zNPCWanderAction::Enter()
{

    GetNPCSteering()->SetControl(SteeringControl());

    return zNPCStateResult::NotDone;
}

// 0x800FBF90, size 0xBC, line 700
void zNPCWanderAction::Activate()
{
    actionAnim.StartOnNPC(GetNPCEntity(), false);


    GetNPCSteering()->SetControl(SteeringControl());
}

// 0x800FC050, size 0x94, line 708
void zNPCWanderAction::Exit()
{
    zNPCAction::Exit();
    GetNPCSteering()->RemoveControl(SteeringControl());
}

// 0x800FC0F0, size 0x27C, line 714
zNPCStateResult zNPCWanderAction::ActionUpdate(F32 dt)
{
    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);


    if (timer.Update(dt) == 2)
        return zNPCStateResult::TimerDone;


    return actionAnim.IsAnimationStopped(GetNPCEntity()) ?
        zNPCStateResult::AnimDone : zNPCStateResult::NotDone;


}

// 0x800FC370, size 0xBC, line 733
void zNPCFleeAction::Activate()
{
    actionAnim.StartOnNPC(GetNPCEntity(), false);


    GetNPCSteering()->SetControl(SteeringControl());
}

// 0x800FC430, size 0x6C, line 741
void zNPCFleeAction::Deactivate()
{
    GetNPCSteering()->RemoveControl(SteeringControl());
}

// 0x800FC4A0, size 0x27C, line 746
zNPCStateResult zNPCFleeAction::ActionUpdate(F32 dt)
{
    GetNPCSteering()->ApplySteering(dt);
    actionAnim.UpdateLean(GetNPCEntity(), GetNPCSteering()->GetCurTurnRate(), dt);


    if (timer.Update(dt) == 2)
        return zNPCStateResult::TimerDone;


    return actionAnim.IsAnimationStopped(GetNPCEntity()) ?
        zNPCStateResult::AnimDone : zNPCStateResult::NotDone;


}

// 0x800FC720, size 0x154, line 765
void zNPCIdleWithFidgetControl::Initialize()
{
    oneShotAnimAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
    oneShotAnimAction->IncRefCount();

    animNumber = 0;
    animNameConcatNumber = -1;
    curCycleNum = 0;
}

// 0x800FC880, size 0x70, line 775
void zNPCIdleWithFidgetControl::Deinitialize()
{
    oneShotAnimAction->DecRefCount();
    oneShotAnimAction = NULL;
}

// inlined everywhere
void zNPCIdleWithFidgetControl::AddAnim(U32 weight, const char *animName, F32 blendTime)
{
    xASSERT(animNumber < MAX_FIDGET_ANIMS);
    fidgetWeight[animNumber] = weight;
    animStateIDs[animNumber] = xStrHash(animName);
    blendTimes[animNumber] = blendTime;
    animNumber++;
}

// 0x800FC900, size 0x104, line 791
zNPCStateResult zNPCIdleWithFidgetControl::Enter()
{


    // the first animation is the idle one, the others are the fidgets
    if (animNameConcatNumber < 0)
        oneShotAnimAction->Anim()->Init(animStateIDs[0], blendTimes[0], 0.0f);
    else
        oneShotAnimAction->Anim()->InitWithAnimNum(animStateIDs[0], animNameConcatNumber, blendTimes[0], 0.0f);
    return PushChild(oneShotAnimAction, 0);
}

// 0x800FCA10, size 0x1B0, line 803
zNPCStateResult zNPCIdleWithFidgetControl::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{


    curCycleNum++;


    U32 curWeight = 1;
    U32 animNumToPush;
    for (animNumToPush = 0; animNumToPush < animNumber; animNumToPush++)
    {
        curWeight *= fidgetWeight[animNumToPush];
        if (curCycleNum % curWeight != 0)
            break;
    }



    F32 blendTime = childStateID == animNumToPush ? 0.05f : blendTimes[animNumToPush];

    if (animNameConcatNumber < 0)
    {
        oneShotAnimAction->Anim()->Init(animStateIDs[animNumToPush], blendTime, 0.0f);
        oneShotAnimAction->Anim()->SetBackupAnim(animStateIDs[0], -1);
    }
    else
    {
        oneShotAnimAction->Anim()->InitWithAnimNum(animStateIDs[animNumToPush], animNameConcatNumber, blendTime, 0.0f);
        oneShotAnimAction->Anim()->SetBackupAnim(animStateIDs[0], animNameConcatNumber);
    }

    return PushChild(oneShotAnimAction, animNumToPush);
}

// 0x800FCBC0, size 0x18, line 852
zNPCStateResult zNPCSequencerControl::Enter()
{



    return PushChild(sequencerStack[0], 0);
}

// 0x800FCBE0, size 0x50, line 860
zNPCStateResult zNPCSequencerControl::ChildDone(zNPCState *child, int childID, zNPCStateResult result)
{
    unsigned int nextStateID = childID + 1;
    if (nextStateID >= sequencerStackSize)
    {
        if (loop)
            nextStateID = 0;
        else
            return zNPCStateResult::Done;
    }
    return PushChild(sequencerStack[nextStateID], nextStateID);
}

// 0x800FCC30, size 0x80, line 873
void zNPCSequencerControl::Deinitialize()
{

    for (U32 i = 0; i < sequencerStackSize; i++)
        sequencerStack[i]->DecRefCount();
}

// inlined everywhere
zNPCControlCommand *zNPCActivePerceptionControl::HandlePercChecks()
{
    for (U32 i = 0; i < numberOfChecks; i++)
    {
        bool perceived = GetNPCPerception()->AreTargetsPerceived(checks[i].targetToCheckMask, checks[i].perceptionTypeToCheck, checks[i].executeWhenPerceptionIsTrue);
        if ((perceived && checks[i].executeWhenPerceptionIsTrue) || (!perceived && !checks[i].executeWhenPerceptionIsTrue))
            return &checks[i].command;
    }
    return NULL;
}

// 0x800FCCB0, size 0x100, line 913
zNPCStateResult zNPCActivePerceptionControl::Enter()
{


    zNPCControlCommand *command = HandlePercChecks();
    if (!command)
        return PushChild(initialState, 0);


    return command->GetStateToPush() ? PushChild(command->GetStateToPush(), 0) : command->GetPopResult();


}

// 0x800FCDB0, size 0xD8, line 927
void zNPCActivePerceptionControl::Deinitialize()
{

    for (U32 i = 0; i < numberOfChecks; i++)
    {
        if (checks[i].command.GetStateToPush())
            checks[i].command.GetStateToPush()->DecRefCount();
    }
    numberOfChecks = 0;

    if (initialState)
    {
        initialState->DecRefCount();
        initialState = NULL;
    }
}

// 0x800FCE90, size 0x154, line 944
zNPCStateResult zNPCActivePerceptionControl::ControlUpdate(F32)
{
    zNPCControlCommand *command = HandlePercChecks();
    if (!command)
        return zNPCStateResult::NotDone;

    if (!command->GetStateToPush())
        return command->GetPopResult();

    if (command->GetStateToPush() == GetCurChildState())
        return zNPCStateResult::NotDone;

    PopCurChild(zNPCStateResult::ControlForced);
    return PushChild(command->GetStateToPush(), 0);
}

// 0x800FCFF0, size 0x110, line 960
zNPCStateResult zNPCActivePerceptionControl::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    if (childStateResult == zNPCStateResult::ControlForced)
    {
        return zNPCStateResult::NotDone;
    }


    zNPCControlCommand *command = HandlePercChecks();
    if (!command)
        return childStateResult;

    if (!command->GetStateToPush())
        return command->GetPopResult();


    return command->GetStateToPush() == childState ? childStateResult : PushChild(command->GetStateToPush(), 0);



}

// 0x800FD100, size 0x60, line 988
void zNPCShootLaserControl::Deinitialize()
{
    for (U32 i = 0; i < numberOfShots; i++)
    {
        lasersBase[i].Flush();
    }
}

// 0x800FD160, size 0x1C0, line 996
zNPCStateResult zNPCShootLaserControl::ControlUpdate(F32 dt)
{
    stateTime += dt;


    for (U32 i = 0; i < numberOfShots; i++)
    {
        if (shot[(int)i])
        {
            lasersBase[(int)i].Update(dt);
        }
        else
        {







            if (shootInfo[(int)i].shootTime < stateTime)
            {

                Calculate(i);
                Shoot(i);
            }
        }
    }


    return timer.Update(dt) == 2 ?
        zNPCStateResult::TimerDone : zNPCStateResult::NotDone;


}

// inlined everywhere
void zNPCShootLaserControl::Shoot(U32 shotNum)
{
    bool &shotRef = shot[(int)shotNum];
    bool *curShot = &shotRef;
    ShootInfo *curShootInfo = &shootInfo[(int)shotNum];
    const xVec3 *npcPos = GetNPCEntity()->GetPosition();

    xVec3 shootStartPos;
    GetNPCEntity()->RotateNPCLocalToWorld(shootStartPos, curShootInfo->shootStartOffset);
    shootStartPos += *npcPos;
    lasersBase[(int)shotNum].SetStartPos(&shootStartPos);

    lasersBase[(int)shotNum].Spawn();
    lasersBase[(int)shotNum].DecRefCount();
    *curShot = true;
}

// 0x800FD320, size 0x518, line 1032
void zNPCShootLaserControl::Calculate(U32 shotNum)
{






    ShootInfo *curShootInfo = &shootInfo[shotNum];




    zRunEntLaser *laser = &lasersBase[shotNum];
    laser->_Create(curShootInfo->laserCI);

    laser->SetSpeed(curShootInfo->speed);
    laser->SetLaserDamage(curShootInfo->laserDamage, curShootInfo->hitSource, curShootInfo->hitTarget, 0.0f);

    const xVec3 *npcPos = GetNPCEntity()->GetPosition();
    xVec3 *destPos = &curShootInfo->target->frame->mat.pos;
    xVec3 destVel;
    if (curShootInfo->target->baseType == eBaseTypePlayer)
        destVel = ((zPlayer *)curShootInfo->target)->GetEffectiveVelocityForAI();
    else
        destVel = curShootInfo->target->frame->vel;



    xVec3 shootStartPos;
    GetNPCEntity()->RotateNPCLocalToWorld(shootStartPos, curShootInfo->shootStartOffset);
    shootStartPos += *npcPos;
    laser->SetStartPos(&shootStartPos);


    xVec3 toTarget;
    toTarget.Sub(*destPos, shootStartPos);
    toTarget.y = 0.0f;
    toTarget.at_normalize();

    xVec3 toTargetRight;
    toTargetRight.RightXZ(toTarget);


    F32 horOffset = curShootInfo->shootEndOffset.x;
    F32 verOffset = curShootInfo->shootEndOffset.y;


    horOffset += curShootInfo->shootEndErrorRange.x * (zRandDist_Beta(curShootInfo->shootEndErrorBeta.x, curShootInfo->shootEndErrorBeta.x) - 0.5f);
    verOffset += curShootInfo->shootEndErrorRange.y * (zRandDist_Beta(curShootInfo->shootEndErrorBeta.y, curShootInfo->shootEndErrorBeta.y) - 0.5f);


    xVec3 destOffset;
    destOffset.Scale(toTargetRight, horOffset);
    destOffset.y = verOffset;

    F32 timeToShoot = curShootInfo->shootTime - curShootInfo->calcTime;


    laser->SetTargetPosPredicted(destPos, &destVel, timeToShoot, &destOffset, 2.0f);
}

// 0x800FD840, size 0x24, line 1118
zNPCStateResult zNPCShootLaserControl::Enter()
{

    stateTime = 0.0f;
    return PushChild(decoratedState, 0);
}

// 0x800FD870, size 0x8, line 1146
zNPCStateResult zNPCShootLaserControl::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    return childStateResult;
}

// 0x800FD880, size 0xCC, line 1151
void zNPCShootLaserControl::Exit()
{




    for (U32 i = 0; i < numberOfShots; i++)
    {




        lasersBase[i].DecRefCount();


    }

    zNPCFSMControl::Exit();
}

// 0x800FD950, size 0x33C, line 1174
void zNPCFollowMPPathControl::Initialize()
{

    moveToAction = zNPCState::Create<zNPCMoveToAction>("zNPCMoveToAction");
    moveToAction->IncRefCount();

    idleAction = zNPCState::Create<zNPCIdleAction>("zNPCIdleAction");
    idleAction->IncRefCount();

    curMovePoint = NULL;
    lastArrivedMovePoint = NULL;
    goToClosestInNetwork = false;
    popWhenArrived = false;
    useMovePointInfoNode = false;
    arriveLastMP = true;
}

// 0x800FDC90, size 0xB0, line 1191
void zNPCFollowMPPathControl::Deinitialize()
{
    moveToAction->DecRefCount();
    moveToAction = NULL;

    idleAction->DecRefCount();
    idleAction = NULL;
}

// inlined everywhere
void zNPCFollowMPPathControl::SetInitialMP(U64 mpID)
{
    if (mpID == 0)
    {
        curMovePoint = NULL;
        return;
    }

    curMovePoint = (xMovePoint *)zSceneFindObject(mpID);
    if (curMovePoint && curMovePoint->baseType != eBaseTypeMovePoint)
        curMovePoint = NULL;
}

// inlined everywhere
xMovePoint *zNPCFollowMPPathControl::GetNextMP()
{
    if (!curMovePoint)
        return NULL;

    xMovePoint *nextMP = NULL;
    curMovePoint->GetRandomChildren(&nextMP, NULL, NULL);
    return nextMP == curMovePoint ? NULL : nextMP;
}

// 0x800FDD40, size 0x2C0, line 1233
zNPCStateResult zNPCFollowMPPathControl::Enter()
{

    zNPCInfoNodePathInfo *pathInfo = (zNPCInfoNodePathInfo *)npcBase->GetInfoNode(eNPCInfoNodeType_PathInfo);
    if (!pathInfo)
    {
        pathInfo = zNPCManager::Factory()->Create<zNPCInfoNodePathInfo>((eFactoryMemType)12);

        npcBase->AttachInfoNode(pathInfo, eNPCInfoNodeType_PathInfo);
    }
    pathInfo->SetMovePoint(&curMovePoint);

    if (!curMovePoint)
    {

        return popWhenArrived ? zNPCStateResult::Arrived : PushChild(idleAction, 1);
    }



    if (useMovePointInfoNode)
    {
        zNPCInfoNodeMovePointSave *mpSaveNode = (zNPCInfoNodeMovePointSave *)npcBase->GetInfoNode(eNPCInfoNodeType_MovePointSave);
        if (mpSaveNode && mpSaveNode->GetMovePoint())
        {
            curMovePoint = mpSaveNode->GetMovePoint();


            if (!curMovePoint)
            {

                return popWhenArrived ? zNPCStateResult::Arrived : PushChild(idleAction, 1);
            }
        }
    }



    if (goToClosestInNetwork)
    {
        curMovePoint = curMovePoint->NetworkGetClosestPathXZ(*GetNPCEntity()->GetPosition());
    }



    if (!GetNextMP() && arriveLastMP)
        moveToAction->SetArriveToDest();
    else
        moveToAction->SetSeekToDest();

    moveToAction->SetDestinationMP(curMovePoint);
    moveToAction->SetPopWhenArrived(true);
    return PushChild(moveToAction, 0);
}

// 0x800FE000, size 0x190, line 1289
zNPCStateResult zNPCFollowMPPathControl::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{

    lastArrivedMovePoint = curMovePoint;
    curMovePoint = GetNextMP();

    if (!curMovePoint)
    {

        return popWhenArrived ? zNPCStateResult::Arrived : PushChild(idleAction, 1);
    }




    if (!GetNextMP() && arriveLastMP)
        moveToAction->SetArriveToDest();
    else
        moveToAction->SetSeekToDest();

    moveToAction->SetDestinationMP(curMovePoint);
    moveToAction->SetPopWhenArrived(true);

    return PushChild(moveToAction, 0);
}

// 0x800FE190, size 0x188, line 1315
void zNPCFollowMPPathControl::Exit()
{
    if (useMovePointInfoNode)
    {

        zNPCInfoNodeMovePointSave *mpSaveNode = (zNPCInfoNodeMovePointSave *)npcBase->GetInfoNode(eNPCInfoNodeType_MovePointSave);
        if (!mpSaveNode)
        {
            mpSaveNode = zNPCManager::Factory()->Create<zNPCInfoNodeMovePointSave>((eFactoryMemType)12);

            npcBase->AttachInfoNode(mpSaveNode, eNPCInfoNodeType_MovePointSave);
        }
        mpSaveNode->SetMovePoint(curMovePoint);
    }


    zNPCInfoNodePathInfo *pathInfo = (zNPCInfoNodePathInfo *)npcBase->GetInfoNode(eNPCInfoNodeType_PathInfo);

    pathInfo->SetMovePoint(NULL);

    zNPCFSMControl::Exit();
}

// inlined everywhere
xMovePoint *zNPCFollowNPCOnPathControl::GetNextMP()
{
    if (!curMovePoint)
        return NULL;

    if (foundMP)
        return foundMP;

    xMovePoint *nextMP = NULL;
    curMovePoint->GetRandomChildren(&nextMP, NULL, NULL);
    return nextMP == curMovePoint ? NULL : nextMP;
}

// 0x800FE320, size 0x21C, line 1364
xMovePoint *zNPCFollowNPCOnPathControl::SearchNextMP(xMovePoint *start, xMovePoint *goal, F32 searchDistance, F32 &distance)
{

    if (searchDistance < 0.0f)
    {
        distance = 0.0f;
        return NULL;
    }

    xMovePoint *bestPath = NULL;
    F32 bestPathLength = FLT_MAX;
    F32 longestPath = 0.0f;

    for (int i = 0; i < start->GetNumChildren(); i++)
    {
        xMovePoint *child = start->GetChild(i);

        xVec3 seperation;
        seperation.Sub(*start->GetPos(), *child->GetPos());
        F32 seperationDistance = xsqrt(seperation.length2());

        if (child == goal)
        {
            bestPath = child;
            bestPathLength = seperationDistance;




            break;
        }


        F32 childPathLength = 0.0f;

        if (SearchNextMP(child, goal, searchDistance - seperationDistance, childPathLength))
        {

            if (childPathLength + seperationDistance < bestPathLength)
            {
                bestPath = child;
                bestPathLength = childPathLength + seperationDistance;
            }
        }
        else if (!bestPath)
        {

            if (childPathLength + seperationDistance > longestPath)
                longestPath = childPathLength + seperationDistance;
        }
    }

    if (bestPath)
        distance = bestPathLength;
    else
        distance = longestPath;

    return bestPath;
}

// 0x800FE540, size 0x2B4, line 1424
zNPCStateResult zNPCFollowNPCOnPathControl::Enter()
{

    popWhenArrived = false;


    zNPCInfoNodePathInfo *pathInfo = (zNPCInfoNodePathInfo *)npcBase->GetInfoNode(eNPCInfoNodeType_PathInfo);
    if (!pathInfo)
    {
        pathInfo = zNPCManager::Factory()->Create<zNPCInfoNodePathInfo>((eFactoryMemType)12);

        npcBase->AttachInfoNode(pathInfo, eNPCInfoNodeType_PathInfo);
    }
    pathInfo->SetMovePoint(&curMovePoint);

    UpdateDestination();
    zNPCMoveToAction::Enter();

    return zNPCStateResult::NotDone;
}

// 0x800FE800, size 0x404, line 1446
zNPCStateResult zNPCFollowNPCOnPathControl::ActionUpdate(F32 dt)
{

    foundPathLength = 0.0f;
    foundMP = NULL;

    if (updateOrientation)
        UpdateOrientation();

    UpdateDestination();





    return zNPCMoveToAction::ActionUpdate(dt);
}

// inlined everywhere
xMovePoint *zNPCFollowNPCOnPathControl::GetDestNPCMP()
{

    zNPCInfoNodePathInfo *pathInfo = (zNPCInfoNodePathInfo *)destNPC->GetInfoNode(eNPCInfoNodeType_PathInfo);
    if (!pathInfo)
        return NULL;

    xMovePoint *mp = pathInfo->GetMovePoint();
    if (mp)
        return mp;
    return pathInfo->GetLastValidMovePoint();
}

// 0x800FEC10, size 0x3BC, line 1479
void zNPCFollowNPCOnPathControl::GetCurPathTangent(xVec3 &tan)
{

    if (lastMovePoint)
    {

        tan.Sub(*curMovePoint->GetPos(), *lastMovePoint->GetPos());
        curMovePoint->GetFromParentDPos(0, tan);
        tan.y = 0.0f;
        tan.at_normalize();
    }
    else
    {

        tan.Sub(*curMovePoint->GetPos(), *GetNPCEntity()->GetPosition());
        tan.y = 0.0f;
        F32 tanLength = tan.length();
        if (tanLength < EPSILON)
        {
            if (destNPC)
            {
                tan.Sub(*destNPC->GetEntity()->GetPosition(), *GetNPCEntity()->GetPosition());
                tan.y = 0.0f;
                tan.at_normalize();
            }
            else
            {

                tan = *GetNPCEntity()->GetHeading();
            }
        }
        else
        {
            tan.Scale(1.0f / tanLength);
        }
    }
}

// 0x800FEFD0, size 0x1D8, line 1517
void zNPCFollowNPCOnPathControl::UpdateOrientation()
{


    if (destNPC)
    {

        const xVec3 *destNPCPos = destNPC->GetEntity()->GetPosition();


        const xVec3 *npcVel = GetNPCEntity()->GetVelocity();

        if (destNPC->GetEntity()->GetVelocity()->length2() < 0.25f && npcVel->length2() < 0.25f)
        {
            SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
            SteeringControl()->GetCustomHeading()->SetP(destNPCPos);
        }
        else
        {
            SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);
        }
    }
    else
    {

        if (GetNPCEntity()->GetVelocity()->length2() < 0.25f && lastMovePoint)
        {
            xVec3 pathDir;
            pathDir.Sub(*curMovePoint->GetPos(), *lastMovePoint->GetPos());
            SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomDir);
            SteeringControl()->GetCustomHeading()->Set(pathDir);
        }
        else
        {
            SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);
        }
    }
}

// 0x800FF1B0, size 0x64C, line 1556
bool zNPCFollowNPCOnPathControl::UpdateDestinationWithFollowPoint()
{
    if (!destNPC)
        return false;


    zNPCEntity *destNPCEnt = destNPC->GetEntity();
    const xVec3 *destNPCPos = destNPCEnt->GetPosition();
    xMovePoint *destNPCMP = GetDestNPCMP();
    if (!destNPCMP)
        return false;

    xMovePointPathPoint destNPCPathPoint;
    destNPCPathPoint.SetClosestToXZ(destNPCMP, destNPCPos);

    xVec3 destNPCPathPos;
    destNPCPathPoint.GetPoint(destNPCPathPos);

    F32 destNPCPathDist2 = destNPCPos->Distance2XZ(destNPCPathPos);
    F32 destNPCBoundR = destNPCEnt->GetBoundRadiusXZ();
    if (destNPCPathDist2 < destNPCBoundR * destNPCBoundR)
    {




        F32 searchDistance = followerDist;



        xMovePoint *goal = destNPCPathPoint.GetNextMP();



        do
        {
            searchDistance *= 2.0f;

            foundMP = SearchNextMP(curMovePoint, goal, searchDistance, foundPathLength);
        } while (!foundMP && searchDistance < 100.0f);




        if (foundMP)
        {


            foundPathLength -= xsqrt(destNPCPathDist2);


            if (foundPathLength > followerDist)
                return false;

            if (lastMovePoint)
            {
                xVec3 seperation;
                F32 lastLegLength;
                seperation.Sub(*lastMovePoint->GetPos(), *curMovePoint->GetPos());
                lastLegLength = seperation.lengthXZ();



                if (foundPathLength + lastLegLength > followerDist)
                {
                    xVec3 curNPCFollowPos;
                    seperation.NormalizeSafe();
                    seperation.Scale(followerDist - foundPathLength);
                    curNPCFollowPos = *foundMP->GetPos();
                    curNPCFollowPos.Add(seperation);

                    SetDestination(curNPCFollowPos);
                    SetArriveToDest();



                    return true;
                }
            }






            xVec3 tan;
            GetCurPathTangent(tan);

            xVec3 dest;
            dest.AddScale(*destNPCPos, tan, -1.0f * followerDist);
            SetDestination(dest);
            SetArriveToDest();




            return true;
        }
        else
        {



            xVec3 tan;
            GetCurPathTangent(tan);

            xVec3 dest;
            dest.AddScale(*destNPCPos, tan, -1.0f * followerDist);
            SetDestination(dest);
            SetArriveToDest();



            return true;
        }
    }




    if (destNPCMP != curMovePoint)
        return false;


    xVec3 tan;
    GetCurPathTangent(tan);

    xVec3 dest;
    dest.AddScale(*destNPCPos, tan, -1.0f * followerDist);
    SetDestination(dest);
    SetArriveToDest();



    return true;

}

// 0x800FF800, size 0x3B4, line 1691
void zNPCFollowNPCOnPathControl::UpdateDestination()
{


    if (!UpdateDestinationWithFollowPoint())
    {

        bool foundRealNext = false;
        xMovePoint *nextMP = GetNextMP();

        while (nextMP && !foundRealNext)
        {

            F32 dist2 = GetNPCEntity()->GetPosition()->Distance2XZ(*curMovePoint->GetPos());
            F32 boundXZ = GetNPCEntity()->GetBoundMinRadiusXZ();
            if (dist2 < arriveRangeMultiplier2 * (boundXZ * boundXZ) * stuckRangeMultiplier.Get2())
            {
                stuckRangeMultiplier.Reset();


                lastMovePoint = curMovePoint;
                curMovePoint = nextMP;


                if (destNPC)
                {


                    const xVec3 *destNPCPos = destNPC->GetEntity()->GetPosition();
                    xMovePoint *destNPCMP = GetDestNPCMP();


                    if (destNPCMP)
                    {
                        xMovePointPathPoint destNPCPathPoint;
                        destNPCPathPoint.SetClosestToXZ(destNPCMP, destNPCPos);

                        xVec3 destNPCPathPos;
                        destNPCPathPoint.GetPoint(destNPCPathPos);

                        F32 destNPCPathDist2 = destNPCPos->Distance2XZ(destNPCPathPos);





                        F32 searchDistance = followerDist;



                        xMovePoint *goal = destNPCPathPoint.GetNextMP();


                        do
                        {
                            searchDistance *= 2.0f;

                            foundMP = SearchNextMP(curMovePoint, goal, searchDistance, foundPathLength);
                        } while (!foundMP && searchDistance < 100.0f);

                    }
                    else
                        foundMP = NULL;

                    nextMP = foundMP;
                }
                else
                    nextMP = GetNextMP();
            }
            else
                foundRealNext = true;
        }

        SetDestinationMP(curMovePoint);

        if (nextMP)
            SetSeekToDest();
        else
            SetArriveToDest();


    }

}

// 0x800FFBC0, size 0xE8, line 1777
void zNPCFollowNPCOnPathControl::Exit()
{

    zNPCInfoNodePathInfo *pathInfo = (zNPCInfoNodePathInfo *)npcBase->GetInfoNode(eNPCInfoNodeType_PathInfo);

    pathInfo->SetMovePoint(NULL);

    zNPCMoveToAction::Exit();
}

// inlined everywhere
void zNPCFollowEntControl::UpdateOrientation(F32 dt)
{
    xVec3 entVel;
    entVel.ScaleDiff(destEnt->frame->mat.pos, destEnt->frame->oldmat.pos, 1.0f / dt);
    const xVec3 *npcVel = GetNPCEntity()->GetVelocity();
    if (entVel.length2() < 0.25f && npcVel->length2() < 0.25f)
    {
        SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomDir);
        SteeringControl()->GetCustomHeading()->SetP(&destEnt->frame->mat.at);
    }
    else
    {
        SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);
    }
}

// inlined everywhere
void zNPCFollowEntControl::UpdateDestination()
{
    xVec3 dest;
    dest.Add(destEnt->frame->mat.pos, offsetFromEnt);
    SetDestination(dest);
}

// 0x800FFCB0, size 0x2BC, line 1791
zNPCStateResult zNPCFollowEntControl::Enter()
{

    popWhenArrived = false;

    SetArriveToDest();
    SetIgnoreYComponent(false);
    SteeringControl()->SetGravityEnabled(false);

    UpdateDestination();
    zNPCMoveToAction::Enter();

    return zNPCStateResult::NotDone;
}

// 0x800FFF70, size 0x548, line 1807
zNPCStateResult zNPCFollowEntControl::ActionUpdate(F32 dt)
{
    if (updateOrientation)
        UpdateOrientation(dt);

    UpdateDestination();

    return zNPCMoveToAction::ActionUpdate(dt);
}

// 0x801004C0, size 0x244, line 1852
void zNPCFollowEntWithFidgetControl::Initialize()
{
    followEntControl = zNPCState::Create<zNPCFollowEntControl>("zNPCFollowEntControl");
    followEntControl->IncRefCount();

    animNumber = 0;
    animNameConcatNumber = -1;
    curCycleNum = 0;
}

// 0x80100710, size 0x70, line 1862
void zNPCFollowEntWithFidgetControl::Deinitialize()
{
    followEntControl->DecRefCount();
    followEntControl = NULL;
}

// 0x80100780, size 0x104, line 1883
zNPCStateResult zNPCFollowEntWithFidgetControl::Enter()
{



    if (animNameConcatNumber < 0)
        followEntControl->Anim()->Init(animStateIDs[0], blendTimes[0], 0.0f);
    else
        followEntControl->Anim()->InitWithAnimNum(animStateIDs[0], animNameConcatNumber, blendTimes[0], 0.0f);
    return PushChild(followEntControl, 0);
}

// 0x80100890, size 0x1B0, line 1895
zNPCStateResult zNPCFollowEntWithFidgetControl::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{


    curCycleNum++;


    U32 curWeight = 1;
    U32 animNumToPush;
    for (animNumToPush = 0; animNumToPush < animNumber; animNumToPush++)
    {
        curWeight *= fidgetWeight[animNumToPush];
        if (curCycleNum % curWeight != 0)
            break;
    }



    F32 blendTime = childStateID == animNumToPush ? 0.05f : blendTimes[animNumToPush];

    if (animNameConcatNumber < 0)
    {
        followEntControl->Anim()->Init(animStateIDs[animNumToPush], blendTime, 0.0f);
        followEntControl->Anim()->SetBackupAnim(animStateIDs[0], -1);
    }
    else
    {
        followEntControl->Anim()->InitWithAnimNum(animStateIDs[animNumToPush], animNameConcatNumber, blendTime, 0.0f);
        followEntControl->Anim()->SetBackupAnim(animStateIDs[0], animNameConcatNumber);
    }

    return PushChild(followEntControl, animNumToPush);
}

// 0x80100A40, size 0x30C, line 1933
zNPCStateResult zNPCFollowPlayerControl::Enter()
{

    popWhenArrived = false;
    updateOrientation = true;

    SetArriveToDest();
    SetIgnoreYComponent(false);
    SteeringControl()->SetGravityEnabled(false);
    SteeringControl()->SetArriveTolerance(0.01f);
    SteeringControl()->SetSpeedLimitXZ(30.0f);
    ((zNPCSteeringFollowPlayerControl *)SteeringControl())->EnableObjectAvoidance();
    SteeringControl()->SetMaxAcc(50.0f);


    xVec3 dest;
    GetDesiredDestination(dest, false);
    SetDestination(dest);
    zNPCMoveToAction::Enter();

    return zNPCStateResult::NotDone;
}

// 0x80100D60, size 0x60C, line 1957
zNPCStateResult zNPCFollowPlayerControl::ActionUpdate(F32 dt)
{


    xVec3 drivenByVel;
    drivenByVel = destPlayer->GetDrivenByDpos();
    drivenByVel *= 1.0 / dt;
    GetNPCSteering()->ApplyExternalMomentumLessVelocity(&drivenByVel);

    if (updateOrientation)
        UpdateOrientation(dt);

    UpdateDestination(dt);











    return zNPCMoveToAction::ActionUpdate(dt);
}

// inlined everywhere
void zNPCFollowPlayerControl::UpdateOrientation(F32 dt)
{
    xVec3 playerVel;
    playerVel.ScaleDiff(destPlayer->frame->mat.pos, destPlayer->frame->oldmat.pos, 1.0f / dt);
    if (!(destPlayer->zPlayerFlags & 0x02000000))
    {
        SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomDir);
        SteeringControl()->GetCustomHeading()->Set(destPlayer->frame->mat.at);
    }
    else
    {
        SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);
    }
}

// inlined everywhere
void zNPCFollowPlayerControl::UpdateDestination(F32 dt)
{
    xVec3 playerVel;
    if (dt < EPSILON)
        playerVel = 0.0f;
    else
        playerVel.ScaleDiff(destPlayer->frame->mat.pos, destPlayer->frame->oldmat.pos, 1.0f / dt);

    xVec3 dest;
    bool playerMoving = !(playerVel.length2() < 0.5f);
    GetDesiredDestination(dest, playerMoving);
    SetDestination(dest);
}

// 0x80101370, size 0x384, line 2032
void zNPCFollowPlayerControl::GetDesiredDestination(xVec3 &destPos, bool skipLOSCheck)
{



    xVec3 npcPos = *GetNPCEntity()->GetPosition();
    xVec3 playerPos = destPlayer->frame->mat.pos;


    xVec3 playerToNPC;
    playerToNPC.Sub(npcPos, playerPos);
    playerToNPC.y = 0.0f;

    F32 dist = playerToNPC.NormalizeSafe();


    if (dist < EPSILON)
    {

        playerToNPC = *GetNPCEntity()->GetHeading();
        playerToNPC.y = 0.0f;
        F32 newDist = playerToNPC.NormalizeSafe();
        if (newDist < EPSILON)
            playerToNPC = xVec3::m_UnitAxisZ;
    }


    if (losAvoidanceEnabled && !skipLOSCheck)
    {
        AvoidLOS(playerToNPC, playerToNPC, dist);
    }


    if (cameraAvoidanceEnabled)
    {
        AvoidCamera(playerToNPC, playerToNPC, dist);
    }


    if (dist < minRadius)
    {
        playerToNPC.Scale(minRadius);
    }
    else if (dist > maxRadius)
    {
        playerToNPC.Scale(maxRadius);
    }
    else
    {
        playerToNPC.Scale(dist);
    }
    playerToNPC.y = offsetUp;

    destPos.Add(playerPos, playerToNPC);
}

// 0x80101700, size 0x3F4, line 2088
void zNPCFollowPlayerControl::AvoidLOS(xVec3 &out, const xVec3 &currentDir, F32 distance)
{



    F32 avoidAngle = losAvoidanceAngle;


    if (distance < maxRadius)
    {
        if (distance < EPSILON)
        {
            avoidAngle = DEG2RAD(80.0f);
        }
        else
        {
            avoidAngle = avoidAngle * (maxRadius / distance);

            if (avoidAngle > DEG2RAD(80.0f)) avoidAngle = DEG2RAD(80.0f);
        }
    }

    xVec3 playerAt = destPlayer->frame->mat.at;
    playerAt.y = 0.0f;
    playerAt.NormalizeSafe();











    F32 cosLOS = playerAt.dot(currentDir);
    if (cosLOS > xcos(avoidAngle) + 0.01f)
    {

        xVec3 leftBorder, rightBorder;
        xVec3RotateOnAxis(&leftBorder, &playerAt, &xVec3::m_UnitAxisY, avoidAngle);
        xVec3RotateOnAxis(&rightBorder, &playerAt, &xVec3::m_UnitAxisY, -avoidAngle);
        leftBorder.NormalizeSafe();
        rightBorder.NormalizeSafe();

        xVec3 playerAtCross;
        playerAtCross.cross(destPlayer->frame->oldmat.at, playerAt);
        F32 playerCrossDotUp = playerAtCross.y;

        F32 cosLeft = xVec3Dot(&leftBorder, &currentDir);
        F32 cosRight = xVec3Dot(&rightBorder, &currentDir);

        if (cosLeft > cosRight)
            out = leftBorder;
        else
            out = rightBorder;
    }
    else
    {

        out = currentDir;
    }
}

// 0x80101B00, size 0x400, line 2156
void zNPCFollowPlayerControl::AvoidCamera(xVec3 &out, const xVec3 &currentDir, F32 distance)
{



    F32 avoidAngle = cameraAvoidanceAngle;


    if (destPlayer->speed == 0)
    {
        avoidAngle = DEG2RAD(90.0f);
    }
    else if (distance < maxRadius)
    {
        if (distance < EPSILON)
        {
            avoidAngle = DEG2RAD(90.0f);
        }
        else
        {
            avoidAngle = avoidAngle * (maxRadius / distance);

            if (avoidAngle > DEG2RAD(90.0f)) avoidAngle = DEG2RAD(90.0f);
        }
    }

    xVec3 playerPos = destPlayer->frame->mat.pos;
    xVec3 playerToCam;
    playerToCam.Sub(zViewportGetCamera(destPlayer->viewportIndex)->camGroup.mat.pos, playerPos);
    playerToCam.y = 0.0f;
    playerToCam.NormalizeSafe();











    F32 cosCam = playerToCam.dot(currentDir);
    if (cosCam > xcos(avoidAngle) + 0.01f)
    {

        xVec3 leftBorder, rightBorder;
        xVec3RotateOnAxis(&leftBorder, &playerToCam, &xVec3::m_UnitAxisY, avoidAngle);
        xVec3RotateOnAxis(&rightBorder, &playerToCam, &xVec3::m_UnitAxisY, -avoidAngle);
        leftBorder.NormalizeSafe();
        rightBorder.NormalizeSafe();

        F32 cosLeft = xVec3Dot(&leftBorder, &currentDir);
        F32 cosRight = xVec3Dot(&rightBorder, &currentDir);

        if (cosLeft > cosRight)
            out = leftBorder;
        else
            out = rightBorder;
    }
    else
    {

        out = currentDir;
    }
}

// 0x80101F10, size 0x3D4, line 2229
void zNPCFollowPlayerWithFidgetControl::Initialize()
{
    followPlayerControl = zNPCState::Create<zNPCFollowPlayerControl>("zNPCFollowPlayerControl");
    followPlayerControl->IncRefCount();

    animNumber = 0;
    animNameConcatNumber = -1;
    curCycleNum = 0;
}

// 0x801022F0, size 0x70, line 2239
void zNPCFollowPlayerWithFidgetControl::Deinitialize()
{
    followPlayerControl->DecRefCount();
    followPlayerControl = NULL;
}

// 0x80102360, size 0x104, line 2260
zNPCStateResult zNPCFollowPlayerWithFidgetControl::Enter()
{



    if (animNameConcatNumber < 0)
        followPlayerControl->Anim()->Init(animStateIDs[0], blendTimes[0], 0.0f);
    else
        followPlayerControl->Anim()->InitWithAnimNum(animStateIDs[0], animNameConcatNumber, blendTimes[0], 0.0f);
    return PushChild(followPlayerControl, 0);
}

// 0x80102470, size 0x1B0, line 2272
zNPCStateResult zNPCFollowPlayerWithFidgetControl::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{


    curCycleNum++;


    U32 curWeight = 1;
    U32 animNumToPush;
    for (animNumToPush = 0; animNumToPush < animNumber; animNumToPush++)
    {
        curWeight *= fidgetWeight[animNumToPush];
        if (curCycleNum % curWeight != 0)
            break;
    }



    F32 blendTime = childStateID == animNumToPush ? 0.05f : blendTimes[animNumToPush];

    if (animNameConcatNumber < 0)
    {
        followPlayerControl->Anim()->Init(animStateIDs[animNumToPush], blendTime, 0.0f);
        followPlayerControl->Anim()->SetBackupAnim(animStateIDs[0], -1);
    }
    else
    {
        followPlayerControl->Anim()->InitWithAnimNum(animStateIDs[animNumToPush], animNameConcatNumber, blendTime, 0.0f);
        followPlayerControl->Anim()->SetBackupAnim(animStateIDs[0], animNameConcatNumber);
    }

    return PushChild(followPlayerControl, animNumToPush);
}
