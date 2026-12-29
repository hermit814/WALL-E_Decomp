// zWallePlayer.cpp: written by hand, 85 of 85 functions match the original (REV0).

// zWallePlayer.cpp : WALL-E as a player: treads, box form, laser, cubes
const F32 TREAD_EMIT_TIME = 0.07f;
const F32 LEAN_SCALE = 15.0f;
const F32 WALLE_GRAVITY_BOXFORM = -19.6f;
const F32 CUBE_TO_TREAD_VELOCITY_DAMPEN = 0.7f;
const F32 CUBE_TO_TREAD_VELOCITY_MIN = 5.8f;
const F32 BOXFORM_SPHERE_VELOCITY = 5.0f;
const F32 BOXFORM_CUBE_SURF_TIME = 0.01f;
const F32 BOXFORM_BALL_SURF_TIME = 0.1f;
const F32 INTOCUBE_JUMP_HEIGHT = 2.3f;
const F32 BOXJUMP_SCALEYVEL = 0.25f;
const F32 BOXJUMP_MIN_VEL = 0.8f;
const F32 BOXFORM_FLOORCOLLISION_ANGLE = 0.7f;
const F32 WALE_CHEVRON_BOOST_FORCE = 20.0f;
const F32 WALE_CHEVRON_DURATION = 3.0f;
const F32 WALE_CHEVRON_MOMENTUM = 0.98f;
const F32 EXTRA_CHEV_TURN_FORCE = 3.0f;
const F32 BOXFORM_GROUNDED_ROT = 10.0f;
const F32 BOXJUMP_CONTROL = 20.0f;
const F32 BOXJUMP_SLIPPERY_CONTROL_MIN = 10.0f;
const F32 BOXJUMP_XZDAMPING = 0.92f;
const F32 DEFAULT_MOVE_SPEED = 8.0f;
const F32 ROTATE_SPEED = 3.0f * PI;
const F32 FP_ROTATE_SPEED = PI;
const F32 MAX_AIMING_MOVE_SPEED = 6.0f;
const F32 MAX_AIMING_TURN_SPEED = 5.0f;
const F32 FADE_TO_AIM_ONLY_DELAY = 2.0f;
const F32 FADE_TO_AIM_ONLY_DURATION = 1.0f;
const F32 AIM_FORWARD_MIN_FLIP_ANGLE = DEG2RAD(-120.0f);
const F32 AIM_FORWARD_MAX_FLIP_ANGLE = DEG2RAD(80.0f);
const F32 AIM_REVERSE_MIN_FLIP_ANGLE = DEG2RAD(-100.0f);
const F32 AIM_REVERSE_MAX_FLIP_ANGLE = DEG2RAD(60.0f);
const F32 MAX_FORWARD_FACE_RECORRECT_SPEED = 2.0f * PI;
const F32 SLOPE_DIR_BLEND_RATE = 4.0f;
const F32 LEAN_BLEND_SPEED = 6.0f;
const F32 LIGHTHIT_SOMECONTROL_TIME = 1.0f;
const F32 HEAVYHIT_SOMECONTROL_TIME = 2.0f;
const F32 STEEP_SLIP_AMOUNT = 0.75f;
const F32 STEEP_SLIP_ANGLE = DEG2RAD(25.0f);
const F32 STEEP_SLIP_TIME = 0.3f;
const F32 STEEP_SLIP_GRIP_TIME = 0.5f;
const F32 MIN_TREADFORM_FRICTION = 0.01f;
const F32 BOXFORM_CUBE_FRICTION_MAX = 0.25f;
F32 MOVE_SPEED = 8.0f;
F32 laserDamage = 1.0f;
F32 laserSpeed = 1000.0f;
F32 laserPressTimer = 0.25f;
F32 laserHoldTimer = 0.5f;
const F32 AUTOTARGET_DIST_THRESHOLD = 35.0f;
const F32 TURN_AND_SHOOT_TIME = 0.5f;
const F32 SHOOTABLE_ANGLE_STOPPED = DEG2RAD(85.0f);
const F32 SHOOTABLE_ANGLE_FULL_SPEED = DEG2RAD(50.0f);
const F32 LASER_WMG3_X_OFFSET = 1.3f;
const F32 LASER_WMG3_Y_OFFSET = 0.87f;
const F32 LASER_WMG3_Z_OFFSET = 1.65f;
const F32 STUN_RECOVERY_MULTIPLIER = 2.0f;
const F32 STUN_INVULNERABLE_TIME = 3.0f;
const F32 MP_SHIELD_SPEED = 2.0f * PI;
const F32 MP_HAMMER_SPEED = 0.25f;
const F32 MP_HAMMER_HOLD_TIME = 0.25f;

// 0x801908F0, size 0x3AC, line 333
void zWallePlayer::ParseIni()
{
    GetParameter("NormalTurnFactor", &normalTurnFactor, 6.0f);
    GetParameter("StoppedTurnSpeedUp", &stoppedTurnSpeedUp, 1.0f);
    GetParameter("AttackTurnFactor", &attackTurnFactor, 2.0f);
    GetParameter("AirTurnFactor", &airTurnFactor, 5.0f);



    F32 DEFAULT_SPEED_NORMAL[6] = { 0.6f, 3.0f, 7.5f, 0.5f, 0.9f, 1.0f };
    GetParameterList("MoveSpeedNormal", moveSpeedNormal, 6, DEFAULT_SPEED_NORMAL);

    F32 DEFAULT_SPEED_JUMP[6] = { 0.6f, 3.0f, 6.0f, 0.1f, 0.9f, 1.0f };
    GetParameterList("MoveSpeedJump", moveSpeedJump, 6, DEFAULT_SPEED_JUMP);

    F32 DEFAULT_ANIM_WALK[3] = { 3.0f, 0.0f, 2.5f };
    GetParameterList("AnimWalk", animWalk, 3, DEFAULT_ANIM_WALK);

    F32 DEFAULT_ANIM_RUN[3] = { 4.0f, 0.5f, 1.5f };
    GetParameterList("AnimRun", animRun, 3, DEFAULT_ANIM_RUN);

    GetParameter("MoveAcceleration", &moveAcceleration, 3.0f);
    GetParameter("MoveDeceleration", &moveDeceleration, 6.0f);

    GetParameter("SkidStopDeceleration", &skidStopDeceleration, 1.75f);
    GetParameter("SkidStopDecelTime", &skidStopDecelTime, 0.3f);
    GetParameter("SkidStopLerpTime", &skidStopLerpTime, 0.15f);

    GetParameter("MinimumRunTime", &minimumRunTime, 1.7f);

    GetParameter("UseMinimumWalkSpeed", &WALK_USE_MINSPEED, false);

    zCommonPlayer::ParseIni();
}

// 0x80190CA0, size 0x1950, line 369
void zWallePlayer::Init(xEntAsset *asset)
{
    threadFXStarted = false;
    landVFXTimer = 0.0f;




    SETTLE_RATE = 0.5f;


    ENV_COLLS_BUFFER = 1.3f;
    SPEED_INCREASE_MULTIPLIER = 1.5f;
    Y_SPEED_NPC_KNOCK_BACK = 5.0f;
    BOULDER_FORCE_MAX = 5.0f;


    LEAN_MIN_ANGLE = 0.0872665f;
    LEAN_MAX_ANGLE = 0.698132f;
    LEAN_SMOOTH_CONSTANT = 20.0f;
    LEAN_SMOOTH_MINRATE = 1.0f;
    LEAN_MOVE_MAXDEFLECT = 0.5f;

    MOUNT_DELAY_TIME = 0.1f;
    SHORT_TIME = 0.1f;

    THROW_TURN_SPEED = 15.0f;

    sAutoMoveMaxParam = 4.0f;

    DEFAULT_BLEND_TIME = 0.05f;

    MIN_MOVEMENT_ANGLE = 1.0472f;
    MIN_ANIMATE_MOVEMENT_ANGLE = 0.0872665f;
    MAX_TURN_INPLACE_TIME = 0.1f;



    KNOCKBACK_HORIZ = 5.0f;
    KNOCKBACK_VERT = 3.0f;
    MAX_JUGGLE_COUNT = 2;

    LOW_HEALTH_THRESHOLD = 15.0f;
    CHASE_USE_LIGHT_DAMAGE = 1.0f;


    SLIDE_AIR_FADE_TIME = 2.15f;
    SLIDE_GROUND_FADE_TIME = 0.4f;
    MAX_VEL_DOT_NORM = 0.965926f;


    CAMERA_ENEMY_DISTANCE_TWEAK = 1.5f;
    CAMERA_CROUCH_TWEAK = -1.0f;

    ZOOM_IN_DELAY = 2.0f;
    ZOOM_IN_BLEND_TIME = 5.0f;
    ZOOM_IN_DISTANCE = 3.5f;
    REVERSE_ZONE = 20.0f;

    FAST_RUN_TURN_FACTOR = 1.0f;
    MIN_WALK_ANALOGMAG = 0.76f;
    STICKY_RUN_MULT = 0.75f;
    GLIDE_DAMP_FACTOR = 0.45f;


    setCounterTwistThisFrame = false;
    AimBlend0 = 0.0f;
    AimBlend1 = 0.0f;

    actualVelocity = xVec3::m_Null;

    chevronTimer = 0.0f;

    SetIsWalle();


    pWeight = 1000.0f;

    U32 mySize;
    U64 characterAssetID = zPlayerResourcesGetCharacterAssetID(playerIndex);

    zCharacterAsset *pCharacterAsset = (zCharacterAsset *)xSTFindAsset(characterAssetID, &mySize);
    if (pCharacterAsset)
    {


        if (zSoundSourcesPhysics::ValidateAssets(pCharacterAsset->SoundsPhysics))
        {
            soundSourcesPhysics = zSoundSourcesPhysics::GetInstance();

            soundSourcesPhysics->Init(pCharacterAsset->SoundsPhysics);
        }
    }

    zCommonPlayer::Init(asset);

    pad = playerInput;
    lastUsedPadMRI = -1;
    if (pad)

        lastUsedPadMRI = zPlayerInputNS::GetGamePort(pad);




    InitCombat(NULL, 0);
    LoadSetupUpgrades();


    zCombat *combat = GetCombat();
    if (combat)
    {
        combat->maximumHitPoints = HP_START;



        if (!Get_defeated())
            combat->currentHitPoints = combat->maximumHitPoints;
    }


    markerGreen = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(reticleGreenList[playerIndex])));


    markerRed = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(reticleRedList[playerIndex])));


    markerIRWarning = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(reticleIRWarningList[playerIndex])));


    markerIRError = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(reticleIRErrorList[playerIndex])));


    markerHealth = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(healthMeterList[playerIndex])));


    view = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(targetViewList[playerIndex])));



    target = new (Memory::GlobalHeap, eMemMgrTag_Player) zTarget(viewportIndex, pad, markerGreen, markerRed, markerIRWarning, markerIRError, markerHealth, view);

    target->SetOwner(this);
    target->Reset();


    eve = NULL;
    gEveVisible = false;
    gEveHasTarget = false;

    gEveControl = false;
    eveGrabbed = false;
    inStorkJump = false;
    wantEndStorkJump = false;
    evePos = NULL;
    waleProjectileObjID = 0;
    projectileEveID = 0;
    ResetEveGasTank();



    updateDelay = 0.0f;
    priorityEnt = NULL;
    canAutoHit = false;


    laserAutoTargetUpdateDelay = 0.0f;
    laserAutoTargetPriorityEnt = NULL;
    laserAutoTargetCanAutoHit = false;


    poiEnt = NULL;
    headTrackingUpdateDelay = 0.0f;


    carryingGun = false;


    overheadHammer = false;
    flameThrower = false;
    shield = false;
    ResetOverheadHammerMatrix();

    timeSinceLastMoveInput = 0.0f;
    twistAngle = 0.0f;
    forwardFocus = true;
    walkLerp = 0.0f;
    pitchLerp = 0.0f;


    for (int i = 0; i < 16; i++)
        laser[i].Init(this, target);

    laserCI.SetAssetFromUIDRef("Laser_New_Ref");
    laserCI.owner = this;











    for (int i = 0; i < 16; i++)
        laser[i].SetBasicRuntimeEntityCI(&laserCI);


    laserUpgradedCI.SetAssetFromUIDRef("Laser_New_PowerUp_Ref");
    laserUpgradedCI.owner = this;








    for (int i = 0; i < 16; i++)

        laser[i].SetUpgradedRuntimeEntityCI(&laserUpgradedCI);


    laserFilterList[0] = NULL;


    laserRateLimited = true;
    laserRateCounter = 0.0f;
    laserHoldRateCounter = 0.0f;

    SetStunable(false);

    proceduralHitTimer = 0.0f;


    compactTrash = false;
    cubeType = (eCubeType)0;
    toBuildCube = 0;
    powGroup = NULL;
    powGroupID = 0;

    projectileManager.Init(this);


    lastTreadDecalID = 0;
    treadSurfaceTimeLeft = 0.0f;
    lastTreadEmitTime = 0.0f;

    treadDefaultDecal = (zDecal *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_WALLE_Tread_Default_Decal")));

    curTreadDecal = treadDefaultDecal;

    xMat3x3Euler(&treadOffsetLf, 0.0f, PI / 2.0f, 0.0f);
    treadOffsetLf.pos.assign(0.0f, 0.0f, 0.25f);
    xMat3x3Euler(&treadOffsetRt, 0.0f, -PI / 2.0f, 0.0f);
    treadOffsetRt.pos.assign(0.0f, 0.0f, -0.25f);

    lastTreadEmitPosLf.assign(0.0f, 0.0f, 0.0f);
    lastTreadEmitPosRt.assign(0.0f, 0.0f, 0.0f);

    lastTreadFXScriptID = 0;

    treadTransform[0] = g_I3;
    treadTransform[1] = g_I3;
    treadSuspensionPos[0] = 0.0f;
    treadSuspensionPos[1] = 0.0f;
    treadRotationUp[0] = xVec3::m_UnitAxisY;
    treadRotationUp[1] = xVec3::m_UnitAxisY;
    treadPivotDrift[0] = 0.0f;
    treadPivotDrift[1] = 0.0f;
    treadUnsupportedAngularVelocity[0] = 0.0f;
    treadUnsupportedAngularVelocity[1] = 0.0f;
    treadSupported[0] = false;
    treadSupported[1] = false;

    SetIsWalle();
    SetOverHeadGrab(false);
    SetSwitchLever(0);
    gBoostChevron = false;

    hitControlState = 0;
    hitControlTimer = 0.0f;

    dotTimer = 0.0f;
    airTimer = 0.0f;

    oldUpHillVec.assign(0.0f, 0.0f, 0.0f);
    slopeControlDamp = 0.0f;

    yProxyOffset = 0.0f;

    targetOrientation.assign(0.0f, 1.0f, 0.0f);
    movementSurfaceNormal.assign(0.0f, 1.0f, 0.0f);


    headTracker.Init(this, 24, 46, 34, false);
    headTracker.SetLimits(DEG2RAD(-25.0f), DEG2RAD(25.0f), -PI, PI, DEG2RAD(-10.0f), DEG2RAD(10.0f), 20.0f, false);




    MOVE_SPEED = DEFAULT_MOVE_SPEED;


    if (zSceneInWiiMultiplayer())
    {

        viewportIndex = 0;
        target->SetViewport(0);
        laserRateLimited = true;


        if (zSceneInMultiplayerTanks())
        {
            MOVE_SPEED = 2.5f;

            laserSpeed = 7.0f;
        for (int i = 0; i < 16; i++)
        {
            LaserInfo *li = laser[i].GetBasicLaserInfo(); if (li)
                li->speed = laserSpeed;
        }

            laserPressTimer = 0.75f;
            laserHoldTimer = 1.5f;
        }
        else if (zSceneInMultiplayerTumbler())
        {
            MOVE_SPEED = 4.0f;

            laserSpeed = 7.0f;
        for (int i = 0; i < 16; i++)
        {
            LaserInfo *li = laser[i].GetBasicLaserInfo(); if (li)
                li->speed = laserSpeed;
        }




        }
    }
    else if (zSceneInDeathmatch())
    {
        laserDamage = 2.0f;
        for (int i = 0; i < 16; i++)
        {
            LaserInfo *li = laser[i].GetBasicLaserInfo(); if (li)
                li->damage = laserDamage;
        }
    }

    cappedSurfaceNormal.assign(0.0f, 1.0f, 0.0f);
    trueSurfaceNormal.assign(0.0f, 1.0f, 0.0f);

    pcollisionListenerCube = NULL;
    pcollisionListenerBall = NULL;

    boxBounceCount = 0;
    boxBounceTime = 0.0f;

    vocalInputAction = 30;

    boxFormMovementDirection.setIdentity();


    if (!zSceneInAllMultiplayer())
    {
        if (gWalleCheats.walleLaser)
        {
            SetCarryingGun(true);
        }
        if (gWalleCheats.walleSuperLaser)
        {
            for (int i = 0; i < 16; i++)
                laser[i].PermanentlyUpgrade();
        }
    }
}

// 0x801925F0, size 0xCF0, line 754
void zWallePlayer::InitActions()
{
    actionManager.Init(36);

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerIdle());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerSkidStop());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerWalk());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerRun());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerSlip());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerFall());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerFallToDeath());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerLand());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerTriggered());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerHitLaunch());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerDefeated());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerBoardLaunch());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerChargeboard());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerActionLaunch());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zCommonPlayerActionPushPull());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerSwitchLever());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerDash());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerWalkStart());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerMGWin());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerMGLose());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerIntoCube());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerCompactTrash());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerReverse());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerStorkJump());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerContextSwitchLever());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerContextFixVendingMachine());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerContextOverHeadGrab());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerContextPickUpCube());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerThrowCube());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerShootGun());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerSwitchCube());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerZeroPointHit());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerZeroPointLaunch());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerZeroPointLand());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerRegenerate());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zWallePlayerCheat());

}

// 0x801932E0, size 0xA4, line 802
void zWallePlayer::SceneSetup()
{
    zPlayer::SceneSetup();











    engineSound.sceneEnter();

}

