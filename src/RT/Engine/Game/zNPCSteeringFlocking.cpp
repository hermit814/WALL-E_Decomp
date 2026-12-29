// zNPCSteeringFlocking.cpp: written by hand, 25 of 25 functions match the original (REV0).

// GUESSED NAMES
#define SWARMATTRACTOR_ACTIVE_AT_START 1
#define SWARMATTRACTOR_ONLY_MAGNETIC 2
#define SWARMATTRACTOR_ACTIVE 8
#define MAX_FLOCKERS 64
#define MAX_EXTRA_ATTRACTORS 4
#define NUM_FEELERS 3
#define EXTRA_REPELLER_RANGE 8.0f
#define EXTRA_REPELLER_FORCE 1.0f

// line 67
F32 EXTRA_ATTRACTOR_RANGE = 10.0f;

F32 EXTRA_ATTRACTOR_FORCE = 1.5f;

F32 EXTRA_ATTRACTOR_FORCE_MODIFIER_FAR = 0.2f;
F32 EXTRA_ATTRACTOR_FORCE_MODIFIER_CLOSE = -0.05f;

F32 STEERING_LOD_DISTANCE_OUT_RATIO = 0.45f;
F32 STEERING_LOD_DISTANCE_IN_RATIO = 0.5f;
bool ENABLE_STEERING_LOD = true;

F32 STEERING_SIMPLE_MOTION_PERIOD = 1.5f;
F32 STEERING_SIMPLE_MOTION_R = 1.0f;

// line 84
static xVec3 LocalFeeler[NUM_FEELERS] = {
    { 0.0f, 0.0f, 1.0f },
    { 0.707106f, 0.0f, 0.707106f },
    { -0.707106f, 0.0f, 0.707106f },
};

// 0x801FF940, size 0x28C, line 187
zNPCSteeringFlocking::zNPCSteeringFlocking()
{
    isFlying = false;
    flockingParameters = NULL;
    flockingSteeringType = eNPCSteeringFlockingType_Normal;
}

// 0x801FFBD0, size 0x184, line 195
void zNPCSteeringFlocking::Attached(const zNPCStatus *)
{
    if (!flockingParameters)
        flockingParameters = &gDefaultFlockingParams;


    xVec3 initialWander;
    initialWander.Scale(xVec3::m_UnitAxisZ, Params()->wanderRadius);
    for (int i = 0; i < MAX_FLOCKERS; i++)
    {
        wanderTarget[i] = initialWander;
    }

    attractors = NULL;
    numberOfAttractors = 0;
    attractorV = NULL;
    for (int i = 0; i < MAX_EXTRA_ATTRACTORS; i++)
        extraAttractors[i] = NULL;
    numberOfExtraAttractors = 0;

    repellers = NULL;
    numberOfRepellers = 0;
    repellerV = NULL;
    for (int i = 0; i < MAX_EXTRA_ATTRACTORS; i++)
        extraRepellers[i] = NULL;
    numberOfExtraRepellers = 0;

    flockCenterValid = false;

    flockingSteeringType = eNPCSteeringFlockingType_Normal;
}

// 0x801FFD60, size 0x1CC, line 228
void zNPCSteeringFlocking::AllAttached()
{

    int numberOfChildren = owner->GetNumberOfChildren();
    const Sext::NPCAsset *npcAsset = owner->GetNPCAsset();

    for (int i = 0; i < numberOfChildren; i++)
    {
        zNPCEntity *ent = (zNPCEntity *)owner->GetChild(i);



        turnSpring[i].SnapTo(ent->GetYaw());
        acc[i] = xVec3::m_Null;
        oldAcc[i] = xVec3::m_Null;
    }


    if (npcAsset->WallNet.Get())
    {
        xBase *b = zSceneFindObject(npcAsset->WallNet.Get());
        if (!b)
        {


            return;
        }
        if (b->baseType != eBaseTypeWallNet)
        {


            return;
        }

        zWallNet *npcWallNet = (zWallNet *)b;

        for (int i = 0; i < numberOfChildren; i++)
        {

            zNPCEntity *ent = (zNPCEntity *)owner->GetChild(i);



            wallNetPosition[i].SetupPosition(*ent->GetPosition(), npcWallNet);
        }
    }
    else
    {
        for (int i = 0; i < numberOfChildren; i++)
        {
            wallNetPosition[i].SetOutOfWallNet();
        }
    }
}

// 0x801FFF30, size 0x8, line 282
void zNPCSteeringFlocking::SetSteeringParams(zNPCSteeringParams *steeringParams)
{


    flockingParameters = (zNPCSteeringFlockingParams *)steeringParams;
}

// 0x801FFF40, size 0x94, line 290
void zNPCSteeringFlocking::SetAttractorsList(Sext::SwarmMean::SwarmAttractorRepeller *_attractors, int _numberOfAttractors)
{


    attractors = _attractors;
    numberOfAttractors = _numberOfAttractors;
    attractorV = NULL;


    for (int i = 0; i < numberOfAttractors; i++)
    {
        if (_attractors[i].flags & SWARMATTRACTOR_ACTIVE_AT_START)
            _attractors[i].flags |= SWARMATTRACTOR_ACTIVE;

        if (_attractors[i].Entity.Get())
        {
            _attractors[i].HackBasePtr = (int)zSceneFindObject(_attractors[i].Entity.Get());

        }
    }
}

