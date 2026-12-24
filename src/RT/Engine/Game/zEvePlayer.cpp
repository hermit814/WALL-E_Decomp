#ifdef NON_MATCHING
// 0x801A48A0, size 0x3B4, line 249. Compiles, but does not match the original code.
void zEvePlayer::ParseIni() {
    this->normalTurnFactor = 1.0f;
    xModelAssetParam *t1 = this->parameters;
    unsigned short t2 = this->parametersSize;
    this->normalTurnFactor = zParamGetFloat(t1, t2, "NormalTurnFactor", 1.0f);
    xModelAssetParam *t3 = this->parameters;
    this->stoppedTurnSpeedUp = 1.0f;
    unsigned short t4 = this->parametersSize;
    this->stoppedTurnSpeedUp = zParamGetFloat(t3, t4, "StoppedTurnSpeedUp", 1.0f);
    this->attackTurnFactor = 2.0f;
    xModelAssetParam *t5 = this->parameters;
    unsigned short t6 = this->parametersSize;
    this->attackTurnFactor = zParamGetFloat(t5, t6, "AttackTurnFactor", 2.0f);
    this->airTurnFactor = 5.0f;
    xModelAssetParam *t7 = this->parameters;
    unsigned short t8 = this->parametersSize;
    this->airTurnFactor = zParamGetFloat(t7, t8, "AirTurnFactor", 5.0f);
    float DEFAULT_SPEED_NORMAL[6] = { 0.6f, 20.0f, 40.0f, 0.1f, 0.7f, 1.0f };
    xModelAssetParam *t9 = this->parameters;
    unsigned short t10 = this->parametersSize;
    this->moveSpeedNormal[0] = DEFAULT_SPEED_NORMAL[0];
    this->moveSpeedNormal[1] = DEFAULT_SPEED_NORMAL[1];
    this->moveSpeedNormal[2] = DEFAULT_SPEED_NORMAL[2];
    this->moveSpeedNormal[3] = DEFAULT_SPEED_NORMAL[3];
    this->moveSpeedNormal[4] = DEFAULT_SPEED_NORMAL[4];
    this->moveSpeedNormal[5] = DEFAULT_SPEED_NORMAL[5];
    char *t11 = zParamGetString(t9, t10, "MoveSpeedNormal", 0);
    if (t11) {
        xStrParseFloatList(this->moveSpeedNormal, t11, 6);
    }
    float DEFAULT_SPEED_JUMP[6] = { 0.6f, 7.0f, 12.0f, 0.1f, 0.7f, 1.0f };
    xModelAssetParam *t12 = this->parameters;
    unsigned short t13 = this->parametersSize;
    this->moveSpeedJump[0] = DEFAULT_SPEED_JUMP[0];
    this->moveSpeedJump[1] = DEFAULT_SPEED_JUMP[1];
    this->moveSpeedJump[2] = DEFAULT_SPEED_JUMP[2];
    this->moveSpeedJump[3] = DEFAULT_SPEED_JUMP[3];
    this->moveSpeedJump[4] = DEFAULT_SPEED_JUMP[4];
    this->moveSpeedJump[5] = DEFAULT_SPEED_JUMP[5];
    char *t14 = zParamGetString(t12, t13, "MoveSpeedJump", 0);
    if (t14) {
        xStrParseFloatList(this->moveSpeedJump, t14, 6);
    }
    float DEFAULT_ANIM_WALK[3] = { 3.0f, 0.0f, 2.5f };
    xModelAssetParam *t15 = this->parameters;
    unsigned short t16 = this->parametersSize;
    this->animWalk[0] = DEFAULT_ANIM_WALK[0];
    this->animWalk[1] = DEFAULT_ANIM_WALK[1];
    this->animWalk[2] = DEFAULT_ANIM_WALK[2];
    char *t17 = zParamGetString(t15, t16, "AnimWalk", 0);
    if (t17) {
        xStrParseFloatList(this->animWalk, t17, 3);
    }
    xModelAssetParam *t18 = this->parameters;
    unsigned short t19 = this->parametersSize;
    float DEFAULT_ANIM_RUN[3];
    this->animRun[0] = DEFAULT_ANIM_RUN[0];
    this->animRun[1] = DEFAULT_ANIM_RUN[1];
    this->animRun[2] = DEFAULT_ANIM_RUN[2];
    char *t20 = zParamGetString(t18, t19, "AnimRun", 0);
    if (t20) {
        xStrParseFloatList(this->animRun, t20, 3);
    }
    this->moveAcceleration = 3.0f;
    xModelAssetParam *t21 = this->parameters;
    unsigned short t22 = this->parametersSize;
    this->moveAcceleration = zParamGetFloat(t21, t22, "MoveAcceleration", 3.0f);
    this->moveDeceleration = 3.5f;
    xModelAssetParam *t23 = this->parameters;
    unsigned short t24 = this->parametersSize;
    this->moveDeceleration = zParamGetFloat(t23, t24, "MoveDeceleration", 3.5f);
    this->skidStopDeceleration = 1.75f;
    xModelAssetParam *t25 = this->parameters;
    unsigned short t26 = this->parametersSize;
    this->skidStopDeceleration = zParamGetFloat(t25, t26, "SkidStopDeceleration", 1.75f);
    this->skidStopDecelTime = 0.3f;
    xModelAssetParam *t27 = this->parameters;
    unsigned short t28 = this->parametersSize;
    this->skidStopDecelTime = zParamGetFloat(t27, t28, "SkidStopDecelTime", 0.3f);
    this->skidStopLerpTime = 0.15f;
    xModelAssetParam *t29 = this->parameters;
    unsigned short t30 = this->parametersSize;
    this->skidStopLerpTime = zParamGetFloat(t29, t30, "SkidStopLerpTime", 0.15f);
    this->minimumRunTime = 1.7f;
    xModelAssetParam *t31 = this->parameters;
    unsigned short t32 = this->parametersSize;
    this->minimumRunTime = zParamGetFloat(t31, t32, "MinimumRunTime", 1.7f);
    xModelAssetParam *t33 = this->parameters;
    this->WALK_USE_MINSPEED = true;
    unsigned short t34 = this->parametersSize;
    this->WALK_USE_MINSPEED = zParamGetInt(t33, t34, "UseMinimumWalkSpeed", 1) != 0;
    this->zCommonPlayer::ParseIni();
}
#endif

// 0x801A4C60, size 0x13FC, line 283
// TODO: void zEvePlayer::Init(xEntAsset *)
//   locals: zCharacterAsset *pCharacterAsset; xMat4x3 gunBarrelMatrix; int i

#ifdef NON_MATCHING
// 0x801A6060, size 0x340, line 596. Compiles, but does not match the original code.
void zEvePlayer::InitHandlingSettings() {
    this->openAreaTweaks.LOCK_CAM_TO_RAIL = false;
    this->openAreaTweaks.MAX_FLIGHT_SPEED = 30.0f;
    this->openAreaTweaks.MIN_FLIGHT_SPEED = 0.0f;
    this->openAreaTweaks.CURVE_ASSIST_AMOUNT = 0.02f;
    this->openAreaTweaks.WAIT_BEFORE_RETURN = 0.0f;
    this->openAreaTweaks.AUTO_RETURN_THRESHOLD = 0.001f;
    this->openAreaTweaks.PIPPER_TARGET_SPEED = 4.0f;
    this->openAreaTweaks.AUTO_RETURN_STEP_X = 0.4f;
    this->openAreaTweaks.AUTO_RETURN_STEP_Y = 0.4f;
    this->openAreaTweaks.CONTROLLER_DEADZONE = 0.35f;
    this->openAreaTweaks.INVERT_DPAD = true;
    this->openAreaTweaks.RADIUS = 145.0f;
    this->openAreaTweaks.XCENTER = 0.0f;
    this->openAreaTweaks.YCENTER = 0.0f;
    this->openAreaTweaks.MAX_BOOST_VEL = 30.0f;
    this->openAreaTweaks.ACCEL_INTO_BOOST = 20.0f;
    this->openAreaTweaks.DECEL_OUTOF_BOOST = -10.0f;
    this->openAreaTweaks.MIN_BRAKE_VEL = 0.0f;
    this->openAreaTweaks.DECEL_INTO_BRAKE = -25.0f;
    this->openAreaTweaks.ACCEL_OUTOF_BRAKE = 8.0f;
    this->openAreaTweaks.FORCED_SPEED = 15.0f;
    this->openAreaTweaks.ROLL_TURN_MAX_SPEED = 2.0f;
    this->openAreaTweaks.YAW_TURN_MAX_SPEED = 2.15f;
    this->openAreaTweaks.YAW_TURN_MAX_SPEED_SLOW = 1.2f;
    this->openAreaTweaks.YAW_TURN_SPEED_THRESHOLD = 0.6f;
    this->openAreaTweaks.YAW_TURN_ACCEL = 40.0f;
    this->openAreaTweaks.PITCH_TURN_MAX_SPEED = 1.75f;
    this->openAreaTweaks.PITCH_TURN_MAX_SPEED_SLOW = 0.8f;
    this->openAreaTweaks.PITCH_TURN_SPEED_THRESHOLD = 0.6f;
    this->openAreaTweaks.PITCH_TURN_ACCEL = 20.0f;
    this->openAreaTweaks.PITCH_ALLOWED_THRESHOLD = 0.0f;
    this->openAreaTweaks.MIN_MAX_ALTITUDE = 1.57f;
    this->openAreaTweaks.YAW_TURN_MAX_SPEED = 1.9f;
    this->openAreaTweaks.PITCH_TURN_MAX_SPEED = 1.5f;
    this->openAreaTweaks.COLLISION_DEFLECTION_SPEED = 1.2f;
    this->openAreaTweaks.AUTO_LEVELING_SPEED = 1.0f;
    this->openAreaTweaks.RAPID_FIRE_DELAY = 0.25f;
    this->openAreaTweaks.HOLD_FIRE_DELAY = 0.5f;
    this->openAreaTweaks.LASER_DRAWN_TIME = 3.0f;
    this->openAreaTweaks.SCAN_SPEED = 0.0f;
    this->openAreaTweaks.CONTRAIL_VISIBLE_THRESHOLD = 10.0f;
    this->tunnelAreaTweaks.LOCK_CAM_TO_RAIL = false;
    this->tunnelAreaTweaks.MAX_FLIGHT_SPEED = 45.0f;
    this->tunnelAreaTweaks.MIN_FLIGHT_SPEED = 30.0f;
    this->tunnelAreaTweaks.WAIT_BEFORE_RETURN = 0.0f;
    this->tunnelAreaTweaks.AUTO_RETURN_THRESHOLD = 0.001f;
    this->tunnelAreaTweaks.PIPPER_TARGET_SPEED = 4.0f;
    this->tunnelAreaTweaks.AUTO_RETURN_STEP_X = 0.4f;
    this->tunnelAreaTweaks.AUTO_RETURN_STEP_Y = 0.4f;
    this->tunnelAreaTweaks.CONTROLLER_DEADZONE = 0.35f;
    this->tunnelAreaTweaks.INVERT_DPAD = true;
    this->tunnelAreaTweaks.RADIUS = 145.0f;
    this->tunnelAreaTweaks.XCENTER = 0.0f;
    this->tunnelAreaTweaks.YCENTER = 0.0f;
    this->tunnelAreaTweaks.MAX_BOOST_VEL = 35.0f;
    this->tunnelAreaTweaks.ACCEL_INTO_BOOST = 35.0f;
    this->tunnelAreaTweaks.DECEL_OUTOF_BOOST = -15.0f;
    this->tunnelAreaTweaks.MIN_BRAKE_VEL = 15.0f;
    this->tunnelAreaTweaks.DECEL_INTO_BRAKE = -25.0f;
    this->tunnelAreaTweaks.ACCEL_OUTOF_BRAKE = 12.0f;
    this->tunnelAreaTweaks.CURVE_ASSIST_AMOUNT = 0.02f;
    this->tunnelAreaTweaks.FORCED_SPEED = 22.0f;
    this->tunnelAreaTweaks.ROLL_TURN_MAX_SPEED = 30.0f;
    this->tunnelAreaTweaks.YAW_TURN_MAX_SPEED = 1.4f;
    this->tunnelAreaTweaks.YAW_TURN_MAX_SPEED_SLOW = 0.8f;
    this->tunnelAreaTweaks.YAW_TURN_SPEED_THRESHOLD = 0.6f;
    this->tunnelAreaTweaks.YAW_TURN_ACCEL = 10.0f;
    this->tunnelAreaTweaks.PITCH_TURN_MAX_SPEED_SLOW = 0.8f;
    this->tunnelAreaTweaks.PITCH_TURN_SPEED_THRESHOLD = 0.6f;
    this->tunnelAreaTweaks.PITCH_TURN_ACCEL = 10.0f;
    this->tunnelAreaTweaks.PITCH_ALLOWED_THRESHOLD = 0.0f;
    this->tunnelAreaTweaks.MIN_MAX_ALTITUDE = 1.57f;
    this->tunnelAreaTweaks.YAW_TURN_MAX_SPEED = 9.0f;
    this->tunnelAreaTweaks.PITCH_TURN_MAX_SPEED = 9.0f;
    this->tunnelAreaTweaks.COLLISION_DEFLECTION_SPEED = 1.2f;
    this->tunnelAreaTweaks.AUTO_LEVELING_SPEED = 1.0f;
    this->tunnelAreaTweaks.RAPID_FIRE_DELAY = 0.25f;
    this->tunnelAreaTweaks.HOLD_FIRE_DELAY = 0.5f;
    this->tunnelAreaTweaks.LASER_DRAWN_TIME = 3.0f;
    this->tunnelAreaTweaks.SCAN_SPEED = 3.0f;
    this->tunnelAreaTweaks.CONTRAIL_VISIBLE_THRESHOLD = 10.0f;
}
#endif

