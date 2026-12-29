// zNPCGenericStates.cpp: written by hand, 31 of 31 functions match the original (REV0).

// GUESSED NAMES
#define STATE_HAS_ANIM 0x1
#define STATE_HAS_DESTINATION 0x4
#define STATE_HAS_FACING 0x8
#define STATE_HAS_DESTINATION_PTR 0x10
#define STATE_HAS_FACING_PTR 0x20
#define STATE_HAS_DESTINATION_VEL_PTR 0x40
#define STATE_HAS_LEAN 0x80
#define STATE_HAS_TIMER 0x100
#define STATE_IS_TURNING 0x200

#define FACING_REACHED_DOT 0.99f

zNPCSteeringGenericParams zGenericJumpToDestState::jumpStartEndSteeringParams;
zNPCSteeringGenericParams zGenericJumpToDestState::jumpInAirSteeringParams;

// 0x80115EE0, size 0x200, line 50
void zAnimPlayState::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus)
{
    zNPCEntity *npcEntity = owner->GetEntity();
    if (!npcEntity || npcEntity->IsAnimationStopped(animStateID))
    {
        SwitchState(stateEnumToGo);
    }
}

// 0x801160E0, size 0x2C, line 59
void zAnimPlayState::Activate(zNPCBase *owner)
{
    zNPCEntity *npcEntity = owner->GetEntity();
    if (npcEntity)
    {
        npcEntity->SetAnimState(animStateID, 0.3f, NULL, NULL);
    }
}

// 0x80116110, size 0x10C, line 165
void zGenericAnimStateWSteering::Enter(zNPCBase *owner)
{

    if (steeringParams)
    {
        zNPCSteeringOld *steering = owner->GetSteeringOld();

        steering->SetSteeringParams(steeringParams);

        if (stateFlags & STATE_HAS_DESTINATION)
            steering->SetDestination(&destination);
        else if (stateFlags & STATE_HAS_DESTINATION_PTR)
            steering->SetDestination(pDestination);

        if (stateFlags & STATE_HAS_FACING)
            steering->SetFacing(&facing);
        else if (stateFlags & STATE_HAS_FACING_PTR)
            steering->SetFacing(pFacing);

        if (stateFlags & STATE_HAS_DESTINATION_VEL_PTR)
            steering->SetDestinationVel(pDestinationVel);
    }
}

// 0x80116260, size 0x98, line 190
void zGenericAnimStateWSteering::Activate(zNPCBase *owner)
{
    zNPCEntity *npcEntity = owner->GetEntity();



    if (stateFlags & STATE_HAS_ANIM)
        npcEntity->SetAnimState(animStateID, blendTime, animStartTime, NULL, NULL);


    if (stateFlags & STATE_HAS_LEAN)
        npcEntity->SetCurAnimLerp0(1.0f);
}

// 0x80116300, size 0x214, line 205
void zGenericAnimStateWSteering::Update(zNPCBase *owner, F32 dt)
{
    if (steeringParams)
    {





        owner->GetSteeringOld()->ApplySteering(owner->GetEntity(), dt);
    }

    if (stateFlags & STATE_HAS_LEAN)
    {
        zNPCEntity *npcEntity = owner->GetEntity();



        F32 turnRate = -zNPCGetTurnRate(npcEntity, dt);
        F32 leanAmt = zNPCGetLeanAmount(turnRate, leanData->leanMinTurnRate, leanData->leanMaxTurnRate);
        npcEntity->SetCurAnimLerp0(1.0f + leanAmt);
    }
}

// 0x80116530, size 0x4CC, line 233
void zGenericMoveToState::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus status)
{









    zNPCEntity *npcEntity = owner->GetEntity();

    zNPCSteeringOld *steering = owner->GetSteeringOld();



    const xVec3 *npcPos = npcEntity->GetPosition();
    F32 boundR = npcEntity->GetBoundRadiusXZ();



    bool destinationReachable = steering->IsDestinationReachable();
    const xVec3 *currentDestination =
        steering->GetCurrentDestination();


    if (npcPos->Distance2XZ(*currentDestination) < boundR * boundR)
    {


        if (destinationReachable)
        {

            if (status == eCheckTrasitionStatus_AfterUpdate)
                PopState(eStatePopMsg_Arrived);
            else
                PopState(eStatePopMsg_AlreadyThere);
        }
        else
        {
            if (status == eCheckTrasitionStatus_AfterUpdate)
                PopState(eStatePopMsg_CantReach);
            else
                PopState(eStatePopMsg_CantReachAlreadyThere);
        }

    }
}