// 0x80193390, size 0xBCC, line 830
void zWallePlayer::Reset()
{
    zCommonPlayer::Reset();


    if (pCharacterProxy && pRigidBody)
    {
        hkVector4 hk_pos(frame->mat.pos.x, frame->mat.pos.y + GetCapsuleHeight() / 2.0f, frame->mat.pos.z, 0.0f);
        pCharacterProxy->setPosition(hk_pos);
        pCharacterProxy->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
    }


    SetCarryingGun(false);
    compactTrash = false;

    if (zSceneInAllMultiplayer())
    {
        SetOverheadHammer(false);
        SetFlameThrower(false);
        SetShield(false);
        ResetOverheadHammerMatrix();

        shieldRotAngle = 0.0f;
        swingHammer = false;
        hammerRotPercent = 0.0f;
        swingHammerDown = true;
        hammerDownTimer = 0.0f;
    }


    ResetEve();

    if (!pRigidBody)
    {

        F32 capHeight;
        if (zSceneInAllMultiplayer() && (globals.sceneCur->sceneID & 0xFFFFFF00) != 'WMG\0')
        {
            capRadius = 0.88f;
            capHeight = 1.9f;
        }
        else
        {
            capRadius = 0.427f;
            capHeight = 1.016f;
        }

        F32 len = capHeight - 2.0f * capRadius;

        hkVector4 v0(0.0f, capRadius, 0.0f, 0.0f);
        hkVector4 v1(0.0f, capRadius + len, 0.0f, 0.0f);



        hkpRigidBodyCinfo cinfo;



        hkpShape *temp_shape_ball = new hkpSphereShape(0.3f);
        cinfo.m_motionType = hkpMotion::MOTION_DYNAMIC;
        cinfo.m_qualityType = HK_COLLIDABLE_QUALITY_CRITICAL;
        cinfo.m_shape = CHavokShapeBuilder::getInstance().getShape(temp_shape_ball, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));
        cinfo.m_mass = pWeight;
        cinfo.m_restitution = 0.65f;
        cinfo.m_friction = 1.0f;
        cinfo.m_collisionFilterInfo = hkpGroupFilter::calcFilterInfo(eNoCollisionLayer, 0, 0, 0);
        cinfo.m_maxAngularVelocity = 10.0f;
        cinfo.m_maxLinearVelocity = 200.0f;
        hkpInertiaTensorComputer::setShapeVolumeMassProperties(cinfo.m_shape, pWeight, cinfo);
        pRigidBodyBall = new hkpRigidBody(cinfo);

        temp_shape_ball->removeReference();

        cinfo.m_shape->removeReference();


        halfExtents.set(0.225f, 0.225f, 0.245f, 0.0f);
        hkpShape *temp_shape = new hkpBoxShape(halfExtents, hkConvexShapeDefaultRadius);
        cinfo.m_motionType = hkpMotion::MOTION_DYNAMIC;
        cinfo.m_qualityType = HK_COLLIDABLE_QUALITY_CRITICAL;
        cinfo.m_shape = CHavokShapeBuilder::getInstance().getShape(temp_shape, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));
        cinfo.m_mass = pWeight;
        cinfo.m_restitution = 0.1f;
        cinfo.m_friction = 1.0f;
        cinfo.m_collisionFilterInfo = hkpGroupFilter::calcFilterInfo(eNoCollisionLayer, 0, 0, 0);
        cinfo.m_maxAngularVelocity = 10.0f;
        cinfo.m_maxLinearVelocity = 200.0f;

        hkpInertiaTensorComputer::setShapeVolumeMassProperties(cinfo.m_shape, pWeight, cinfo);
        pRigidBodyCube = new hkpRigidBody(cinfo);

        temp_shape->removeReference();

        cinfo.m_shape->removeReference();



        pRigidBodyCube->addProperty(6666, hkpPropertyValue(0));
        pRigidBodyBall->addProperty(6666, hkpPropertyValue(0));
        pRigidBodyCube->addProperty(9999, hkpPropertyValue(0));
        pRigidBodyBall->addProperty(9999, hkpPropertyValue(0));

        pRigidBodyCube->setUserData((unsigned long)this);
        pRigidBodyBall->setUserData((unsigned long)this);


        pcollisionListenerCube = new (Memory::GlobalHeap, eMemMgrTag_Player) zPlayerRigidBodyCollisionListener(pRigidBodyCube);
        pcollisionListenerBall = new (Memory::GlobalHeap, eMemMgrTag_Player) zPlayerRigidBodyCollisionListener(pRigidBodyBall);






        xHavok_ImmediateAddToSimWorld(pRigidBodyCube, HK_ENTITY_ACTIVATION_DO_ACTIVATE);
        xHavok_ImmediateAddToSimWorld(pRigidBodyBall, HK_ENTITY_ACTIVATION_DO_ACTIVATE);

        pRigidBodyCube->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
        pRigidBodyBall->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
        pRigidBodyCube->setQualityType(HK_COLLIDABLE_QUALITY_CRITICAL);
        pRigidBodyBall->setQualityType(HK_COLLIDABLE_QUALITY_CRITICAL);


        pRigidBodyTypeCurrent = ezWallePlayerRigidBodyType_Cube;
        pRigidBody = pRigidBodyCube;

        pRigidBodyCube->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
        pRigidBodyBall->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));


        pPhantomObject = new hkpSimpleShapePhantom(new hkpCapsuleShape(v0, v1, capRadius), hkTransform::getIdentity(), hkpGroupFilter::calcFilterInfo(13, 0, 0, 0));


        pPhantomObject->addProperty(6666, hkpPropertyValue(1));
        pPhantomObject->addProperty(9999, hkpPropertyValue(1));

        pPhantomObject->setUserData((unsigned long)this);


        hkpCharacterProxyCinfo cpci;
        hkVector4 gravity(0.0f, -9.8f, 0.0f, 0.0f);
        xVec3 *pos = &frame->mat.pos;


        pos->y += capRadius;


        cpci.m_position.set(pos->x, pos->y, pos->z, 0.0f);
        cpci.m_staticFriction = 0.0f;
        cpci.m_dynamicFriction = 1.0f;
        cpci.m_up.setNeg4(gravity);
        cpci.m_up.normalize3();
        cpci.m_userPlanes = 4;
        cpci.m_maxSlope = DEG2RAD(60.0f);
        cpci.m_characterMass = pWeight;

        cpci.m_shapePhantom = pPhantomObject;

        cpci.m_characterStrength = 40000.0f;

        pCharacterProxy = new hkpCharacterProxy(cpci);

        pTreadRayPhantom = new hkpAabbPhantom(hkAabb(hkVector4(pos->x - 1.0f, pos->y - 0.5f, pos->z - 1.0f, 0.0f), hkVector4(pos->x + 1.0f, pos->y + 0.5f, pos->z + 1.0f, 0.0f)), hkpGroupFilter::calcFilterInfo(13, 0, 0, 0));



        hkpPropertyValue prop(1);
        pTreadRayPhantom->addProperty(7777, prop);

        xHavok_ImmediateAddToSimWorldPhantomObject(pTreadRayPhantom);


        hkVector4 hk_pos(pos->x, pos->y, pos->z, 0.0f);
        pCharacterProxy->setPosition(hk_pos);
        pCharacterProxy->addCharacterProxyListener(new zWallePlayerCharacterProxyCollisionListener());


        xHavok_ImmediateAddToSimWorldPhantom(pPhantomObject);


        target->SetHKWorld(pRigidBody->getWorld());


        laserFilterList[0] = pPhantomObject;

        for (int i = 0; i < 16; i++)
            laser[i].SetTargetFilterList(laserFilterList, 1);
    }
    else
    {


        pRigidBodyTypeCurrent = ezWallePlayerRigidBodyType_Cube;
        pRigidBody = pRigidBodyCube;
        SetRigidBodyCollision(pRigidBodyCube);


        pRigidBodyCube->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
        pRigidBodyCube->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
        pRigidBodyBall->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
        pRigidBodyBall->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));

        xHavok_SetCollisionFilterInfo(pRigidBodyCube, (E_HAVOK_COLLIDE_FILTER_LAYER)hkpGroupFilter::calcFilterInfo(eNoCollisionLayer, 0, 0, 0));
        xHavok_SetCollisionFilterInfo(pRigidBodyBall, (E_HAVOK_COLLIDE_FILTER_LAYER)hkpGroupFilter::calcFilterInfo(eNoCollisionLayer, 0, 0, 0));

        pRigidBodyCube->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
        pRigidBodyBall->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);


        pRigidBodyCube->editProperty(9999, hkpPropertyValue(0));
        pRigidBodyBall->editProperty(9999, hkpPropertyValue(0));

        pPhantomObject->editProperty(9999, hkpPropertyValue(1));
    }




    hitControlState = 0;
    dotTimer = 0.0f;

    laserRateCounter = 0.0f;
    laserHoldRateCounter = 0.0f;
    StunValueReset();

    boxBounceCount = 0;
    boxBounceTime = 0.0f;
    boxFormDampenMovementTimer = 0.0f;

    Set_context_state(false);
    boxFormTumbleNormal = g_Y3;


    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)51);
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)49);


    engineSound.sceneReset();



    prevLookAtEnt = NULL;
    curLookAtEnt = NULL;
    headTracker.Reset();


    zNPCBase *slaveNPC = GetSlaveNPC();
    if (slaveNPC)
        ((zNPCEve *)slaveNPC)->ResetPosition();

    playedRegenAnim = false;

    turnFirstFrame = true;

    if (!zSceneInAllMultiplayer())
    {
        if (gWalleCheats.walleLaser)
        {
            SetCarryingGun(true);
        }
        if (gWalleCheats.walleSuperLaser)
        {
            for (int i = 0; i < 16; i++)
                laser[i].PermanentlyUpgrade();
        }
    }
}

// 0x80194100, size 0x64, line 1101
void zWallePlayer::ResetEve()
{
    eve = NULL;
    gEveVisible = false;
    gEveHasTarget = false;
    gEveControl = false;
    eveGrabbed = false;
    inStorkJump = false;
    wantEndStorkJump = false;
    evePos = NULL;
    waleProjectileObjID = 0;
    projectileEveID = 0;
    ResetEveGasTank();
}

// 0x80194170, size 0x2E4, line 1117
void zWallePlayer::LoadCheckPoint()
{
    zPlayer::LoadCheckPoint();

    pRigidBodyCube->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
    pRigidBodyBall->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));


    zNPCBase *slaveNPC = GetSlaveNPC();
    if (slaveNPC)
        ((zNPCEve *)slaveNPC)->ResetPosition();
}

// 0x80194460, size 0x328, line 1131
void zWallePlayer::LoadCheckPointB(xVec3 position, F32 rotation)
{
    zPlayer::LoadCheckPointB(position, rotation);

    pRigidBodyCube->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
    pRigidBodyBall->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));


    zNPCBase *slaveNPC = GetSlaveNPC();
    if (slaveNPC)
        ((zNPCEve *)slaveNPC)->ResetPosition();
}

// 0x80194790, size 0x1F4, line 1145
void zWallePlayer::Exit()
{


    xHavok_ImmediateRemoveFromSimWorld(pRigidBodyBall);
    xHavok_ImmediateRemoveFromSimWorld(pRigidBodyCube);

    Delete(Memory::GlobalHeap, pcollisionListenerCube);
    Delete(Memory::GlobalHeap, pcollisionListenerBall);

    pRigidBody = pRigidBodyBall = pRigidBodyCube = NULL;

    if (pCharacterProxy)
    {
        pCharacterProxy->removeReference();
        pCharacterProxy = NULL;
    }

    xHavok_ImmediateRemoveFromSimWorldPhantomObject(pTreadRayPhantom);
    pTreadRayPhantom->removeReference();
    pTreadRayPhantom = NULL;

    xHavok_ImmediateRemoveFromSimWorldPhantom(pPhantomObject);
    pPhantomObject = NULL;

    if (pad)
        lastUsedPadMRI = zPlayerInputNS::GetGamePort(pad);
    else
        lastUsedPadMRI = -1;

    Delete(Memory::GlobalHeap, target);
    target = NULL;


    engineSound.sceneExit();



    zCommonPlayer::Exit();
}

// 0x801949D0, size 0xB6C, line 1187
void zWallePlayer::DefaultBeginUpdate(F32 dt)
{
    setCounterTwistThisFrame = false;


    for (int i = 0; i < 16; i++)
        laser[i].Update(dt);


    zCommonPlayer::DefaultBeginUpdate(dt);

    xVec3Sub(&dpos, &frame->mat.pos, &frame->oldmat.pos);

    xVec3 *oldpos = &frame->oldmat.pos;
    xVec3 dir;
    hkVector4 pos(oldpos->x, oldpos->y + 0.5f * capRadius, oldpos->z, 0.0f);
    hkQuaternion quat;

    xVec3 waleHeadLoc, waleAnchorLoc;
    xModelGetBoneLocation(waleHeadLoc, *model, 24);
    xModelGetBoneLocation(waleAnchorLoc, *model, 0);
    xVec3Sub(&dir, &waleHeadLoc, &waleAnchorLoc);

    hkVector4 newDir(dir.x, dir.y, dir.z, 0.0f);
    newDir.normalize3();
    if (newDir.isOk3())
    {
        hkError::getInstance().setEnabled(0xAD78999D, false);
        quat.setShortestRotation(hkVector4(0.0f, 1.0f, 0.0f, 0.0f), newDir);
        quat.normalize();
    }
    else
    {
        quat.setIdentity();
    }




    if (Get_context_state())
    {

        if (pSurface)
        {
            if (pSurface->Friction < BOXFORM_CUBE_FRICTION_MAX)
                currentOnCubeSurf |= 1;

            if (pSurface->SurfaceVelocity.magnitude)
                currentOnCubeSurf |= 2;
        }
        else
        {
            currentOnCubeSurf = 0;
        }



        if (currentOnCubeSurf != previousOnCubeSurf && (!currentOnCubeSurf || !previousOnCubeSurf))
        {




            if (currentOnCubeSurf)
                rigidBodySlipperyTimer = BOXFORM_CUBE_SURF_TIME;
            else
                rigidBodySlipperyTimer = BOXFORM_BALL_SURF_TIME;
        }
        previousOnCubeSurf = currentOnCubeSurf;


        hkVector4 tempVec = pRigidBody->getLinearVelocity();
        F32 tempVecLength = tempVec.length3();


        if (tempVecLength < BOXFORM_SPHERE_VELOCITY || OnCubeSurface())
        {
            if (pRigidBodyTypeCurrent == ezWallePlayerRigidBodyType_Ball)
                SetRigidBodyCollision(pRigidBodyCube);
            pRigidBodyTypeCurrent = ezWallePlayerRigidBodyType_Cube;
        }
        else
        {
            if (pRigidBodyTypeCurrent == ezWallePlayerRigidBodyType_Cube)
                SetRigidBodyCollision(pRigidBodyBall);
            pRigidBodyTypeCurrent = ezWallePlayerRigidBodyType_Ball;
        }
    }

    if (rigidBodySlipperyTimer > 0.0f)
    {
        rigidBodySlipperyTimer -= dt;
        if (rigidBodySlipperyTimer < 0.0f)
        {
            rigidBodySlipperyTimer = 0.0f;
            if (cubeSurfState != currentOnCubeSurf)
                cubeSurfState = currentOnCubeSurf;
        }
    }







    steepStatePrevious = steepStateCurrent;
    F32 positiveCosine = xabs(xcos(STEEP_SLIP_ANGLE));
    F32 slopDot = trueSurfaceNormal.dot(xVec3::m_UnitAxisY);
    if (slopDot < positiveCosine && floor_entity && !Get_context_state())
    {
        steepStateCurrent = 1;
        steepStateTimer += dt;
        if (steepStateTimer > STEEP_SLIP_TIME)
            steepStateTimer = STEEP_SLIP_TIME;
    }
    else
    {
        steepStateCurrent = 0;
        steepStateTimer -= STEEP_SLIP_GRIP_TIME * dt;
        if (steepStateTimer < 0.0f)
            steepStateTimer = 0.0f;
    }











    if (pSurface && pSurface->Friction < 1.0f)
    {







        F32 friction = xmax(MIN_TREADFORM_FRICTION, pSurface->Friction);
        characterMomentumDest = -1.0f * friction + 1.0f;
    }
    else if (steepStateTimer > 0.0f)
    {









        xVec3 surfaceTestVec;
        xVec3Cross(&surfaceTestVec, &trueSurfaceNormal, &xVec3::m_UnitAxisY);
        xVec3 addedVelocity;
        xVec3Cross(&addedVelocity, &surfaceTestVec, &trueSurfaceNormal);
        xVec3Inv(&addedVelocity, &addedVelocity);
        xVec3NormalizeSafe(addedVelocity);
        addedVelocity *= (1.0f - slopDot / 2.0f) * (STEEP_SLIP_AMOUNT * (steepStateTimer / STEEP_SLIP_TIME));
        characterMomentumDest = 0.0f;
        ImpartVelocity(addedVelocity);











    }
    else
    {
        characterMomentumDest = 0.0f;
    }




}

