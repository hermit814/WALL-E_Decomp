// zEvePlayer.cpp: written by hand, 41 of 41 functions match the original (REV0).

// zEvePlayer.cpp : EVE as a player: flying, lasers, power surge, damage
namespace
{
    const F32 EVE_TARGET_UPDATE_DELAY = 0.1f;
    const F32 EVE_TARGET_FACING_MIN_ANGLE = 0.7071f;
    const F32 EVE_TARGET_FACING_MIN_ANGLE_PLAYER = 0.9848f;
    const F32 POWER_SURGE_COOLDOWN_TIME = 4.5f;
    const F32 SURFACE_DAMAGE_SPEED_CONTRIBUTION = 0.5f;
    const F32 SURFACE_DAMAGE_ANGLE_CONTRIBUTION = 0.5f;
    const F32 SHAKE_CYCLES = 10.0f;
    const F32 SHAKE_AMPLITUDE = 0.04f;
}

// 0x801A48A0, size 0x3B4, line 249
void zEvePlayer::ParseIni()
{
    GetParameter("NormalTurnFactor", &normalTurnFactor, 1.0f);
    GetParameter("StoppedTurnSpeedUp", &stoppedTurnSpeedUp, 1.0f);
    GetParameter("AttackTurnFactor", &attackTurnFactor, 2.0f);
    GetParameter("AirTurnFactor", &airTurnFactor, 5.0f);

    F32 DEFAULT_SPEED_NORMAL[6] = { 0.6f, 20.0f, 40.0f, 0.1f, 0.7f, 1.0f };
    GetParameterList("MoveSpeedNormal", moveSpeedNormal, 6, DEFAULT_SPEED_NORMAL);

    F32 DEFAULT_SPEED_JUMP[6] = { 0.6f, 7.0f, 12.0f, 0.1f, 0.7f, 1.0f };
    GetParameterList("MoveSpeedJump", moveSpeedJump, 6, DEFAULT_SPEED_JUMP);

    F32 DEFAULT_ANIM_WALK[3] = { 3.0f, 0.0f, 2.5f };
    GetParameterList("AnimWalk", animWalk, 3, DEFAULT_ANIM_WALK);

    F32 DEFAULT_ANIM_RUN[3] = { 4.0f, 0.5f, 1.5f };
    GetParameterList("AnimRun", animRun, 3, DEFAULT_ANIM_RUN);

    GetParameter("MoveAcceleration", &moveAcceleration, 3.0f);
    GetParameter("MoveDeceleration", &moveDeceleration, 3.5f);

    GetParameter("SkidStopDeceleration", &skidStopDeceleration, 1.75f);
    GetParameter("SkidStopDecelTime", &skidStopDecelTime, 0.3f);
    GetParameter("SkidStopLerpTime", &skidStopLerpTime, 0.15f);

    GetParameter("MinimumRunTime", &minimumRunTime, 1.7f);

    GetParameter("UseMinimumWalkSpeed", &WALK_USE_MINSPEED, true);

    zCommonPlayer::ParseIni();
}

// 0x801A4C60, size 0x13FC, line 283
void zEvePlayer::Init(xEntAsset *asset)
{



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

    leanBlend = 0.0f;
    pitchBlend = 0.0f;

    DEFAULT_BLEND_TIME = 0.05f;

    MIN_MOVEMENT_ANGLE = 1.0472f;
    MIN_ANIMATE_MOVEMENT_ANGLE = 0.0872665f;
    MAX_TURN_INPLACE_TIME = 0.1f;



    KNOCKBACK_HORIZ = 10.0f;
    KNOCKBACK_VERT = 7.0f;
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
    REVERSE_ZONE = 0.0f;

    FAST_RUN_TURN_FACTOR = 1.0f;
    MIN_WALK_ANALOGMAG = 0.76f;
    STICKY_RUN_MULT = 0.75f;
    GLIDE_DAMP_FACTOR = 0.45f;


    SetIsEve();

    yawUpVectorBlend.assign(0.0f, 1.0f, 0.0f);


    pWeight = 1000.0f;

    zCharacterAsset *pCharacterAsset = (zCharacterAsset *)zSceneFindObject(xUIDMgrFindUID(xStrHash("PLYE")));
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


    markerGreen = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(pipperTargetGreenList[playerIndex])));


    markerRed = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(pipperTargetRedList[playerIndex])));


    markerIRWarning = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(reticleIRWarningList[playerIndex])));


    markerIRError = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(reticleIRErrorList[playerIndex])));


    view = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(targetMarkerViewList[playerIndex])));


    markerHealth = (zUIImage *)zSceneFindObject(xUIDMgrFindUID(xStrHash(healthMeterList[playerIndex])));




    target = new (Memory::GlobalHeap, eMemMgrTag_Player) zTarget(viewportIndex, pad, markerGreen, markerRed, markerIRWarning, markerIRError, markerHealth, view);

    target->SetOwner(this);

    xMat4x3 gunBarrelMatrix;







    gunBarrelMatrix = model->Mat;

    target->SetTargetSourceMatrix(&gunBarrelMatrix);
    target->SetCameraMatrix(zViewportGetCamera(viewportIndex)->zCamGetMatrix());
    target->Reset();

    laserDrawnTimer = -1.0f;
    rapidFireTimer = -1.0f;
    holdFireTimer = -1.0f;


    pPipperTarget = markerGreen;



    pipperReturnTimer = 0.0f;


    speedFraction = 1.0f;

    autoReturnState = false;
    lastAutoReturnState = false;
    for (int i = 0; i < 3; i++)
    {
        pipperXPosBuf[i] = stdTweaks.XCENTER;
        pipperYPosBuf[i] = stdTweaks.YCENTER;
    }
    pipperBufReadIndex = 0;
    pipperBufWriteIndex = 1;

    InitHandlingSettings();

    inOpenArea = true;
    CopyHandlingSettings(openAreaTweaks, stdTweaks);

    orientation.v = 0.0f; orientation.s = 1.0f;


    updateDelay = 0.0f;
    priorityBase = NULL;


    for (int i = 0; i < 16; i++)
        laser[i].Init(this, target);

    if ((globals.sceneCur->sceneID & 0xFFFF0000) == 'ER\0\0' || (globals.sceneCur->sceneID & 0xFFFF0000) == 'WE\0\0')


    {
        laserCI.SetAssetFromUIDRef("Laser_New_Replacement_Ref");
    }
    else
    {
        laserCI.SetAssetFromUIDRef("Laser_New_Ref");
    }
    laserCI.owner = this;

    for (int i = 0; i < 16; i++)
        laser[i].SetBasicRuntimeEntityCI(&laserCI);


    if ((globals.sceneCur->sceneID & 0xFFFF0000) == 'ER\0\0' || (globals.sceneCur->sceneID & 0xFFFF0000) == 'WE\0\0')


    {
        laserUpgradedCI.SetAssetFromUIDRef("Laser_New_PowerUp_Replacement_Ref");
    }
    else
    {
        laserUpgradedCI.SetAssetFromUIDRef("Laser_New_PowerUp_Ref");
    }
    laserUpgradedCI.owner = this;

    for (int i = 0; i < 16; i++)

        laser[i].SetUpgradedRuntimeEntityCI(&laserUpgradedCI);


    laserFilterList[0] = NULL;


    boostVel = 0.0f;
    tunnelCurve = NULL;

    boostTimeRemaining = 0.0f;
    chevronTurnTimeRemaining = -CHEVRON_TURN_TIME;
    chevronInfluence = 0.0f;


    yawTurnSpeed = 0.0f;
    pitchTurnSpeed = 0.0f;
    newPitchDir = 0;
    flightSpeed = 0.0f;



    wantEndScan = false;
    isScanning = false;
    isCollectingScannable = false;


    powerSurge.Init(this);
    powerSurge.SetOriginOffset(POWERSURGE_LOCAL_OFFSET);
    inPowerSurge = false;
    poweSurgeCoolDownTime = 0.0f;


    lastTreadFXScriptID = 0;
    treadSpawnPtRt = treadSpawnPtLf = NULL;


    retainDamageTimer = 0.0f;
    damageSurfaceObject = NULL;
    damageSurface = NULL;
    damageSurfaceRate = 0.0f;
    damageSurfaceElapsedTime = 0.0f;
    lastDamageSurfaceObject = NULL;
    lastDamageSurface = NULL;
    lastDamageSurfaceRate = 0.0f;


    outOfBounds = false;



    boostDoSpecialMove = false;

    spawnPtLightDamageElectricity = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_LightDamageElectricity")));

    spawnPtLightDamageSparks = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_LightDamageSparks")));

    spawnPtHeavyDamage = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_HeavyDamage")));


    if ((globals.sceneCur->sceneID & 0xFFFF0000) == 'ER\0\0' || (globals.sceneCur->sceneID & 0xFFFF0000) == 'WE\0\0')


    {
        spawnPtAccelerate_Asset = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_AccelerateReplacement")));
    }
    else
    {
        spawnPtAccelerate_Asset = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_Accelerate")));
    }

    spawnPtAccelerate = NULL;

    spawnPtBrake_Asset = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_Brake")));

    spawnPtBrake = NULL;

    spawnPtProximity = NULL;



    vocalInputAction = 41;


    if (!zSceneInAllMultiplayer() && gWalleCheats.eveSuperLaser)
    {
        for (int i = 0; i < 16; i++)
            laser[i].PermanentlyUpgrade();
    }


    SetIsEve();
}