// 0x801A63A0, size 0x28C, line 741
void zEvePlayer::CopyHandlingSettings(EveTweaks a0, EveTweaks &a1) {
    a1.WAIT_BEFORE_RETURN = a0.WAIT_BEFORE_RETURN;
    a1.AUTO_RETURN_THRESHOLD = a0.AUTO_RETURN_THRESHOLD;
    a1.PIPPER_TARGET_SPEED = a0.PIPPER_TARGET_SPEED;
    a1.AUTO_RETURN_STEP_X = a0.AUTO_RETURN_STEP_X;
    a1.AUTO_RETURN_STEP_Y = a0.AUTO_RETURN_STEP_Y;
    a1.CONTROLLER_DEADZONE = a0.CONTROLLER_DEADZONE;
    a1.INVERT_DPAD = a0.INVERT_DPAD;
    a1.RADIUS = a0.RADIUS;
    a1.XCENTER = a0.XCENTER;
    a1.YCENTER = a0.YCENTER;
    a1.CURVE_ASSIST_AMOUNT = a0.CURVE_ASSIST_AMOUNT;
    a1.MAX_FLIGHT_SPEED = a0.MAX_FLIGHT_SPEED;
    a1.MIN_FLIGHT_SPEED = a0.MIN_FLIGHT_SPEED;
    a1.MAX_BOOST_VEL = a0.MAX_BOOST_VEL;
    a1.ACCEL_INTO_BOOST = a0.ACCEL_INTO_BOOST;
    a1.DECEL_OUTOF_BOOST = a0.DECEL_OUTOF_BOOST;
    a1.MIN_BRAKE_VEL = a0.MIN_BRAKE_VEL;
    a1.DECEL_INTO_BRAKE = a0.DECEL_INTO_BRAKE;
    a1.ACCEL_OUTOF_BRAKE = a0.ACCEL_OUTOF_BRAKE;
    a1.FORCED_SPEED = a0.FORCED_SPEED;
    a1.ROLL_TURN_MAX_SPEED = a0.ROLL_TURN_MAX_SPEED;
    a1.YAW_TURN_MAX_SPEED = a0.YAW_TURN_MAX_SPEED;
    a1.YAW_TURN_MAX_SPEED_SLOW = a0.YAW_TURN_MAX_SPEED_SLOW;
    a1.YAW_TURN_SPEED_THRESHOLD = a0.YAW_TURN_SPEED_THRESHOLD;
    a1.YAW_TURN_ACCEL = a0.YAW_TURN_ACCEL;
    a1.PITCH_TURN_MAX_SPEED = a0.PITCH_TURN_MAX_SPEED;
    a1.PITCH_TURN_MAX_SPEED_SLOW = a0.PITCH_TURN_MAX_SPEED_SLOW;
    a1.PITCH_TURN_SPEED_THRESHOLD = a0.PITCH_TURN_SPEED_THRESHOLD;
    a1.PITCH_TURN_ACCEL = a0.PITCH_TURN_ACCEL;
    a1.PITCH_ALLOWED_THRESHOLD = a0.PITCH_ALLOWED_THRESHOLD;
    a1.MIN_MAX_ALTITUDE = a0.MIN_MAX_ALTITUDE;
    a1.COLLISION_DEFLECTION_SPEED = a0.COLLISION_DEFLECTION_SPEED;
    a1.AUTO_LEVELING_SPEED = a0.AUTO_LEVELING_SPEED;
    a1.RAPID_FIRE_DELAY = a0.RAPID_FIRE_DELAY;
    a1.HOLD_FIRE_DELAY = a0.HOLD_FIRE_DELAY;
    a1.LASER_DRAWN_TIME = a0.LASER_DRAWN_TIME;
    a1.SCAN_SPEED = a0.SCAN_SPEED;
    a1.CONTRAIL_VISIBLE_THRESHOLD = a0.CONTRAIL_VISIBLE_THRESHOLD;
}

// 0x801A6630, size 0xA30, line 807
void zEvePlayer::InitActions() {
    this->actionManager.listSize = 28;
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 112, 0, (eMemMgrTag)47);
    this->actionManager.actionList = (zPlayerAction **)t1;
    memset(t1, 0, 112);
    this->actionManager.enableFlagsCount = 1;
    this->actionManager.enableFlags = (unsigned int *)xMemAlloc((Memory::GlobalHeapEnum)0, 4, 0, (eMemMgrTag)47);
    this->actionManager.currentAction = 0;
    void *t2 = xMemAlloc((Memory::GlobalHeapEnum)0, 24, 0, (eMemMgrTag)47);
    if (t2) {
        *(int *)((char *)t2 + 0x8) = (int)__vt__14zEvePlayerIdle;
    }
    *(zEvePlayer **)((char *)t2 + 0x4) = this;
    *(zPlayerActionManager **)t2 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t2)->f3()] = (zPlayerAction *)t2;
    void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t3) {
        *(int *)((char *)t3 + 0x8) = (int)__vt__15zPlayerSkidStop;
    }
    *(zEvePlayer **)((char *)t3 + 0x4) = this;
    *(zPlayerActionManager **)t3 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t3)->f3()] = (zPlayerAction *)t3;
    void *t4 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t4) {
        *(int *)((char *)t4 + 0x8) = (int)__vt__11zPlayerWalk;
    }
    *(zEvePlayer **)((char *)t4 + 0x4) = this;
    *(zPlayerActionManager **)t4 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t4)->f3()] = (zPlayerAction *)t4;
    void *t5 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t5) {
        *(int *)((char *)t5 + 0x8) = (int)__vt__10zPlayerRun;
    }
    *(zEvePlayer **)((char *)t5 + 0x4) = this;
    *(zPlayerActionManager **)t5 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t5)->f3()] = (zPlayerAction *)t5;
    void *t6 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t6) {
        *(int *)((char *)t6 + 0x8) = (int)__vt__11zPlayerSlip;
    }
    *(zEvePlayer **)((char *)t6 + 0x4) = this;
    *(zPlayerActionManager **)t6 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t6)->f3()] = (zPlayerAction *)t6;
    void *t7 = xMemAlloc((Memory::GlobalHeapEnum)0, 20, 0, (eMemMgrTag)47);
    if (t7) {
        *(int *)((char *)t7 + 0x8) = (int)__vt__11zPlayerFall;
    }
    *(zEvePlayer **)((char *)t7 + 0x4) = this;
    *(zPlayerActionManager **)t7 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t7)->f3()] = (zPlayerAction *)t7;
    void *t8 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t8) {
        *(int *)((char *)t8 + 0x8) = (int)__vt__18zPlayerFallToDeath;
    }
    *(zEvePlayer **)((char *)t8 + 0x4) = this;
    *(zPlayerActionManager **)t8 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t8)->f3()] = (zPlayerAction *)t8;
    void *t9 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t9) {
        *(int *)((char *)t9 + 0x8) = (int)__vt__11zPlayerLand;
    }
    *(zEvePlayer **)((char *)t9 + 0x4) = this;
    *(zPlayerActionManager **)t9 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t9)->f3()] = (zPlayerAction *)t9;
    void *t10 = xMemAlloc((Memory::GlobalHeapEnum)0, 36, 0, (eMemMgrTag)47);
    if (t10) {
        *(int *)((char *)t10 + 0x8) = (int)__vt__16zPlayerTriggered;
    }
    *(zEvePlayer **)((char *)t10 + 0x4) = this;
    *(zPlayerActionManager **)t10 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t10)->f3()] = (zPlayerAction *)t10;
    void *t11 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t11) {
        *(int *)((char *)t11 + 0x8) = (int)__vt__16zPlayerHitLaunch;
    }
    *(zEvePlayer **)((char *)t11 + 0x4) = this;
    *(zPlayerActionManager **)t11 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t11)->f3()] = (zPlayerAction *)t11;
    void *t12 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)47);
    if (t12) {
        *(int *)((char *)t12 + 0x8) = (int)__vt__18zPlayerBoardLaunch;
    }
    *(zEvePlayer **)((char *)t12 + 0x4) = this;
    *(zPlayerActionManager **)t12 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t12)->f3()] = (zPlayerAction *)t12;
    void *t13 = xMemAlloc((Memory::GlobalHeapEnum)0, 24, 0, (eMemMgrTag)47);
    if (t13) {
        *(int *)((char *)t13 + 0x8) = (int)__vt__18zPlayerChargeboard;
    }
    *(zEvePlayer **)((char *)t13 + 0x4) = this;
    *(zPlayerActionManager **)t13 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t13)->f3()] = (zPlayerAction *)t13;
    void *t14 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t14) {
        *(int *)((char *)t14 + 0x8) = (int)__vt__19zPlayerActionLaunch;
    }
    *(zEvePlayer **)((char *)t14 + 0x4) = this;
    *(zPlayerActionManager **)t14 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t14)->f3()] = (zPlayerAction *)t14;
    void *t15 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)47);
    if (t15) {
        *(int *)((char *)t15 + 0x8) = (int)__vt__27zCommonPlayerActionPushPull;
    }
    *(zEvePlayer **)((char *)t15 + 0x4) = this;
    *(zPlayerActionManager **)t15 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t15)->f3()] = (zPlayerAction *)t15;
    void *t16 = xMemAlloc((Memory::GlobalHeapEnum)0, 20, 0, (eMemMgrTag)47);
    if (t16) {
        *(int *)((char *)t16 + 0x8) = (int)__vt__18zPlayerSwitchLever;
        *(float *)((char *)t16 + 0xc) = 0.26666668f;
    }
    *(zEvePlayer **)((char *)t16 + 0x4) = this;
    *(zPlayerActionManager **)t16 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t16)->f3()] = (zPlayerAction *)t16;
    void *t17 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t17) {
        *(int *)((char *)t17 + 0x8) = (int)__vt__17zCommonPlayerDash;
    }
    *(zEvePlayer **)((char *)t17 + 0x4) = this;
    *(zPlayerActionManager **)t17 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t17)->f3()] = (zPlayerAction *)t17;
    void *t18 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t18) {
        *(int *)((char *)t18 + 0x8) = (int)__vt__16zPlayerWalkStart;
    }
    *(zEvePlayer **)((char *)t18 + 0x4) = this;
    *(zPlayerActionManager **)t18 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t18)->f3()] = (zPlayerAction *)t18;
    void *t19 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t19) {
        *(int *)((char *)t19 + 0x8) = (int)__vt__12zPlayerMGWin;
    }
    *(zEvePlayer **)((char *)t19 + 0x4) = this;
    *(zPlayerActionManager **)t19 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t19)->f3()] = (zPlayerAction *)t19;
    void *t20 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t20) {
        *(int *)((char *)t20 + 0x8) = (int)__vt__13zPlayerMGLose;
    }
    *(zEvePlayer **)((char *)t20 + 0x4) = this;
    *(zPlayerActionManager **)t20 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t20)->f3()] = (zPlayerAction *)t20;
    void *t21 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t21) {
        *(int *)((char *)t21 + 0x8) = (int)__vt__15zEvePlayerCheat;
    }
    *(zEvePlayer **)((char *)t21 + 0x4) = this;
    *(zPlayerActionManager **)t21 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t21)->f3()] = (zPlayerAction *)t21;
    void *t22 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t22) {
        *(int *)((char *)t22 + 0x8) = (int)__vt__13zEvePlayerFly;
    }
    *(zEvePlayer **)((char *)t22 + 0x4) = this;
    *(zPlayerActionManager **)t22 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t22)->f3()] = (zPlayerAction *)t22;
    void *t23 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t23) {
        *(int *)((char *)t23 + 0x8) = (int)__vt__15zEvePlayerBoost;
    }
    *(zEvePlayer **)((char *)t23 + 0x4) = this;
    *(zPlayerActionManager **)t23 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t23)->f3()] = (zPlayerAction *)t23;
    void *t24 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t24) {
        *(int *)((char *)t24 + 0x8) = (int)__vt__15zEvePlayerBrake;
    }
    *(zEvePlayer **)((char *)t24 + 0x4) = this;
    *(zPlayerActionManager **)t24 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t24)->f3()] = (zPlayerAction *)t24;
    void *t25 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t25) {
        *(int *)((char *)t25 + 0x8) = (int)__vt__20zEvePlayerBoostBrake;
    }
    *(zEvePlayer **)((char *)t25 + 0x4) = this;
    *(zPlayerActionManager **)t25 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t25)->f3()] = (zPlayerAction *)t25;
    void *t26 = xMemAlloc((Memory::GlobalHeapEnum)0, 56, 0, (eMemMgrTag)47);
    if (t26) {
        *(int *)((char *)t26 + 0x8) = (int)__vt__20zEvePlayerTurnAround;
    }
    *(zEvePlayer **)((char *)t26 + 0x4) = this;
    *(zPlayerActionManager **)t26 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t26)->f3()] = (zPlayerAction *)t26;
    void *t27 = xMemAlloc((Memory::GlobalHeapEnum)0, 52, 0, (eMemMgrTag)47);
    if (t27) {
        *(int *)((char *)t27 + 0x8) = (int)__vt__14zEvePlayerScan;
    }
    *(zEvePlayer **)((char *)t27 + 0x4) = this;
    *(zPlayerActionManager **)t27 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t27)->f3()] = (zPlayerAction *)t27;
    void *t28 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t28) {
        *(int *)((char *)t28 + 0x8) = (int)__vt__18zEvePlayerDefeated;
    }
    *(zEvePlayer **)((char *)t28 + 0x4) = this;
    *(zPlayerActionManager **)t28 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t28)->f3()] = (zPlayerAction *)t28;
    void *t29 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t29) {
        *(int *)((char *)t29 + 0x8) = (int)__vt__17zEvePlayerDamaged;
    }
    *(zEvePlayer **)((char *)t29 + 0x4) = this;
    *(zPlayerActionManager **)t29 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t29)->f3()] = (zPlayerAction *)t29;
}

// 0x801A7060, size 0xA4, line 856
void zEvePlayer::SceneSetup() {
    if (!sActiveEntity) {
        unsigned int t1 = xStrHash("ActivePlayerImmModelRef");
        Overseer::Goodie *t2 = Overseer::GetScadManager()->FindGoodie(xUIDMgrFindUID(t1), true);
        if (t2) {
            sActiveEntity = (World::ImmediatePrototypeEntity *)t2->entityHandle.entity;
        }
    }
    ((VObj_0_1_663C *)&this->engineSound)->f1();
}