// 0x80195540, size 0x11FC, line 1379
void zWallePlayer::DefaultUpdate(F32 dt)
{
    if (pRigidBody)
    {
        hkpRigidBodyCinfo tempInfo;
        pRigidBody->getCinfo(tempInfo);
        pRigidBody->applyForce(dt, hkVector4(0.0f, WALLE_GRAVITY_BOXFORM * tempInfo.m_mass, 0.0f, 0.0f));
    }











    proceduralHitTimer -= dt;
    if (proceduralHitTimer < 0.0f)
        proceduralHitTimer = 0.0f;


    if (powGroup)
    {
        zPOWGroup *pGroup = (zPOWGroup *)powGroup;
        xVec3 moveTo = frame->mat.pos;
        F32 offsetY = 0.35f;
        moveTo.y += offsetY;
        pGroup->MoveTo(&moveTo, powObjIndices, toBuildCube, dt);
    }



    if (hitControlTimer > 0.0f)
    {
        hitControlTimer -= dt;
        if (hitControlTimer <= 0.0f)
        {
            if (hitControlState == 1)
            {
                hitControlState = 2;
                hitControlTimer = currentHitType == eHitType_Light ? LIGHTHIT_SOMECONTROL_TIME : HEAVYHIT_SOMECONTROL_TIME;
            }
            else if (hitControlState == 2)
            {
                hitControlState = 0;
                currentHitType = eHitType_None;
                hitControlTimer = 0.0f;
            }
        }
    }


    zCommonPlayer::DefaultUpdate(dt);

    chevronTimer -= dt;

    if (chevronTimer < 0.0f)

        chevronTimer = 0.0f;



    if (pSurface && pSurface->DotDamageAmount && pSurface->DotDamageFreq > 0.0f)
    {
        dotTimer -= dt;
        if (dotTimer <= 0.0f)
        {
            zCombatDamageInfo info;
            info.flags = 10;
            info.from = NULL;
            info.damage = pSurface->DotDamageAmount;
            info.source = zHS_DOT;
            info.target = (zHitTarget)0;
            info.knockback.assign(0.0f, 0.0f, 0.0f);
            info.hitLocation.assign(0.0f, 0.0f, 0.0f);
            info.direction.assign(0.0f, 0.0f, 0.0f);
            dotTimer = pSurface->DotDamageFreq;

            zCombatDamage(this, info);
        }
    }
    else
        dotTimer = 0.0f;



    if (!Get_context_state() && !cheatMode && !inStorkJump)
    {
        xVec3 distDT;

        prevLeftTreadMat = curLeftTreadMat;
        xModelGetBoneMat(curLeftTreadMat, *model, 93);

        prevRightTreadMat = curRightTreadMat;
        xModelGetBoneMat(curRightTreadMat, *model, 131);

        if (treadSupported[0])
        {

            xVec3Sub(&distDT, &curLeftTreadMat.pos, &prevLeftTreadMat.pos); xVec3SubFrom(&distDT, &drivenBydpos);
            leftTreadTravel = distDT.dot(curLeftTreadMat.at);
        }

        if (treadSupported[1])
        {

            xVec3Sub(&distDT, &curRightTreadMat.pos, &prevRightTreadMat.pos); xVec3SubFrom(&distDT, &drivenBydpos);
            rightTreadTravel = -distDT.dot(curRightTreadMat.at);
        }

        Update_TreadOrientation(dt);
    }
    else
    {
        leftTreadTravel = 0.0f;
        rightTreadTravel = 0.0f;
    }



    F32 combinedTreadTravel = (xabs(leftTreadTravel) + xabs(rightTreadTravel)) / 2.0f / dt / 8.0f;

    bool bEngineOn = (!Get_context_state() && !cheatMode && !inStorkJump && combinedTreadTravel >= 0.005f) ? true : false;


    F32 treadTravelSpeed = bEngineOn ? combinedTreadTravel : -1.0f;


    engineSound.SetDynamicParam_RPM(treadTravelSpeed);
    engineSound.SetPosition(frame->mat.pos);







    xMat4x3 jointJMatrix;
    if (HasCube())
    {
        xModelGetBoneMat(jointJMatrix, *model, 15);
    }
    else if (carryingGun)
    {
        xModelGetBoneMat(jointJMatrix, *model, 11);
    }
    else
    {

        jointJMatrix = frame->mat;
    }
    xMat3x3Copy(&jointJMatrix, &frame->mat);

    if (zSceneInMultiplayerShootingGallery())
    {

        xMat4x3 camMat = *zViewportGetCamera(0)->zCamGetMatrix();

        xVec3 xOffset = camMat.right;
        xVec3 yOffset = camMat.up;
        xVec3 zOffset = camMat.at;
        xOffset.normalizeFast();
        yOffset.normalizeFast();
        zOffset.normalizeFast();
        xOffset *= LASER_WMG3_X_OFFSET;
        yOffset *= LASER_WMG3_Y_OFFSET;
        zOffset *= LASER_WMG3_Z_OFFSET;


        switch (playerIndex)
        {

        case 0:
            xOffset *= -1.0f;
            yOffset *= -1.0f;
            break;

        case 1:
            yOffset *= -1.0f;
            break;

        case 2:
            break;

        case 3:

            xOffset *= -1.0f;
            break;

        }


        camMat.pos += xOffset + yOffset + zOffset;
        target->SetTargetSourceMatrix(&camMat);
    }
    else
    {
        target->SetTargetSourceMatrix(&jointJMatrix);
    }











    if (HasCube() || carryingGun || (eve && IsEveVisible()))
    {
        target->ToggleMarkers(true);
        target->SetCameraMatrix(zViewportGetCamera(viewportIndex)->zCamGetMatrix());
        target->Update(dt);
    }
    else
    {
        target->ToggleMarkers(false);
    }







    bool autoTargetUpdated = false;
    bool autoTargetLaserUpdated = false;
    bool cubeTargetUpdated = false;
    bool headTrackingEntUpdated = false;

    if (!zViewportGetCamera(viewportIndex)->IsFPSCamera() && !zViewportGetCamera(viewportIndex)->IsAimingCamera())
    {


        if (projectileManager.GetNumProjectiles() > 0)
        {

            AutoTargetUpdate(dt);
            autoTargetUpdated = true;
        }











        if (carryingGun)
        {
            if (!zSceneInWiiMultiplayer())
            {

                UpdateAutoTargetCube(dt);
                cubeTargetUpdated = true;

                if (!waleProjectileObjID || !zProjectileManager::sFindProjectileFromID(waleProjectileObjID) || !(autoTargetCubeTimer > 0.0f))
                {

                    LaserAutoTargetUpdate(dt);
                    autoTargetLaserUpdated = true;
                }
            }
        }











        if (!priorityEnt)
        {

            HeadTrackingEntUpdate(dt);
            headTrackingEntUpdated = true;
        }


        if (!Get_context_state() && !cheatMode && !inStorkJump)
            headTracker.Update(dt);
    }

    if (!autoTargetUpdated)
        priorityEnt = NULL;
    if (!autoTargetLaserUpdated)
        laserAutoTargetPriorityEnt = NULL;
    if (!headTrackingEntUpdated)
        poiEnt = NULL;
    if (!cubeTargetUpdated)
    {




        lastAutoTargetCubeID = 0;
        autoTargetCubeTimer = 0.0f;
    }


    projectileManager.UpdateProjectiles(dt);


    if (laserRateLimited && 0.0f < laserRateCounter)
    {
        laserRateCounter -= dt;
        if (laserRateCounter < 0.0f)
            laserRateCounter = 0.0f;
    }
    if (0.0f < laserHoldRateCounter)
    {
        laserHoldRateCounter -= dt;
        if (laserHoldRateCounter < 0.0f)
            laserHoldRateCounter = 0.0f;
    }

    StunRecoveryDecrease(dt);
    StunValueDecrease(dt);











    Update_FX(dt);
}

// 0x80196750, size 0x4, line 1778
void zWallePlayer::DefaultMove(xScene *s, F32 dt, xEntFrame *frame)
{











    zCommonPlayer::DefaultMove(s, dt, frame);
}

