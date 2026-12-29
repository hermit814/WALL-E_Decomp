// zNPCEve.cpp: written by hand, 77 of 77 functions match the original (REV0).

U32 NPC_EVE_LastWalleFiredProjectileID = 0;

zNPCEntityParams zNPCEve::sEntParams;

namespace zNPCEveNS
{
F32 ORBIT_SPEED = 300.0f;
F32 ROTATE_SPEED = 4.0f;
xVec3 OFFSET = { 1.5f, 1.5f, 0.0f };
xVec3 CHEAT_OFFSET = { 1.0f, 1.0f, 0.0f };
xVec3 STORKJUMP_OFFSET = { 0.0f, 0.0f, 0.0f };
F32 timer = 0.0f;
F32 TIME_AT_CAMERA_AT = 3.0f;
F32 TIME_AT_WALLE = 2.0f;
F32 TIME_AT_CAMERA = 4.0f;
int CAM_STATE = 0;
F32 LASER_PUTAWAY_TIME = 3.0f;
F32 LASER_HOLD_FIRE_DELAY = 0.5f;
F32 LASER_RAPID_FIRE_DELAY = 0.25f;
F32 LASER_AUTO_TARGET_DIST_THRESHOLD = 35.0f;
F32 LASER_AUTO_TARGET_CUBE_TIME = 3.0f;
F32 LASER_AUTO_TARGET_CUBE_START_TIME = 0.5f;
F32 PLAYER_LOS_AVOIDANCE_ANGLE = 30.0f;
F32 CAMERA_AVOIDANCE_ANGLE = 40.0f;
bool USE_LOCKED_OFFSET = false;
bool USE_TELEPORT = true;
}

// 0x80151B30, size 0xB0, line 92
void zNPCEveNS::zNPCEveLOSHitCollector::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{

    xBase *base = NULL;

    const hkpCollidable *collidable = cdBody.getRootCollidable();
    hkpRigidBody *body = hkGetRigidBody(collidable);
    hkpPhantom *phantom = hkGetPhantom(collidable);

    if (body)
        base = (xBase *)body->getUserData();

    else if (phantom)
        base = (xBase *)phantom->getUserData();


    if (base && (base == source || base == target))
        return;


    hitIt = true;
    m_earlyOutHitFraction = 0.0f;
}

// 0x80106A90, size 0xB4, line 120
void zNPCEve::Type::InitTypeParameters()
{
    entityCreator = zCreator<3, zNPCEntity, zNPCEntity>::Get();
    steeringCreator = zCreator<8, zNPCSteering, zNPCSteering>::Get();
    logicCreator = zCreator<2, zNPCMainStateHandler, zNPCLogic>::Get();


    sEntParams.collisionShape = (eNPCEntityCollShape)0;
    sEntParams.collisionChkBy = k_XENT_COLLTYPE_NONE;
}

// 0x80106B50, size 0xE9C, line 132
void zNPCEve::Type::CreateAnimTable(xAnimTable *table)
{




    xAnimTableNewState(table, "SPAWN", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);


    xAnimTableNewState(table, "IDLE_ACTIVE", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DEATH", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LASER_DRAW", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LASER_MOVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LASER_SHOOT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LASER_SHOOT_MOVE", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LASER_IDLE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LASER_PUTAWAY", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LASER_AIM", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "LASER_SHOOT_AIM", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);

    xAnimTableNewState(table, "FIDGET_COMMON", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_RARE", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "STORKJUMP_START", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);

    xAnimTableNewState(table, "STORKJUMP_LAND", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "STORKJUMP_LANDHARD", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "STORKJUMP_HITDROP", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);

    xAnimTableNewState(table, "STORKJUMP_ACTIVE", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);

    xAnimTableNewState(table, "CHEAT", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGE_FRONT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGE_BACK", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGE_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGE_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGE_LASER_FRONT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGE_LASER_BACK", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGE_LASER_LEFT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "DAMAGE_LASER_RIGHT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_DEFAULT_LEFT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_DEFAULT_RIGHT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_LEFT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_RIGHT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_LEFT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_RIGHT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_ER03_LEFT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_ER03_RIGHT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_ER03_LEFT02", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_ER03_RIGHT02", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_ER03_LEFT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_ER03_RIGHT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_ER03_LEFT02", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_ER03_RIGHT02", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_LEFT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_RIGHT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_LEFT02", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_RIGHT02", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_LEFT03", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_RIGHT03", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_AX05_LEFT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_AX05_RIGHT01", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_AX05_LEFT02", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_AX05_RIGHT02", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_AX05_LEFT03", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_RARE_AX05_RIGHT03", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
}

// 0x80107BA0, size 0x54, line 270
void zNPCEve::Initialize(const zNPCStatus *)
{
    GetEntity()->SetParameters(&sEntParams);


    defaultCollisionFilter = eNPCLayer;


    noPlayerCollisionFilter = eNPCNoPlayerLayer;
}

// 0x80107C00, size 0x98, line 282
void zNPCEve::Deactivate(zNPCStatus *)
{    zNPCEntity *npcEnt = GetEntity();
    if (npcEnt)
        npcEnt->StopVFX();


    initMat = false;









    if (attachedPlayer)
    {


        ((zWallePlayer *)attachedPlayer)->ResetEve();

        attachedPlayer = NULL;
    }

    if (target)
    {
        Delete(Memory::GlobalHeap, target);
        target = NULL;
    }
}

// 0x80107CA0, size 0x324, line 316
bool zNPCEve::Activate(const zNPCStatus *)
{

    zPlayer *player = xglobals->players[0];

    pad = player->pad;




    if (!uiInit)
    {

        markerGreen = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash("EveTargetMarkerGreen_UIDRef")));


        markerRed = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash("EveTargetMarkerRed_UIDRef")));


        markerIRWarning = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash("TargetMarkerIRWarning_UIDRef")));


        markerIRError = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash("TargetMarkerIRError_UIDRef")));


        markerHealth = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash("HealthMeter_UIDRef")));


        view = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash("EveTargetMarkerView_UIDRef")));



        uiInit = true;
    }

    if (!target)
    {
        target = new (Memory::GlobalHeap, eMemMgrTag_Enemy) zTarget(player->viewportIndex, pad, markerGreen, markerRed, markerIRWarning, markerIRError, markerHealth, view);
        target->SetOwner(this);
        target->Reset();
    }











    GetLogic()->RegisterMainStateCreator(zNPCEveMainState::Creator());


    attachedPlayer = player;
    ((zWallePlayer *)player)->SetNPCEve(this);


    ((zWallePlayer *)attachedPlayer)->SetEveVisible(true);
    ((zWallePlayer *)attachedPlayer)->SetEveContext(true);


    ResetPosition();


    for (int i = 0; i < 16; i++)
        laser[i].Init(GetEntity(), target);

    laserCI.SetAssetFromUIDRef("Laser_New_EveNPC_Ref");
    laserCI.owner = this;











    for (int i = 0; i < 16; i++)
        laser[i].SetBasicRuntimeEntityCI(&laserCI);


    laserUpgradedCI.SetAssetFromUIDRef("Laser_New_PowerUp_EveNPC_Ref");
    laserUpgradedCI.owner = this;









    for (int i = 0; i < 16; i++)
        laser[i].SetUpgradedRuntimeEntityCI(&laserUpgradedCI);











    laserHoldFireTimer = 0.0f;
    laserRapidFireTimer = 0.0f;


    updateDelay = 0.0f;
    autoTargetEnt = NULL;
    canAutoHit = false;





    ResetStorkJumpFlags();

    return true;
}

// 0x80107FD0, size 0x8, line 468
bool zNPCEve::CheckSceneSetupValidity()
{









    return true;
}

// 0x80107FE0, size 0x408, line 483
void zNPCEve::ResetPosition()
{
    xVec3 newPos = GetStartPosition();
    zNPCEntity *npcEnt = npcEntity;
    npcEnt->frame->mat = GetAttachedPlayer()->frame->mat;
    npcEnt->frame->oldmat = attachedPlayer->frame->mat;
    npcEnt->frame->mat.pos = newPos;
    npcEnt->frame->oldmat.pos = newPos;

    hkpCharacterProxy *characterProxy = GetEntity()->pCharacterProxy;

    if (characterProxy)
    {
        hkVector4 newPos4;
        newPos4.set(newPos.x, newPos.y, newPos.z, 0.0f);
        characterProxy->setPosition(newPos4);

        hkVector4 newVel4;
        newVel4.set(0.0f, 0.0f, 0.0f, 0.0f);
        characterProxy->setLinearVelocity(newVel4);
    }

    if (npcEnt->model)
    {
        npcEnt->model->Mat = npcEnt->frame->mat;
    }
}

// inlined everywhere
void zNPCEve::GetCameraRelativeInput(F32 x, F32 y, xVec3 &result)
{
    int viewportIndex = attachedPlayer->viewportIndex;
    xMat4x3 camMat;
    if (zViewportGetCamera(viewportIndex)->IsFPSCamera())
        camMat = *zViewportGetCamera(viewportIndex)->zCamGetMatrix();
    else
        camMat = *zViewportGetCamera(viewportIndex)->zCamGetVisibleMatrix();

    F32 atMag = (F32)sqrt(camMat.at.x * camMat.at.x + camMat.at.z * camMat.at.z);
    xVec3 atXZ;
    atXZ.assign(camMat.at.x / atMag, 0.0f, camMat.at.z / atMag);
    result.assign(x * camMat.right.x + y * atXZ.x, 0.0f, x * camMat.right.z + y * atXZ.z);
}

// 0x80108430, size 0x3B4, line 546
void zNPCEve::Update(F32 dt)
{



    zWallePlayer *wPlayer = (zWallePlayer *)attachedPlayer;











    if (wPlayer->IsEveContext())
    {

        target->SetOwner(this);

        xVec3 bonePos;
        xModelGetBoneLocation(bonePos, *GetEntity()->model, 25);


        gunBarrelMatrix = *GetEntity()->GetFrameMat();
        gunBarrelMatrix.pos = bonePos;
        target->SetTargetSourceMatrix(&gunBarrelMatrix);
        target->SetHKWorld(wPlayer->pRigidBody->getWorld());
        target->cameraMatrix = zViewportGetCamera(wPlayer->viewportIndex)->camGroup.mat;
        target->Update(dt);


        UpdateLaser(dt);

        bool autoTargetUpdated = false;
        bool cubeTargetUpdated = false;


        if (!zViewportGetCamera(wPlayer->viewportIndex)->IsFPSCamera() && !zViewportGetCamera(wPlayer->viewportIndex)->IsAimingCamera())
        {


            UpdateAutoTargetCube(dt);
            cubeTargetUpdated = true;











            if (!currentAutoTargetProjectileID)
            {
                UpdateAutoTarget(dt);
                autoTargetUpdated = true;
            }











            if (0) {}
        }
        if (!autoTargetUpdated)
            autoTargetEnt = NULL;
        if (!cubeTargetUpdated)
        {
            autoTargetCubeTimer = 0.0f;
            currentAutoTargetProjectileID = 0;
            lastAutoTargetProjectileID = 0;
        }
    }
}