// 0x801A6060, size 0x340, line 596
void zEvePlayer::InitHandlingSettings()
{




    openAreaTweaks.LOCK_CAM_TO_RAIL = false;

    openAreaTweaks.MAX_FLIGHT_SPEED = 30.0f;
    openAreaTweaks.MIN_FLIGHT_SPEED = 0.0f;

    openAreaTweaks.CURVE_ASSIST_AMOUNT = 0.02f;

    openAreaTweaks.WAIT_BEFORE_RETURN = 0.0f;
    openAreaTweaks.AUTO_RETURN_THRESHOLD = 0.001f;
    openAreaTweaks.PIPPER_TARGET_SPEED = 4.0f;
    openAreaTweaks.AUTO_RETURN_STEP_X = 0.4f;
    openAreaTweaks.AUTO_RETURN_STEP_Y = 0.4f;
    openAreaTweaks.CONTROLLER_DEADZONE = 0.35f;
    openAreaTweaks.INVERT_DPAD = true;
    openAreaTweaks.RADIUS = 145.0f;
    openAreaTweaks.XCENTER = 0.0f;
    openAreaTweaks.YCENTER = 0.0f;




    openAreaTweaks.MAX_BOOST_VEL = 30.0f;
    openAreaTweaks.ACCEL_INTO_BOOST = 20.0f;
    openAreaTweaks.DECEL_OUTOF_BOOST = -10.0f;
    openAreaTweaks.MIN_BRAKE_VEL = 0.0f;
    openAreaTweaks.DECEL_INTO_BRAKE = -25.0f;
    openAreaTweaks.ACCEL_OUTOF_BRAKE = 8.0f;




    openAreaTweaks.FORCED_SPEED = 15.0f;
    openAreaTweaks.ROLL_TURN_MAX_SPEED = 2.0f;
    openAreaTweaks.YAW_TURN_MAX_SPEED = 2.15f;
    openAreaTweaks.YAW_TURN_MAX_SPEED_SLOW = 1.2f;
    openAreaTweaks.YAW_TURN_SPEED_THRESHOLD = 0.6f;
    openAreaTweaks.YAW_TURN_ACCEL = 40.0f;
    openAreaTweaks.PITCH_TURN_MAX_SPEED = 1.75f;
    openAreaTweaks.PITCH_TURN_MAX_SPEED_SLOW = 0.8f;
    openAreaTweaks.PITCH_TURN_SPEED_THRESHOLD = 0.6f;
    openAreaTweaks.PITCH_TURN_ACCEL = 20.0f;
    openAreaTweaks.PITCH_ALLOWED_THRESHOLD = 0.0f;
    openAreaTweaks.MIN_MAX_ALTITUDE = 1.57f;


    openAreaTweaks.YAW_TURN_MAX_SPEED = 1.9f;
    openAreaTweaks.PITCH_TURN_MAX_SPEED = 1.5f;


    openAreaTweaks.COLLISION_DEFLECTION_SPEED = 1.2f;
    openAreaTweaks.AUTO_LEVELING_SPEED = 1.0f;




    openAreaTweaks.RAPID_FIRE_DELAY = 0.25f;
    openAreaTweaks.HOLD_FIRE_DELAY = 0.5f;
    openAreaTweaks.LASER_DRAWN_TIME = 3.0f;



    openAreaTweaks.SCAN_SPEED = 0.0f;



    openAreaTweaks.CONTRAIL_VISIBLE_THRESHOLD = 10.0f;






    tunnelAreaTweaks.LOCK_CAM_TO_RAIL = false;

    tunnelAreaTweaks.MAX_FLIGHT_SPEED = 45.0f;
    tunnelAreaTweaks.MIN_FLIGHT_SPEED = 30.0f;

    tunnelAreaTweaks.WAIT_BEFORE_RETURN = 0.0f;
    tunnelAreaTweaks.AUTO_RETURN_THRESHOLD = 0.001f;
    tunnelAreaTweaks.PIPPER_TARGET_SPEED = 4.0f;
    tunnelAreaTweaks.AUTO_RETURN_STEP_X = 0.4f;
    tunnelAreaTweaks.AUTO_RETURN_STEP_Y = 0.4f;
    tunnelAreaTweaks.CONTROLLER_DEADZONE = 0.35f;
    tunnelAreaTweaks.INVERT_DPAD = true;
    tunnelAreaTweaks.RADIUS = 145.0f;
    tunnelAreaTweaks.XCENTER = 0.0f;
    tunnelAreaTweaks.YCENTER = 0.0f;




    tunnelAreaTweaks.MAX_BOOST_VEL = 35.0f;
    tunnelAreaTweaks.ACCEL_INTO_BOOST = 35.0f;
    tunnelAreaTweaks.DECEL_OUTOF_BOOST = -15.0f;
    tunnelAreaTweaks.MIN_BRAKE_VEL = 15.0f;
    tunnelAreaTweaks.DECEL_INTO_BRAKE = -25.0f;
    tunnelAreaTweaks.ACCEL_OUTOF_BRAKE = 12.0f;


    tunnelAreaTweaks.CURVE_ASSIST_AMOUNT = 0.02f;


    tunnelAreaTweaks.FORCED_SPEED = 22.0f;
    tunnelAreaTweaks.ROLL_TURN_MAX_SPEED = 30.0f;
    tunnelAreaTweaks.YAW_TURN_MAX_SPEED = 1.4f;
    tunnelAreaTweaks.YAW_TURN_MAX_SPEED_SLOW = 0.8f;
    tunnelAreaTweaks.YAW_TURN_SPEED_THRESHOLD = 0.6f;
    tunnelAreaTweaks.YAW_TURN_ACCEL = 10.0f;
    tunnelAreaTweaks.PITCH_TURN_MAX_SPEED = 1.4f;
    tunnelAreaTweaks.PITCH_TURN_MAX_SPEED_SLOW = 0.8f;
    tunnelAreaTweaks.PITCH_TURN_SPEED_THRESHOLD = 0.6f;
    tunnelAreaTweaks.PITCH_TURN_ACCEL = 10.0f;
    tunnelAreaTweaks.PITCH_ALLOWED_THRESHOLD = 0.0f;
    tunnelAreaTweaks.MIN_MAX_ALTITUDE = 1.57f;

    tunnelAreaTweaks.YAW_TURN_MAX_SPEED = 9.0f;
    tunnelAreaTweaks.PITCH_TURN_MAX_SPEED = 9.0f;


    tunnelAreaTweaks.COLLISION_DEFLECTION_SPEED = 1.2f;
    tunnelAreaTweaks.AUTO_LEVELING_SPEED = 1.0f;




    tunnelAreaTweaks.RAPID_FIRE_DELAY = 0.25f;
    tunnelAreaTweaks.HOLD_FIRE_DELAY = 0.5f;
    tunnelAreaTweaks.LASER_DRAWN_TIME = 3.0f;



    tunnelAreaTweaks.SCAN_SPEED = 3.0f;



    tunnelAreaTweaks.CONTRAIL_VISIBLE_THRESHOLD = 10.0f;
}

// 0x801A63A0, size 0x28C, line 741
void zEvePlayer::CopyHandlingSettings(EveTweaks newSettings, EveTweaks &currentSettings)
{


    currentSettings.WAIT_BEFORE_RETURN = newSettings.WAIT_BEFORE_RETURN;
    currentSettings.AUTO_RETURN_THRESHOLD = newSettings.AUTO_RETURN_THRESHOLD;
    currentSettings.PIPPER_TARGET_SPEED = newSettings.PIPPER_TARGET_SPEED;
    currentSettings.AUTO_RETURN_STEP_X = newSettings.AUTO_RETURN_STEP_X;
    currentSettings.AUTO_RETURN_STEP_Y = newSettings.AUTO_RETURN_STEP_Y;
    currentSettings.CONTROLLER_DEADZONE = newSettings.CONTROLLER_DEADZONE;
    currentSettings.INVERT_DPAD = newSettings.INVERT_DPAD;
    currentSettings.RADIUS = newSettings.RADIUS;
    currentSettings.XCENTER = newSettings.XCENTER;
    currentSettings.YCENTER = newSettings.YCENTER;


    currentSettings.CURVE_ASSIST_AMOUNT = newSettings.CURVE_ASSIST_AMOUNT;

    currentSettings.MAX_FLIGHT_SPEED = newSettings.MAX_FLIGHT_SPEED;
    currentSettings.MIN_FLIGHT_SPEED = newSettings.MIN_FLIGHT_SPEED;



    currentSettings.MAX_BOOST_VEL = newSettings.MAX_BOOST_VEL;
    currentSettings.ACCEL_INTO_BOOST = newSettings.ACCEL_INTO_BOOST;
    currentSettings.DECEL_OUTOF_BOOST = newSettings.DECEL_OUTOF_BOOST;
    currentSettings.MIN_BRAKE_VEL = newSettings.MIN_BRAKE_VEL;
    currentSettings.DECEL_INTO_BRAKE = newSettings.DECEL_INTO_BRAKE;
    currentSettings.ACCEL_OUTOF_BRAKE = newSettings.ACCEL_OUTOF_BRAKE;




    currentSettings.FORCED_SPEED = newSettings.FORCED_SPEED;
    currentSettings.ROLL_TURN_MAX_SPEED = newSettings.ROLL_TURN_MAX_SPEED;
    currentSettings.YAW_TURN_MAX_SPEED = newSettings.YAW_TURN_MAX_SPEED;
    currentSettings.YAW_TURN_MAX_SPEED_SLOW = newSettings.YAW_TURN_MAX_SPEED_SLOW;
    currentSettings.YAW_TURN_SPEED_THRESHOLD = newSettings.YAW_TURN_SPEED_THRESHOLD;
    currentSettings.YAW_TURN_ACCEL = newSettings.YAW_TURN_ACCEL;
    currentSettings.PITCH_TURN_MAX_SPEED = newSettings.PITCH_TURN_MAX_SPEED;
    currentSettings.PITCH_TURN_MAX_SPEED_SLOW = newSettings.PITCH_TURN_MAX_SPEED_SLOW;
    currentSettings.PITCH_TURN_SPEED_THRESHOLD = newSettings.PITCH_TURN_SPEED_THRESHOLD;
    currentSettings.PITCH_TURN_ACCEL = newSettings.PITCH_TURN_ACCEL;
    currentSettings.PITCH_ALLOWED_THRESHOLD = newSettings.PITCH_ALLOWED_THRESHOLD;
    currentSettings.MIN_MAX_ALTITUDE = newSettings.MIN_MAX_ALTITUDE;

    currentSettings.COLLISION_DEFLECTION_SPEED = newSettings.COLLISION_DEFLECTION_SPEED;
    currentSettings.AUTO_LEVELING_SPEED = newSettings.AUTO_LEVELING_SPEED;




    currentSettings.RAPID_FIRE_DELAY = newSettings.RAPID_FIRE_DELAY;
    currentSettings.HOLD_FIRE_DELAY = newSettings.HOLD_FIRE_DELAY;
    currentSettings.LASER_DRAWN_TIME = newSettings.LASER_DRAWN_TIME;



    currentSettings.SCAN_SPEED = newSettings.SCAN_SPEED;



    currentSettings.CONTRAIL_VISIBLE_THRESHOLD = newSettings.CONTRAIL_VISIBLE_THRESHOLD;
}

// 0x801A6630, size 0xA30, line 807
void zEvePlayer::InitActions()
{
    actionManager.Init(28);

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerIdle());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerSkidStop());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerWalk());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerRun());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerSlip());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerFall());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerFallToDeath());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerLand());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerTriggered());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerHitLaunch());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerBoardLaunch());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerChargeboard());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerActionLaunch());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zCommonPlayerActionPushPull());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerSwitchLever());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zCommonPlayerDash());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerWalkStart());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerMGWin());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zPlayerMGLose());

    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerCheat());









    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerFly());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerBoost());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerBrake());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerBoostBrake());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerTurnAround());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerScan());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerDefeated());
    actionManager.Add(this, new (eMemStaticType_0, eMemMgrTag_Player) zEvePlayerDamaged());
}

// 0x801A7060, size 0xA4, line 856
void zEvePlayer::SceneSetup()
{
    zPlayer::SceneSetup();


    engineSound.sceneEnter();

}