// 0x80196760, size 0xDC4, line 1814
void zWallePlayer::DefaultEndUpdate(F32 dt)
{


    if (!IsCheating() && !GetAwardState())
    {



        xVec3 curPos = frame->mat.pos - drivenBydpos;

        xVec3 tmpVel = (curPos - frame->oldmat.pos) * (1.0 / dt);



        if (IsBoostChevron())
        {
            if (GetMomentum() < WALE_CHEVRON_MOMENTUM)
                SetMomentum(WALE_CHEVRON_MOMENTUM);
        }
        UpdateMomentum(dt);




        floor_normal = movementSurfaceNormal;
        ApplyCharacterGenVelocity(tmpVel, dt);

        xVec3 tmpDPOS = CalculateBasicPhysicsDPOS(dt);
        frame->mat.pos = frame->oldmat.pos + tmpDPOS + drivenBydpos;
    }


    xVec3 *oldpos = &frame->oldmat.pos;
    xVec3 *pos = &frame->mat.pos;
    hkVector4 vel((pos->x - oldpos->x) / dt, (pos->y - oldpos->y) / dt, (pos->z - oldpos->z) / dt, 0.0f);
    hkVector4 hk_pos(pos->x, pos->y + 0.5f * capRadius, pos->z, 0.0f);
    hkVector4 drivenByVel(drivenBydpos.x / dt, drivenBydpos.y / dt, drivenBydpos.z / dt, 0.0f);


    if (!cheatMode && targetingLocked)
    {

        xVec3 tempTarget = turnDirection;

        xVec3 tempUpProjection, tempXZTarget;
        xVec3SMul(&tempUpProjection, &frame->oldmat.up, xVec3Dot(&frame->oldmat.up, &tempTarget));
        tempXZTarget = tempTarget;
        tempXZTarget -= tempUpProjection;
        tempXZTarget.normalize();
        F32 tempCos = xVec3Dot(&tempXZTarget, &frame->oldmat.at);
        F32 rot = xacos(tempCos);

        if (!(rot >= -1e-5f && rot <= 1e-5f))
        {
            if (turnFirstFrame)
            {

                xVec3 newup;
                newup.cross(tempTarget, frame->oldmat.at);

                if (xVec3Dot(&newup, &frame->oldmat.up) > 0.0f)
                    rot *= -1.0f;

                turnStartRot = frame->rot.angle;
                turnTargetRot = turnStartRot + rot;
                turnFirstFrame = false;
                turnCurBlend = 0.0f;
                turnDBlend = 1.0f / (turnTime * fabsf(rot) / (2.0f * PI));
            }
            turnCurBlend += dt * turnDBlend;
            if (1.0 <= turnCurBlend)
            {
                turnCurBlend = 1.0f;
                turnFirstFrame = true;
                targetingLocked = false;
            }
            frame->rot.angle = turnStartRot + (turnTargetRot - turnStartRot) * turnCurBlend;
            xMat3x3Rot(&frame->mat, &frame->rot.axis, frame->rot.angle);
        }
        else
        {
            turnFirstFrame = true;
            targetingLocked = false;
        }
    }



    if (Get_context_state())
    {
        hkTransform tempXform;
        tempXform = pRigidBody->getTransform();


        xMat4x3Init(&frame->mat, (xVec3 *)&tempXform.getColumn(0), (xVec3 *)&tempXform.getColumn(1), (xVec3 *)&tempXform.getColumn(2), (xVec3 *)&tempXform.getTranslation());



        xVec3 rotOffset;
        rotOffset.assign(tempXform.getColumn(1)(0), tempXform.getColumn(1)(1), tempXform.getColumn(1)(2));
        rotOffset.Scale(-0.225f);
        frame->mat.pos += rotOffset;
    }


    if (cheatMode || Get_context_state())
    {




        hkVector4 cheatPos(pRigidBody->getTransform().getColumn(1));
        cheatPos.mul4(0.508f);

        cheatPos(1) -= 0.225f;
        cheatPos.add4(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
        xHavok_UpdateCharacterProxyMotionCheat(pCharacterProxy, cheatPos);


        xHavok_ForceReorientPhantom(boxFormMovementDirection, pCharacterProxy->getShapePhantom());
    }
    else
    {
        TriggerIdentifyingPointCollector castCollector;

        WalleProxyStartCollector startCollector(this);
        xHavok_UpdateCharacterProxyMotion(pCharacterProxy, vel, dt, &castCollector, &startCollector);

        startCollector.applyForces(dt);
    }


    if (!cheatMode && !Get_context_state())
    {

        if (xHavok_SetWallePlayerFromCharacterProxyMotion(this, pCharacterProxy, dt))
        {
            if (!Get_floor_collision())
            {



                if (xVec3Dot(&trueSurfaceNormal, &xVec3::m_UnitAxisY) > xcos(DEG2RAD(30.0f)))
                    movementSurfaceNormal = trueSurfaceNormal;

                xVec3 currentImparted = GetImpartedVelocity();
                F32 projectImparted = xVec3Dot(&movementSurfaceNormal, &currentImparted);
                xVec3 impactVelocity = movementSurfaceNormal;
                impactVelocity *= -projectImparted;

                ImpartVelocity(impactVelocity);

                airTimer = 0.0f;
            }
            Set_floor_collision();
        }
        else
        {

            if (Get_floor_collision())
            {











                if (InStorkJump())
                    ClearAllBasicPhysics();
            }

            airTimer += dt;
            Clear_floor_collision();
            SetFloorEntity(NULL);
        }

        xVec3 curPos = frame->mat.pos - drivenBydpos;
        xVec3 tmpVel = curPos - frame->oldmat.pos;
        FeedbackMotion(tmpVel, dt);










        xVec3 rotOffset;
        rotOffset = frame->mat.up;
        rotOffset.Scale(0.508f);
        rotOffset.Add(frame->mat.pos);

        xQuat quat;
        xQuatFromMat(&quat, &frame->mat);
        xQuatNormalize(&quat, &quat);

        xHavok_UpdateRigidBodyMotion(pRigidBodyCube, hkVector4(rotOffset.x, rotOffset.y, rotOffset.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
        xHavok_UpdateRigidBodyMotion(pRigidBodyBall, hkVector4(rotOffset.x, rotOffset.y, rotOffset.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
    }
    else if (Get_context_state())
    {

        hkpWorld *world = pRigidBody->getWorld();
        int floorCollision = 0;


        hkpAllCdPointCollector collector;
        world->getClosestPoints(pRigidBody->getCollidable(), *world->getCollisionInput(), collector);
        if (collector.hasHit())
        {
            collector.sortHits();

            for (int i = 0; i < collector.getHits().getSize(); i++)
            {
                hkBaseObject *owner = (hkBaseObject *)collector.getHits()[i].m_rootCollidableB->getOwner();
                if (owner != pRigidBodyBall && owner != pRigidBodyCube && owner != pPhantomObject)
                {
                    hkVector4 normal(collector.getHits()[i].m_contact.getNormal());
                    hkVector4 Yaxis;
                    Yaxis.set(0.0f, 1.0f, 0.0f, 0.0f);
                    F32 dotProduct = normal.dot3(Yaxis);

                    if (dotProduct > BOXFORM_FLOORCOLLISION_ANGLE) floorCollision = 1;
                }
            }
        }

        if (floorCollision)
        {
            Set_floor_collision();
        }
        else
        {
            Clear_floor_collision();
        }





        if (pRigidBodyTypeCurrent == ezWallePlayerRigidBodyType_Ball)
            xHavok_UpdateRigidBodyMotion(pRigidBodyCube, pRigidBodyBall->getPosition(), pRigidBodyBall->getRotation(), dt);
        else
            xHavok_UpdateRigidBodyMotion(pRigidBodyBall, pRigidBodyCube->getPosition(), pRigidBodyCube->getRotation(), dt);

    }
    else
    {

        Clear_floor_collision();
        SetFloorEntity(NULL);










        xVec3 rotOffset;
        rotOffset = frame->mat.up;
        rotOffset.Scale(0.508f);
        rotOffset.Add(frame->mat.pos);

        xQuat quat;
        xQuatFromMat(&quat, &frame->mat);
        xQuatNormalize(&quat, &quat);

        xHavok_UpdateRigidBodyMotion(pRigidBodyCube, hkVector4(rotOffset.x, rotOffset.y, rotOffset.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
        xHavok_UpdateRigidBodyMotion(pRigidBodyBall, hkVector4(rotOffset.x, rotOffset.y, rotOffset.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
    }


    if (!Get_floor_collision())
    {

        pSurface = NULL;
    }











    for (int i = 0; i < 16; i++)
        laser[i].EndUpdate(dt);




    if (GetSlaveNPC())
        ((zNPCEve *)GetSlaveNPC())->SlaveNPCEndUpdate(dt);

    zCommonPlayer::DefaultEndUpdate(dt);







    UpdateOverheadHammerMatrix(dt);

    if (zSceneInAllMultiplayer())
    {
        if (shield)
        {
            shieldRotAngle += MP_SHIELD_SPEED * dt;
            if (2.0f * PI < shieldRotAngle)
                shieldRotAngle -= 2.0f * PI;
        }
        else if (overheadHammer && swingHammer)
        {

            if (0.0f < hammerDownTimer)
            {
                hammerDownTimer -= dt;
                if (hammerDownTimer <= 0.0f)
                {
                    hammerDownTimer = 0.0f;

                    swingHammerDown = false;
                }
            }
            else
            {

                if (swingHammerDown)
                    hammerRotPercent += dt / MP_HAMMER_SPEED;
                else
                    hammerRotPercent -= dt / MP_HAMMER_SPEED;

                if (1.0f <= hammerRotPercent)
                {
                    hammerDownTimer = MP_HAMMER_HOLD_TIME;
                    hammerRotPercent = 1.0f;
                }

                else if (hammerRotPercent <= 0.0f)
                {
                    swingHammer = false;
                    hammerRotPercent = 0.0f;
                    swingHammerDown = true;
                    hammerDownTimer = 0.0f;
                }
            }
        }

        else if (!overheadHammer && swingHammer)
        {
            swingHammer = false;
            hammerRotPercent = 0.0f;
            swingHammerDown = true;
            hammerDownTimer = 0.0f;
        }
    }


    actualVelocity.assign((frame->mat.pos.x - frame->oldmat.pos.x) / dt, (frame->mat.pos.y - frame->oldmat.pos.y) / dt, (frame->mat.pos.z - frame->oldmat.pos.z) / dt);











}

// 0x80199450, size 0xCC, line 2238
xEnt *zWallePlayer::AutoTargetBaseToEnt(xBase *base)
{
    xEnt *ent = NULL;
    if (!base)
        return NULL;


    if (base->baseFlags & 256)
    {
        zNPCEntity *npcEnt = (zNPCEntity *)base;

        if (npcEnt->Owner() && npcEnt->Owner()->IsAutoTargetable())
            ent = npcEnt;
    }




    else if ((base->baseType == eBaseTypeExplosiveObject || base->baseType == eBaseTypeStatic || base->baseType == eBaseTypePlatform) && (((xEnt *)base)->moreFlags & 16))
    {
        ent = (xEnt *)base;
    }
    else if (base->baseType == eBaseTypePlayer)
        ent = (xEnt *)base;
    return ent;
}

// 0x80199520, size 0x5F8, line 2354
void zWallePlayer::AutoTargetUpdate(F32 dt)
{

    if (updateDelay > 0.0f)
    {
        updateDelay -= dt;
        return;
    }
    updateDelay = 0.1f;


    xVec3 start = zViewportGetCamera(playerIndex)->camGroup.mat.pos;
    xVec3 end = target->GetTargetDirection();
    hkVector4 fromPos(start.x, start.y, start.z, 0.0f);
    hkVector4 toPos(end.x, end.y, end.z, 0.0f);
    toPos.mul4(AUTOTARGET_DIST_THRESHOLD);
    toPos.add4(fromPos);
    hkpAllRayHitCollector hitCollector;
    xHavok_TestRayInSimWorld(fromPos, toPos, hitCollector, 13, NULL);


    xMat4x3 matrixJ;
    xModelGetBoneMat(matrixJ, *model, 15);
    xVec3 startPos = matrixJ.pos;

    priorityEnt = NULL;
    hitCollector.sortHits();
    for (U32 i = 0; i < hitCollector.getHits().getSize(); i++)
    {
        xBase *base = (xBase *)hkGetWorldObject(hitCollector.getHits()[i].m_rootCollidable)->getUserData();
        xEnt *ent = AutoTargetBaseToEnt(base);
        if (ent && ent != this && (!eve || ent != eve->npcEntity) && (ent->baseType == eBaseTypePlayer || !ent->pRigidBody || ent->pRigidBody->getCollidable()->getCollisionFilterInfo() != eNoCollisionLayer) && ent->collisionOn)
        {



            xVec3 targetPos;
            zLaser::GetEntCenter(ent, targetPos);

            if (CheckTargetLOS(startPos, ent, targetPos))
            {
                priorityEnt = ent;
                break;
            }
        }
    }
}

// 0x80199B20, size 0x5EC, line 2592
void zWallePlayer::LaserAutoTargetUpdate(F32 dt)
{

    if (laserAutoTargetUpdateDelay > 0.0f)
    {
        laserAutoTargetUpdateDelay -= dt;
        return;
    }
    laserAutoTargetUpdateDelay = 0.1f;


    xVec3 start = zViewportGetCamera(playerIndex)->camGroup.mat.pos;
    xVec3 end = target->GetTargetDirection();
    hkVector4 fromPos(start.x, start.y, start.z, 0.0f);
    hkVector4 toPos(end.x, end.y, end.z, 0.0f);
    toPos.mul4(AUTOTARGET_DIST_THRESHOLD);
    toPos.add4(fromPos);
    hkpAllRayHitCollector hitCollector;
    xHavok_TestRayInSimWorld(fromPos, toPos, hitCollector, 13, NULL);

    laserAutoTargetPriorityEnt = NULL;
    hitCollector.sortHits();
    for (U32 i = 0; i < hitCollector.getHits().getSize(); i++)
    {
        xBase *base = (xBase *)hkGetWorldObject(hitCollector.getHits()[i].m_rootCollidable)->getUserData();

        xEnt *ent = AutoTargetBaseToEnt(base);
        if (ent && ent != this && (!eve || ent != eve->npcEntity) && (ent->baseType == eBaseTypePlayer || !ent->pRigidBody || ent->pRigidBody->getCollidable()->getCollisionFilterInfo() != eNoCollisionLayer) && ent->collisionOn)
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
                laserAutoTargetPriorityEnt = ent;
                break;
            }
        }
    }
}

// 0x8019A110, size 0x27C, line 2644
void zWallePlayer::HeadTrackingEntUpdate(F32 dt)
{






    if (headTrackingUpdateDelay > 0.0f)
    {
        headTrackingUpdateDelay -= dt;
        return;
    }
    headTrackingUpdateDelay = 0.1f;


    xMat4x3 matrixJ;
    xModelGetBoneMat(matrixJ, *model, 34);
    xVec3 startPos = matrixJ.pos;



    int numNPCs = zNPCManager::GetNumberOfNPCsByType(eNPCType_Puppet);
    zNPCBase **npcs = zNPCManager::GetNPCsByType(eNPCType_Puppet);

    F32 bestMatch = 1e7f;
    poiEnt = NULL;

    for (int i = 0; i < numNPCs; i++)
    {
        zNPCBase *base = npcs[i];

        if (base && base->activated && base->alive)
        {

            xEnt *ent = base->npcEntity;


            xVec3 targetPos;
            zLaser::GetEntCenter(ent, targetPos);

            xVec3 vecToTarget;
            xVec3Sub(&vecToTarget, &targetPos, &frame->mat.pos);

            F32 dist = vecToTarget.length();


            if (dist > 0.1f)
            {
                F32 facing = xVec3Dot(&vecToTarget, &frame->mat.at);
                if (facing / dist > 0.7071f)
                {
                    F32 myVal = 1.1f * dist - facing;
                    if (myVal < bestMatch)
                    {

                        if (CheckTargetLOS(startPos, ent, targetPos))
                        {
                            bestMatch = myVal;
                            poiEnt = ent;
                        }
                    }
                }
            }
        }
    }
}

// 0x8019A410, size 0x124, line 2712
void zWallePlayer::HeadTrackingLookAtUpdate()
{
    if (priorityEnt && HasCube())
        curLookAtEnt = priorityEnt;
    else if (poiEnt)
        curLookAtEnt = poiEnt;

    if (curLookAtEnt)
    {
        bool blendToNewLookAt = prevLookAtEnt != curLookAtEnt;
        xVec3 pos;
        zLaser::GetEntCenter(curLookAtEnt, pos);
        headTracker.LookAtLocation(&pos, blendToNewLookAt);
    }
}

// 0x8019A540, size 0x3DC, line 2729
void zWallePlayer::SetPlayerTransform(const xMat4x3 *newTransform, const xVec3 *axis, const F32 *angle)
{

    frame->mat.pos = newTransform->pos;
    frame->oldmat.pos = newTransform->pos;


    if (axis && angle)
    {
        frame->rot.angle = *angle;
        frame->rot.axis = *axis;
        frame->mode |= 0x20;
    }
    else
        xMat3x3GetRotC(newTransform, &frame->rot.axis, &frame->rot.angle);

    xMat3x3Copy(&frame->mat, newTransform);
    model->Mat = frame->mat;


    pCharacterProxy->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));

    ClearAllBasicPhysics();

    hkVector4 zeroVel;
    zeroVel.set(0.0f, 0.0f, 0.0f, 0.0f);

    pRigidBodyBall->setAngularVelocity(zeroVel);
    pRigidBodyBall->setLinearVelocity(zeroVel);

    pRigidBodyCube->setAngularVelocity(zeroVel);
    pRigidBodyCube->setLinearVelocity(zeroVel);


    if (pRigidBody)
    {
        xQuat quat;
        xQuatFromMat(&quat, &frame->mat);
        xQuatNormalize(&quat, &quat);

        hkVector4 hk_pos_rigidBody(frame->mat.pos.x, frame->mat.pos.y + 0.508f, frame->mat.pos.z, 0.0f);
        hkQuaternion hk_orientation(quat.v.x, quat.v.y, quat.v.z, quat.s);
        pRigidBodyBall->setPositionAndRotation(hk_pos_rigidBody, hk_orientation);
        pRigidBodyCube->setPositionAndRotation(hk_pos_rigidBody, hk_orientation);
        xHavok_UpdateRigidBodyMotion(pRigidBody, hk_pos_rigidBody, hk_orientation, 0.0f);
    }
}

// inlined everywhere, size 0x1FC
void zWallePlayer::MakeCameraRelative(F32 x, F32 z, xVec3 *result, F32 *angle)
{
    xMat4x3 camMat;
    if (zViewportGetCamera(viewportIndex)->IsFPSCamera())
        camMat = *zViewportGetCamera(viewportIndex)->zCamGetMatrix();
    else
        camMat = *zViewportGetCamera(viewportIndex)->zCamGetVisibleMatrix();
    xVec3Inv(&camMat.right, &camMat.right);
    F32 atMag = sqrtf(camMat.at.x * camMat.at.x + camMat.at.z * camMat.at.z);
    xVec3 atXZ;
    atXZ.assign(camMat.at.x / atMag, 0.0f, camMat.at.z / atMag);
    if (angle)
        *angle = xatan2(atXZ.x, atXZ.z);
    camMat.right.y = 0.0f;
    camMat.right.normalizeFast();
    result->assign(x * camMat.right.x + z * atXZ.x, 0.0f, x * camMat.right.z + z * atXZ.z);
}

// inlined everywhere, size 0x64
void zWallePlayer::SetForwardFocusFromStickAngle(F32 stickAngle)
{
    if (forwardFocus)
    {
        if (stickAngle < AIM_FORWARD_MIN_FLIP_ANGLE || stickAngle > AIM_FORWARD_MAX_FLIP_ANGLE)
            forwardFocus = false;
    }
    else
    {
        if (stickAngle > AIM_REVERSE_MIN_FLIP_ANGLE && stickAngle < AIM_REVERSE_MAX_FLIP_ANGLE)
            forwardFocus = true;
    }
}

// 0x8019A920, size 0x254, line 2845
void zWallePlayer::AimingControl(F32 dt)
{
    xVec2 stick0;
    stick0.x = stick0.y = 0.0f;

    if (!playerInput->IsPadDisabled())
    {
        if (playerInput->curPad->istate.padLayout == 4)
        {
            if (playerInput->On((zPlayerInputNS::Action)25, false, true))
            {
                stick0.x = -1.0f;
            }
            else if (playerInput->On((zPlayerInputNS::Action)26, false, true))
            {
                stick0.x = 1.0f;
            }
            else
            {
                stick0 = playerInput->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME);
            }
        }
        else
        {
            stick0 = playerInput->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME);
        }
        AimingControl(stick0.x, stick0.y, dt);
    }
}

// 0x8019AB80, size 0x8FC, line 2875
void zWallePlayer::AimingControl(F32 x, F32 z, F32 dt)
{




    F32 stickMagnitude = xsqrt(x * x + z * z);


    if (stickMagnitude > 1.0f)
    {
        x /= stickMagnitude;
        z /= stickMagnitude;
        stickMagnitude = 1.0f;
    }


    F32 moveAimWeight = 0.0f;
    if (stickMagnitude < 0.0001f)
    {
        stickMagnitude = 0.0f;
        speed = 0;
        timeSinceLastMoveInput += dt;

        if (timeSinceLastMoveInput > FADE_TO_AIM_ONLY_DELAY)
        {

            if (timeSinceLastMoveInput >= FADE_TO_AIM_ONLY_DELAY + FADE_TO_AIM_ONLY_DURATION)
                timeSinceLastMoveInput = FADE_TO_AIM_ONLY_DELAY + FADE_TO_AIM_ONLY_DURATION;



            moveAimWeight = (timeSinceLastMoveInput - FADE_TO_AIM_ONLY_DELAY) / FADE_TO_AIM_ONLY_DURATION;
        }
    }
    else
    {



        speed = 1;
        timeSinceLastMoveInput = 0.0f;
    }

    F32 camAngle;
    xVec3 camRelInputVec;
    MakeCameraRelative(x, z, &camRelInputVec, &camAngle);








    F32 diffangle = camAngle - frame->rot.angle;
    if (diffangle > PI)
        diffangle -= 2.0f * PI;
    if (diffangle < -PI)
        diffangle += 2.0f * PI;


    if (diffangle > MAX_FORWARD_FACE_RECORRECT_SPEED * dt) diffangle = MAX_FORWARD_FACE_RECORRECT_SPEED * dt;

    if (diffangle < -MAX_FORWARD_FACE_RECORRECT_SPEED * dt) diffangle = -MAX_FORWARD_FACE_RECORRECT_SPEED * dt;

    frame->rot.angle += diffangle;

    frame->mode |= 0x20;


    if (stickMagnitude >= 0.0001f)
    {

        xVec3 moveDelta;
        moveDelta = camRelInputVec;
        moveDelta *= MAX_AIMING_MOVE_SPEED * dt;
        frame->dpos += moveDelta;
    }

    F32 playerNormXZ = sqrtf(frame->mat.at.x * frame->mat.at.x + frame->mat.at.z * frame->mat.at.z);
    xVec3 playerForwardXZ; playerForwardXZ.assign(frame->mat.at.x / playerNormXZ, 0.0f, frame->mat.at.z / playerNormXZ);
    xVec3 playerRightXZ; playerRightXZ.assign(((const zWallePlayer *)this)->frame->mat.right.x / playerNormXZ, 0.0f, ((const zWallePlayer *)this)->frame->mat.right.z / playerNormXZ);

    F32 moveDotForward = camRelInputVec.dot(playerForwardXZ);
    F32 moveDotRight = camRelInputVec.dot(playerRightXZ);

    F32 stickAngle = 0.0f;
    if (stickMagnitude > 0.0001f)
        stickAngle = xacos(moveDotForward / stickMagnitude);




    if (moveDotRight < 0.0f) stickAngle = -stickAngle;

    SetForwardFocusFromStickAngle(stickAngle);






    F32 twistAngleGoal;
    if (stickMagnitude > 0.0001f)
        twistAngleGoal = -xasin(moveDotRight / stickMagnitude);
    else
        twistAngleGoal = 0.0f;


    if (twistAngleGoal > PI / 4.0f)
        twistAngleGoal = PI / 4.0f;
    else
        if (twistAngleGoal < -PI / 4.0f) twistAngleGoal = -PI / 4.0f;


    if (!forwardFocus) twistAngleGoal = -twistAngleGoal;


    twistAngleGoal /= PI / 4.0f;


    twistAngleGoal *= 1.0f - moveAimWeight;


    F32 *AimBlends = model->Anim->Single->BilinearLerp;

    F32 turnDelta = twistAngleGoal - twistAngle;

    if (turnDelta > MAX_AIMING_TURN_SPEED * dt)
        turnDelta = MAX_AIMING_TURN_SPEED * dt;
    if (turnDelta < -MAX_AIMING_TURN_SPEED * dt) turnDelta = -MAX_AIMING_TURN_SPEED * dt;

    twistAngle += turnDelta;

    xMat4x3 camMat;
    if (zViewportGetCamera(viewportIndex)->IsFPSCamera())
        camMat = *zViewportGetCamera(viewportIndex)->zCamGetMatrix();
    else
        camMat = *zViewportGetCamera(viewportIndex)->zCamGetVisibleMatrix();


    AimBlends[0] = 1.0f + twistAngle;
    AimBlends[1] = 1.0 - 1.5 * camMat.at.y;

    if (AimBlends[1] < 0.0f)
        AimBlends[1] = 0.0f;
    if (AimBlends[1] > 2.0f)
        AimBlends[1] = 2.0f;
}

// 0x8019B480, size 0x4C4, line 3026
void zWallePlayer::CheatControl(F32 x, F32 z, F32 dt)
{


    gBoostChevron = false;
    chevronTimer = 0.0f;
    ClearAllBasicPhysics();




    xMat4x3 camMat = *zViewportGetCamera(viewportIndex)->zCamGetVisibleMatrix();


    xVec3 forwardV = camMat.at;
    forwardV.y = 0.0f;
    F32 len = xVec3NormalizeSafe(forwardV);
    if (len >= -1e-5f && len <= 1e-5f)
    {

        forwardV.assign(0.0f, 0.0f, 1.0f);
    }







    unsigned int turbo = pad->On(zPlayerInputNS::ACTION_MISC_L2, false, true);


    F32 cheatBoost = 1.0f;
    if (pad)
    {
        if (turbo)
            cheatBoost = 2.0f;
    }




    frame->dpos.x = 15.0f * (forwardV.x * z + -camMat.right.x * x) * cheatBoost * dt;
    frame->dpos.y = 0.0f;
    frame->dpos.z = 15.0f * (forwardV.z * z + -camMat.right.z * x) * cheatBoost * dt;


    xVec3 velDir;
    velDir = frame->dpos;
    F32 mag = xVec3NormalizeSafe(velDir);


    if (!(mag >= -1e-5f && mag <= 1e-5f))
    {

        xMat3x3 goalMat;
        goalMat.at = velDir;
        goalMat.up = xVec3::m_UnitAxisY;

        xVec3Cross(&goalMat.right, &goalMat.up, &goalMat.at);

        frame->mat.at = goalMat.at;
        frame->mat.up = goalMat.up;
        frame->mat.right = goalMat.right;
    }
}

// 0x8019B950, size 0xB14, line 3099
void zWallePlayer::BoxformControl(F32 stickMag, F32 stickNormMag, xVec3 camRelInputVec, F32 dt)
{







    if (stickMag > 0.1f)
    {
        hkpRigidBodyCinfo tempInfo;
        pRigidBody->getCinfo(tempInfo);
        xVec3 desiredDir = camRelInputVec;



        int numConstraints = pRigidBody->getNumConstraints();



        xVec3 floorNormal = xVec3::m_UnitAxisY;
        xVec3 up; up.assign(0.0f, 1.0f, 0.0f);

        int boxFormTumbleIsColliding = 0;

        for (int c = 0; c < numConstraints; c++)
        {
            hkpConstraintInstance *constraint = pRigidBody->getConstraint(c);

            if (constraint && constraint->getData()->getType() == hkpConstraintData::CONSTRAINT_TYPE_CONTACT)
            {

                hkpSimpleContactConstraintData *contactData = (hkpSimpleContactConstraintData *)constraint->getData();

                for (int i = 0; i < contactData->getNumContactPoints(); i++)
                {

                    hkVector4 hkNormal = contactData->getContactPoint(contactData->getContactPointIdAt(i)).getNormal();
                    xVec3 pointNormal; pointNormal.assign(hkNormal.getSimdAt(0), hkNormal.getSimdAt(1), hkNormal.getSimdAt(2));
                    if (pointNormal.dot(up) > floorNormal.dot(up))
                        floorNormal = pointNormal;


                    boxFormTumbleNormal = pointNormal;
                    boxFormTumbleIsColliding = 1;
                }
            }

        }


        SetFloorNormal(floorNormal);



        xVec3 right;
        xVec3Cross(&right, &desiredDir, &floorNormal);
        xVec3Cross(&desiredDir, &floorNormal, &right);


        hkVector4 hkdesiredDir(desiredDir.x, desiredDir.y, desiredDir.z, 0.0f);
        if (pSurface && pSurface->Friction < BOXFORM_CUBE_FRICTION_MAX)
        {


            F32 newControlMultiplier = BOXJUMP_SLIPPERY_CONTROL_MIN * (4.0f * pSurface->Friction + 1.0f);
            hkdesiredDir.mul4(newControlMultiplier * stickNormMag);
        }
        else
        {
            hkdesiredDir.mul4(BOXJUMP_CONTROL * stickNormMag);
        }











        xVec3 currentVelXZ;
        currentVelXZ.assign(pRigidBody->getLinearVelocity().getSimdAt(0), 0.0f, pRigidBody->getLinearVelocity().getSimdAt(2));



        F32 maxRunSpeed;
        if (actionManager.GetCurrentActionID() == 16 || (actionManager.GetCurrentActionID() == 21 && actionManager.GetPrevActionID() == 16))
        {

            maxRunSpeed = 13.0f;
        }
        else
        {
            maxRunSpeed = moveSpeedNormal[2];
        }


        xVec3 desiredVelXZ;
        desiredVelXZ.assign(hkdesiredDir.getSimdAt(0), 0.0f, hkdesiredDir.getSimdAt(2));
        F32 dotProduct = desiredVelXZ.dot(currentVelXZ);
        if (currentVelXZ.length() > maxRunSpeed && dotProduct > 0.0f)
        {










            xVec3 currentVelRight;
            xVec3Cross(&currentVelRight, &currentVelXZ, &g_Y3);
            xVec3NormalizeSafe(currentVelRight);
            xVec3 newDesiredVelXZ = currentVelRight * desiredVelXZ.dot(currentVelRight);







            hkVector4 hkAppliedForce;
            hkAppliedForce.set(newDesiredVelXZ.x, hkdesiredDir.getSimdAt(1), newDesiredVelXZ.z, 0.0f);
            hkAppliedForce.mul4(tempInfo.m_mass);
            pRigidBody->applyForce(dt, hkAppliedForce);

        }
        else
        {


            hkVector4 hkAppliedForce = hkdesiredDir;
            hkAppliedForce.mul4(tempInfo.m_mass);
            pRigidBody->applyForce(dt, hkAppliedForce);
        }



        hkVector4 hkRight;
        hkVector4 hkUp(0.0f, 1.0f, 0.0f, 0.0f);
        hkVector4 hkAt(desiredDir.x, desiredDir.y, desiredDir.z, 0.0f);
        hkAt.normalize3();

        hkRight.setCross(hkUp, hkAt);
        hkRight.normalize3();
        hkAt.setCross(hkRight, hkUp);
        hkAt.normalize3();
        boxFormMovementDirection.setCols(hkRight, hkUp, hkAt);


        if (boxFormTumbleIsColliding && RigidBodyCollisionIsBox() && (!OnCubeSurface() || (cubeSurfState & 2)))
        {

            xVec3 angVelocityDirection;
            xVec3Cross(&angVelocityDirection, &desiredDir, &boxFormTumbleNormal);
            angVelocityDirection *= -BOXFORM_GROUNDED_ROT;
            pRigidBody->setAngularVelocity(hkVector4(angVelocityDirection.x, angVelocityDirection.y, angVelocityDirection.z, 0.0f));
        }










    }








    else if (!OnCubeSurface() && 0.0f == boxFormDampenMovementTimer)
    {
        hkVector4 tempVelocity = pRigidBody->getLinearVelocity();
        F32 originalYVelocity = tempVelocity(1);
        tempVelocity.mul4(BOXJUMP_XZDAMPING);
        tempVelocity.set(tempVelocity(0), originalYVelocity, tempVelocity(2), 0.0f);
        pRigidBody->setLinearVelocity(tempVelocity);
    }





    if (boxFormDampenMovementTimer > 0.0f)
    {
        boxFormDampenMovementTimer -= dt;
        if (boxFormDampenMovementTimer < 0.0f)
            boxFormDampenMovementTimer = 0.0f;
    }
}

// inlined everywhere, size 0x10
bool zWallePlayer::RigidBodyCollisionIsBox()
{
    return pRigidBodyTypeCurrent == ezWallePlayerRigidBodyType_Cube;
}

// 0x8019C470, size 0x164, line 3305
void zWallePlayer::UpdateLean(F32 dt, F32 leanAmount, F32 walkAmount)
{
    F32 blendDiff = dt * (LEAN_BLEND_SPEED * (walkAmount - walkLerp));
    if (xabs(blendDiff) > xabs(walkAmount - walkLerp))
        blendDiff = walkAmount - walkLerp;
    walkLerp += blendDiff;

    blendDiff = dt * (LEAN_BLEND_SPEED * (leanAmount - leanLerp));
    if (xabs(blendDiff) > xabs(leanAmount - leanLerp))
        blendDiff = leanAmount - leanLerp;
    leanLerp += blendDiff;

    U32 curFlags = model->Anim->Single->State ? model->Anim->Single->State->UserFlags : 0;
    U32 blendFlags = (model->Anim->Single->Blend && model->Anim->Single->Blend->State) ? model->Anim->Single->Blend->State->UserFlags | 0x80000000 : 0;



    if (curFlags & 0x10)
    {
        if (model->Anim->Single->State->Data->NumAnims[1] == 2)
            model->Anim->Single->BilinearLerp[1] = walkLerp;
        model->Anim->Single->BilinearLerp[0] = leanLerp;
    }

    if (blendFlags & 0x10)
    {
        if (model->Anim->Single->Blend->State->Data->NumAnims[1] == 2)
            model->Anim->Single->Blend->BilinearLerp[1] = walkLerp;
        model->Anim->Single->Blend->BilinearLerp[0] = leanLerp;
    }
}

// 0x8019C5E0, size 0x184, line 3337
void zWallePlayer::StorkJumpControl(F32 dt)
{
    StorkJumpControl(playerInput->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).x, playerInput->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME).y, dt);
}

// 0x8019C770, size 0x68C, line 3342
void zWallePlayer::StorkJumpControl(F32 x, F32 z, F32 dt)
{

    frame->dpos.assign(0.0f, 0.0f, 0.0f);


    if (controlOff)
        return;





    F32 stickMag = playerInput->GetStickMag(0, zPlayerInputNS::PADTYPE_GAME);





    F32 stickNormMag = MAX(0.0f, MIN((1.0f / 0.7f) * (stickMag - 0.3f), 1.0f));



    xVec3 camRelInputVec;
    MakeCameraRelative(x, z, &camRelInputVec, NULL);

    F32 playerNormXZ = sqrtf(frame->mat.at.x * frame->mat.at.x + frame->mat.at.z * frame->mat.at.z);
    xVec3 playerForwardXZ; playerForwardXZ.assign(frame->mat.at.x / playerNormXZ, 0.0f, frame->mat.at.z / playerNormXZ);
    xVec3 playerRightXZ; playerRightXZ.assign(((const zWallePlayer *)this)->frame->mat.right.x / playerNormXZ, 0.0f, ((const zWallePlayer *)this)->frame->mat.right.z / playerNormXZ);


    if (stickMag >= 0.0001f)
    {
        F32 forwardProject = camRelInputVec.dot(playerForwardXZ);
        F32 rightProject = camRelInputVec.dot(playerRightXZ);


        if (forwardProject < 0.0f)
        {




            rightProject = rightProject < 0.0f ? -1.0f : 1.0f;
        }




        ((xEnt *)this)->frame->rot.angle += dt * (ROTATE_SPEED * (rightProject * stickNormMag));
        frame->mode |= 0x20;


        frame->dpos += camRelInputVec * stickNormMag * ((zWallePlayerStorkJump *)actionManager.actionList[24])->GetXZVelocity() * dt;

        F32 leanAmount = LEAN_SCALE * (-rightProject * stickMag);
        leanAmount = MAX(-1.0f, MIN(leanAmount, 1.0f));

        UpdateLean(dt, 1.0f - rightProject * stickMag, stickMag);
        speed = 2;
    }
    else
    {
        UpdateLean(dt, 1.0f, 0.0f);
        speed = 0;
    }
}

// 0x8019CE00, size 0xA08, line 3410
void zWallePlayer::TreadFormControl(F32 stickMag, F32 stickNormMag, xVec3 camRelInputVec, F32 dt)
{
    U32 curFlags = model->Anim->Single->State ? model->Anim->Single->State->UserFlags : 0;
    U32 blendFlags = (model->Anim->Single->Blend && model->Anim->Single->Blend->State) ? model->Anim->Single->Blend->State->UserFlags | 0x80000000 : 0;



    F32 playerNormXZ = sqrtf(frame->mat.at.x * frame->mat.at.x + frame->mat.at.z * frame->mat.at.z);
    xVec3 playerForwardXZ; playerForwardXZ.assign(frame->mat.at.x / playerNormXZ, 0.0f, frame->mat.at.z / playerNormXZ);
    xVec3 playerRightXZ; playerRightXZ.assign(((const zWallePlayer *)this)->frame->mat.right.x / playerNormXZ, 0.0f, ((const zWallePlayer *)this)->frame->mat.right.z / playerNormXZ);


    if (stickMag >= 0.0001f)
    {
        F32 forwardProject = camRelInputVec.dot(playerForwardXZ);
        F32 rightProject = camRelInputVec.dot(playerRightXZ);


        if (forwardProject < 0.0f)
        {




            rightProject = rightProject < 0.0f ? -1.0f : 1.0f;


            forwardProject = 0.0f;
        }

        if (!(curFlags & 0x20) && !(blendFlags & 0x20))
        {
            ((xEnt *)this)->frame->rot.angle += dt * (ROTATE_SPEED * (rightProject * stickNormMag));
            frame->mode |= 0x20;
        }


        if (Get_floor_collision())
        {
            xVec3 moveDelta;
            F32 slopeDot = xVec3Dot(&trueSurfaceNormal, &xVec3::m_UnitAxisY);





            F32 slopeControlDampDest = MAX(MIN_SLOPE_CLAMP, MIN(slopeDot, MAX_SLOPE_CLAMP));
            slopeControlDampDest = 1.0f - (slopeControlDampDest - MIN_SLOPE_CLAMP) / (MAX_SLOPE_CLAMP - MIN_SLOPE_CLAMP);






            slopeControlDamp = slopeControlDampDest;











            xVec3Cross(&moveDelta, &frame->mat.right, &movementSurfaceNormal);
            moveDelta.normalizeFast();

            xVec3 upHillVec;

            if (slopeDot < 0.999f)
            {

                xVec3 sideSurfaceTempVec;
                xVec3Cross(&sideSurfaceTempVec, &movementSurfaceNormal, &xVec3::m_UnitAxisY);
                xVec3NormalizeSafe(sideSurfaceTempVec);
                xVec3Cross(&upHillVec, &sideSurfaceTempVec, &movementSurfaceNormal);
                xVec3NormalizeSafe(upHillVec);
            }
            else
            {

                upHillVec = oldUpHillVec;
            }

            upHillVec *= slopeControlDamp;









            xVec3 pOldUpHill;
            pOldUpHill = movementSurfaceNormal * xVec3Dot(&oldUpHillVec, &movementSurfaceNormal);
            pOldUpHill = oldUpHillVec - pOldUpHill;



            xVec3 blendVec = upHillVec - pOldUpHill;
            F32 blendDist = blendVec.length();
            F32 blendPercent = SLOPE_DIR_BLEND_RATE * dt < blendDist ? SLOPE_DIR_BLEND_RATE * dt / blendDist : 1.0f;


            xVec3Lerp(&upHillVec, &pOldUpHill, &upHillVec, blendPercent);


            oldUpHillVec = upHillVec;


            F32 upHillMovementComponent = xVec3Dot(&moveDelta, &upHillVec);


            if (upHillMovementComponent > 0.0f)
            {











                upHillVec *= xabs(upHillMovementComponent);


                moveDelta -= upHillVec;
            }

            moveDelta *= MOVE_SPEED * (forwardProject * stickNormMag);








            if (!(curFlags & 0x2000000) && !(blendFlags & 0x2000000))

                frame->dpos += moveDelta * dt;
        }







        if (!treadSupported[0])

            leftTreadTravel = forwardProject * stickMag;

        if (!treadSupported[1])

            rightTreadTravel = forwardProject * stickMag;


        if (!laserAutoTargetPriorityEnt || HasCube())
        {
            UpdateLean(dt, 1.0f - rightProject * stickMag, stickMag);

            F32 targetVal = 1.0f;
            F32 blendTo = powf(0.5f, dt / 0.1f);
            AimBlend1 = AimBlend1 * blendTo + targetVal * (1.0f - blendTo);
            AimBlend0 = AimBlend0 * blendTo + targetVal * (1.0f - blendTo);
        }
        else
        {
            UpdateAimLeans(dt);
        }
        speed = 2;
    }
    else
    {
        if (!treadSupported[0])

            leftTreadTravel = 0.0f;

        if (!treadSupported[1])

            rightTreadTravel = 0.0f;


        if (!laserAutoTargetPriorityEnt || HasCube())
        {
            UpdateLean(dt, 1.0f, 0.0f);

            F32 targetVal = 1.0f;
            F32 blendTo = powf(0.5f, dt / 0.1f);
            AimBlend1 = AimBlend1 * blendTo + targetVal * (1.0f - blendTo);
            AimBlend0 = AimBlend0 * blendTo + targetVal * (1.0f - blendTo);
        }
        else
        {
            UpdateAimLeans(dt);
        }

        speed = 0;
    }
}

// 0x8019D810, size 0x378, line 3620
void zWallePlayer::UpdateAimLeans(F32 dt)
{
    F32 *AimBlends = model->Anim->Single->BilinearLerp;


    zViewportGetCamera(viewportIndex);

    xVec3 vectorToTarget;
    xVec3Sub(&vectorToTarget, &laserAutoTargetPriorityEnt->frame->mat.pos, &frame->mat.pos);
    vectorToTarget.normalizeFast();



    xVec3 projectedVectorToTarget;

    F32 projectTargetUp = vectorToTarget.dot(frame->mat.up);
    F32 projectTargetAt = vectorToTarget.dot(frame->mat.at);
    F32 projectTargetRight = vectorToTarget.dot(frame->mat.right);

    projectedVectorToTarget.assign(0.0f, projectTargetUp, projectTargetAt);
    projectedVectorToTarget.normalizeFast();



    F32 targetVal = 1.0f - projectedVectorToTarget.y / 0.7071f;
    F32 blendTo = powf(0.5f, dt / 0.1f);
    AimBlend1 = AimBlend1 * blendTo + targetVal * (1.0f - blendTo);
    AimBlends[1] = AimBlend1;

    projectedVectorToTarget.assign(projectTargetRight, 0.0f, projectTargetAt);
    projectedVectorToTarget.normalizeFast();

    targetVal = 1.0f + projectedVectorToTarget.x / 0.7071f;
    AimBlend0 = AimBlend0 * blendTo + targetVal * (1.0f - blendTo);
    AimBlends[0] = AimBlend0;

    setCounterTwistThisFrame = true;
}

// 0x8019DB90, size 0x33C, line 3660
void zWallePlayer::FirstPersonControl(F32 x, F32 z, F32 dt)
{

    zCamFirstPerson *cfps = (zCamFirstPerson *)zViewportGetCamera(viewportIndex)->camGroup.GetPrimaryCamera();
    F32 c = cfps->getFOVMultiplier();
    F32 xRot = playerInput->GetStickOffset(1, zPlayerInputNS::PADTYPE_GAME).x;





    x += xRot;




    x = x < 0.0f ? (0.3f + x) * c - 0.3f : (x - 0.3f) * c + 0.3f;


    if (x > 1.0f) x = 1.0f;

    if (x < -1.0f) x = -1.0f;


    z = 0.0f;


    F32 stickMag = xsqrt(x * x + z * z);
    F32 stickNormMag = MAX(0.0f, MIN((1.0f / 0.7f) * (stickMag - 0.3f), 1.0f));

    if (stickMag >= 0.0001f)
    {
        frame->rot.angle += dt * (FP_ROTATE_SPEED * (-x * stickNormMag));
        frame->mode |= 0x20;
    }

    UpdateLean(dt, 1.0f, 0.0f);
    speed = 0;
}

// 0x8019DED0, size 0x438, line 3700
void zWallePlayer::ChevronBoostControl(F32 stickMag, F32 stickNormMag, xVec3 camRelInputVec, F32 dt)
{

    xVec3 curVelNorm = GetCharacterGenVelocity();
    F32 curSpeed = xVec3NormalizeSafe(curVelNorm);

    if (curSpeed < 0.1f)
        return;






    if (xabs(curVelNorm.y) > 0.99f)
        return;







    frame->rot.angle += dt * (ROTATE_SPEED * xVec3Dot(&curVelNorm, &frame->mat.right));
    frame->mode |= 0x20;

    if (Get_floor_collision())
    {
        xVec3 turnForce;
        xVec3Cross(&turnForce, &movementSurfaceNormal, &curVelNorm);
        F32 rightProject = turnForce.dot(camRelInputVec);
        turnForce *= rightProject;


        xVec3 curVel = GetCharacterGenVelocity();
        curVel.normalize();
        frame->dpos += (curVel + turnForce * EXTRA_CHEV_TURN_FORCE) * MOVE_SPEED * dt;

        UpdateLean(dt, 1.0f - rightProject, 0.0f);
    }
    speed = 2;
}

// 0x8019E310, size 0x540, line 3743
void zWallePlayer::RelativeControl(F32 x, F32 z, F32 dt)
{

    frame->dpos.assign(0.0f, 0.0f, 0.0f);

    if (cheatMode)
    {
        CheatControl(x, z, dt);
        return;
    }


    F32 stickMag = playerInput->GetStickMag(0, zPlayerInputNS::PADTYPE_GAME);





    F32 stickNormMag = MAX(0.0f, MIN((1.0f / 0.7f) * (stickMag - 0.3f), 1.0f));


    if (controlOff)
        return;





    if (zViewportGetCamera(viewportIndex)->IsFPSCamera())
    {


        FirstPersonControl(x, z, dt);
        return;
    }


    xVec3 camRelInputVec;
    MakeCameraRelative(x, z, &camRelInputVec, NULL);

    if (Get_context_state())
    {

        BoxformControl(stickMag, stickNormMag, camRelInputVec, dt);
        return;
    }

    if (gBoostChevron)
    {
        ChevronBoostControl(stickMag, stickNormMag, camRelInputVec, dt);
        return;
    }
    TreadFormControl(stickMag, stickNormMag, camRelInputVec, dt);


}

// 0x8019E850, size 0x10, line 3802
void zWallePlayer::AbsControl(F32 x, F32 z, F32 dt)
{
    RelativeControl(x, z, dt);
}

// 0x8019E860, size 0x4, line 4904
void zWallePlayer::SetUpgrade(zCommonPlayerUpgradeType forThisType, zCommonPlayerUpgradeLevel level)
{







    zCommonPlayer::SetUpgrade(forThisType, level);
}

// 0x8019E870, size 0xD3C, line 4918
void zWallePlayer::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventCompactTrashStart:
    {

        EventActionCompactTrashStart *params = (EventActionCompactTrashStart *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        compactTrash = true;
        cubeType = params->param0;
        toBuildCube = params->param1;
        powGroup = (zPOWGroup *)toParamWidgetPtr;
        powGroupID = params->paramWidgetAssetID.Get();






        break; }
    case eEventCompactTrashStop:
        compactTrash = false;
        break;
    case eEventActivateChevron:
    {

        EventActionDirectedChevronBoost *params = (EventActionDirectedChevronBoost *)genericParams;
        xBase *dirWidgetPtr = NULL;
        zDirection *dir = NULL;
        xVec3 chevronDir;
        if (params)
            dirWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
        if (dirWidgetPtr && dirWidgetPtr->baseType == eBaseTypeDirection)
        {
            dir = (zDirection *)dirWidgetPtr;




            dir->GetDirection(chevronDir);
        }

        if (Get_context_state())
        {

            hkVector4 heading(pRigidBody->getLinearVelocity().getSimdAt(0), 0.0f, pRigidBody->getLinearVelocity().getSimdAt(2));
            if (dir)
            {
                heading.set(chevronDir.x, chevronDir.y, chevronDir.z, 0.0f);
            }
            heading.normalize3();
            heading.mul4(WALE_CHEVRON_BOOST_FORCE);
            hkVector4 speed(heading.getSimdAt(0), 10.0f, heading.getSimdAt(2));
            pRigidBody->setLinearVelocity(speed);
        }

        if (dir)
        {










            ClearCharacterGenVelocity();
            ImpartCharacterVelocity(chevronDir * 15.0f);
        }
        else {
            ClearCharacterGenVelocity();
            ImpartCharacterVelocity(frame->mat.at * 15.0f);
        }

        chevronTimer = WALE_CHEVRON_DURATION;
        gBoostChevron = true;
        break;
    }
    case eEventSetPlayerAsPhysicsObject:
    {

        EventActionSetPlayerAsPhysicsObject *params = (EventActionSetPlayerAsPhysicsObject *)genericParams;
        LockRigidBodyForm(params->param0);

        if (!Get_context_state())
            ForceRigidBodyForm(true);
        else
            SetForcedCharProxyForm(false);
        break;
    }
    case eEventUnSetPlayerAsPhysicsObject:
    {

        EventActionUnSetPlayerAsPhysicsObject *params = (EventActionUnSetPlayerAsPhysicsObject *)genericParams;
        SetLockedInCharProxyForm(params->param0);

        if (Get_context_state())
            SetForcedCharProxyForm(true);
        else
            ForceRigidBodyForm(false);
        break;
    }

    case 0xA4A7CC7A:
        SetOverHeadGrab(true);
        break;
    case 0x1EAECD2C:
    {

        EventActionContextSwitchLever *params = (EventActionContextSwitchLever *)genericParams;

        if (params->param0 == 0)
            SetSwitchLever(1);
        else
            SetSwitchLever(-1);

        break;
    }
    case 0x216CC679:
        SetFixVendingMachine(true);
        break;
    case eEventShowEveGun:
        SetCarryingGun(true);
        break;
    case eEventHideEveGun:
        SetCarryingGun(false);
        break;
    case eEventShowOverheadHammer:
        SetOverheadHammer(true);
        break;
    case eEventHideOverheadHammer:
        SetOverheadHammer(false);
        break;
    case eEventShowFlamethrower:
        SetFlameThrower(true);
        break;
    case eEventHideFlamethrower:
        SetFlameThrower(false);
        break;
    case eEventShowShield:
        SetShield(true);
        break;
    case eEventHideShield:
        SetShield(false);
        break;








    case 0xDF26394F:
        SetStunable(true);
        break;
    case 0x8529AD84:
        SetStunable(false);
        break;
    case eEventSetPlayerPosition:
    {
        EventActionSetPlayerPosition *params = (EventActionSetPlayerPosition *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }

        zDirection *direction = (zDirection *)toParamWidgetPtr;


        bool disableCamReset = params->param0;
        bool isStaticCamera = zViewportGetCamera(viewportIndex)->IsFollowCamera();

        leftTreadTravel = 0.0f;
        rightTreadTravel = 0.0f;


        if (direction)
        {
            xMat4x3 newMat;

            xVec3 upVec = xVec3::m_UnitAxisY;
            F32 angle = direction->GetYaw();
            xMat3x3Euler(&newMat, angle, 0.0f, 0.0f);
            direction->GetLocation(&newMat.pos);


            SetPlayerTransform(&newMat, &upVec, &angle);


            if (!disableCamReset)
                zViewportGetCamera(viewportIndex)->zCamSetCamera(0, true);
        }


        zPlayerFall *fall = (zPlayerFall *)actionManager.GetAction(5);
        fall->fallYPos = fall->player->frame->mat.pos.y;


        break; }
    case 0xEFAF46C9:
    {   EventActionGiveHealthOverTime *params = (EventActionGiveHealthOverTime *)genericParams;
        if (healthRegenRate == 0.0f)
        {

            healthRegenRate = params->param0;

            healthRegenWait = params->param1;
        }
        break; }
    case 0xB27CEFBA:
        healthRegenRate = 0.0f;
        break;
    case eEventDropProjectiles:
        projectileManager.DropProjectiles();
        break;
    case eEventUpgradeLASER:
        UpgradeWeapon();
        break;
    case eEventSwingOverheadHammer:
        if (overheadHammer)
            swingHammer = true;
        break;
    case eEventControlOff:
        pCharacterProxy->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
        pRigidBodyCube->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
        pRigidBodyCube->setAngularVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
        pRigidBodyBall->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
        pRigidBodyBall->setAngularVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
        break;
    case 0x32AFEB8C:
    case 0x5FE41065:
        ClearImpartedVelocity();
        ClearCharacterGenVelocity();
        ClearImpartedDraglessVelocity();
        break;
    case eEventSceneEnd:
    {

        for (int i = 0; i < 16; i++)
            laser[i].Exit();

        break;
    }
    case eEventReset:
        projectileManager.DropProjectiles();
        break;
    }


    zCommonPlayer::HandleEvent(from, toEvent, genericParams);
}

