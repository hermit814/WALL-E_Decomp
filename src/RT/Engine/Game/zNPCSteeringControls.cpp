// zNPCSteeringControls.cpp: written by hand, 17 of 17 functions match the original (REV0).

// 0x80133070, size 0x170, line 54
F32 zNPCSteeringVecLimiter::Get(const xVec3 *dir, const xMat3x3 *mat)
{



    if (isSphere)
    {

        return limitV.x;
    }
    else
    {

        xVec3 dirLocal;
        dirLocal.x = mat->right.dot(*dir); dirLocal.y = mat->up.dot(*dir); dirLocal.z = mat->at.dot(*dir);


        F32 dirLocalX2 = dirLocal.x * dirLocal.x;
        F32 dirLocalY2 = dirLocal.y * dirLocal.y;
        F32 dirLocalZ2 = dirLocal.z * dirLocal.z;
        F32 limitX2 = limitV.x * limitV.x;
        F32 limitY2 = limitV.y * limitV.y;
        F32 limitZ2 = limitV.z * limitV.z;


        F32 magDenum = dirLocalX2 * limitY2 * limitZ2;
        magDenum += dirLocalY2 * limitX2 * limitZ2;
        magDenum += dirLocalZ2 * limitX2 * limitY2;



        magDenum = xsqrt(magDenum);


        F32 magNum = limitV.x * limitV.y * limitV.z;


        F32 mag = magNum / magDenum;
        return mag;
    }
}

// 0x801331E0, size 0x104, line 96
bool zNPCSteeringAccumulator::Accumulate(F32 maxMag, zNPCSteeringVec *vec)
{
    if (curAccumulatedMag + 0.00001f > maxMag)
        return true;

    if (vec->GetMag() < 0.00001f)
        return false;

    if (curAccumulatedMag + vec->GetMag() >= maxMag)
    {

        F32 wantedMag = maxMag - curAccumulatedMag;
        xVec3 truncatedVector;
        truncatedVector.Scale(vec->GetDir(), wantedMag);


        curAccumulatedVec.Add(truncatedVector);
        curAccumulatedMag += wantedMag;
        return true;
    }
    else
    {

        xVec3 vecToAdd;
        vec->GetVec(&vecToAdd);
        curAccumulatedVec.Add(vecToAdd);
        curAccumulatedMag += vec->GetMag();
        return false;
    }
}

// 0x801332F0, size 0x36C, line 175
bool zNPCSteeringControl::GetWallAvoidanceAcc(const zNPCSteering *steering, zNPCSteeringControl::zWallAvoidanceData *avoidanceData, zNPCSteeringVec *avoidanceAcc, F32 dt)
{
    if (!avoidanceData->enabled)
        return false;


    const zWallNet *wallNet = steering->GetWallNet();
    if (!wallNet)
        return false;


    const zNPCEntity *npcEnt = steering->GetEntity();
    F32 speedXZ = npcEnt->GetVelocity()->lengthXZ();



    xVec3 swcDir;
    F32 sweepDist;


    zWallNetPosition swcStart(*steering->GetWallNetPosition());
    swcDir = ((zNPCEntity *)npcEnt)->GetFrameMat()->at;



    sweepDist = avoidanceData->avoidanceTime * speedXZ + avoidanceData->avoidanceMinDist;

    if (sweepDist <= 0.0f)
        return false;



    zWallNetCollis wallNetAvoidanceCollis;
    wallNetAvoidanceCollis.CalcNormal();
    wallNetAvoidanceCollis.CalcDistance();


    F32 boundRadius = npcEnt->GetBoundRadiusXZ();


    zIWallNet::IntersectsSweptCircle(wallNet, &swcStart, &swcDir, boundRadius, sweepDist, wallNetAvoidanceCollis);



    if (!wallNetAvoidanceCollis.HitIt())
        return false;

    xVec3 avoidanceAccVec = xVec3::m_Null;


    for (U32 i = 0; i < wallNetAvoidanceCollis.GetCollisionsNum(); i++)
    {

        const xVec3 *collNormal = wallNetAvoidanceCollis.GetCollNormal(i);


        F32 avoidanceAccMag = avoidanceData->avoidanceMaxAcc * (1.0f - wallNetAvoidanceCollis.GetCollDist(i) / sweepDist);
        avoidanceAccVec.AddScale(*collNormal, avoidanceAccMag);
    }

    avoidanceAccVec.Scale(1.0f / wallNetAvoidanceCollis.GetCollisionsNum());
    avoidanceAcc->Set(avoidanceAccVec);
    return true;
}

