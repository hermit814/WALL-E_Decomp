// zNPCStandardStates.cpp: written by hand, 31 of 31 functions match the original (REV0).

// GUESSED NAMES
#define STATE_HAS_ANIM 0x1
#define STATE_HAS_STEERING 0x2
#define STATE_HAS_DESTINATION 0x4
#define STATE_HAS_FACING 0x8
#define STATE_HAS_DESTINATION_VEL 0x10
#define STATE_HAS_LEAN 0x20
#define STATE_ALWAYS_FACE 0x40

// 0x8012C700, size 0xA0, line 31
void zNPCStateStandardAnimWithSteering::SetupAnim(const char *animationName, F32 _blendTime, F32 _animStartTime, const zStandardStatesLeanData *_leanData)
{

    animStateID = xStrHash(animationName);

    blendTime = _blendTime;
    animStartTime = _animStartTime;

    if (_leanData)
    {
        stateFlags |= STATE_HAS_LEAN;
        leanData = *_leanData;
    }

    stateFlags |= STATE_HAS_ANIM;
}

// 0x8012C7A0, size 0x100, line 49
void zNPCStateStandardAnimWithSteering::SetupSteering(const zNPCSteeringGenericParams *_steeringParams)
{

    if (_steeringParams)
    {
        steeringParams = *_steeringParams;
        stateFlags |= STATE_HAS_STEERING;
    }
    else
        stateFlags &= ~STATE_HAS_STEERING;
}

// 0x8012C8A0, size 0x44, line 62
void zNPCStateStandardAnimWithSteering::SetDestination(const xVec3 &_destination)
{
    destination = _destination;
    zNPCStateStandardAnimWithSteering::SetDestinationPtr(&destination);
}

// 0x8012C8F0, size 0x2C, line 69
void zNPCStateStandardAnimWithSteering::SetDestinationPtr(const xVec3 *_pDestination)
{
    pDestination = (xVec3 *)_pDestination;
    if (pDestination)
        stateFlags |= STATE_HAS_DESTINATION;
    else
        stateFlags &= ~STATE_HAS_DESTINATION;
}

// 0x8012C920, size 0x44, line 79
void zNPCStateStandardAnimWithSteering::SetFacing(const xVec3 &_facing)
{
    facing = _facing;
    zNPCStateStandardAnimWithSteering::SetFacingPtr(&facing);
}

// 0x8012C970, size 0x2C, line 86
void zNPCStateStandardAnimWithSteering::SetFacingPtr(const xVec3 *_pFacing)
{
    pFacing = (xVec3 *)_pFacing;
    if (pFacing)
        stateFlags |= STATE_HAS_FACING;
    else
        stateFlags &= ~STATE_HAS_FACING;
}

// 0x8012C9A0, size 0x44, line 96
void zNPCStateStandardAnimWithSteering::SetDestinationVel(const xVec3 &_destinationVel)
{
    destinationVel = _destinationVel;
    zNPCStateStandardAnimWithSteering::SetDestinationVelPtr(&destinationVel);
}

// 0x8012C9F0, size 0x2C, line 103
void zNPCStateStandardAnimWithSteering::SetDestinationVelPtr(const xVec3 *_pDestinationVel)
{
    pDestinationVel = (xVec3 *)_pDestinationVel;
    if (pDestinationVel)
        stateFlags |= STATE_HAS_DESTINATION_VEL;
    else
        stateFlags &= ~STATE_HAS_DESTINATION_VEL;
}

// 0x8012CA20, size 0xC4, line 113
void zNPCStateStandardAnimWithSteering::Enter(zNPCBase *owner)
{



    if (stateFlags & STATE_HAS_STEERING)
    {
        zNPCSteeringOld *steering = owner->GetSteeringOld();

        steering->SetSteeringParams(&steeringParams);

        if (stateFlags & STATE_HAS_DESTINATION)
            steering->SetDestination(pDestination);

        if (stateFlags & STATE_HAS_FACING)
            steering->SetFacing(pFacing);

        if (stateFlags & STATE_HAS_DESTINATION_VEL)
            steering->SetDestinationVel(pDestinationVel);
    }
}

// 0x8012CAF0, size 0x8C, line 136
void zNPCStateStandardAnimWithSteering::Activate(zNPCBase *owner)
{




    zNPCEntity *npcEntity = owner->GetEntity();

    npcEntity->SetAnimState(animStateID, blendTime, animStartTime, NULL, NULL);

    if (stateFlags & STATE_HAS_LEAN)
        npcEntity->SetCurAnimLerp0(1.0f);
}