// 0x801A0950, size 0x550, line 5826
void zWallePlayer::ShootGun()
{
    if (laserRateLimited)
        laserRateCounter = laserPressTimer;
    laserHoldRateCounter = laserHoldTimer;

    zLaser *l = NULL;
    for (int i = 0; i < 16; i++)
    {
        if (!laser[i].IsActive())
        {
            l = &laser[i];
            break;
        }
    }

    if (l)
    {




        l->SetTargetEnt(NULL);

        const xVec3 *targetDir = NULL;
        if (!zViewportGetCamera(viewportIndex)->IsFPSCamera() && !zViewportGetCamera(viewportIndex)->IsAimingCamera())
        {


            if (carryingGun && lastAutoTargetCubeID && waleProjectileObjID && zProjectileManager::sFindProjectileFromID(waleProjectileObjID) && autoTargetCubeTimer > 0.0f)
            {

                xVec3 autoTargetCubeDir = GetAutoTargetCubeDir();
                targetDir = &autoTargetCubeDir;
                TurnAndFace(autoTargetCubeDir, TURN_AND_SHOOT_TIME);
            }
            else
                if (laserAutoTargetPriorityEnt)
                    l->SetTargetEnt(laserAutoTargetPriorityEnt);
        }

        if (!targetDir)
        {

            F32 toHitDistance;
            xVec3 targetDirection;
            bool targetObtained = target->GetDirection(targetDirection, toHitDistance, NULL, (const hkBaseObject **)laserFilterList, 1);



            if (zViewportGetCamera(viewportIndex)->IsFPSCamera())
            {
                targetDir = &targetDirection;
            }
            else if (targetObtained && toHitDistance < 1.9f)
            {
                targetDir = &frame->mat.at;
            }
            else
            {

                F32 dAngle = xacos(frame->mat.at.dot(targetDirection));



                F32 speed = playerInput->GetStickMag(0, zPlayerInputNS::PADTYPE_GAME);
                static const F32 angleStopped = SHOOTABLE_ANGLE_STOPPED; static const F32 angleFullSpeed = SHOOTABLE_ANGLE_FULL_SPEED; F32 angleCurrentMax;
                Math::Lerp(angleCurrentMax, angleStopped, angleFullSpeed, speed);

                if (zViewportGetCamera(viewportIndex)->IsAimingCamera())
                {
                    if (dAngle < angleCurrentMax)
                    {
                        targetDir = &targetDirection;
                    }
                    else
                    {
                        targetDir = &frame->mat.at;
                    }
                }
                else
                {
                    F32 arbitraryMaxSpeed = 0.5f;
                    if (zSceneInMultiplayerTanks())
                        arbitraryMaxSpeed = 2.0f;
                    if (speed < arbitraryMaxSpeed)
                    {

                        TurnAndFace(targetDirection, TURN_AND_SHOOT_TIME);
                        targetDir = &targetDirection;
                    }
                    else
                    {






                        targetDir = dAngle < angleCurrentMax ? &targetDirection : &frame->mat.at;
                    }
                }
            }
        }




        l->Shoot(targetDir); }
}