// 0x801FFFE0, size 0x94, line 313
void zNPCSteeringFlocking::SetRepellersList(Sext::SwarmMean::SwarmAttractorRepeller *_repellers, int _numberOfRepellers)
{


    repellers = _repellers;
    numberOfRepellers = _numberOfRepellers;
    repellerV = NULL;


    for (int i = 0; i < numberOfRepellers; i++)
    {
        if (_repellers[i].flags & SWARMATTRACTOR_ACTIVE_AT_START)
            _repellers[i].flags |= SWARMATTRACTOR_ACTIVE;

        if (_repellers[i].Entity.Get())
        {
            _repellers[i].HackBasePtr = (int)zSceneFindObject(_repellers[i].Entity.Get());

        }
    }
}

// 0x80200080, size 0x9C, line 336
void zNPCSteeringFlocking::SetExtraAttractor(xEnt *ent, bool add)
{
    if (add)
    {

        for (int i = 0; i < MAX_EXTRA_ATTRACTORS; i++)
        {
            if (!extraAttractors[i])
            {
                extraAttractors[i] = ent;
                numberOfExtraAttractors++;
                return;
            }
        }


    }
    else
    {

        for (int i = 0; i < MAX_EXTRA_ATTRACTORS; i++)
        {
            if (extraAttractors[i] == ent)
            {
                extraAttractors[i] = NULL;
                numberOfExtraAttractors--;
                return;
            }
        }

    }
}

// 0x80200120, size 0x14C, line 402
bool zNPCSteeringFlocking::SetAttrReplStatus(U64 id, bool on, bool isAttractor)
{
    if (isAttractor)
    {
        int attrNum = -1;
        for (int i = 0; i < numberOfAttractors; i++)
        {
            if (attractors[i].Entity.Get() == id)
            {
                attrNum = i;
                break;
            }
        }
        if (attrNum == -1)
            return false;

        if (on)
            attractors[attrNum].flags |= SWARMATTRACTOR_ACTIVE;
        else
            attractors[attrNum].flags &= ~SWARMATTRACTOR_ACTIVE;
    }
    else
    {
        int repelNum = -1;
        for (int i = 0; i < numberOfRepellers; i++)
        {
            if (repellers[i].Entity.Get() == id)
            {
                repelNum = i;
                break;
            }
        }
        if (repelNum == -1)
            return false;

        if (on)
            repellers[repelNum].flags |= SWARMATTRACTOR_ACTIVE;
        else
            repellers[repelNum].flags &= ~SWARMATTRACTOR_ACTIVE;
    }
    return true;
}

// 0x80200270, size 0xC, line 446
void zNPCSteeringFlocking::Detached(zNPCStatus *)
{
    flockingParameters = NULL;
}

// 0x80200280, size 0xC, line 452
void zNPCSteeringFlocking::Reset(const zNPCStatus *)
{
    flockCenterValid = false;
}

// 0x80200290, size 0xFC, line 457
bool zNPCSteeringFlocking::SystemEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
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
            int numberOfChildren = owner->GetNumberOfChildren();
            for (int i = 0; i < numberOfChildren; i++)
            {
                wallNetPosition[i].SwitchWallNet(npcWallNet);
            }
            return false;
        }
    }
    return false;

}

// 0x80200390, size 0x1E8, line 541
eNPCSteeringFlockingType zNPCSteeringFlocking::FindSteeringType(zNPCEntity **npcEnts, int *needsProcess, U32 numberOfEntities)
{
    if (!ENABLE_STEERING_LOD)
        return eNPCSteeringFlockingType_Normal;


    if (flockingSteeringType == eNPCSteeringFlockingType_TransitioningToNormal || flockingSteeringType == eNPCSteeringFlockingType_TransitioningToBasic)
    {
        return flockingSteeringType;
    }


    F32 updateRadius;
    const Sext::NPCAsset *npcAsset = owner->GetNPCAsset();


    if (npcAsset->LODType == eNPCLODType_LODAlwaysUpdate) updateRadius = 100.0f; else updateRadius = npcAsset->LODCylinder.Radius;




    F32 checkRadius2;
    if (flockingSteeringType == eNPCSteeringFlockingType_Normal)
    {
        checkRadius2 = updateRadius * STEERING_LOD_DISTANCE_IN_RATIO;
        checkRadius2 = checkRadius2 * checkRadius2;
    }
    else
    {
        checkRadius2 = updateRadius * STEERING_LOD_DISTANCE_OUT_RATIO;
        checkRadius2 = checkRadius2 * checkRadius2;
    }


    U32 numberOfEntitiesNeedsProcessing = 0;
    for (U32 i = 0; i < numberOfEntities; i++)
    {
        if (needsProcess[i] > 0)
        {

            numberOfEntitiesNeedsProcessing++;

            zNPCEntity *npcEntity = npcEnts[i];


            for (int i = 0; i < zViewportGetActiveCount(); i++)
            {
                F32 camDistXZ2 = zViewportGetCamera(i)->camGroup.mat.pos.Distance2XZ(*npcEntity->GetPosition());
                if (camDistXZ2 < checkRadius2)
                {

                    return flockingSteeringType == eNPCSteeringFlockingType_Normal ? eNPCSteeringFlockingType_Normal : eNPCSteeringFlockingType_TransitioningToNormal;
                }
            }


            zPlayerContainer &players = xglobals->players;
            for (int i = 0; i < players.numPlayers; i++)
            {
                const xVec3 *playerPos = &players[i]->frame->mat.pos;
                F32 camDistXZ2 = playerPos->Distance2XZ(*npcEntity->GetPosition());
                if (camDistXZ2 < checkRadius2)
                {

                    return flockingSteeringType == eNPCSteeringFlockingType_Normal ? eNPCSteeringFlockingType_Normal : eNPCSteeringFlockingType_TransitioningToNormal;
                }
            }
        }
    }

    if (numberOfEntitiesNeedsProcessing == 0)
    {

        return flockingSteeringType == eNPCSteeringFlockingType_Normal ? eNPCSteeringFlockingType_Normal : eNPCSteeringFlockingType_TransitioningToNormal;
    }



    return flockingSteeringType == eNPCSteeringFlockingType_Normal ? eNPCSteeringFlockingType_TransitioningToBasic : eNPCSteeringFlockingType_Basic;
}