// 0x80133770, size 0x288, line 241
bool zNPCSteeringControl::GetWanderAcc(const zNPCSteering *steering, zNPCSteeringControl::zWanderData *wanderData, zNPCSteeringVec *wanderAcc, F32 dt)
{
    if (!wanderData->enabled)
        return false;



    F32 JitterThisTimeSlice = wanderData->wanderJitterPerSec * dt;


    xVec3 RandomVector;
    RandomVector.x = xrand_RandomFloatRange(-1.0f, 1.0f);
    RandomVector.y = 0.0f;
    RandomVector.z = xrand_RandomFloatRange(-1.0f, 1.0f);
    RandomVector.Scale(JitterThisTimeSlice);

    wanderData->prevWanderDir.Add(RandomVector);


    wanderData->prevWanderDir.normalize();


    F32 magForward = wanderData->wanderAcc;
    F32 magRandom = magForward * wanderData->wanderFOV;


    xVec3 wanderAccLocal;
    wanderAccLocal.Scale(wanderData->prevWanderDir, magRandom);


    wanderAccLocal.z += magForward;



    xVec3 wanderAccVec;
    zNPCHelper::RotateLocalToWorld(wanderAccVec, wanderAccLocal, steering->GetEntity()->GetFrameMat()->at);

    wanderAcc->Set(wanderAccVec);
    return true;
}

// 0x80133A00, size 0x1C4, line 283
bool zNPCSteeringControl::GetVelCorrectionAcc(const xVec3 &wantedVel, const xVec3 &curVel,
    const xMat3x3 &curOri, zNPCSteeringVecLimiter *accLimiter, zNPCSteeringVec *correctionAcc, F32 dt, bool ignoreYComponent)
{
    xVec3 diffVelocity;
    F32 diffVelocityMag;
    F32 accMag;

    diffVelocity.Sub(wantedVel, curVel);
    if (ignoreYComponent)
    {
        diffVelocity.y = 0.0f;
    }
    diffVelocityMag = diffVelocity.length();
    if (diffVelocityMag < 0.00001f)
        return false;


    diffVelocity.Scale(1.0f / diffVelocityMag);





    if (dt < 0.00001f)
        accMag = FLT_MAX;
    else
        accMag = diffVelocityMag / dt;


    F32 maxAcc = accLimiter->Get(&diffVelocity, &curOri);




    if (accMag > maxAcc) accMag = maxAcc;


    correctionAcc->Set(diffVelocity, accMag);
    return true;
}

// inlined everywhere, debug size 0x170
bool zNPCSteeringControl::ApplyFrictionVel(F32 frictionAcc, const xVec3 &curVel, const xVec3 &integratedVel, F32 dt, xVec3 *constrainedVel)
{
    xVec3 velDir;
    xVec3Init(&velDir, integratedVel.x, 0.0f, integratedVel.z);

    F32 speed2 = velDir.length2();
    if (0.0f == speed2)
        return false;

    F32 speed = xsqrt(speed2);
    if (dt > speed / frictionAcc)
    {
        *constrainedVel = xVec3::m_Null;
    }
    else
    {
        velDir.Scale(1.0f / speed);

        xVec3 frictionVel;
        frictionVel.Scale(velDir, -frictionAcc * dt);
        constrainedVel->Add(integratedVel, frictionVel);
    }
    return true;
}

// 0x80133BD0, size 0x1B8, line 326
bool zNPCSteeringStopControl::CalculateVelConstraints(const xVec3 &curVel, const xVec3 &integratedVel, F32 dt, xVec3 *constrainedVel)
{

    return ApplyFrictionVel(stopAcc, curVel, integratedVel, dt, constrainedVel);
}