// 0x80108820, size 0x1BC, line 750
void zNPCEve::SlaveNPCEndUpdate(F32 dt)
{
    PreUpdateAllComponents(dt);


    zNPCLogic *logic = GetLogic();
    if (logic)
        logic->Update(dt);

    PostUpdateAllComponents(dt);







    if (!zNPCEveNS::USE_LOCKED_OFFSET)
    {


        xVec3Sub(GetEntity()->GetDPos(), &GetEntity()->frame->mat.pos, &GetEntity()->frame->oldmat.pos);


        ((zWallePlayer *)attachedPlayer)->evePos = &GetEntity()->frame->mat.pos;
    }
}

// 0x801089F0, size 0x634, line 951
void zNPCEve::UpdateAutoTarget(F32 dt)
{

    if (updateDelay > 0.0f)
    {
        updateDelay -= dt;
        return;
    }
    updateDelay = 0.1f;


    xVec3 start = zViewportGetCamera(attachedPlayer->playerIndex)->camGroup.mat.pos;
    xVec3 end = target->GetTargetDirection();
    hkVector4 fromPos(start.x, start.y, start.z, 0.0f);
    hkVector4 toPos(end.x, end.y, end.z, 0.0f);



    toPos.mul4(zNPCEveNS::LASER_AUTO_TARGET_DIST_THRESHOLD);
    toPos.add4(fromPos);
    hkpAllRayHitCollector hitCollector;
    xHavok_TestRayInSimWorld(fromPos, toPos, hitCollector, 13, NULL);

    autoTargetEnt = NULL;
    hitCollector.sortHits();
    for (U32 i = 0; i < hitCollector.getHits().getSize(); i++)
    {
        xBase *base = (xBase *)hkGetWorldObject(hitCollector.getHits()[i].m_rootCollidable)->getUserData();
        if (!base)
            continue;
        xEnt *ent = NULL;


        if (base->baseFlags & 256)
        {
            zNPCEntity *npcEnt = (zNPCEntity *)base;
            zNPCBase *npcBase = npcEnt->Owner();
            if (npcBase && npcBase->IsAutoTargetable())
                ent = npcEnt;
        }
        else if ((base->baseType == eBaseTypeExplosiveObject || base->baseType == eBaseTypeStatic || base->baseType == eBaseTypePlatform) && (((xEnt *)base)->moreFlags & 16))

            ent = (xEnt *)base;
        if (ent && (!ent->pRigidBody || ent->pRigidBody->getCollidable()->getCollisionFilterInfo() != eNoCollisionLayer) && ent->collisionOn && ent != npcEntity)
        {


            xVec3 targetPos;
            zLaser::GetEntCenter(ent, targetPos);

            int j;
            for (j = 0; j < 16; j++)
            {
                if (!laser[j].CheckLOS(ent, targetPos, 0.0f))
                    break;
            }

            if (j == 16)
            {
                autoTargetEnt = ent;
                break;
            }
        }
    }
}

// 0x80109050, size 0x180, line 1018
void zNPCEve::UpdateAutoTargetCube(F32 dt)
{
    zWallePlayer *wPlayer = (zWallePlayer *)attachedPlayer;


    if (autoTargetCubeTimer > 0.0f)
    {

        bool blockedLOS = false;
        zProjectile *targetedProj = zProjectileManager::sFindProjectileFromID(wPlayer->waleProjectileObjID);
        if (targetedProj)
        {
            zProjectileHavok *targetedProjHavok = targetedProj->trajectory->GetHavokChild();
            if (targetedProjHavok)
            {
                for (int j = 0; j < 16; j++)
                {
                    if (!laser[j].IsActive())
                        blockedLOS = !laser[j].CheckLOS(targetedProjHavok, targetedProj->GetPosition(), 0.0f);
                }
            }
        }

        autoTargetCubeTimer -= dt;
        if (autoTargetCubeTimer <= 0.0f || blockedLOS)
        {
            autoTargetCubeTimer = 0.0f;
            currentAutoTargetProjectileID = 0;
            wPlayer->waleProjectileObjID = 0;
            lastAutoTargetProjectileID = 0;
        }
    }


    if (wPlayer->waleProjectileObjID)
    {
        zProjectile *targetedProjectile = zProjectileManager::sFindProjectileFromID(wPlayer->waleProjectileObjID);
        if (targetedProjectile)
        {
            if (wPlayer->waleProjectileObjID != lastAutoTargetProjectileID)
            {
                autoTargetCubeTimer = zNPCEveNS::LASER_AUTO_TARGET_CUBE_TIME;
                lastAutoTargetProjectileID = wPlayer->waleProjectileObjID;
                currentAutoTargetProjectileID = wPlayer->waleProjectileObjID;
            }
        }
    }
}

// 0x801091D0, size 0x70C, line 1067
xVec3 zNPCEve::GetAutoTargetCubeDir()
{
    xVec3 targetDir;
    targetDir.assign(0.0f, 0.0f, 0.0f);
    zWallePlayer *wPlayer = (zWallePlayer *)attachedPlayer;
    zProjectile *targetedProjectile = zProjectileManager::sFindProjectileFromID(wPlayer->waleProjectileObjID);

    int j;
    for (j = 0; j < 16; j++)
    {
        if (!laser[j].IsActive())
            break;
    }

    zLaser *l = &laser[j];

    xVec3 laserStartPos = l->GetStartPos();
    if (targetedProjectile)
    {
        xVec3 rbPos, rbVel;
        targetedProjectile->trajectory->GetCurrentPositionAndLinearVelocity(rbPos, rbVel);
        xVec3 currentTargetedObjectPos = rbPos;
        F32 gravity = -9.8f + targetedProjectile->GetAntiGravity();



        int iter = 0;


        xVec3 deltaPos = currentTargetedObjectPos;
        xVec3 aimedPos = laserStartPos;
        deltaPos -= aimedPos;
        F32 distance2 = deltaPos.length2();
        F32 timeToImpact;
        xVec3 down_2 = ConstructxVec3(0.0f, 0.5 * gravity, 0.0f);

        xVec3 predTargetPos = currentTargetedObjectPos;
        while (distance2 > 0.0001f && iter < 20)
        {

            aimedPos = predTargetPos;


            xVec3 laserToAimed = aimedPos;
            laserToAimed -= laserStartPos;


            timeToImpact = laserToAimed.length() / l->GetCurrentLaserInfo()->speed;


            predTargetPos = rbPos;
            xVec3 scaledVel = rbVel;
            scaledVel *= timeToImpact;
            xVec3 scaledDown_2 = down_2;
            scaledDown_2 *= timeToImpact * timeToImpact;
            predTargetPos += scaledVel;
            predTargetPos += scaledDown_2;



            deltaPos.Sub(predTargetPos, aimedPos);
            distance2 = deltaPos.length2();


            iter++;











        }


        hkVector4 hkCurrentPos(currentTargetedObjectPos.x, currentTargetedObjectPos.y, currentTargetedObjectPos.z, 0.0f);
        hkVector4 hkAimedPos(aimedPos.x, aimedPos.y, aimedPos.z, 0.0f);
        hkVector4 hkContactPos;
        F32 hkContactDistance;
        void *tempVoid;
        HK_TIMER_BEGIN("zEveStateLaserActive", HK_NULL);
        if (xHavok_TestRayInSimWorld(hkCurrentPos, hkAimedPos, hkContactPos, hkContactDistance, &tempVoid, 0))
        {

            aimedPos.y = hkContactPos(1);
        }
        HK_TIMER_END();

        targetDir = aimedPos - laserStartPos;
        targetDir.NormalizeSafe();
    }
    return targetDir;
}

// 0x801098E0, size 0x24, line 1175
void zNPCEve::Render()
{

    zNPCEntity *npcEnt = GetEntity();
    if (npcEnt)
        npcEnt->Render();
}

// 0x80109910, size 0x2A8, line 1184
bool zNPCEve::BlockedLOS(const xVec3 &destPos, xBase *dest)
{
    xVec3 npcCenter;
    GetEntity()->GetAABBCenter(npcCenter);
    hkVector4 from(npcCenter.x, npcCenter.y, npcCenter.z, 0.0f);
    hkVector4 to(destPos.x, destPos.y, destPos.z, 0.0f);
    zNPCEveNS::zNPCEveLOSHitCollector losHitCollector(this, dest);
    HK_TIMER_BEGIN("NPCEveBlockedLOS", HK_NULL);
    xHavok_TestRayInSimWorld(from, to, losHitCollector, 13, NULL);
    HK_TIMER_END();

    return losHitCollector.HitIt();
}

// inlined everywhere
xVec3 zNPCEve::GetStartPosition()
{
    // half a metre above the ground, three metres away, behind the player to the side
    F32 upDist = 0.5f;
    F32 dist = 3.0f;
    xVec3 dir;
    xVec3RotateOnAxis(&dir, &attachedPlayer->frame->mat.at, &attachedPlayer->frame->mat.up, DEG2RAD(-120.0f));
    xEntFrame *frame = attachedPlayer->frame;
    xVec3 pos = frame->mat.pos;
    return pos + dir * dist + frame->mat.up * upDist;
}

// 0x80109C00, size 0x6C, line 1224
bool zNPCEve::StorkJumpAllowed()
{



    zNPCControl *control = GetLogic()->GetMainControl();


    int stateID = control->GetCurChildID();

    return stateID != 0 && stateID != 11 && stateID != 12 && stateID != 14 && stateID != 15 && stateID != 16 && stateID != 17;








}

// 0x80109C70, size 0x94, line 1255
void zNPCEve::ResetStorkJumpFlags()
{
    startStorkJump = false;
    landStorkJump = false;
    landHardStorkJump = false;
    hitDropStorkJump = false;
    inStorkJump = false;
    storkJumpReady = false;



    hkpCharacterProxy *characterProxy = GetEntity()->pCharacterProxy;
    if (characterProxy)
    {
        hkpShapePhantom *shapePhantom = characterProxy->getShapePhantom();
        if (shapePhantom->hasProperty(7777))
            shapePhantom->removeProperty(7777);
    }
}

// 0x80109D10, size 0xA8, line 1275
bool zNPCEve::WantToShoot()
{
    zWallePlayer *wPlayer = (zWallePlayer *)attachedPlayer;
    return pad->Pressed(zPlayerInputNS::ACTION_EVE_SHOOT, false, true) || (pad->Pressed(zPlayerInputNS::ACTION_EVE_SHOOT_NO_CUBE, false, true) && !wPlayer->HasCube());

}

// 0x80109DC0, size 0x118, line 1282
bool zNPCEve::WantToShootHold()
{
    zWallePlayer *wPlayer = (zWallePlayer *)attachedPlayer;


    return !(pad->Pressed(zPlayerInputNS::ACTION_EVE_SHOOT, false, true) || (pad->Pressed(zPlayerInputNS::ACTION_EVE_SHOOT_NO_CUBE, false, true) && !wPlayer->HasCube()))
        && (pad->On(zPlayerInputNS::ACTION_EVE_SHOOT, false, true) || (pad->On(zPlayerInputNS::ACTION_EVE_SHOOT_NO_CUBE, false, true) && !wPlayer->HasCube()));


}