// 0x801A0EA0, size 0x1C4, line 5943
bool zWallePlayer::Damage(const zCombatDamageInfo &damageInfo)
{
    if (damageInfo.source == (zHitSource)8)
    {
        SetForcedCharProxyForm(true);
        Set_context_state(false);
    }

    bool damaged = zCommonPlayer::Damage(damageInfo);



    if (damaged && !xfeq0(damageVec.length2()))
    {

        switch (currentHitType)
        {
        case eHitType_FrontPlayerHit:
            xVec3Inv(&damageVec, &damageVec);
            TurnAndFace(damageVec, 0.4f);
            break;
        case eHitType_BackPlayerHit:
            TurnAndFace(damageVec, 0.4f);
            break;
        }
    }




    if (currentHitType == eHitType_Light)

        StartProceduralLightHit();


    if (stunIsEnabled && damaged)
        StunValueIncrease(1.0f);

    return damaged;
}

// 0x801A10D0, size 0xE0, line 6051
void zWallePlayer::GatherJunkPieces()
{
    if (powGroup)
    {
        zPOWGroup *pGroup = (zPOWGroup *)powGroup;
        pGroup->FindClosest(&frame->mat.pos, powObjIndices, toBuildCube);
        pGroup->Collide(powObjIndices, toBuildCube, false);
    }
}
namespace
{

// inlined everywhere, size 0x4C
inline void ComputeTreadMatrix(xMat4x3 &mat, xModelInstance *model, int bone, const xMat4x3 &offset)
{
    xMat4x3 boneMat;
    xModelGetBoneMat(boneMat, *model, bone);
    xMat4x3Mul(&mat, &offset, &boneMat);
}

// inlined everywhere, size 0x1B4
inline void EmitTreadDecal(xMat4x3 &mat, xVec3 &lastPos, zDecal *decal)
{
    F32 width = decal ? decal->getWidth() : 0.0f;
    xMat4x3 emitMat = mat;
    xVec3 dir = mat.pos - lastPos;
    emitMat.pos = lastPos + dir * 0.5f;
    F32 dist = xVec3NormalizeSafe(dir);
    if (dist <= 0.001f)
        return;
    lastPos = mat.pos;
    xVec3Cross(&emitMat.right, &dir, &emitMat.at);
    xVec3Cross(&emitMat.up, &emitMat.at, &emitMat.right);
    if (decal)
    {
        decal->setHeight(dist);
        decal->emit(emitMat);
    }
}
}

// inlined everywhere, size 0xB8
void zWallePlayer::TreadFXStart()
{
    if (pSurface && pSurface->fx.dash.Get() != 0)
        TreadFXStartCustom();
    else
        TreadFXStartDry();
    xMat4x3 mat;
    ComputeTreadMatrix(mat, model, 100, treadOffsetLf);
    lastTreadEmitPosLf = mat.pos;
    ComputeTreadMatrix(mat, model, 138, treadOffsetRt);
    lastTreadEmitPosRt = mat.pos;
    threadFXStarted = true;
}

// inlined everywhere, size 0x4
void zWallePlayer::TreadFXStop()
{
}

// 0x801A11B0, size 0x6CC, line 6143
void zWallePlayer::TreadFXUpdateSurface(F32 dt)
{
    lastTreadEmitTime += dt;
    if (lastTreadEmitTime >= TREAD_EMIT_TIME)
    {
        lastTreadEmitTime = 0.0f;

        xMat4x3 mat;

        if (treadSupported[0])
        {
            ComputeTreadMatrix(mat, model, 100, treadOffsetLf);
            EmitTreadDecal(mat, lastTreadEmitPosLf, curTreadDecal);
        }

        if (treadSupported[1])
        {
            ComputeTreadMatrix(mat, model, 138, treadOffsetRt);
            EmitTreadDecal(mat, lastTreadEmitPosRt, curTreadDecal);
        }
    }


    U32 cur = 0;

    if (pSurface && pSurface->fx.dash.Get() != 0)
        cur = pSurface->fx.dash.Get();

    if (lastTreadFXScriptID != cur)
    {
        TreadFXStop();

        if (pSurface && pSurface->fx.dash.Get() != 0)
            TreadFXStartCustom();
        else
            TreadFXStartDry();
    }

}

// 0x801A1880, size 0x414, line 6188
void zWallePlayer::BeforeAnimMatrices(xAnimPlay *play, xQuat *quat, xVec3 *scale, xVec3 *tran, int boneCount)
{

    xQuatFromAxisAngleC(&quat[1], 0.0f, 1.0f, 0.0f, xasin(0.7071f * (AimBlend0 - 1.0f)));


    if (proceduralHitTimer > 0.0f)
    {
        F32 fracRemain = proceduralHitTimer / 0.5f;

        xQuat mulQuat;
        xQuatFromAxisAngleC(&mulQuat, 1.0f, 0.0f, 0.0f, DEG2RAD(10.0f) * xsin(2.0f * (PI * fracRemain)));
        xQuatMul(&quat[18], &quat[18], &mulQuat);

        xQuatFromAxisAngleC(&mulQuat, 1.0f, 0.0f, 0.0f, DEG2RAD(10.0f) * -xsin(2.0f * (PI * fracRemain)));

        xQuatMul(&quat[94], &quat[94], &mulQuat);
        xQuatMul(&quat[132], &quat[132], &mulQuat);
    }



    ProceduralTreadsUpdateGears(play, quat, scale, tran, boneCount);

    if (zSceneInAllMultiplayer())
    {
        if (shield || overheadHammer)
        {










            xQuatMul(&quat[168], &quat[168], &overheadHammerHackQuat);


            xQuat rot;
            xQuatFromMat(&rot, &overheadHammerMatrix);
            xQuatMul(&quat[168], &quat[168], &rot);




            xVec3 offset;
            offset.assign(0.0f, 0.2f, 0.0f);
            xMat3x3 rotation;
            xQuatToMat(&overheadHammerHackQuat, &rotation);
            xMat3x3RMulVec(&offset, &rotation, &offset);
            tran[168] = tran[18];
            tran[168] += offset;
        }

        if (shield)
        {

            xQuat shieldRot;
            xQuatFromAxisAngleC(&shieldRot, 0.0f, 1.0f, 0.0f, shieldRotAngle);
            xQuatMul(&quat[168], &quat[168], &shieldRot);
        }
        else if (overheadHammer)
        {

            xQuat hammerRot;
            xQuatFromAxisAngleC(&hammerRot, 1.0f, 0.0f, 0.0f, (PI / 2.0f) * hammerRotPercent);
            xQuatMul(&quat[168], &quat[168], &hammerRot);
        }


        xQuatFromMat(&overheadHammerHackQuat, &model->Mat);
        xQuatConj(&overheadHammerHackQuat, &overheadHammerHackQuat);
    }
}

// 0x801A1CA0, size 0x74, line 6336
void TreadPointCollector::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{
    const hkpCollidable *collidable = cdBody.getRootCollidable();
    hkpRigidBody *rb = hkGetRigidBody(collidable);









    if (!rb || hitInfo.m_hitFraction > distFrac || hitInfo.m_hitFraction < 0.01f)
        return;

    hit = true;
    distFrac = hitInfo.m_hitFraction;
}

