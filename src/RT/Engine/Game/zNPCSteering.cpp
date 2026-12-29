// zNPCSteering.cpp: written by hand, 11 of 11 functions match the original (REV0).

// 0x80131CE0, size 0x430, line 71
void zNPCSteeringCollisionHandler::HandleWallnetEdges(hkpSimplexSolverInput &input)
{

    currentNumberOfUserEdgesAdded = 0;

    zNPCEntity *npcEnt = NPCBase()->GetEntity();
    zNPCSteering *npcSteering = NPCBase()->GetSteering();




    zWallNetPosition *wallNetPos = &npcSteering->wallNetPosition;
    if (wallNetPos->IsOnWallNet())
    {


        F32 boundR = npcEnt->GetBoundRadiusXZ();
        const xVec3 *npcPos = npcEnt->GetPosition();
        const xVec3 *npcVel = npcEnt->GetVelocity();


        F32 dt = MAX(input.m_deltaTime, input.m_minDeltaTime);
        F32 searchR = npcVel->length() * dt + boundR;



        int searchStartTriId = wallNetPos->GetTriangleID();
        const zWallNet *wallNet = wallNetPos->GetCurWallNet();







        int searchTriangles[256];
        int searchTrianglesFront = 0;
        int searchTrianglesBack = 0;
        int isInSearchTriangles[256];
        memset(isInSearchTriangles, 0, sizeof(isInSearchTriangles));


        searchTriangles[searchTrianglesBack] = searchStartTriId;
        searchTrianglesBack++;

        isInSearchTriangles[searchStartTriId] = 1;




        xVec3 closestPoint;

        while (searchTrianglesFront < searchTrianglesBack)
        {
            int curSearchTriangle = searchTriangles[searchTrianglesFront];


            for (int i = 0; i < 3; i++)
            {
                if (wallNet->TriEdgeIntersectsCircle(curSearchTriangle, i, *npcPos, searchR, closestPoint))
                {


                    int connectedTriangle = wallNet->GetTriConx(curSearchTriangle, i);
                    if (connectedTriangle == 255)
                    {

                        xVec3 edgeNormal;
                        wallNet->GetTriEdgeNormal(curSearchTriangle, i, edgeNormal);
                        F32 edgeDistance = closestPoint.DistanceXZ(*npcPos);
                        edgeDistance -= npcEnt->GetBoundMinRadiusXZ();

                        AddEdgeToSimplexInput(edgeNormal, edgeDistance, input);

                    }
                    else
                    {


                        if (!isInSearchTriangles[connectedTriangle])
                        {
                            searchTriangles[searchTrianglesBack] = connectedTriangle;
                            searchTrianglesBack++;

                            isInSearchTriangles[connectedTriangle] = 1;
                        }
                    }
                }
            }

            searchTrianglesFront++;
        }
    }
}

// 0x80132110, size 0x8, line 168
void zNPCSteeringCollisionHandler::processConstraintsCallback(const hkArray<hkpRootCdPoint> &manifold, hkpSimplexSolverInput &input)
{



    HandleWallnetEdges(input);
}

// 0x80132120, size 0xF4, line 184
zNPCSteering::zNPCSteering()
{
    steeringCollisionListener = NULL;
    externalAccAccum = xVec3::m_Null;
    externalVelocityAccum = xVec3::m_Null;
    externalMomentumlessVelAccum = xVec3::m_Null;
    supportVel = xVec3::m_Null;
    curControl = NULL;
    speedLimitDownY = 19.0f;
    turnSpringK = 10.0f;
    headingCalcInteropRatio = 0.5f;
    gravity = 19.6f;

    curTurnRate = 0.0f;
}