// inlined everywhere
void zNPCEve::UpdateLaser(F32 dt)
{
    for (int i = 0; i < 16; i++)
        laser[i].Update(dt);

    if (laserHoldFireTimer > 0.0f)
    {
        laserHoldFireTimer -= dt;
        if (laserHoldFireTimer < 0.0f)
            laserHoldFireTimer = 0.0f;
    }

    if (laserRapidFireTimer > 0.0f)
    {
        laserRapidFireTimer -= dt;
        if (laserRapidFireTimer < 0.0f)
            laserRapidFireTimer = 0.0f;
    }
}

// 0x80109EE0, size 0x1F8, line 1314
void zNPCEve::ShootLaser()
{

    laserHoldFireTimer = zNPCEveNS::LASER_HOLD_FIRE_DELAY;
    laserRapidFireTimer = zNPCEveNS::LASER_RAPID_FIRE_DELAY;

    int j;
    for (j = 0; j < 16; j++)
    {
        if (!laser[j].IsActive())
            break;
    }

    zLaser *l = &laser[j];

    xVec3 *targetDir = NULL;
    l->SetTargetEnt(NULL);

    zWallePlayer *wPlayer = (zWallePlayer *)attachedPlayer;
    if (!zViewportGetCamera(wPlayer->viewportIndex)->IsFPSCamera() && !zViewportGetCamera(wPlayer->viewportIndex)->IsAimingCamera())
    {


        if (currentAutoTargetProjectileID && autoTargetCubeTimer < zNPCEveNS::LASER_AUTO_TARGET_CUBE_TIME - zNPCEveNS::LASER_AUTO_TARGET_CUBE_START_TIME)
        {


            zProjectile *targetedProjectile = zProjectileManager::sFindProjectileFromID(((zWallePlayer *)attachedPlayer)->waleProjectileObjID);
            if (targetedProjectile)
            {
                autoTargetCubeDir = GetAutoTargetCubeDir();
                targetDir = &autoTargetCubeDir;
            }
        }

        else if (autoTargetEnt)
        {
            l->SetTargetEnt(autoTargetEnt);
        }
    }

    l->Shoot(targetDir);











}

// 0x8010A0E0, size 0x90, line 1388
void zNPCEve::UpgradeWeapon()
{

    for (int j = 0; j < 16; j++)
        laser[j].Upgrade();
}

// inlined everywhere
void zNPCEve::SetupLaserFilter()
{
    laserFilterList[0] = GetEntity()->GetPhantomObject();
    laserFilterList[1] = attachedPlayer->GetPhantomObject();
    for (int i = 0; i < 16; i++)
    {
        laser[i].SetTargetFilterList(laserFilterList, 2);
        laser[i].AddToFilter(attachedPlayer);
        laser[i].AddToFilter(GetEntity());
    }
}

// 0x8010A170, size 0x138, line 1408
void zNPCEve::ProcessIgnoredContacts(const hkArray<hkpWorldObject *> &objectsWeHit)
{




    for (int i = 0; i < objectsWeHit.getSize(); i++)
    {
        xBase *hitBase = (xBase *)objectsWeHit[i]->getUserData();

        if (hitBase)
        {

            zNPCEntity *npcEnt = NULL;
            if (hitBase->baseType == 0x49810300)
                npcEnt = ((zNPCBase *)hitBase)->GetEntity();

            else if (hitBase->baseType == eBaseTypeNPCEntity)
                npcEnt = (zNPCEntity *)hitBase;

            if (npcEnt && npcEnt->GetTypeEnum() == eNPCType_Charger)
            {
                zCombatDamage(GetEntity(), zCombatDamageInfo(npcEnt, 1.0f, zHS_GENERAL, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 4));







            }
        }
    }
}

// 0x8010A2B0, size 0x698, line 1456
zNPCStateResult zNPCEveMainState::Enter()
{

    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zNPCEntity *npcEntity = npcEve->GetEntity();
    npcEve->oMat = *npcEntity->GetFrameMat();
    npcEve->oldAt = npcEve->oMat.at;


    npcEntity->pCharacterProxy->getShapePhantom()->m_collidable.setCollisionFilterInfo(eNPCEveLayer);


    hkpShapePhantom *shapePhantom = npcEntity->pCharacterProxy->getShapePhantom();
    hkpPropertyValue prop(1);
    shapePhantom->addProperty(555, prop);

    followPlayerControl = zNPCState::Create<zNPCFollowPlayerControl>("zNPCFollowPlayerControl");
    followPlayerControl->Setup((zCommonPlayer *)npcEve->GetAttachedPlayer());
    followPlayerControl->IncRefCount();

    npcEntity->RegisterCollisionListener(this);


    return PushSpawnState();
}

// 0x8010A950, size 0x1AC, line 1482
void zNPCEveMainState::Exit()
{
    if (followPlayerControl)
    {
        followPlayerControl->DecRefCount();
        followPlayerControl = NULL;
    }

    GetNPCEntity()->UnregisterCollisionListener(this);

    zNPCFSMControl::Exit();
}

// 0x8010AB00, size 0xFB0, line 1495
zNPCStateResult zNPCEveMainState::ControlUpdate(F32 dt)
{





    int curState = GetCurChildID();
    zNPCEve *npcEve = (zNPCEve *)GetNPCBase();


    if (curState != 16 && npcEve->GetAttachedPlayer()->IsCheating())
    {

        npcEve->ResetStorkJumpFlags();


        PopCurChild(zNPCStateResult::ControlForced);
        return PushCheatState();
    }

    if (zNPCEveNS::USE_TELEPORT && ForceTeleport())
    {

        npcEve->ResetStorkJumpFlags();


        PopCurChild(zNPCStateResult::ControlForced);
        return PushTeleportState();
    }

    switch (curState)
    {


        case 0:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }




            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimIdleState();
            }

            return zNPCStateResult::NotDone;



        case 1:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }



            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimIdleState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpStartState();
            }

            if ((npcEve->WantToShoot() && npcEve->CanShoot()) || (npcEve->WantToShootHold() && npcEve->CanShootHold()))
            {

                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserDrawState();
            }
            {
            zWallePlayer *wPlayer = (zWallePlayer *)((zNPCEve *)GetNPCBase())->GetAttachedPlayer();
            if (wPlayer->GetSpeed() > 0)
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushMoveState();
            }
            }
            break;


        case 2:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }



            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimMoveState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpStartState();
            }

            if ((npcEve->WantToShoot() && npcEve->CanShoot()) || (npcEve->WantToShootHold() && npcEve->CanShootHold()))
            {

                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserDrawState();
            }
            {
            zWallePlayer *wPlayer = (zWallePlayer *)((zNPCEve *)GetNPCBase())->GetAttachedPlayer();
            if (wPlayer->GetSpeed() <= 0)
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushIdleState();
            }
            }
            break;


        case 3:
        case 4:
            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimMoveState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpStartState();
            }
            return zNPCStateResult::NotDone;









        case 5:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }



            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);

                return PushStorkJumpStartState();
            }

            return zNPCStateResult::NotDone;




        case 6:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }



            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);

                return PushStorkJumpStartState();
            }

            if ((npcEve->WantToShoot() && npcEve->CanShoot()) || (npcEve->WantToShootHold() && npcEve->CanShootHold()))
            {

                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserShootState();
            }
            {
            zWallePlayer *wPlayer = (zWallePlayer *)npcEve->GetAttachedPlayer();


            if (laserPutawayTimer < zNPCEveNS::LASER_PUTAWAY_TIME)
            {
                laserPutawayTimer += dt;
                if (laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME)
                {
                    laserPutawayTimer = 0.0f;
                    PopCurChild(zNPCStateResult::ControlForced);
                    PushLaserPutawayState();
                }
            }


            if (wPlayer->GetSpeed() > 0)
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserMoveState();
            }
            }
            return zNPCStateResult::NotDone;




        case 7:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }



            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);

                return PushStorkJumpStartState();
            }

            if ((npcEve->WantToShoot() && npcEve->CanShoot()) || (npcEve->WantToShootHold() && npcEve->CanShootHold()))
            {

                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserShootMoveState();
            }
            {
            zWallePlayer *wPlayer = (zWallePlayer *)npcEve->GetAttachedPlayer();


            if (laserPutawayTimer < zNPCEveNS::LASER_PUTAWAY_TIME)
            {
                laserPutawayTimer += dt;
                if (laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME)
                {
                    laserPutawayTimer = 0.0f;
                    PopCurChild(zNPCStateResult::ControlForced);
                    PushLaserPutawayState();
                }
            }


            if (wPlayer->GetSpeed() <= 0)
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserIdleState();
            }
            }
            return zNPCStateResult::NotDone;




        case 8:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }



            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);

                return PushStorkJumpStartState();
            }

            return zNPCStateResult::NotDone;




        case 9:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }



            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserShootState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);

                return PushStorkJumpStartState();
            }

            return zNPCStateResult::NotDone;




        case 10:

            if (zNPCEveNS::USE_LOCKED_OFFSET)
            {
                CreateEveMotion(GetNPCBase(), dt, 1.0f, false, false);
            }



            if (IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserState();
            }

            if (BeginStorkJumpCheck())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpStartState();
            }

            return zNPCStateResult::NotDone;




        case 11:



            if (ForceEndStorkJump())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpLandState();
            }

            return zNPCStateResult::NotDone;



        case 12:











            if (ForceEndStorkJump())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpLandState();
            }


            if (npcEve->LandStorkJump())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpLandState();
            }

            if (npcEve->LandHardStorkJump())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpLandHardState();
            }

            if (npcEve->HitDropStorkJump())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpHitDropState();
            }

            return zNPCStateResult::NotDone;



        case 13:
        case 14:
        case 15:
            if (BeginStorkJumpCheck())
            {

                EndStorkJump();


                PopCurChild(zNPCStateResult::ControlForced);
                return PushStorkJumpStartState();
            }

            return zNPCStateResult::NotDone;


        case 16:

            if (!npcEve->GetAttachedPlayer()->IsCheating())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushIdleState();
            }
            break;


        case 17:
            return zNPCStateResult::NotDone;


        case 18:

            if (!IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushIdleState();
            }

            if ((npcEve->WantToShoot() && npcEve->CanShoot()) || (npcEve->WantToShootHold() && npcEve->CanShootHold()))
            {

                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserDrawState();
            }

            {
            zWallePlayer *wPlayer = (zWallePlayer *)((zNPCEve *)GetNPCBase())->GetAttachedPlayer();
            if (wPlayer->GetSpeed() > 0)
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimMoveState();
            }
            }
            return zNPCStateResult::NotDone;

        case 19:

            if (!IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushMoveState();
            }

            if ((npcEve->WantToShoot() && npcEve->CanShoot()) || (npcEve->WantToShootHold() && npcEve->CanShootHold()))
            {

                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserDrawState();
            }

            {
            zWallePlayer *wPlayer = (zWallePlayer *)((zNPCEve *)GetNPCBase())->GetAttachedPlayer();
            if (wPlayer->GetSpeed() <= 0)
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimIdleState();
            }
            }
            return zNPCStateResult::NotDone;

        case 20:

            if (!IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserIdleState();
            }
            return zNPCStateResult::NotDone;

        case 21:

            if (!IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserIdleState();
            }

            if ((npcEve->WantToShoot() && npcEve->CanShoot()) || (npcEve->WantToShootHold() && npcEve->CanShootHold()))
            {

                PopCurChild(zNPCStateResult::ControlForced);
                return PushAimLaserShootState();
            }
            {
            zWallePlayer *wPlayer = (zWallePlayer *)npcEve->GetAttachedPlayer();


            if (laserPutawayTimer < zNPCEveNS::LASER_PUTAWAY_TIME)
            {
                laserPutawayTimer += dt;
                if (laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME)
                {
                    laserPutawayTimer = 0.0f;
                    PopCurChild(zNPCStateResult::ControlForced);
                    PushAimLaserPutawayState();
                }
            }
            }
            return zNPCStateResult::NotDone;

        case 22:

            if (!IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushLaserIdleState();
            }
            return zNPCStateResult::NotDone;

        case 23:

            if (!IsAiming())
            {
                PopCurChild(zNPCStateResult::ControlForced);
                return PushIdleState();
            }
            return zNPCStateResult::NotDone;
    }

    return zNPCStateResult::NotDone;
}