// 0x801A2D00, size 0x1AC, line 6702
void zWallePlayer::AfterAnimMatrices(xAnimPlay *play, Math::Matrix43 *skinMat, xQuat *quatresult, xVec3 *scaleresult, xVec3 *tranresult, int boneCount)
{
    if (!Get_context_state() && !cheatMode)
    {
        for (int i = 93; i < 127; i++)
        {
            Math::Matrix43 transformMat;
            xMat4x3ToNGMatrix(&transformMat, &treadTransform[0]);

            Math::Mul(skinMat[i], skinMat[i], transformMat);
        }

        for (int i = 131; i < 165; i++)
        {
            Math::Matrix43 transformMat;
            xMat4x3ToNGMatrix(&transformMat, &treadTransform[1]);

            Math::Mul(skinMat[i], skinMat[i], transformMat);
        }

        ProceduralTreadsAfterAnimMatrices(skinMat);

        headTracker.zPlayerHeadTrackerAfterAnimatrices(play, skinMat, quatresult, scaleresult, tranresult, boneCount);
        prevLookAtEnt = curLookAtEnt;
        curLookAtEnt = NULL;
    }
}

// 0x801A2EB0, size 0x2FC, line 6731
void zWallePlayer::ProceduralTreadsUpdateGears(xAnimPlay *play, xQuat *quat, xVec3 *scale, xVec3 *tran, int boneCount)
{






    gearRotateLeft[0] += leftTreadTravel / 0.0433f;
    gearRotateLeft[1] += leftTreadTravel / 0.07f;
    gearRotateLeft[2] += leftTreadTravel / 0.0989f;

    for (int i = 0; i < 3; i++)
    {
        if (gearRotateLeft[i] < 0.0f)
            gearRotateLeft[i] += 2.0f * PI;
        if (gearRotateLeft[i] > 2.0f * PI)
            gearRotateLeft[i] -= 2.0f * PI;
    }

    gearRotateRight[0] += rightTreadTravel / 0.0433f;
    gearRotateRight[1] += rightTreadTravel / 0.07f;
    gearRotateRight[2] += rightTreadTravel / 0.0989f;

    for (int i = 0; i < 3; i++)
    {
        if (gearRotateRight[i] < 0.0f)
            gearRotateRight[i] += 2.0f * PI;
        if (gearRotateRight[i] > 2.0f * PI)
            gearRotateRight[i] -= 2.0f * PI;
    }


    xQuat tQuat;

    xQuatFromAxisAngle(&tQuat, &xVec3::m_NegUnitAxisZ, gearRotateLeft[0]);
    xQuatMul(&quat[100], &quat[100], &tQuat);

    xQuatFromAxisAngle(&tQuat, &xVec3::m_UnitAxisZ, gearRotateLeft[0]);
    xQuatMul(&quat[98], &quat[98], &tQuat);

    xQuatFromAxisAngle(&tQuat, &xVec3::m_NegUnitAxisZ, gearRotateLeft[1]);
    xQuatMul(&quat[103], &quat[103], &tQuat);

    xQuatFromAxisAngle(&tQuat, &xVec3::m_UnitAxisZ, gearRotateLeft[2]);
    xQuatMul(&quat[105], &quat[105], &tQuat);


    xQuatFromAxisAngle(&tQuat, &xVec3::m_NegUnitAxisZ, gearRotateRight[0]);
    xQuatMul(&quat[138], &quat[138], &tQuat);

    xQuatFromAxisAngle(&tQuat, &xVec3::m_UnitAxisZ, gearRotateRight[0]);
    xQuatMul(&quat[136], &quat[136], &tQuat);

    xQuatFromAxisAngle(&tQuat, &xVec3::m_NegUnitAxisZ, gearRotateRight[1]);
    xQuatMul(&quat[141], &quat[141], &tQuat);

    xQuatFromAxisAngle(&tQuat, &xVec3::m_UnitAxisZ, gearRotateRight[2]);
    xQuatMul(&quat[143], &quat[143], &tQuat);











}

// 0x801A31B0, size 0x1F0, line 6804
void zWallePlayer::ProceduralTreadsUpdateTrack(Math::Matrix43 *skinMat, int startBone, int numTreadBones, F32 blendValue)
{
    Math::Quaternion quatResult, quatFrom, quatTo;
    Math::Vector posResult, posFrom, posTo;

    Math::Matrix43 firstMat = skinMat[startBone];

    int treadID;
    for (treadID = startBone; treadID < startBone + numTreadBones - 1; treadID++)
    {
        quatFrom = skinMat[treadID].GetQuaternion();
        posFrom = skinMat[treadID].GetPos();

        quatTo = skinMat[treadID + 1].GetQuaternion();
        posTo = skinMat[treadID + 1].GetPos();

        Math::Slerp(quatResult, quatFrom, quatTo, blendValue);
        Math::Lerp(posResult, posFrom, posTo, blendValue);

        skinMat[treadID].MakeQuaternion(quatResult);
        skinMat[treadID].SetPos(posResult);
    }


    quatFrom = skinMat[treadID].GetQuaternion();
    posFrom = skinMat[treadID].GetPos();

    quatTo = firstMat.GetQuaternion();
    posTo = firstMat.GetPos();

    Math::Slerp(quatResult, quatFrom, quatTo, blendValue);
    Math::Lerp(posResult, posFrom, posTo, blendValue);

    skinMat[treadID].MakeQuaternion(quatResult);
    skinMat[treadID].SetPos(posResult);
}

// 0x801A38E0, size 0x10C, line 6841
void zWallePlayer::ProceduralTreadsAfterAnimMatrices(Math::Matrix43 *skinMat)
{

    F32 leftIncrease = leftTreadTravel * (22.0f / 1.4058f);



    if (leftIncrease > 0.35f) leftIncrease = 0.35f;

    if (leftIncrease < -0.35f) leftIncrease = -0.35f;


    leftTrackBlend += leftIncrease;
    leftTrackBlend = leftTrackBlend - (F32)floor(leftTrackBlend);

    ProceduralTreadsUpdateTrack(skinMat, 105, 22, leftTrackBlend);


    F32 rightIncrease = rightTreadTravel * (22.0f / 1.4058f);



    if (rightIncrease > 0.35f) rightIncrease = 0.35f;

    if (rightIncrease < -0.35f) rightIncrease = -0.35f;


    rightTrackBlend += rightIncrease;
    rightTrackBlend = rightTrackBlend - (F32)floor(rightTrackBlend);

    ProceduralTreadsUpdateTrack(skinMat, 143, 22, rightTrackBlend);
}

// 0x801A39F0, size 0x26C, line 6877
void zWallePlayer::Update_FX(F32 dt)
{
    if (landVFXTimer > 0.0f)
    {
        landVFXTimer -= dt;
        if (landVFXTimer < 0.0f)
            landVFXTimer = 0.0f;
    }



    U32 curDecal = 0;
    if (pSurface && pSurface->fx.treadDecal.Get() != 0)
        curDecal = pSurface->fx.treadDecal.Get();
    if (lastTreadDecalID != curDecal)
    {
        treadSurfaceTimeLeft -= dt;
        if (treadSurfaceTimeLeft <= 0.0f)
        {
            lastTreadDecalID = curDecal;
            if (pSurface)
                curTreadDecal = (zDecal *)zSceneFindObject(pSurface->fx.treadDecal.Get());
            else
                curTreadDecal = treadDefaultDecal;
        }
    }
    else
    {

        if (pSurface)
            treadSurfaceTimeLeft = pSurface->fx.trailSeconds;
        else
            treadSurfaceTimeLeft = 0.0f;
    }




    if (speed != 0 && !Get_context_state() && (treadSupported[0] || treadSupported[1]))
    {
        if (!threadFXStarted)
            TreadFXStart();
        else
            TreadFXUpdateSurface(dt);
    }
    else
    {
        TreadFXStop();
        threadFXStarted = false;
    }
}

// 0x801A1D20, size 0xF90, line 6358
void zWallePlayer::Update_TreadOrientation(F32 dt)
{
    const xMat4x3 *playerFrame = &model->Mat;
    const xVec3 *pos = &playerFrame->pos;

    pTreadRayPhantom->setAabb(hkAabb(hkVector4(pos->x - 1.0f, pos->y - 1.0f, pos->z - 1.0f), hkVector4(1.0f + pos->x, 1.0f + pos->y, 1.0f + pos->z)));











    xVec3 treadRayOffsets[2][4];
    treadRayOffsets[0][0].assign(0.4f, 0.5f, 0.2f);
    treadRayOffsets[0][1].assign(0.4f, 0.5f, 0.1f);
    treadRayOffsets[0][2].assign(0.4f, 0.5f, 0.0f);
    treadRayOffsets[0][3].assign(0.4f, 0.5f, -0.1f);

    treadRayOffsets[1][0].assign(-0.4f, 0.5f, 0.2f);
    treadRayOffsets[1][1].assign(-0.4f, 0.5f, 0.1f);
    treadRayOffsets[1][2].assign(-0.4f, 0.5f, 0.0f);
    treadRayOffsets[1][3].assign(-0.4f, 0.5f, -0.1f);

    F32 castLength = 0.1f + treadRayOffsets[0][0].y;


    TreadPointCollector collector;
    hkpWorldRayCastInput input;

    xVec3 results[4];
    F32 heights[4];

    for (int treadIndex = 0; treadIndex < 2; treadIndex++)
    {

        treadSupported[treadIndex] = false;
        int highestYIndex = 0;
        F32 highestHeight = -10.0f;

        for (int castIndex = 0; castIndex < 4; castIndex++)
        {

            collector.Reset();


            xVec3 *point = &results[castIndex];

            xMat4x3ToWorld(point, playerFrame, &treadRayOffsets[treadIndex][castIndex]);











            input.m_from.set(point->x, point->y, point->z);

            xVec3 to;
            to = playerFrame->up;
            to *= -castLength;
            to = *point + to;
            input.m_to.set(to.x, to.y, to.z);


            pTreadRayPhantom->castRay(input, collector);

            if (collector.hit)
            {
                xVec3Lerp(point, point, &to, collector.distFrac);
                treadSupported[treadIndex] = true;
            }
            else {
                *point = to;
            }











            heights[castIndex] = -castLength * collector.distFrac;


            if (castIndex == 0)
                highestHeight = heights[castIndex];
            else if (heights[castIndex] > highestHeight)
            {
                highestYIndex = castIndex;
                highestHeight = heights[castIndex];
            }
        }











        F32 shallowestSlope;

        switch (highestYIndex)
        {
        case 0:
            shallowestSlope = MIN((heights[0] - heights[2]) / 2.0f, (heights[0] - heights[3]) / 3.0f);
            if (shallowestSlope < heights[0] - heights[1]) break;


        case 1:
            highestYIndex = 1;
            shallowestSlope = MIN(heights[1] - heights[2], (heights[1] - heights[3]) / 2.0f);
            break;

        case 3:
            shallowestSlope = -MIN((heights[3] - heights[1]) / 2.0f, (heights[3] - heights[0]) / 3.0f);
            if (-shallowestSlope < heights[3] - heights[2]) break;


        case 2:
            highestYIndex = 2;
            shallowestSlope = -MIN(heights[2] - heights[1], (heights[2] - heights[0]) / 2.0f);
            break;
        }


        shallowestSlope /= treadRayOffsets[treadIndex][0].z - treadRayOffsets[treadIndex][1].z;

        if (xabs(shallowestSlope) > 1.0f)

            shallowestSlope = shallowestSlope < 0.0f ? -1.0f : 1.0f;





        xVec3 frontLineProject;
        xVec3 backLineProject;

        frontLineProject = results[highestYIndex] + playerFrame->at * 10.0f + playerFrame->up * shallowestSlope * 10.0f;
        backLineProject = results[highestYIndex] + playerFrame->at * -10.0f + playerFrame->up * -shallowestSlope * 10.0f;






        if (treadSupported[treadIndex])
        {

            treadTransform[treadIndex].up.assign(0.0f, 1.0f, -shallowestSlope);
            treadTransform[treadIndex].up.normalizeFast();

            Math::Quaternion toQuat(treadTransform[treadIndex].up.x, treadTransform[treadIndex].up.y, treadTransform[treadIndex].up.z, 0.0f);
            Math::Quaternion fromQuat(treadRotationUp[treadIndex].x, treadRotationUp[treadIndex].y, treadRotationUp[treadIndex].z, 0.0f);
            Math::Quaternion targetQuat;


            F32 diffBlendAngle = xacos(xVec3Dot(&treadTransform[treadIndex].up, &treadRotationUp[treadIndex]));
            F32 blendAmount = 2.0f * PI * dt < diffBlendAngle ? 2.0f * PI * dt : 1.0f;

            Math::Slerp(targetQuat, fromQuat, toQuat, blendAmount);
            treadRotationUp[treadIndex].assign(targetQuat.x(), targetQuat.y(), targetQuat.z());
            treadTransform[treadIndex].up = treadRotationUp[treadIndex];

            treadTransform[treadIndex].at.assign(0.0f, -treadTransform[treadIndex].up.z, treadTransform[treadIndex].up.y);
            treadTransform[treadIndex].right = xVec3::m_UnitAxisX;

            treadTransform[treadIndex].pos = xVec3::m_Null;

            treadUnsupportedAngularVelocity[treadIndex] = 0.0f;

            treadPivotDrift[treadIndex] = 0.0f;
        }
        else
        {





            F32 currentAngle = xasin(treadRotationUp[treadIndex].z);




            treadUnsupportedAngularVelocity[treadIndex] += 30.0f * -currentAngle * dt;
            treadUnsupportedAngularVelocity[treadIndex] -= dt * (0.85f * treadUnsupportedAngularVelocity[treadIndex]);

            currentAngle += dt * treadUnsupportedAngularVelocity[treadIndex];



            treadTransform[treadIndex].up.assign(0.0f, xcos(currentAngle), xsin(currentAngle));
            treadRotationUp[treadIndex] = treadTransform[treadIndex].up;

            treadTransform[treadIndex].at.assign(0.0f, -treadTransform[treadIndex].up.z, treadTransform[treadIndex].up.y);
            treadTransform[treadIndex].right = xVec3::m_UnitAxisX;

            treadTransform[treadIndex].pos = xVec3::m_Null;

            treadPivotDrift[treadIndex] += 5.0f * dt;
            if (treadPivotDrift[treadIndex] > 1.0)
                treadPivotDrift[treadIndex] = 1.0f;

            xMat4x3 offsetUp;
            offsetUp = g_I3;
            offsetUp.pos.assign(0.0f, -0.2f * treadPivotDrift[treadIndex], 0.0f);

            xMat4x3Mul(&treadTransform[treadIndex], &offsetUp, &treadTransform[treadIndex]);
        }











        F32 castDistance = -heights[highestYIndex];




        castDistance = -(castDistance - treadRayOffsets[treadIndex][highestYIndex].y + shallowestSlope * (treadRayOffsets[treadIndex][highestYIndex].z - 0.0568544f));


        if (castDistance < -0.1f)
            castDistance = -0.1f;

        if (castDistance > 0.3f)
            castDistance = 0.3f;

        F32 deltaPos = castDistance - treadSuspensionPos[treadIndex];

        if (deltaPos < 0.0f)
        {
            if (deltaPos < -0.5f * dt)
                deltaPos = -0.5f * dt;
        }
        else
        {
            if (deltaPos > 1.5f * dt)
                deltaPos = 1.5f * dt;
        }

        treadSuspensionPos[treadIndex] += deltaPos;

        if (!treadSupported[treadIndex])
        {
            xMat4x3 tmpMat;
            tmpMat = g_I3;
            tmpMat.pos.y = treadSuspensionPos[treadIndex] + 0.4f * treadPivotDrift[treadIndex];

            xMat4x3Mul(&treadTransform[treadIndex], &treadTransform[treadIndex], &tmpMat);
        }
        else
        {
            treadTransform[treadIndex].pos.y = treadSuspensionPos[treadIndex];
        }
    }
}

// 0x801A3EE0, size 0x80C, line 7121
xVec3 zWallePlayer::GetAutoTargetCubeDir()
{
    xVec3 targetDir;
    targetDir.assign(0.0f, 0.0f, 0.0f);
    zProjectile *targetedProjectile = zProjectileManager::sFindProjectileFromID(waleProjectileObjID);

    int i;
    for (i = 0; i < 16; i++)
    {
        if (!laser[i].IsActive())
            break;
    }
    zLaser *l = &laser[i];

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

// 0x8019F5B0, size 0x74, line 5184
void zWallePlayer::Rumble(U32 rumbleType)
{
    if (!Get_humanPlayer())
        return;


    if (rumbleType < 3)
    {
        zCommonPlayer::Rumble(rumbleType);
    }
    else
    {
        xRumble::Manager::Get().Add(viewportIndex, pad, &zWallePlayerRumble::rumbleEffects[rumbleType - 3]);
    }
}

// 0x8019F630, size 0x68, line 5201
void zWallePlayer::TurnedOnCheatMode()
{

    SetOutofCube();
    Set_context_state(false);
    projectileManager.DropProjectiles();
}

// 0x8019F6A0, size 0x78, line 5210
void zWallePlayer::SetupFirstPersonCam()
{
    camFirstPerson.SetTarget(target);
    camFirstPerson.SetPad(pad);
    camFirstPerson.SetYOffset(0.85f);
    camFirstPerson.SetAtOffset(0.2f);
    camFirstPerson.SetBaseMat(&frame->mat);
    camFirstPerson.SetBasePos(frame->mat.pos);
    camFirstPerson.SetFOV(DEG2RAD(85.0f));
}

// 0x8019F720, size 0x19C, line 5222
void zWallePlayer::SetInCube()
{
    ClearBoxBounceOnce();
    ForceRigidBodyForm(false);
    xHavok_SetCollisionFilterInfo(pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)13);
    pRigidBody->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);



    pRigidBody->editProperty(9999, hkpPropertyValue(1));


    pPhantomObject->editProperty(9999, hkpPropertyValue(0));


    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)50);

    boxFormMovementDirection.setCols(hkVector4(frame->mat.right.x, frame->mat.right.y, frame->mat.right.z, 0.0f), hkVector4(frame->mat.up.x, frame->mat.up.y, frame->mat.up.z, 0.0f), hkVector4(frame->mat.at.x, frame->mat.at.y, frame->mat.at.z, 0.0f));




    zEntEvent(this, 0, this, 0x0C38D641, NULL, FE_NO);
}