// 0x80200580, size 0x318, line 666
bool zNPCSteeringFlocking::TurnToFaceXZ(int index, zNPCEntity *ent, const xVec3 *target, F32 dt, F32 turnSpringK)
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





    turnSpring[index].SetResponsiveness(turnSpringK);


    turnSpring[index] = xatan2(targetV.x, targetV.z);



    if (turnSpringK < 100.0f)
        turnSpring[index].Update(dt);
    else
        turnSpring[index].SnapGoal();


    F32 currentYaw = turnSpring[index];


    ent->SetFrameFromYaw(currentYaw);


    if (xVec3Dot(currentHeading, &targetV) > 0.9999f)
        return true;

    return false;
}

// 0x802008B0, size 0x60C, line 725
eSteeringResultOld zNPCSteeringFlocking::ApplySteering(zNPCEntity **npcEnts, int *needsProcess, U32 numberOfEntities, F32 dt)
{


    if (numberOfEntities == 0)
        return eSteeringResultOld_Unknown;




    flockingSteeringType = FindSteeringType(npcEnts, needsProcess, numberOfEntities);

    switch (flockingSteeringType)
    {

        case eNPCSteeringFlockingType_TransitioningToBasic:

            simpleMotionTimer = 0.0f;
            memset(initialChildStatus, 0, sizeof(initialChildStatus));


            flockingSteeringType = eNPCSteeringFlockingType_Basic;


            ApplyBasicMotion(npcEnts, needsProcess, numberOfEntities, dt);

            break;
        case eNPCSteeringFlockingType_Basic:

            ApplyBasicMotion(npcEnts, needsProcess, numberOfEntities, dt);

            break;
        case eNPCSteeringFlockingType_TransitioningToNormal:
        {
            int curTimePeriodNum = (int)(simpleMotionTimer / STEERING_SIMPLE_MOTION_PERIOD);
            int nextTimePeriodNum = (int)((simpleMotionTimer + dt) / STEERING_SIMPLE_MOTION_PERIOD);

            if (nextTimePeriodNum == curTimePeriodNum)
            {
                ApplyBasicMotion(npcEnts, needsProcess, numberOfEntities, dt);
                break;
            }

            ApplyBasicMotion(npcEnts, needsProcess, numberOfEntities, dt);


            for (U32 i = 0; i < numberOfEntities; i++)
            {
                if (initialChildStatus[i])
                {

                    npcEnts[i]->SetPosition(*wallNetPosition[i].GetCurPos());
                    npcEnts[i]->SetFrameFromHeading(swarmerSavedDir[i]);
                    xVec3 vel;
                    vel.Scale(*npcEnts[i]->GetHeading(), 2.0f / PI * STEERING_SIMPLE_MOTION_R / STEERING_SIMPLE_MOTION_PERIOD);
                    npcEnts[i]->SetVelocity(vel);
                }
            }
            flockingSteeringType = eNPCSteeringFlockingType_Normal;


            break;
        }
        case eNPCSteeringFlockingType_Normal:
        {


            CalculateFlockCenterAndAlignment(npcEnts, needsProcess, numberOfEntities);


            zSteeringFlockingDynamics steeringDynamics;
            steeringDynamics.InitializeFlock(npcEnts, needsProcess, numberOfEntities);


            if (steeringDynamics.numberOfFlockersNeedsProcess == 0)
                return eSteeringResultOld_Unknown;

            zNPCSteeringFlockingBroadPhaseCollisionCache collisionCache;
            collisionCache.Build(&flockingCenter, Params()->maxSpeedXZ, Params()->maxSpeedDownY, npcEnts, needsProcess, numberOfEntities, dt);


            for (U32 i = 0; i < numberOfEntities; i++)
            {
                if (needsProcess[i] > 0)
                {

                    zNPCEntity *npcEnt = npcEnts[i];



                    steeringDynamics.InitializeEnt(npcEnt, i);

                    xVec3Copy(&oldAcc[i], &acc[i]);
                    acc[i] = xVec3::m_Null;


                    wallNetPosition[i].UpdatePosition(*steeringDynamics.oldPos);

                    xVec3 dVel;
                    xVec3 facing;



                    CalculateAcc(acc[i], steeringDynamics, dt);


                    UpdateVelocity(i, npcEnt, Params()->maxSpeedXZ, Params()->maxSpeedDownY, dt);



                    if (CalculateVelConstraints(dVel, steeringDynamics, dt))
                    {

                        npcEnt->AddVelocity(dVel);
                    }


                    CalculateFacing(facing, steeringDynamics, dt);
                    TurnToFaceXZ(i, npcEnt, &facing, dt, Params()->turnSpringK);


                    npcEnt->UpdateWithVelocity(dt);
                }
            }
            break;
        }
    }

    return eSteeringResultOld_Unknown;
}