// 0x8010BB30, size 0x224, line 2137
zNPCStateResult zNPCEveMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{

    if (childStateResult == zNPCStateResult::ControlForced)
        return zNPCStateResult::NotDone;

    switch (childStateID)
    {

        case 0:

            return PushIdleState();


        case 1:

            return zNPCStateResult::NotDone;


        case 2:

            return PushIdleState();


        case 3:

            return PushIdleState();


        case 4:

            return PushLaserIdleState();








        case 5:

            return PushLaserShootState();


        case 6:

            return zNPCStateResult::NotDone;


        case 7:

            return PushLaserIdleState();


        case 8:
        case 9:
            {
                zNPCEve *npcEve = (zNPCEve *)GetNPCBase();
                if ((npcEve->WantToShoot() && npcEve->CanShoot()) || (npcEve->WantToShootHold() && npcEve->CanShootHold()))
                {


                    if (((zWallePlayer *)npcEve->GetAttachedPlayer())->GetSpeed() > 0)
                    {
                        return PushLaserShootMoveState();
                    }
                    else
                    {
                        return PushLaserShootState();
                    }
                }



                laserPutawayTimer = 0.0f;
                return PushLaserIdleState();
            }


        case 10:




            return PushIdleState();


        case 11:



            return PushStorkJumpActiveState();


        case 12:











            return zNPCStateResult::NotDone;


        case 13:
        case 14:
        case 15:


            EndStorkJump();


            return PushIdleState();


        case 16:


            return PushIdleState();


        case 17:

            return PushIdleState();


        case 18:
        case 19:

            return zNPCStateResult::NotDone;

        case 20:

            return PushAimLaserShootState();

        case 21:

            return zNPCStateResult::NotDone;

        case 22:
            {
                zNPCEve *npcEve = (zNPCEve *)GetNPCBase();
                if (!npcEve->WantToShoot())
                {

                    laserPutawayTimer = 0.0f;
                    return PushAimLaserState();
                }
                else
                {

                    return PushAimLaserShootState();
                }
            }
        case 23:

            return PushAimIdleState();

    }


    return zNPCStateResult::NotDone;
}

// 0x8010BD60, size 0x194, line 2307
zNPCStateResult zNPCEveMainState::EventProc(xBase *from, xBase *to, U32 to_event, Sext::EventAny *params)
{











    switch (to_event)
    {
        case eEventSpawned:
        {
            ((zNPCEve *)npcBase)->SetupLaserFilter();
            break;
        }
    }
    return zNPCFSMControl::EventProc(from, to, to_event, params);
}

// 0x8010BF00, size 0x34, line 2333
zNPCStateResult zNPCEveMainState::NPCGetsDamage(const zNPCGetsDamageInfo &damageInfo)
{

    return damageInfo.hitSource == zHS_LASER_PLAYER ? zNPCStateResult::NotDone : HandleDamage(damageInfo.from);


}

// 0x8010BF40, size 0xA58, line 2342
zNPCStateResult zNPCEveMainState::HandleDamage(xBase *hitBase)
{

    int curChildID = GetCurChildID();

    switch (curChildID)
    {
        case 0:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
            return zNPCStateResult::NotDone;
        case 1:
        case 2:
        case 10:
            PopCurChild(zNPCStateResult::ControlForced);
            return PushDamageState(hitBase);
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            PopCurChild(zNPCStateResult::ControlForced);
            return PushDamageLaserState(hitBase);
        case 3:
        case 4:
            return zNPCStateResult::NotDone;
    }

    return zNPCStateResult::NotDone;
}

// inlined everywhere
zNPCStateResult zNPCEveMainState::PushSpawnState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCOneShotAnimAction *spawnAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        spawnAction->Anim()->Init("SPAWN", 0.2f, 0.0f);

        return PushChild(spawnAction, 0);
    }
    else
    {





        followPlayerControl->Anim()->Init("SPAWN", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 0);
    }
}

// 0x8010C9A0, size 0x258, line 2408
zNPCStateResult zNPCEveMainState::PushIdleState()
{



    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCIdleWithFidgetControl *idleControl = zNPCState::Create<zNPCIdleWithFidgetControl>("zNPCIdleWithFidgetControl");
        idleControl->AddAnim(4, "IDLE_ACTIVE", 0.2f);
        idleControl->AddAnim(4, "FIDGET_COMMON", 0.2f);
        idleControl->AddAnim(4, "FIDGET_RARE", 0.2f);
        return PushChild(idleControl, 1);
    }
    else
    {
        zNPCEveFollowPlayerWithFidgetControl *followControl = zNPCState::Create<zNPCEveFollowPlayerWithFidgetControl>("zNPCEveFollowPlayerWithFidgetControl");
        followControl->Setup((zCommonPlayer *)((zNPCEve *)npcBase)->GetAttachedPlayer());
        followControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followControl, 1);
    }
}

// 0x8010CC00, size 0x248, line 2431
zNPCStateResult zNPCEveMainState::PushMoveState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCIdleAction *moveAction = zNPCState::Create<zNPCIdleAction>("zNPCIdleAction");
        moveAction->Anim()->Init("MOVE", 0.2f, 0.0f);
        moveAction->Anim()->InitLean(PI, PI / 5.0f);
        return PushChild(moveAction, 2);
    }
    else
    {





        followPlayerControl->Anim()->Init("MOVE", 0.2f, 0.0f);
        followPlayerControl->Anim()->InitLean(PI, PI / 5.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 2);
    }
}

// inlined everywhere
zNPCStateResult zNPCEveMainState::PushDamageState(xBase *hitBase)
{
    zNPCEveDamageState *damageState = zNPCState::Create<zNPCEveDamageState>("zNPCEveDamageState");
    HitDirection hitDirection;
    FindHitDirection(hitDirection, hitBase);
    switch (hitDirection)
    {
        case Back:
            damageState->Anim()->Init("DAMAGE_BACK", 0.2f, 0.0f);
            break;
        case Left:
            damageState->Anim()->Init("DAMAGE_LEFT", 0.2f, 0.0f);
            break;
        case Right:
            damageState->Anim()->Init("DAMAGE_RIGHT", 0.2f, 0.0f);
            break;
        case Front:
        default:
            damageState->Anim()->Init("DAMAGE_FRONT", 0.2f, 0.0f);
            break;
    }

    return PushChild(damageState, 3);
}

// inlined everywhere
zNPCStateResult zNPCEveMainState::PushDamageLaserState(xBase *hitBase)
{
    zNPCEveDamageState *damageState = zNPCState::Create<zNPCEveDamageState>("zNPCEveDamageState");
    HitDirection hitDirection;
    FindHitDirection(hitDirection, hitBase);
    switch (hitDirection)
    {
        case Back:
            damageState->Anim()->Init("DAMAGE_LASER_BACK", 0.2f, 0.0f);
            break;
        case Left:
            damageState->Anim()->Init("DAMAGE_LASER_LEFT", 0.2f, 0.0f);
            break;
        case Right:
            damageState->Anim()->Init("DAMAGE_LASER_RIGHT", 0.2f, 0.0f);
            break;
        case Front:
        default:
            damageState->Anim()->Init("DAMAGE_LASER_FRONT", 0.2f, 0.0f);
            break;
    }

    return PushChild(damageState, 4);
}

// 0x8010CE50, size 0x218, line 2508
zNPCStateResult zNPCEveMainState::PushLaserDrawState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCOneShotAnimAction *drawAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        drawAction->Anim()->Init("LASER_DRAW", 0.2f, 0.0f);


        laserPutawayTimer = 0.0f;

        return PushChild(drawAction, 5);
    }
    else
    {

        laserPutawayTimer = 0.0f;






        followPlayerControl->Anim()->Init("LASER_DRAW", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 5);
    }
}

// 0x8010D070, size 0x214, line 2539
zNPCStateResult zNPCEveMainState::PushLaserIdleState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCIdleAction *idleAction = zNPCState::Create<zNPCIdleAction>("zNPCIdleAction");
        idleAction->Anim()->Init("LASER_IDLE", 0.2f, 0.0f);

        return PushChild(idleAction, 6);
    }
    else
    {





        followPlayerControl->Anim()->Init("LASER_IDLE", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 6);
    }
}

// 0x8010D290, size 0x248, line 2564
zNPCStateResult zNPCEveMainState::PushLaserMoveState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCIdleAction *moveAction = zNPCState::Create<zNPCIdleAction>("zNPCIdleAction");
        moveAction->Anim()->Init("LASER_MOVE", 0.2f, 0.0f);
        moveAction->Anim()->InitLean(PI, PI / 5.0f);

        return PushChild(moveAction, 7);
    }
    else
    {






        followPlayerControl->Anim()->Init("LASER_MOVE", 0.2f, 0.0f);
        followPlayerControl->Anim()->InitLean(PI, PI / 5.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 7);
    }
}

// 0x8010D4E0, size 0x21C, line 2592
zNPCStateResult zNPCEveMainState::PushLaserShootState()
{





    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCOneShotAnimAction *shootAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        shootAction->Anim()->Init("LASER_SHOOT", 0.2f, 0.0f);

        ((zNPCEve *)npcBase)->ShootLaser();

        return PushChild(shootAction, 8);
    }
    else
    {
        ((zNPCEve *)npcBase)->ShootLaser();






        followPlayerControl->Anim()->Init("LASER_SHOOT", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 8);
    }
}