// 0x801A7110, size 0xB38, line 867
void zEvePlayer::Reset()
{
    zCommonPlayer::Reset();

    retainDamageTimer = 0.0f;

    if (pPhantomObject)
    {
        hkVector4 hk_pos(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f);
        pCharacterProxy->setPosition(hk_pos);
    }


    xVec3 zeroVec; zeroVec.assign(0.0f, 0.0f, 0.0f);
    frame->rot.axis = zeroVec;
    zeroVec.assign(frame->rot.angle, 0.0f, 0.0f);
    frame->rot.axis = zeroVec;


    xQuatFromMat(&orientation, &frame->mat);


    flightSpeed = 0.0f;

    if (!pPhantomObject)
    {
        inOpenArea = true;
        CopyHandlingSettings(openAreaTweaks, stdTweaks);



        U32 levelID = globals.sceneCur->sceneID >> 24;
        inSpaceHub = levelID == 'A';

        flyTailCam.create();
        flyTailCam.SetDriver(this);
        if (inSpaceHub)
            flyTailCam.SetSpaceHubMode();
        else
            flyTailCam.SetEarthHubMode();





        capRadius = 0.4f;
        F32 len = 1.3462f - 2.0f * capRadius;
        hkVector4 v0(0.0f, 0.0f, 0.0f, 0.0f);
        hkVector4 v1(0.0f, len, 0.0f, 0.0f);


        pPhantomObject = new hkpSimpleShapePhantom(new hkpCapsuleShape(v0, v1, capRadius), hkTransform::getIdentity(), 13);

        hkpRigidBodyCinfo cinfo;
        hkpShape *temp_shape_capsule = new hkpCapsuleShape(v0, v1, capRadius);
        cinfo.m_motionType.m_storage = hkpMotion::MOTION_DYNAMIC;
        cinfo.m_qualityType.m_storage = HK_COLLIDABLE_QUALITY_CRITICAL;
        cinfo.m_shape = CHavokShapeBuilder::getInstance().getShape(temp_shape_capsule, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));
        cinfo.m_mass = pWeight;
        cinfo.m_restitution = 0.65f;
        cinfo.m_friction = 1.0f;
        cinfo.m_collisionFilterInfo = eNoCollisionLayer;
        cinfo.m_maxAngularVelocity = 10.0f;
        cinfo.m_maxLinearVelocity = 100.0f;
        hkpInertiaTensorComputer::setShapeVolumeMassProperties(cinfo.m_shape, pWeight, cinfo);

        pRigidBody = new hkpRigidBody(cinfo);

        temp_shape_capsule->removeReference();



        hkpPropertyValue onVal(1);
        hkpPropertyValue offVal(0);
        pPhantomObject->addProperty(6666, onVal);
        pRigidBody->addProperty(6666, offVal);

        pRigidBody->setUserData((unsigned long)this);
        pPhantomObject->setUserData((unsigned long)this);

        pcollisionListenerDeath = new (Memory::GlobalHeap, eMemMgrTag_Player) zPlayerEveRigidBodyCollisionListener(pRigidBody, 0.05f);

        xHavok_ImmediateAddToSimWorld(pRigidBody, HK_ENTITY_ACTIVATION_DO_ACTIVATE);

        pRigidBody->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
        pRigidBody->setQualityType(HK_COLLIDABLE_QUALITY_CRITICAL);
        cinfo.m_shape->removeReference();

        pRigidBody->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));


        hkpCharacterProxyCinfo cpci;
        hkVector4 gravity(0.0f, -9.8f, 0.0f, 0.0f);
        xVec3 *pos = &frame->mat.pos;


        pos->y += capRadius;


        cpci.m_position.set(pos->x, pos->y, pos->z, 0.0f);
        cpci.m_staticFriction = 0.0f;
        cpci.m_dynamicFriction = 0.0f;
        cpci.m_up.setNeg4(gravity);
        cpci.m_up.normalize3();
        cpci.m_userPlanes = 4;

        cpci.m_characterMass = pWeight;

        cpci.m_shapePhantom = pPhantomObject;

        cpci.m_characterStrength = 40000.0f;

        cpci.m_keepDistance = 0.001f;

        pCharacterProxy = new hkpCharacterProxy(cpci);


        hkVector4 hk_pos(pos->x, pos->y, pos->z, 0.0f);
        pCharacterProxy->setPosition(hk_pos);
        pCharacterProxy->addCharacterProxyListener(new zEvePlayerCharacterProxyCollisionListener());


        xHavok_ImmediateAddToSimWorldPhantom(pPhantomObject);
        target->SetHKWorld(pPhantomObject->getWorld());


        laserFilterList[0] = pPhantomObject;

        for (int i = 0; i < 16; i++)
            laser[i].SetTargetFilterList(laserFilterList, 1);
    }
    flyTailCam.SetDriver(this);

    pRigidBody->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
    SetDeathCapsuleOff();

    zEntEvent(NULL, 0, this, eEventEnteredOpenArea, NULL, FE_NO);


    if (!zSceneInAllMultiplayer() && gWalleCheats.eveSuperLaser)
    {
        for (int i = 0; i < 16; i++)
            laser[i].PermanentlyUpgrade();
    }


    engineSound.sceneReset();

}

// inlined everywhere, size 0xB4
void zEvePlayer::SetDeathCapsuleOff()
{
    xHavok_SetCollisionFilterInfo(pRigidBody, eNoCollisionLayer);
    pRigidBody->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
    hkpPropertyValue offVal(0);
    pRigidBody->editProperty(6666, offVal);
    hkpPropertyValue onVal(1);
    pPhantomObject->editProperty(6666, onVal);
}

// 0x801A7C50, size 0x310, line 1050
void zEvePlayer::LoadCheckPoint()
{
    zPlayer::LoadCheckPoint();

    pRigidBody->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
    SetDeathCapsuleOff();

    zEntEvent(NULL, 0, this, eEventEnteredOpenArea, NULL, FE_NO);
}

// 0x801A7F60, size 0x360, line 1061
void zEvePlayer::LoadCheckPointB(xVec3 position, F32 rotation)
{
    zPlayer::LoadCheckPointB(position, rotation);

    pRigidBody->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));
    SetDeathCapsuleOff();

    zEntEvent(NULL, 0, this, eEventEnteredOpenArea, NULL, FE_NO);
}

// 0x801A82C0, size 0x1B4, line 1072
void zEvePlayer::Exit()
{

    xHavok_ImmediateRemoveFromSimWorld(pRigidBody);
    pRigidBody = NULL;

    Delete(Memory::GlobalHeap, pcollisionListenerDeath);
    pcollisionListenerDeath = NULL;

    if (pPhantomObject)
    {
        xHavok_ImmediateRemoveFromSimWorldPhantom(pPhantomObject);
        pPhantomObject = NULL;
    }

    if (pCharacterProxy)
    {
        pCharacterProxy->removeReference();
        pCharacterProxy = NULL;
    }

    Delete(Memory::GlobalHeap, target);
    target = NULL;

    if (pad)
        lastUsedPadMRI = zPlayerInputNS::GetGamePort(pad);
    else
        lastUsedPadMRI = -1;

    flyTailCam.stop();






    engineSound.sceneExit();


    zCommonPlayer::Exit();
}

// 0x801A84C0, size 0xA4, line 1114
void zEvePlayer::BeforeAnimMatrices(xAnimPlay *play, xQuat *quat, xVec3 *scale, xVec3 *tran, int boneCount)
{
    if (damageSurfaceElapsedTime > 0.0f && speed > 0)
    {
        xVec3 shakeOffset;

        shakeOffset.assign(0.0f, SHAKE_AMPLITUDE * isin(2.0f * PI * SHAKE_CYCLES * damageSurfaceElapsedTime), 0.0f);
        xVec3AddTo(&tran[1], &shakeOffset);
    }
}

// 0x801A8570, size 0xDC, line 1126
void zEvePlayer::DefaultBeginUpdate(F32 dt)
{

    if (IsDummyPlayer())
        return;


    zCommonPlayer::DefaultBeginUpdate(dt);

    dpos.Sub(frame->mat.pos, frame->oldmat.pos);











    if (!Get_defeated())
        xHavok_UpdateRigidBodyMotion(pRigidBody, pCharacterProxy->getPosition(), hkQuaternion(pCharacterProxy->getShapePhantom()->getTransform().getRotation()), dt);
}

// 0x801A8650, size 0x660, line 1163
void zEvePlayer::DefaultUpdate(F32 dt)
{

    if (IsDummyPlayer())
        return;











    F32 toHitDistance = 0.0f;
    xVec3 targetDirection;
    xVec3 launchVector;

    bool hitdetected = target->GetDirection(targetDirection, toHitDistance, NULL, NULL, 0);

    zEntEvent(markerGreen, eEventInvisible);
    zEntEvent(markerRed, eEventInvisible);
    zEntEvent(markerIRWarning, eEventInvisible);
    zEntEvent(markerIRError, eEventInvisible);
    switch (pipperStatus)
    {
    case zPlayerInputNS::IR_VALID:

        if (hitdetected)
        {
            if (zProjectileTrajectory::IsHittable(curLaserType, GetCurLaserController(), target->GetTargetSourcePosition(), targetDirection, toHitDistance, launchVector) && target->IsTargetDestructible())
            {

                target->SetHitDetected(true);
                pPipperTarget = markerRed;



            }
            else
            {
                target->SetHitDetected(false);
                pPipperTarget = markerGreen;



            }
        }
        else
        {
            target->SetHitDetected(false);
            pPipperTarget = markerGreen;



        }
        break;

    case zPlayerInputNS::IR_WARNING:

        target->SetHitDetected(false);
        pPipperTarget = markerIRWarning;



        break;

    case zPlayerInputNS::IR_ERROR:

        target->SetHitDetected(false);
        pPipperTarget = markerIRError;



        break;
    }









    F32 ang = target->GetXZAngleToTarget();


    zCommonPlayer::DefaultUpdate(dt);


    RegenerateHealth(dt);


    HandleSurfaceDamage(dt);



    Update_FX(dt);


    if (PowerSurgeAllowed(dt))
    {
        if (powerSurge.Started())
        {

            if (!powerSurge.Discharged())
            {
                powerSurge.Update(dt);
            }
            else
            {
                poweSurgeCoolDownTime = POWER_SURGE_COOLDOWN_TIME;
                inPowerSurge = false;
                powerSurge.End();
            }
        }
        else if (pad && pad->PowerSurge())
        {

            powerSurge.Start();
            inPowerSurge = true;
        }
    }

    bool autoTargetUpdated = false;
    if (!zViewportGetCamera(viewportIndex)->IsFPSCamera() && !zViewportGetCamera(viewportIndex)->IsAimingCamera())
    {

        AutoTargetUpdate(dt);
        autoTargetUpdated = true;
    }









    if (!autoTargetUpdated)
        priorityBase = NULL;


    for (int i = 0; i < 16; i++)
        laser[i].Update(dt);


    if (chevronTurnTimeRemaining > 0.0f)
    {
        F32 slerpValue = dt < chevronTurnTimeRemaining ? dt / chevronTurnTimeRemaining : 1.0f;
        xQuatSlerp(&orientation, &orientation, &chevronOrientation, slerpValue * chevronInfluence);
        xQuatToMat(&orientation, &frame->mat);

        chevronTurnTimeRemaining -= dt;
    }
    else if (chevronTurnTimeRemaining > -CHEVRON_TURN_TIME)
    {
        chevronTurnTimeRemaining -= dt;
    }

    if (boostTimeRemaining > 0.0f)
        boostTimeRemaining -= dt;
    else
        gBoostChevron = false;



    Set_gravityDisabled();





    F32 zeroToOne = flightSpeed / GetMaxVelocity();



    F32 zeroToOneMagnitude = !(Get_context_state() || IsCheating()) ? zeroToOne : -1.0f;


    engineSound.SetDynamicParam_RPM(zeroToOneMagnitude);
    engineSound.SetPosition(frame->mat.pos);


}

