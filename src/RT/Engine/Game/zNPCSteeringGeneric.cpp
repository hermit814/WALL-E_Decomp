// zNPCSteeringGeneric.cpp: written by hand, 21 of 21 functions match the original (REV0).

// 0x80135D90, size 0xD4, line 132
void zNPCSteeringGeneric::Attached(const zNPCStatus *)
{




    if (!steeringParameters)
        steeringParameters = &gDefaultSteeringBasicParams;


    prevWanderDir = xVec3::m_UnitAxisZ;
    prevRandomizerDir = xVec3::m_UnitAxisZ;

    destination = NULL;
    facingPos = NULL;
    destinationVel = NULL;
    steeringParametersChanged = false;

    wallNetDestination.Reset();
    wallNetNav.Reset();

    PIDController.Reset(Params()->PIDControllerP, Params()->PIDControllerI, Params()->PIDControllerD);
    jumpParabolaInit = false;
}

// 0x80135E70, size 0x120, line 157
void zNPCSteeringGeneric::AllAttached()
{

    turnSpring.SnapTo(owner->GetEntity()->GetYaw());
    acc = xVec3::m_Null;
    oldAcc = xVec3::m_Null;



    if (owner->GetNPCAsset()->WallNet.Get())
    {
        xBase *b = zSceneFindObject(owner->GetNPCAsset()->WallNet.Get());
        if (!b)
        {


            return;
        }
        if (b->baseType != eBaseTypeWallNet)
        {



            return;
        }





        wallNetPosition.SetupPosition(*owner->GetEntity()->GetPosition(), (const zWallNet *)b);

        if (destination)
        {



            wallNetDestination.SetupPosition(*destination, wallNetPosition.GetCurWallNet(), owner->GetEntity()->GetBoundRadiusXZ());
        }
    }
    else
    {
        wallNetPosition.SetOutOfWallNet();
    }
}

// 0x80135F90, size 0x84, line 202
void zNPCSteeringGeneric::SetSteeringParams(zNPCSteeringParams *steeringParams)
{


    steeringParameters = (zNPCSteeringGenericParams *)steeringParams;
    destination = NULL;
    facingPos = NULL;
    destinationVel = NULL;
    steeringParametersChanged = true;
    wallNetDestination.Reset();
    wallNetNav.Reset();


    switch (Params()->steeringType)
    {
        case eSteeringType_Arrive:
            PIDController.Reset(Params()->PIDControllerP, Params()->PIDControllerI, Params()->PIDControllerD);
            break;
        case eSteeringType_JumpToDest:
            jumpParabolaInit = false;
            break;
    }
}

// 0x80136020, size 0x44, line 226
void zNPCSteeringGeneric::SetDestination(const xVec3 *vec)
{

    zNPCEntity *npcEnt = owner->GetEntity();


    destination = (xVec3 *)vec;


    if (wallNetPosition.GetCurWallNet())
    {
        wallNetDestination.SetupPosition(*vec, wallNetPosition.GetCurWallNet(), npcEnt->GetBoundRadiusXZ());
    }
    else
    {



        wallNetDestination.Reset();
    }
}

// 0x80136070, size 0xC, line 248
void zNPCSteeringGeneric::Detached(zNPCStatus *)
{
    steeringParameters = NULL;
}

// 0x80136080, size 0x4, line 253
void zNPCSteeringGeneric::Reset(const zNPCStatus *)
{
}

// 0x80136090, size 0xEC, line 257
bool zNPCSteeringGeneric::SystemEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
        case eEventSwitchWallNet:
        {

            EventActionSwitchWallNet *params = (EventActionSwitchWallNet *)genericParams;
            xBase *toParamWidgetPtr = NULL;
            if (params && params->paramWidgetAssetID.Get())
            {
                toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

                if (!toParamWidgetPtr) toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
            }
            if (!toParamWidgetPtr || toParamWidgetPtr->baseType != eBaseTypeWallNet)
            {

                return true;
            }





            zWallNet *npcWallNet = (zWallNet *)toParamWidgetPtr;
            wallNetDestination.SwitchWallNet(npcWallNet, owner->GetEntity()->GetBoundRadiusXZ());
            wallNetPosition.SwitchWallNet(npcWallNet);
            return false;
        }
    }

    return false;

}