// 0x8010D700, size 0x234, line 2624
zNPCStateResult zNPCEveMainState::PushLaserShootMoveState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCOneShotAnimAction *shootAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        shootAction->Anim()->Init("LASER_SHOOT_MOVE", 0.2f, 0.0f);
        shootAction->Anim()->InitLean(PI, PI / 5.0f);

        ((zNPCEve *)npcBase)->ShootLaser();

        return PushChild(shootAction, 9);
    }
    else
    {
        ((zNPCEve *)npcBase)->ShootLaser();







        followPlayerControl->Anim()->Init("LASER_SHOOT_MOVE", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 9);
    }
}

// 0x8010D940, size 0x20C, line 2655
zNPCStateResult zNPCEveMainState::PushLaserPutawayState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCOneShotAnimAction *putawayAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        putawayAction->Anim()->Init("LASER_PUTAWAY", 0.2f, 0.0f);

        return PushChild(putawayAction, 10);
    }
    else
    {





        followPlayerControl->Anim()->Init("LASER_PUTAWAY", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 10);
    }
}

// 0x8010DB50, size 0x234, line 2680
zNPCStateResult zNPCEveMainState::PushStorkJumpStartState()
{
    zNPCEveStorkJumpStartState *startState = zNPCState::Create<zNPCEveStorkJumpStartState>("zNPCEveStorkJumpStartState");
    startState->Anim()->Init("STORKJUMP_START", 0.2f, 0.0f);

    zNPCEve *npcEve = (zNPCEve *)npcBase;

    npcEve->SetLandStorkJump(false);
    npcEve->SetLandHardStorkJump(false);
    npcEve->SetHitDropStorkJump(false);

    npcEve->SetStartStorkJump(false);
    npcEve->storkJumpReady = true;


    hkpShapePhantom *shapePhantom = npcEve->GetEntity()->pCharacterProxy->getShapePhantom();
    if (!shapePhantom->hasProperty(7777))
    {
        hkpPropertyValue prop(1);
        shapePhantom->addProperty(7777, prop);
    }


    return PushChild(startState, 11);
}

// 0x8010DD90, size 0x1A0, line 2723
zNPCStateResult zNPCEveMainState::PushStorkJumpActiveState()
{
    zNPCEveStorkJumpIdleState *activeState = zNPCState::Create<zNPCEveStorkJumpIdleState>("zNPCEveStorkJumpIdleState");
    activeState->Anim()->Init("STORKJUMP_ACTIVE", 0.2f, 0.0f);
    activeState->Anim()->InitLean(PI, PI / 5.0f);

    return PushChild(activeState, 12);
}

// 0x8010DF30, size 0x20C, line 2732
zNPCStateResult zNPCEveMainState::PushStorkJumpLandState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCOneShotAnimAction *landAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        landAction->Anim()->Init("STORKJUMP_LAND", 0.2f, 0.0f);
        return PushChild(landAction, 13);
    }
    else
    {





        followPlayerControl->Anim()->Init("STORKJUMP_LAND", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 13);
    }
}

// 0x8010E140, size 0x20C, line 2756
zNPCStateResult zNPCEveMainState::PushStorkJumpLandHardState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCOneShotAnimAction *landAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        landAction->Anim()->Init("STORKJUMP_LANDHARD", 0.2f, 0.0f);

        return PushChild(landAction, 14);
    }
    else
    {





        followPlayerControl->Anim()->Init("STORKJUMP_LANDHARD", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 14);
    }
}

// 0x8010E350, size 0x20C, line 2781
zNPCStateResult zNPCEveMainState::PushStorkJumpHitDropState()
{


    if (zNPCEveNS::USE_LOCKED_OFFSET)
    {
        zNPCOneShotAnimAction *hitDropAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        hitDropAction->Anim()->Init("STORKJUMP_HITDROP", 0.2f, 0.0f);

        return PushChild(hitDropAction, 15);
    }
    else
    {





        followPlayerControl->Anim()->Init("STORKJUMP_HITDROP", 0.2f, 0.0f);
        followPlayerControl->SetAvoidCameraAngle(zNPCEveNS::CAMERA_AVOIDANCE_ANGLE);
        followPlayerControl->SetAvoidLOSAngle(zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE);
        return PushChild(followPlayerControl, 15);
    }
}

// 0x8010E560, size 0x200, line 2806
zNPCStateResult zNPCEveMainState::PushCheatState()
{
    zNPCEveCheatState *cheatState = zNPCState::Create<zNPCEveCheatState>("zNPCEveCheatState");
    cheatState->Anim()->Init("CHEAT", 0.2f, 0.0f);

    ((zNPCEve *)npcBase)->ResetStorkJumpFlags();

    return PushChild(cheatState, 16);
}

// 0x8010E760, size 0x174, line 2816
zNPCStateResult zNPCEveMainState::PushTeleportState()
{

    xVec3 destPos = ((zNPCEve *)npcBase)->GetAttachedPlayer()->frame->mat.pos;
    destPos.y += 1.2f;
    xVec3 destDir = ((zNPCEve *)npcBase)->GetAttachedPlayer()->frame->mat.at;

    zNPCTeleportState *teleportState = zNPCState::Create<zNPCTeleportState>("zNPCTeleportState");
    teleportState->SetTo(destPos, destDir);

    return PushChild(teleportState, 17);
}

// 0x8010E8E0, size 0xA0, line 2829
zNPCStateResult zNPCEveMainState::PushAimIdleState()
{
    zNPCEveAimWithFidgetControl *aimControl = zNPCState::Create<zNPCEveAimWithFidgetControl>("zNPCEveAimWithFidgetControl");




    return PushChild(aimControl, 18);
}

// 0x8010E980, size 0x1BC, line 2839
zNPCStateResult zNPCEveMainState::PushAimMoveState()
{
    zNPCEveAimState *aimState = zNPCState::Create<zNPCEveAimState>("zNPCEveAimState");
    aimState->Anim()->Init("MOVE", 0.2f, 0.0f);
    aimState->Anim()->InitLean(PI, PI / 5.0f);

    return PushChild(aimState, 19);
}

// 0x8010EB40, size 0x1AC, line 2848
zNPCStateResult zNPCEveMainState::PushAimLaserDrawState()
{
    zNPCEveAimState *aimState = zNPCState::Create<zNPCEveAimState>("zNPCEveAimState");
    aimState->Anim()->Init("LASER_DRAW", 0.2f, 0.0f);
    aimState->EnableStrafe();

    return PushChild(aimState, 20);
}

// 0x8010ECF0, size 0x1AC, line 2857
zNPCStateResult zNPCEveMainState::PushAimLaserState()
{
    zNPCEveAimState *aimState = zNPCState::Create<zNPCEveAimState>("zNPCEveAimState");
    aimState->Anim()->Init("LASER_AIM", 0.2f, 0.0f);
    aimState->EnableStrafe();

    return PushChild(aimState, 21);
}

// 0x8010EEA0, size 0x1B4, line 2866
zNPCStateResult zNPCEveMainState::PushAimLaserShootState()
{
    zNPCEveAimState *aimState = zNPCState::Create<zNPCEveAimState>("zNPCEveAimState");
    aimState->Anim()->Init("LASER_SHOOT_AIM", 0.2f, 0.0f);
    aimState->EnableStrafe();

    ((zNPCEve *)npcBase)->ShootLaser();

    return PushChild(aimState, 22);
}

// 0x8010F060, size 0x1AC, line 2877
zNPCStateResult zNPCEveMainState::PushAimLaserPutawayState()
{
    zNPCEveAimState *aimState = zNPCState::Create<zNPCEveAimState>("zNPCEveAimState");
    aimState->Anim()->Init("LASER_PUTAWAY", 0.2f, 0.0f);
    aimState->EnableStrafe();

    return PushChild(aimState, 23);
}

// 0x8010F210, size 0xEC, line 2895
bool zNPCEveMainState::ForceTeleport()
{
    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zPlayer *player = npcEve->GetAttachedPlayer();



    xVec3 dist;
    dist.Sub(npcEve->GetEntity()->frame->mat.pos, player->frame->mat.pos);
    if (dist.length2() <= 25.0f)
        return false;


    zCam *cam = zViewportGetCamera(player->viewportIndex);
    if (!npcEve->BlockedLOS(player->frame->mat.pos, player) && !npcEve->BlockedLOS(cam->camGroup.mat.pos, NULL))
    {
        return false;
    }
    return true;
}

// 0x8010F300, size 0xC, line 2916
bool zNPCEveMainState::BeginStorkJumpCheck()
{
    return ((zNPCEve *)npcBase)->StartStorkJump();

}

// 0x8010F310, size 0x18, line 2922
bool zNPCEveMainState::ForceEndStorkJump()
{

    return !((zWallePlayer *)((zNPCEve *)npcBase)->GetAttachedPlayer())->inStorkJump;
}

// 0x8010F330, size 0x8C, line 2928
void zNPCEveMainState::EndStorkJump()
{

    zNPCEve *npcEve = (zNPCEve *)npcBase;
    npcEve->SetLandStorkJump(false);
    npcEve->SetLandHardStorkJump(false);
    npcEve->SetHitDropStorkJump(false);
    npcEve->inStorkJump = false;
    npcEve->storkJumpReady = false;


    hkpShapePhantom *shapePhantom = npcEve->GetEntity()->pCharacterProxy->getShapePhantom();
    if (shapePhantom->hasProperty(7777))
        shapePhantom->removeProperty(7777);


}

// 0x8010F3C0, size 0x230, line 2946
void zNPCEveMainState::FindHitDirection(HitDirection &hitDirection, xBase *hitBase)
{


    zNPCEntity *npcEntity = GetNPCEntity();



    xEnt *ent = NULL;


    if (!hitBase)
        ent = NULL;
    else if (hitBase->baseFlags & 32)
        ent = (xEnt *)hitBase;
    else if (hitBase->baseType == 0x49810300)
        ent = ((zNPCBase *)hitBase)->GetEntity();
    else if (hitBase->baseType == eBaseTypeNPCEntity)
        ent = (xEnt *)hitBase;

    hitDirection = Front;

    if (ent)
    {

        xVec3 hitDir;
        hitDir.Sub(ent->frame->mat.pos, npcEntity->frame->mat.pos);
        hitDir.y = 0.0f;
        hitDir.NormalizeSafe();






        F32 cos45 = cos(PI / 4.0);
        F32 atDot = npcEntity->frame->mat.at.dot(hitDir);
        F32 leftDot = npcEntity->frame->mat.right.dot(hitDir);
        if (atDot >= cos45)
            hitDirection = Front;
        else if (atDot <= -cos45)
            hitDirection = Back;
        else if (leftDot >= cos45)
            hitDirection = Left;
        else
            hitDirection = Right;
    }
}

// 0x8010F5F0, size 0x48, line 2995
bool zNPCEveMainState::IsAiming()
{


    return zViewportGetCamera(((zNPCEve *)npcBase)->GetAttachedPlayer()->viewportIndex)->IsAimingCamera();
}