// 0x80200EC0, size 0x2F0, line 865
void zNPCSteeringFlocking::ApplyBasicMotion(zNPCEntity **npcEnts, int *needsProcess, U32 numberOfEntities, F32 dt)
{
    U32 pathModifier = (U32)(simpleMotionTimer / STEERING_SIMPLE_MOTION_PERIOD);


    for (U32 i = 0; i < numberOfEntities; i++)
    {
        if (needsProcess[i] != initialChildStatus[i])
        {
            if (needsProcess[i])
            {
                wallNetPosition[i].UpdatePosition(*npcEnts[i]->GetOldPosition());
                swarmerSavedDir[i] = *npcEnts[i]->GetOldHeading();
            }
            initialChildStatus[i] = needsProcess[i];
        }
    }


    F32 curPhi = PI * (2.0f * simpleMotionTimer) / STEERING_SIMPLE_MOTION_PERIOD;
    F32 globalX = xcos(curPhi);
    F32 globalZ = xsin(curPhi);




    for (U32 i = 0; i < numberOfEntities; i++)
    {
        if (needsProcess[i] > 0)
        {


            xVec3 npcPos;
            xVec3 npcDir;
            xVec3 npcPosLocal;
            xVec3 npcDirLocal;

            if ((i + pathModifier) & 1)
            {
                npcPosLocal.x = (globalX - 1.0f) * STEERING_SIMPLE_MOTION_R;
                npcPosLocal.y = 0.0f;
                npcPosLocal.z = globalZ * STEERING_SIMPLE_MOTION_R;

                npcDirLocal.x = -globalZ;
                npcDirLocal.y = 0.0f;
                npcDirLocal.z = globalX;
            }
            else
            {
                npcPosLocal.x = (1.0f - globalX) * STEERING_SIMPLE_MOTION_R;
                npcPosLocal.y = 0.0f;
                npcPosLocal.z = globalZ * STEERING_SIMPLE_MOTION_R;

                npcDirLocal.x = globalZ;
                npcDirLocal.y = 0.0f;
                npcDirLocal.z = globalX;
            }

            zNPCHelper::RotateLocalToWorld(npcPos, npcPosLocal, swarmerSavedDir[i]);
            npcPos += *wallNetPosition[i].GetCurPos();
            npcEnts[i]->SetPosition(npcPos);


            zNPCHelper::RotateLocalToWorld(npcDir, npcDirLocal, swarmerSavedDir[i]);
            npcEnts[i]->SetFrameFromHeading(npcDir);
        }
    }
    simpleMotionTimer += dt;

    if (simpleMotionTimer > 2.0f * STEERING_SIMPLE_MOTION_PERIOD)
        simpleMotionTimer -= 2.0f * STEERING_SIMPLE_MOTION_PERIOD;
}

// 0x802011B0, size 0x164, line 939
void zNPCSteeringFlocking::CalculateFlockCenterAndAlignment(zNPCEntity **npcEnts, int *needsProcess, U32 numberOfEntities)
{


    if (numberOfEntities == 0)
        return;









    flockingCenter = xVec3::m_Null;
    flockingAlignment = xVec3::m_Null;
    int totalActiveNeighbourNPC = 0;


    for (U32 i = 0; i < numberOfEntities; i++)
    {
        if (needsProcess[i] > 0)
        {
            totalActiveNeighbourNPC++;


            const xVec3 *pos = npcEnts[i]->GetPosition();
            const xVec3 *heading = npcEnts[i]->GetHeading();


            flockingCenter += *pos;
            flockingAlignment += *heading;
        }
    }
    if (totalActiveNeighbourNPC > 0)
    {

        F32 oneOverNumbers = 1.0f / (F32)totalActiveNeighbourNPC;
        flockingCenter *= oneOverNumbers;
        flockingAlignment *= oneOverNumbers;
        flockCenterValid = true;
    }
    else
    {
        flockCenterValid = false;
    }
}