// 0x801A8CB0, size 0x23C, line 1359
void zEvePlayer::DefaultMove(xScene *s, F32 dt, xEntFrame *frame)
{
    F32 mult = boostVel >= 0.0f ? 0.25f : 0.4f;
    speedFraction = mult * (boostVel / stdTweaks.FORCED_SPEED) + 1.0f;











    xMat4x3 gunBarrelMatrix;
    xModelGetBoneMat(gunBarrelMatrix, *model, 25);

    target->SetTargetSourceMatrix(&gunBarrelMatrix);
    target->SetCameraMatrix(zViewportGetCamera(viewportIndex)->zCamGetMatrix());

    UpdateLaser(dt);
    UpdatePipper(dt);


    zCommonPlayer::DefaultMove(s, dt, frame);
}

// 0x801A8EF0, size 0x55C, line 1393
void zEvePlayer::DefaultEndUpdate(F32 dt)
{

    if (IsDummyPlayer())
        return;











    xVec3 *oldpos = &frame->oldmat.pos;
    xVec3 *pos = &frame->mat.pos;

    hkVector4 hk_pos(pos->x, pos->y, pos->z, 0.0f);
    hkVector4 vel((pos->x - oldpos->x) / dt, (pos->y - oldpos->y) / dt, (pos->z - oldpos->z) / dt, 0.0f);

    damageSurfaceObject = NULL;
    damageSurface = NULL;
    damageSurfaceRate = 0.0f;

    F32 leanForwardAngle;
    if (speed == 2)
    {
        leanForwardAngle = DEG2RAD(62.0f) * (1.0f - walkLerp) + DEG2RAD(90.0f) * walkLerp;
    }
    else
    {
        leanForwardAngle = DEG2RAD(62.0f) * walkLerp;
    }

    xMat3x3 collisionMat = frame->mat;
    xMat3x3 rotationMatrix;
    xMat3x3Euler(&rotationMatrix, 0.0f, leanForwardAngle, 0.0f);
    xMat3x3Mul(&collisionMat, &rotationMatrix, &collisionMat);


    if (cheatMode || Get_defeated())
    {
        xHavok_UpdateCharacterProxyMotionCheat(pCharacterProxy, hk_pos);
    }
    else
    {
        hkRotation rot;
        rot.setCols(hkVector4(collisionMat.right.x, collisionMat.right.y, collisionMat.right.z, 0.0f), hkVector4(collisionMat.up.x, collisionMat.up.y, collisionMat.up.z, 0.0f), hkVector4(collisionMat.at.x, collisionMat.at.y, collisionMat.at.z, 0.0f));


        xHavok_ForceReorientPhantom(rot, pCharacterProxy->getShapePhantom());
        xHavok_UpdateCharacterProxyMotion(pCharacterProxy, vel, dt, NULL, NULL);
    }

    if (Get_defeated())
    {
        hkTransform tempXform;
        tempXform = pRigidBody->getTransform();


        xMat4x3Init(&frame->mat, (xVec3 *)&tempXform.getColumn(0), (xVec3 *)&tempXform.getColumn(1), (xVec3 *)&tempXform.getColumn(2), (xVec3 *)&tempXform.getTranslation());



        xVec3 offset; offset.assign(0.0f, 0.5f * -capRadius, 0.0f);
        xVec3 rotOffset; rotOffset.assign(0.0f, 0.0f, 0.0f);
        xMat3x3RMulVec(&rotOffset, &frame->mat, &offset);
        xVec3AddTo(&frame->mat.pos, &rotOffset);


        hk_pos = pRigidBody->getPosition();
        offset.assign(0.0f, 0.5f * capRadius, 0.0f);
        xVec3 phantomoffset; phantomoffset.assign(0.0f, 0.0f, 0.0f);
        xMat3x3RMulVec(&phantomoffset, (xMat3x3 *)&pCharacterProxy->getShapePhantom()->getTransform(), &offset);
        hk_pos.add4(hkVector4(phantomoffset.x, phantomoffset.y, phantomoffset.z, 0.0f));
    }


    if (!cheatMode && !Get_defeated())
    {
        if (xHavok_SetEvePlayerFromCharacterProxyMotion(this, pCharacterProxy))
            Set_floor_collision();
        else
        {
            Clear_floor_collision();
            floor_entity = NULL;
        }
    }
    else
    {
        Clear_floor_collision();
        floor_entity = NULL;
    }











    for (int i = 0; i < 16; i++)
        laser[i].EndUpdate(dt);

    zCommonPlayer::DefaultEndUpdate(dt);
}

// 0x801A9450, size 0x4DC, line 1601
void zEvePlayer::AutoTargetUpdate(F32 dt)
{




    if (updateDelay > 0.0f)
    {
        updateDelay -= dt;
        return;
    }
    updateDelay = EVE_TARGET_UPDATE_DELAY;



    zScene *s = globals.sceneCur;

    zLaser::LOSInfo losInfo[1000];
    int losInfoSize = 0;
    bool foundNearItem = false;
    if (s)
    {
        for (U16 i = 0; i < s->num_base; i++)
        {
            xBase *base = s->base[i];
            xEnt *ent = NULL;




            if ((base->baseFlags & 0x100) && ((zNPCBase *)base)->IsAutoTargetable())
                ent = ((zNPCBase *)base)->npcEntity;
            else if ((s->base[i]->baseType == eBaseTypeExplosiveObject || s->base[i]->baseType == eBaseTypeStatic || s->base[i]->baseType == eBaseTypePlatform) && (((xEnt *)s->base[i])->moreFlags & 0x10))
            {
                ent = (xEnt *)base;
            } else if (base->baseType == eBaseTypePlayer)
                ent = (xEnt *)base;
            if ((base->baseType == eBaseTypeFloatingCollectible && ((zFloatingCollectible *)base)->IsScannable()) || (ent && ent != this && !(ent->baseType != eBaseTypePlayer && ent->pRigidBody && ent->pRigidBody->getCollisionFilterInfo() == eNoCollisionLayer) && ent->collisionOn))
            {



                xVec3 targetPos;
                F32 minDist;
                if (base->baseType == eBaseTypeFloatingCollectible)
                {
                    targetPos = *((zFloatingCollectible *)base)->GetPosition();
                    minDist = SCAN_LOS_MIN_HIT_DISTANCE;
                }
                else
                {
                    zLaser::_GetEntCenterFromAABB(ent, targetPos);
                    minDist = 0.0f;
                }

                xVec3 vecToTarget;
                vecToTarget.Sub(targetPos, frame->mat.pos);


                F32 facingThreshold = EVE_TARGET_FACING_MIN_ANGLE;
                if (ent && ent->baseType == eBaseTypePlayer)
                    facingThreshold = EVE_TARGET_FACING_MIN_ANGLE_PLAYER;

                F32 dist = vecToTarget.length();

                if (dist > 0.1f)
                {
                    F32 facing = vecToTarget.dot(frame->mat.at);
                    if (facing / dist > facingThreshold)
                    {
                        losInfo[losInfoSize].myVal = 1.1f * dist - facing;
                        losInfo[losInfoSize].minDist = minDist;
                        losInfo[losInfoSize].targetBase = base;
                        losInfo[losInfoSize].targetPos = hkVector4(targetPos.x, targetPos.y, targetPos.z, 0.0f);
                        losInfoSize++;
                    }
                }
            }}

        if (losInfoSize > 0)
        {

            quicksort(losInfo, losInfoSize, sizeof(zLaser::LOSInfo), zLaser::LOSInfo_CMP());


            int nearestItemIndex = 0;
            foundNearItem = laser[0].CheckMultipleLOS(losInfo, losInfoSize, &nearestItemIndex, true);

            if (foundNearItem)
            {
                priorityBase = losInfo[nearestItemIndex].targetBase;
                hkVector4 tempPos4 = losInfo[nearestItemIndex].targetPos;
                priorityBasePos.assign(tempPos4.getSimdAt(0), tempPos4.getSimdAt(1), tempPos4.getSimdAt(2));
            }
        }
    }

    if (!foundNearItem)
        priorityBase = NULL;

}

// 0x801A9D80, size 0x4C4, line 1731
void zEvePlayer::CheatControl(F32 x, F32 z, F32 dt)
{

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
            cheatBoost = 4.0f;
    }

    frame->vel.x = 60.0f * (forwardV.x * z + -camMat.right.x * x) * cheatBoost;
    frame->vel.y = 0.0f;
    frame->vel.z = 60.0f * (forwardV.z * z + -camMat.right.z * x) * cheatBoost;


    xVec3 velDir;
    velDir = frame->vel;
    F32 mag = xVec3NormalizeSafe(velDir);


    if (!(mag >= -1e-5f && mag <= 1e-5f))
    {

        if (tunnelCurve)
        {

            tunnelCurve->UpdatePlayer(frame->mat.pos, true);
        }






        xMat3x3 goalMat;
        goalMat.at = velDir;
        goalMat.up = xVec3::m_UnitAxisY;

        xVec3Cross(&goalMat.right, &goalMat.up, &goalMat.at);


        xQuatFromMat(&orientation, &goalMat);

        frame->mat.at = goalMat.at;
        frame->mat.up = goalMat.up;
        frame->mat.right = goalMat.right;
    }
}