// 0x8010F640, size 0x70C, line 3005
void zNPCEveMainState::CreateEveMotion(zNPCBase *owner, F32 dt, F32 targetScale, bool disableScale, bool updateWithTeleport)
{
    zPlayerInput *pad = ((zNPCEve *)owner)->pad;
    int viewportIndex = ((zNPCEve *)owner)->GetAttachedPlayer()->viewportIndex;


    zCamFirstPerson *cfps = (zCamFirstPerson *)zViewportGetCamera(viewportIndex)->zCamGetActiveCamera();
    F32 orbitSpeed;
    F32 x = pad->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).x;
    F32 offestY = 0.95f;

    F32 offsetH = 5.0f;
    F32 blendY = 2.2f;
    F32 bobSpeed = 3.0f;
    F32 bobAmp = 0.2f;

    static F32 timeAccum = 0.0f;
    static F32 lastScale = 1.0f;

    zNPCEntity *compNPCEntity = owner->GetEntity();
    xMat4x3 *npcMat = compNPCEntity->GetFrameMat(), scaleMat, tmpMat;

    xVec3 oldpos = npcMat->pos;



    zWallePlayer *wPlayer = (zWallePlayer *)xglobals->players[0];











    if (wPlayer->gEveControl && !pad->TargetingCamHold())
    {
        x = pad->GetStickOffset(1, zPlayerInputNS::PADTYPE_GAME).x;
        orbitSpeed = dt * (zNPCEveNS::ORBIT_SPEED * x * fabsf(x));
    }

    else
    {
        orbitSpeed = 0.0f;
    }


    if (!((zNPCEve *)owner)->initMat)
    {
        ((zNPCEve *)owner)->initMat = true;
    }
    else
    {
        *npcMat = ((zNPCEve *)owner)->oMat;
    }


    xVec3 playerPos = xglobals->players[0]->frame->mat.pos;
    xVec3 moveDir = npcMat->right * (orbitSpeed * dt);
    F32 oldY = npcMat->pos.y;
    xVec3 newPos = playerPos - npcMat->at * offsetH + xVec3::m_UnitAxisY * offestY;

    newPos += moveDir;

    xVec3 newForward = playerPos - newPos;
    newForward.y = 0.0f;
    newForward.normalize();

    newPos = playerPos - newForward * (offsetH * compNPCEntity->GetBoundRadiusXZ()) + xVec3::m_UnitAxisY * offestY;

    if (!updateWithTeleport)
    {
        newPos.y = oldY * (1.0f - blendY * dt) + newPos.y * (blendY * dt);
        newPos.y += bobAmp * Math::sin(bobSpeed * dt + timeAccum) - bobAmp * Math::sin(timeAccum);
    }

    timeAccum += bobSpeed * dt;

    npcMat->pos = newPos;

    compNPCEntity->SetFrameFromHeading(newForward);

    if (!disableScale)
    {
        dt = dt / 0.3f;
        lastScale = lastScale * (1.0f - dt) + targetScale * dt;
    }


    ((zNPCEve *)owner)->oMat = *npcMat;
    zNPCEveNS::timer -= dt;
    if (!(zViewportGetCamera(viewportIndex)->IsFPSCamera() || zViewportGetCamera(viewportIndex)->IsAimingCamera()) || wPlayer->target->IsTargetPlayer())
    {

        if (fabsf(pad->GetStickOffset(1, zPlayerInputNS::PADTYPE_GAME).x) > 0.001f) { }
        else
        {




            xVec3 *oldAt = &((zNPCEve *)owner)->oldAt;


            if (wPlayer->waleProjectileObjID)
            {

                zProjectile *targetedProjectile = zProjectileManager::sFindProjectileFromID(wPlayer->waleProjectileObjID);
                if (targetedProjectile)
                {
                    zNPCEveNS::CAM_STATE = 3;
                    if (wPlayer->waleProjectileObjID != NPC_EVE_LastWalleFiredProjectileID)
                    {
                        zNPCEveNS::timer = zNPCEveNS::LASER_AUTO_TARGET_CUBE_TIME;
                        NPC_EVE_LastWalleFiredProjectileID = wPlayer->waleProjectileObjID;
                    }
                }
            }
            if (!wPlayer->waleProjectileObjID)
            {
                if (zNPCEveNS::CAM_STATE == 3) zNPCEveNS::timer = -0.1f;
            }

            switch (zNPCEveNS::CAM_STATE)
            {
                case 0:
                case 1:
                case 2:
                    *oldAt = zViewportGetCamera(viewportIndex)->zCamGetMatrix()->at;
                    oldAt->y = 0.0f;
                    break;








                case 3:
                {
                    zProjectile *targetedProjectile = zProjectileManager::sFindProjectileFromID(wPlayer->waleProjectileObjID);
                    if (targetedProjectile)
                    {
                        xVec3 tempVec;
                        tempVec = targetedProjectile->GetPosition();



                        *oldAt = tempVec - npcMat->pos;
                    }
                    break;
                }
                default:
                    zNPCEveNS::CAM_STATE = 0;
            }

            if (zNPCEveNS::timer < 0.0f)
            {
                if (zNPCEveNS::CAM_STATE == 3)
                    wPlayer->waleProjectileObjID = 0;

                if ((cfps->GetFlags() & 512) && !wPlayer->IsEveContext())
                    zNPCEveNS::CAM_STATE = 1;
                else
                    zNPCEveNS::CAM_STATE = (zNPCEveNS::CAM_STATE + 1) % 3;

                switch (zNPCEveNS::CAM_STATE)
                {
                    case 0:
                    case 1:
                    case 2:
                        zNPCEveNS::timer = zNPCEveNS::TIME_AT_CAMERA_AT;
                        break;


                    default:
                        zNPCEveNS::CAM_STATE = 0;
                        zNPCEveNS::timer = zNPCEveNS::TIME_AT_CAMERA_AT;
                }
            }
            oldAt->normalize();
            npcMat->at = *oldAt;
        }
    }
    else
    {
        F32 toHitDistance = 0.0f;
        ((zNPCEve *)owner)->oldAt = npcMat->at;
        xVec3 targetDirection;
        ((zNPCEve *)owner)->target->GetDirection(targetDirection, toHitDistance, NULL, NULL, 0);
        xVec3 targetLocation;
        xVec3AddScaled(targetLocation, ((zNPCEve *)owner)->target->GetTargetSourcePosition(), targetDirection, toHitDistance);
        xVec3Sub(targetDirection, targetLocation, npcMat->pos);
        npcMat->at = targetDirection;
    }





    xVec3Cross(npcMat->right, npcMat->up, npcMat->at);
    xVec3Cross(npcMat->up, npcMat->at, npcMat->right);

    npcMat->right.normalize();
    npcMat->at.normalize();
    npcMat->up.normalize();

    xMat4x3ScaleC(&scaleMat, lastScale, lastScale, lastScale);
    tmpMat = *npcMat;
    xMat4x3Mul(npcMat, &scaleMat, &tmpMat);


    xVec3Sub(compNPCEntity->GetDPos(), &npcMat->pos, &oldpos);

    wPlayer->evePos = &npcMat->pos;

    if (updateWithTeleport)
        compNPCEntity->UpdateWithTeleport(dt);
    else
        compNPCEntity->UpdateWithPos(dt);
}

// 0x8010FDD0, size 0x2C, line 3264
zNPCStateResult zNPCEveStorkJumpStartState::Enter()
{
    GetNPCSteering()->SetTurnSpringK(TURNSPRING_K);

    arrived = false;
    timer = TIME_TO_REACH;

    return zNPCStateResult::NotDone;
}

// 0x8010FE00, size 0x4FC, line 3274
zNPCStateResult zNPCEveStorkJumpStartState::ActionUpdate(F32 dt)
{



    timer -= dt;
    if (timer < 0.00001f)
    {

        arrived = true;
        timer = 0.0f;
    }

    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    zNPCEntity *npcEntity = npcEve->npcEntity;
    xVec3 npcPos = npcEntity->frame->mat.pos;

    UpdateOrientation(dt);

    xVec3 newPos, targetPos;
    targetPos.Add(wPlayer->frame->mat.pos, zNPCEveNS::STORKJUMP_OFFSET);

    if (arrived)
    {

        newPos = targetPos;
    }
    else
    {
        xVec3 diff;
        diff.Sub(targetPos, npcPos);
        F32 diffDist = diff.length();


        F32 vel = diffDist / timer;
        F32 dpos = vel * dt;


        if (diffDist < ARRIVED_THRESHOLD || dpos > diffDist)
        {
            newPos = targetPos;
            arrived = true;
        }
        else
        {
            diff.NormalizeSafe();
            diff.Scale(dpos);
            newPos.Add(npcPos, diff);
        }
    }

    if (npcEntity->pCharacterProxy)
    {
        hkVector4 newPos4;
        newPos4.set(newPos.x, newPos.y, newPos.z, 0.0f);
        npcEntity->pCharacterProxy->setPosition(newPos4);
        npcEntity->frame->mat.pos = newPos;
    }


    if (Anim()->IsAnimationStopped(npcEntity))
        return zNPCStateResult::Done;

    return zNPCStateResult::NotDone;
}

// inlined everywhere
void zNPCEveStorkJumpStartState::UpdateOrientation(F32 dt)
{
    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    zNPCEntity *npcEntity = npcEve->npcEntity;
    xVec3 npcPos = npcEntity->frame->mat.pos;
    xVec3 targetPos;
    targetPos.Add(wPlayer->frame->mat.pos, zNPCEveNS::STORKJUMP_OFFSET);
    xVec3 diff;
    diff.Sub(targetPos, npcPos);
    xVec3 orientation;
    F32 diffDist2 = diff.x * diff.x + diff.z * diff.z;
    if (diffDist2 < ARRIVED_THRESHOLD_FOR_TURN2)
        orientation = wPlayer->frame->mat.at;
    else
        orientation.Sub(wPlayer->frame->mat.pos, *npcEntity->GetPosition());
    npcEve->GetSteering()->ApplyHeadingToNPC(orientation, npcEve->GetEntity(), dt, true);
}

// 0x80110300, size 0x33C, line 3377
zNPCStateResult zNPCEveStorkJumpIdleState::ActionUpdate(F32 dt)
{
    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    zNPCEntity *npcEntity = npcEve->npcEntity;

    UpdateLean(dt);

    xMat4x3 jointJMatrix;
    xModelGetBoneMat(jointJMatrix, *wPlayer->model, 17);

    xMat3x3Copy(&jointJMatrix, &wPlayer->frame->mat);

    npcEntity->frame->mat = jointJMatrix;

    xVec3 newPos = wPlayer->frame->mat.pos;
    newPos += zNPCEveNS::STORKJUMP_OFFSET;

    if (npcEntity->pCharacterProxy)
    {
        hkVector4 newPos4;
        newPos4.set(newPos.x, newPos.y, newPos.z, 0.0f);
        npcEntity->pCharacterProxy->setPosition(newPos4);
        npcEntity->frame->mat.pos = newPos;
    }


    if (Anim()->IsAnimationStopped(npcEntity))
        return zNPCStateResult::Done;

    return zNPCStateResult::NotDone;
}