// inlined everywhere (rat: zSteeringGenericDynamics::Initialize)
void zSteeringGenericDynamics::Initialize(zNPCEntity *_npcEnt)
{
    npcEnt = _npcEnt;
    oldPos = npcEnt->GetOldPosition();
    pos = npcEnt->GetPosition();
    oldVel = npcEnt->GetOldVelocity();
    vel = (xVec3 *)npcEnt->GetVelocity();
    heading = npcEnt->GetHeading();
    boundRadiusXZ = npcEnt->GetBoundRadiusXZ();
    curResult = eSteeringResultOld_Unknown;
}

// 0x80136180, size 0x36C, line 387
bool zNPCSteeringGeneric::TurnToFaceXZ(zNPCEntity *ent, const xVec3 *target, F32 dt, F32 turnSpringK)
{


    xVec3 targetV = *target;

    targetV.y = 0.0f;


    F32 targetVDistance2 = targetV.length2();


    if (targetVDistance2 < 0.1f)
        return true;



    targetV.normalize();


    xVec3 *currentHeading = ent->GetHeading();



    if (xVec3Dot(currentHeading, &targetV) > 0.9999f)
        return true;





    turnSpring.SetResponsiveness(turnSpringK);


    turnSpring = xatan2(targetV.x, targetV.z);



    if (turnSpringK < 100.0f)
        turnSpring.Update(dt);
    else
        turnSpring.SnapGoal();


    F32 currentYaw = turnSpring;


    ent->SetFrameFromYaw(currentYaw);


    if (xVec3Dot(currentHeading, &targetV) > 0.9999f)
        return true;

    return false;
}

// 0x801364F0, size 0x3F0, line 446
eSteeringResultOld zNPCSteeringGeneric::ApplySteering(zNPCEntity *npcEnt, F32 dt)
{
    xVec3Copy(&oldAcc, &acc);
    acc = xVec3::m_Null;











    zSteeringGenericDynamics steeringDynamics;
    steeringDynamics.Initialize(npcEnt);





    wallNetPosition.UpdatePosition(*npcEnt->GetPosition());

    xVec3 dVel;
    xVec3 facing;



    CalculateAcc(acc, steeringDynamics, dt);


    UpdateVelocity(npcEnt, Params()->maxSpeedXZ, Params()->maxSpeedDownY, dt);




    if (CalculateVelConstraints(dVel, steeringDynamics, dt))
    {

        npcEnt->AddVelocity(dVel);
    }



    CalculateFacing(facing, steeringDynamics, dt);
    TurnToFaceXZ(npcEnt, &facing, dt, Params()->turnSpringK);


    npcEnt->UpdateWithVelocity(dt);




    if (steeringParametersChanged)
        steeringParametersChanged = false;

    return steeringDynamics.curResult;
}

// inlined everywhere (rat: zICompNPCEntity::UpdateVelocity)
void zNPCSteeringGeneric::UpdateVelocity(zNPCEntity *npcEnt, F32 maxSpeedXZ, F32 maxSpeedDownY, F32 dt)
{
    const xVec3 *oldVel = npcEnt->GetOldVelocity();

    xVec3 vel;
    xVec3 dAcc;
    xVec3Add(&dAcc, &acc, &oldAcc);
    xVec3SMulBy(&dAcc, 0.5f * dt);

    xVec3Add(&vel, &dAcc, oldVel);

    F32 speedXZ2 = vel.length2XZ();
    if (speedXZ2 > maxSpeedXZ * maxSpeedXZ)
    {
        F32 speedXZ = xsqrt(speedXZ2);
        F32 scale = maxSpeedXZ / speedXZ;
        vel.x *= scale;
        vel.z *= scale;
    }

    if (vel.y < -maxSpeedDownY)
        vel.y = -maxSpeedDownY;

    npcEnt->SetVelocity(vel);
}