#ifdef NON_MATCHING
// 0x801A7110, size 0xB38, line 867. Compiles, but does not match the original code.
void zEvePlayer::Reset() {
    this->zCommonPlayer::Reset();
    this->retainDamageTimer = 0.0f;
    if (this->pPhantomObject) {
        float t1 = this->frame->mat.pos.z;
        hkVector4 hk_pos;
        hk_pos.m_quad.m_a = ps_merge00(this->frame->mat.pos.x, this->frame->mat.pos.y);
        hk_pos.m_quad.m_b = ps_merge00(t1, 0.0f);
        this->pCharacterProxy->setPosition(hk_pos);
    }
    xEntFrame *t2 = this->frame;
    xVec3 zeroVec;
    t2->rot.axis.assign(0.0f);
    zeroVec.y = 0.0f;
    xEntFrame *t3 = this->frame;
    t3->rot.axis.assign(t3->rot.angle, 0.0f, 0.0f);
    zeroVec.x = 0.0f;
    zeroVec.z = 0.0f;
    zeroVec.assign(t3->rot.axis.x, 0.0f, 0.0f);
    xQuatFromMat(&this->orientation, (const xMat3x3 *)this->frame);
    this->flightSpeed = 0.0f;
    if (!this->pPhantomObject) {
        this->inOpenArea = true;
        hkVector4 v0;
        hkVector4 v1;
        hkpRigidBodyCinfo cinfo;
        hkpCharacterProxyCinfo cpci;
        hkVector4 gravity;
        hkVector4 hk_pos_2;
        int i;
        for (i = 0; i < 20; i++) {
            *(int *)((char *)&cpci + 0x80) = *(int *)((char *)this + 0x32e0);
            *(int *)((char *)&cpci + 0x84) = *(int *)((char *)this + 0x32e4);
        }
        EveTweaks tmp8;
        this->CopyHandlingSettings(tmp8, this->stdTweaks);
        unsigned int levelID = globals.sceneCur->sceneID;
        this->inSpaceHub = levelID >> 24 == 65;
        ((VObj_0_4_663C *)&this->flyTailCam)->f4();
        this->flyTailCam.SetDriver(this);
        if (this->inSpaceHub) {
            this->flyTailCam.SetSpaceHubMode();
        } else {
            this->flyTailCam.SetEarthHubMode();
        }
        this->capRadius = 0.4f;
        float len = 1.346199f - 2.0f * 0.4f;
        v0.m_quad.m_a = (__vec2x32float__)0.0f;
        v0.m_quad.m_b = (__vec2x32float__)0.0f;
        v1.m_quad.m_a = ps_merge00(0.0f, len);
        v1.m_quad.m_b = (__vec2x32float__)0.0f;
        hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
        int t5 = t4->allocateChunk(352, (HK_MEMORY_CLASS)49);
        *(unsigned short *)((char *)t5 + 0x4) = 352;
        int v9 = t5;
        if (t5) {
            hkThreadMemory *t6 = hkThreadMemory__s_threadMemoryInstance;
            int t7 = t6->allocateChunk(64, (HK_MEMORY_CLASS)39);
            *(unsigned short *)((char *)t7 + 0x4) = 64;
            int v10 = t7;
            if (t7) {
                v10 = (int)__ct__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4f((void *)t7, &v0, &v1, this->capRadius);
            }
            v9 = (int)__ct__21hkpSimpleShapePhantomFPC8hkpShapeRC11hkTransformUi((void *)v9, (void *)v10, &hkTransformIdentity, 13);
        }
        this->pPhantomObject = (hkpShapePhantom *)v9;
        __ct__17hkpRigidBodyCinfoFv(&cinfo);
        hkThreadMemory *t8 = hkThreadMemory__s_threadMemoryInstance;
        int t9 = t8->allocateChunk(64, (HK_MEMORY_CLASS)39);
        *(unsigned short *)((char *)t9 + 0x4) = 64;
        hkpShape *temp_shape_capsule = (hkpShape *)t9;
        if (t9) {
            temp_shape_capsule = (hkpShape *)__ct__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4f((void *)t9, &v0, &v1, this->capRadius);
        }
        cinfo.m_motionType.m_storage = 1;
        cinfo.m_qualityType.m_storage = 5;
        hkVector4 tmp7;
        tmp7.m_quad.m_a = (__vec2x32float__)1.0f;
        tmp7.m_quad.m_b = ps_merge00(1.0f, 0.0f);
        cinfo.m_shape = hkSingleton<CHavokShapeBuilder>::s_instance->getShape(temp_shape_capsule, tmp7);
        len = this->pWeight;
        cinfo.m_mass = len;
        cinfo.m_restitution = 0.65f;
        cinfo.m_friction = 1.0f;
        cinfo.m_collisionFilterInfo = 31;
        cinfo.m_maxAngularVelocity = 10.0f;
        cinfo.m_maxLinearVelocity = 100.0f;
        hkpInertiaTensorComputer::setShapeVolumeMassProperties(cinfo.m_shape, len, cinfo);
        hkThreadMemory *t10 = hkThreadMemory__s_threadMemoryInstance;
        int t11 = t10->allocateChunk(512, (HK_MEMORY_CLASS)45);
        *(unsigned short *)((char *)t11 + 0x4) = 512;
        void *v11;
        if (t11) {
            void *t12 = __ct__12hkpRigidBodyFRC17hkpRigidBodyCinfo((void *)t11, &cinfo);
            v11 = t12;
        } else {
            v11 = (void *)t11;
        }
        this->pRigidBody = (hkpRigidBody *)v11;
        if (temp_shape_capsule->m_memSizeAndFlags) {
            temp_shape_capsule->m_referenceCount--;
            if (!temp_shape_capsule->m_referenceCount && temp_shape_capsule) {
                delete temp_shape_capsule;
            }
        }
        levelID = 1;
        hkpPropertyValue tmp4;
        this->pPhantomObject->addProperty(6666, tmp4);
        hkpPropertyValue tmp3;
        this->pRigidBody->addProperty(6666, tmp3);
        this->pRigidBody->m_userData = (unsigned long)this;
        this->pPhantomObject->m_userData = (unsigned long)this;
        void *t13 = Memory::AllocGlobalHeap(64, (Memory::GlobalHeapEnum)0, (eMemMgrTag)47, false);
        if (t13) {
            __ct__20EntCollisionListenerFP12hkpRigidBodyf(t13, this->pRigidBody, 0.05f);
            *(int *)(xVec3 *)t13 = (int)__vt__36zPlayerEveRigidBodyCollisionListener;
            *(int *)((char *)(xVec3 *)t13 + 0x4) = (int)(__vt__36zPlayerEveRigidBodyCollisionListener + 7);
            *(int *)((char *)(xVec3 *)t13 + 0x38) = 0;
        }
        this->pcollisionListenerDeath = (zPlayerEveRigidBodyCollisionListener *)t13;
        xHavok_ImmediateAddToSimWorld(this->pRigidBody, (hkpEntityActivation)1);
        this->pRigidBody->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
        this->pRigidBody->m_collidable.m_broadPhaseHandle.m_objectQualityType = 5;
        hkpShape *t14 = cinfo.m_shape;
        if (t14->m_memSizeAndFlags) {
            t14->m_referenceCount--;
            if (!t14->m_referenceCount && t14) {
                delete t14;
            }
        }
        float t15 = this->frame->mat.pos.z;
        hkVector4 tmp6;
        tmp6.m_quad.m_a = ps_merge00(this->frame->mat.pos.x, this->frame->mat.pos.y);
        tmp6.m_quad.m_b = ps_merge00(t15, 0.0f);
        this->pRigidBody->setPosition(tmp6);
        cpci.m_position.m_quad.m_a = (__vec2x32float__)0.0f;
        cpci.m_position.m_quad.m_b = (__vec2x32float__)0.0f;
        cpci.m_velocity.m_quad.m_a = (__vec2x32float__)0.0f;
        cpci.m_velocity.m_quad.m_b = (__vec2x32float__)0.0f;
        ((xVec3 *)&cpci.m_dynamicFriction)->assign(1.0f, 0.0f, 0.1f);
        cpci.m_up.m_quad.m_a = ps_merge00(0.0f, 1.0f);
        cpci.m_up.m_quad.m_b = (__vec2x32float__)0.0f;
        cpci.m_extraUpStaticFriction = 0.0f;
        cpci.m_extraDownStaticFriction = 0.0f;
        cpci.m_shapePhantom = 0;
        cpci.m_keepDistance = 0.05f;
        cpci.m_contactAngleSensitivity = 10.0f;
        cpci.m_userPlanes = 4;
        ((xVec3 *)&cpci.m_maxCharacterSpeedForSolver)->assign(10.0f, 3.40282e+38f, 0.0f);
        cpci.m_maxSlope = 1.5707964f;
        cpci.m_penetrationRecoverySpeed = 1.0f;
        cpci.m_maxCastIterations = 10;
        cpci.m_refreshManifoldInCheckSupport = false;
        gravity.m_quad.m_a = ps_merge00(0.0f, -9.8f);
        gravity.m_quad.m_b = (__vec2x32float__)0.0f;
        xEntFrame *t16 = this->frame;
        t16->mat.pos.y += this->capRadius;
        float t17 = t16->mat.pos.z;
        cpci.m_position.m_quad.m_a = ps_merge00(t16->mat.pos.x, t16->mat.pos.y);
        cpci.m_position.m_quad.m_b = ps_merge00(t17, 0.0f);
        cpci.m_staticFriction = 0.0f;
        cpci.m_dynamicFriction = 0.0f;
        cpci.m_up.m_quad.m_a = ps_neg(gravity.m_quad.m_a);
        cpci.m_up.m_quad.m_b = ps_neg(gravity.m_quad.m_b);
        cpci.m_up.m_quad.m_a = ps_muls0(cpci.m_up.m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))), (1.0f - ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))), 0.0));
        cpci.m_up.m_quad.m_b = ps_muls0(cpci.m_up.m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))), (1.0f - ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(cpci.m_up.m_quad.m_b * cpci.m_up.m_quad.m_b + cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a, cpci.m_up.m_quad.m_a * cpci.m_up.m_quad.m_a))), 0.0));
        cpci.m_userPlanes = 4;
        cpci.m_characterMass = this->pWeight;
        cpci.m_shapePhantom = this->pPhantomObject;
        cpci.m_characterStrength = 40000.0f;
        cpci.m_keepDistance = 0.001f;
        hkThreadMemory *t18 = hkThreadMemory__s_threadMemoryInstance;
        int t19 = t18->allocateChunk(192, (HK_MEMORY_CLASS)52);
        *(unsigned short *)((char *)t19 + 0x4) = 192;
        void *v12;
        if (t19) {
            void *t20 = __ct__17hkpCharacterProxyFRC22hkpCharacterProxyCinfo((void *)t19, &cpci);
            v12 = t20;
        } else {
            v12 = (void *)t19;
        }
        this->pCharacterProxy = (hkpCharacterProxy *)v12;
        float t21 = t16->mat.pos.z;
        hk_pos_2.m_quad.m_a = ps_merge00(t16->mat.pos.x, t16->mat.pos.y);
        hk_pos_2.m_quad.m_b = ps_merge00(t21, 0.0f);
        ((hkpCharacterProxy *)v12)->setPosition(hk_pos_2);
        hkThreadMemory *t22 = hkThreadMemory__s_threadMemoryInstance;
        int t23 = t22->allocateChunk(12, (HK_MEMORY_CLASS)21);
        *(unsigned short *)((char *)t23 + 0x4) = 12;
        if (t23) {
            *(unsigned short *)((char *)t23 + 0x6) = 1;
            *(int *)t23 = (int)__vt__41zEvePlayerCharacterProxyCollisionListener;
            *(int *)((char *)t23 + 0x8) = (int)(__vt__41zEvePlayerCharacterProxyCollisionListener + 5);
        }
        int v13 = t23;
        if (t23) {
            v13 = t23 + 8;
        }
        this->pCharacterProxy->addCharacterProxyListener((hkpCharacterProxyListener *)v13);
        xHavok_ImmediateAddToSimWorldPhantom(this->pPhantomObject);
        this->target->havokWorld = this->pPhantomObject->m_world;
        this->laserFilterList[0] = this->pPhantomObject;
        int v14 = 0;
        int i1;
        for (i1 = 0; i1 < 2; i1++) {
            *(int *)((char *)this + v14 + 0x151c) = (int)this->laserFilterList;
            *(int *)((char *)this + v14 + 0x1518) = 1;
            *(int *)((char *)this + (v14 + 448) + 0x151c) = (int)this->laserFilterList;
            *(int *)((char *)this + (v14 + 448) + 0x1518) = 1;
            *(int *)((char *)this + (v14 + 448 + 448) + 0x151c) = (int)this->laserFilterList;
            *(int *)((char *)this + (v14 + 448 + 448) + 0x1518) = 1;
            *(int *)((char *)this + (v14 + 448 + 448 + 448) + 0x151c) = (int)this->laserFilterList;
            *(int *)((char *)this + (v14 + 448 + 448 + 448) + 0x1518) = 1;
            *(int *)((char *)this + (v14 + 448 + 448 + 448 + 448) + 0x151c) = (int)this->laserFilterList;
            *(int *)((char *)this + (v14 + 448 + 448 + 448 + 448) + 0x1518) = 1;
            *(int *)((char *)this + (v14 + 448 + 448 + 448 + 448 + 448) + 0x151c) = (int)this->laserFilterList;
            *(int *)((char *)this + (v14 + 448 + 448 + 448 + 448 + 448) + 0x1518) = 1;
            *(int *)((char *)this + (v14 + 448 + 448 + 448 + 448 + 448 + 448) + 0x151c) = (int)this->laserFilterList;
            *(int *)((char *)this + (v14 + 448 + 448 + 448 + 448 + 448 + 448) + 0x1518) = 1;
            *(int *)((char *)this + (v14 + 448 + 448 + 448 + 448 + 448 + 448 + 448) + 0x151c) = (int)this->laserFilterList;
            *(int *)((char *)this + (v14 + 448 + 448 + 448 + 448 + 448 + 448 + 448) + 0x1518) = 1;
            v14 = v14 + 448 + 448 + 448 + 448 + 448 + 448 + 448 + 448;
        }
    }
    this->flyTailCam.SetDriver(this);
    float t24 = this->frame->mat.pos.z;
    hkVector4 tmp5;
    tmp5.m_quad.m_a = ps_merge00(this->frame->mat.pos.x, this->frame->mat.pos.y);
    tmp5.m_quad.m_b = ps_merge00(t24, 0.0f);
    this->pRigidBody->setPosition(tmp5);
    xHavok_SetCollisionFilterInfo(this->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
    this->pRigidBody->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
    hkpPropertyValue tmp1;
    this->pRigidBody->editProperty(6666, tmp1);
    hkpPropertyValue tmp2;
    this->pPhantomObject->editProperty(6666, tmp2);
    zEntEvent(this, 0xa34d2c66);
    int v15;
    if ((globals.sceneCur->sceneID & 0xffffff00) == (0x574d4730 & 0xffffff00)) {
        v15 = 1;
    } else {
        v15 = 0;
    }
    bool v16 = v15 != 0;
    if (!v16) {
        int v17;
        if ((globals.sceneCur->sceneID & 0xffff0000) == (0x4d503030 & 0xffff0000)) {
            v17 = 1;
        } else {
            v17 = 0;
        }
        v16 = v17 != 0;
    }
    bool v18 = v16 != 0;
    if (!v18) {
        int v19;
        if ((globals.sceneCur->sceneID & 0xffffff00) == (0x574d5030 & 0xffffff00)) {
            v19 = 1;
        } else {
            v19 = 0;
        }
        v18 = v19 != 0;
    }
    bool v20 = v18 != 0;
    if (!v20) {
        int v21;
        if ((globals.sceneCur->sceneID & 0xffff0000) == (0x4d443030 & 0xffff0000)) {
            v21 = 1;
        } else {
            v21 = 0;
        }
        v20 = v21 != 0;
    }
    bool v22 = v20 != 0;
    if (!v22) {
        int v23;
        if ((globals.sceneCur->sceneID & 0xffffff00) == (0x574d4430 & 0xffffff00)) {
            v23 = 1;
        } else {
            v23 = 0;
        }
        v22 = v23 != 0;
    }
    bool v24 = v22 != 0;
    if (!v24) {
        int v25;
        if ((globals.sceneCur->sceneID & 0xffff0000) == (0x4d453030 & 0xffff0000)) {
            v25 = 1;
        } else {
            v25 = 0;
        }
        v24 = v25 != 0;
    }
    bool v27;
    if (!(v24 != 0)) {
        int v26;
        if ((globals.sceneCur->sceneID & 0xffffff00) == (0x574d4530 & 0xffffff00)) {
            v26 = 1;
        } else {
            v26 = 0;
        }
        v27 = v26 != 0;
    } else {
        v27 = v24 != 0;
    }
    if (!v27 && gWalleCheats.eveSuperLaser) {
        int i_2 = 0;
        for (; i_2 < 16; i_2++) {
            this->laser[i_2].PermanentlyUpgrade();
        }
    }
    ((VObj_0_2_663C *)&this->engineSound)->f2();
}
#endif