// inlined everywhere
void zNPCEveStorkJumpIdleState::UpdateLean(F32 dt)
{
    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    zNPCEntity *npcEntity = npcEve->npcEntity;
    npcEntity->SetCurAnimLerp0(wPlayer->GetLeanLerp());
    npcEntity->SetCurAnimLerp1(wPlayer->walkLerp);
    npcEntity->SetCurAnimLerp2(wPlayer->pitchLerp);
}

// 0x80110640, size 0x330, line 3439
zNPCStateResult zNPCEveDamageState::Enter()
{
    SetDestPlayer((zCommonPlayer *)((zNPCEve *)npcBase)->GetAttachedPlayer());
    return zNPCFollowPlayerControl::Enter();
}

// 0x80110970, size 0x60C, line 3445
zNPCStateResult zNPCEveDamageState::ActionUpdate(F32 dt)
{
    return zNPCFollowPlayerControl::ActionUpdate(dt);
}

// 0x80110F80, size 0x1D4, line 3457
zNPCStateResult zNPCEveCheatState::ActionUpdate(F32 dt)
{
    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    zNPCEntity *npcEntity = npcEve->npcEntity;

    xMat4x3 jointJMatrix;
    xModelGetBoneMat(jointJMatrix, *wPlayer->model, 17);

    xMat3x3Copy(&jointJMatrix, &wPlayer->frame->mat);
    npcEntity->frame->mat = jointJMatrix;

    xVec3 newPos = wPlayer->frame->mat.pos;
    newPos += zNPCEveNS::CHEAT_OFFSET;

    hkVector4 newPos4;
    newPos4.set(newPos.x, newPos.y, newPos.z, 0.0f);
    npcEntity->pCharacterProxy->setPosition(newPos4);
    npcEntity->frame->mat.pos = newPos;

    return zNPCStateResult::NotDone;
}

// 0x80111160, size 0x3E8, line 3487
void zNPCEveFollowPlayerWithFidgetControl::Initialize()
{
    followPlayerControl = zNPCState::Create<zNPCFollowPlayerControl>("zNPCFollowPlayerControl");
    followPlayerControl->IncRefCount();

    curCycleNum = 0;

    InitAnims();


    rarity[0] = 1;
    rarity[1] = 3;
    rarity[2] = 9;
}

// 0x80111550, size 0x70, line 3502
void zNPCEveFollowPlayerWithFidgetControl::Deinitialize()
{
    followPlayerControl->DecRefCount();
    followPlayerControl = NULL;
}

// 0x801115C0, size 0x2FC, line 3513
void zNPCEveFollowPlayerWithFidgetControl::InitAnims()
{











    extraIdleTable[0][0].numVariants = 1;
    extraIdleTable[0][0].variants[0] = xStrHash("IDLE_DEFAULT_LEFT01");
    extraIdleTable[0][0].blendTimes[0] = 0.2f;


    extraIdleTable[0][1].numVariants = 1;
    extraIdleTable[0][1].variants[0] = xStrHash("IDLE_DEFAULT_RIGHT01");
    extraIdleTable[0][1].blendTimes[0] = 0.2f;


    extraIdleTable[1][0].numVariants = 1;
    extraIdleTable[1][0].variants[0] = xStrHash("IDLE_COMMON_LEFT01");
    extraIdleTable[1][0].blendTimes[0] = 0.2f;


    extraIdleTable[1][1].numVariants = 1;
    extraIdleTable[1][1].variants[0] = xStrHash("IDLE_COMMON_RIGHT01");
    extraIdleTable[1][1].blendTimes[0] = 0.2f;


    extraIdleTable[2][0].numVariants = 1;
    extraIdleTable[2][0].variants[0] = xStrHash("IDLE_RARE_LEFT01");
    extraIdleTable[2][0].blendTimes[0] = 0.2f;


    extraIdleTable[2][1].numVariants = 1;
    extraIdleTable[2][1].variants[0] = xStrHash("IDLE_RARE_RIGHT01");
    extraIdleTable[2][1].blendTimes[0] = 0.2f;

    // scenes with extra idle animations
    if (globals.sceneCur->sceneID == 'ER03')
    {

        extraIdleTable[1][0].numVariants += 2;
        extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_ER03_LEFT01");
        extraIdleTable[1][0].blendTimes[1] = 0.2f;
        extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_ER03_LEFT02");
        extraIdleTable[1][0].blendTimes[2] = 0.2f;


        extraIdleTable[1][1].numVariants += 2;
        extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_ER03_RIGHT01");
        extraIdleTable[1][1].blendTimes[1] = 0.2f;
        extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_ER03_RIGHT02");
        extraIdleTable[1][1].blendTimes[2] = 0.2f;


        extraIdleTable[2][0].numVariants += 2;
        extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_ER03_LEFT01");
        extraIdleTable[2][0].blendTimes[1] = 0.2f;
        extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_ER03_LEFT02");
        extraIdleTable[2][0].blendTimes[2] = 0.2f;


        extraIdleTable[2][1].numVariants += 2;
        extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_ER03_RIGHT01");
        extraIdleTable[2][1].blendTimes[1] = 0.2f;
        extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_ER03_RIGHT02");
        extraIdleTable[2][1].blendTimes[2] = 0.2f;
    }

    else if (globals.sceneCur->sceneID == 'AX05')
    {

        extraIdleTable[1][0].numVariants += 3;
        extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_AX05_LEFT01");
        extraIdleTable[1][0].blendTimes[1] = 0.2f;
        extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_AX05_LEFT02");
        extraIdleTable[1][0].blendTimes[2] = 0.2f;
        extraIdleTable[1][0].variants[3] = xStrHash("IDLE_COMMON_AX05_LEFT03");
        extraIdleTable[1][0].blendTimes[3] = 0.2f;


        extraIdleTable[1][1].numVariants += 3;
        extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_AX05_RIGHT01");
        extraIdleTable[1][1].blendTimes[1] = 0.2f;
        extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_AX05_RIGHT02");
        extraIdleTable[1][1].blendTimes[2] = 0.2f;
        extraIdleTable[1][1].variants[3] = xStrHash("IDLE_COMMON_AX05_RIGHT03");
        extraIdleTable[1][1].blendTimes[3] = 0.2f;


        extraIdleTable[2][0].numVariants += 3;
        extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_AX05_LEFT01");
        extraIdleTable[2][0].blendTimes[1] = 0.2f;
        extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_AX05_LEFT02");
        extraIdleTable[2][0].blendTimes[2] = 0.2f;
        extraIdleTable[2][0].variants[3] = xStrHash("IDLE_RARE_AX05_LEFT03");
        extraIdleTable[2][0].blendTimes[3] = 0.2f;


        extraIdleTable[2][1].numVariants += 3;
        extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_AX05_RIGHT01");
        extraIdleTable[2][1].blendTimes[1] = 0.2f;
        extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_AX05_RIGHT02");
        extraIdleTable[2][1].blendTimes[2] = 0.2f;
        extraIdleTable[2][1].variants[3] = xStrHash("IDLE_RARE_AX05_RIGHT03");
        extraIdleTable[2][1].blendTimes[3] = 0.2f;
    }
}

// 0x801118C0, size 0x4C, line 3628
zNPCStateResult zNPCEveFollowPlayerWithFidgetControl::Enter()
{



    followPlayerControl->Anim()->Init(extraIdleTable[0][0].variants[0], extraIdleTable[0][0].blendTimes[0], 0.0f);

    return PushChild(followPlayerControl, 0);
}

// 0x80111910, size 0x380, line 3638
zNPCStateResult zNPCEveFollowPlayerWithFidgetControl::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    curCycleNum++;



    int chosenRarity;
    for (chosenRarity = 2; chosenRarity >= 0; chosenRarity--)
    {
        if (curCycleNum % rarity[chosenRarity] == 0)
            break;
    }



    if (chosenRarity < 0) chosenRarity = 0;


    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;

    xVec3 toPlayer;
    toPlayer.Sub(npcEve->npcEntity->frame->mat.pos, wPlayer->frame->mat.pos);
    toPlayer.y = 0.0f;
    toPlayer.safe_normalize(xVec3::m_UnitAxisX);

    xVec3 xzPlayerRight = wPlayer->frame->mat.right;
    xzPlayerRight.y = 0.0f;
    xzPlayerRight.safe_normalize(xVec3::m_UnitAxisX);

    int side = toPlayer.dot(xzPlayerRight) > -0.00001f ? 0 : 1;


    NPCEveExtraIdleTableEntry *entry = &extraIdleTable[chosenRarity][side];
    U32 variant = xrand_RandomChoice(entry->numVariants - 1);

    U32 animID = entry->variants[variant];
    U32 newStateID = GetStateID(chosenRarity, side, variant);



    F32 blendTime = entry->blendTimes[variant];
    blendTime = (childStateID == newStateID && blendTime > 0.05f) ? 0.05f : blendTime;

    followPlayerControl->Anim()->Init(animID, blendTime, 0.0f);

    return PushChild(followPlayerControl, newStateID);
}

// 0x80111C90, size 0x20, line 3694
zNPCStateResult zNPCEveAimState::Enter()
{

    leanLerp = 1.0f;
    driveLerp = 1.0f;
    aimLerp = 1.0f;

    return zNPCStateResult::NotDone;
}

// 0x80111CB0, size 0x19C, line 3704
zNPCStateResult zNPCEveAimState::ActionUpdate(F32 dt)
{
    UpdateOrientation(dt);
    UpdatePosition(dt);

    UpdateLean(dt);




    bool animStopped = Anim()->IsAnimationStopped(GetNPCEntity());
    return animStopped ? zNPCStateResult::Done : zNPCStateResult::NotDone;


}

// 0x80111E50, size 0x458, line 3720
void zNPCEveAimState::UpdatePosition(F32 dt)
{










    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zNPCEntity *npcEntity = npcEve->GetEntity();
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    xVec3 playerPos = wPlayer->frame->mat.pos;


    zCam *cam = zViewportGetCamera(wPlayer->viewportIndex);
    xMat4x3 camMat = cam->camGroup.mat;
    xVec3 camPos = camMat.pos;
    xVec3 camAt = camMat.at;


    xVec3 camToPlayer, camToPlayerXZ;
    camToPlayer.Sub(playerPos, camPos);
    camToPlayerXZ = camToPlayer;

    camAt.y = 0.0f;
    camToPlayerXZ.y = 0.0f;
    camAt.NormalizeSafe();
    camToPlayerXZ.NormalizeSafe();

    F32 angle = xacos(camAt.dot(camToPlayerXZ));





    angle = CLAMP(angle, DEG2RAD(20.0f), DEG2RAD(30.0f));



    xVec3 camRight = camMat.right;
    camRight.y = 0.0f;
    F32 rightDot = camRight.dot(camToPlayerXZ);

    if (rightDot > 0.0f) angle = -angle;

    angle *= 2.0f;


    xVec3 camToEve;
    xVec3RotateOnAxis(camToEve, camToPlayer, xVec3::m_UnitAxisY, angle);

    xVec3 desiredPos;
    desiredPos.Add(camPos, camToEve);


    xVec3 instaVel;
    instaVel.ScaleDiff(desiredPos, npcEntity->GetMat()->pos, 1.0f / dt);


    npcEntity->frame->vel = instaVel;
    npcEntity->UpdateWithVelocity(dt);
    npcEntity->frame->vel = 0.0f;




}