// inlined everywhere (rat: zCompSteeringGeneric::CalculateVelConstraints)
bool zNPCSteeringGeneric::CalculateVelConstraints(xVec3 &dVel, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{
    dVel = xVec3::m_Null;

    bool nonZeroDVel = false;

    if (steeringParametersChanged && Params()->forceInitialSpeed)
    {
        const xVec3 *vel = steeringDynamics.vel;
        const xVec3 *heading = steeringDynamics.heading;
        xVec3 initialVel;
        initialVel.Scale(*heading, Params()->initialSpeed);
        xVec3 initialDVel;
        initialDVel.Sub(initialVel, *vel);
        dVel += initialDVel;
        nonZeroDVel = true;
    }

    if (Params()->frictionOn)
    {
        if (GetFrictionDVel(dVel, steeringDynamics, dt))
            nonZeroDVel = true;
    }

    return nonZeroDVel;
}

// 0x801368F0, size 0x570, line 508
void zNPCSteeringGeneric::CalculateAcc(xVec3 &acc, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{

    acc = xVec3::m_Null;
    F32 accMagXZ = 0.0f;

    const zNPCSteeringGenericParams *params = Params();



    xVec3 mainAcc;
    F32 mainMagXZ;
    xVec3 wanderAcc;
    F32 wanderMagXZ;

    switch (params->steeringType)
    {


        case eSteeringType_Seek:
            if (params->gravityOn && (globals.sceneCur->flags & 1))
                acc.y = globals.sceneCur->gravity;


            if (params->wallAvoidanceOn)
            {
                xVec3 WallAvoidanceAcc;
                F32 WallAvoidanceMag = GetWallAvoidanceAcc(WallAvoidanceAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, WallAvoidanceAcc, WallAvoidanceMag))
                    return;
            }

            if (params->circleAvoidanceOn)
            {
                xVec3 CircleAvoidanceAcc;
                F32 CircleAvoidanceMag = GetCircleAvoidanceAcc(CircleAvoidanceAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, CircleAvoidanceAcc, CircleAvoidanceMag))
                    return;
            }

            mainMagXZ = GetSeekAcc(mainAcc, steeringDynamics, dt);

            if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, mainAcc, mainMagXZ))
                return;


            if (params->wanderOn)
            {
                wanderMagXZ = GetWanderAcc(wanderAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, wanderAcc, wanderMagXZ))
                    return;
            }
            break;


        case eSteeringType_Arrive:
            if (params->gravityOn && (globals.sceneCur->flags & 1))
                acc.y = globals.sceneCur->gravity;

            if (params->circleAvoidanceOn)
            {
                xVec3 CircleAvoidanceAcc;
                F32 CircleAvoidanceMag = GetCircleAvoidanceAcc(CircleAvoidanceAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, CircleAvoidanceAcc, CircleAvoidanceMag))
                    return;
            }


            mainMagXZ = GetArriveAcc(mainAcc, steeringDynamics, dt);

            if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, mainAcc, mainMagXZ))
                return;
            break;


        case eSteeringType_SeekDir:
            if (params->gravityOn && (globals.sceneCur->flags & 1))
                acc.y = globals.sceneCur->gravity;

            mainMagXZ = GetSeekDirAcc(mainAcc, steeringDynamics, dt);

            if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, mainAcc, mainMagXZ))
                return;
            break;


        case eSteeringType_Turn:
        case eSteeringType_TurnDir:
            if (params->gravityOn && (globals.sceneCur->flags & 1))
                acc.y = globals.sceneCur->gravity;
            break;


        case eSteeringType_Pursuit:
            if (params->gravityOn && (globals.sceneCur->flags & 1))
                acc.y = globals.sceneCur->gravity;


            if (params->wallAvoidanceOn)
            {
                xVec3 WallAvoidanceAcc;
                F32 WallAvoidanceMag = GetWallAvoidanceAcc(WallAvoidanceAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, WallAvoidanceAcc, WallAvoidanceMag))
                    return;
            }


            if (params->circleAvoidanceOn)
            {
                xVec3 CircleAvoidanceAcc;
                F32 CircleAvoidanceMag = GetCircleAvoidanceAcc(CircleAvoidanceAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, CircleAvoidanceAcc, CircleAvoidanceMag))
                    return;
            }


            mainMagXZ = GetPursuitAcc(mainAcc, steeringDynamics, dt);

            if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, mainAcc, mainMagXZ))
                return;


            if (params->wanderOn)
            {
                wanderMagXZ = GetWanderAcc(wanderAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, wanderAcc, wanderMagXZ))
                    return;
            }
            break;


        case eSteeringType_FleeBackwards:
        case eSteeringType_Flee:
            if (params->gravityOn && (globals.sceneCur->flags & 1))
                acc.y = globals.sceneCur->gravity;


            if (params->wallAvoidanceOn)
            {
                xVec3 WallAvoidanceAcc;
                F32 WallAvoidanceMag = GetWallAvoidanceAcc(WallAvoidanceAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, WallAvoidanceAcc, WallAvoidanceMag))
                    return;
            }


            if (params->circleAvoidanceOn)
            {
                xVec3 CircleAvoidanceAcc;
                F32 CircleAvoidanceMag = GetCircleAvoidanceAcc(CircleAvoidanceAcc, steeringDynamics, dt);

                if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, CircleAvoidanceAcc, CircleAvoidanceMag))
                    return;
            }


            mainMagXZ = GetFleeAcc(mainAcc, steeringDynamics, dt);

            if (AccumulateVecXZ(acc, accMagXZ, params->maxAcc, mainAcc, mainMagXZ))
                return;
            break;


        case eSteeringType_Stop:
            if (params->gravityOn && (globals.sceneCur->flags & 1))
                acc.y = globals.sceneCur->gravity;
            break;

        case eSteeringType_Straight:
            break;
    }
}