// 0x801AA250, size 0x710, line 1801
void zEvePlayer::TunnelControl(F32 x, F32 z, F32 dt)
{











    F32 yaw = -x;
    F32 pitch = z;
    F32 roll = 0.0f;


    xVec3 velDir;


    velDir = frame->oldvel;
    F32 oldspeed = xVec3NormalizeSafe(velDir, velDir);



    velDir = frame->oldmat.at;





    velDir.assign(0.0f, 0.0f, 0.0f);



    tunnelCurve->UpdatePlayer(frame->mat.pos, true);






    xVec3 velDirDiff;
    velDirDiff.Sub(tunnelCurve->playerMat.at, velDir);
    velDirDiff *= stdTweaks.CURVE_ASSIST_AMOUNT;
    velDir += velDirDiff;
    xVec3NormalizeSafe(velDir, velDir);


    xVec3RotateOnAxis(velDir, velDir, tunnelCurve->playerMat.up, dt * (yaw * stdTweaks.YAW_TURN_MAX_SPEED));
    xVec3RotateOnAxis(velDir, velDir, tunnelCurve->playerMat.right, dt * (pitch * stdTweaks.PITCH_TURN_MAX_SPEED));


    F32 headingCosAngle = velDir.dot(tunnelCurve->playerMat.at);
    if (headingCosAngle < 0.707107f)
    {
        F32 angle = xacos(headingCosAngle);
        xVec3Rotate(&velDir, &velDir, &tunnelCurve->playerMat.at, angle - DEG2RAD(45.0f));
    }

    F32 testLen = xVec3Length(&velDir);


    xMat3x3 goalMat;
    goalMat.at = velDir;

    goalMat.up = tunnelCurve->playerMat.up;

    xVec3Cross(&goalMat.right, &goalMat.up, &goalMat.at);
    xVec3Cross(&goalMat.up, &goalMat.at, &goalMat.right);

    xVec3NormalizeSafe(goalMat.at);
    xVec3NormalizeSafe(goalMat.up);
    xVec3NormalizeSafe(goalMat.right);


    xQuatFromMat(&orientation, &goalMat);

    frame->mat.at = goalMat.at;
    frame->mat.up = goalMat.up;
    frame->mat.right = goalMat.right;

    frame->vel.x = frame->mat.at.x * flightSpeed;
    frame->vel.y = frame->mat.at.y * flightSpeed;
    frame->vel.z = frame->mat.at.z * flightSpeed;
}

// inlined everywhere, size 0xD0
void zEvePlayer::RegenerateHealth(F32 dt)
{
    if (NeedsHealth() && !IsDead())
    {
        F32 health = GetCombat()->currentHitPoints;
        F32 maxHealth = GetCombat()->maximumHitPoints;
        F32 regen = maxHealth / REGENERATION_SPAN; health += regen * dt;
        if (health > maxHealth)
            health = maxHealth;
        GetCombat()->currentHitPoints = health;
    }
}

// inlined everywhere, size 0xDC
bool zEvePlayer::PowerSurgeAllowed(F32 dt)
{
    if (Get_defeated())
        return false;
    if (poweSurgeCoolDownTime > 0.0f)
    {
        poweSurgeCoolDownTime -= dt;
        if (poweSurgeCoolDownTime <= 0.0f)
            poweSurgeCoolDownTime = 0.0f;
        else
            return false;
    }
    return !isScanning && !cheatMode;
}

// inlined everywhere, size 0x70
void zEvePlayer::UpdateLaser(F32 dt)
{
    if (laserDrawnTimer >= 0.0f)
        laserDrawnTimer -= dt;
    if (rapidFireTimer >= 0.0f)
        rapidFireTimer -= dt;
    if (holdFireTimer >= 0.0f)
        holdFireTimer -= dt;
}

// inlined everywhere, size 0x8
zProjectileController *zEvePlayer::GetCurLaserController()
{
    return NULL;
}

// 0x801AA960, size 0x650, line 1891
void zEvePlayer::HubControl(F32 x, F32 z, F32 dt)
{

    F32 yaw = -x;
    F32 pitch = z;
    F32 roll = 0.0f;

    xQuat quatPitchDelta, quatYawDelta, quatRollDelta;

    xMat3x3 matRotation;

    xVec3 cameraUp;
    cameraUp.assign(0.0f, 1.0f, 0.0f);
    F32 upCamAlign;

    if (!controlOff)
    {
        xQuatToMat(&orientation, &matRotation);

        upCamAlign = xVec3Dot(&matRotation.up, &xVec3::m_UnitAxisY);
        if (upCamAlign > xcos(DEG2RAD(45.0f)))
        {



            F32 diffBlendAngle = xacos(yawUpVectorBlend.dot(xVec3::m_UnitAxisY));
            F32 blendAmount = DEG2RAD(60.0f) * dt < diffBlendAngle ? DEG2RAD(60.0f) * dt : 1.0f;

            xVec3Lerp(&yawUpVectorBlend, &yawUpVectorBlend, &xVec3::m_UnitAxisY, blendAmount);
            yawUpVectorBlend.up_normalize();
        }
        else
        {



            F32 diffBlendAngle = xacos(yawUpVectorBlend.dot(matRotation.up));
            F32 blendAmount = DEG2RAD(180.0f) * dt < diffBlendAngle ? DEG2RAD(180.0f) * dt : 1.0f;

            xVec3Lerp(&yawUpVectorBlend, &yawUpVectorBlend, &matRotation.up, blendAmount);
            yawUpVectorBlend.up_normalize();
        }

        F32 yawRate = stdTweaks.YAW_TURN_MAX_SPEED;
        F32 pitchRate = stdTweaks.PITCH_TURN_MAX_SPEED;


        if (zViewportGetCamera(viewportIndex)->IsFPSCamera())
        {
            zCamFirstPerson *cfps = (zCamFirstPerson *)zViewportGetCamera(viewportIndex)->camGroup.GetPrimaryCamera();
            F32 c = cfps->getFOVMultiplier();
            yawRate *= c;
            pitchRate *= c;
        }





        else if (pitch > 0.0f)
        {
            pitchRate *= 2.5f;
        }



        xQuatFromAxisAngleC(&quatYawDelta, yawUpVectorBlend.x, yawUpVectorBlend.y, yawUpVectorBlend.z, dt * (yaw * yawRate));
        xQuatFromAxisAngleC(&quatPitchDelta, 1.0f, 0.0f, 0.0f, dt * (pitch * pitchRate));


        xQuatMul(&orientation, &orientation, &quatPitchDelta);
        xQuatMul(&orientation, &quatYawDelta, &orientation);
    }


    xQuatToMat(&orientation, &matRotation);

    upCamAlign = cameraUp.dot(matRotation.at);
    F32 rollDirection = -cameraUp.dot(matRotation.right);


    if (upCamAlign < 1.0f && upCamAlign > -1.0f)
    {

        xQuatFromAxisAngleC(&quatRollDelta, 0.0f, 0.0f, 1.0f, dt * (rollDirection * stdTweaks.ROLL_TURN_MAX_SPEED));
        xQuatMul(&orientation, &orientation, &quatRollDelta);
    }

    xQuatToMat(&orientation, &matRotation);











    frame->mat.at = matRotation.at;
    frame->mat.up = matRotation.up;
    frame->mat.right = matRotation.right;


    frame->vel.x = frame->mat.at.x * flightSpeed;
    frame->vel.y = frame->mat.at.y * flightSpeed;
    frame->vel.z = frame->mat.at.z * flightSpeed;
}