// 0x80201320, size 0x81C, line 993
void zNPCSteeringFlocking::CalculateAcc(xVec3 &acc, zSteeringFlockingDynamics &steeringDynamics, F32 dt)
{

    acc = xVec3::m_Null;
    F32 accMag = 0.0f;



    if (Params()->gravityOn)
    {
        if (globals.sceneCur->flags & 0x1)
        {
            acc.y = globals.sceneCur->gravity;
        }
    }


    if (Params()->wallAvoidanceOn)
    {
        xVec3 WallAvoidanceAcc;
        F32 WallAvoidanceMag = GetWallAvoidanceAcc(WallAvoidanceAcc, steeringDynamics, dt);


        if (AccumulateVec(acc, accMag, Params()->maxAcc, WallAvoidanceAcc, WallAvoidanceMag, Params()->wallAvoidanceMultiplier))
            return;
    }


    if (Params()->circleAvoidanceOn)
    {
        xVec3 SphereAvoidanceAcc;
        F32 SphereAvoidanceMag = GetSphereAvoidanceAcc(SphereAvoidanceAcc, steeringDynamics, dt);


        if (AccumulateVec(acc, accMag, Params()->maxAcc, SphereAvoidanceAcc, SphereAvoidanceMag, Params()->sphereAvoidanceMultiplier))
            return;
    }


    if (Params()->seperationOn && steeringDynamics.numberOfFlockersNeedsProcess > 1)
    {
        xVec3 SeperationAcc;
        F32 SeperationMag = GetSeperationAcc(SeperationAcc, steeringDynamics, dt);


        if (AccumulateVec(acc, accMag, Params()->maxAcc, SeperationAcc, SeperationMag, Params()->seperationMultiplier))
            return;
    }


    if (Params()->playerAvoianceOn)
    {
        xVec3 PlayerAvoidanceAcc;
        F32 PlayerAvoidanceMag = GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);


        if (AccumulateVec(acc, accMag, Params()->maxAcc, PlayerAvoidanceAcc, PlayerAvoidanceMag, Params()->playerAvoidanceMultiplier))
            return;
    }


    if (Params()->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1)
    {
        xVec3 AlignmentAcc;
        F32 AlignmentMag = GetAlignmentAcc(AlignmentAcc, steeringDynamics, dt);
        AlignmentAcc.y = 0.0f;


        if (AccumulateVec(acc, accMag, Params()->maxAcc, AlignmentAcc, AlignmentMag, Params()->alignmentMultiplier))
            return;
    }


    if (Params()->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1)
    {
        xVec3 CohesionAcc;
        F32 CohesionMag = GetCohesionAcc(CohesionAcc, steeringDynamics, dt);


        if (AccumulateVec(acc, accMag, Params()->maxAcc, CohesionAcc, CohesionMag, Params()->cohesionMultiplier))
            return;
    }


    if (Params()->wanderOn)
    {
        xVec3 WanderAcc;
        F32 WanderMag = GetWanderAcc(WanderAcc, steeringDynamics, dt);


        if (AccumulateVec(acc, accMag, Params()->maxAcc, WanderAcc, WanderMag, Params()->wanderMultiplier))
            return;
    }


    if (Params()->seekOn)
    {
        xVec3 SeekAcc;
        F32 SeekMag = GetSeekAcc(SeekAcc, steeringDynamics, dt);


        if (AccumulateVec(acc, accMag, Params()->maxAcc, SeekAcc, SeekMag, Params()->seekMultiplier))
            return;
    }


    if (Params()->fleeOn)
    {
        xVec3 FleeAcc;
        F32 FleeMag = GetFleeAcc(FleeAcc, steeringDynamics, dt);


        if (AccumulateVec(acc, accMag, Params()->maxAcc, FleeAcc, FleeMag, Params()->fleeMultiplier))
            return;
    }
}

// 0x80201B40, size 0x1BC, line 1111
bool zNPCSteeringFlocking::CalculateVelConstraints(xVec3 &dVel, zSteeringFlockingDynamics &steeringDynamics, F32 dt)
{

    dVel = xVec3::m_Null;
    bool nonZeroDVel = false;


    if (Params()->frictionOn)
    {

        xVec3 oldVelXZ;
        oldVelXZ.x = steeringDynamics.oldVel->x;
        oldVelXZ.y = 0.0f;
        oldVelXZ.z = steeringDynamics.oldVel->z;


        F32 oldSpeed2 = oldVelXZ.length2();
        if (oldSpeed2 != 0.0f)
        {
            F32 accMag = Params()->frictionK;
            F32 oldSpeed = xsqrt(oldSpeed2);



            if (dt > oldSpeed / accMag)
            {

                dVel.x = -oldVelXZ.x;
                dVel.z = -oldVelXZ.z;
            }
            else
            {

                oldVelXZ.Scale(1.0f / oldSpeed);


                dVel.Scale(oldVelXZ, -accMag);
                dVel.Scale(dt);
            }
            nonZeroDVel = true;
        }
    }

    return nonZeroDVel;
}

// 0x80201D00, size 0xFC, line 1164
bool zNPCSteeringFlocking::AccumulateVec(xVec3 &curTotalVec, F32 &curTotalMag, F32 maxMag, const xVec3 &vecToAdd, F32 magToAdd, F32 multiplier)
{
    if (curTotalMag + EPSILON > maxMag)
        return true;

    if (magToAdd < EPSILON)
        return false;


    xVec3 scaledVecToAdd;
    scaledVecToAdd.Scale(vecToAdd, multiplier);
    F32 scaledMagToAddXZ = magToAdd * multiplier;

    if (curTotalMag + scaledMagToAddXZ >= maxMag)
    {

        F32 wantedMagXZ = maxMag - curTotalMag;
        xVec3 truncatedVector;

        F32 scale = wantedMagXZ / magToAdd;
        truncatedVector.x = vecToAdd.x * scale;
        truncatedVector.y = vecToAdd.y;
        truncatedVector.z = vecToAdd.z * scale;

        curTotalVec += truncatedVector;
        curTotalMag += wantedMagXZ;
        return true;
    }


    curTotalVec += scaledVecToAdd;
    curTotalMag += scaledMagToAddXZ;
    return false;

}

