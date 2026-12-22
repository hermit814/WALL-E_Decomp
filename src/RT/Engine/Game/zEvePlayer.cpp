// 0x801A48A0, size 0x3B4, line 249
// TODO: void zEvePlayer::ParseIni()
//   locals: float DEFAULT_SPEED_NORMAL[6]; float DEFAULT_SPEED_JUMP[6]; float DEFAULT_ANIM_WALK[3]; float DEFAULT_ANIM_RUN
//           [3]

// 0x801A4C60, size 0x13FC, line 283
// TODO: void zEvePlayer::Init(xEntAsset *)
//   locals: zCharacterAsset *pCharacterAsset; xMat4x3 gunBarrelMatrix; int i

#ifdef NON_MATCHING
// 0x801A6060, size 0x340, line 596. Compiles, but does not match the original code.
void zEvePlayer::InitHandlingSettings() {
    this->openAreaTweaks.YAW_TURN_MAX_SPEED = 2.15f;
    this->openAreaTweaks.PITCH_TURN_MAX_SPEED = 1.75f;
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
    this->openAreaTweaks.YAW_TURN_MAX_SPEED_SLOW = 1.2f;
    this->openAreaTweaks.YAW_TURN_SPEED_THRESHOLD = 0.6f;
    this->openAreaTweaks.YAW_TURN_ACCEL = 40.0f;
    this->openAreaTweaks.PITCH_TURN_MAX_SPEED_SLOW = 0.8f;
    this->openAreaTweaks.PITCH_TURN_SPEED_THRESHOLD = 0.6f;
    this->openAreaTweaks.PITCH_TURN_ACCEL = 20.0f;
    this->openAreaTweaks.PITCH_ALLOWED_THRESHOLD = 0.0f;
    this->openAreaTweaks.MIN_MAX_ALTITUDE = 1.57f;
    this->openAreaTweaks.YAW_TURN_MAX_SPEED = 1.9f;
    this->openAreaTweaks.PITCH_TURN_MAX_SPEED = 1.5f;
    this->tunnelAreaTweaks.YAW_TURN_MAX_SPEED = 1.4f;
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
// TODO: void zEvePlayer::CopyHandlingSettings(EveTweaks, EveTweaks &)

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

#ifdef NON_MATCHING
// 0x801A7060, size 0xA4, line 856. Compiles, but does not match the original code.
void zEvePlayer::SceneSetup() {
    if (!sActiveEntity) {
        unsigned int t1 = xStrHash("ActivePlayerImmModelRef");
        unsigned long long t2 = xUIDMgrFindUID(t1);
        Overseer::ScadMgr *t3 = Overseer::GetScadManager();
        Overseer::Goodie *t4 = t3->FindGoodie(t2, true);
        if (t4) {
            sActiveEntity = (World::ImmediatePrototypeEntity *)t4->entityHandle.entity;
        }
    }
    ((VObj_3428_1_663C *)&this->engineSound)->f1();
}
#endif

// 0x801A7110, size 0xB38, line 867
// TODO: void zEvePlayer::Reset()
//   locals: xVec3 zeroVec; hkVector4 hk_pos; xVec3 *pos; hkVector4 gravity; hkpCharacterProxyCinfo cpci; hkpPropertyValue 
//           offVal; hkpPropertyValue onVal; hkpShape *temp_shape_capsule; hkpRigidBodyCinfo cinfo; hkVector4 v1; hkVector4
//            v0; float len; unsigned int levelID; int i

// 0x801A7C50, size 0x310, line 1050
// TODO: void zEvePlayer::LoadCheckPoint()

// 0x801A7F60, size 0x360, line 1061
// TODO: void zEvePlayer::LoadCheckPointB(xVec3, float)

// 0x801A82C0, size 0x1B4, line 1072
// TODO: void zEvePlayer::Exit()

#ifdef NON_MATCHING
// 0x801A84C0, size 0xA4, line 1114. Compiles, but does not match the original code.
void zEvePlayer::BeforeAnimMatrices(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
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
// TODO: void zEvePlayer::DefaultBeginUpdate(float)

// 0x801A8650, size 0x660, line 1163
// TODO: void zEvePlayer::DefaultUpdate(float)
//   locals: float toHitDistance; xVec3 targetDirection; xVec3 launchVector; bool hitdetected; float ang; bool autoTargetUp
//           dated; float zeroToOne; float zeroToOneMagnitude; int i; float slerpValue

#ifdef NON_MATCHING
// 0x801A8CB0, size 0x23C, line 1359. Compiles, but does not match the original code.
void zEvePlayer::DefaultMove(xScene *s, float dt, xEntFrame *frame) {
    xMat4x3 gunBarrelMatrix;
    float v1 = 0.4f;
    if (this->boostVel >= 0.0f) {
        v1 = 0.25f;
    }
    this->speedFraction = v1 * (this->boostVel / this->stdTweaks.FORCED_SPEED) + 1.0f;
    xModelGetBoneMat(gunBarrelMatrix, *this->model, 25);
    zTarget *t1 = this->target;
    *(int *)((char *)t1 + 0x78) = *((int *)&gunBarrelMatrix);
    *(int *)((char *)t1 + 0x7c) = *(int *)((char *)&gunBarrelMatrix + 0x4);
    *(int *)((char *)t1 + 0x80) = *(int *)((char *)&gunBarrelMatrix + 0x8);
    t1->targetSourceMatrix.flags = gunBarrelMatrix.flags;
    *(int *)((char *)t1 + 0x88) = *(int *)((char *)&gunBarrelMatrix + 0x10);
    *(int *)((char *)t1 + 0x8c) = *(int *)((char *)&gunBarrelMatrix + 0x14);
    *(int *)((char *)t1 + 0x90) = *(int *)((char *)&gunBarrelMatrix + 0x18);
    t1->targetSourceMatrix.pad1 = gunBarrelMatrix.pad1;
    *(int *)((char *)t1 + 0x98) = *(int *)((char *)&gunBarrelMatrix + 0x20);
    *(int *)((char *)t1 + 0x9c) = *(int *)((char *)&gunBarrelMatrix + 0x24);
    *(int *)((char *)t1 + 0xa0) = *(int *)((char *)&gunBarrelMatrix + 0x28);
    t1->targetSourceMatrix.pad2 = gunBarrelMatrix.pad2;
    *(int *)((char *)t1 + 0xa8) = *(int *)((char *)&gunBarrelMatrix + 0x30);
    *(int *)((char *)t1 + 0xac) = *(int *)((char *)&gunBarrelMatrix + 0x34);
    *(int *)((char *)t1 + 0xb0) = *(int *)((char *)&gunBarrelMatrix + 0x38);
    t1->targetSourceMatrix.pad3 = gunBarrelMatrix.pad3;
    int t2 = this->viewportIndex;
    this->target->cameraMatrix = zViewportGetCamera(t2)->camGroup.mat;
    if (this->laserDrawnTimer >= 0.0f) {
        this->laserDrawnTimer = this->laserDrawnTimer - dt;
    }
    if (this->rapidFireTimer >= 0.0f) {
        this->rapidFireTimer = this->rapidFireTimer - dt;
    }
    if (this->holdFireTimer >= 0.0f) {
        this->holdFireTimer = this->holdFireTimer - dt;
    }
    this->UpdatePipper(dt);
    this->zCommonPlayer::DefaultMove(s, dt, frame);
}
#endif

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
void zEvePlayer::CheatControl(float a0, float a1, float a2) {
    float tmp1;
    xVec3 velDir;
    xVec3 forwardV;
    xMat3x3 goalMat;
    xMat4x3 camMat;
    int t1 = this->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    float t3 = *(int *)((char *)t2 + 0xc0);
    *((int *)&forwardV) = t3;
    float t4 = *(int *)((char *)t2 + 0xc8);
    float t7 = forwardV.x;
    *(int *)((char *)&forwardV + 0x8) = t4;
    float t8 = *(int *)((char *)t2 + 0xc4);
    float t9 = forwardV.z;
    *(int *)((char *)&forwardV + 0x4) = t8;
    float t10 = t9 * t9 + (t7 * t7 + 0.0f * 0.0f);
    *((int *)&camMat) = *(int *)((char *)t2 + 0xa0);
    *(int *)((char *)&camMat + 0x4) = *(int *)((char *)t2 + 0xa4);
    *(int *)((char *)&camMat + 0x8) = *(int *)((char *)t2 + 0xa8);
    camMat.flags = t2->camGroup.mat.flags;
    *(int *)((char *)&camMat + 0x10) = *(int *)((char *)t2 + 0xb0);
    *(int *)((char *)&camMat + 0x14) = *(int *)((char *)t2 + 0xb4);
    *(int *)((char *)&camMat + 0x18) = *(int *)((char *)t2 + 0xb8);
    camMat.pad1 = t2->camGroup.mat.pad1;
    *(int *)((char *)&camMat + 0x20) = t3;
    *(int *)((char *)&camMat + 0x24) = t8;
    *(int *)((char *)&camMat + 0x28) = t4;
    camMat.pad2 = t2->camGroup.mat.pad2;
    *(int *)((char *)&camMat + 0x30) = *(int *)((char *)t2 + 0xd0);
    *(int *)((char *)&camMat + 0x34) = *(int *)((char *)t2 + 0xd4);
    *(int *)((char *)&camMat + 0x38) = *(int *)((char *)t2 + 0xd8);
    camMat.pad3 = t2->camGroup.mat.pad3;
    forwardV.y = 0.0f;
    float v3 = 0.0f;
    if (t10 >= 9.9999994e-11f) {
        float t11 = t10 * xrsqrt(t10);
        float t12 = 1.0f / t11;
        float t13 = forwardV.y * t12;
        float t14 = forwardV.z * t12;
        forwardV.x = forwardV.x * t12;
        forwardV.y = t13;
        forwardV.z = t14;
        v3 = t11;
    }
    if (v3 >= -1e-05f && v3 <= 1e-05f) {
        forwardV.x = 0.0f;
        forwardV.y = 0.0f;
        forwardV.z = 1.0f;
    }
    zPlayerInput *t15 = this->pad;
    float cheatBoost = 1.0f;
    if (this->pad && t15->On((zPlayerInputNS::Action)94, false, true)) {
        cheatBoost = 4.0f;
    }
    this->frame->vel.x = cheatBoost * (60.0f * (forwardV.x * a1 + -camMat.right.x * a0));
    this->frame->vel.y = 0.0f;
    this->frame->vel.z = cheatBoost * (60.0f * (forwardV.z * a1 + -camMat.right.z * a0));
    float t16 = this->frame->vel.y;
    float t17 = this->frame->vel.x;
    float t18 = this->frame->vel.z;
    velDir.x = t17;
    velDir.y = t16;
    velDir.z = t18;
    float t19 = t18 * t18 + (t17 * t17 + t16 * t16);
    float v4 = 0.0f;
    if (t19 >= 9.9999994e-11f) {
        float t20 = t19 * xrsqrt(t19);
        float t21 = 1.0f / t20;
        float t22 = velDir.y * t21;
        float t23 = velDir.z * t21;
        velDir.x = velDir.x * t21;
        velDir.y = t22;
        velDir.z = t23;
        v4 = t20;
    }
    if (!(v4 >= -1e-05f) || v4 > 1e-05f) {
        zTunnelCurve *t24 = this->tunnelCurve;
        if (t24) {
            xVec3 tmp2 = t24->curve.project_point(this->frame->mat.pos, &tmp1, &t24->playerDistToCurve, t24->prevPlayerU, -1.0f, -1.0f);
            float t25 = *((int *)&tmp2);
            float t26 = *(int *)((char *)&tmp2 + 0x4);
            float t27 = *(int *)((char *)&tmp2 + 0x8);
            t24->prevPlayerU = tmp1;
            t24->GetMatrixFromOffset(tmp1, &t24->playerMat);
            t24->playerMat.pos.x = t25;
            t24->playerMat.pos.y = t26;
            t24->playerMat.pos.z = t27;
        }
        float t28 = velDir.x;
        float t29 = velDir.y;
        float t30 = xVec3::m_UnitAxisY.y;
        float t31 = xVec3::m_UnitAxisY.z;
        float t32 = velDir.z;
        float t33 = t28 * t30;
        float t34 = xVec3::m_UnitAxisY.x;
        float t35 = t29 * t31;
        goalMat.at.x = t28;
        float t36 = t32 * t34;
        float t37 = t30 * t32 - t35;
        goalMat.at.y = t29;
        float t38 = t34 * t29 - t33;
        float t39 = t31 * t28 - t36;
        goalMat.at.z = t32;
        goalMat.up.x = t34;
        goalMat.up.y = t30;
        goalMat.up.z = t31;
        goalMat.right.x = t37;
        goalMat.right.y = t39;
        goalMat.right.z = t38;
        xQuatFromMat(&this->orientation, &goalMat);
        xEntFrame *t40 = this->frame;
        t40->mat.at.x = goalMat.at.x;
        t40->mat.at.y = goalMat.at.y;
        t40->mat.at.z = goalMat.at.z;
        xEntFrame *t41 = this->frame;
        t41->mat.up.x = goalMat.up.x;
        t41->mat.up.y = goalMat.up.y;
        t41->mat.up.z = goalMat.up.z;
        xEntFrame *t42 = this->frame;
        t42->mat.right.x = goalMat.right.x;
        t42->mat.right.y = goalMat.right.y;
        t42->mat.right.z = goalMat.right.z;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801AA250, size 0x710, line 1801. Compiles, but does not match the original code.
void zEvePlayer::TunnelControl(float a0, float a1, float a2) {
    float tmp1;
    xVec3 velDirDiff;
    xVec3 velDir;
    xMat3x3 goalMat;
    float t46;
    zTunnelCurve *t17;
    zTunnelCurve *t37;
    float t6;
    float t33;
    float t64;
    float t68;
    float t15;
    float t20;
    float t36;
    float t54;
    float t58;
    float t60;
    float t63;
    float t67;
    float t71;
    float t3;
    float t4;
    float t8;
    float t30;
    float t32;
    float t35;
    float t38;
    float v3;
    float v4;
    float t39;
    float t43;
    float t44;
    float t49;
    float t55;
    float t59;
    float t62;
    float t66;
    float t70;
    float t5;
    float t25;
    float t28;
    float t31;
    float t48;
    float t52;
    float t57;
    float t7;
    float t26;
    float t34;
    zTunnelCurve *t47;
    float t51;
    float t61;
    float t65;
    float t69;
    xEntFrame *t72;
    xEntFrame *t73;
    xEntFrame *t74;
    float t2;
    float t27;
    float t53;
    float t56;
    xEntFrame *t1;
    xEntFrame *t16;
    float t19;
    float t24;
    float t29;
    float t50;
    float t18;
    float t22;
    float t42;
    float t23;
    float t40;
    float t21;
    float t41;
    t1 = this->frame;
    t2 = t1->oldvel.x;
    velDir.x = t2;
    t3 = t1->oldvel.y;
    velDir.y = t3;
    t4 = t3 * t3;
    t5 = t1->oldvel.z;
    velDir.z = t5;
    t6 = t5 * t5 + (t2 * t2 + t4);
    if (!(t6 < 9.9999994e-11f)) {
        t7 = 1.0f / (t6 * xrsqrt(t6));
        t8 = velDir.y * t7;
        t15 = velDir.z * t7;
        velDir.x = velDir.x * t7;
        velDir.y = t8;
        velDir.z = t15;
    }
    t16 = this->frame;
    velDir.x = t16->oldmat.at.x;
    velDir.x = 0.0f;
    velDir.y = 0.0f;
    velDir.z = 0.0f;
    t17 = this->tunnelCurve;
    xVec3 tmp2 = t17->curve.project_point(t16->mat.pos, &tmp1, &t17->playerDistToCurve, t17->prevPlayerU, -1.0f, -1.0f);
    t18 = *((int *)&tmp2);
    t19 = *(int *)((char *)&tmp2 + 0x4);
    t20 = *(int *)((char *)&tmp2 + 0x8);
    t17->prevPlayerU = tmp1;
    t17->GetMatrixFromOffset(tmp1, &t17->playerMat);
    t17->playerMat.pos.x = t18;
    t17->playerMat.pos.y = t19;
    t17->playerMat.pos.z = t20;
    t21 = this->stdTweaks.CURVE_ASSIST_AMOUNT;
    t22 = (this->tunnelCurve->playerMat.at.y - velDir.y) * t21;
    t23 = (this->tunnelCurve->playerMat.at.x - velDir.x) * t21;
    t24 = this->tunnelCurve->playerMat.at.z - velDir.z;
    t25 = velDir.x;
    t26 = velDir.y + t22;
    velDirDiff.x = t23;
    t27 = t25 + t23;
    t28 = velDir.z;
    t29 = t24 * t21;
    velDirDiff.y = t22;
    t30 = t26 * t26;
    velDirDiff.z = t29;
    t31 = t28 + t29;
    t32 = t27 * t27 + t30;
    velDir.x = t27;
    velDir.y = t26;
    t33 = t31 * t31 + t32;
    velDir.z = t31;
    if (!(t33 < 9.9999994e-11f)) {
        t34 = 1.0f / (t33 * xrsqrt(t33));
        t35 = velDir.y * t34;
        t36 = velDir.z * t34;
        velDir.x = velDir.x * t34;
        velDir.y = t35;
        velDir.z = t36;
    }
    xVec3RotateOnAxis(velDir, velDir, this->tunnelCurve->playerMat.up, a2 * (-a0 * this->stdTweaks.YAW_TURN_MAX_SPEED));
    xVec3RotateOnAxis(velDir, velDir, *(const xVec3 *)&this->tunnelCurve->playerMat, a2 * (a1 * this->stdTweaks.PITCH_TURN_MAX_SPEED));
    t37 = this->tunnelCurve;
    t38 = velDir.z * t37->playerMat.at.z + (velDir.x * t37->playerMat.at.x + velDir.y * t37->playerMat.at.y);
    if (t38 < 0.70710677f) {
        if (t38 > 1.0f) {
            v3 = 1.0f;
        } else {
            v3 = t38;
        }
        if (v3 < -1.0f) {
            v4 = -1.0f;
        } else {
            v4 = v3;
        }
        xVec3Rotate(&velDir, &velDir, &t37->playerMat.at, (float)acos(v4) - 0.7853982f);
    }
    t39 = velDir.z * velDir.z + (velDir.x * velDir.x + velDir.y * velDir.y);
    if (t39 > 0.0f) {
        __fpclassifyf(t39);
    }
    t40 = velDir.y;
    t41 = velDir.x;
    t42 = velDir.z;
    t43 = t40 * t40;
    goalMat.at.x = t41;
    goalMat.at.y = t40;
    t44 = t41 * t41 + t43;
    goalMat.at.z = t42;
    t46 = t42 * t42 + t44;
    t47 = this->tunnelCurve;
    t48 = t47->playerMat.up.x;
    goalMat.up.x = t48;
    t49 = t42 * t48;
    t50 = t47->playerMat.up.y;
    goalMat.up.y = t50;
    t51 = t47->playerMat.up.z * t41 - t49;
    t52 = t48 * t40 - t41 * t50;
    t53 = t40 * t47->playerMat.up.z;
    goalMat.right.y = t51;
    t54 = t51 * t42;
    t55 = t52 * t41;
    goalMat.right.z = t52;
    t56 = t50 * t42 - t53;
    t57 = t40 * t52 - t54;
    goalMat.right.x = t56;
    t58 = t56 * t40;
    t59 = t42 * t56 - t55;
    goalMat.up.x = t57;
    t60 = t41 * t51 - t58;
    goalMat.up.y = t59;
    goalMat.up.z = t60;
    if (!(t46 < 9.9999994e-11f)) {
        t61 = 1.0f / (t46 * xrsqrt(t46));
        t62 = goalMat.at.y * t61;
        t63 = goalMat.at.z * t61;
        goalMat.at.x = goalMat.at.x * t61;
        goalMat.at.y = t62;
        goalMat.at.z = t63;
    }
    t64 = goalMat.up.z * goalMat.up.z + (goalMat.up.x * goalMat.up.x + goalMat.up.y * goalMat.up.y);
    if (!(t64 < 9.9999994e-11f)) {
        t65 = 1.0f / (t64 * xrsqrt(t64));
        t66 = goalMat.up.y * t65;
        t67 = goalMat.up.z * t65;
        goalMat.up.x = goalMat.up.x * t65;
        goalMat.up.y = t66;
        goalMat.up.z = t67;
    }
    t68 = goalMat.right.z * goalMat.right.z + (goalMat.right.x * goalMat.right.x + goalMat.right.y * goalMat.right.y);
    if (!(t68 < 9.9999994e-11f)) {
        t69 = 1.0f / (t68 * xrsqrt(t68));
        t70 = goalMat.right.y * t69;
        t71 = goalMat.right.z * t69;
        goalMat.right.x = goalMat.right.x * t69;
        goalMat.right.y = t70;
        goalMat.right.z = t71;
    }
    xQuatFromMat(&this->orientation, &goalMat);
    t72 = this->frame;
    t72->mat.at.x = goalMat.at.x;
    t72->mat.at.y = goalMat.at.y;
    t72->mat.at.z = goalMat.at.z;
    t73 = this->frame;
    t73->mat.up.x = goalMat.up.x;
    t73->mat.up.y = goalMat.up.y;
    t73->mat.up.z = goalMat.up.z;
    t74 = this->frame;
    t74->mat.right.x = goalMat.right.x;
    t74->mat.right.y = goalMat.right.y;
    t74->mat.right.z = goalMat.right.z;
    this->frame->vel.x = this->frame->mat.at.x * this->flightSpeed;
    this->frame->vel.y = this->frame->mat.at.y * this->flightSpeed;
    this->frame->vel.z = this->frame->mat.at.z * this->flightSpeed;
}
#endif

#ifdef NON_MATCHING
// 0x801AA960, size 0x650, line 1891. Compiles, but does not match the original code.
void zEvePlayer::HubControl(float a0, float a1, float a2) {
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
    if (!t1) {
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
    zPlayerInput *t1 = this->playerInput;
    bool t2 = t1->isDisabled;
    int v4;
    if (t2) {
        v4 = 0;
    } else {
        int v3;
        if (t1->isStickDisabled) {
            v3 = 0;
        } else {
            int v2;
            if (t1->disabledTypes[2]) {
                v2 = 0;
            } else {
                int v1;
                if (2 && !t1->curPadType) {
                    v1 = 0;
                } else {
                    v1 = 1;
                }
                v2 = v1;
            }
            v3 = v2;
        }
        v4 = v3;
    }
    int v8;
    if (t2) {
        v8 = 0;
    } else {
        int v7;
        if (t1->isStickDisabled) {
            v7 = 0;
        } else {
            int v6;
            if (t1->disabledTypes[2]) {
                v6 = 0;
            } else {
                int v5;
                if (2 && !t1->curPadType) {
                    v5 = 0;
                } else {
                    v5 = 1;
                }
                v6 = v5;
            }
            v7 = v6;
        }
        v8 = v7;
    }
    unsigned int v11;
    if (t2) {
        v11 = 0;
    } else {
        unsigned int v10;
        if (t1->isStickDisabled) {
            v10 = 0;
        } else {
            unsigned int v9;
            if (t1->disabledTypes[2]) {
                v9 = 0;
            } else {
                v9 = (unsigned int)(-t1->curPadType | t1->curPadType) >> 31;
            }
            v10 = v9;
        }
        v11 = v10;
    }
    if (v11) {
    }
    unsigned int v14;
    if (t2) {
        v14 = 0;
    } else {
        unsigned int v13;
        if (t1->isStickDisabled) {
            v13 = 0;
        } else {
            unsigned int v12;
            if (t1->disabledTypes[2]) {
                v12 = 0;
            } else {
                v12 = (unsigned int)(-t1->curPadType | t1->curPadType) >> 31;
            }
            v13 = v12;
        }
        v14 = v13;
    }
    if (this->cheatMode) {
        this->CheatControl(x, z, dt);
    } else {
        if (this->outOfBounds) {
            this->frame->vel = xVec3::m_Null;
        } else {
            float v15;
            float v16;
            if (this->gBoostChevron && this->chevronTurnTimeRemaining > -CHEVRON_TURN_TIME) {
                float t8 = 1.0f - this->chevronInfluence * (1.0f - fabsf(this->chevronTurnTimeRemaining / CHEVRON_TURN_TIME));
                v15 = z * t8;
                v16 = x * t8;
            } else {
                v15 = z;
                v16 = x;
            }
            zPlayerInput *t9 = this->pad;
            int v17;
            if (t9->isDisabled) {
                v17 = 0;
            } else {
                int t10 = t9->On((zPlayerInputNS::Action)34, true, true);
                v17 = t10;
            }
            if (v17) {
                zFXScriptSpawnPt *t11 = this->spawnPtBrake;
                if (!t11 && this->flightSpeed > 0.1f) {
                    zFXScriptSpawnPt *t12 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("EVE_BRAKE");
                    this->spawnPtBrake = t12;
                    t12->PoolInit(this->spawnPtBrake_Asset->fxScript, false);
                    this->spawnPtBrake->asset = this->spawnPtBrake_Asset->asset;
                    zFXScriptSpawnPt *t13 = this->spawnPtBrake;
                    t13->driver = this;
                    t13->attachBone = *(unsigned char *)((char *)t13->asset + 0x4c);
                    this->spawnPtBrake->model = this->model;
                    this->spawnPtBrake->InitDriverMat();
                    this->spawnPtBrake->AdjustMat(0);
                    this->spawnPtBrake->Setup();
                    this->spawnPtBrake->Run();
                } else {
                    if (this->flightSpeed < 0.1f && t11 && !t11->state) {
                        t11->Stop();
                        this->spawnPtBrake->Cleanup();
                        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->spawnPtBrake);
                        this->spawnPtBrake = 0;
                    }
                }
                float t14 = this->stdTweaks.MIN_FLIGHT_SPEED + 25.0f;
                if (this->flightSpeed > t14) {
                    float t15 = this->flightSpeed - 30.0f * dt;
                    this->flightSpeed = t15;
                    if (t15 < t14) {
                        this->flightSpeed = t14;
                    }
                }
                if (this->flightSpeed < this->stdTweaks.MIN_FLIGHT_SPEED + 25.0f) {
                    this->flightSpeed = 10.0f * dt + this->flightSpeed;
                }
            } else {
                zPlayerInput *t16 = this->pad;
                float v21;
                if (t16->isDisabled) {
                    v21 = 0.0f;
                } else {
                    float v20;
                    if ((globals.sceneCur->sceneID & 0xffffff00) == 0x574d4500) {
                        float leanLerp;
                        if (t16->On((zPlayerInputNS::Action)36, false, true)) {
                            leanLerp = 1.0f;
                        } else {
                            leanLerp = 0.0f;
                        }
                        v20 = leanLerp;
                    } else {
                        float v19;
                        if (!t16->On((zPlayerInputNS::Action)36, false, true)) {
                            float v18;
                            if (t16->On((zPlayerInputNS::Action)37, false, true)) {
                                v18 = 1.0f;
                            } else {
                                v18 = 0.0f;
                            }
                            v19 = v18;
                        } else {
                            v19 = 1.0f;
                        }
                        v20 = v19;
                    }
                    v21 = v20;
                }
                if (v21 != 0.0f) {
                    float t18 = this->stdTweaks.MAX_FLIGHT_SPEED * v21 + 25.0f;
                    if (!this->spawnPtAccelerate && this->flightSpeed > 0.5f * t18) {
                        zFXScriptSpawnPt *t19 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("EVE_ACCELERATE");
                        this->spawnPtAccelerate = t19;
                        t19->PoolInit(this->spawnPtAccelerate_Asset->fxScript, false);
                        this->spawnPtAccelerate->asset = this->spawnPtAccelerate_Asset->asset;
                        zFXScriptSpawnPt *t20 = this->spawnPtAccelerate;
                        t20->driver = this;
                        t20->attachBone = *(unsigned char *)((char *)t20->asset + 0x4c);
                        this->spawnPtAccelerate->model = this->model;
                        this->spawnPtAccelerate->InitDriverMat();
                        this->spawnPtAccelerate->AdjustMat(0);
                        this->spawnPtAccelerate->Setup();
                        this->spawnPtAccelerate->Run();
                    }
                    if (this->flightSpeed < t18) {
                        float t21 = 30.0f * dt + this->flightSpeed;
                        this->flightSpeed = t21;
                        if (t21 >= t18) {
                            this->flightSpeed = t18;
                        }
                    }
                    if (this->flightSpeed > t18) {
                        float t22 = this->flightSpeed - 10.0f * dt;
                        this->flightSpeed = t22;
                        if (t22 < t18) {
                            this->flightSpeed = t18;
                        }
                    }
                    if (this->spawnPtBrake) {
                        this->spawnPtBrake->Stop();
                        this->spawnPtBrake->Cleanup();
                        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->spawnPtBrake);
                        this->spawnPtBrake = 0;
                    }
                } else {
                    if (this->spawnPtBrake && !this->spawnPtBrake->state) {
                        this->spawnPtBrake->Stop();
                        this->spawnPtBrake->Cleanup();
                        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->spawnPtBrake);
                        this->spawnPtBrake = 0;
                    }
                    if (this->spawnPtAccelerate && !this->spawnPtAccelerate->state) {
                        this->spawnPtAccelerate->Stop();
                        this->spawnPtAccelerate->Cleanup();
                        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->spawnPtAccelerate);
                        this->spawnPtAccelerate = 0;
                    }
                    float t23 = this->stdTweaks.MIN_FLIGHT_SPEED + 25.0f;
                    if (this->flightSpeed > t23) {
                        float t24 = this->flightSpeed - 10.0f * dt;
                        this->flightSpeed = t24;
                        if (t24 < t23) {
                            this->flightSpeed = t23;
                        }
                    }
                    if (this->flightSpeed < this->stdTweaks.MIN_FLIGHT_SPEED + 25.0f) {
                        this->flightSpeed = 10.0f * dt + this->flightSpeed;
                    }
                }
            }
            if (this->tunnelCurve) {
                this->TunnelControl(v16, v15, dt);
            } else {
                this->HubControl(v16, v15, dt);
            }
            float t25 = this->impartedVel.z * this->impartedVel.z + (this->impartedVel.x * this->impartedVel.x + this->impartedVel.y * this->impartedVel.y);
            if (0.0f < t25 * xrsqrt1(t25)) {
                xEntFrame *t26 = this->frame;
                t26->vel.x = t26->vel.x + this->impartedVel.x;
                t26->vel.y = t26->vel.y + this->impartedVel.y;
                t26->vel.z = t26->vel.z + this->impartedVel.z;
                float t28 = this->impartedVel.y * 0.8f;
                float t31 = this->impartedVel.x * 0.8f;
                float t32 = this->impartedVel.z * 0.8f;
                this->impartedVel.y = t28;
                float t33 = t28 * t28;
                this->impartedVel.x = t31;
                float t34 = t31 * t31 + t33;
                this->impartedVel.z = t32;
                float t35 = t32 * t32 + t34;
                if (t35 * xrsqrt1(t35) < 0.001f) {
                    this->impartedVel.x = 0.0f;
                    this->impartedVel.y = 0.0f;
                    this->impartedVel.z = 0.0f;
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
            float t36 = this->leanBlend;
            float t37 = v16 - t36;
            if (t37 > 4.0f * dt) {
                this->leanBlend = 4.0f * dt + t36;
            } else {
                if (t37 < -4.0f * dt) {
                    this->leanBlend = t36 - 4.0f * dt;
                } else {
                    this->leanBlend = v16;
                }
            }
            float t38 = this->pitchBlend;
            float t39 = v15 - t38;
            if (t39 > 4.0f * dt) {
                this->pitchBlend = 4.0f * dt + t38;
            } else {
                if (t39 < -4.0f * dt) {
                    this->pitchBlend = t38 - 4.0f * dt;
                } else {
                    this->pitchBlend = v15;
                }
            }
            xAnimSingle *t40 = this->model->Anim->Single;
            unsigned int v22;
            if (t40->State) {
                v22 = t40->State->UserFlags;
            } else {
                v22 = 0;
            }
            xAnimSingle *t41 = t40->Blend;
            int v23;
            if (t41 && t41->State) {
                v23 = 1;
            } else {
                v23 = 0;
            }
            int v24;
            if (v23) {
                v24 = t41->State->UserFlags | 0x80000000;
            } else {
                v24 = 0;
            }
            float t42 = (this->flightSpeed - this->stdTweaks.MIN_FLIGHT_SPEED) / (this->stdTweaks.MAX_FLIGHT_SPEED - this->stdTweaks.MIN_FLIGHT_SPEED);
            this->walkLerp = t42;
            float v25;
            if (t42 < 1.0f) {
                v25 = t42;
            } else {
                v25 = 1.0f;
            }
            if (!(0.0f > v25)) {
            }
            float t43 = 1.0f + this->leanBlend;
            float t44 = 1.0f + this->pitchBlend;
            if (v22 & 16) {
                if (this->model->Anim->Single->State->Data->NumAnims[2] == 2) {
                    this->model->Anim->Single->BilinearLerp[2] = this->walkLerp;
                }
                if (this->model->Anim->Single->State->Data->NumAnims[1] == 3) {
                    this->model->Anim->Single->BilinearLerp[1] = t44;
                }
                if (v22 & 0x2000000) {
                    float stickMag;
                    if (v16 < 0.0f) {
                        stickMag = 0.0f;
                    } else {
                        stickMag = 2.0f;
                    }
                    this->model->Anim->Single->BilinearLerp[0] = stickMag;
                } else {
                    this->model->Anim->Single->BilinearLerp[0] = t43;
                }
            }
            if (v24 & 16) {
                if (this->model->Anim->Single->Blend->State->Data->NumAnims[2] == 2) {
                    this->model->Anim->Single->Blend->BilinearLerp[2] = this->walkLerp;
                }
                if (this->model->Anim->Single->State->Data->NumAnims[1] == 3) {
                    this->model->Anim->Single->BilinearLerp[1] = t44;
                }
                if (v24 & 0x2000000) {
                    float stickNormMag;
                    if (v16 < 0.0f) {
                        stickNormMag = 0.0f;
                    } else {
                        stickNormMag = 2.0f;
                    }
                    this->model->Anim->Single->Blend->BilinearLerp[0] = stickNormMag;
                } else {
                    this->model->Anim->Single->Blend->BilinearLerp[0] = t43;
                }
            }
        }
    }
}
#endif

// 0x801ABB10, size 0x6C, line 2346
// TODO: void zEvePlayer::AbsControl(float, float, float)
//   locals: xVec2 eveControlPos

// 0x801ABB80, size 0x34C, line 2369
// TODO: void zEvePlayer::UpdatePipper(float)
//   locals: xVec2 getIRResult; float x; float y; float pipperX; float pipperY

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

// 0x801ACCB0, size 0x7C4, line 2885
// TODO: bool zEvePlayer::Damage(const zCombatDamageInfo &)
//   locals: zHitSource hitSource; bool noJuggleDamage; float damage; float newHitPoints; int damageResponse; xVec3 knockba
//           ck; xEnt *ent; xVec3 impartVelocityVec; float horiz

#ifdef NON_MATCHING
// 0x801AD480, size 0x25C, line 3172. Compiles, but does not match the original code.
void zEvePlayer::HandleSurfaceDamage(float dt) {
    zCombatDamageInfo damageInfo;
    if (!this->IsDead() && !(this->uCommonPlayerFlags & 8192) && globals.settings.TakeDamage) {
        float t1 = this->damageSurfaceRate;
        this->damageSurfaceElapsedTime = this->damageSurfaceElapsedTime + dt;
        if (t1 < 1e-05f && this->retainDamageTimer < 1e-05f) {
            this->spawnPtLightDamageElectricity->Stop();
            this->spawnPtLightDamageElectricity->Cleanup();
            this->spawnPtLightDamageSparks->Stop();
            this->spawnPtLightDamageSparks->Cleanup();
            this->damageSurfaceElapsedTime = 0.0f;
        } else {
            damageInfo.flags = 0;
            damageInfo.from = 0;
            damageInfo.source = (zHitSource)16;
            damageInfo.target = (zHitTarget)0;
            damageInfo.knockback.x = 0.0f;
            damageInfo.knockback.y = 0.0f;
            damageInfo.knockback.z = 0.0f;
            damageInfo.hitLocation.x = 0.0f;
            damageInfo.hitLocation.y = 0.0f;
            damageInfo.hitLocation.z = 0.0f;
            damageInfo.direction.x = 0.0f;
            damageInfo.direction.y = 0.0f;
            damageInfo.direction.z = 0.0f;
            if (this->damageSurfaceRate > 0.0f) {
                if (!this->damageSurface) {
                    zFXScriptSpawnPt *t2 = this->spawnPtLightDamageSparks;
                    if (t2->state) {
                        unsigned char n1 = *(unsigned char *)((char *)t2->asset + 0x4c);
                        t2->driver = this;
                        t2->attachBone = n1;
                        this->spawnPtLightDamageSparks->model = this->model;
                        this->spawnPtLightDamageSparks->InitDriverMat();
                        this->spawnPtLightDamageSparks->AdjustMat(0);
                        this->spawnPtLightDamageSparks->Setup();
                        this->spawnPtLightDamageSparks->Run();
                    }
                } else {
                    zFXScriptSpawnPt *t3 = this->spawnPtLightDamageElectricity;
                    if (t3->state) {
                        unsigned char n2 = *(unsigned char *)((char *)t3->asset + 0x4c);
                        t3->driver = this;
                        t3->attachBone = n2;
                        this->spawnPtLightDamageElectricity->model = this->model;
                        this->spawnPtLightDamageElectricity->InitDriverMat();
                        this->spawnPtLightDamageElectricity->AdjustMat(0);
                        this->spawnPtLightDamageElectricity->Setup();
                        this->spawnPtLightDamageElectricity->Run();
                    }
                }
                float n3 = RETAIN_DOT_DAMAGE_TIME;
                float n4 = this->damageSurfaceRate * dt;
                this->retainDamageTimer = n3;
                damageInfo.damage = n4;
                zCombatDamage(this, damageInfo);
                float n5 = this->damageSurfaceRate;
                Sext::SurfaceGamePlay *n6 = this->damageSurface;
                xBase *n7 = this->damageSurfaceObject;
                this->lastDamageSurfaceRate = n5;
                this->lastDamageSurface = n6;
                this->lastDamageSurfaceObject = n7;
            } else {
                if (this->retainDamageTimer > 0.0f) {
                    float n8 = this->retainDamageTimer - dt;
                    float n9 = this->lastDamageSurfaceRate * dt;
                    this->retainDamageTimer = n8;
                    damageInfo.damage = n9;
                    zCombatDamage(this, damageInfo);
                    this->damageSurfaceElapsedTime = 0.0f;
                }
            }
        }
    } else {
        this->damageSurfaceElapsedTime = 0.0f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801AD6E0, size 0xD0, line 3264. Compiles, but does not match the original code.
float zEvePlayer::GetWallDamage(const xVec3 &a0, const xVec3 &a1, float a2) {
    xVec3 inwardNormal;
    float t5;
    float t14;
    float t9;
    float t3;
    float t11;
    float t13;
    float anglePercent;
    float t7;
    float t12;
    float t2;
    float t10;
    float t1;
    float t6;
    float v1;
    float velPercent;
    t1 = -a1.x;
    t2 = a0.y;
    t3 = -a1.y;
    t5 = a1.z;
    t6 = (a2 - this->stdTweaks.MIN_FLIGHT_SPEED) / (this->stdTweaks.MAX_FLIGHT_SPEED - this->stdTweaks.MIN_FLIGHT_SPEED);
    inwardNormal.y = t3;
    t7 = a0.x;
    t9 = a0.z;
    inwardNormal.x = t1;
    t10 = -t5;
    t11 = (float)t1;
    t12 = t2 * (float)t3;
    inwardNormal.z = t10;
    t13 = t9 * (float)t10 + (t7 * t11 + t12);
    if (t6 < 0.0f) {
        v1 = 0.0f;
    } else {
        if (t6 > 1.0f) {
            velPercent = 1.0f;
        } else {
            velPercent = t6;
        }
        v1 = velPercent;
    }
    if (t13 < 0.0f) {
        anglePercent = 0.0f;
    } else {
        anglePercent = t13;
    }
    t14 = 0.5f * (8.0f - 1.0f);
    return anglePercent * t14 + (v1 * t14 + 1.0f);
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
    int t1 = *(int *)((char *)this + 0x694);
    int t2 = *(int *)((char *)this + 0x58);
    *(int *)((char *)this + 0x2b0) = *(int *)((char *)this + 0x67c);
    *(int *)((char *)this + 0x2b4) = t1;
    *(float *)((char *)this + 0x298) = 1.05f;
    *(float *)((char *)this + 0x29c) = 0.4f;
    *(int *)((char *)this + 0x2b8) = t2;
    int t3 = *(int *)((char *)t2 + 0x34);
    int t4 = *(int *)((char *)t2 + 0x38);
    *(float *)((char *)this + 0x2bc) = *(int *)((char *)t2 + 0x30);
    *(float *)((char *)this + 0x2c0) = t3;
    *(float *)((char *)this + 0x2c4) = t4;
    *(float *)((char *)this + 0x1a4) = 1.4835298f;
}
#endif

// 0x801AD8C0, size 0xC, line 3540
// TODO: xHierarchyBoundInitData * zEvePlayer::GetHierarchyBoundInitData() const

// 0x801AD8D0, size 0xC, line 3552
float zEvePlayer::GetHierarchyMasterRadius() const {
    return 1.5f;
}

// 0x801AD8E0, size 0x4, line 3558
void zEvePlayer::LoadUpgrades() {
    this->zCommonPlayer::LoadUpgrades();
}

#ifdef NON_MATCHING
// 0x801AD8F0, size 0x4, line 3564. Compiles, but does not match the original code.
void zEvePlayer::LoadSetupUpgrades() {
    this->LoadSetupUpgrades();
}
#endif

// 0x801AD900, size 0x4, line 3573
void zEvePlayer::SetupRumbles() {
    this->zCommonPlayer::SetupRumbles();
}

// 0x801D9BC0, size 0xF0, line 3670
// TODO: void @unnamed@WAD03_cpp@::EveGroundChecker::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: xBase *base; xEnt *pEnt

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