// 0x8019F8C0, size 0x3B8, line 5249
void zWallePlayer::SetJumpLinearVelocity()
{
    hkVector4 tempVec = pRigidBody->getLinearVelocity();
    F32 tempVecLength = tempVec.length3();










    if (tempVec(1) > 0.0f)
    {


        tempVec.set(tempVec.getSimdAt(0), BOXJUMP_SCALEYVEL * tempVec(1), tempVec.getSimdAt(2), 0.0f);
    }
    else
        tempVec.set(tempVec(0), 0.0f, tempVec(2), 0.0f);




    F32 height;
    int tryingToMove;
    xVec3 tempVec3; tempVec3.assign(tempVec(0), tempVec(1), tempVec(2));
    F32 tempVecLengthXZ = tempVec3.lengthXZ();
    tryingToMove = playerInput->GetStickMag(0, zPlayerInputNS::PADTYPE_GAME) > 0.0f || tempVecLengthXZ > BOXJUMP_MIN_VEL;











    height = INTOCUBE_JUMP_HEIGHT;
    isJumping = true;





    F32 velocity = 54.88f * height;
    tempVec.addMul4(cubeLinearVel + xsqrt(velocity), hkVector4(0.0f, 1.0f, 0.0f, 0.0f));

    pRigidBody->setLinearVelocity(tempVec);
}

// 0x8019FC80, size 0x1CC, line 5305
void zWallePlayer::SetAngularVelocity()
{
    F32 magAngVel = MIN(cubeAngVel + pCharacterProxy->getLinearVelocity().length3(), 6.0f);
    if (magAngVel < 0.05f)
        magAngVel = 0.0f;

    if (speed < 0)
        magAngVel *= -1.0f;


    xVec3 rightVec;

    rightVec = frame->mat.right; rightVec *= magAngVel;
    pRigidBody->setAngularVelocity(hkVector4(rightVec.x, rightVec.y, rightVec.z, 0.0f));
}

// 0x8019FE50, size 0x31C, line 5328
void zWallePlayer::SetOutofCube()
{
    SetForcedCharProxyForm(false);
    xHavok_SetCollisionFilterInfo(pRigidBody, eNoCollisionLayer);
    pRigidBody->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);


    pRigidBody->editProperty(9999, hkpPropertyValue(0));


    pPhantomObject->editProperty(9999, hkpPropertyValue(1));


    xVec3 impartedVel;
    impartedVel.assign(pRigidBody->getLinearVelocity()(0), pRigidBody->getLinearVelocity()(1), pRigidBody->getLinearVelocity()(2));
    impartedVel *= CUBE_TO_TREAD_VELOCITY_DAMPEN;


    if (0.0f < impartedVel.y)
        impartedVel.y = 0.0f;

    F32 length = impartedVel.length();
    if (length > CUBE_TO_TREAD_VELOCITY_MIN)
        ImpartVelocity(impartedVel);


    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)51);
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)49);



    model->Mat.right.assign(boxFormMovementDirection.getColumn(0).getSimdAt(0), boxFormMovementDirection.getColumn(0).getSimdAt(1), boxFormMovementDirection.getColumn(0).getSimdAt(2));
    model->Mat.up.assign(boxFormMovementDirection.getColumn(1).getSimdAt(0), boxFormMovementDirection.getColumn(1).getSimdAt(1), boxFormMovementDirection.getColumn(1).getSimdAt(2));
    model->Mat.at.assign(boxFormMovementDirection.getColumn(2).getSimdAt(0), boxFormMovementDirection.getColumn(2).getSimdAt(1), boxFormMovementDirection.getColumn(2).getSimdAt(2));


    xMat3x3GetRotC(&model->Mat, &frame->rot.axis, &frame->rot.angle);

    frame->rot.angle *= -1.0f;


    if (xVec3Length2(&frame->rot.axis) < 1e-5f)
        frame->rot.axis = xVec3::m_UnitAxisY;


    if (frame->rot.axis.y < 0.0f)
    {
        xVec3Inv(&frame->rot.axis, &frame->rot.axis);
        frame->rot.angle = 2.0f * PI - frame->rot.angle;
    }



    zEntEvent(this, 0, this, 0x8C43CA09, NULL, FE_NO);
}

// 0x801A0170, size 0x48, line 5385
void zWallePlayer::SetEveGasTank(F32 gas)
{
    eveGasTank = gas;


    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)43, eveGasTank / ((zWallePlayerStorkJump *)actionManager.actionList[24])->GetGasTankSize());
}

// 0x801A01C0, size 0x38, line 5394
void zWallePlayer::ResetEveGasTank()
{

    eveGasTank = ((zWallePlayerStorkJump *)actionManager.actionList[24])->GetGasTankSize();
}

// 0x801A0200, size 0x6C, line 5401
bool zWallePlayer::ShouldGiveThrust()
{

    return playerInput->On((zPlayerInputNS::Action)46, true, true) && eveGasTank > 0.0;

}

// 0x801A0270, size 0x3C, line 5409
void zWallePlayer::SetCarryingGun(bool on)
{
    carryingGun = on;
    if (on)
        ((World::xOGEntityWithModel *)worldEntity)->ShowPart(1);
    else
        ((World::xOGEntityWithModel *)worldEntity)->HidePart(1);
}

// 0x801A02B0, size 0x48, line 5419
void zWallePlayer::ShowGun(bool show)
{
    if (!carryingGun) return;

    if (show)
        ((World::xOGEntityWithModel *)worldEntity)->ShowPart(1);
    else
        ((World::xOGEntityWithModel *)worldEntity)->HidePart(1);

}

// 0x801A0300, size 0x8, line 5431
bool zWallePlayer::CarryingGun()
{

    return carryingGun;
}

// 0x801A0310, size 0x8C, line 5437
bool zWallePlayer::UpgradedGun()
{
    for (int i = 0; i < 16; i++)
    {
        if (!laser[i].IsActive())
        {
            return laser[i].GetCurrentLaserInfo()->type == eLaserType_Player_Upgraded;
        }
    }

    return false;
}

// 0x801A03A0, size 0xC0, line 5451
void zWallePlayer::SetNPCEve(zNPCEve *e)
{
    if (e)
    {
        eve = e;



        if (gWalleCheats.wallEveLaser)
        {
            SetCarryingGun(true);
        }
        else
        {
            SetCarryingGun(false);
        }
        if (gWalleCheats.eveSuperLaser)
        {
            for (int j = 0; j < 16; j++)
                e->laser[j].PermanentlyUpgrade();
        }
    }
}

// 0x801A0460, size 0x3C, line 5476
void zWallePlayer::SetOverheadHammer(bool on)
{
    overheadHammer = on;

    if (on)
        ((World::xOGEntityWithModel *)worldEntity)->ShowPart(2);
    else
        ((World::xOGEntityWithModel *)worldEntity)->HidePart(2);
}

// 0x801A04A0, size 0x48, line 5487
void zWallePlayer::ShowOverheadHammer(bool show)
{
    if (!overheadHammer) return;

    if (show)
        ((World::xOGEntityWithModel *)worldEntity)->ShowPart(2);
    else
        ((World::xOGEntityWithModel *)worldEntity)->HidePart(2);

}

// 0x801A04F0, size 0xA8, line 5505
void zWallePlayer::ResetOverheadHammerMatrix()
{


    overheadHammerMatrix = g_I3;
    xQuatIdent(&overheadHammerHackQuat);
}

// 0x801A05A0, size 0x24C, line 5514
void zWallePlayer::UpdateOverheadHammerMatrix(F32 dt)
{
    if (Get_context_state())
    {

        hkRotation *rot = &boxFormMovementDirection;

        xMat4x3 mat;
        mat.right.assign(rot->getColumn(0).getSimdAt(0), rot->getColumn(0).getSimdAt(1), rot->getColumn(0).getSimdAt(2));
        mat.up.assign(rot->getColumn(1).getSimdAt(0), rot->getColumn(1).getSimdAt(1), rot->getColumn(1).getSimdAt(2));
        mat.at.assign(rot->getColumn(2).getSimdAt(0), rot->getColumn(2).getSimdAt(1), rot->getColumn(2).getSimdAt(2));


        xVec3 angles;
        xMat3x3GetEuler(&mat, &angles);



        xQuat oldQuat;
        xQuatFromMat(&oldQuat, &overheadHammerMatrix);


        xQuat newQuat;
        xQuatFromAxisAngle(&newQuat, &xVec3::m_UnitAxisY, angles.x);


        F32 angle = xQuatGetAngleDiff(&oldQuat, &newQuat);


        F32 limit = 8.0f * PI * dt;
        limit = limit < angle ? limit : angle;


        xQuat rotation;
        xQuatSlerp(&rotation, &oldQuat, &newQuat, limit / PI);


        xQuatToMat(&rotation, &overheadHammerMatrix);


        xModelGetBoneLocation(overheadHammerMatrix.pos, *model, 17);
    }
    else
    {

        overheadHammerMatrix = *xEntGetFrame(this);
        xModelGetBoneLocation(overheadHammerMatrix.pos, *model, 17);
    }
}

// 0x801A07F0, size 0x3C, line 5565
void zWallePlayer::SetFlameThrower(bool on)
{
    flameThrower = on;

    if (on)
        ((World::xOGEntityWithModel *)worldEntity)->ShowPart(3);
    else
        ((World::xOGEntityWithModel *)worldEntity)->HidePart(3);
}

// 0x801A0830, size 0x3C, line 5582
void zWallePlayer::SetShield(bool on)
{
    shield = on;

    if (on)
        ((World::xOGEntityWithModel *)worldEntity)->ShowPart(4);
    else
        ((World::xOGEntityWithModel *)worldEntity)->HidePart(4);
}

// 0x801A0870, size 0xC, line 5774
xHierarchyBoundInitData *zWallePlayer::GetHierarchyBoundInitData() const
{
    static xHierarchyBoundInitData bounds[4] =
    {
        { 0, 0.7f, 1 },
        { 24, 0.6f, 1 },
        { 17, 0.6f, 1 },
        { -2 }
    };
    return bounds;
}

// 0x801A0880, size 0xC, line 5786
F32 zWallePlayer::GetHierarchyMasterRadius() const
{

    return 1.5f;
}

// 0x801A0890, size 0x4, line 5792
void zWallePlayer::LoadUpgrades()
{
    zCommonPlayer::LoadUpgrades();
}

// 0x801A08A0, size 0x4, line 5798
void zWallePlayer::LoadSetupUpgrades()
{
    zCommonPlayer::LoadSetupUpgrades();
}

// 0x801A08B0, size 0x4, line 5807
void zWallePlayer::SetupRumbles()
{
    zCommonPlayer::SetupRumbles();
}

// 0x801A08C0, size 0x84, line 5813
void zWallePlayer::UpgradeWeapon()
{

    for (int i = 0; i < 16; i++)
        laser[i].Upgrade();


    zNPCBase *slaveNPC = GetSlaveNPC();
    if (slaveNPC)
        slaveNPC->UpgradeWeapon();
}

// 0x801A1070, size 0x5C, line 6022
void zWallePlayer::StunValueReset()
{
    stunned = false;
    stunValue = 0.0f;
    stunRecoveryTimer = -1.0f;
    Clear_Invincibility();
    TurnControlOn((zControlOwner)1);
}

// inlined everywhere, size 0x1C
bool zWallePlayer::StunIsRecovering()
{
    return 0.0f < stunRecoveryTimer;
}

// inlined everywhere, size 0x94
void zWallePlayer::StunRecoveryDecrease(F32 dt)
{
    if (stunIsEnabled && StunIsRecovering())
    {
        stunRecoveryTimer -= dt;
        if (stunRecoveryTimer <= 0.0f)
        {
            stunRecoveryTimer = -1.0f;
            Clear_Invincibility();
        }
    }
}

// inlined everywhere, size 0xA0
void zWallePlayer::StunValueDecrease(F32 dt)
{
    if (stunIsEnabled && 0.0f < stunValue)
    {
        stunValue -= STUN_RECOVERY_MULTIPLIER * dt;
        if (stunValue <= 0.0f)
        {
            stunValue = 0.0f;
            if (stunned)
            {
                stunned = false;
                stunRecoveryTimer = STUN_INVULNERABLE_TIME;
                TurnControlOn((zControlOwner)1);
            }
        }
    }
}

// 0x801A3C60, size 0xC, line 6942
F32 zWallePlayer::GetCapsuleHeight()
{

    return 1.016f;
}

// 0x801A3C70, size 0x14, line 6948
F32 zWallePlayer::GetRigidBodyHeight()
{

    return 2.0f * halfExtents(1);
}

// 0x801A3C90, size 0x18, line 6954
void zWallePlayer::HitLaunchOnGround()
{

    hitControlTimer = 1.0f;
    hitControlState = 1;
}

// 0x801A3CB0, size 0xB4, line 6976
xVec3 zWallePlayer::GetPositionToTarget()
{
    if (Get_context_state())
    {
        hkVector4 position = pRigidBody->getPosition();
        xVec3 positionVec3 = { position.getSimdAt(0), position.getSimdAt(1), position.getSimdAt(2) };
        return positionVec3;
    }
    else
    {

        xVec3 temp = model->Mat.pos;
        temp.y += 0.225f;
        return temp;
    }
}

// inlined everywhere, size 0x88
void zWallePlayer_TurnOnRigidBody(hkpRigidBody *rigidBody)
{
    xHavok_SetCollisionFilterInfo(rigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)13);
    rigidBody->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
    rigidBody->editProperty(9999, hkpPropertyValue(1));
}

// inlined everywhere, size 0x88
void zWallePlayer_TurnOffRigidBody(hkpRigidBody *rigidBody)
{
    xHavok_SetCollisionFilterInfo(rigidBody, eNoCollisionLayer);
    rigidBody->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
    rigidBody->editProperty(9999, hkpPropertyValue(0));
}

// 0x801A3D70, size 0x140, line 7014
void zWallePlayer::SetRigidBodyCollision(hkpRigidBody *newRigidBody)
{
    if (pRigidBody != newRigidBody)
    {

        newRigidBody->setPositionAndRotation(pRigidBody->getPosition(), pRigidBody->getRotation());
        newRigidBody->setLinearVelocity(pRigidBody->getLinearVelocity());
        newRigidBody->setAngularVelocity(pRigidBody->getAngularVelocity());


        zWallePlayer_TurnOffRigidBody(pRigidBody);
        zWallePlayer_TurnOnRigidBody(newRigidBody);


        pRigidBody = newRigidBody;
    }

}

// 0x801A3EB0, size 0x8, line 7036
bool zWallePlayer::IsJumping() const
{

    return isJumping;
}

// inlined everywhere, size 0x98
void zWallePlayer::SetBoxBounceOnce()
{
    if (!IsLockedRigidBodyForm())
    {
        F32 time = System::GetStartupTime().GetSeconds();
        if (time > boxBounceTime + 0.2f)
        {
            boxBounceTime = time;
            boxBounceCount--;
            if (boxBounceCount <= 0)
            {
                isJumping = false;
                ClearBoxBounceOnce();
            }
        }
    }
}

// inlined everywhere, size 0x14
void zWallePlayer::ClearBoxBounceOnce()
{
    boxBounceCount = 1;
    boxBounceControlInAir = true;
}

// 0x801A3EC0, size 0x1C, line 7070
void zWallePlayer::SetBoxBouncesRequired(int count, bool controlInAir)
{
    boxBounceCount = MAX(boxBounceCount, count);
    boxBounceControlInAir = controlInAir;
}

// inlined everywhere, size 0x14
bool zWallePlayer::OnCubeSurface()
{
    return cubeSurfState != 0;
}

// inlined everywhere, size 0xBC
void zWallePlayer::UpdateAutoTargetCube(F32 dt)
{
    if (autoTargetCubeTimer > 0.0f)
    {
        autoTargetCubeTimer -= dt;
        if (autoTargetCubeTimer <= 0.0f)
        {
            autoTargetCubeTimer = 0.0f;
            waleProjectileObjID = 0;
            lastAutoTargetCubeID = 0;
        }
    }
    if (waleProjectileObjID && zProjectileManager::sFindProjectileFromID(waleProjectileObjID) && waleProjectileObjID != lastAutoTargetCubeID)
    {
        lastAutoTargetCubeID = waleProjectileObjID;
        autoTargetCubeTimer = 5.0f;
    }
}

// 0x801D9CB0, size 0xEC, line 7240
void zWalleCubeLOSChecker::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{

    hkpWorldObject *worldObject = hkGetWorldObject(cdBody.getRootCollidable());
    xBase *base = (xBase *)worldObject->getUserData();


    if (worldObject->hasProperty(7777)) return;


    if (base && (base == ignoreStart || base == ignoreTarget))
        return;


    if (base && (base->baseFlags & 0x20) && !xEntIsVisible((xEnt *)base)) return;



    m_earlyOutHitFraction = hitInfo.m_hitFraction;

    if (!base)
    {
        hitIt = true;
        hitObj = NULL;
        return;
    }

    hitIt = true;
    hitObj = base;
}

// 0x801A46F0, size 0x160, line 7275
bool zWallePlayer::CheckTargetLOS(const xVec3 &start, const xBase *ignoreTarget, const xVec3 &end)
{


    zWalleCubeLOSChecker losChecker(this, ignoreTarget);

    HK_TIMER_BEGIN("zWallePlayer_CheckCubeLOS", HK_NULL);
    xHavok_TestRayInSimWorld(hkVector4(start.x, start.y, start.z, 0.0f), hkVector4(end.x, end.y, end.z, 0.0f), losChecker, 13, NULL);



    HK_TIMER_END();


    return !losChecker.HitIt();
}

// 0x801A4890, size 0x10, line 7293
void zWallePlayer::NotifyExitedPhantomTrig(TriggerPhantom *triggerPhantom)
{


    boxFormDampenMovementTimer = triggerPhantom->Asset->VelocityDampeningDelay;

}