F32 zGenericAlignState::ComputeAlignDest(const xVec3 *pos)
{
    xVec3 dir;
    F32 distance;
    if (stateFlags & STATE_HAS_DESTINATION)
    {
        xVec3Sub(&dir, &destination, pos);
        distance = dir.safe_normalize(xVec3::m_UnitAxisX);
        alignDest.AddScale(destination, dir, -range);
    }
    else
    {
        xVec3Sub(&dir, pDestination, pos);
        distance = dir.safe_normalize(xVec3::m_UnitAxisX);
        alignDest.AddScale(*pDestination, dir, -range);
    }
    return distance;
}

// 0x80116A20, size 0x380, line 325
void zGenericAlignState::Enter(zNPCBase *owner)
{











    zNPCSteeringOld *steering = owner->GetSteeringOld();

    steering->SetSteeringParams(steeringParams);


    F32 distance = ComputeAlignDest(owner->GetEntity()->GetPosition());
    steering->SetDestination(&alignDest);

    if (distance < turnRange)
    {
        if (stateFlags & STATE_HAS_DESTINATION)
            steering->SetFacing(&destination);
        else
            steering->SetFacing(pDestination);
        stateFlags |= STATE_IS_TURNING;
    }
    else
    {
        steering->SetFacing(NULL);
        stateFlags &= ~STATE_IS_TURNING;
    }
}

// 0x80116DA0, size 0x518, line 366
void zGenericAlignState::Update(zNPCBase *owner, F32 dt)
{

    F32 distance = ComputeAlignDest(owner->GetEntity()->GetPosition());








    zNPCSteeringOld *steering = owner->GetSteeringOld();


    F32 turnRangeCheck = turnRange;
    if (stateFlags & STATE_IS_TURNING)
        turnRangeCheck *= 1.5f;

    if (distance < turnRangeCheck)
    {
        if (stateFlags & STATE_HAS_DESTINATION)
            steering->SetFacing(&destination);
        else
            steering->SetFacing(pDestination);
        stateFlags |= STATE_IS_TURNING;
    }
    else
    {
        steering->SetFacing(NULL);
        stateFlags &= ~STATE_IS_TURNING;
    }


    zGenericAnimStateWSteering::Update(owner, dt);
}

// 0x801172C0, size 0x6F4, line 404
void zGenericAlignState::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus status)
{









    zNPCEntity *npcEntity = owner->GetEntity();

    zNPCSteeringOld *steering = owner->GetSteeringOld();


    if (stateFlags & STATE_IS_TURNING)
    {
        if (stateFlags & STATE_HAS_DESTINATION)
        {
            if (zNPCGetFacingDot(npcEntity, destination) < FACING_REACHED_DOT)
                return;
        }
        else
        {
            if (zNPCGetFacingDot(npcEntity, *pDestination) < FACING_REACHED_DOT)
                return;
        }
    }


    const xVec3 *npcPos = npcEntity->GetPosition();


    bool destinationReachable = steering->IsDestinationReachable();
    const xVec3 *currentDestination =
        steering->GetCurrentDestination();

    F32 curDist2 = npcPos->Distance2XZ(*currentDestination);

    if (destinationReachable)
    {

        if (curDist2 > tolerance * tolerance)
            return;


        if (status == eCheckTrasitionStatus_AfterUpdate)
            PopState(eStatePopMsg_Arrived);
        else
            PopState(eStatePopMsg_AlreadyThere);
    }
    else
    {

        F32 boundR = npcEntity->GetBoundRadiusXZ();

        if (curDist2 > boundR * boundR)
            return;

        if (status == eCheckTrasitionStatus_AfterUpdate)
            PopState(eStatePopMsg_CantReach);
        else
            PopState(eStatePopMsg_CantReachAlreadyThere);
    }
}