// 0x801AAFB0, size 0xB5C, line 2028
void zEvePlayer::RelativeControl(F32 x, F32 z, F32 dt)
{











    F32 stickMag = playerInput->GetStickMag(0, zPlayerInputNS::PADTYPE_GAME);
    F32 stickNormMag = playerInput->GetStickNormMag(0, zPlayerInputNS::PADTYPE_GAME);
    xVec2 stickDir = playerInput->GetStickDir(0, zPlayerInputNS::PADTYPE_GAME);
    F32 stickAngle = playerInput->GetStickAng(0, zPlayerInputNS::PADTYPE_GAME);

    if (cheatMode)
    {
        CheatControl(x, z, dt);
        return;
    }










    if (outOfBounds)
    {
        frame->vel = xVec3::m_Null;
        return;
    }

    F32 extraSpeed = 0.0f;
    if (gBoostChevron)
    {
        extraSpeed = 25.0f;


        if (chevronTurnTimeRemaining > -CHEVRON_TURN_TIME)
        {
            F32 controlScale = 1.0f - chevronInfluence * (1.0f - xabs(chevronTurnTimeRemaining / CHEVRON_TURN_TIME));

            x *= controlScale;
            z *= controlScale;
        }
    }


    F32 analog;
    if (pad->EveWantBrake())
    {
        if (spawnPtBrake == NULL && flightSpeed > 0.1f)
        {

            spawnPtBrake = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("EVE_BRAKE");

            spawnPtBrake->PoolInit(spawnPtBrake_Asset->fxScript, false);
            spawnPtBrake->asset = spawnPtBrake_Asset->asset;
            spawnPtBrake->SetDriver(this, -1);
            spawnPtBrake->SetModel(model);
            spawnPtBrake->InitDriverMat();
            spawnPtBrake->AdjustMat(NULL);
            spawnPtBrake->Setup();
            spawnPtBrake->Run();
        }


        else if (flightSpeed < 0.1f && spawnPtBrake && spawnPtBrake->IsRunning())
        {
            spawnPtBrake->Stop();
            spawnPtBrake->Cleanup();
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(spawnPtBrake);
            spawnPtBrake = NULL;
        }



        if (flightSpeed > stdTweaks.MIN_FLIGHT_SPEED + extraSpeed)
        {
            flightSpeed -= 30.0f * dt;
            if (flightSpeed < stdTweaks.MIN_FLIGHT_SPEED + extraSpeed)
                flightSpeed = stdTweaks.MIN_FLIGHT_SPEED + extraSpeed;
        }

        if (flightSpeed < stdTweaks.MIN_FLIGHT_SPEED + extraSpeed)
            flightSpeed += 10.0f * dt;
    }
    else if (analog = pad->EveWantBoost())
    {
        F32 speedThreshold = stdTweaks.MAX_FLIGHT_SPEED * analog + extraSpeed;

        if (spawnPtAccelerate == NULL && flightSpeed > 0.5f * speedThreshold)
        {

            spawnPtAccelerate = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("EVE_ACCELERATE");

            spawnPtAccelerate->PoolInit(spawnPtAccelerate_Asset->fxScript, false);
            spawnPtAccelerate->asset = spawnPtAccelerate_Asset->asset;
            spawnPtAccelerate->SetDriver(this, -1);
            spawnPtAccelerate->SetModel(model);
            spawnPtAccelerate->InitDriverMat();
            spawnPtAccelerate->AdjustMat(NULL);
            spawnPtAccelerate->Setup();
            spawnPtAccelerate->Run();
        }


        if (flightSpeed < speedThreshold)
        {
            flightSpeed += 30.0f * dt;
            if (flightSpeed >= speedThreshold)
                flightSpeed = speedThreshold;
        }


        if (flightSpeed > speedThreshold)
        {
            flightSpeed -= 10.0f * dt;
            if (flightSpeed < speedThreshold)
                flightSpeed = speedThreshold;
        }


        if (spawnPtBrake)
        {
            spawnPtBrake->Stop();
            spawnPtBrake->Cleanup();
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(spawnPtBrake);
            spawnPtBrake = NULL;
        }
    }
    else
    {

        if (spawnPtBrake && spawnPtBrake->IsRunning())
        {
            spawnPtBrake->Stop();
            spawnPtBrake->Cleanup();
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(spawnPtBrake);
            spawnPtBrake = NULL;
        }

        if (spawnPtAccelerate && spawnPtAccelerate->IsRunning())
        {
            spawnPtAccelerate->Stop();
            spawnPtAccelerate->Cleanup();
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(spawnPtAccelerate);
            spawnPtAccelerate = NULL;
        }


        if (flightSpeed > stdTweaks.MIN_FLIGHT_SPEED + extraSpeed)
        {
            flightSpeed -= 10.0f * dt;
            if (flightSpeed < stdTweaks.MIN_FLIGHT_SPEED + extraSpeed)
                flightSpeed = stdTweaks.MIN_FLIGHT_SPEED + extraSpeed;
        }

        if (flightSpeed < stdTweaks.MIN_FLIGHT_SPEED + extraSpeed)
            flightSpeed += 10.0f * dt;
    }

    if (tunnelCurve)
    {
        TunnelControl(x, z, dt);
    }
    else
        HubControl(x, z, dt);




    if (0.0f < impartedVel.length())
    {



        frame->vel += impartedVel;
        impartedVel *= 0.8f;
        if (impartedVel.length() < 0.001f)
        {
            impartedVel.assign(0.0f, 0.0f, 0.0f);
        }
    }








    if (!gBoostChevron)
    {

        if (flightSpeed < 0.01f)
            speed = 0;
        else
            speed = 1;
    }
    else
        speed = 2;



    F32 goalLean = x;


    F32 diffLean = goalLean - leanBlend;

    if (diffLean > 4.0f * dt)
        leanBlend += 4.0f * dt;
    else if (diffLean < -4.0f * dt)
        leanBlend -= 4.0f * dt;
    else
        leanBlend = goalLean;


    F32 goalPitch = z;


    F32 diffPitch = goalPitch - pitchBlend;

    if (diffPitch > 4.0f * dt)
        pitchBlend += 4.0f * dt;
    else if (diffPitch < -4.0f * dt)
        pitchBlend -= 4.0f * dt;
    else
        pitchBlend = goalPitch;





    U32 curFlags = model->Anim->Single->State ? model->Anim->Single->State->UserFlags : 0;
    bool blending = model->Anim->Single->Blend && model->Anim->Single->Blend->State;
    U32 blendFlags = blending ? model->Anim->Single->Blend->State->UserFlags | 0x80000000 : 0;



    walkLerp = (flightSpeed - stdTweaks.MIN_FLIGHT_SPEED) / (stdTweaks.MAX_FLIGHT_SPEED - stdTweaks.MIN_FLIGHT_SPEED);
    CLAMP(walkLerp, 0.0f, 1.0f);

    F32 leanLerp = 1.0f + leanBlend;
    F32 pitchLerp = 1.0f + pitchBlend;

    if (curFlags & 0x10)
    {
        if (model->Anim->Single->State->Data->NumAnims[2] == 2)
            model->Anim->Single->BilinearLerp[2] = walkLerp;

        if (model->Anim->Single->State->Data->NumAnims[1] == 3)
            model->Anim->Single->BilinearLerp[1] = pitchLerp;

        if (curFlags & 0x2000000)
            model->Anim->Single->BilinearLerp[0] = x < 0.0f ? 0.0f : 2.0f;
        else
            model->Anim->Single->BilinearLerp[0] = leanLerp;
    }

    if (blendFlags & 0x10)
    {
        if (model->Anim->Single->Blend->State->Data->NumAnims[2] == 2)
            model->Anim->Single->Blend->BilinearLerp[2] = walkLerp;

        if (model->Anim->Single->State->Data->NumAnims[1] == 3)
            model->Anim->Single->BilinearLerp[1] = pitchLerp;

        if (blendFlags & 0x2000000)
            model->Anim->Single->Blend->BilinearLerp[0] = x < 0.0f ? 0.0f : 2.0f;
        else
            model->Anim->Single->Blend->BilinearLerp[0] = leanLerp;
    }











}

// 0x801ABB10, size 0x6C, line 2346
void zEvePlayer::AbsControl(F32 x, F32 z, F32 dt)
{








    if (!cheatMode)
    {
        xVec2 eveControlPos = pad->GetEveControl();
        x = eveControlPos.x;
        z = eveControlPos.y;
    }


    RelativeControl(x, z, dt);

}

// 0x801ABB80, size 0x34C, line 2369
void zEvePlayer::UpdatePipper(F32 dt)
{

    if (zGameModeGet() == (eGameMode)7)
    {

        zEntEvent(pPipperTarget, eEventInvisible);

        return;
    }



    if (playerIndex < zViewportGetActiveCount())
    {

        zEntEvent(pPipperTarget, eEventVisible);
    }











    xVec2 getIRResult = pad->GetIR(pipperStatus, zPlayerInputNS::PADTYPE_GAME);
    F32 x = -getIRResult.x;
    F32 y = getIRResult.y;

    if (stdTweaks.INVERT_DPAD) y = -y;
    getIRResult = pad->GetIRToScreen(pipperStatus, zPlayerInputNS::PADTYPE_GAME);
    F32 pipperX = getIRResult.x;
    F32 pipperY = getIRResult.y;



    pipperBufReadIndex++;
    pipperBufReadIndex %= 3;


    pipperXPosBuf[pipperBufWriteIndex] = pipperX;
    pipperYPosBuf[pipperBufWriteIndex] = pipperY;
    pipperBufWriteIndex++;
    pipperBufWriteIndex %= 3;

    target->SetMarkersXY(pipperX, pipperY);


    pPipperTarget->SetX(pipperX + PIP_POS_X);
    pPipperTarget->SetY(pipperY + PIP_POS_Y);
    pPipperTarget->current.position.z() = PIP_POS_Z;
    pPipperTarget->current.scale.Assign(PIP_SCALE * xabs(x) + 50.0f, PIP_SCALE * xabs(y) + 50.0f, 10.0f);
}

// 0x801ABEF0, size 0x8C, line 2566
bool zEvePlayer::UpgradedGun()
{
    for (int i = 0; i < 16; i++)
    {
        if (!laser[i].IsActive())
        {
            return laser[i].GetCurrentLaserInfo()->type == 2;
        }
    }

    return false;
}

// 0x801ABF80, size 0x4C, line 2580
void zEvePlayer::UpgradeWeapon()
{
    for (int i = 0; i < 16; i++)
        laser[i].Upgrade();
}

// 0x801ABFD0, size 0x4, line 2626
void zEvePlayer::SetUpgrade(zCommonPlayerUpgradeType forThisType, zCommonPlayerUpgradeLevel level)
{







    zCommonPlayer::SetUpgrade(forThisType, level);
}

// 0x801ABFE0, size 0xCB8, line 2639
void zEvePlayer::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventEnteredOpenArea:
        inOpenArea = true;
        tunnelCurve = NULL;
        if (inSpaceHub)
            flyTailCam.SetSpaceHubMode();
        else
            flyTailCam.SetEarthHubMode();
        CopyHandlingSettings(openAreaTweaks, stdTweaks);

        zPlayerInput::SetTunnelIRParameters(false);


        Set_noCameraSwitch(false);

        break;
    case eEventEnteredTunnelArea:
    {
        EventActionEnteredTunnelArea *params = (EventActionEnteredTunnelArea *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
        if (toParamWidgetPtr && toParamWidgetPtr->baseType == eBaseTypeTunnelCurve)
            tunnelCurve = (zTunnelCurve *)toParamWidgetPtr;

        if (tunnelCurve)
        {
            tunnelCurve->ResetHints();

            inOpenArea = false;
            flyTailCam.SetSpeedwayMode(tunnelCurve);
            CopyHandlingSettings(tunnelAreaTweaks, stdTweaks);

            zPlayerInput::SetTunnelIRParameters(true);


            if (zViewportGetCamera(viewportIndex)->IsFPSCamera())
                zViewportGetCamera(viewportIndex)->StopFirstPersonCamera(this);


            Set_noCameraSwitch(true);
        }

        break;
    }
    case eEventActivateChevron:
    {
        gBoostChevron = true;
        EventActionDirectedChevronBoost *params = (EventActionDirectedChevronBoost *)genericParams;
        xBase *dirWidgetPtr = NULL;

        if (params)
            dirWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

        if (dirWidgetPtr && dirWidgetPtr->baseType == eBaseTypeDirection)
        {
            zDirection *dir = (zDirection *)dirWidgetPtr;
            dir->GetRotation(&chevronOrientation);

            xVec3 chevronAt;
            dir->GetDirection(chevronAt);

            F32 chevCosAngle = chevronAt.dot(frame->mat.at);
            if (chevCosAngle < 0.0f)
                chevCosAngle = 0.0f;
            chevronInfluence = 1.0f - chevCosAngle;
            chevronTurnTimeRemaining = CHEVRON_TURN_TIME;
        }

        boostTimeRemaining = CHEVRON_TIME;
        boostDoSpecialMove = true;

        break;
    }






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



        int disableCamReset = params->param0;



        if (direction)
        {

            direction->GetLocation(&frame->mat.pos);
            direction->GetLocation(&frame->oldmat.pos);

            F32 yaw = direction->GetYaw();
            F32 pitch = direction->GetPitch();





            F32 roll = direction->GetRoll();


            xMat3x3Euler(&frame->mat, yaw, pitch, roll);
            xMat4x3Copy(&model->Mat, &frame->mat);
            xQuatFromMat(&orientation, &frame->mat);







            hkVector4 hk_pos(frame->mat.pos.x, frame->mat.pos.y + GetCapsuleHeight() / 2.0f, frame->mat.pos.z, 0.0f);
            pCharacterProxy->setPosition(hk_pos);


            if (pRigidBody)
            {
                hkVector4 hk_pos_rigidBody(frame->mat.pos.x, frame->mat.pos.y + GetRigidBodyHeight(), frame->mat.pos.z, 0.0f);
                pRigidBody->setPosition(hk_pos_rigidBody);
                xQuat quat;
                xQuatFromMat(&quat, &frame->mat);
                xQuatNormalize(&quat, &quat);
                xHavok_UpdateRigidBodyMotion(pRigidBody, hk_pos_rigidBody, hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), 0.0f);
            }


            if (!disableCamReset)
                zViewportGetCamera(viewportIndex)->zCamSetCamera(0, true);
        }


        zPlayerFall *fall = (zPlayerFall *)actionManager.GetAction(5);
        fall->fallYPos = fall->player->frame->mat.pos.y;

        break;
    }
    case eEventOutOfBounds:
    {
        outOfBounds = true;
        outOfBoundsFromTrigger = false;











        if (from && (from->baseType == eBaseTypeTrigger || from->baseType == eBaseTypeTriggerPhantom))
        {

            xVec3 trigCenter;
            if (from->baseType == eBaseTypeTrigger)
                trigCenter = ((xEnt *)from)->frame->mat.pos;
            else
                trigCenter = *(xVec3 *)&((TriggerPhantom *)from)->getTransform().getTranslation();

            for (U32 i = 0; i < from->linkArray->EventLinksArray.size(); i++)
            {
                if (from->linkArray->EventLinksArray[i].disabled)
                    continue;



                if (from->linkArray->EventLinksArray[i].dstEvent.type == eEventOutOfBounds)
                {
                    xVec3 dir; U32 srcEvent = from->linkArray->EventLinksArray[i].srcEvent.type;
                    if (srcEvent == eEventEnterAny || srcEvent == eEventEnterP1 || srcEvent == eEventEnterP2 || srcEvent == eEventEnterP3 || srcEvent == eEventEnterP4)
                    {



                        dir.Sub(trigCenter, frame->mat.pos);
                    }
                    else
                        dir.Sub(frame->mat.pos, trigCenter);
                    dir.safe_normalize(xVec3::m_UnitAxisZ);


                    xMat3x3 targetMat;
                    targetMat.at = dir;
                    xVec3Cross(&targetMat.right, &frame->mat.up, &dir);
                    targetMat.right.safe_normalize(xVec3::m_UnitAxisX);
                    xVec3Cross(&targetMat.up, &dir, &targetMat.right);
                    targetMat.up.safe_normalize(xVec3::m_UnitAxisY);

                    xQuatFromMat(&turnAroundAdjustQuat, &targetMat);
                    xQuatNormalize(&turnAroundAdjustQuat, &turnAroundAdjustQuat);
                    outOfBoundsFromTrigger = true;

                    break;
                }

            }
        }

        break;
    }
    case eEventSceneEnd:
    {
        for (int i = 0; i < 16; i++)
            laser[i].Exit();

        break;
    }




    case eEventEveSetMinimumSpeed:
        if (genericParams)
        {
            if (((EventActionOneFloat *)genericParams)->param0 < stdTweaks.MAX_FLIGHT_SPEED)
                stdTweaks.MIN_FLIGHT_SPEED = ((EventActionOneFloat *)genericParams)->param0;
        }
        break;

    }




    zCommonPlayer::HandleEvent(from, toEvent, genericParams);
}