// 0x80133D90, size 0xE0, line 335
void zNPCSteeringWanderControl::CalculateAcc(xVec3 *acc, F32 dt)
{
    accAccum.Reset();


    zNPCSteeringVec wallAvoidanceAcc;
    if (GetWallAvoidanceAcc(Steering(), WallAvoidanceData(), &wallAvoidanceAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &wallAvoidanceAcc);
    }


    zNPCSteeringVec wanderAcc;
    if (GetWanderAcc(Steering(), WanderData(), &wanderAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &wanderAcc);
    }

    *acc = *accAccum.GetVec();

}

// 0x80133E70, size 0x158, line 362
void zNPCSteeringMoveToControl::CalculateAcc(xVec3 *acc, F32 dt)
{
    accAccum.Reset();


    zNPCSteeringVec wallAvoidanceAcc;
    if (GetWallAvoidanceAcc(Steering(), WallAvoidanceData(), &wallAvoidanceAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &wallAvoidanceAcc);
    }

    if (arriveToDest)
    {

        zNPCSteeringVec arriveAcc;
        if (GetArriveAcc(&arriveAcc, dt))
        {

            accAccum.Accumulate(maxAcc, &arriveAcc);
        }
    }
    else
    {

        zNPCSteeringVec seekAcc;
        if (GetSeekAcc(&seekAcc, dt))
        {

            accAccum.Accumulate(maxAcc, &seekAcc);
        }
    }


    zNPCSteeringVec wanderAcc;
    if (GetWanderAcc(Steering(), WanderData(), &wanderAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &wanderAcc);
    }

    *acc = *accAccum.GetVec();

}

// 0x80133FD0, size 0x50, line 410
void zNPCSteeringMoveToControl::Enter(const zNPCSteeringControl *)
{
    wallNetDestination.Reset();

    if (destination.Get() && steering->GetWallNet())
        wallNetDestination.SetupPosition(*destination.Get(), steering->GetWallNet(), NPCEntity()->GetBoundRadiusXZ());
}

// 0x80134030, size 0x3E0, line 419
bool zNPCSteeringMoveToControl::GetArriveAcc(zNPCSteeringVec *arriveAcc, F32 dt)
{
    if (!destination.Get())
        return false;


    if (wallNetDestination.IsValid())
    {
        F32 boundRadius = NPCEntity()->GetBoundRadiusXZ();
        wallNetDestination.UpdatePosition(*destination.Get(), boundRadius);


        zWallNetNav wallNetNav;
        wallNetNav.CalcDirectionAndDistance();

        zIWallNet::GetWallNetNav(steering->GetWallNetPosition(), &wallNetDestination, boundRadius, wallNetNav);

        if (wallNetNav.IsValid())
        {









            if (wallNetNav.IsDestOnDirectPath())
            {
                if (wallNetNav.GetNavCurDestination()->Distance2XZ(*NPCEntity()->GetPosition()) < arriveTolerance2)
                {

                    return GetVelCorrectionAcc(xVec3::m_Null, *NPCEntity()->GetVelocity(), *NPCEntity()->GetFrameMat(), &moveToAccLimiter, arriveAcc, dt, ignoreYComponent);
                }


                xVec3 PIDOutput;
                pidController.Update(PIDOutput, wallNetNav.GetNavCurDestination(), NPCEntity()->GetPosition(), dt);

                if (ignoreYComponent)
                {
                    PIDOutput.y = 0.0f;
                }

                return GetVelCorrectionAcc(PIDOutput, *NPCEntity()->GetVelocity(), *NPCEntity()->GetFrameMat(), &moveToAccLimiter, arriveAcc, dt, ignoreYComponent);
            }
            else
            {

                xVec3 desiredVelocity;
                desiredVelocity.Scale(*wallNetNav.GetNavDirection(), speedLimitXZ);
                return GetVelCorrectionAcc(desiredVelocity, *NPCEntity()->GetVelocity(), *NPCEntity()->GetFrameMat(), &moveToAccLimiter, arriveAcc, dt, ignoreYComponent);
            }
        }



        return false;
    }
    else
    {

        F32 dist = ignoreYComponent ? destination.Get()->Distance2XZ(*NPCEntity()->GetPosition()) : destination.Get()->Distance2(*NPCEntity()->GetPosition());



        if (dist < arriveTolerance2)
        {

            return GetVelCorrectionAcc(xVec3::m_Null, *NPCEntity()->GetVelocity(), *NPCEntity()->GetFrameMat(), &moveToAccLimiter, arriveAcc, dt, ignoreYComponent);
        }


        xVec3 PIDOutput;
        pidController.Update(PIDOutput, destination.Get(), NPCEntity()->GetPosition(), dt);
        if (ignoreYComponent)
        {
            PIDOutput.y = 0.0f;
        }

        return GetVelCorrectionAcc(PIDOutput, *NPCEntity()->GetVelocity(), *NPCEntity()->GetFrameMat(), &moveToAccLimiter, arriveAcc, dt, ignoreYComponent);
    }

}