// 0x801179C0, size 0x774, line 483
void zGenericMoveToRangeState::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus status)
{











    zNPCEntity *npcEntity = owner->GetEntity();

    zNPCSteeringOld *steering = owner->GetSteeringOld();



    const xVec3 *npcPos = npcEntity->GetPosition();
    F32 boundR = npcEntity->GetBoundRadiusXZ();


    F32 checkDist;



    checkDist = rangeFromBound ? boundR + range : range;


    bool destinationReachable = steering->IsDestinationReachable();

    const xVec3 *wantedDestinationPos;



    wantedDestinationPos = stateFlags & STATE_HAS_DESTINATION ? &destination : pDestination;

    const xVec3 *currentDestination =
        steering->GetCurrentDestination();

    if (destinationReachable)
    {

        if (npcPos->Distance2XZ(*currentDestination) < checkDist * checkDist)
        {

            if (status == eCheckTrasitionStatus_AfterUpdate)
                PopState(eStatePopMsg_Arrived);
            else
                PopState(eStatePopMsg_AlreadyThere);
        }
    }
    else
    {


        if (npcPos->Distance2XZ(*wantedDestinationPos) < checkDist * checkDist)
        {

            if (status == eCheckTrasitionStatus_AfterUpdate)
                PopState(eStatePopMsg_Arrived);
            else
                PopState(eStatePopMsg_AlreadyThere);
        }


        else if (npcPos->Distance2XZ(*currentDestination) < boundR * boundR)
        {

            if (status == eCheckTrasitionStatus_AfterUpdate)
                PopState(eStatePopMsg_CantReach);
            else
                PopState(eStatePopMsg_CantReachAlreadyThere);
        }
    }
}

// 0x80118140, size 0x124, line 566
void zGenericStopState::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus)
{





    if (0.0f == owner->GetEntity()->GetFrame()->vel.length2())
    {
        PopState();
    }

}

// 0x80118270, size 0x44C, line 583
void zGenericTurnState::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus)
{





    if (stateFlags & STATE_HAS_FACING)
    {

        zNPCEntity *npcEntity = owner->GetEntity();
        if (zNPCGetFacingDot(npcEntity, facing) > FACING_REACHED_DOT)
        {
            PopState();
        }
    }

    else if (stateFlags & STATE_HAS_FACING_PTR)
    {

        zNPCEntity *npcEntity = owner->GetEntity();
        if (zNPCGetFacingDot(npcEntity, *pFacing) > FACING_REACHED_DOT)
        {
            PopState();
        }
    }

}

// 0x801186C0, size 0x3C0, line 615
void zGenericOneShotAnimationState::Update(zNPCBase *owner, F32 dt)
{
    zGenericAnimStateWSteering::Update(owner, dt);





    if (owner->GetEntity()->IsAnimationStopped(animStateID))
        PopState();
}

// 0x80118A80, size 0x34, line 637
void zGenericNShotAnimationState::Enter(zNPCBase *owner)
{
    zGenericAnimStateWSteering::Enter(owner);
    curRepeats = 0;
}

// 0x80118AC0, size 0x3F4, line 644
void zGenericNShotAnimationState::Update(zNPCBase *owner, F32 dt)
{
    zGenericAnimStateWSteering::Update(owner, dt);







    if (owner->GetEntity()->IsAnimationStopped(animStateID))
    {
        curRepeats++;
        if (curRepeats >= totalRepeats)
        {
            PopState();
        }
        else
        {
            Activate(owner);
        }
    }
}

// 0x80118EC0, size 0x10, line 678
void zGenericTimerState::Enter(zNPCBase *owner)
{
    stateTime = 0.0f;
    zGenericAnimStateWSteering::Enter(owner);
}

// 0x80118ED0, size 0x220, line 685
void zGenericTimerState::Update(zNPCBase *owner, F32 dt)
{
    stateTime += dt;
    zGenericAnimStateWSteering::Update(owner, dt);
}

// 0x801190F0, size 0x120, line 692
void zGenericTimerState::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus)
{

    if (stateEndTime >= 0.0f && stateTime >= stateEndTime)
        PopState(eStatePopMsg_TimeEnd);
}

// 0x80119210, size 0x29C, line 709
void zGenericFleeState::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus)
{











    zNPCEntity *npcEntity = owner->GetEntity();


    const xVec3 *npcPos = npcEntity->GetPosition();
    F32 realFleeDist = fleeDist + npcEntity->GetBoundRadiusXZ();

    const xVec3 *checkPos;



    if (stateFlags & STATE_HAS_DESTINATION) checkPos = &destination; else checkPos = pDestination;

    if (npcPos->Distance2XZ(*checkPos) > realFleeDist * realFleeDist)
    {

        PopState(eStatePopMsg_Fled);
        return;
    }


    if (stateFlags & STATE_HAS_TIMER)
    {
        if (stateTime >= stateEndTime)
        {
            PopState(eStatePopMsg_TimeEnd);
        }
    }

}