#ifdef NON_MATCHING
// 0x801A7C50, size 0x310, line 1050. Compiles, but does not match the original code.
void zEvePlayer::LoadCheckPoint() {
    this->frame->mat.pos.assign(this->checkPoint.position.x, this->checkPoint.position.y, this->checkPoint.position.z);
    float t1 = this->checkPoint.position.y;
    float t2 = this->checkPoint.position.z;
    this->frame->rot.angle = this->checkPoint.rotation;
    this->frame->rot.axis.assign(xVec3::m_UnitAxisY.x, xVec3::m_UnitAxisY.y, xVec3::m_UnitAxisY.z);
    xMat3x3Euler((xMat3x3 *)this->frame, this->frame->rot.angle, 0.0f, 0.0f);
    xMat4x3Copy(&this->model->Mat, &this->frame->mat);
    xMat4x3Copy(&this->frame->oldmat, &this->frame->mat);
    xVec3Copy(&this->characterGenVel, &xVec3::m_Null);
    xVec3Copy(&this->groundCharacterGenVel, &xVec3::m_Null);
    xVec3Copy(&this->impartedVel, &xVec3::m_Null);
    xEntFrame *t3 = this->frame;
    ((xVec3 *)&this->impartedDraglessVel.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    ((xVec3 *)&this->impartedImpulse.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    this->impartedForce.y = xVec3::m_Null.y;
    this->impartedForce.z = xVec3::m_Null.z;
    ((xVec3 *)&this->targetSurfaceVelocity.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    this->currentSurfaceVelocity.y = xVec3::m_Null.y;
    this->currentSurfaceVelocity.z = xVec3::m_Null.z;
    this->impartedDraglessVel.x = xVec3::m_Null.x;
    this->targetSurfaceVelocity.x = xVec3::m_Null.x;
    xVec3Copy(&t3->vel, &xVec3::m_Null);
    this->zPlayerFlags |= 2;
    xVec3Copy(&this->floor_pos, &this->frame->mat.pos);
    float t4 = this->frame->mat.pos.z;
    hkVector4 tmp3;
    tmp3.m_quad.m_a = ps_merge00(this->frame->mat.pos.x, this->frame->mat.pos.y);
    tmp3.m_quad.m_b = ps_merge00(t4, 0.0f);
    this->pRigidBody->setPosition(tmp3);
    xHavok_SetCollisionFilterInfo(this->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
    this->pRigidBody->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
    hkpPropertyValue tmp1;
    this->pRigidBody->editProperty(6666, tmp1);
    hkpPropertyValue tmp2;
    this->pPhantomObject->editProperty(6666, tmp2);
    zEntEvent(this, 0xa34d2c66);
}
#endif

#ifdef NON_MATCHING
// 0x801A7F60, size 0x360, line 1061. Compiles, but does not match the original code.
void zEvePlayer::LoadCheckPointB(xVec3 a0, float a1) {
    float t1 = *(int *)((char *)&a0 + 0x8);
    xEntFrame *t2 = this->frame;
    t2->mat.pos.assign(*(int *)&a0, *(int *)((char *)&a0 + 0x4), t1);
    this->frame->rot.angle = a1;
    this->frame->rot.axis.assign(xVec3::m_UnitAxisY.x, xVec3::m_UnitAxisY.y, xVec3::m_UnitAxisY.z);
    xMat3x3Euler((xMat3x3 *)this->frame, this->frame->rot.angle, 0.0f, 0.0f);
    xMat4x3Copy(&this->model->Mat, &this->frame->mat);
    xMat4x3Copy(&this->frame->oldmat, &this->frame->mat);
    xVec3Copy(&this->characterGenVel, &xVec3::m_Null);
    xVec3Copy(&this->groundCharacterGenVel, &xVec3::m_Null);
    xVec3Copy(&this->impartedVel, &xVec3::m_Null);
    xEntFrame *t3 = this->frame;
    ((xVec3 *)&this->impartedDraglessVel.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    ((xVec3 *)&this->impartedImpulse.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    this->impartedForce.y = xVec3::m_Null.y;
    this->impartedForce.z = xVec3::m_Null.z;
    ((xVec3 *)&this->targetSurfaceVelocity.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    this->currentSurfaceVelocity.y = xVec3::m_Null.y;
    this->currentSurfaceVelocity.z = xVec3::m_Null.z;
    this->impartedDraglessVel.x = xVec3::m_Null.x;
    this->targetSurfaceVelocity.x = xVec3::m_Null.x;
    xVec3Copy(&t3->vel, &xVec3::m_Null);
    this->zPlayerFlags |= 2;
    xVec3Copy(&this->floor_pos, &this->frame->mat.pos);
    float t4 = this->frame->mat.pos.z;
    hkVector4 tmp3;
    tmp3.m_quad.m_a = ps_merge00(this->frame->mat.pos.x, this->frame->mat.pos.y);
    tmp3.m_quad.m_b = ps_merge00(t4, 0.0f);
    this->pCharacterProxy->setPosition(tmp3);
    float t5 = this->frame->mat.pos.z;
    hkVector4 tmp4;
    tmp4.m_quad.m_a = ps_merge00(this->frame->mat.pos.x, this->frame->mat.pos.y);
    tmp4.m_quad.m_b = ps_merge00(t5, 0.0f);
    this->pRigidBody->setPosition(tmp4);
    xHavok_SetCollisionFilterInfo(this->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
    this->pRigidBody->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
    hkpPropertyValue tmp1;
    this->pRigidBody->editProperty(6666, tmp1);
    hkpPropertyValue tmp2;
    this->pPhantomObject->editProperty(6666, tmp2);
    zEntEvent(this, 0xa34d2c66);
}
#endif

// 0x801A82C0, size 0x1B4, line 1072
static inline void Del1__(const Memory::GlobalHeapEnum &h, zPlayerEveRigidBodyCollisionListener *p) { if (p) p->~zPlayerEveRigidBodyCollisionListener(); Memory::GlobalHeapEnum e = h; if (p) Memory::FreeGlobalHeap(p, e); }
static inline void RemRef__(hkReferencedObject *p) { if (p->m_memSizeAndFlags != 0) { if (--p->m_referenceCount == 0) delete p; } }
void zEvePlayer::Exit() {
    xHavok_ImmediateRemoveFromSimWorld(this->pRigidBody);
    this->pRigidBody = 0;
    Del1__((Memory::GlobalHeapEnum)0, this->pcollisionListenerDeath);
    this->pcollisionListenerDeath = 0;
    if (this->pPhantomObject) {
        xHavok_ImmediateRemoveFromSimWorldPhantom(this->pPhantomObject);
        this->pPhantomObject = 0;
    }
    if (this->pCharacterProxy) {
        RemRef__(this->pCharacterProxy);
        this->pCharacterProxy = 0;
    }
    DeleteArray((Memory::GlobalHeapEnum)0, this->target, 1);
    this->target = 0;
    if (this->pad) {
        unsigned int v1;
        if (!this->pad) {
            v1 = 0x7fc00000;
        } else if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)this->pad) {
            if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)this->pad) {
                if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)this->pad) {
                    if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)this->pad) {
                        v1 = 0x7fc00000;
                    } else {
                        v1 = zPlayerInputNS::padManager.allPads[3].gamePort;
                    }
                } else {
                    v1 = zPlayerInputNS::padManager.allPads[2].gamePort;
                }
            } else {
                v1 = zPlayerInputNS::padManager.allPads[1].gamePort;
            }
        } else {
            v1 = zPlayerInputNS::padManager.allPads[0].gamePort;
        }
        this->lastUsedPadMRI = v1;
    } else {
        this->lastUsedPadMRI = -1;
    }
    ((VObj_0_7_663C *)&this->flyTailCam)->f7();
    ((VObj_0_3_663C *)&this->engineSound)->f3();
    this->zCommonPlayer::Exit();
}

#ifdef NON_MATCHING
// 0x801A84C0, size 0xA4, line 1114. Compiles, but does not match the original code.
void zEvePlayer::BeforeAnimMatrices(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 shakeOffset;
    if (this->damageSurfaceElapsedTime > 0.0f && this->speed > 0) {
        float t1 = 62.831856f * this->damageSurfaceElapsedTime;
        float t2 = 0.04f * (float)sin(t1);
        shakeOffset.x = 0.0f;
        shakeOffset.y = t2;
        shakeOffset.z = 0.0f;
        *(float *)((char *)a3 + 0xc) = *(float *)((char *)a3 + 0xc) + 0.0f;
        *(float *)((char *)a3 + 0x10) = *(float *)((char *)a3 + 0x10) + t2;
        *(float *)((char *)a3 + 0x14) = *(float *)((char *)a3 + 0x14) + 0.0f;
    }
}
#endif

// 0x801A8570, size 0xDC, line 1126
void zEvePlayer::DefaultBeginUpdate(float dt) {
    if (!this->IsDummyPlayer()) {
        this->zCommonPlayer::DefaultBeginUpdate(dt);
        this->dpos.Sub(this->frame->mat.pos, this->frame->oldmat.pos);
        if (!(this->zPlayerFlags & 32768)) {
            hkQuaternion tmp1;
            tmp1.set(*(const hkRotation *)&this->pCharacterProxy->getShapePhantom()->m_motionState);
            xHavok_UpdateRigidBodyMotion(this->pRigidBody, this->pCharacterProxy->getPosition(), tmp1, dt);
        }
    }
}

#ifdef NON_MATCHING
// 0x801A8650, size 0x660, line 1163. Compiles, but does not match the original code.
void zEvePlayer::DefaultUpdate(float dt) {
    float toHitDistance;
    xVec3 targetDirection;
    xVec3 launchVector;
    bool hitdetected;
    bool autoTargetUpdated;
    float zeroToOne;
    if (!this->IsDummyPlayer()) {
        toHitDistance = 0.0f;
        zTarget *t1 = this->target;
        bool t2 = t1->GetDirection(targetDirection, toHitDistance, 0, 0, 0);
        zEntEvent(0, 0, this->markerGreen, 0xae72e9e5, 0, (ForceEvent)1);
        zEntEvent(0, 0, this->markerRed, 0xae72e9e5, 0, (ForceEvent)1);
        zEntEvent(0, 0, this->markerIRWarning, 0xae72e9e5, 0, (ForceEvent)1);
        zEntEvent(0, 0, this->markerIRError, 0xae72e9e5, 0, (ForceEvent)1);
        hitdetected = this->pipperStatus;
        switch (hitdetected) {
        case 0: {
            if (t2) {
                float t3 = toHitDistance;
                if ((unsigned int)(this->curLaserType - 20) <= 2) {
                    if (1.0f * *(float *)((char *)(this->curLaserType - 20) + 0x10) > t3) {
                        hitdetected = true;
                        launchVector.x = targetDirection.x;
                    } else {
                        hitdetected = false;
                    }
                } else {
                    hitdetected = false;
                }
                if (hitdetected) {
                    if (this->target->IsTargetDestructible()) {
                        this->target->SetHitDetected(true);
                        this->pPipperTarget = this->markerRed;
                    } else {
                        this->target->SetHitDetected(false);
                        this->pPipperTarget = this->markerGreen;
                    }
                } else {
                    this->target->SetHitDetected(false);
                    this->pPipperTarget = this->markerGreen;
                }
            } else {
                this->target->SetHitDetected(false);
                this->pPipperTarget = this->markerGreen;
            }
            break;
        }
        case 1:
            this->target->SetHitDetected(false);
            this->pPipperTarget = this->markerIRWarning;
            break;
        case 2:
            this->target->SetHitDetected(false);
            this->pPipperTarget = this->markerIRError;
            break;
        }
        this->target->GetXZAngleToTarget();
        this->zCommonPlayer::DefaultUpdate(dt);
        if (this->NeedsHealth()) {
            if (!this->IsDead()) {
                void *v1;
                if (this->render == xSkyDome_EmptyRender) {
                    v1 = 0;
                } else {
                    v1 = this->user_data;
                }
                float t4 = *(float *)((char *)v1 + 0x1c);
                void *v2;
                if (this->render == xSkyDome_EmptyRender) {
                    v2 = 0;
                } else {
                    v2 = this->user_data;
                }
                float v3;
                if (*(float *)((char *)v2 + 0x20) / REGENERATION_SPAN * dt + t4 > *(float *)((char *)v2 + 0x20)) {
                    v3 = *(float *)((char *)v2 + 0x20);
                } else {
                    v3 = *(float *)((char *)v2 + 0x20) / REGENERATION_SPAN * dt + t4;
                }
                void *v4;
                if (this->render == xSkyDome_EmptyRender) {
                    v4 = 0;
                } else {
                    v4 = this->user_data;
                }
                *(float *)((char *)v4 + 0x1c) = v3;
            }
        }
        this->HandleSurfaceDamage(dt);
        this->Update_FX(dt);
        int v5;
        if (this->zPlayerFlags & 32768) {
            v5 = 0;
        } else {
            float t5 = this->poweSurgeCoolDownTime;
            if (t5 > 0.0f) {
                this->poweSurgeCoolDownTime -= dt;
                if (this->poweSurgeCoolDownTime <= 0.0f) {
                    this->poweSurgeCoolDownTime = 0.0f;
                    v5 = 0;
                    if (!this->isScanning && !this->cheatMode) {
                        v5 = 1;
                    }
                } else {
                    v5 = 0;
                }
            } else {
                v5 = 0;
                if (!this->isScanning && !this->cheatMode) {
                    v5 = 1;
                }
            }
        }
        if (v5) {
            if (this->powerSurge.started) {
                if (!this->powerSurge.discharged) {
                    this->powerSurge.Update(dt);
                } else {
                    this->poweSurgeCoolDownTime = 4.5f;
                    hitdetected = false;
                    this->inPowerSurge = hitdetected;
                    this->powerSurge.started = hitdetected;
                }
            } else {
                zPlayerInput *t6 = this->pad;
                if (t6) {
                    int v6;
                    if (t6->isDisabled) {
                        v6 = 0;
                    } else {
                        v6 = 0;
                        if (t6->Pressed((zPlayerInputNS::Action)38, false, true) || t6->GetAccelAsDigital((zPlayerInputNS::PadTiltIndex)1, (zPlayerInputNS::PadTiltDirection)6, 2.0f)) {
                            v6 = 1;
                        }
                    }
                    if (v6) {
                        this->powerSurge.currentRadius = zPowerSurgeNS::MIN_RADIUS;
                        this->powerSurge.time = 0.0f;
                        this->powerSurge.discharged = false;
                        this->powerSurge.numChargedEnts = 0;
                        this->powerSurge.started = true;
                        this->powerSurge.expansionSpeed = (zPowerSurgeNS::MAX_RADIUS - zPowerSurgeNS::MIN_RADIUS) / 0.5f;
                        this->powerSurge.spawnPtCharge->Cleanup();
                        zFXScriptSpawnPt *t7 = this->powerSurge.spawnPtCharge;
                        t7->driver = this->powerSurge.owner;
                        t7->attachBone = t7->asset->Entity.bone;
                        this->powerSurge.spawnPtCharge->model = this->powerSurge.owner->model;
                        this->powerSurge.spawnPtCharge->InitDriverMat();
                        this->powerSurge.spawnPtCharge->AdjustMat(0);
                        this->powerSurge.spawnPtCharge->Setup();
                        this->powerSurge.spawnPtCharge->Run();
                        this->inPowerSurge = true;
                    }
                }
            }
        }
        autoTargetUpdated = false;
        if (zViewportGetCamera(this->viewportIndex)->camGroup.primary) {
            hitdetected = zViewportGetCamera(this->viewportIndex)->camGroup.primary->flags;
        } else {
            hitdetected = false;
        }
        if (!(hitdetected & 512)) {
            if (zViewportGetCamera(this->viewportIndex)->camGroup.primary) {
                hitdetected = zViewportGetCamera(this->viewportIndex)->camGroup.primary->flags;
            } else {
                hitdetected = false;
            }
            if (!(hitdetected & 4096)) {
                this->AutoTargetUpdate(dt);
                autoTargetUpdated = true;
            }
        }
        if (!autoTargetUpdated) {
            this->priorityBase = 0;
        }
        autoTargetUpdated = (bool)this->laser;
        int i = 0;
        for (; i < 16; i++, autoTargetUpdated += 448) {
            ((zLaser *)autoTargetUpdated)->Update(dt);
        }
        float t8 = this->chevronTurnTimeRemaining;
        if (t8 > 0.0f) {
            if (dt < t8) {
                zeroToOne = dt / t8;
            } else {
                zeroToOne = 1.0f;
            }
            xQuatSlerp(&this->orientation, &this->orientation, &this->chevronOrientation, zeroToOne * this->chevronInfluence);
            xQuatToMat(&this->orientation, (xMat3x3 *)this->frame);
            this->chevronTurnTimeRemaining -= dt;
        } else if (t8 > -CHEVRON_TURN_TIME) {
            this->chevronTurnTimeRemaining -= dt;
        }
        if (this->boostTimeRemaining > 0.0f) {
            this->boostTimeRemaining -= dt;
        } else {
            this->gBoostChevron = false;
        }
        hitdetected = this->zPlayerFlags | 16;
        this->zPlayerFlags = hitdetected;
        zeroToOne = this->flightSpeed / this->stdTweaks.MAX_FLIGHT_SPEED;
        int v7 = 0;
        if (hitdetected & 0x2000000 || this->cheatMode) {
            v7 = 1;
        }
        zeroToOne = !v7 ? zeroToOne : -1.0f;
        ((VObj_0_0_6488 *)&this->engineSound.m_dynamicParamRpm)->f0(zeroToOne);
        this->engineSound.m_pos.x = this->frame->mat.pos.x;
        this->engineSound.m_pos.y = this->frame->mat.pos.y;
        this->engineSound.m_pos.z = this->frame->mat.pos.z;
    }
}
#endif