// 0x80201E00, size 0x414, line 1240
F32 zNPCSteeringFlocking::GetWallAvoidanceAcc(xVec3 &avoidanceAcc, zSteeringFlockingDynamics &steeringDynamics, F32)
{

    avoidanceAcc = xVec3::m_Null;


    zWallNetPosition *curWallNetPos = &wallNetPosition[steeringDynamics.curFlockerNum];


    zWallNet *wallNet = (zWallNet *)curWallNetPos->GetCurWallNet();
    if (!wallNet)
        return 0.0f;

    int numberOfAccsApplied = 0;

    F32 normalVelY = 0.0f;
    if (isFlying)
    {
        F32 speed = steeringDynamics.oldVel->length();



        normalVelY = speed < EPSILON ? 0.0f : steeringDynamics.oldVel->y / speed;
    }


    for (int curFeeler = 0; curFeeler < NUM_FEELERS; curFeeler++)
    {

        xVec3 WorldFeeler;
        zNPCHelper::RotateLocalToWorld(WorldFeeler, LocalFeeler[curFeeler], *steeringDynamics.heading);


        bool collFound = false;
        xVec3 *curCollNormal = NULL;
        F32 curCollDist = FLT_MAX;



        zWallNetCollis wallNetCollis;



        wallNetCollis.CalcExactPoint(); wallNetCollis.CalcNormal(); wallNetCollis.CalcDistance();


        zIWallNet::IntersectsLine(wallNet, curWallNetPos, &WorldFeeler, Params()->wallFeelerLength, wallNetCollis);

        if (wallNetCollis.HitIt())
        {
            collFound = true;
            curCollNormal = (xVec3 *)wallNetCollis.GetClosestCollNormal();
            curCollDist = wallNetCollis.GetMovableDist();
        }


        if (isFlying)
        {
            F32 yFeelerLength = normalVelY * Params()->wallFeelerLength;

            if (normalVelY >= 0.0f)
            {
                zNPCHelper::CollisLineYRange(curWallNetPos->GetCurPos(), &xVec3::m_UnitAxisY, yFeelerLength, flockingHeightMax, flockingHeightMin);
            }
            else
            {
                zNPCHelper::CollisLineYRange(curWallNetPos->GetCurPos(), &xVec3::m_NegUnitAxisY, -yFeelerLength, flockingHeightMax, flockingHeightMin);
            }




        }


        if (collFound)
        {
            if (curCollNormal)
            {
                xVec3 curAcc;
                F32 remainingDist = Params()->wallFeelerLength - curCollDist;
                curAcc.Scale(*curCollNormal, remainingDist * Params()->wallAvoidanceAccMax / Params()->wallFeelerLength);
                avoidanceAcc += curAcc;
                numberOfAccsApplied++;
            }
        }
    }

    if (numberOfAccsApplied > 0)
    {
        avoidanceAcc.Scale(1.0f / (F32)numberOfAccsApplied);
        return avoidanceAcc.length();
    }


    return 0.0f;

}