// 0x8012CB80, size 0x210, line 151
void zNPCStateStandardAnimWithSteering::Update(zNPCBase *owner, F32 dt)
{



    if (stateFlags & STATE_HAS_STEERING)
    {





        owner->GetSteeringOld()->ApplySteering(owner->GetEntity(), dt);
    }

    if (stateFlags & STATE_HAS_LEAN)
    {
        zNPCEntity *npcEntity = owner->GetEntity();


        F32 turnRate = -zNPCGetTurnRate(npcEntity, dt);
        F32 leanAmt = zNPCGetLeanAmount(turnRate, leanData.leanMinTurnRate, leanData.leanMaxTurnRate);
        npcEntity->SetCurAnimLerp0(1.0f + leanAmt);
    }
}

// 0x8012CD90, size 0x2C, line 185
void zNPCStateStandardMove::SetDestination(const xVec3 &_destination)
{
    requestedDestination = _destination;
    SetDestinationPtr(&requestedDestination);
}

// 0x8012CDC0, size 0x74, line 192
void zNPCStateStandardMove::SetDestinationPtr(const xVec3 *_pDestination)
{
    pRequestedDestination = (xVec3 *)_pDestination;
    if (_pDestination)
    {

        zNPCStateStandardAnimWithSteering::SetDestination(requestedDestination);
    }
    else
    {
        zNPCStateStandardAnimWithSteering::SetDestinationPtr(NULL);
    }
}

F32 zNPCStateStandardMove::ComputeStopDestination(const xVec3 *pos)
{
    xVec3 dir;
    xVec3Sub(&dir, pRequestedDestination, pos);
    dir.y = 0.0f;
    F32 distance = dir.safe_normalize(xVec3::m_UnitAxisX);
    destination.AddScale(*pRequestedDestination, dir, -stopRange);
    return distance;
}

// 0x8012CE40, size 0x3A0, line 230
void zNPCStateStandardMove::Update(zNPCBase *owner, F32 dt)
{

    F32 distance = ComputeStopDestination(owner->GetEntity()->GetPosition());



    zNPCSteeringOld *steering = owner->GetSteeringOld();


    if (distance < faceRange || stateFlags & STATE_ALWAYS_FACE)
    {
        steering->SetFacing(&destination);
    }
    else
    {
        steering->SetFacing(NULL);
    }


    zNPCStateStandardAnimWithSteering::Update(owner, dt);
}

// 0x8012D1E0, size 0x4D4, line 254
void zNPCStateStandardMove::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus status)
{







    zNPCEntity *npcEntity = owner->GetEntity();

    zNPCSteeringOld *steering = owner->GetSteeringOld();




    const xVec3 *npcPos = npcEntity->GetPosition();



    bool destinationReachable = steering->IsDestinationReachable();

    const xVec3 *currentDestination = steering->GetCurrentDestination();


    if (npcPos->Distance2XZ(*currentDestination) > stopTolerance * stopTolerance)
        return;

    if (faceRange > 0.0f)
    {
        if (zNPCGetFacingDot(npcEntity, destination) < 1.0f - faceTolerance)
            return;
    }



    if (destinationReachable)
    {

        if (status == eCheckTrasitionStatus_AfterUpdate)
            PopState(eStatePopMsg_Arrived);
        else
            PopState(eStatePopMsg_AlreadyThere);
    }
    else
    {

        PopState(eStatePopMsg_CantReach);
    }

}

// 0x8012D6C0, size 0x500, line 323
void zNPCStateStandardFollowPath::Update(zNPCBase *owner, F32 dt)
{
    F32 distance = ComputeStopDestination(owner->GetEntity()->GetPosition());
    if (distance < stopTolerance)
    {
        pathPoint->GetRandomChildren(&pathPoint, NULL, NULL);
        if (pathPoint) SetDestination(*pathPoint->GetPos());
    }

    zNPCStateStandardMove::Update(owner, dt);
}

// 0x8012DBC0, size 0x78, line 336
void zNPCStateStandardFollowPath::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus status)
{





    bool destinationReachable = owner->GetSteeringOld()->IsDestinationReachable();
    if (!destinationReachable || !pathPoint)
        zNPCStateStandardMove::CheckTransitions(owner, status);

}