// 0x801A8CB0, size 0x23C, line 1359
void zEvePlayer::DefaultMove(xScene *s, float dt, xEntFrame *frame) {
    float mult = 0.0f;
    float t1 = this->boostVel;
    float v1;
    if (t1 >= mult) {
        v1 = 0.25f;
    } else {
        v1 = 0.4f;
    }
    this->speedFraction = v1 * (this->boostVel / this->stdTweaks.FORCED_SPEED) + 1.0f;
    xMat4x3 gunBarrelMatrix;
    xModelGetBoneMat(gunBarrelMatrix, *this->model, 25);
    xMat4x3Copy(&this->target->targetSourceMatrix, &gunBarrelMatrix);
    int t2 = this->viewportIndex;
    xMat4x3Copy(&this->target->cameraMatrix, &zViewportGetCamera(t2)->camGroup.mat);
    if (this->laserDrawnTimer >= 0.0f) {
        this->laserDrawnTimer -= dt;
    }
    if (this->rapidFireTimer >= 0.0f) {
        this->rapidFireTimer -= dt;
    }
    if (this->holdFireTimer >= 0.0f) {
        this->holdFireTimer -= dt;
    }
    this->UpdatePipper(dt);
    this->zCommonPlayer::DefaultMove(s, dt, frame);
}

// 0x801A8EF0, size 0x55C, line 1393
// TODO: void zEvePlayer::DefaultEndUpdate(float)
//   locals: xVec3 *oldpos; xVec3 *pos; hkVector4 hk_pos; hkVector4 vel; float leanForwardAngle; xMat3x3 collisionMat; xMat
//           3x3 rotationMatrix; hkRotation rot; xVec3 phantomoffset; xVec3 rotOffset; xVec3 offset; hkTransform tempXform;
//            int i

// 0x801A9450, size 0x4DC, line 1601
// TODO: void zEvePlayer::AutoTargetUpdate(float)
//   locals: zScene *s; zLaser::LOSInfo losInfo[1000]; int losInfoSize; bool foundNearItem; unsigned short i; float dist; f
//           loat facingThreshold; xVec3 vecToTarget; float minDist; xVec3 targetPos; xEnt *ent; xBase *base; float facing;
//            int nearestItemIndex; hkVector4 tempPos4