// inlined everywhere
void zNPCEveAimState::UpdateOrientation(F32 dt)
{
    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    xVec3 orientation;
    if (strafe)
        orientation = zViewportGetCamera(wPlayer->viewportIndex)->camGroup.mat.at;
    else
        orientation = wPlayer->frame->mat.at;
    npcEve->npcSteering->ApplyHeadingToNPC(orientation, npcEve->npcEntity, dt, true);
}

// 0x801122B0, size 0x664, line 3814
void zNPCEveAimState::UpdateLean(F32 dt)
{





    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zNPCEntity *npcEntity = npcEve->GetEntity();
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;





    xVec2 stickInput = wPlayer->playerInput->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME);
    xVec3 camRelInput;
    npcEve->GetCameraRelativeInput(stickInput.x, stickInput.y, camRelInput);
    camRelInput.NormalizeSafe();


    F32 stickMag = stickInput.length();
    F32 stickNormMag = CLAMP((stickMag - 0.3f) * (1.0f / 0.7f), 0.0f, 1.0f);


    F32 npcNormXZ = npcEntity->frame->mat.at.lengthXZ();
    xVec3 npcAtXZ; npcAtXZ.assign(npcEntity->frame->mat.at.x / npcNormXZ, 0.0f, npcEntity->frame->mat.at.z / npcNormXZ);
    xVec3 npcRightXZ; npcRightXZ.assign(npcEntity->frame->mat.right.x / npcNormXZ, 0.0f, npcEntity->frame->mat.right.z / npcNormXZ);


    F32 rightProject = camRelInput.dot(npcRightXZ);
    F32 leanLerpDest = 1.0f + rightProject * stickNormMag;
    leanLerpDest = CLAMP(leanLerpDest, 0.0f, 2.0f);
    F32 blendDiff = LEAN_BLEND_SPEED * (leanLerpDest - leanLerp) * dt;
    if (fabsf(blendDiff) > fabsf(leanLerpDest - leanLerp))
        blendDiff = leanLerpDest - leanLerp;
    leanLerp += blendDiff;
    npcEntity->SetCurAnimLerp0(leanLerp);


    F32 aimLerpDest = 2.0f * -zViewportGetCamera(wPlayer->viewportIndex)->camGroup.mat.at.y;
    aimLerpDest = CLAMP(aimLerpDest, 0.0f, 2.0f);
    blendDiff = LEAN_BLEND_SPEED * (aimLerpDest - aimLerp) * dt;
    if (fabsf(blendDiff) > fabsf(aimLerpDest - aimLerp))
        blendDiff = aimLerpDest - aimLerp;
    aimLerp += blendDiff;
    npcEntity->SetCurAnimLerp1(aimLerp);


    F32 atProject = camRelInput.dot(npcAtXZ);
    F32 driveLerpDest = 1.0f + atProject * stickNormMag;
    driveLerpDest = CLAMP(driveLerpDest, 0.0f, 2.0f);
    blendDiff = LEAN_BLEND_SPEED * (driveLerpDest - driveLerp) * dt;
    if (fabsf(blendDiff) > fabsf(driveLerpDest - driveLerp))
        blendDiff = driveLerpDest - driveLerp;
    driveLerp += blendDiff;
    npcEntity->SetCurAnimLerp2(driveLerp);
}

// 0x80112920, size 0x190, line 3880
void zNPCEveAimWithFidgetControl::Initialize()
{
    animAction = zNPCState::Create<zNPCEveAimState>("zNPCEveAimState");
    animAction->IncRefCount();

    curCycleNum = 0;

    InitAnims();


    rarity[0] = 1;
    rarity[1] = 3;
    rarity[2] = 9;
}

// 0x80112AB0, size 0x70, line 3895
void zNPCEveAimWithFidgetControl::Deinitialize()
{
    animAction->DecRefCount();
    animAction = NULL;
}

// 0x80112B20, size 0x2FC, line 3901
void zNPCEveAimWithFidgetControl::InitAnims()
{











    extraIdleTable[0][0].numVariants = 1;
    extraIdleTable[0][0].variants[0] = xStrHash("IDLE_DEFAULT_LEFT01");
    extraIdleTable[0][0].blendTimes[0] = 0.2f;


    extraIdleTable[0][1].numVariants = 1;
    extraIdleTable[0][1].variants[0] = xStrHash("IDLE_DEFAULT_RIGHT01");
    extraIdleTable[0][1].blendTimes[0] = 0.2f;


    extraIdleTable[1][0].numVariants = 1;
    extraIdleTable[1][0].variants[0] = xStrHash("IDLE_COMMON_LEFT01");
    extraIdleTable[1][0].blendTimes[0] = 0.2f;


    extraIdleTable[1][1].numVariants = 1;
    extraIdleTable[1][1].variants[0] = xStrHash("IDLE_COMMON_RIGHT01");
    extraIdleTable[1][1].blendTimes[0] = 0.2f;


    extraIdleTable[2][0].numVariants = 1;
    extraIdleTable[2][0].variants[0] = xStrHash("IDLE_RARE_LEFT01");
    extraIdleTable[2][0].blendTimes[0] = 0.2f;


    extraIdleTable[2][1].numVariants = 1;
    extraIdleTable[2][1].variants[0] = xStrHash("IDLE_RARE_RIGHT01");
    extraIdleTable[2][1].blendTimes[0] = 0.2f;

    // scenes with extra idle animations
    if (globals.sceneCur->sceneID == 'ER03')
    {

        extraIdleTable[1][0].numVariants += 2;
        extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_ER03_LEFT01");
        extraIdleTable[1][0].blendTimes[1] = 0.2f;
        extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_ER03_LEFT02");
        extraIdleTable[1][0].blendTimes[2] = 0.2f;


        extraIdleTable[1][1].numVariants += 2;
        extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_ER03_RIGHT01");
        extraIdleTable[1][1].blendTimes[1] = 0.2f;
        extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_ER03_RIGHT02");
        extraIdleTable[1][1].blendTimes[2] = 0.2f;


        extraIdleTable[2][0].numVariants += 2;
        extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_ER03_LEFT01");
        extraIdleTable[2][0].blendTimes[1] = 0.2f;
        extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_ER03_LEFT02");
        extraIdleTable[2][0].blendTimes[2] = 0.2f;


        extraIdleTable[2][1].numVariants += 2;
        extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_ER03_RIGHT01");
        extraIdleTable[2][1].blendTimes[1] = 0.2f;
        extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_ER03_RIGHT02");
        extraIdleTable[2][1].blendTimes[2] = 0.2f;
    }

    else if (globals.sceneCur->sceneID == 'AX05')
    {

        extraIdleTable[1][0].numVariants += 3;
        extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_AX05_LEFT01");
        extraIdleTable[1][0].blendTimes[1] = 0.2f;
        extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_AX05_LEFT02");
        extraIdleTable[1][0].blendTimes[2] = 0.2f;
        extraIdleTable[1][0].variants[3] = xStrHash("IDLE_COMMON_AX05_LEFT03");
        extraIdleTable[1][0].blendTimes[3] = 0.2f;


        extraIdleTable[1][1].numVariants += 3;
        extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_AX05_RIGHT01");
        extraIdleTable[1][1].blendTimes[1] = 0.2f;
        extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_AX05_RIGHT02");
        extraIdleTable[1][1].blendTimes[2] = 0.2f;
        extraIdleTable[1][1].variants[3] = xStrHash("IDLE_COMMON_AX05_RIGHT03");
        extraIdleTable[1][1].blendTimes[3] = 0.2f;


        extraIdleTable[2][0].numVariants += 3;
        extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_AX05_LEFT01");
        extraIdleTable[2][0].blendTimes[1] = 0.2f;
        extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_AX05_LEFT02");
        extraIdleTable[2][0].blendTimes[2] = 0.2f;
        extraIdleTable[2][0].variants[3] = xStrHash("IDLE_RARE_AX05_LEFT03");
        extraIdleTable[2][0].blendTimes[3] = 0.2f;


        extraIdleTable[2][1].numVariants += 3;
        extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_AX05_RIGHT01");
        extraIdleTable[2][1].blendTimes[1] = 0.2f;
        extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_AX05_RIGHT02");
        extraIdleTable[2][1].blendTimes[2] = 0.2f;
        extraIdleTable[2][1].variants[3] = xStrHash("IDLE_RARE_AX05_RIGHT03");
        extraIdleTable[2][1].blendTimes[3] = 0.2f;
    }
}

// 0x80112E20, size 0x4C, line 4016
zNPCStateResult zNPCEveAimWithFidgetControl::Enter()
{



    animAction->Anim()->Init(extraIdleTable[0][0].variants[0], extraIdleTable[0][0].blendTimes[0], 0.0f);

    return PushChild(animAction, 0);
}

// 0x80112E70, size 0x380, line 4026
zNPCStateResult zNPCEveAimWithFidgetControl::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    curCycleNum++;



    int chosenRarity;
    for (chosenRarity = 2; chosenRarity >= 0; chosenRarity--)
    {
        if (curCycleNum % rarity[chosenRarity] == 0)
            break;
    }



    if (chosenRarity < 0) chosenRarity = 0;


    zNPCEve *npcEve = (zNPCEve *)npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;

    xVec3 toPlayer;
    toPlayer.Sub(npcEve->npcEntity->frame->mat.pos, wPlayer->frame->mat.pos);
    toPlayer.y = 0.0f;
    toPlayer.safe_normalize(xVec3::m_UnitAxisX);

    xVec3 xzPlayerRight = wPlayer->frame->mat.right;
    xzPlayerRight.y = 0.0f;
    xzPlayerRight.safe_normalize(xVec3::m_UnitAxisX);

    int side = toPlayer.dot(xzPlayerRight) > -0.00001f ? 0 : 1;


    NPCEveExtraIdleTableEntry *entry = &extraIdleTable[chosenRarity][side];
    U32 variant = xrand_RandomChoice(entry->numVariants - 1);

    U32 animID = entry->variants[variant];
    U32 newStateID = GetStateID(chosenRarity, side, variant);



    F32 blendTime = entry->blendTimes[variant];
    blendTime = (childStateID == newStateID && blendTime > 0.05f) ? 0.05f : blendTime;

    animAction->Anim()->Init(animID, blendTime, 0.0f);

    return PushChild(animAction, newStateID);
}