// 0x8012DC40, size 0x3B8, line 356
void zNPCStateStandardAnimateOnce::Update(zNPCBase *owner, F32 dt)
{
    zNPCStateStandardAnimWithSteering::Update(owner, dt);





    if (owner->GetEntity()->IsAnimationStopped(animStateID))
        PopState();
}

// 0x8012E000, size 0x144, line 375
void zNPCStateStandardMain::Enter(zNPCBase *)
{

    PushState(9);
}

// 0x8012E150, size 0xC, line 413
void zNPCStateStandardJumpTo::Enter(zNPCBase *)
{



    curStatus = eJumpGround;


}

// 0x8012E170, size 0x3B8, line 424
void zNPCStateStandardJumpTo::Update(zNPCBase *owner, F32 dt)
{



    zNPCEntity *npcEntity = owner->GetEntity();

    zNPCSteeringOld *steering = owner->GetSteeringOld();

    eSteeringResultOld steeringResult = steering->ApplySteering(npcEntity, dt);





    switch (curStatus)
    {
    case eJumpGround:
        steering->SetSteeringParams(&jumpStartEndSteeringParams);
        steering->SetFacing(&destination);
        npcEntity->SetAnimState(jumpStartAnimStateID, 0.1f, NULL, NULL);
        curStatus = eJumpLaunch;
        break;
    case eJumpLaunch:
        if (npcEntity->GetCurAnimTime() > npcEntity->GetCurAnimDuration() - 1.0f / 6.0f)
        {

            steering->SetSteeringParams(&jumpInAirSteeringParams);
            steering->SetDestination(&destination);

            npcEntity->SetAnimState(jumpInAirAnimStateID, 0.1f, NULL, NULL);

            curStatus = eJumpFly;
        }
        break;
    case eJumpFly:
        if (steeringResult == eSteeringResultOld_Arrived)
        {

            steering->SetSteeringParams(&jumpStartEndSteeringParams);

            npcEntity->SetAnimState(jumpLandAnimStateID, 1.0f / 6.0f, NULL, NULL);

            curStatus = eJumpLand;
        }
        break;
    case eJumpLand:
        if (npcEntity->IsAnimationStopped(jumpLandAnimStateID))
            curStatus = eJumpFinished;
        break;
    case eJumpFinished:
        PopState();
        break;
    }
}

// 0x8012E530, size 0x4, line 495
void zNPCStateStandardJumpPath::Activate(zNPCBase *)
{


}

// 0x8012E550, size 0x90, line 502
void zNPCStateStandardJumpPath::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)
{
    if (curStatus == eJumpFinished && pathPoint)
    {
        pathPoint->GetRandomChildren(&pathPoint, NULL, NULL);
        if (pathPoint)
        {
            curStatus = eJumpGround;
            SetPathPoint(pathPoint);
        }
    }
}

// 0x8012E5E0, size 0x1D8, line 522
void zNPCStateStandardCustomAnimation::SetupAnimByIndex(int animationPostfix, F32 blendTime, F32 animStartTime, const zStandardStatesLeanData *leanData)
{
    const char *baseCustomName = "CUSTOM_%d";
    char customName[20];
    sprintf(customName, baseCustomName, animationPostfix);
    if (!stateMachine->Owner()->GetEntity()->DoesAnimExist(customName))
    {

        sprintf(customName, baseCustomName, 0);
        if (!stateMachine->Owner()->GetEntity()->DoesAnimExist(customName)) { DBprintf("Animation %s is missing\n", customName); }
    }

    zNPCStateStandardAnimWithSteering::SetupAnim(customName, blendTime, animStartTime, leanData);

    steeringParams.turnSpringK = 10.0f;
    steeringParams.steeringType = (eSteeringType)1;
    steeringParams.frictionK = 20.0f;
    steeringParams.wanderOn = false;
    steeringParams.frictionOn = true;
}