#ifdef NON_MATCHING
// 0x801A9D80, size 0x4C4, line 1731. Compiles, but does not match the original code.
void zEvePlayer::CheatControl(float x, float z, float a2) {
    int t1 = this->viewportIndex;
    xMat4x3 camMat;
    zCam *t2 = zViewportGetCamera(t1);
    xVec3 forwardV = t2->camGroup.mat.at;
    float v3 = 0.0f;
    float len = 9.9999994e-11f;
    xMat4x3Copy(&camMat, &t2->camGroup.mat);
    forwardV.y = v3;
    if (!(forwardV.z * forwardV.z + (forwardV.x * forwardV.x + v3 * v3) < len)) {
        v3 = Math::sqrt(forwardV.z * forwardV.z + (forwardV.x * forwardV.x + v3 * v3));
        len = forwardV.z * (1.0f / v3);
        forwardV.assign(forwardV.x * (1.0f / v3), forwardV.y * (1.0f / v3), len);
    }
    if (v3 >= -1e-05f && v3 <= 1e-05f) {
        forwardV.assign(0.0f, 0.0f, 1.0f);
    }
    zPlayerInput *t3 = this->pad;
    float cheatBoost = 1.0f;
    if (this->pad && t3->On((zPlayerInputNS::Action)94, false, true)) {
        cheatBoost = 4.0f;
    }
    this->frame->vel.x = cheatBoost * (60.0f * (forwardV.x * z + -camMat.right.x * x));
    float v4 = 0.0f;
    this->frame->vel.y = v4;
    this->frame->vel.z = cheatBoost * (60.0f * (forwardV.z * z + -camMat.right.z * x));
    xVec3 velDir;
    float mag = 9.9999994e-11f;
    xVec3Copy(&velDir, &this->frame->vel);
    if (!(this->frame->vel.dot(this->frame->vel) < mag)) {
        v4 = this->frame->vel.length();
        mag = velDir.z * (1.0f / v4);
        velDir.assign(velDir.x * (1.0f / v4), velDir.y * (1.0f / v4), mag);
    }
    if (!(v4 >= -1e-05f) || v4 > 1e-05f) {
        zTunnelCurve *t4 = this->tunnelCurve;
        if (t4) {
            float tmp1;
            xVec3 tmp2 = t4->curve.project_point(this->frame->mat.pos, &tmp1, &t4->playerDistToCurve, t4->prevPlayerU, -1.0f, -1.0f);
            t4->prevPlayerU = tmp1;
            t4->GetMatrixFromOffset(tmp1, &t4->playerMat);
            xVec3Copy(&t4->playerMat.pos, &tmp2);
        }
        xMat3x3 goalMat;
        cheatBoost = velDir.z;
        goalMat.at.assign(velDir.x, velDir.y, cheatBoost);
        xVec3Copy(&goalMat.up, &xVec3::m_UnitAxisY);
        ((xVec3 *)&goalMat)->assign(xVec3::m_UnitAxisY.y * cheatBoost - velDir.y * xVec3::m_UnitAxisY.z, xVec3::m_UnitAxisY.z * velDir.x - cheatBoost * xVec3::m_UnitAxisY.x, xVec3::m_UnitAxisY.x * velDir.y - velDir.x * xVec3::m_UnitAxisY.y);
        xQuatFromMat(&this->orientation, &goalMat);
        xVec3Copy(&this->frame->mat.at, &goalMat.at);
        xVec3Copy(&this->frame->mat.up, &goalMat.up);
        xVec3Copy((xVec3 *)this->frame, (const xVec3 *)&goalMat);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801AA250, size 0x710, line 1801. Compiles, but does not match the original code.
void zEvePlayer::TunnelControl(float a0, float a1, float a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    float tmp1;
    xVec3 velDirDiff;
    xVec3 velDir;
    xMat3x3 goalMat;
    float t1 = this->frame->oldvel.x;
    float n5 = t1;
    float n6 = this->frame->oldvel.y;
    float n7 = this->frame->oldvel.z;
    velDir.x = n5;
    float t2 = this->frame->oldvel.y;
    velDir.y = n6;
    float t3 = t2 * t2;
    float t4 = this->frame->oldvel.z;
    velDir.z = n7;
    float t5 = t4 * t4 + (t1 * t1 + t3);
    if (!(t5 < 9.9999994e-11f)) {
        float t6 = 1.0f / (t5 * xrsqrt(t5));
        float n8 = velDir.x * t6;
        float n9 = velDir.y * t6;
        float n10 = velDir.z * t6;
        velDir.x = n8;
        velDir.y = n9;
        velDir.z = n10;
    }
    xEntFrame *t7 = this->frame;
    velDir.x = t7->oldmat.at.x;
    velDir.x = 0.0f;
    velDir.y = 0.0f;
    velDir.z = 0.0f;
    zTunnelCurve *t8 = this->tunnelCurve;
    xVec3 tmp2 = t8->curve.project_point(t7->mat.pos, &tmp1, &t8->playerDistToCurve, t8->prevPlayerU, -1.0f, -1.0f);
    float t9 = *((int *)&tmp2);
    float t10 = *(int *)((char *)&tmp2 + 0x4);
    float t11 = *(int *)((char *)&tmp2 + 0x8);
    t8->prevPlayerU = tmp1;
    t8->GetMatrixFromOffset(tmp1, &t8->playerMat);
    float n11 = t9;
    float n12 = t10;
    float n13 = t11;
    t8->playerMat.pos.x = n11;
    t8->playerMat.pos.y = n12;
    t8->playerMat.pos.z = n13;
    float t12 = this->stdTweaks.CURVE_ASSIST_AMOUNT;
    float t13 = (this->tunnelCurve->playerMat.at.y - velDir.y) * t12;
    float t14 = (this->tunnelCurve->playerMat.at.x - velDir.x) * t12;
    float t15 = this->tunnelCurve->playerMat.at.z - velDir.z;
    float t16 = velDir.x;
    float t17 = velDir.y + t13;
    velDirDiff.x = t14;
    float t18 = t16 + t14;
    float t19 = velDir.z;
    float t20 = t15 * t12;
    velDirDiff.y = t13;
    float t21 = t17 * t17;
    velDirDiff.z = t20;
    float t22 = t19 + t20;
    float t23 = t18 * t18 + t21;
    velDir.x = t18;
    velDir.y = t17;
    float t24 = t22 * t22 + t23;
    velDir.z = t22;
    if (!(t24 < 9.9999994e-11f)) {
        float t25 = 1.0f / (t24 * xrsqrt(t24));
        float n14 = velDir.x * t25;
        float n15 = velDir.y * t25;
        float n16 = velDir.z * t25;
        velDir.x = n14;
        velDir.y = n15;
        velDir.z = n16;
    }
    xVec3RotateOnAxis(velDir, velDir, this->tunnelCurve->playerMat.up, a2 * (-a0 * this->stdTweaks.YAW_TURN_MAX_SPEED));
    xVec3RotateOnAxis(velDir, velDir, *(const xVec3 *)&this->tunnelCurve->playerMat, a2 * (a1 * this->stdTweaks.PITCH_TURN_MAX_SPEED));
    zTunnelCurve *t26 = this->tunnelCurve;
    float t27 = velDir.z * t26->playerMat.at.z + (velDir.x * t26->playerMat.at.x + velDir.y * t26->playerMat.at.y);
    if (t27 < 0.70710677f) {
        float v3 = t27;
        if (v3 > 1.0f) {
            v3 = 1.0f;
        }
        float v4 = v3;
        if (v4 < -1.0f) {
            v4 = -1.0f;
        }
        xVec3Rotate(&velDir, &velDir, &t26->playerMat.at, (float)acos(v4) - 0.7853982f);
    }
    float t28 = velDir.z * velDir.z + (velDir.x * velDir.x + velDir.y * velDir.y);
    if (t28 > 0.0f) {
        __fpclassifyf(t28);
    }
    float t29 = velDir.x;
    float t30 = velDir.z;
    float t31 = velDir.y * velDir.y;
    float n18 = velDir.y;
    float n17 = t29;
    float n19 = t30;
    float n20 = this->tunnelCurve->playerMat.up.z * t29 - t30 * this->tunnelCurve->playerMat.up.x;
    float n21 = this->tunnelCurve->playerMat.up.x * velDir.y - t29 * this->tunnelCurve->playerMat.up.y;
    float n22 = this->tunnelCurve->playerMat.up.y * t30 - velDir.y * this->tunnelCurve->playerMat.up.z;
    float n23 = velDir.y * (this->tunnelCurve->playerMat.up.x * velDir.y - t29 * this->tunnelCurve->playerMat.up.y) - (this->tunnelCurve->playerMat.up.z * t29 - t30 * this->tunnelCurve->playerMat.up.x) * t30;
    float n24 = t30 * (this->tunnelCurve->playerMat.up.y * t30 - velDir.y * this->tunnelCurve->playerMat.up.z) - (this->tunnelCurve->playerMat.up.x * velDir.y - t29 * this->tunnelCurve->playerMat.up.y) * t29;
    float n25 = t29 * (this->tunnelCurve->playerMat.up.z * t29 - t30 * this->tunnelCurve->playerMat.up.x) - (this->tunnelCurve->playerMat.up.y * t30 - velDir.y * this->tunnelCurve->playerMat.up.z) * velDir.y;
    goalMat.at.x = n17;
    goalMat.at.y = n18;
    float t32 = t29 * t29 + t31;
    goalMat.at.z = n19;
    float t34 = t30 * t30 + t32;
    float t35 = this->tunnelCurve->playerMat.up.x;
    goalMat.up.x = t35;
    float t36 = this->tunnelCurve->playerMat.up.y;
    goalMat.up.y = t36;
    float t37 = this->tunnelCurve->playerMat.up.z * t29 - t30 * t35;
    float t38 = t35 * velDir.y - t29 * t36;
    goalMat.right.y = n20;
    goalMat.right.z = n21;
    float t39 = t36 * t30 - velDir.y * this->tunnelCurve->playerMat.up.z;
    goalMat.right.x = n22;
    goalMat.up.x = n23;
    goalMat.up.y = n24;
    goalMat.up.z = n25;
    if (!(t34 < 9.9999994e-11f)) {
        float t40 = 1.0f / (t34 * xrsqrt(t34));
        float n26 = goalMat.at.x * t40;
        float n27 = goalMat.at.y * t40;
        float n28 = goalMat.at.z * t40;
        goalMat.at.x = n26;
        goalMat.at.y = n27;
        goalMat.at.z = n28;
    }
    float t41 = goalMat.up.z * goalMat.up.z + (goalMat.up.x * goalMat.up.x + goalMat.up.y * goalMat.up.y);
    if (!(t41 < 9.9999994e-11f)) {
        float t42 = 1.0f / (t41 * xrsqrt(t41));
        float n29 = goalMat.up.x * t42;
        float n30 = goalMat.up.y * t42;
        float n31 = goalMat.up.z * t42;
        goalMat.up.x = n29;
        goalMat.up.y = n30;
        goalMat.up.z = n31;
    }
    float t43 = goalMat.right.z * goalMat.right.z + (goalMat.right.x * goalMat.right.x + goalMat.right.y * goalMat.right.y);
    if (!(t43 < 9.9999994e-11f)) {
        float t44 = 1.0f / (t43 * xrsqrt(t43));
        float n32 = goalMat.right.x * t44;
        float n33 = goalMat.right.y * t44;
        float n34 = goalMat.right.z * t44;
        goalMat.right.x = n32;
        goalMat.right.y = n33;
        goalMat.right.z = n34;
    }
    xQuatFromMat(&this->orientation, &goalMat);
    xEntFrame *t45 = this->frame;
    t45->mat.at.x = goalMat.at.x;
    t45->mat.at.y = goalMat.at.y;
    t45->mat.at.z = goalMat.at.z;
    xEntFrame *t46 = this->frame;
    t46->mat.up.x = goalMat.up.x;
    t46->mat.up.y = goalMat.up.y;
    t46->mat.up.z = goalMat.up.z;
    xEntFrame *t47 = this->frame;
    t47->mat.right.x = goalMat.right.x;
    t47->mat.right.y = goalMat.right.y;
    t47->mat.right.z = goalMat.right.z;
    this->frame->vel.x = this->frame->mat.at.x * this->flightSpeed;
    this->frame->vel.y = this->frame->mat.at.y * this->flightSpeed;
    this->frame->vel.z = this->frame->mat.at.z * this->flightSpeed;
}
#endif

#ifdef NON_MATCHING
// 0x801AA960, size 0x650, line 1891. Compiles, but does not match the original code.
void zEvePlayer::HubControl(float a0, float a1, float a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 cameraUp;
    xQuat quatRollDelta;
    xQuat quatYawDelta;
    xQuat quatPitchDelta;
    xMat3x3 matRotation;
    float t44;
    float v8;
    float t51;
    float pitchRate;
    float t2;
    float t43;
    float yawRate;
    float t50;
    float t15;
    float t37;
    unsigned int t1;
    double t3;
    float t4;
    float v1;
    float v2;
    double t5;
    float t6;
    float v3;
    float t7;
    float t8;
    float t9;
    float t10;
    float t12;
    float t13;
    float t14;
    float t16;
    float t17;
    float t18;
    float t19;
    float t26;
    float t27;
    float v4;
    float v5;
    double t28;
    float t29;
    float v6;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    int t45;
    zCam *t46;
    int v7;
    int t47;
    zCam *t48;
    float t49;
    float t52;
    xEntFrame *t53;
    xEntFrame *t54;
    xEntFrame *t55;
    t1 = this->controlOff;
    cameraUp.x = 0.0f;
    cameraUp.y = 1.0f;
    cameraUp.z = 0.0f;
    if (!(int)t1) {
        xQuatToMat(&this->orientation, &matRotation);
        t2 = matRotation.up.z * xVec3::m_UnitAxisY.z + (matRotation.up.x * xVec3::m_UnitAxisY.x + matRotation.up.y * xVec3::m_UnitAxisY.y);
        t3 = cos(0.7853981852531433);
        if (t2 > (float)t3) {
            t4 = this->yawUpVectorBlend.z * xVec3::m_UnitAxisY.z + (this->yawUpVectorBlend.x * xVec3::m_UnitAxisY.x + this->yawUpVectorBlend.y * xVec3::m_UnitAxisY.y);
            if (t4 > 1.0f) {
                v1 = 1.0f;
            } else {
                v1 = t4;
            }
            if (v1 < -1.0f) {
                v2 = -1.0f;
            } else {
                v2 = v1;
            }
            t5 = acos(v2);
            t6 = 1.0471976f * a2;
            if (t6 < (float)t5) {
                v3 = t6;
            } else {
                v3 = 1.0f;
            }
            t7 = 1.0f - v3;
            t8 = this->yawUpVectorBlend.y * t7 + xVec3::m_UnitAxisY.y * v3;
            t9 = xVec3::m_UnitAxisY.z * v3;
            t10 = this->yawUpVectorBlend.z;
            t12 = this->yawUpVectorBlend.x * t7 + xVec3::m_UnitAxisY.x * v3;
            this->yawUpVectorBlend.y = t8;
            t13 = t10 * t7 + t9;
            t14 = t12 * t12 + t8 * t8;
            this->yawUpVectorBlend.x = t12;
            this->yawUpVectorBlend.z = t13;
            t15 = t13 * t13 + t14;
            t16 = xrsqrt(t15);
            t17 = t15 * t16;
            if (t17 < 1e-05f) {
                this->yawUpVectorBlend = xVec3::m_UnitAxisY;
            } else {
                t18 = 1.0f / t17;
                t19 = this->yawUpVectorBlend.y * t18;
                t26 = this->yawUpVectorBlend.z * t18;
                this->yawUpVectorBlend.x = this->yawUpVectorBlend.x * t18;
                this->yawUpVectorBlend.y = t19;
                this->yawUpVectorBlend.z = t26;
            }
        } else {
            t27 = this->yawUpVectorBlend.z * matRotation.up.z + (this->yawUpVectorBlend.x * matRotation.up.x + this->yawUpVectorBlend.y * matRotation.up.y);
            if (t27 > 1.0f) {
                v4 = 1.0f;
            } else {
                v4 = t27;
            }
            if (v4 < -1.0f) {
                v5 = -1.0f;
            } else {
                v5 = v4;
            }
            t28 = acos(v5);
            t29 = 3.1415927f * a2;
            if (t29 < (float)t28) {
                v6 = t29;
            } else {
                v6 = 1.0f;
            }
            t30 = 1.0f - v6;
            t31 = this->yawUpVectorBlend.y;
            t32 = this->yawUpVectorBlend.x * t30 + matRotation.up.x * v6;
            t33 = this->yawUpVectorBlend.z;
            this->yawUpVectorBlend.x = t32;
            t34 = t31 * t30 + matRotation.up.y * v6;
            this->yawUpVectorBlend.y = t34;
            t35 = t32 * t32 + t34 * t34;
            t36 = t33 * t30 + matRotation.up.z * v6;
            this->yawUpVectorBlend.z = t36;
            t37 = t36 * t36 + t35;
            t38 = xrsqrt(t37);
            t39 = t37 * t38;
            if (t39 < 1e-05f) {
                this->yawUpVectorBlend = xVec3::m_UnitAxisY;
            } else {
                t40 = 1.0f / t39;
                t41 = this->yawUpVectorBlend.y * t40;
                t42 = this->yawUpVectorBlend.z * t40;
                this->yawUpVectorBlend.x = this->yawUpVectorBlend.x * t40;
                this->yawUpVectorBlend.y = t41;
                this->yawUpVectorBlend.z = t42;
            }
        }
        t43 = this->stdTweaks.YAW_TURN_MAX_SPEED;
        t44 = this->stdTweaks.PITCH_TURN_MAX_SPEED;
        t45 = this->viewportIndex;
        t46 = zViewportGetCamera(t45);
        if (t46->camGroup.primary) {
            v7 = t46->camGroup.primary->flags;
        } else {
            v7 = 0;
        }
        if (v7 & 512) {
            t47 = this->viewportIndex;
            t48 = zViewportGetCamera(t47);
            t49 = 0.55f * (t48->camGroup.primary->fov * *(float *)((char *)t48->camGroup.primary + 0x160) / *(float *)((char *)t48->camGroup.primary + 0x14c) + t48->camGroup.primary->fov * *(float *)((char *)t48->camGroup.primary + 0x15c) / *(float *)((char *)t48->camGroup.primary + 0x148));
            t50 = t43 * t49;
            t51 = t44 * t49;
            yawRate = t50;
            v8 = t51;
        } else {
            if (a1 > 0.0f) {
                pitchRate = t44 * 2.5f;
            } else {
                pitchRate = t44;
            }
            yawRate = t43;
            v8 = pitchRate;
        }
        xQuatFromAxisAngleC(&quatYawDelta, this->yawUpVectorBlend.x, this->yawUpVectorBlend.y, this->yawUpVectorBlend.z, a2 * (-a0 * yawRate));
        xQuatFromAxisAngleC(&quatPitchDelta, 1.0f, 0.0f, 0.0f, a2 * (a1 * v8));
        xQuatMul(&this->orientation, &this->orientation, &quatPitchDelta);
        xQuatMul(&this->orientation, &quatYawDelta, &this->orientation);
    }
    xQuatToMat(&this->orientation, &matRotation);
    t52 = cameraUp.z * matRotation.at.z + (cameraUp.x * matRotation.at.x + cameraUp.y * matRotation.at.y);
    if (t52 < 1.0f && t52 > -1.0f) {
        xQuatFromAxisAngleC(&quatRollDelta, 0.0f, 0.0f, 1.0f, a2 * (-(cameraUp.z * matRotation.right.z + (cameraUp.x * matRotation.right.x + cameraUp.y * matRotation.right.y)) * this->stdTweaks.ROLL_TURN_MAX_SPEED));
        xQuatMul(&this->orientation, &this->orientation, &quatRollDelta);
    }
    xQuatToMat(&this->orientation, &matRotation);
    t53 = this->frame;
    t53->mat.at.x = matRotation.at.x;
    t53->mat.at.y = matRotation.at.y;
    t53->mat.at.z = matRotation.at.z;
    t54 = this->frame;
    t54->mat.up.x = matRotation.up.x;
    t54->mat.up.y = matRotation.up.y;
    t54->mat.up.z = matRotation.up.z;
    t55 = this->frame;
    t55->mat.right.x = matRotation.right.x;
    t55->mat.right.y = matRotation.right.y;
    t55->mat.right.z = matRotation.right.z;
    this->frame->vel.x = this->frame->mat.at.x * this->flightSpeed;
    this->frame->vel.y = this->frame->mat.at.y * this->flightSpeed;
    this->frame->vel.z = this->frame->mat.at.z * this->flightSpeed;
}
#endif

#ifdef NON_MATCHING
// 0x801AAFB0, size 0xB5C, line 2028. Compiles, but does not match the original code.
void zEvePlayer::RelativeControl(float x, float z, float dt) {
    int v1;
    if (this->playerInput->isDisabled) {
        v1 = 0;
    } else if (this->playerInput->isStickDisabled) {
        v1 = 0;
    } else if (this->playerInput->disabledTypes[2]) {
        v1 = 0;
    } else if (2 && !this->playerInput->curPadType) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    int v2;
    if (this->playerInput->isDisabled) {
        v2 = 0;
    } else if (this->playerInput->isStickDisabled) {
        v2 = 0;
    } else if (this->playerInput->disabledTypes[2]) {
        v2 = 0;
    } else if (2 && !this->playerInput->curPadType) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    bool v3;
    if (this->playerInput->isDisabled) {
        v3 = false;
    } else if (this->playerInput->isStickDisabled) {
        v3 = false;
    } else if (this->playerInput->disabledTypes[2]) {
        v3 = false;
    } else {
        v3 = this->playerInput->curPadType != 0;
    }
    if (v3) {
    }
    bool v4;
    if (this->playerInput->isDisabled) {
        v4 = false;
    } else if (this->playerInput->isStickDisabled) {
        v4 = false;
    } else if (this->playerInput->disabledTypes[2]) {
        v4 = false;
    } else {
        v4 = this->playerInput->curPadType != 0;
    }
    if (this->cheatMode) {
        this->CheatControl(x, z, dt);
        return;
    }
    if (this->outOfBounds) {
        this->frame->vel.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
        return;
    }
    float extraSpeed = 0.0f;
    if (this->gBoostChevron) {
        extraSpeed = 25.0f;
        if (this->chevronTurnTimeRemaining > -CHEVRON_TURN_TIME) {
            float controlScale = 1.0f - this->chevronInfluence * (1.0f - fabsf(this->chevronTurnTimeRemaining / CHEVRON_TURN_TIME));
            x *= controlScale;
            z *= controlScale;
        }
    }
    zPlayerInput *t1 = this->pad;
    float analog;
    int v5;
    if (t1->isDisabled) {
        v5 = 0;
    } else {
        int t2 = t1->On((zPlayerInputNS::Action)34, true, true);
        v5 = t2;
    }
    if (v5) {
        zFXScriptSpawnPt *t3 = this->spawnPtBrake;
        if (!t3 && this->flightSpeed > 0.1f) {
            this->spawnPtBrake = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("EVE_BRAKE");
            this->spawnPtBrake->PoolInit(this->spawnPtBrake_Asset->fxScript, false);
            this->spawnPtBrake->asset = this->spawnPtBrake_Asset->asset;
            zFXScriptSpawnPt *t4 = this->spawnPtBrake;
            t4->driver = this;
            t4->attachBone = t4->asset->Entity.bone;
            this->spawnPtBrake->model = this->model;
            this->spawnPtBrake->InitDriverMat();
            this->spawnPtBrake->AdjustMat(0);
            this->spawnPtBrake->Setup();
            this->spawnPtBrake->Run();
        } else if (this->flightSpeed < 0.1f && t3 && !(int)t3->state) {
            t3->Stop();
            this->spawnPtBrake->Cleanup();
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->spawnPtBrake);
            this->spawnPtBrake = 0;
        }
        if (this->flightSpeed > this->stdTweaks.MIN_FLIGHT_SPEED + extraSpeed) {
            analog = this->flightSpeed - 30.0f * dt;
            this->flightSpeed = analog;
            if (analog < this->stdTweaks.MIN_FLIGHT_SPEED + extraSpeed) {
                this->flightSpeed = this->stdTweaks.MIN_FLIGHT_SPEED + extraSpeed;
            }
        }
        if (this->flightSpeed < this->stdTweaks.MIN_FLIGHT_SPEED + extraSpeed) {
            this->flightSpeed = 10.0f * dt + this->flightSpeed;
        }
    } else {
        zPlayerInput *t5 = this->pad;
        float v6;
        if (t5->isDisabled) {
            v6 = 0.0f;
        } else if ((globals.sceneCur->sceneID & 0xffffff00) == 0x574d4500) {
            if (t5->On((zPlayerInputNS::Action)36, false, true)) {
                v6 = 1.0f;
            } else {
                v6 = 0.0f;
            }
        } else if (!t5->On((zPlayerInputNS::Action)36, false, true) && !t5->On((zPlayerInputNS::Action)37, false, true)) {
            v6 = 0.0f;
        } else {
            v6 = 1.0f;
        }
        if (v6 != 0.0f) {
            float speedThreshold = this->stdTweaks.MAX_FLIGHT_SPEED * v6 + extraSpeed;
            if (!this->spawnPtAccelerate && this->flightSpeed > 0.5f * speedThreshold) {
                this->spawnPtAccelerate = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("EVE_ACCELERATE");
                this->spawnPtAccelerate->PoolInit(this->spawnPtAccelerate_Asset->fxScript, false);
                this->spawnPtAccelerate->asset = this->spawnPtAccelerate_Asset->asset;
                zFXScriptSpawnPt *t6 = this->spawnPtAccelerate;
                t6->driver = this;
                t6->attachBone = t6->asset->Entity.bone;
                this->spawnPtAccelerate->model = this->model;
                this->spawnPtAccelerate->InitDriverMat();
                this->spawnPtAccelerate->AdjustMat(0);
                this->spawnPtAccelerate->Setup();
                this->spawnPtAccelerate->Run();
            }
            if (this->flightSpeed < speedThreshold) {
                analog = 30.0f * dt + this->flightSpeed;
                this->flightSpeed = analog;
                if (analog >= speedThreshold) {
                    this->flightSpeed = speedThreshold;
                }
            }
            if (this->flightSpeed > speedThreshold) {
                analog = this->flightSpeed - 10.0f * dt;
                this->flightSpeed = analog;
                if (analog < speedThreshold) {
                    this->flightSpeed = speedThreshold;
                }
            }
            if (this->spawnPtBrake) {
                this->spawnPtBrake->Stop();
                this->spawnPtBrake->Cleanup();
                zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->spawnPtBrake);
                this->spawnPtBrake = 0;
            }
        } else {
            if (this->spawnPtBrake && !(int)this->spawnPtBrake->state) {
                this->spawnPtBrake->Stop();
                this->spawnPtBrake->Cleanup();
                zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->spawnPtBrake);
                this->spawnPtBrake = 0;
            }
            if (this->spawnPtAccelerate && !(int)this->spawnPtAccelerate->state) {
                this->spawnPtAccelerate->Stop();
                this->spawnPtAccelerate->Cleanup();
                zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->spawnPtAccelerate);
                this->spawnPtAccelerate = 0;
            }
            if (this->flightSpeed > this->stdTweaks.MIN_FLIGHT_SPEED + extraSpeed) {
                analog = this->flightSpeed - 10.0f * dt;
                this->flightSpeed = analog;
                if (analog < this->stdTweaks.MIN_FLIGHT_SPEED + extraSpeed) {
                    this->flightSpeed = this->stdTweaks.MIN_FLIGHT_SPEED + extraSpeed;
                }
            }
            if (this->flightSpeed < this->stdTweaks.MIN_FLIGHT_SPEED + extraSpeed) {
                this->flightSpeed = 10.0f * dt + this->flightSpeed;
            }
        }
    }
    if (this->tunnelCurve) {
        this->TunnelControl(x, z, dt);
    } else {
        this->HubControl(x, z, dt);
    }
    if (0.0f < this->impartedVel.length()) {
        xEntFrame *t7 = this->frame;
        t7->vel.Add(this->impartedVel);
        this->impartedVel.Scale(0.8f);
        if (this->impartedVel.length() < 0.001f) {
            this->impartedVel.assign(0.0f);
        }
    }
    if (!this->gBoostChevron) {
        if (this->flightSpeed < 0.01f) {
            this->speed = 0;
        } else {
            this->speed = 1;
        }
    } else {
        this->speed = 2;
    }
    float t8 = this->leanBlend;
    float diffLean = x - t8;
    if (diffLean > 4.0f * dt) {
        this->leanBlend = 4.0f * dt + t8;
    } else if (diffLean < -4.0f * dt) {
        this->leanBlend = t8 - 4.0f * dt;
    } else {
        this->leanBlend = x;
    }
    float t9 = this->pitchBlend;
    float goalPitch;
    float diffPitch = z - t9;
    if (diffPitch > 4.0f * dt) {
        this->pitchBlend = 4.0f * dt + t9;
    } else if (diffPitch < -4.0f * dt) {
        this->pitchBlend = t9 - 4.0f * dt;
    } else {
        this->pitchBlend = z;
    }
    unsigned int v7;
    if (this->model->Anim->Single->State) {
        v7 = this->model->Anim->Single->State->UserFlags;
    } else {
        v7 = 0;
    }
    int v8 = 0;
    if (this->model->Anim->Single->Blend && this->model->Anim->Single->Blend->State) {
        v8 = 1;
    }
    int v9;
    if (v8) {
        v9 = this->model->Anim->Single->Blend->State->UserFlags | 0x80000000;
    } else {
        v9 = 0;
    }
    this->walkLerp = (this->flightSpeed - this->stdTweaks.MIN_FLIGHT_SPEED) / (this->stdTweaks.MAX_FLIGHT_SPEED - this->stdTweaks.MIN_FLIGHT_SPEED);
    float v10 = xmin(this->walkLerp, 1.0f);
    if (!(0.0f > v10)) {
    }
    float leanLerp = 1.0f + this->leanBlend;
    float pitchLerp = 1.0f + this->pitchBlend;
    if (v7 & 16) {
        if (this->model->Anim->Single->State->Data->NumAnims[2] == 2) {
            this->model->Anim->Single->BilinearLerp[2] = this->walkLerp;
        }
        if (this->model->Anim->Single->State->Data->NumAnims[1] == 3) {
            this->model->Anim->Single->BilinearLerp[1] = pitchLerp;
        }
        if (v7 & 0x2000000) {
            if (x < 0.0f) {
                goalPitch = 0.0f;
            } else {
                goalPitch = 2.0f;
            }
            this->model->Anim->Single->BilinearLerp[0] = goalPitch;
        } else {
            this->model->Anim->Single->BilinearLerp[0] = leanLerp;
        }
    }
    if (v9 & 16) {
        if (this->model->Anim->Single->Blend->State->Data->NumAnims[2] == 2) {
            this->model->Anim->Single->Blend->BilinearLerp[2] = this->walkLerp;
        }
        if (this->model->Anim->Single->State->Data->NumAnims[1] == 3) {
            this->model->Anim->Single->BilinearLerp[1] = pitchLerp;
        }
        if (v9 & 0x2000000) {
            if (x < 0.0f) {
                goalPitch = 0.0f;
            } else {
                goalPitch = 2.0f;
            }
            this->model->Anim->Single->Blend->BilinearLerp[0] = goalPitch;
            return;
        }
        this->model->Anim->Single->Blend->BilinearLerp[0] = leanLerp;
    }
}
#endif