// 0x80136E60, size 0x364, line 715
void zNPCSteeringGeneric::CalculateFacing(xVec3 &facing, zSteeringGenericDynamics &steeringDynamics, F32)
{
    switch (Params()->steeringType)
    {
        case eSteeringType_Turn:
        case eSteeringType_Seek:
        case eSteeringType_Pursuit:
        case eSteeringType_Stop:
        case eSteeringType_Flee:
        case eSteeringType_Arrive:
            if (facingPos)
            {
                facing.Sub(*facingPos, *steeringDynamics.pos);
                break;
            }

            if (0.0f == Params()->facingAccVelRatio)
                facing = *steeringDynamics.vel;
            else
                facing.Lerp(*steeringDynamics.vel, acc, Params()->facingAccVelRatio);

            break;
        case eSteeringType_TurnDir:
        case eSteeringType_SeekDir:
            if (facingPos)
            {
                facing = *facingPos;
                break;
            }

            if (0.0f == Params()->facingAccVelRatio)
                facing = *steeringDynamics.vel;
            else
                facing.Lerp(*steeringDynamics.vel, acc, Params()->facingAccVelRatio);

            break;
        case eSteeringType_FleeBackwards:
            if (facingPos)
            {
                facing.Sub(*facingPos, *steeringDynamics.pos);
                break;
            }

            if (0.0f == Params()->facingAccVelRatio)
                facing = *steeringDynamics.vel;
            else
                facing.Lerp(*steeringDynamics.vel, acc, Params()->facingAccVelRatio);


            facing.Scale(-1.0f);

            break;
        case eSteeringType_JumpToDest:
            if (facingPos)
            {
                facing.Sub(*facingPos, *steeringDynamics.pos);
                break;
            }

            if (!jumpParabolaInit)
            {
                facing = xVec3::m_Null;
                break;
            }

            if (parabola.maxTime - parabola.minTime < 0.0f)
                parabola.EvalVel(&facing, parabola.maxTime);
            else
                parabola.EvalVel(&facing, parabola.maxTime);


            break;
        case eSteeringType_Straight:
        default: facing = *steeringDynamics.vel;

    }
}