// 0x80134410, size 0x2D4, line 506
bool zNPCSteeringMoveToControl::GetSeekAcc(zNPCSteeringVec *seekAcc, F32 dt)
{
    if (!destination.Get())
        return false;


    if (wallNetDestination.IsValid())
    {
        F32 boundRadius = NPCEntity()->GetBoundRadiusXZ();
        wallNetDestination.UpdatePosition(*destination.Get(), boundRadius);


        zWallNetNav wallNetNav;
        wallNetNav.CalcDirectionAndDistance();

        zIWallNet::GetWallNetNav(steering->GetWallNetPosition(), &wallNetDestination, boundRadius, wallNetNav);

        if (wallNetNav.IsValid())
        {








            xVec3 desiredVelocity;
            desiredVelocity.Scale(*wallNetNav.GetNavDirection(), speedLimitXZ);
            return GetVelCorrectionAcc(desiredVelocity, *NPCEntity()->GetVelocity(), *NPCEntity()->GetFrameMat(), &moveToAccLimiter, seekAcc, dt, ignoreYComponent);
        }



        return false;
    }
    else
    {

        xVec3 diff;
        diff.Sub(*destination.Get(), *NPCEntity()->GetPosition());
        diff.y = 0.0f;
        F32 diffMag = diff.length();

        if (diffMag < 0.00001f)
            return false;

        xVec3 desiredVelocity;
        desiredVelocity.Scale(diff, speedLimitXZ / diffMag);
        return GetVelCorrectionAcc(desiredVelocity, *NPCEntity()->GetVelocity(), *NPCEntity()->GetFrameMat(), &moveToAccLimiter, seekAcc, dt, ignoreYComponent);
    }
}

// inlined everywhere, debug size 0xf4
bool zNPCSteeringFleeControl::GetFleeAcc(zNPCSteeringVec *fleeAcc, F32 dt)
{
    if (!fleeDestination.Get())
        return false;

    xVec3 desiredVelocity;
    desiredVelocity.Sub(*NPCEntity()->GetPosition(), *fleeDestination.Get());
    desiredVelocity.y = 0.0f;
    desiredVelocity.NormalizeSafe();
    desiredVelocity.Scale(speedLimitXZ);
    return GetVelCorrectionAcc(desiredVelocity, *NPCEntity()->GetVelocity(), *NPCEntity()->GetFrameMat(), &fleeAccLimiter, fleeAcc, dt, true);
}

// 0x801346F0, size 0x278, line 571
void zNPCSteeringFleeControl::CalculateAcc(xVec3 *acc, F32 dt)
{
    accAccum.Reset();


    zNPCSteeringVec wallAvoidanceAcc;
    if (GetWallAvoidanceAcc(Steering(), WallAvoidanceData(), &wallAvoidanceAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &wallAvoidanceAcc);
    }


    zNPCSteeringVec fleeAcc;
    if (GetFleeAcc(&fleeAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &fleeAcc);
    }


    zNPCSteeringVec wanderAcc;
    if (GetWanderAcc(Steering(), WanderData(), &wanderAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &wanderAcc);
    }

    *acc = *accAccum.GetVec();

}