// 0x801194B0, size 0x254, line 768
void zGenericSequencerState::Enter(zNPCBase *)
{



    if (numberOfStates == 0)
    {

        PopState();
        return;
    }


    curState = 0;
    PushState(stateEnums[0]);
}

// 0x80119860, size 0x25C, line 786
void zGenericSequencerState::Resume(zNPCBase *, eStatePopMsg, int)
{



    curState++;
    if (curState >= numberOfStates)
    {

        PopState();
        return;
    }

    PushState(stateEnums[curState]);
}

// 0x80119AC0, size 0x478, line 826
void zGenericDistanceSwitchState::Enter(zNPCBase *owner)
{




    F32 distance2 = owner->GetEntity()->GetDistance2(&toEnt->frame->mat.pos);


    eDistanceLinguistic curDist = zNPCHelper::FindDistanceLinguistic3(distance2, eDistanceLinguistic_Unknown, distanceArray);

    switch (curDist)
    {
    case eDistanceLinguistic_Close:
        PushState(closeStateEnum);
        break;
    case eDistanceLinguistic_Medium:
        PushState(mediumStateEnum);
        break;
    case eDistanceLinguistic_Far:
        PushState(farStateEnum);
        break;




    }

    lastDistance = curDist;
}

// 0x80119F90, size 0x1A0, line 857
void zGenericDistanceSwitchState::Resume(zNPCBase *owner, eStatePopMsg, int popMsgFromStateEnum)
{



    F32 distance2 = owner->GetEntity()->GetDistance2(&toEnt->frame->mat.pos);
    eDistanceLinguistic curDist = zNPCHelper::FindDistanceLinguistic3(distance2, lastDistance, distanceArray);


    if (curDist == lastDistance)
    {
        if (popMsgFromStateEnum == farToMediumTrans || popMsgFromStateEnum == closeToMediumTrans || popMsgFromStateEnum == mediumStateEnum)
        {
            PushState(mediumStateEnum);
            return;
        }
        if (popMsgFromStateEnum == mediumToCloseTrans || popMsgFromStateEnum == closeStateEnum)
        {
            PushState(closeStateEnum);
            return;
        }


        PushState(farStateEnum);
        return;
    }



    switch (curDist)
    {
    case eDistanceLinguistic_Close:
        if (mediumToCloseTrans == -1)
            SwitchChild(closeStateEnum);
        else
            SwitchChild(mediumToCloseTrans);
        break;
    case eDistanceLinguistic_Medium:
        if (lastDistance == eDistanceLinguistic_Close)
        {
            if (closeToMediumTrans == -1)
                SwitchChild(mediumStateEnum);
            else
                SwitchChild(closeToMediumTrans);
        }
        else
        {
            if (farToMediumTrans == -1)
                SwitchChild(mediumStateEnum);
            else
                SwitchChild(farToMediumTrans);
        }
        break;
    case eDistanceLinguistic_Far:
        if (mediumToFarTrans == -1)
            SwitchChild(farStateEnum);
        else
            SwitchChild(mediumToFarTrans);
        break;



    }

    lastDistance = curDist;

}

// 0x8011A2F0, size 0xF40, line 926
void zGenericDistanceSwitchState::UpdatePassive(zNPCBase *owner, F32)
{
    int childStateEnum = nextState ? nextState->stateEnum : -1;


    if (childStateEnum == farToMediumTrans || childStateEnum == mediumToCloseTrans || childStateEnum == closeToMediumTrans || childStateEnum == mediumToFarTrans)
    {


        return;
    }

    if (childStateEnum == farStateEnum && farWaitForFinish)
        return;

    if (childStateEnum == mediumStateEnum && mediumWaitForFinish)
        return;

    if (childStateEnum == closeStateEnum && closeWaitForFinish)
        return;




    F32 distance2 = owner->GetEntity()->GetDistance2(&toEnt->frame->mat.pos);

    eDistanceLinguistic curDist = zNPCHelper::FindDistanceLinguistic3(distance2, lastDistance, distanceArray);
    if (curDist != lastDistance)
    {

        switch (curDist)
        {
        case eDistanceLinguistic_Close:
            if (mediumToCloseTrans == -1)
                SwitchChild(closeStateEnum);
            else
                SwitchChild(mediumToCloseTrans);
            break;
        case eDistanceLinguistic_Medium:
            if (lastDistance == eDistanceLinguistic_Close)
            {
                if (closeToMediumTrans == -1)
                    SwitchChild(mediumStateEnum);
                else
                    SwitchChild(closeToMediumTrans);
            }
            else
            {
                if (farToMediumTrans == -1)
                    SwitchChild(mediumStateEnum);
                else
                    SwitchChild(farToMediumTrans);
            }
            break;
        case eDistanceLinguistic_Far:
            if (mediumToFarTrans == -1)
                SwitchChild(farStateEnum);
            else
                SwitchChild(mediumToFarTrans);
            break;




        }

        lastDistance = curDist;
    }
}