// 0x801ACCB0, size 0x7C4, line 2885
bool zEvePlayer::Damage(const zCombatDamageInfo &damageInfo)
{
    if (IsDead() || cheatMode || ((!globals.settings.TakeDamage || (uCommonPlayerFlags & (1 << 13)) || (uCommonPlayerFlags & (1 << 9))) && !(damageInfo.flags & 2)))
    {





        return false;
    }

    if (damageInfo.damage > 0.0f)
        lastDamageType = damageInfo.source;


    if (xglobals->players.numPlayers == 1 && damageInfo.from && damageInfo.from->baseType == eBaseTypePlayer)
    {
        return false;
    }



    if (controlOff && !(damageInfo.flags & 2))
    {


        return false;
    }

    zHitSource hitSource = damageInfo.source;

    bool knockbackHit = (damageInfo.flags & 1) || hitSource == zHS_KNOCKBACK;




    bool noJuggleDamage = true;
    if (hitSource == zHS_JUGGLE)
    {
        hitJuggleCount = 0;


        if (currentHitType == eHitType_None) noJuggleDamage = false;
    }




    F32 damage = damageInfo.damage;


    if ((!(damageInfo.flags & 4) && hitSource == zHS_DOT) || hitSource == zHS_GENERAL || hitSource == zHS_EXPLOSION || hitSource == zHS_LASER_PLAYER)
    {





        Rumble(0);
    }

    if (damageInfo.flags & 2)
    {

        hitTimer = -1.0f;
    }
    else
    {
        if (NO_HIT_POINT_DAMAGE) damage = 0.0f;
    }


    if (hitSource == zHS_DOT || hitSource == zHS_DOT_DROWN)

        hitTimer = -1.0f;


    if (hitTimer > 0.0f)
    {
        if (hitJuggleCount >= MAX_JUGGLE_COUNT)

            return false;


        if (noJuggleDamage) damage = 0.0f;
        hitJuggleCount++;
    }
    else
    {
        hitJuggleCount = 0;
        ResetInvincibilityTimer();
    }





    zCombat *combat = GetCombat();
    combat->lastHitDamage = damage;
    combat->lastHitSource = damageInfo.source;
    combat->lastHitTarget = damageInfo.target;

    F32 newHitPoints = combat->currentHitPoints - damage;



    if (newHitPoints > 0.0f && !oneLinerData.Damage((S16)damage))
    {
        if (combat->currentHitPoints > LOW_HEALTH_THRESHOLD && newHitPoints <= LOW_HEALTH_THRESHOLD)
        {
            zOneLinerSystemPlay(this, (zOneLinerTypes)18);
        }
        else
        {
            zOneLinerSystemPlay(this, (zOneLinerTypes)3);
        }
    }

    combat->currentHitPoints = newHitPoints;
    if (newHitPoints < 0.0f)
        combat->currentHitPoints = 0.0f;




    int damageResponse = 0;

    xVec3 knockback = damageInfo.knockback;

    if (knockbackHit)
    {



        damageResponse = 2;
    }
    else
    {

        switch (hitSource)
        {







        case zHS_EVE_POWERSURGE:
            damageResponse = 1;
            break;

        case zHS_LASER_PLAYER:
            damageResponse = 1;
            break;
        case zHS_LASER_ENEMY:
            damageResponse = 0;
            break;



        case zHS_EXPLOSION:
            damageResponse = 2;
            break;



        case zHS_ENEMY_HEAVY:
            damageResponse = 2;
            break;
        case zHS_ENEMY_LIGHT:
            damageResponse = 1;
            break;
        case zHS_DOT:
            damageResponse = 0;

            break;

        case zHS_DOT_DROWN:
            damageResponse = 0;

            break;

        case zHS_DEATHPLANE_DROWN:
            damageResponse = 0;

            break;

        case zHS_DEATHPLANE_FALL:
            damageResponse = 0;

            break;
        }
    }










    if (!(damageInfo.flags & 8))
    {

        if (hitSource == zHS_SURFACE && !knockbackHit)
        {

            if (knockback.dot(g_Y3) > 0.99999f)
            {
                knockback = frame->mat.at;
                knockback.negate();
            }
            xVec3Copy(&damageVec, &knockback);
        }
        else if (!knockbackHit && damageInfo.from && (damageInfo.from->baseFlags & 0x20))
        {


            xEnt *ent = (xEnt *)damageInfo.from;






            const xVec3 *pos = ent->frame ? &ent->frame->mat.pos : &ent->model->Mat.pos;
            xVec3Sub(&damageVec, &model->Mat.pos, pos);


        }
        else
        {
            xVec3Copy(&damageVec, &knockback);
        }

        if (damageResponse == 1)
        {
            SetNewHitType(eHitType_Light);

            static F32 multiplier = 10.0f;
            xVec3 impartVelocityVec;
            xVec3SMul(&impartVelocityVec, &damageVec, multiplier);
            ImpartVelocity(impartVelocityVec);
        }
        else if (damageResponse == 2)
        {

            if (xVec3Dot(&damageVec, &model->Mat.at) < 0.0f)
            {

                SetNewHitType(eHitType_FrontPlayerHit);
            }
            else
            {

                SetNewHitType(eHitType_BackPlayerHit);
            }
            xVec3Copy(&frame->vel, &damageVec);
            if (!knockbackHit)
            {
                frame->vel.y = 0.0f;
                F32 horiz = xVec3Length(&frame->vel);
                if (horiz > 1e-5f)
                {
                    xVec3SMulBy(&frame->vel, KNOCKBACK_HORIZ / horiz);
                }
                else
                {
                    xVec3SMul(&frame->vel, &model->Mat.at, -KNOCKBACK_HORIZ);
                }
                frame->vel.y = KNOCKBACK_VERT;
            }
        }
    }


    extraIdleTimer = 0.0f;
    zPlayer::Damage(damageInfo);
    bool ret = false; bool isZero = xfeq0(damage); if (!isZero) ret = true; return ret;
}

// 0x801AD480, size 0x25C, line 3172
void zEvePlayer::HandleSurfaceDamage(F32 dt)
{
    if (IsDead() || (uCommonPlayerFlags & (1 << 13)) || !globals.settings.TakeDamage)
    {
        damageSurfaceElapsedTime = 0.0f;
        return;
    }

    damageSurfaceElapsedTime += dt;


    if (damageSurfaceRate < 1e-5f && retainDamageTimer < 1e-5f)
    {
        spawnPtLightDamageElectricity->Stop();
        spawnPtLightDamageElectricity->Cleanup();
        spawnPtLightDamageSparks->Stop();
        spawnPtLightDamageSparks->Cleanup();
        damageSurfaceElapsedTime = 0.0f;
        return;
    }

    zCombatDamageInfo damageInfo;
    damageInfo.from = NULL;
    damageInfo.source = zHS_DOT;
    damageInfo.target = (zHitTarget)0;
    damageInfo.knockback.assign(0.0f);
    damageInfo.hitLocation.assign(0.0f);
    damageInfo.direction.assign(0.0f);


    if (damageSurfaceRate > 0.0f)
    {
        if (!damageSurface)
        {
            if (!spawnPtLightDamageSparks->IsRunning())
            {
                spawnPtLightDamageSparks->SetDriver(this, -1);
                spawnPtLightDamageSparks->SetModel(model);
                spawnPtLightDamageSparks->InitDriverMat();
                spawnPtLightDamageSparks->AdjustMat(NULL);
                spawnPtLightDamageSparks->Setup();
                spawnPtLightDamageSparks->Run();
            }
        }
        else if (!spawnPtLightDamageElectricity->IsRunning())
        {
            spawnPtLightDamageElectricity->SetDriver(this, -1);
            spawnPtLightDamageElectricity->SetModel(model);
            spawnPtLightDamageElectricity->InitDriverMat();
            spawnPtLightDamageElectricity->AdjustMat(NULL);
            spawnPtLightDamageElectricity->Setup();
            spawnPtLightDamageElectricity->Run();
        }

        retainDamageTimer = RETAIN_DOT_DAMAGE_TIME;
        damageInfo.damage = damageSurfaceRate * dt;
        zCombatDamage(this, damageInfo);

        lastDamageSurfaceRate = damageSurfaceRate;
        lastDamageSurface = damageSurface;
        lastDamageSurfaceObject = damageSurfaceObject;
    }


    else if (retainDamageTimer > 0.0f)
    {
        retainDamageTimer -= dt;
        damageInfo.damage = lastDamageSurfaceRate * dt;
        zCombatDamage(this, damageInfo);
        damageSurfaceElapsedTime = 0.0f;
    }
}