// 0x80202220, size 0x72C, line 1464
F32 zNPCSteeringFlocking::GetSeekAcc(xVec3 &seekAcc, zSteeringFlockingDynamics &steeringDynamics, F32)
{
    seekAcc = xVec3::m_Null;
    if (attractorV)
    {
        xVec3 desiredVelocity;
        desiredVelocity.Sub(*attractorV, *steeringDynamics.pos);


        if (desiredVelocity.length2() >= xsqr(Params()->seekRadius))
            return 0.0f;

        desiredVelocity.normalize();
        desiredVelocity.Scale(Params()->maxSpeedXZ);

        seekAcc.Sub(desiredVelocity, *steeringDynamics.vel);
        if (!isFlying)
            seekAcc.y = 0.0f;
        return seekAcc.length();
    }
    else if (attractors || numberOfExtraAttractors > 0)
    {
        int numberOfAccsAdded = 0;
        for (int i = 0; i < numberOfAttractors; i++)
        {


            if (attractors[i].flags & SWARMATTRACTOR_ACTIVE)
            {



                xBase *base = (xBase *)attractors[i].HackBasePtr;
                if (!base)
                    continue;

                xVec3 *desPos;
                if (base->baseType == eBaseTypeNPC)
                {
                    zNPCEntity *npcEnt = ((zNPCBase *)base)->GetEntity();
                    if (!npcEnt)
                        continue;
                    desPos = npcEnt->GetPosition();
                }
                else
                {
                    xEnt *ent = (xEnt *)base;





                    if (attractors[i].flags & SWARMATTRACTOR_ONLY_MAGNETIC)
                    {
                        if (!xEntIsMagnetic(ent))
                            continue;
                    }

                }


                xVec3 desiredVelocity;
                desiredVelocity.Sub(*desPos, *steeringDynamics.pos);


                if (desiredVelocity.length2() >= xsqr(attractors[i].Radius))
                    continue;

                desiredVelocity.normalize();
                desiredVelocity.Scale(Params()->maxSpeedXZ);

                xVec3 desiredAcc;
                desiredAcc.Sub(desiredVelocity, *steeringDynamics.vel);
                if (!isFlying)
                    desiredAcc.y = 0.0f;

                desiredAcc.Scale(attractors[i].Force);

                seekAcc += desiredAcc;
                numberOfAccsAdded++;
            }
        }

        for (int i = 0; i < MAX_EXTRA_ATTRACTORS; i++)
        {
            if (extraAttractors[i])
            {


                xVec3 *desPos = &extraAttractors[i]->frame->mat.pos;



                xVec3 desiredVelocity;
                desiredVelocity.Sub(*desPos, *steeringDynamics.pos);


                if (desiredVelocity.length2() >= xsqr(EXTRA_ATTRACTOR_RANGE))
                    continue;

                F32 timMultiplier = desiredVelocity.normalize();
                desiredVelocity.Scale(Params()->maxSpeedXZ);

                xVec3 desiredAcc;
                desiredAcc.Sub(desiredVelocity, *steeringDynamics.vel);
                if (!isFlying)
                    desiredAcc.y = 0.0f;

                if (timMultiplier < EXTRA_ATTRACTOR_RANGE * 0.5f)
                    desiredAcc.Scale(EXTRA_ATTRACTOR_FORCE * (2.0f * (timMultiplier + EXTRA_ATTRACTOR_RANGE * EXTRA_ATTRACTOR_FORCE_MODIFIER_CLOSE) / EXTRA_ATTRACTOR_RANGE));
                else
                    desiredAcc.Scale(EXTRA_ATTRACTOR_FORCE * (2.0f * (EXTRA_ATTRACTOR_RANGE - timMultiplier + EXTRA_ATTRACTOR_RANGE * EXTRA_ATTRACTOR_FORCE_MODIFIER_FAR) / EXTRA_ATTRACTOR_RANGE));

                seekAcc += desiredAcc;
                numberOfAccsAdded++;
            }
        }
        if (numberOfAccsAdded > 0)
        {
            F32 oneOverAccNumber = 1.0f / (F32)numberOfAccsAdded;
            seekAcc.Scale(oneOverAccNumber);
            return seekAcc.length();
        }
        else
        {
            return 0.0f;
        }
    }
    else
    {

        return 0.0f;
    }
}

// 0x80202950, size 0x6A4, line 1601
F32 zNPCSteeringFlocking::GetFleeAcc(xVec3 &fleeAcc, zSteeringFlockingDynamics &steeringDynamics, F32)
{
    fleeAcc = xVec3::m_Null;
    if (repellerV)
    {
        xVec3 desiredVelocity;
        desiredVelocity.Sub(*steeringDynamics.pos, *repellerV);


        if (desiredVelocity.length2() >= xsqr(Params()->fleeRadius))
            return 0.0f;

        desiredVelocity.normalize();
        desiredVelocity.Scale(Params()->maxSpeedXZ);

        fleeAcc.Sub(desiredVelocity, *steeringDynamics.vel);
        if (!isFlying)
            fleeAcc.y = 0.0f;
        return fleeAcc.length();
    }
    else if (repellers || numberOfExtraRepellers > 0)
    {
        int numberOfAccsAdded = 0;
        for (int i = 0; i < numberOfRepellers; i++)
        {


            if (repellers[i].flags & SWARMATTRACTOR_ACTIVE)
            {



                xBase *base = (xBase *)repellers[i].HackBasePtr;
                if (!base)
                    continue;

                xVec3 *desPos;
                if (base->baseType == eBaseTypeNPC)
                {
                    zNPCEntity *npcEnt = ((zNPCBase *)base)->GetEntity();
                    if (!npcEnt)
                        continue;
                    desPos = npcEnt->GetPosition();
                }
                else
                {
                    xEnt *ent = (xEnt *)base;





                    if (repellers[i].flags & SWARMATTRACTOR_ONLY_MAGNETIC)
                    {
                        if (!xEntIsMagnetic(ent))
                            continue;
                    }

                }


                xVec3 desiredVelocity;
                desiredVelocity.Sub(*steeringDynamics.pos, *desPos);


                if (desiredVelocity.length2() >= xsqr(repellers[i].Radius))
                    continue;

                desiredVelocity.normalize();
                desiredVelocity.Scale(Params()->maxSpeedXZ);

                xVec3 desiredAcc;
                desiredAcc.Sub(desiredVelocity, *steeringDynamics.vel);
                if (!isFlying)
                    desiredAcc.y = 0.0f;

                desiredAcc.Scale(repellers[i].Force);

                fleeAcc += desiredAcc;
                numberOfAccsAdded++;
            }
        }

        for (int i = 0; i < MAX_EXTRA_ATTRACTORS; i++)
        {
            if (extraRepellers[i])
            {


                xVec3 *desPos = &extraRepellers[i]->frame->mat.pos;



                xVec3 desiredVelocity;
                desiredVelocity.Sub(*steeringDynamics.pos, *desPos);


                if (desiredVelocity.length2() >= xsqr(EXTRA_REPELLER_RANGE))
                    continue;

                desiredVelocity.normalize();
                desiredVelocity.Scale(Params()->maxSpeedXZ);

                xVec3 desiredAcc;
                desiredAcc.Sub(desiredVelocity, *steeringDynamics.vel);
                if (!isFlying)
                    desiredAcc.y = 0.0f;

                desiredAcc.Scale(EXTRA_REPELLER_FORCE);

                fleeAcc += desiredAcc;
                numberOfAccsAdded++;
            }
        }
        if (numberOfAccsAdded > 0)
        {
            F32 oneOverAccNumber = 1.0f / (F32)numberOfAccsAdded;
            fleeAcc.Scale(oneOverAccNumber);
            return fleeAcc.length();
        }
        else
        {
            return 0.0f;
        }
    }
    else
    {

        return 0.0f;
    }
}