// 0x8012E7C0, size 0x35C, line 550
void zNPCStateStandardCustomSequence::SetupAnimByIndex(int sequenceNumber, F32 blendTime, F32 animStartTime, const zStandardStatesLeanData *leanData)
{
    const char *baseSequenceEnter = "SEQUENCE_%d_ENTER";
    const char *baseSequenceLoop = "SEQUENCE_%d_LOOP";
    const char *baseSequenceExit = "SEQUENCE_%d_EXIT";

    sprintf(sequenceLoop, baseSequenceLoop, sequenceNumber);
    if (!stateMachine->Owner()->GetEntity()->DoesAnimExist(sequenceLoop))
    {

        sprintf(sequenceLoop, baseSequenceLoop, 0);
        if (!stateMachine->Owner()->GetEntity()->DoesAnimExist(sequenceLoop)) { DBprintf("Animation %s is missing\n", sequenceLoop); }
    }



    sprintf(sequenceEnter, baseSequenceEnter, sequenceNumber);
    if (!stateMachine->Owner()->GetEntity()->DoesAnimExist(sequenceEnter))
        sequenceEnter[0] = '\0';

    sprintf(sequenceExit, baseSequenceExit, sequenceNumber);
    if (!stateMachine->Owner()->GetEntity()->DoesAnimExist(sequenceExit))
        sequenceExit[0] = '\0';


    if (sequenceEnter[0])
    {
        zNPCStateStandardAnimWithSteering::SetupAnim(sequenceEnter, blendTime, animStartTime, leanData);
        currentPhase = 0;
    }
    else
    {
        zNPCStateStandardAnimWithSteering::SetupAnim(sequenceLoop, blendTime, animStartTime, leanData);
        currentPhase = 1;
    }


    steeringParams.turnSpringK = 10.0f;
    steeringParams.steeringType = (eSteeringType)1;
    steeringParams.frictionK = 20.0f;
    steeringParams.wanderOn = false;
    steeringParams.frictionOn = true;
}

// 0x8012EB20, size 0x660, line 596
void zNPCStateStandardCustomSequence::Update(zNPCBase *owner, F32 dt)
{

    zNPCEntity *npcEntity = owner->GetEntity();

    if (npcEntity->IsAnimationStopped(animStateID))
    {
        switch (currentPhase)
        {
        case 0:
            if (npcEntity->IsAnimationStopped(animStateID))
            {
                npcEntity->SetAnimState(xStrHash(sequenceLoop), 0.1f, NULL, NULL);
                currentPhase++;
            }
            break;
        case 1:
            if (sequenceExit[0])
                npcEntity->SetAnimState(xStrHash(sequenceExit), 0.1f, NULL, NULL);
            if (npcEntity->IsAnimationStopped(animStateID))
            {
                npcEntity->SetAnimState(xStrHash(sequenceLoop), 0.1f, NULL, NULL);
                currentPhase++;
            }
            break;
        }
    }

    zNPCStateStandardAnimateOnce::Update(owner, dt);
}

// 0x8012F180, size 0x78, line 635
void zNPCStateStandardIdle::SetupAnimations(const char *idle, const char *commonFidget, F32 blendTime, F32 animStartTime)
{
    idleAnimStateID = xStrHash(idle);
    commonFidgetAnimStateID = xStrHash(commonFidget);
    stateFlags |= STATE_HAS_ANIM;

    this->blendTime = blendTime;
    this->animStartTime = animStartTime;
}

// 0x8012F200, size 0x4C, line 644
void zNPCStateStandardIdle::AddRareFidget(const char *rareFidget)
{

    rareFidgetAnimStateIDs[rareFidgetCount] = xStrHash(rareFidget);
    rareFidgetCount++;
}

// 0x8012F250, size 0x9C, line 652
void zNPCStateStandardIdle::Activate(zNPCBase *owner)
{




    animStateID = idleAnimStateID;
    cycleCount = 0;

    zNPCStateStandardAnimWithSteering::Activate(owner);
}

// 0x8012F2F0, size 0x384, line 665
void zNPCStateStandardIdle::Update(zNPCBase *owner, F32 dt)
{
    zNPCEntity *npcEntity = owner->GetEntity();


    if (npcEntity->IsAnimationStopped(animStateID))
    {
        cycleCount++;

        if (animStateID != idleAnimStateID)
            animStateID = idleAnimStateID;

        if (cycleCount % 3 == 0)
        {
            if (cycleCount % 9 == 0 && rareFidgetCount)
            {
                animStateID = rareFidgetAnimStateIDs[(cycleCount / 9) % rareFidgetCount];
            }
            else
                animStateID = commonFidgetAnimStateID;
        }
        else
            animStateID = idleAnimStateID;


        npcEntity->SetAnimState(animStateID, blendTime, animStartTime, NULL, NULL);
    }

    zNPCStateStandardAnimWithSteering::Update(owner, dt);
}

// 0x8012F680, size 0x11C, line 696
void zNPCStateStandardTeleport::Update(zNPCBase *owner, F32)
{



    zNPCEntity *npcEntity = owner->GetEntity();

    npcEntity->GetFrame()->mat.pos = *teleportPoint->GetPos();

    PopState();
}