// 0x80132240, size 0x124, line 236
void zNPCSteering::AllAttached()
{

    zNPCBase *npcBase = owner;

    if (npcBase->GetNPCAsset()->WallNet.Get())
    {
        xBase *b = zSceneFindObject(npcBase->GetNPCAsset()->WallNet.Get());
        if (!b)
        {


            return;
        }
        if (b->baseType != eBaseTypeWallNet)
        {



            return;
        }




        wallNetPosition.SetupPosition(*GetEntity()->GetPosition(), (const zWallNet *)b);
    }
    else
    {
        wallNetPosition.SetOutOfWallNet();
    }


    turnSpring.SnapTo(npcBase->GetEntity()->GetYaw());


    steeringCollisionListener = new zNPCSteeringCollisionHandler;
    GetEntity()->RegisterCollisionListener(steeringCollisionListener);
}

// 0x80132370, size 0xCC, line 276
void zNPCSteering::Detached(zNPCStatus *)
{
    if (steeringCollisionListener)
        owner->GetEntity()->UnregisterCollisionListener(steeringCollisionListener);
}

// 0x80132440, size 0xB8, line 282
bool zNPCSteering::SystemEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{

    switch (toEvent)
    {
        case eEventSwitchWallNet:
        {
            EventActionSwitchWallNet *params = (EventActionSwitchWallNet *)genericParams;
            xBase *to_param_widget = NULL;
            if (params && params->paramWidgetAssetID.Get())
            {
                to_param_widget = zSceneFindObject(params->paramWidgetAssetID.Get());

                if (!to_param_widget) to_param_widget = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
            }
            if (!to_param_widget || to_param_widget->baseType != eBaseTypeWallNet)
            {

                return false;
            }






            wallNetPosition.SwitchWallNet((const zWallNet *)to_param_widget);
            return false;
        }
    }

    return false;

}

// inlined everywhere, debug size 0x164
void zNPCSteering::IntegrateAcc(const xVec3 &acc, const xVec3 &curVel, xVec3 *newVel, F32 dt)
{
    xVec3 deltaVel;
    deltaVel.Scale(acc, dt);
    newVel->Add(curVel, deltaVel);

    F32 speedXZ2 = newVel->length2XZ();
    F32 speedLimitXZ = curControl->GetSpeedLimitXZ();
    if (speedXZ2 > speedLimitXZ * speedLimitXZ)
    {
        F32 scale = speedLimitXZ / xsqrt(speedXZ2);
        newVel->x *= scale;
        newVel->z *= scale;
    }

    if (newVel->y < -speedLimitDownY)
        newVel->y = -speedLimitDownY;
}

// 0x80132500, size 0x410, line 345
void zNPCSteering::ApplyHeadingToNPC(const xVec3 &heading, zNPCEntity *npcEnt, F32 dt, bool useTurnSpring)
{






    xVec3 headingCopy = heading;

    headingCopy.y = 0.0f;
    curTurnRate = 0.0f;


    F32 headingLength2 = headingCopy.length2();


    if (headingLength2 < 0.1f)
        return;



    headingCopy.normalize();


    const xMat4x3 *mat = npcEnt->GetFrameMat();



    if (mat->at.dot(headingCopy) > 0.9999f)
        return;








    bool applyTurnSpring = useTurnSpring && turnSpringK < 100.0f; if (applyTurnSpring)
    {

        turnSpring.SetResponsiveness(turnSpringK);


        turnSpring = xatan2(headingCopy.x, headingCopy.z);


        turnSpring.Update(dt);


        curTurnRate = turnSpring.GetVelocity();


        F32 currentYaw = turnSpring;


        npcEnt->SetFrameFromYaw(currentYaw);
    }
    else
    {

        turnSpring = xatan2(headingCopy.x, headingCopy.z);
        curTurnRate = dt < 0.00001f ? FLT_MAX : turnSpring.GetDelta() / dt;
        turnSpring.SnapGoal();

        npcEnt->SetFrameFromHeading(headingCopy);
    }
}