// 0x80134970, size 0x50, line 620
void zNPCSteeringFollowPlayerControl::Enter(const zNPCSteeringControl *prevControl)
{

    zNPCSteeringMoveToControl::Enter(prevControl);
}

// 0x801349C0, size 0x184, line 627
void zNPCSteeringFollowPlayerControl::CalculateAcc(xVec3 *acc, F32 dt)
{
    accAccum.Reset();


    zNPCSteeringVec wallAvoidanceAcc;
    if (GetWallAvoidanceAcc(Steering(), WallAvoidanceData(), &wallAvoidanceAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &wallAvoidanceAcc);
    }

    if (arriveToDest)
    {

        zNPCSteeringVec arriveAcc;
        if (GetArriveAcc(&arriveAcc, dt))
        {

            accAccum.Accumulate(maxAcc, &arriveAcc);
        }
    }
    else
    {

        zNPCSteeringVec seekAcc;
        if (GetSeekAcc(&seekAcc, dt))
        {

            accAccum.Accumulate(maxAcc, &seekAcc);
        }
    }


    zNPCSteeringVec objectAvoidanceAcc;
    if (GetObjectAvoidanceAcc(&objectAvoidanceData, &objectAvoidanceAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &objectAvoidanceAcc);
    }


    zNPCSteeringVec wanderAcc;
    if (GetWanderAcc(Steering(), WanderData(), &wanderAcc, dt))
    {

        accAccum.Accumulate(maxAcc, &wanderAcc);
    }

    *acc = *accAccum.GetVec();

}

// 0x80135390, size 0x3C, line 688
zNPCSteeringFollowPlayerClosestHitCollector::zNPCSteeringFollowPlayerClosestHitCollector(const xBase *_ignoreStart, const xBase *_ignoreBase)
    : ignoreStart((xBase *)_ignoreStart), ignoreBase((xBase *)_ignoreBase)
{
}

// 0x80150680, size 0x124, line 693
void zNPCSteeringFollowPlayerClosestHitCollector::addCdPoint(const hkpCdPoint &event)
{
    hkpWorldObject *worldObjectA = hkGetWorldObject(event.m_cdBodyA->getRootCollidable());
    xBase *baseA = (xBase *)worldObjectA->getUserData();
    hkpWorldObject *worldObjectB = hkGetWorldObject(event.m_cdBodyB->getRootCollidable());
    xBase *baseB = (xBase *)worldObjectB->getUserData();

    if (!baseA && !baseB)
        return;

    if ((baseA && (baseA == ignoreStart || baseA == ignoreBase)) || (baseB && (baseB == ignoreStart || baseB == ignoreBase)))
    {
        return;
    }
    m_hitPoint.m_contact = event.m_contact;
    m_hitPoint.m_rootCollidableA = (hkpCollidable *)event.m_cdBodyA->getRootCollidable();
    m_hitPoint.m_shapeKeyA = event.m_cdBodyA->m_shapeKey;

    m_hitPoint.m_rootCollidableB = (hkpCollidable *)event.m_cdBodyB->getRootCollidable();
    m_hitPoint.m_shapeKeyB = event.m_cdBodyB->m_shapeKey;
    m_earlyOutDistance = event.m_contact.getDistance();
}