// 0x8011B230, size 0xC0, line 1031
void zGenericJumpToDestState::Activate(zNPCBase *owner)
{


    zNPCSteeringOld *steering = owner->GetSteeringOld();

    zNPCEntity *npcEntity = owner->GetEntity();



    curStatus = 0;

    steering->SetSteeringParams(&jumpStartEndSteeringParams);
    if (facingSetup)
        steering->SetFacing(&facing);
    else
        steering->SetFacing(&destination);

    npcEntity->SetAnimState(jumpStartAnimStateID, 0.1f, NULL, NULL);
}

// 0x8011B2F0, size 0x3BC, line 1053
void zGenericJumpToDestState::Update(zNPCBase *owner, F32 dt)
{

    zNPCEntity *npcEntity = owner->GetEntity();

    zNPCSteeringOld *steering = owner->GetSteeringOld();

    eSteeringResultOld steeringResult = steering->ApplySteering(npcEntity, dt);


    switch (curStatus)
    {
    case 0:
        if (npcEntity->IsAnimationStopped(jumpStartAnimStateID))
        {

            steering->SetSteeringParams(&jumpInAirSteeringParams);
            steering->SetDestination(&destination);
            if (facingSetup)
                steering->SetFacing(&facing);

            npcEntity->SetAnimState(jumpInAirAnimStateID, 0.1f, NULL, NULL);

            curStatus = 1;
        }
        break;
    case 1:
        if (steeringResult == eSteeringResultOld_Arrived)
        {

            steering->SetSteeringParams(&jumpStartEndSteeringParams);
            if (facingSetup)
                steering->SetFacing(&facing);

            npcEntity->SetAnimState(jumpLandAnimStateID, 0.1f, NULL, NULL);

            curStatus = 2;
        }
        break;
    case 2:
        if (npcEntity->IsAnimationStopped(jumpLandAnimStateID))
        {
            PopState();
        }
        break;
    }
}

// 0x8011B6B0, size 0x3E0, line 1135
F32 zGenericLookoutState::RandomizeALookoutAngle(F32 initialAngle, F32 angleRange, bool lookoutSides, F32 *ignoreAngle, F32 lookoutBeta)
{
    if (!lookoutSides)
    {

        if (ignoreAngle)
        {
            F32 localIgnoreAngle = *ignoreAngle - initialAngle;

            if (localIgnoreAngle >= -angleRange * 0.5f && localIgnoreAngle <= angleRange * 0.5f)
            {

                F32 randBeta = zRandDist_Beta(lookoutBeta, lookoutBeta);

                randBeta *= angleRange;
                F32 randAngle = localIgnoreAngle + randBeta;



                return randAngle > angleRange * 0.5f ? xAngleClamp(initialAngle + (randAngle - angleRange)) : xAngleClamp(randAngle + initialAngle);
            }
        }





        F32 randomAngle = xrand_RandomFloatRange(-angleRange * 0.5f, angleRange * 0.5f);
        return xAngleClamp(randomAngle + initialAngle);
    }


    F32 randomSideAngle;
    if (ignoreAngle)
    {

        F32 localIgnoreAngle = *ignoreAngle - initialAngle;
        F32 randBeta = zRandDist_Beta(lookoutBeta, lookoutBeta);

        randomSideAngle = 2.0f * PI * randBeta;
        randomSideAngle = xAngleClamp(randomSideAngle + localIgnoreAngle);
    }
    else
    {

        randomSideAngle = xrand_RandomFloatRange(0.0f, 2.0f * PI);
    }


    if (randomSideAngle < PI)
    {

        return RandomizeALookoutAngle(PI / 2.0f + initialAngle, angleRange, false, ignoreAngle, lookoutBeta);
    }
    else
    {

        return RandomizeALookoutAngle(initialAngle - PI / 2.0f, angleRange, false, ignoreAngle, lookoutBeta);
    }

}