// 0x80203000, size 0x338, line 1734
F32 zNPCSteeringFlocking::GetSeperationAcc(xVec3 &SeperationAcc, zSteeringFlockingDynamics &steeringDynamics, F32)
{
    SeperationAcc = xVec3::m_Null;



    U32 curFlockerNum = steeringDynamics.curFlockerNum;
    zNPCEntity **allEnts = steeringDynamics.allEnts;
    int *needsProcess = steeringDynamics.needsProcess;
    U32 numberOfFlockers = steeringDynamics.numberOfFlockers;


    for (U32 i = 0; i < numberOfFlockers; i++)
    {

        if (i == curFlockerNum)
            continue;

        if (needsProcess[i] > 0)
        {


            const xVec3 *neighbourEntityPos = allEnts[i]->GetPosition();

            F32 dist2 = neighbourEntityPos->Distance2(*steeringDynamics.pos);
            if (dist2 < xsqr(Params()->seperationNeighbourRadius))
            {

                if (dist2 > EPSILON)
                {
                    xVec3 SeperationFromAgent;
                    SeperationFromAgent.Sub(*steeringDynamics.pos, *neighbourEntityPos);
                    SeperationFromAgent.at_normalize();
                    F32 dist = xsqrt(dist2);
                    SeperationFromAgent.Scale(1.0f / dist);
                    SeperationAcc.Add(SeperationFromAgent);
                }
            }
        }
    }
    return SeperationAcc.length();
}

// 0x80203340, size 0x378, line 1777
F32 zNPCSteeringFlocking::GetPlayerAvoidanceAcc(xVec3 &PlayerAvoidanceAcc, zSteeringFlockingDynamics &steeringDynamics, F32)
{
    PlayerAvoidanceAcc = xVec3::m_Null;

    for (int i = 0; i < xglobals->players.numPlayers; i++)
    {
        if (xglobals->players[i])
        {

            xVec3 *playerPos = &xglobals->players[i]->frame->mat.pos;
            F32 dist2 = playerPos->Distance2XZ(*steeringDynamics.pos);
            if (dist2 < xsqr(Params()->playerAvoidanceRadius))
            {

                if (dist2 > EPSILON)
                {
                    xVec3 SeperationFromPlayer;
                    SeperationFromPlayer.Sub(*steeringDynamics.pos, *playerPos);
                    if (!isFlying)
                        SeperationFromPlayer.y = 0.0f;
                    SeperationFromPlayer.at_normalize();
                    F32 dist = xsqrt(dist2);
                    F32 accMag = 20.0f / dist;

                    if (accMag > Params()->playerAvoidanceAccLimit) accMag = Params()->playerAvoidanceAccLimit;
                    SeperationFromPlayer.Scale(accMag);
                    PlayerAvoidanceAcc.Add(SeperationFromPlayer);
                }
            }
        }
    }

    return PlayerAvoidanceAcc.length();
}

// 0x802036C0, size 0x1B4, line 2025
void zNPCSteeringFlockingBroadPhaseCollisionCache::Build(xVec3 *center, F32 maxSpeedXZ, F32 maxSpeedDownY, zNPCEntity **npcEnts, int *needsProcess, U32 numberOfEntities, F32 dt)
{

    xVec3 boxLower = *center;
    xVec3 boxUpper = *center;
    F32 maxXZdpos = maxSpeedXZ * dt;
    F32 maxYdpos = maxSpeedDownY * dt;

    boxLower.x -= maxXZdpos;
    boxLower.y -= maxYdpos;
    boxLower.z -= maxXZdpos;

    boxUpper.x += maxXZdpos;
    boxUpper.y += maxYdpos;
    boxUpper.z += maxXZdpos;

    for (U32 i = 0; i < numberOfEntities; i++)
    {
        if (needsProcess[i] > 0)
        {




            const xVec3 *pos = npcEnts[i]->GetPosition();

            if (pos->x < boxLower.x) boxLower.x = pos->x - maxXZdpos;
            if (pos->y < boxLower.y) boxLower.y = pos->y - maxYdpos;
            if (pos->z < boxLower.z) boxLower.z = pos->z - maxXZdpos;

            if (pos->x > boxUpper.x) boxUpper.x = pos->x + maxXZdpos;
            if (pos->y > boxUpper.y) boxUpper.y = pos->y + maxYdpos;
            if (pos->z > boxUpper.z) boxUpper.z = pos->z + maxXZdpos;
        }
    }

    curEntCacheSize = 0;

    xBoundFromBox(cacheBound, boxLower, boxUpper);
}