// 0x801371D0, size 0xEC, line 822
bool zNPCSteeringGeneric::AccumulateVecXZ(xVec3 &curTotalVec, F32 &curTotalMagXZ, F32 maxMagXZ, const xVec3 &vecToAdd, F32 magToAddXZ)
{
    if (curTotalMagXZ + 0.00001f > maxMagXZ)
        return true;

    if (magToAddXZ < 0.00001f)
        return false;

    if (curTotalMagXZ + magToAddXZ >= maxMagXZ)
    {

        F32 wantedMagXZ = maxMagXZ - curTotalMagXZ;
        xVec3 truncatedVector;

        F32 scale = wantedMagXZ / magToAddXZ;
        truncatedVector.x = vecToAdd.x * scale;
        truncatedVector.y = vecToAdd.y;
        truncatedVector.z = vecToAdd.z * scale;

        curTotalVec += truncatedVector;
        curTotalMagXZ += wantedMagXZ;
        return true;
    }
    else
    {

        curTotalVec += vecToAdd;
        curTotalMagXZ += magToAddXZ;
        return false;
    }
}

// 0x801372C0, size 0x250, line 855
F32 zNPCSteeringGeneric::GetWanderAcc(xVec3 &wanderAcc, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{
    const zNPCSteeringGenericParams *params = Params();


    wanderAcc = xVec3::m_Null;



    F32 JitterThisTimeSlice = params->wanderJitterPerSec * dt;


    xVec3 RandomVector;
    RandomVector.x = xrand_RandomFloatRange(-1.0f, 1.0f);
    RandomVector.y = 0.0f;
    RandomVector.z = xrand_RandomFloatRange(-1.0f, 1.0f);
    RandomVector.Scale(JitterThisTimeSlice);

    prevWanderDir += RandomVector;


    prevWanderDir.normalize();


    F32 magForward = params->maxAcc * params->wanderRatio;
    F32 magRandom = magForward * params->wanderFOV;


    xVec3 wanderAccLocal;
    wanderAccLocal.Scale(prevWanderDir, magRandom);


    wanderAccLocal.z += magForward;


    zNPCHelper::RotateLocalToWorld(wanderAcc, wanderAccLocal, *steeringDynamics.heading);

    return wanderAcc.length();
}

// inlined everywhere (rat: zCompSteeringGeneric::GetVelCorrectionAcc)
F32 zNPCSteeringGeneric::GetVelCorrectionAcc(xVec3 &corAcc, const xVec3 &desiredVel, const zSteeringGenericDynamics &steeringDynamics, F32 dt)
{
    corAcc = xVec3::m_Null;

    xVec3 diffVelocity;
    diffVelocity.Sub(desiredVel, *steeringDynamics.vel);
    diffVelocity.y = 0.0f;
    F32 diffVelocityMag = diffVelocity.length();
    if (diffVelocityMag < 0.00001f)
        return 0.0f;

    diffVelocity.Scale(1.0f / diffVelocityMag);

    F32 accMag;
    if (dt < 0.00001f) accMag = FLT_MAX; else accMag = diffVelocityMag / dt;

    if (accMag > Params()->maxAcc)
        accMag = Params()->maxAcc;

    corAcc.Scale(diffVelocity, accMag);
    return accMag;
}

// 0x80137510, size 0x29C, line 896
F32 zNPCSteeringGeneric::GetWallAvoidanceAcc(xVec3 &avoidanceAcc, zSteeringGenericDynamics &steeringDynamics, F32)
{

    avoidanceAcc = xVec3::m_Null;



    const zWallNet *wallNet = wallNetPosition.GetCurWallNet();
    if (!wallNet)
        return 0.0f;


    F32 speed = steeringDynamics.vel->length();
    if (speed < 0.00001f)
        return 0.0f;



    xVec3 swcDir;
    F32 sweepDist;


    zWallNetPosition swcStart(wallNetPosition);
    swcDir = *steeringDynamics.vel;
    swcDir.Scale(1.0f / speed);



    sweepDist = speed * Params()->avoidanceTime;

    if (sweepDist <= 0.0f)
        return 0.0f;



    zWallNetCollis wallNetAvoidanceCollis;

    wallNetAvoidanceCollis.CalcNormal();
    wallNetAvoidanceCollis.CalcDistance();


    zIWallNet::IntersectsSweptCircle(wallNet, &swcStart, &swcDir, steeringDynamics.boundRadiusXZ, sweepDist, wallNetAvoidanceCollis);



    if (wallNetAvoidanceCollis.HitIt())
    {

        const xVec3 *collNormal = wallNetAvoidanceCollis.GetClosestCollNormal();


        F32 avoidanceAccScale = (1.0f - wallNetAvoidanceCollis.GetMovableDist() / sweepDist) * Params()->maxAcc;

        avoidanceAcc.x = collNormal->x * avoidanceAccScale;
        avoidanceAcc.y = 0.0f;
        avoidanceAcc.z = collNormal->z * avoidanceAccScale;
        return avoidanceAccScale;
    }


    return 0.0f;
}

// 0x801377B0, size 0x2C0, line 993
F32 zNPCSteeringGeneric::GetSeekAcc(xVec3 &seekAcc, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{
    seekAcc = xVec3::m_Null;

    if (destination)
    {
        wallNetDestination.UpdatePosition(*destination, steeringDynamics.boundRadiusXZ);


        wallNetNav.Reset();
        wallNetNav.CalcDirectionAndDistance();

        zIWallNet::GetWallNetNav(&wallNetPosition, &wallNetDestination, steeringDynamics.boundRadiusXZ, wallNetNav);

        if (wallNetNav.IsValid())
        {








            xVec3 desiredVelocity;
            desiredVelocity.Scale(*wallNetNav.GetNavDirection(), Params()->maxSpeedXZ);
            return GetVelCorrectionAcc(seekAcc, desiredVelocity, steeringDynamics, dt);
        }




    }

    return 0.0f;
}

// 0x80137A70, size 0x288, line 1030
F32 zNPCSteeringGeneric::GetSeekDirAcc(xVec3 &seekDirAcc, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{
    seekDirAcc = xVec3::m_Null;
    if (destination)
    {
        F32 destLength = destination->lengthXZ();
        if (destLength < 0.00001f)
            return 0.0f;

        xVec3 desiredVelocity;
        desiredVelocity.Scale(*destination, Params()->maxSpeedXZ / destLength);
        return GetVelCorrectionAcc(seekDirAcc, desiredVelocity, steeringDynamics, dt);
    }
    return 0.0f;
}

// 0x80137D00, size 0x420, line 1047
F32 zNPCSteeringGeneric::GetArriveAcc(xVec3 &arriveAcc, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{
    arriveAcc = xVec3::m_Null;

    if (destination)
    {
        wallNetDestination.UpdatePosition(*destination, steeringDynamics.boundRadiusXZ);


        wallNetNav.Reset();
        wallNetNav.CalcDirectionAndDistance();

        zIWallNet::GetWallNetNav(&wallNetPosition, &wallNetDestination, steeringDynamics.boundRadiusXZ, wallNetNav);

        if (wallNetNav.IsValid())
        {









            if (wallNetNav.IsDestOnDirectPath())
            {
                xVec3 PIDOutput;
                PIDController.Update(PIDOutput, wallNetNav.GetNavCurDestination(), steeringDynamics.oldPos, dt);
                PIDOutput.y = 0.0f;

                return GetVelCorrectionAcc(arriveAcc, PIDOutput, steeringDynamics, dt);
            }
            else
            {
                xVec3 desiredVelocity;
                desiredVelocity.Scale(*wallNetNav.GetNavDirection(), Params()->maxSpeedXZ);
                return GetVelCorrectionAcc(arriveAcc, desiredVelocity, steeringDynamics, dt);
            }
        }




    }

    return 0.0f;
}

// 0x80138120, size 0x87C, line 1096
F32 zNPCSteeringGeneric::GetPursuitAcc(xVec3 &pursuitAcc, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{
    pursuitAcc = xVec3::m_Null;

    if (destination)
    {

        if (!destinationVel)
            return GetSeekAcc(pursuitAcc, steeringDynamics, dt);

        F32 destinationSpeed = destinationVel->length();

        if (destinationSpeed < 0.00001f)
            return GetSeekAcc(pursuitAcc, steeringDynamics, dt);




        xVec3 toDestination;
        toDestination.Sub(*destination, *steeringDynamics.pos);
        F32 distance = toDestination.length();

        F32 speedSum = destinationSpeed + Params()->maxSpeedXZ;

        F32 predictionTime = distance / speedSum;



        if (predictionTime > Params()->maxPredictionTime) predictionTime = Params()->maxPredictionTime;

        xVec3 predictedPos;
        predictedPos.AddScale(*destination, *destinationVel, predictionTime);









        wallNetDestination.UpdatePosition(predictedPos, steeringDynamics.boundRadiusXZ);


        wallNetNav.Reset();
        wallNetNav.CalcDirectionAndDistance();

        zIWallNet::GetWallNetNav(&wallNetPosition, &wallNetDestination, steeringDynamics.boundRadiusXZ, wallNetNav);

        if (wallNetNav.IsValid())
        {



            xVec3 desiredVelocity;
            desiredVelocity.Scale(*wallNetNav.GetNavDirection(), Params()->maxSpeedXZ);
            return GetVelCorrectionAcc(pursuitAcc, desiredVelocity, steeringDynamics, dt);
        }




    }

    return 0.0f;
}

// 0x801389A0, size 0x2CC, line 1163
F32 zNPCSteeringGeneric::GetFleeAcc(xVec3 &fleeAcc, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{

    fleeAcc = xVec3::m_Null;


    if (destination)
    {
        xVec3 desiredVelocity;
        desiredVelocity.Sub(*steeringDynamics.pos, *destination);
        desiredVelocity.y = 0.0f;
        desiredVelocity.NormalizeSafe();
        desiredVelocity.Scale(Params()->maxSpeedXZ);
        return GetVelCorrectionAcc(fleeAcc, desiredVelocity, steeringDynamics, dt);
    }
    return 0.0f;
}

// 0x80138C70, size 0x1B4, line 1635
F32 zNPCSteeringGeneric::GetCircleAvoidanceAcc(xVec3 &avoidanceAcc, zSteeringGenericDynamics &steeringDynamics, F32)
{
    avoidanceAcc = xVec3::m_Null;

    if (!destination)
        return 0.0f;


    F32 avoidanceDist = Params()->avoidanceTime * Params()->maxSpeedXZ;


    xVec3 avoidanceDir;
    xVec3 curVelXZ = *steeringDynamics.oldVel;
    curVelXZ.y = 0.0f;
    F32 curSpeedXZ = curVelXZ.length();

    if (curSpeedXZ < 0.00001f)
        avoidanceDir = *steeringDynamics.heading;
    else
        avoidanceDir.Scale(curVelXZ, 1.0f / curSpeedXZ);











    xSphere sphere;
    sphere.center = *steeringDynamics.pos;
    sphere.r = avoidanceDist;










    return 0.0f;
}

// 0x80138E30, size 0x1D8, line 1685
bool zNPCSteeringGeneric::GetFrictionDVel(xVec3 &dVel, zSteeringGenericDynamics &steeringDynamics, F32 dt)
{

    xVec3 frictionDVel;


    xVec3 curFinalVelXZ;
    curFinalVelXZ.Add(*steeringDynamics.vel, dVel);
    curFinalVelXZ.y = 0.0f;


    F32 curSpeedXZ2 = curFinalVelXZ.length2();
    if (0.0f != curSpeedXZ2)
    {
        F32 accMag = Params()->frictionK;
        F32 curSpeedXZ = xsqrt(curSpeedXZ2);



        if (dt > curSpeedXZ / accMag)
        {

            frictionDVel.x = -curFinalVelXZ.x;
            frictionDVel.y = 0.0f;
            frictionDVel.z = -curFinalVelXZ.z;
        }
        else
        {

            curFinalVelXZ.Scale(1.0f / curSpeedXZ);


            frictionDVel.Scale(curFinalVelXZ, -accMag);
            frictionDVel.Scale(frictionDVel, dt);
        }
        dVel += frictionDVel;
        return true;
    }

    return false;
}