// 0x80132910, size 0x520, line 424
void zNPCSteering::ApplySteering(F32 dt)
{

    if (curControl)
    {

        steeringNeedsUpdate = true;

        zNPCEntity *npcEntity = owner->GetEntity();





        xVec3 acc = xVec3::m_Null, internalAcc = xVec3::m_Null, externalAcc = xVec3::m_Null;


        wallNetPosition.UpdatePosition(*npcEntity->GetPosition());


        curControl->CalculateAcc(&internalAcc, dt);
        acc = internalAcc;


        if (curControl->gravityEnabled)
            acc.y -= gravity;


        acc.Add(externalAccAccum);
        externalAccAccum = xVec3::m_Null;


        const xVec3 *oldVel = npcEntity->GetOldVelocity();
        IntegrateAcc(acc, *oldVel, &wantedVel, dt);


        wantedVel.Add(externalVelocityAccum);
        externalVelocityAccum = xVec3::m_Null;


        xVec3 constrainedVel;
        if (curControl->CalculateVelConstraints(*oldVel, wantedVel, dt, &constrainedVel))
            wantedVel = constrainedVel;





        switch (curControl->headingCalcType)
        {
            case eHeadingCalcType_UsePreviousFrameHeading:
                wantedHeading = npcEntity->GetFrameMat()->at;
                break;
            case eHeadingCalcType_UseAcc:
                wantedHeading = internalAcc;
                break;
            case eHeadingCalcType_UseVel:
                wantedHeading = wantedVel;
                break;
            case eHeadingCalcType_UseVelNeg:
                wantedHeading.Scale(wantedVel, -1.0f);
                break;
            case eHeadingCalcType_UseVelAcc:
                wantedHeading.Lerp(wantedVel, internalAcc, headingCalcInteropRatio);
                break;
            case eHeadingCalcType_UsePercTarget0:
            {



                const xVec3 *pos = &owner->GetPerception()->GetTarget(0)->frame->mat.pos;
                wantedHeading.Sub(*pos, *npcEntity->GetPosition());

                break;
            }
            case eHeadingCalcType_UseCustomDir:
                wantedHeading = *curControl->customHeading.Get();
                break;

            case eHeadingCalcType_UsePercTargetClosest:
                zNPCPerception *perception = owner->GetPerception();

                int targetIndex = perception->GetTargetIndexClosest();
                {
                    zNPCSteeringDest closestPos;
                    closestPos.SetP(xEntGetPos(targetIndex < 0 ? NULL : perception->GetTarget(targetIndex)));
                    curControl->SetCustomHeading(closestPos);
                }

            case eHeadingCalcType_UseCustomPos:
                wantedHeading.Sub(*curControl->customHeading.Get(), *npcEntity->GetPosition());
                break;
            case eHeadingCalcType_UseCustomCalculation:
                wantedHeading = curControl->CalculateCustomHeading(dt);
                break;
        }
    }
}

// 0x80132E50, size 0x178, line 522
void zNPCSteering::PostUpdate(F32 dt)
{

    if (curControl)
    {

        if (steeringNeedsUpdate)
        {

            steeringNeedsUpdate = false;

            zNPCEntity *npcEntity = owner->GetEntity();



            ApplyHeadingToNPC(wantedHeading, npcEntity, dt, curControl->turnSpringEnabled);


            *(xVec3 *)npcEntity->GetVelocity() = wantedVel + externalMomentumlessVelAccum;





            npcEntity->UpdateWithVelocity(dt);

            supportVel.Sub(*npcEntity->GetVelocity(), wantedVel);


            *(xVec3 *)npcEntity->GetVelocity() -= externalMomentumlessVelAccum;
            externalMomentumlessVelAccum = xVec3::m_Null;
        }
    }
}

// 0x80132FD0, size 0x50, line 555
void zNPCSteering::ApplyExternalForce(const xVec3 *force)
{





    F32 npcMass = owner->GetEntity()->GetCPMass();


    externalAccAccum.AddScale(*force, 1.0f / npcMass);
}

// 0x80133020, size 0x50, line 568
void zNPCSteering::ApplyExternalImpulse(const xVec3 *impulse)
{





    F32 npcMass = owner->GetEntity()->GetCPMass();


    externalVelocityAccum.AddScale(*impulse, 1.0f / npcMass);
}