// 0x801ABB10, size 0x6C, line 2346
void zEvePlayer::AbsControl(float a0, float a1, float dt) {
    if (!this->cheatMode) {
        xVec2 eveControlPos;
        xVec2 t1 = this->pad->GetEveControl();
        a0 = t1.x;
        a1 = t1.y;
    }
    this->RelativeControl(a0, a1, dt);
}

#ifdef NON_MATCHING
// 0x801ABB80, size 0x34C, line 2369. Compiles, but does not match the original code.
void zEvePlayer::UpdatePipper(float a0) {
    float y;
    float t4;
    zPlayerInput *t1;
    float t5;
    float x;
    zPlayer *v5;
    zPlayer *v4;
    zPlayer *v3;
    zPlayer *v2;
    int t2;
    Graphics::Viewport *t3;
    float t6;
    float t7;
    if (zGameModeGet() == 7) {
        zEntEvent(0, 0, this->pPipperTarget, 0xae72e9e5, 0, (ForceEvent)1);
        return;
    }
    if (this->playerIndex < zViewportGetActiveCount()) {
        zEntEvent(0, 0, this->pPipperTarget, 0x27858ba2, 0, (ForceEvent)1);
    }
    xVec2 getIRResult;
    getIRResult = this->pad->GetIR(this->pipperStatus, (zPlayerInputNS::PadType)2);
    x = -getIRResult.x;
    y = getIRResult.y;
    if (this->stdTweaks.INVERT_DPAD) {
        y = -y;
    }
    t1 = this->pad;
    xVec2 tmp1;
    if (!t1->isDisabled) {
        if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)t1) {
            if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)t1) {
                if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)t1) {
                    if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)t1) {
                        v2 = 0;
                    } else {
                        v2 = zPlayerInputNS::padManager.allPads[3].owner;
                    }
                    v3 = v2;
                } else {
                    v3 = zPlayerInputNS::padManager.allPads[2].owner;
                }
                v4 = v3;
            } else {
                v4 = zPlayerInputNS::padManager.allPads[1].owner;
            }
            v5 = v4;
        } else {
            v5 = zPlayerInputNS::padManager.allPads[0].owner;
        }
        t2 = v5->viewportIndex;
        t3 = zViewportGetUIViewport(t2);
        t4 = t3->width;
        t5 = t3->height;
        tmp1 = t1->GetIR(this->pipperStatus, (zPlayerInputNS::PadType)2);
        if (this->pipperStatus != 2) {
            tmp1.x *= t4 / 2.0f;
            tmp1.y *= t5 / 2.0f;
        } else {
            tmp1.y = 0.0f;
            tmp1.x = 0.0f;
        }
        t6 = *((int *)&tmp1);
        t7 = *(int *)((char *)&tmp1 + 0x4);
    }
    getIRResult = tmp1;
    this->pipperBufReadIndex = (signed char)(unsigned char)(this->pipperBufReadIndex + 1) % 3;
    this->pipperXPosBuf[this->pipperBufWriteIndex] = t6;
    this->pipperYPosBuf[this->pipperBufWriteIndex] = t7;
    this->pipperBufWriteIndex = (signed char)(unsigned char)(this->pipperBufWriteIndex + 1) % 3;
    this->target->SetMarkersXY(t6, t7);
    ((VObj_1C_7_6488 *)this->pPipperTarget)->f7(t6 + PIP_POS_X);
    ((VObj_1C_8_6488 *)this->pPipperTarget)->f8(t7 + PIP_POS_Y);
    this->pPipperTarget->current.position.data.z = PIP_POS_Z;
    ((xVec3 *)&this->pPipperTarget->current.scale)->assign(PIP_SCALE * fabsf(x) + 50.0f, PIP_SCALE * fabsf(y) + 50.0f, 10.0f);
}
#endif

// 0x801ABEF0, size 0x8C, line 2566
bool zEvePlayer::UpgradedGun() {
    zEvePlayer *v1;
    zEvePlayer *v2;
    bool v3;
    v1 = this;
    int i;
    v2 = this;
    i = 0;
    for (int i1 = 0; i1 < 16; i1++) {
        if (!((v2->laser[0].laserBase.targetDirSet && v2->laser[0].laserBase.startPosSet) == 0)) {
            v3 = true;
        } else {
            v3 = false;
        }
        if (v3 == 0) {
            return ((zLaser *)(((char *)v1 + i * 448) + 5392))->_GetCurrentLI()->type == 2;
        }
        v2 = (zEvePlayer *)&v2->camFirstPerson.analog;
        i++;
    }
    return false;
}

// 0x801ABF80, size 0x4C, line 2580
void zEvePlayer::UpgradeWeapon() {
    int i = 0;
    zLaser *v1 = this->laser;
    do {
        v1->Upgrade();
        int t1 = i + 1;
        i = t1;
        v1 = (zLaser *)((char *)v1 + 0x1c0);
    } while (i < 16);
}

// 0x801ABFD0, size 0x4, line 2626
void zEvePlayer::SetUpgrade(zCommonPlayerUpgradeType a0, zCommonPlayerUpgradeLevel a1) {
    this->zCommonPlayer::SetUpgrade(a0, a1);
}

// 0x801ABFE0, size 0xCB8, line 2639
// TODO: void zEvePlayer::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionEnteredTunnelArea *params; zDirection *dir; xBase *dirWidgetPtr; EventActi
//           onDirectedChevronBoost *params; float chevCosAngle; xVec3 chevronAt; zPlayerFall *fall; int disableCamReset; z
//           Direction *direction; EventActionSetPlayerPosition *params; hkVector4 hk_pos; float roll; float pitch; float y
//           aw; xQuat quat; hkVector4 hk_pos_rigidBody; xVec3 trigCenter; unsigned int i; xVec3 dir; xMat3x3 targetMat; in
//           t i; EventActionOneFloat *params