// 0x80134B50, size 0x510, line 718
bool zNPCSteeringFollowPlayerControl::GetObjectAvoidanceAcc(zNPCSteeringFollowPlayerControl::zObjectAvoidanceData *avoidanceData, zNPCSteeringVec *avoidanceAcc, F32)
{
    if (!avoidanceData->enabled)
        return false;










    const zNPCEntity *npcEnt = NPCEntity();
    F32 speed = npcEnt->GetVelocity()->length();


    if (speed < 0.00001f)
        return false;


    xVec3 castDir = *npcEnt->GetVelocity();
    castDir.NormalizeSafe();
    F32 castLen = avoidanceData->avoidanceTime * speed + avoidanceData->avoidanceMinDist;


    xVec3 castFrom;
    npcEnt->GetAABBCenter(castFrom);
    hkVector4 castFrom4(castFrom.x, castFrom.y, castFrom.z, 0.0f);


    xVec3 castTo;
    castTo.AddScale(castFrom, castDir, castLen);
    hkVector4 castTo4(castTo.x, castTo.y, castTo.z, 0.0f);


    hkVector4 halfExtent(avoidanceData->avoidanceSphereRad, avoidanceData->avoidanceSphereRad, castLen, 0.0f);
    hkpCylinderShape *castShape = new hkpCylinderShape(hkVector4(0.0f, 0.0f, 0.0f, 0.0f), hkVector4(0.0f, 0.0f, castLen, 0.0f), avoidanceData->avoidanceSphereRad, hkConvexShapeDefaultRadius);


    xVec3 castRight, castUp;
    xVec3Cross(castRight, xVec3::m_UnitAxisY, castDir);
    if (castRight.length2() < 0.00001f)
        xVec3Cross(castRight, xVec3::m_UnitAxisZ, castDir);
    xVec3Cross(castUp, castDir, castRight);
    castRight.NormalizeSafe();
    castUp.NormalizeSafe();

    hkRotation rt; rt.setIdentity();
    rt.setCols(hkVector4(castRight.x, castRight.y, castRight.z, 0.0f), hkVector4(castUp.x, castUp.y, castUp.z, 0.0f), hkVector4(castDir.x, castDir.y, castDir.z, 0.0f));



    hkTransform cylinderTransform;
    cylinderTransform.setRotation(rt);
    cylinderTransform.setTranslation(hkVector4(castFrom.x, castFrom.y, castFrom.z, 0.0f));
    hkpCollidable *castCollidable = new hkpCollidable(castShape, &cylinderTransform, 2);











    xVec3 avoidanceAccVec = xVec3::m_Null;
    zNPCSteeringFollowPlayerClosestHitCollector hitCollector(npcEnt, player);
    xHavok_GetWorld()->getClosestPoints(castCollidable, *xHavok_GetWorld()->getCollisionInput(), hitCollector);

    bool avoidanceAccSet = false;

    if (hitCollector.hasHit())
    {



        hkContactPoint contact = hitCollector.getHit()->m_contact;
        hkVector4 normal4 = contact.getNormal();
        xVec3 normal;
        normal.assign(normal4.getSimdAt(0), normal4.getSimdAt(1), normal4.getSimdAt(2));


        xVec3 toPlayer;
        toPlayer.Sub(player->frame->mat.pos, castFrom);
        xVec3 castedPlayer;
        castedPlayer.assign(0.0f, 0.0f, 0.0f);
        castedPlayer.AddScale(castRight, xVec3Dot(&castRight, &toPlayer));

        castedPlayer.NormalizeSafe();

        hkVector4 pos4 = contact.getPosition();
        xVec3 pos = { pos4.getSimdAt(0), pos4.getSimdAt(1), pos4.getSimdAt(2) };
        xVec3 toContactPt;
        toContactPt.Sub(pos, castFrom);
        F32 distToContactPt = xVec3Dot(&castDir, &toContactPt);

        if (distToContactPt > 0.00001f)
        {
            F32 multiplier = 1.0f - distToContactPt / castLen;
            F32 avoidanceAccMag = multiplier * avoidanceData->avoidanceMaxAcc + avoidanceData->avoidanceMinAcc;

            if (avoidanceAccMag > avoidanceData->avoidanceMaxAcc) avoidanceAccMag = avoidanceData->avoidanceMaxAcc;
            avoidanceAccVec.AddScale(castedPlayer, avoidanceAccMag);
            avoidanceAccSet = true;
        }
    }











    if (!(avoidanceAccVec.length2() >= -0.00001f && avoidanceAccVec.length2() <= 0.00001f))
    {
        avoidanceAcc->Set(avoidanceAccVec);
    }

    castShape->removeReference();
    delete castCollidable;

    return avoidanceAccSet;
}