// 0x801AD6E0, size 0xD0, line 3264
F32 zEvePlayer::GetWallDamage(const xVec3 &velocityDir, const xVec3 &wallNormal, F32 curSpeed)
{
    xVec3 inwardNormal;
    xVec3Inv(&inwardNormal, &wallNormal);
    F32 min;
    F32 impactCosAngle = velocityDir.dot(inwardNormal);



    F32 velRange = stdTweaks.MAX_FLIGHT_SPEED - stdTweaks.MIN_FLIGHT_SPEED;
    F32 velPercent = (curSpeed - stdTweaks.MIN_FLIGHT_SPEED) / velRange;
    if (velPercent < 0.0f)
        velPercent = 0.0f;
    else
        if (velPercent > 1.0f) velPercent = 1.0f;


    F32 anglePercent = impactCosAngle;

    if (anglePercent < 0.0f) anglePercent = 0.0f;




    F32 wallDamage;
    F32 max;











    min = 1.0f;
    max = 8.0f;
    F32 damageRange = max - min;

    wallDamage = min + velPercent * (SURFACE_DAMAGE_SPEED_CONTRIBUTION * damageRange) + anglePercent * (SURFACE_DAMAGE_ANGLE_CONTRIBUTION * damageRange);


    return wallDamage;
}

// 0x801AD7B0, size 0x74, line 3318
void zEvePlayer::Rumble(U32 rumbleType)
{
    if (!Get_humanPlayer())
        return;


    if (rumbleType < 3)
    {
        zCommonPlayer::Rumble(rumbleType);
    }
    else
    {
        xRumble::Manager::Get().Add(viewportIndex, pad, &zEvePlayerRumble::rumbleEffects[rumbleType - 3]);
    }
}

// 0x801AD830, size 0x4, line 3335
void zEvePlayer::TurnedOnCheatMode()
{
}

// 0x801AD840, size 0x78, line 3340
void zEvePlayer::SetupFirstPersonCam()
{
    camFirstPerson.SetTarget(target);
    camFirstPerson.SetPad(pad);
    camFirstPerson.SetYOffset(1.05f);
    camFirstPerson.SetAtOffset(0.4f);
    camFirstPerson.SetBaseMat(&frame->mat);
    camFirstPerson.SetBasePos(frame->mat.pos);
    camFirstPerson.SetFOV(DEG2RAD(85.0f));
}

// 0x801AD8C0, size 0xC, line 3540
xHierarchyBoundInitData *zEvePlayer::GetHierarchyBoundInitData() const
{
    static xHierarchyBoundInitData bounds[3] =
    {
        { 0, 0.7f, 1 },
        { 2, 0.6f, 1 },
        { -2 }
    };

    return bounds;
}

// 0x801AD8D0, size 0xC, line 3552
F32 zEvePlayer::GetHierarchyMasterRadius() const
{

    return 1.5f;
}

// 0x801AD8E0, size 0x4, line 3558
void zEvePlayer::LoadUpgrades()
{
    zCommonPlayer::LoadUpgrades();
}

// 0x801AD8F0, size 0x4, line 3564
void zEvePlayer::LoadSetupUpgrades()
{
    zCommonPlayer::LoadSetupUpgrades();
}

// 0x801AD900, size 0x4, line 3573
void zEvePlayer::SetupRumbles()
{
    zCommonPlayer::SetupRumbles();
}

// inlined everywhere, size 0x8C
void zEvePlayer::TreadFXStart()
{
    if (treadSpawnPtRt || treadSpawnPtLf)
        return;
    if (pSurface && pSurface->fx.dash.Get() != 0)
        TreadFXStartCustom();
    else
        TreadFXStartDry();
}

// inlined everywhere, size 0x60
void zEvePlayer::TreadFXStop()
{
    if (treadSpawnPtRt)
    {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(treadSpawnPtRt);
        treadSpawnPtRt = NULL;
    }
    if (treadSpawnPtLf)
    {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(treadSpawnPtLf);
        treadSpawnPtLf = NULL;
    }
}

// inlined everywhere, size 0x104
void zEvePlayer::TreadFXUpdateSurface()
{
    if (!treadSpawnPtRt || !treadSpawnPtLf)
        return;
    U32 fxScriptID = 0;
    if (pSurface && pSurface->fx.dash.Get() != 0)
        fxScriptID = pSurface->fx.dash.Get();
    if (lastTreadFXScriptID != fxScriptID)
    {
        TreadFXStop();
        if (pSurface && pSurface->fx.dash.Get() != 0)
            TreadFXStartCustom();
        else
            TreadFXStartDry();
    }
}

// 0x801D9BC0, size 0xF0, line 3670
void EveGroundChecker::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{

    xBase *base = NULL;



    const hkpCollidable *collidable = cdBody.getRootCollidable();
    hkpRigidBody *rb = hkGetRigidBody(collidable);
    hkpPhantom *phantom = hkGetPhantom(collidable);

    if (rb)
        base = (xBase *)rb->getUserData();
    else
        if (phantom) base = (xBase *)phantom->getUserData();

    hitDistance = hitInfo.m_hitFraction;
    if (base)
    {
        xEnt *pEnt = NULL;

        if (base->baseFlags & 0x20) pEnt = (xEnt *)base;
        if (pEnt)
        {
            surface = xGetSurface(pEnt, cdBody.getShapeKey(), 0);
        }
    }

    hitIt = true;
    m_earlyOutHitFraction = 0.0f;
}
namespace
{

// 0x801AD910, size 0x1B8, line 3708
bool RayCast(const xVec3 *start, const xVec3 *dir, F32 &dist, int &vfxType)
{
    hkVector4 from(start->x, start->y, start->z, 0.0f);
    hkVector4 to(start->x + dir->x, start->y + dir->y, start->z + dir->z, 0.0f);

    EveGroundChecker eveGroundProximityCollector;

    HK_TIMER_BEGIN("RayCheckLens", HK_NULL);
    xHavok_TestRayInSimWorld(from, to, eveGroundProximityCollector, 0, NULL);
    HK_TIMER_END();

    dist = eveGroundProximityCollector.GetHitDistance();
    Sext::SurfaceGamePlay *surface = eveGroundProximityCollector.GetSurface();

    if (surface && surface->VFXType)
    {
        vfxType = surface->VFXType;
        return eveGroundProximityCollector.HitIt();
    }


    vfxType = 0;
    return false;

}

    char *EVE_PROXIMITY_SPAWNPT_NAMES[18] =
    {
        NULL,
        "UID_FX_FxShare_PlayerFX_FxEveProximityDirt_ScriptSpawnPt",
        NULL,
        "UID_FX_FxShare_PlayerFX_FxEveProximityConcrete_ScriptSpawnPt",
        "UID_FX_FxShare_PlayerFX_FxEveProximityConcrete_ScriptSpawnPt",
        "UID_FX_FxShare_PlayerFX_FxEveProximityMetal_ScriptSpawnPt",
        "UID_FX_FxShare_PlayerFX_FxEveProximityMetal_ScriptSpawnPt",
        "UID_FX_FxShare_PlayerFX_FxEveProximityMetal_ScriptSpawnPt",
        "UID_FX_FxShare_PlayerFX_FxEveProximityMetal_ScriptSpawnPt",
        NULL,
        NULL,
        NULL,
        NULL,
        "UID_FX_FxShare_PlayerFX_FxEveProximityTrash_ScriptSpawnPt",
        "UID_FX_FxShare_PlayerFX_FxEveProximityOil_ScriptSpawnPt",
        "UID_FX_FxShare_PlayerFX_FxEveProximityFuel_ScriptSpawnPt",
        NULL,
        NULL
    };
    char *FindSpawnPtName(int vfxType) { return EVE_PROXIMITY_SPAWNPT_NAMES[vfxType]; }
}

// 0x801ADB10, size 0x530, line 3764
void zEvePlayer::Update_FX(F32 dt)
{

    if (speed != 0 && !Get_context_state() && Get_floor_collision())
    {

        TreadFXStart();
        TreadFXUpdateSurface();
    }
    else
    {
        TreadFXStop();
    }


    xVec3 offset = { 0.0f, -3.0f, 0.0f };
    F32 dist;
    int vfxType;
    if (RayCast(&frame->mat.pos, &offset, dist, vfxType))
    {

        spawnVFXOffset.assign(offset.x, dist * offset.y, offset.z);

        F32 EMIT_RATE_SCALE = flightSpeed / 6.0f;


        const char *spawnPtName = FindSpawnPtName(vfxType);



        if (spawnPtName)
        {


            if (!spawnPtProximity)
            {
                zFXScriptSpawnPt *spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash(spawnPtName)));


                spawnPtProximity = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("EVE_PROXIMITY");







                spawnPtProximity->PoolInit(spawnPt->fxScript, false);
                spawnPtProximity->asset = spawnPt->asset;
                spawnPtProximity->SetDriver(this, -1);
                spawnPtProximity->SetModel(model);
                spawnPtProximity->InitDriverMat();
                spawnPtProximity->AdjustMat(&spawnVFXOffset);
                spawnPtProximity->Setup();
                spawnPtProximity->ScaleParticlesEmitRate((1.0f - dist) * EMIT_RATE_SCALE);
                spawnPtProximity->Run();

            }
            else
            {
                spawnPtProximity->AdjustMat(&spawnVFXOffset);
                spawnPtProximity->ScaleParticlesEmitRate((1.0f - dist) * EMIT_RATE_SCALE);
            }
        }
    }
    else
    {
        if (spawnPtProximity)
        {
            spawnPtProximity->Stop();
            spawnPtProximity->Cleanup();
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(spawnPtProximity);
        }
        spawnPtProximity = NULL;
    }
}

// inlined everywhere, size 0x140
void zEvePlayer::TreadFXStartCustom()
{
    zFXScript *fxScript = (zFXScript *)zSceneFindObject(pSurface->fx.dash.Get());
    if (fxScript)
    {
        treadSpawnPtRt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zPlayerRun::FXStartCustom");
        if (treadSpawnPtRt)
        {
            treadSpawnPtRt->PoolInit(fxScript, false);
            treadSpawnPtRt->SetDriver(this, 1);
            treadSpawnPtRt->SetModel(model);
            treadSpawnPtRt->Setup();
            treadSpawnPtRt->Run();
        }
    }
    lastTreadFXScriptID = pSurface->fx.dash.Get();
}

// inlined everywhere, size 0x14
void zEvePlayer::TreadFXStartDry()
{
    lastTreadFXScriptID = 0;
}

// 0x801AE040, size 0xC, line 3889
F32 zEvePlayer::GetCapsuleHeight()
{

    return 1.3462f;
}