// 0x8011BA90, size 0x374, line 1226
void zGenericLookoutState::Enter(zNPCBase *owner)
{


    totalNumberOfLookouts = xrand_RandomRange(lookoutParams->minChangeDirNumber, lookoutParams->maxChangeDirNumber);
    curLookoutNum = 0;

    if (totalNumberOfLookouts <= 0)
    {
        PopState();
        return;
    }



    F32 randomLookoutAngle;


    randomLookoutAngle = RandomizeALookoutAngle(initialAtAngle, lookoutParams->lookoutAngleRange, lookoutParams->lookoutSides, NULL, 8.0f);
    xVec3Init(&lookoutDir, isin(randomLookoutAngle), 0.0f, icos(randomLookoutAngle));

    lookoutPos.AddScale(*owner->GetEntity()->GetPosition(), lookoutDir, lookoutParams->lookoutCircleR);











    PushState(stopStateEnum);
}

// 0x8011BE10, size 0x7D4, line 1267
void zGenericLookoutState::Resume(zNPCBase *owner, eStatePopMsg, int popMsgFromStateEnum)
{


    if (popMsgFromStateEnum == stopStateEnum)
    {

        zGenericAnimStateWSteering *state = (zGenericAnimStateWSteering *)GetState(gotoStateEnum);
        state->SetDestination(lookoutPos);
        PushState(gotoStateEnum);
    }
    else if (popMsgFromStateEnum == gotoStateEnum)
    {

        zGenericTimerState *state = (zGenericTimerState *)GetState(idleStateEnum);
        F32 lookEndTime = xrand_RandomFloatRange(lookoutParams->minChangeDirTime, lookoutParams->maxChangeDirTime);
        state->SetStateEndTime(lookEndTime);
        state->SetFacing(lookoutDir);
        PushState(idleStateEnum);
        curLookoutNum++;
    }
    else if (popMsgFromStateEnum == idleStateEnum)
    {
        if (lookoutParams->persistant || curLookoutNum < totalNumberOfLookouts)
        {

            F32 randomLookoutAngle;

            F32 lastLookoutAngle = xatan2(lookoutDir.x, lookoutDir.z);


            randomLookoutAngle = RandomizeALookoutAngle(initialAtAngle, lookoutParams->lookoutAngleRange, lookoutParams->lookoutSides, &lastLookoutAngle, 8.0f);
            xVec3Init(&lookoutDir, isin(randomLookoutAngle), 0.0f, icos(randomLookoutAngle));

            lookoutPos.AddScale(*owner->GetEntity()->GetPosition(), lookoutDir, lookoutParams->lookoutCircleR);











            zGenericAnimStateWSteering *state = (zGenericAnimStateWSteering *)GetState(gotoStateEnum);
            state->SetDestination(lookoutPos);
            PushState(gotoStateEnum);
        }
        else
        {

            PopState();
        }
    }




}

// 0x8011C5F0, size 0x18, line 1358
void zAnimSignalerFXInfoNode::Attached()
{
    prevAnimtime = 0.0f;
    registeredAnimsNum = 0;
}

static inline bool IsAnimTimeCrossed(F32 prevTime, F32 curTime, const F32 *times, int numTimes)
{
    for (int i = 0; i < numTimes; i++)
    {
        if (curTime < times[i])
            return false;
        if (prevTime > times[i])
            continue;
        if (curTime > times[i])
            return true;
    }
    return false;
}

// 0x8011C610, size 0x17C, line 1365
void zAnimSignalerFXInfoNode::Update(F32)
{


    zNPCEntity *npcEntity = owner->GetEntity(); U32 curAnimID = npcEntity->GetCurAnimID();
    F32 curAnimTime = npcEntity->GetCurAnimTime();


    if (prevAnimtime > curAnimTime)
        prevAnimtime = 0.0f;


    for (int i = 0; i < registeredAnimsNum; i++)
    {
        if (curAnimID == animIDs[i])
        {

            if (IsAnimTimeCrossed(prevAnimtime, curAnimTime, animTimeArrays[i], animTimeArrayLengths[i]))
            {



                owner->GetFX()->RunFX(fxTypes[i]);
            }
        }
    }

    prevAnimtime = curAnimTime;
}