#ifdef NON_MATCHING
// 0x801ACCB0, size 0x7C4, line 2885. Compiles, but does not match the original code.
bool zEvePlayer::Damage(const zCombatDamageInfo &damageInfo) {
    static float multiplier = 10.0f;
    int v2;
    float damage;
    zHitSource hitSource;
    bool noJuggleDamage;
    float newHitPoints;
    int damageResponse;
    xVec3 *v3;
    float horiz;
    int v4;
    if (((VObj_1C_26_005A *)this)->f26() || this->cheatMode) {
        return false;
    }
    if ((!(int)globals.settings.TakeDamage || this->uCommonPlayerFlags & 8192) || this->uCommonPlayerFlags & 512) {
        if (!(damageInfo.flags & 2)) {
            return false;
        }
    }
    if (damageInfo.damage > 0.0f) {
        this->lastDamageType = damageInfo.source;
    }
    if (xglobals->players.numPlayers == 1 && damageInfo.from && damageInfo.from->baseType == 0x49840000) {
        return false;
    }
    if ((int)this->controlOff && !(damageInfo.flags & 2)) {
        return false;
    }
    hitSource = damageInfo.source;
    v2 = 1;
    if (!(damageInfo.flags & 1) && hitSource != 9) {
        v2 = 0;
    }
    noJuggleDamage = true;
    if (hitSource == 4) {
        this->hitJuggleCount = 0;
        if (this->currentHitType == -1) {
            noJuggleDamage = false;
        }
    }
    damage = damageInfo.damage;
    if (!(damageInfo.flags & 4) && hitSource == 16) {
        ((VObj_1C_100_E8EA *)this)->f100(0);
    } else {
        switch (hitSource) {
        case (zHitSource)1:
        case (zHitSource)2:
        case (zHitSource)5:
            ((VObj_1C_100_E8EA *)this)->f100(0);
            break;
        }
    }
    if (damageInfo.flags & 2) {
        this->hitTimer = -1.0f;
    } else if (this->NO_HIT_POINT_DAMAGE) {
        damage = 0.0f;
    }
    switch (hitSource) {
    case (zHitSource)16:
    case (zHitSource)19:
        this->hitTimer = -1.0f;
        break;
    }
    if (this->hitTimer > 0.0f) {
        if (this->hitJuggleCount >= this->MAX_JUGGLE_COUNT) {
            return false;
        }
        if (noJuggleDamage) {
            damage = 0.0f;
        }
        this->hitJuggleCount++;
    } else {
        this->hitJuggleCount = 0;
        this->ResetInvincibilityTimer();
    }
    if (this->render == xSkyDome_EmptyRender) {
        noJuggleDamage = false;
    } else {
        noJuggleDamage = (bool)this->user_data;
    }
    *(float *)((char *)noJuggleDamage + 0xa8) = damage;
    *(zHitSource *)((char *)noJuggleDamage + 0xac) = damageInfo.source;
    *(zHitTarget *)((char *)noJuggleDamage + 0xb0) = damageInfo.target;
    newHitPoints = *(float *)((char *)noJuggleDamage + 0x1c) - damage;
    if (newHitPoints > 0.0f) {
        if (!this->oneLinerData.Damage((short)(int)damage)) {
            if (*(float *)((char *)noJuggleDamage + 0x1c) > this->LOW_HEALTH_THRESHOLD && newHitPoints <= this->LOW_HEALTH_THRESHOLD) {
                zOneLinerSystemPlay(this, (zOneLinerTypes)18);
            } else {
                zOneLinerSystemPlay(this, (zOneLinerTypes)3);
            }
        }
    }
    *(float *)((char *)noJuggleDamage + 0x1c) = newHitPoints;
    if (newHitPoints < 0.0f) {
        *(float *)((char *)noJuggleDamage + 0x1c) = 0.0f;
    }
    damageResponse = 0;
    xVec3 knockback;
    knockback.assign(*(int *)((char *)&damageInfo + 0x14), *(int *)((char *)&damageInfo + 0x18), *(int *)((char *)&damageInfo + 0x1c));
    if (v2) {
        damageResponse = 2;
    } else {
        switch (hitSource) {
        case (zHitSource)12: {
            damageResponse = 1;
            break;
        }
        case (zHitSource)5: {
            damageResponse = 1;
            break;
        }
        case (zHitSource)6: {
            damageResponse = 0;
            break;
        }
        case (zHitSource)2: {
            damageResponse = 2;
            break;
        }
        case (zHitSource)10: {
            damageResponse = 2;
            break;
        }
        case (zHitSource)11: {
            damageResponse = 1;
            break;
        }
        case (zHitSource)16: {
            damageResponse = 0;
            break;
        }
        case (zHitSource)19: {
            damageResponse = 0;
            break;
        }
        case (zHitSource)20: {
            damageResponse = 0;
            break;
        }
        case (zHitSource)21: {
            damageResponse = 0;
            break;
        }
        }
    }
    if (!(damageInfo.flags & 8)) {
        if (hitSource == 7 && !v2) {
            if (knockback.dot(g_Y3) > 0.99999f) {
                knockback.Negate(this->frame->mat.at);
            }
            xVec3Copy(&this->damageVec, &knockback);
        } else if (!v2 && damageInfo.from && damageInfo.from->baseFlags & 32) {
            if (((zEvePlayer *)damageInfo.from)->frame) {
                v3 = &((zEvePlayer *)damageInfo.from)->frame->mat.pos;
            } else {
                v3 = &((zEvePlayer *)damageInfo.from)->model->Mat.pos;
            }
            this->damageVec.Sub(this->model->Mat.pos, *v3);
        } else {
            xVec3Copy(&this->damageVec, &knockback);
        }
        if (damageResponse == 1) {
            this->SetNewHitType((zCommonPlayer::HitType)0);
            xVec3 impartVelocityVec;
            impartVelocityVec.Scale(this->damageVec, multiplier);
            int tmp1[3];
            tmp1[0] = *((int *)&impartVelocityVec);
            tmp1[1] = *(int *)((char *)&impartVelocityVec + 0x4);
            tmp1[2] = *(int *)((char *)&impartVelocityVec + 0x8);
            ((VObj_1C_75_75F4 *)this)->f75(tmp1);
        } else if (damageResponse == 2) {
            if (this->damageVec.dot(this->model->Mat.at) < 0.0f) {
                this->SetNewHitType((zCommonPlayer::HitType)2);
            } else {
                this->SetNewHitType((zCommonPlayer::HitType)1);
            }
            xVec3Copy(&this->frame->vel, &this->damageVec);
            if (!v2) {
                this->frame->vel.y = 0.0f;
                horiz = this->frame->vel.z;
                if (Math::sqrt(horiz * horiz + (this->frame->vel.x * this->frame->vel.x + this->frame->vel.y * this->frame->vel.y)) > 1e-05f) {
                    this->frame->vel.Scale(this->KNOCKBACK_HORIZ / Math::sqrt(horiz * horiz + (this->frame->vel.x * this->frame->vel.x + this->frame->vel.y * this->frame->vel.y)));
                } else {
                    this->frame->vel.Scale(this->model->Mat.at, -this->KNOCKBACK_HORIZ);
                }
                this->frame->vel.y = this->KNOCKBACK_VERT;
            }
        }
    }
    this->extraIdleTimer = 0.0f;
    this->playStats.damageTaken += damageInfo.damage;
    if (((VObj_1C_26_005A *)this)->f26()) {
        if (this->driver) {
            this->RemoveDriver();
            this->frame->vel.assign(g_O3.x, g_O3.y, g_O3.z);
            this->frame->oldvel.assign(g_O3.x, g_O3.y, g_O3.z);
        }
        zEntEvent(this, 0, this, 0xdd61d513, 0, (ForceEvent)1);
    }
    v4 = 0;
    if (damage >= -1e-05f && damage <= 1e-05f) {
        v4 = 1;
    }
    if (v4) {
        return false;
    }
    return true;
}
#endif

// 0x801AD480, size 0x25C, line 3172
void zEvePlayer::HandleSurfaceDamage(float dt) {
    if ((this->IsDead() || this->uCommonPlayerFlags & 8192) || !globals.settings.TakeDamage) {
        this->damageSurfaceElapsedTime = 0.0f;
    } else {
        this->damageSurfaceElapsedTime += dt;
        if (this->damageSurfaceRate < 1e-05f && this->retainDamageTimer < 1e-05f) {
            this->spawnPtLightDamageElectricity->Stop();
            this->spawnPtLightDamageElectricity->Cleanup();
            this->spawnPtLightDamageSparks->Stop();
            this->spawnPtLightDamageSparks->Cleanup();
            this->damageSurfaceElapsedTime = 0.0f;
        } else {
            zCombatDamageInfo damageInfo;
            damageInfo.from = 0;
            damageInfo.source = (zHitSource)16;
            damageInfo.target = (zHitTarget)0;
            damageInfo.knockback.assign(0.0f);
            damageInfo.hitLocation.assign(0.0f);
            damageInfo.direction.assign(0.0f);
            if (this->damageSurfaceRate > 0.0f) {
                if (!this->damageSurface) {
                    zFXScriptSpawnPt *t1 = this->spawnPtLightDamageSparks;
                    if (t1->state) {
                        t1->driver = this;
                        t1->attachBone = t1->asset->Entity.bone;
                        this->spawnPtLightDamageSparks->model = this->model;
                        this->spawnPtLightDamageSparks->InitDriverMat();
                        this->spawnPtLightDamageSparks->AdjustMat(0);
                        this->spawnPtLightDamageSparks->Setup();
                        this->spawnPtLightDamageSparks->Run();
                    }
                } else {
                    zFXScriptSpawnPt *t2 = this->spawnPtLightDamageElectricity;
                    if (t2->state) {
                        t2->driver = this;
                        t2->attachBone = t2->asset->Entity.bone;
                        this->spawnPtLightDamageElectricity->model = this->model;
                        this->spawnPtLightDamageElectricity->InitDriverMat();
                        this->spawnPtLightDamageElectricity->AdjustMat(0);
                        this->spawnPtLightDamageElectricity->Setup();
                        this->spawnPtLightDamageElectricity->Run();
                    }
                }
                this->retainDamageTimer = RETAIN_DOT_DAMAGE_TIME;
                damageInfo.damage = this->damageSurfaceRate * dt;
                zCombatDamage(this, damageInfo);
                this->lastDamageSurfaceRate = this->damageSurfaceRate;
                this->lastDamageSurface = this->damageSurface;
                this->lastDamageSurfaceObject = this->damageSurfaceObject;
            } else if (this->retainDamageTimer > 0.0f) {
                this->retainDamageTimer -= dt;
                damageInfo.damage = this->lastDamageSurfaceRate * dt;
                zCombatDamage(this, damageInfo);
                this->damageSurfaceElapsedTime = 0.0f;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x801AD6E0, size 0xD0, line 3264. Compiles, but does not match the original code.
float zEvePlayer::GetWallDamage(const xVec3 &a0, const xVec3 &a1, float a2) {
    xVec3 inwardNormal;
    inwardNormal.y = -a1.y;
    inwardNormal.x = -a1.x;
    inwardNormal.z = -a1.z;
    float anglePercent;
    anglePercent = a0.z * (float)inwardNormal.z + (a0.x * (float)inwardNormal.x + a0.y * (float)inwardNormal.y);
    float velRange = this->stdTweaks.MIN_FLIGHT_SPEED;
    float v1 = a2 - velRange;
    velRange = this->stdTweaks.MAX_FLIGHT_SPEED - velRange;
    float velPercent = v1 / velRange;
    if (velPercent < 0.0f) {
        velPercent = 0.0f;
    } else if (velPercent > 1.0f) {
        velPercent = 1.0f;
    }
    if (anglePercent < 0.0f) {
        anglePercent = 0.0f;
    }
    velRange = 1.0f;
    float damageRange = 8.0f - velRange;
    damageRange = anglePercent * (0.5f * damageRange) + (velPercent * (0.5f * damageRange) + velRange);
    return damageRange;
}
#endif

// 0x801AD7B0, size 0x74, line 3318
void zEvePlayer::Rumble(unsigned int rumbleType) {
    if (this->zPlayerFlags & 0x40000) {
        if (rumbleType < 3) {
            this->zCommonPlayer::Rumble(rumbleType);
        } else {
            xRumble::Manager::Get()->Add(this->viewportIndex, this->pad, &zEvePlayerRumble::rumbleEffects[rumbleType - 3]);
        }
    }
}

// 0x801AD830, size 0x4, line 3335
void zEvePlayer::TurnedOnCheatMode() {
}

#ifdef NON_MATCHING
// 0x801AD840, size 0x78, line 3340. Compiles, but does not match the original code.
void zEvePlayer::SetupFirstPersonCam() {
    this->camFirstPerson.target = this->target;
    this->camFirstPerson.pad = this->pad;
    this->camFirstPerson.yOffset = 1.05f;
    this->camFirstPerson.atOffset = 0.4f;
    this->camFirstPerson.baseMat = (xMat4x3 *)this->frame;
    xVec3Copy(&this->camFirstPerson.basePos, &this->frame->mat.pos);
    this->camFirstPerson.fov = 1.4835298f;
}
#endif

// 0x801AD8C0, size 0xC, line 3540
xHierarchyBoundInitData *zEvePlayer::GetHierarchyBoundInitData() const {
    static xHierarchyBoundInitData bounds[3] = { { 0, 0.7f, 1 }, { 2, 0.6f, 1 }, { -2 } };
    return bounds;
}

// 0x801AD8D0, size 0xC, line 3552
float zEvePlayer::GetHierarchyMasterRadius() const {
    return 1.5f;
}

// 0x801AD8E0, size 0x4, line 3558
void zEvePlayer::LoadUpgrades() {
    this->zCommonPlayer::LoadUpgrades();
}

// 0x801AD8F0, size 0x4, line 3564
void zEvePlayer::LoadSetupUpgrades() {
    zCommonPlayer::LoadSetupUpgrades();
}

// 0x801AD900, size 0x4, line 3573
void zEvePlayer::SetupRumbles() {
    this->zCommonPlayer::SetupRumbles();
}

// 0x801D9BC0, size 0xF0, line 3670
namespace {
static inline const hkpCdBody *addRayHit_inl1(const hkpCdBody *v1_h1) {
    for (; v1_h1->m_parent; v1_h1 = v1_h1->m_parent) {
    }
    return v1_h1;
}
static inline char *addRayHit_inl2(const hkpCdBody *v1_h169) {
    char *v2_h169;
    if (((hkpCollidable *)v1_h169)->m_broadPhaseHandle.m_type == 1) {
        return (char *)v1_h169 + ((hkpCollidable *)v1_h169)->m_ownerOffset;
    }
    return 0;
}
void EveGroundChecker::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
    const hkpCdBody *v1 = &a0;
    xBase *base = 0;
    v1 = addRayHit_inl1(v1);
    char *v2 = addRayHit_inl2(v1);
    char *v3;
    if (((hkpCollidable *)v1)->m_broadPhaseHandle.m_type == 2) {
        v3 = (char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset;
    } else {
        v3 = 0;
    }
    if (v2) {
        base = (xBase *)*(int *)((char *)v2 + 0xc);
    } else if (v3) {
        base = (xBase *)*(int *)((char *)v3 + 0xc);
    }
    this->hitDistance = a1.m_hitFraction;
    if (base) {
        xEnt *pEnt = 0;
        if (base->baseFlags & 32) {
            pEnt = (xEnt *)base;
        }
        if (pEnt) {
            this->surface = xGetSurface(pEnt, a0.m_shapeKey, 0);
        }
    }
    this->hitIt = true;
    this->m_earlyOutHitFraction = 0.0f;
}
}

// 0x801AD910, size 0x1B8, line 3708
// TODO: bool @unnamed@WAD03_cpp@::RayCast(const xVec3 *, const xVec3 *, float &, int &)
//   locals: hkVector4 from; hkVector4 to; EveGroundChecker eveGroundProximityCollector; Sext::SurfaceGamePlay *surface; hk
//           MonitorStream *mStream; hkMonitorStream::TimerCommand *h

// 0x801ADB10, size 0x530, line 3764
// TODO: void zEvePlayer::Update_FX(float)
//   locals: xVec3 offset; float dist; int vfxType; float EMIT_RATE_SCALE; zFXScriptSpawnPt *spawnPt

// 0x801AE040, size 0xC, line 3889
float zEvePlayer::GetCapsuleHeight() {
    return 1.346199f;
}
