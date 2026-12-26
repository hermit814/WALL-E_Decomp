#ifdef NON_MATCHING
// 0x801908F0, size 0x3AC, line 333. Compiles, but does not match the original code.
void zWallePlayer::ParseIni() {
    this->normalTurnFactor = 6.0f;
    xModelAssetParam *t1 = this->parameters;
    unsigned short t2 = this->parametersSize;
    this->normalTurnFactor = zParamGetFloat(t1, t2, "NormalTurnFactor", 6.0f);
    this->stoppedTurnSpeedUp = 1.0f;
    xModelAssetParam *t3 = this->parameters;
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
    float DEFAULT_SPEED_NORMAL[6] = { 0.6f, 3.0f, 7.5f, 0.5f, 0.9f, 1.0f };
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
    float DEFAULT_SPEED_JUMP[6] = { 0.6f, 3.0f, 6.0f, 0.1f, 0.9f, 1.0f };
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
    this->moveDeceleration = 6.0f;
    xModelAssetParam *t23 = this->parameters;
    unsigned short t24 = this->parametersSize;
    this->moveDeceleration = zParamGetFloat(t23, t24, "MoveDeceleration", 6.0f);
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
    this->WALK_USE_MINSPEED = false;
    unsigned short t34 = this->parametersSize;
    this->WALK_USE_MINSPEED = zParamGetInt(t33, t34, "UseMinimumWalkSpeed", 0) != 0;
    this->zCommonPlayer::ParseIni();
}
#endif

// 0x80190CA0, size 0x1950, line 369
// TODO: void zWallePlayer::Init(xEntAsset *)
//   locals: unsigned int mySize; unsigned long long characterAssetID; zCharacterAsset *pCharacterAsset; zCombat *combat; i
//           nt i

// 0x801925F0, size 0xCF0, line 754
void zWallePlayer::InitActions() {
    this->actionManager.listSize = 36;
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 144, 0, (eMemMgrTag)47);
    this->actionManager.actionList = (zPlayerAction **)t1;
    memset(t1, 0, 144);
    this->actionManager.enableFlagsCount = 2;
    this->actionManager.enableFlags = (unsigned int *)xMemAlloc((Memory::GlobalHeapEnum)0, 8, 0, (eMemMgrTag)47);
    this->actionManager.currentAction = 0;
    void *t2 = xMemAlloc((Memory::GlobalHeapEnum)0, 1760, 0, (eMemMgrTag)47);
    if (t2) {
        *(int *)((char *)t2 + 0x8) = (int)__vt__16zWallePlayerIdle;
    }
    *(zWallePlayer **)((char *)t2 + 0x4) = this;
    *(zPlayerActionManager **)t2 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t2)->f3()] = (zPlayerAction *)t2;
    void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t3) {
        *(int *)((char *)t3 + 0x8) = (int)__vt__20zWallePlayerSkidStop;
    }
    *(zWallePlayer **)((char *)t3 + 0x4) = this;
    *(zPlayerActionManager **)t3 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t3)->f3()] = (zPlayerAction *)t3;
    void *t4 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t4) {
        *(int *)((char *)t4 + 0x8) = (int)__vt__16zWallePlayerWalk;
    }
    *(zWallePlayer **)((char *)t4 + 0x4) = this;
    *(zPlayerActionManager **)t4 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t4)->f3()] = (zPlayerAction *)t4;
    void *t5 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t5) {
        *(int *)((char *)t5 + 0x8) = (int)__vt__15zWallePlayerRun;
    }
    *(zWallePlayer **)((char *)t5 + 0x4) = this;
    *(zPlayerActionManager **)t5 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t5)->f3()] = (zPlayerAction *)t5;
    void *t6 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t6) {
        *(int *)((char *)t6 + 0x8) = (int)__vt__16zWallePlayerSlip;
    }
    *(zWallePlayer **)((char *)t6 + 0x4) = this;
    *(zPlayerActionManager **)t6 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t6)->f3()] = (zPlayerAction *)t6;
    void *t7 = xMemAlloc((Memory::GlobalHeapEnum)0, 20, 0, (eMemMgrTag)47);
    if (t7) {
        *(int *)((char *)t7 + 0x8) = (int)__vt__16zWallePlayerFall;
    }
    *(zWallePlayer **)((char *)t7 + 0x4) = this;
    *(zPlayerActionManager **)t7 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t7)->f3()] = (zPlayerAction *)t7;
    void *t8 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t8) {
        *(int *)((char *)t8 + 0x8) = (int)__vt__18zPlayerFallToDeath;
    }
    *(zWallePlayer **)((char *)t8 + 0x4) = this;
    *(zPlayerActionManager **)t8 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t8)->f3()] = (zPlayerAction *)t8;
    void *t9 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t9) {
        *(int *)((char *)t9 + 0x8) = (int)__vt__16zWallePlayerLand;
    }
    *(zWallePlayer **)((char *)t9 + 0x4) = this;
    *(zPlayerActionManager **)t9 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t9)->f3()] = (zPlayerAction *)t9;
    void *t10 = xMemAlloc((Memory::GlobalHeapEnum)0, 36, 0, (eMemMgrTag)47);
    if (t10) {
        *(int *)((char *)t10 + 0x8) = (int)__vt__16zPlayerTriggered;
    }
    *(zWallePlayer **)((char *)t10 + 0x4) = this;
    *(zPlayerActionManager **)t10 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t10)->f3()] = (zPlayerAction *)t10;
    void *t11 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t11) {
        *(int *)((char *)t11 + 0x8) = (int)__vt__21zWallePlayerHitLaunch;
    }
    *(zWallePlayer **)((char *)t11 + 0x4) = this;
    *(zPlayerActionManager **)t11 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t11)->f3()] = (zPlayerAction *)t11;
    void *t12 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t12) {
        *(int *)((char *)t12 + 0x8) = (int)__vt__20zWallePlayerDefeated;
    }
    *(zWallePlayer **)((char *)t12 + 0x4) = this;
    *(zPlayerActionManager **)t12 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t12)->f3()] = (zPlayerAction *)t12;
    void *t13 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)47);
    if (t13) {
        *(int *)((char *)t13 + 0x8) = (int)__vt__18zPlayerBoardLaunch;
    }
    *(zWallePlayer **)((char *)t13 + 0x4) = this;
    *(zPlayerActionManager **)t13 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t13)->f3()] = (zPlayerAction *)t13;
    void *t14 = xMemAlloc((Memory::GlobalHeapEnum)0, 24, 0, (eMemMgrTag)47);
    if (t14) {
        *(int *)((char *)t14 + 0x8) = (int)__vt__18zPlayerChargeboard;
    }
    *(zWallePlayer **)((char *)t14 + 0x4) = this;
    *(zPlayerActionManager **)t14 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t14)->f3()] = (zPlayerAction *)t14;
    void *t15 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t15) {
        *(int *)((char *)t15 + 0x8) = (int)__vt__19zPlayerActionLaunch;
    }
    *(zWallePlayer **)((char *)t15 + 0x4) = this;
    *(zPlayerActionManager **)t15 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t15)->f3()] = (zPlayerAction *)t15;
    void *t16 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)47);
    if (t16) {
        *(int *)((char *)t16 + 0x8) = (int)__vt__27zCommonPlayerActionPushPull;
    }
    *(zWallePlayer **)((char *)t16 + 0x4) = this;
    *(zPlayerActionManager **)t16 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t16)->f3()] = (zPlayerAction *)t16;
    void *t17 = xMemAlloc((Memory::GlobalHeapEnum)0, 20, 0, (eMemMgrTag)47);
    if (t17) {
        *(int *)((char *)t17 + 0x8) = (int)__vt__18zPlayerSwitchLever;
        *(float *)((char *)t17 + 0xc) = 0.26666668f;
    }
    *(zWallePlayer **)((char *)t17 + 0x4) = this;
    *(zPlayerActionManager **)t17 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t17)->f3()] = (zPlayerAction *)t17;
    void *t18 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t18) {
        *(int *)((char *)t18 + 0x8) = (int)__vt__16zWallePlayerDash;
    }
    *(zWallePlayer **)((char *)t18 + 0x4) = this;
    *(zPlayerActionManager **)t18 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t18)->f3()] = (zPlayerAction *)t18;
    void *t19 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t19) {
        *(int *)((char *)t19 + 0x8) = (int)__vt__21zWallePlayerWalkStart;
    }
    *(zWallePlayer **)((char *)t19 + 0x4) = this;
    *(zPlayerActionManager **)t19 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t19)->f3()] = (zPlayerAction *)t19;
    void *t20 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t20) {
        *(int *)((char *)t20 + 0x8) = (int)__vt__12zPlayerMGWin;
    }
    *(zWallePlayer **)((char *)t20 + 0x4) = this;
    *(zPlayerActionManager **)t20 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t20)->f3()] = (zPlayerAction *)t20;
    void *t21 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t21) {
        *(int *)((char *)t21 + 0x8) = (int)__vt__18zWallePlayerMGLose;
    }
    *(zWallePlayer **)((char *)t21 + 0x4) = this;
    *(zPlayerActionManager **)t21 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t21)->f3()] = (zPlayerAction *)t21;
    void *t22 = xMemAlloc((Memory::GlobalHeapEnum)0, 44, 0, (eMemMgrTag)47);
    if (t22) {
        *(int *)((char *)t22 + 0x8) = (int)__vt__20zWallePlayerIntoCube;
    }
    *(zWallePlayer **)((char *)t22 + 0x4) = this;
    *(zPlayerActionManager **)t22 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t22)->f3()] = (zPlayerAction *)t22;
    void *t23 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t23) {
        *(int *)((char *)t23 + 0x8) = (int)__vt__24zWallePlayerCompactTrash;
    }
    *(zWallePlayer **)((char *)t23 + 0x4) = this;
    *(zPlayerActionManager **)t23 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t23)->f3()] = (zPlayerAction *)t23;
    void *t24 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t24) {
        *(int *)((char *)t24 + 0x8) = (int)__vt__19zWallePlayerReverse;
    }
    *(zWallePlayer **)((char *)t24 + 0x4) = this;
    *(zPlayerActionManager **)t24 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t24)->f3()] = (zPlayerAction *)t24;
    void *t25 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)47);
    if (t25) {
        *(int *)((char *)t25 + 0x8) = (int)__vt__21zWallePlayerStorkJump;
    }
    *(zWallePlayer **)((char *)t25 + 0x4) = this;
    *(zPlayerActionManager **)t25 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t25)->f3()] = (zPlayerAction *)t25;
    void *t26 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t26) {
        *(int *)((char *)t26 + 0x8) = (int)__vt__30zWallePlayerContextSwitchLever;
    }
    *(zWallePlayer **)((char *)t26 + 0x4) = this;
    *(zPlayerActionManager **)t26 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t26)->f3()] = (zPlayerAction *)t26;
    void *t27 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t27) {
        *(int *)((char *)t27 + 0x8) = (int)__vt__36zWallePlayerContextFixVendingMachine;
    }
    *(zWallePlayer **)((char *)t27 + 0x4) = this;
    *(zPlayerActionManager **)t27 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t27)->f3()] = (zPlayerAction *)t27;
    void *t28 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t28) {
        *(int *)((char *)t28 + 0x8) = (int)__vt__31zWallePlayerContextOverHeadGrab;
    }
    *(zWallePlayer **)((char *)t28 + 0x4) = this;
    *(zPlayerActionManager **)t28 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t28)->f3()] = (zPlayerAction *)t28;
    void *t29 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t29) {
        *(int *)((char *)t29 + 0x8) = (int)__vt__29zWallePlayerContextPickUpCube;
    }
    *(zWallePlayer **)((char *)t29 + 0x4) = this;
    *(zPlayerActionManager **)t29 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t29)->f3()] = (zPlayerAction *)t29;
    void *t30 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t30) {
        *(int *)((char *)t30 + 0x8) = (int)__vt__21zWallePlayerThrowCube;
    }
    *(zWallePlayer **)((char *)t30 + 0x4) = this;
    *(zPlayerActionManager **)t30 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t30)->f3()] = (zPlayerAction *)t30;
    void *t31 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t31) {
        *(int *)((char *)t31 + 0x8) = (int)__vt__20zWallePlayerShootGun;
    }
    *(zWallePlayer **)((char *)t31 + 0x4) = this;
    *(zPlayerActionManager **)t31 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t31)->f3()] = (zPlayerAction *)t31;
    void *t32 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t32) {
        *(int *)((char *)t32 + 0x8) = (int)__vt__22zWallePlayerSwitchCube;
    }
    *(zWallePlayer **)((char *)t32 + 0x4) = this;
    *(zPlayerActionManager **)t32 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t32)->f3()] = (zPlayerAction *)t32;
    void *t33 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t33) {
        *(int *)((char *)t33 + 0x8) = (int)__vt__24zWallePlayerZeroPointHit;
    }
    *(zWallePlayer **)((char *)t33 + 0x4) = this;
    *(zPlayerActionManager **)t33 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t33)->f3()] = (zPlayerAction *)t33;
    void *t34 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t34) {
        *(int *)((char *)t34 + 0x8) = (int)__vt__27zWallePlayerZeroPointLaunch;
    }
    *(zWallePlayer **)((char *)t34 + 0x4) = this;
    *(zPlayerActionManager **)t34 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t34)->f3()] = (zPlayerAction *)t34;
    void *t35 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t35) {
        *(int *)((char *)t35 + 0x8) = (int)__vt__25zWallePlayerZeroPointLand;
    }
    *(zWallePlayer **)((char *)t35 + 0x4) = this;
    *(zPlayerActionManager **)t35 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t35)->f3()] = (zPlayerAction *)t35;
    void *t36 = xMemAlloc((Memory::GlobalHeapEnum)0, 12, 0, (eMemMgrTag)47);
    if (t36) {
        *(int *)((char *)t36 + 0x8) = (int)__vt__22zWallePlayerRegenerate;
    }
    *(zWallePlayer **)((char *)t36 + 0x4) = this;
    *(zPlayerActionManager **)t36 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t36)->f3()] = (zPlayerAction *)t36;
    void *t37 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)47);
    if (t37) {
        *(int *)((char *)t37 + 0x8) = (int)__vt__17zWallePlayerCheat;
    }
    *(zWallePlayer **)((char *)t37 + 0x4) = this;
    *(zPlayerActionManager **)t37 = &this->actionManager;
    this->actionManager.actionList[((VObj_8_3_005A *)t37)->f3()] = (zPlayerAction *)t37;
}

// 0x801932E0, size 0xA4, line 802
void zWallePlayer::SceneSetup() {
    if (!sActiveEntity) {
        unsigned int t1 = xStrHash("ActivePlayerImmModelRef");
        Overseer::Goodie *t2 = Overseer::GetScadManager()->FindGoodie(xUIDMgrFindUID(t1), true);
        if (t2) {
            sActiveEntity = (World::ImmediatePrototypeEntity *)t2->entityHandle.entity;
        }
    }
    ((VObj_0_1_663C *)&this->engineSound)->f1();
}

// 0x80193390, size 0xBCC, line 830
// TODO: void zWallePlayer::Reset()
//   locals: zNPCBase *slaveNPC; hkVector4 hk_pos; hkpPropertyValue prop; xVec3 *pos; hkVector4 gravity; hkpCharacterProxyC
//           info cpci; hkpShape *temp_shape; hkpShape *temp_shape_ball; hkpRigidBodyCinfo cinfo; hkVector4 v1; hkVector4 v
//           0; float len; float capHeight; int i

// 0x80194100, size 0x64, line 1101
void zWallePlayer::ResetEve() {
    this->eve = 0;
    zPlayerAction **t1 = this->actionManager.actionList;
    this->gEveVisible = false;
    this->gEveHasTarget = false;
    this->gEveControl = false;
    this->eveGrabbed = false;
    this->inStorkJump = false;
    this->wantEndStorkJump = false;
    this->evePos = 0;
    this->waleProjectileObjID = 0;
    this->projectileEveID = 0;
    zPlayerAction *t2 = t1[24];
    this->eveGasTank = ((zWallePlayerStorkJump *)t2)->GetGasTankSize();
}

// 0x80194170, size 0x2E4, line 1117
// TODO: void zWallePlayer::LoadCheckPoint()
//   locals: zNPCBase *slaveNPC

// 0x80194460, size 0x328, line 1131
// TODO: void zWallePlayer::LoadCheckPointB(xVec3, float)
//   locals: zNPCBase *slaveNPC

#ifdef NON_MATCHING
// 0x80194790, size 0x1F4, line 1145. Compiles, but does not match the original code.
void zWallePlayer::Exit() {
    xHavok_ImmediateRemoveFromSimWorld(this->pRigidBodyBall);
    xHavok_ImmediateRemoveFromSimWorld(this->pRigidBodyCube);
    zPlayerRigidBodyCollisionListener *t1 = this->pcollisionListenerCube;
    if (t1 != 0) {
        ((VObj_0_4_E8EA *)t1)->f4(-1);
    }
    if (t1 != 0) {
        Memory::FreeGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
    zPlayerRigidBodyCollisionListener *t2 = this->pcollisionListenerBall;
    if (t2 != 0) {
        ((VObj_0_4_E8EA *)t2)->f4(-1);
    }
    if (t2 != 0) {
        Memory::FreeGlobalHeap(t2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
    hkpCharacterProxy *t3 = this->pCharacterProxy;
    this->pRigidBodyCube = 0;
    this->pRigidBodyBall = 0;
    this->pRigidBody = 0;
    if (t3 != 0) {
        if (*(unsigned short *)((char *)t3 + 0x4) != 0) {
            short t4 = *(short *)((char *)t3 + 0x6);
            *(unsigned short *)((char *)t3 + 0x6) = t4 - 1;
            if ((short)(t4 - 1) == 0 && t3 != 0) {
                ((VObj_0_0_E8EA *)t3)->f0(1);
            }
        }
        this->pCharacterProxy = 0;
    }
    xHavok_ImmediateRemoveFromSimWorldPhantomObject(this->pTreadRayPhantom);
    this->pTreadRayPhantom->removeReference();
    this->pTreadRayPhantom = 0;
    xHavok_ImmediateRemoveFromSimWorldPhantom(this->pPhantomObject);
    zPlayerInput *t5 = this->pad;
    this->pPhantomObject = 0;
    if (t5 != 0) {
        unsigned int v5;
        if (t5 == 0) {
            v5 = 0x7fc00000;
        } else {
            unsigned int v4;
            if (&zPlayerInputNS::padManager != (zPlayerInputPadMgr *)t5) {
                unsigned int v3;
                if (&zPlayerInputNS::padManager.allPads[1] != (zPlayerInputPadMgr::PadData *)t5) {
                    unsigned int v2;
                    if (&zPlayerInputNS::padManager.allPads[2] != (zPlayerInputPadMgr::PadData *)t5) {
                        unsigned int v1;
                        if (&zPlayerInputNS::padManager.allPads[3] != (zPlayerInputPadMgr::PadData *)t5) {
                            v1 = 0x7fc00000;
                        } else {
                            v1 = zPlayerInputNS::padManager.allPads[3].gamePort;
                        }
                        v2 = v1;
                    } else {
                        v2 = zPlayerInputNS::padManager.allPads[2].gamePort;
                    }
                    v3 = v2;
                } else {
                    v3 = zPlayerInputNS::padManager.allPads[1].gamePort;
                }
                v4 = v3;
            } else {
                v4 = zPlayerInputNS::padManager.allPads[0].gamePort;
            }
            v5 = v4;
        }
        this->lastUsedPadMRI = v5;
    } else {
        this->lastUsedPadMRI = -1;
    }
    zTarget *t6 = this->target;
    if (t6 != 0) {
        Memory::FreeGlobalHeap(t6, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
    this->target = 0;
    ((VObj_0_3_663C *)&this->engineSound)->f3();
    this->zCommonPlayer::Exit();
}
#endif

// 0x801949D0, size 0xB6C, line 1187
// TODO: void zWallePlayer::DefaultBeginUpdate(float)
//   locals: xVec3 *oldpos; xVec3 dir; hkVector4 pos; hkQuaternion quat; xVec3 waleHeadLoc; xVec3 waleAnchorLoc; hkVector4 
//           newDir; float positiveCosine; float slopDot; int i; float tempVecLength; hkVector4 tempVec; float friction; xV
//           ec3 addedVelocity; xVec3 surfaceTestVec

#ifdef NON_MATCHING
// 0x80195540, size 0x11FC, line 1379. Compiles, but does not match the original code.
void zWallePlayer::DefaultUpdate(float dt) {
    bool autoTargetUpdated;
    bool autoTargetLaserUpdated;
    bool cubeTargetUpdated;
    bool headTrackingEntUpdated;
    hkpRigidBody *t1;
    float t2;
    float offsetY;
    float t3;
    int t4;
    float v2;
    float t5;
    float t6;
    unsigned int t7;
    float combinedTreadTravel;
    bool bEngineOn;
    int v3;
    int v4;
    int v5;
    float treadTravelSpeed;
    xEntFrame *t8;
    bool v6;
    zCam *t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    zProjectile *v7;
    zProjectile *v8;
    zProjectile *v9;
    zProjectile *v10;
    float t33;
    float t34;
    unsigned int t35;
    if (this->pRigidBody) {
        hkpRigidBodyCinfo tempInfo;
        __ct__17hkpRigidBodyCinfoFv(&tempInfo);
        this->pRigidBody->getCinfo(tempInfo);
        int tmp1;
        *((__vec2x32float__ *)&tmp1) = ps_merge00(0.0f, -19.6f * tempInfo.m_mass);
        *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(0.0f, 0.0f);
        t1 = this->pRigidBody;
        t1->activate();
        ((VObj_0_21_7513 *)&t1->m_motion)->f21(&tmp1, dt);
    }
    t2 = this->proceduralHitTimer;
    this->proceduralHitTimer -= dt;
    if (this->proceduralHitTimer < 0.0f) {
        this->proceduralHitTimer = 0.0f;
    }
    if (this->powGroup) {
        xVec3 moveTo = this->frame->mat.pos;
        offsetY = 0.35f;
        moveTo.y += offsetY;
        ((zPOWGroup *)this->powGroup)->MoveTo(&moveTo, this->powObjIndices, this->toBuildCube, dt);
    }
    t3 = this->hitControlTimer;
    if (t3 > 0.0f) {
        this->hitControlTimer -= dt;
        if (this->hitControlTimer <= 0.0f) {
            t4 = this->hitControlState;
            if (t4 == 1) {
                this->hitControlState = 2;
                if (!this->currentHitType) {
                    v2 = 1.0f;
                } else {
                    v2 = 2.0f;
                }
                this->hitControlTimer = v2;
            } else if (t4 == 2) {
                this->hitControlState = 0;
                this->currentHitType = (zCommonPlayer::HitType)-1;
                this->hitControlTimer = 0.0f;
            }
        }
    }
    this->zCommonPlayer::DefaultUpdate(dt);
    t5 = this->chevronTimer;
    this->chevronTimer -= dt;
    if (this->chevronTimer < 0.0f) {
        this->chevronTimer = 0.0f;
    }
    if (this->pSurface && (int)this->pSurface->DotDamageAmount && this->pSurface->DotDamageFreq > 0.0f) {
        t6 = this->dotTimer;
        this->dotTimer -= dt;
        if (this->dotTimer <= 0.0f) {
            zCombatDamageInfo info;
            info.flags = 10;
            info.from = 0;
            t7 = this->pSurface->DotDamageAmount;
            info.damage = (float)t7;
            info.source = (zHitSource)16;
            info.target = (zHitTarget)0;
            info.knockback.x = 0.0f;
            info.knockback.y = 0.0f;
            info.knockback.z = 0.0f;
            info.hitLocation.x = 0.0f;
            info.hitLocation.y = 0.0f;
            info.hitLocation.z = 0.0f;
            info.direction.x = 0.0f;
            info.direction.y = 0.0f;
            info.direction.z = 0.0f;
            this->dotTimer = this->pSurface->DotDamageFreq;
            zCombatDamage(this, info);
        }
    } else {
        this->dotTimer = 0.0f;
    }
    if (!((this->zPlayerFlags >> 25) & 1) && !this->cheatMode && !this->inStorkJump) {
        xVec3 distDT;
        this->prevLeftTreadMat = this->curLeftTreadMat;
        xModelGetBoneMat(this->curLeftTreadMat, *this->model, 93);
        this->prevRightTreadMat = this->curRightTreadMat;
        xModelGetBoneMat(this->curRightTreadMat, *this->model, 131);
        if (this->treadSupported[0]) {
            distDT.x = this->curLeftTreadMat.pos.x - this->prevLeftTreadMat.pos.x - this->drivenBydpos.x;
            distDT.y = this->curLeftTreadMat.pos.y - this->prevLeftTreadMat.pos.y - this->drivenBydpos.y;
            distDT.z = this->curLeftTreadMat.pos.z - this->prevLeftTreadMat.pos.z - this->drivenBydpos.z;
            this->leftTreadTravel = (this->curLeftTreadMat.pos.z - this->prevLeftTreadMat.pos.z - this->drivenBydpos.z) * this->curLeftTreadMat.at.z + ((this->curLeftTreadMat.pos.x - this->prevLeftTreadMat.pos.x - this->drivenBydpos.x) * this->curLeftTreadMat.at.x + (this->curLeftTreadMat.pos.y - this->prevLeftTreadMat.pos.y - this->drivenBydpos.y) * this->curLeftTreadMat.at.y);
        }
        if (this->treadSupported[1]) {
            distDT.x = this->curRightTreadMat.pos.x - this->prevRightTreadMat.pos.x - this->drivenBydpos.x;
            distDT.y = this->curRightTreadMat.pos.y - this->prevRightTreadMat.pos.y - this->drivenBydpos.y;
            distDT.z = this->curRightTreadMat.pos.z - this->prevRightTreadMat.pos.z - this->drivenBydpos.z;
            this->rightTreadTravel = -((this->curRightTreadMat.pos.z - this->prevRightTreadMat.pos.z - this->drivenBydpos.z) * this->curRightTreadMat.at.z + ((this->curRightTreadMat.pos.x - this->prevRightTreadMat.pos.x - this->drivenBydpos.x) * this->curRightTreadMat.at.x + (this->curRightTreadMat.pos.y - this->prevRightTreadMat.pos.y - this->drivenBydpos.y) * this->curRightTreadMat.at.y));
        }
        this->Update_TreadOrientation(dt);
    } else {
        this->leftTreadTravel = 0.0f;
        this->rightTreadTravel = 0.0f;
    }
    combinedTreadTravel = (fabsf(this->leftTreadTravel) + fabsf(this->rightTreadTravel)) * 0.5f / dt * 0.125f;
    bEngineOn = this->zPlayerFlags;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (!((bEngineOn >> 25) & 1)) {
        bEngineOn = this->cheatMode;
        if (!bEngineOn) {
            v5 = 1;
        }
    }
    if (v5) {
        bEngineOn = this->inStorkJump;
        if (!bEngineOn) {
            v4 = 1;
        }
    }
    if (v4 && combinedTreadTravel >= 0.005f) {
        v3 = 1;
    }
    if (v3) {
        bEngineOn = true;
    } else {
        bEngineOn = false;
    }
    combinedTreadTravel = bEngineOn ? combinedTreadTravel : -1.0f;
    ((VObj_0_0_6488 *)&this->engineSound.m_dynamicParamRpm)->f0(combinedTreadTravel);
    t8 = this->frame;
    this->engineSound.m_pos.x = t8->mat.pos.x;
    this->engineSound.m_pos.y = t8->mat.pos.y;
    this->engineSound.m_pos.z = t8->mat.pos.z;
    xMat4x3 jointJMatrix;
    if (this->projectileManager.m_numProjectiles > 0) {
        xModelGetBoneMat(jointJMatrix, *this->model, 15);
    } else if (this->carryingGun) {
        xModelGetBoneMat(jointJMatrix, *this->model, 11);
    } else {
        jointJMatrix = t8->mat;
    }
    jointJMatrix.right = this->frame->mat.right;
    jointJMatrix.flags = this->frame->mat.flags;
    jointJMatrix.up = this->frame->mat.up;
    jointJMatrix.pad1 = this->frame->mat.pad1;
    jointJMatrix.at = this->frame->mat.at;
    jointJMatrix.pad2 = this->frame->mat.pad2;
    switch (globals.sceneCur->sceneID) {
    default: {
        bEngineOn = false;
        v6 = bEngineOn;
        break;
    }
    case 1464682291:
    case 1464682292: {
        v6 = globals.sceneCur->sceneID;
        break;
    }
    }
    if (v6) {
        t9 = zViewportGetCamera(0);
        xMat4x3 camMat = t9->camGroup.mat;
        xVec3 xOffset = t9->camGroup.mat.right;
        xVec3 yOffset = t9->camGroup.mat.up;
        xVec3 zOffset = t9->camGroup.mat.at;
        t10 = xOffset.y;
        t11 = xOffset.x;
        xOffset.x *= 1.0f / ((xOffset.z * xOffset.z + (t11 * t11 + t10 * t10)) * xrsqrt(xOffset.z * xOffset.z + (t11 * t11 + t10 * t10)));
        xOffset.y *= 1.0f / ((xOffset.z * xOffset.z + (t11 * t11 + t10 * t10)) * xrsqrt(xOffset.z * xOffset.z + (t11 * t11 + t10 * t10)));
        xOffset.z *= 1.0f / ((xOffset.z * xOffset.z + (t11 * t11 + t10 * t10)) * xrsqrt(xOffset.z * xOffset.z + (t11 * t11 + t10 * t10)));
        t12 = yOffset.y;
        t13 = yOffset.x;
        yOffset.x *= 1.0f / ((yOffset.z * yOffset.z + (t13 * t13 + t12 * t12)) * xrsqrt(yOffset.z * yOffset.z + (t13 * t13 + t12 * t12)));
        yOffset.y *= 1.0f / ((yOffset.z * yOffset.z + (t13 * t13 + t12 * t12)) * xrsqrt(yOffset.z * yOffset.z + (t13 * t13 + t12 * t12)));
        yOffset.z *= 1.0f / ((yOffset.z * yOffset.z + (t13 * t13 + t12 * t12)) * xrsqrt(yOffset.z * yOffset.z + (t13 * t13 + t12 * t12)));
        t14 = zOffset.y;
        t15 = zOffset.x;
        t16 = xOffset.x;
        t17 = xOffset.y;
        t18 = xOffset.z;
        xOffset.x *= 1.3f;
        xOffset.y *= 1.3f;
        xOffset.z *= 1.3f;
        t19 = yOffset.x;
        t20 = yOffset.y;
        t21 = yOffset.z;
        yOffset.x *= 0.87f;
        yOffset.y *= 0.87f;
        yOffset.z *= 0.87f;
        zOffset.x = zOffset.x * (1.0f / ((zOffset.z * zOffset.z + (t15 * t15 + t14 * t14)) * xrsqrt(zOffset.z * zOffset.z + (t15 * t15 + t14 * t14)))) * 1.65f;
        zOffset.y = zOffset.y * (1.0f / ((zOffset.z * zOffset.z + (t15 * t15 + t14 * t14)) * xrsqrt(zOffset.z * zOffset.z + (t15 * t15 + t14 * t14)))) * 1.65f;
        zOffset.z = zOffset.z * (1.0f / ((zOffset.z * zOffset.z + (t15 * t15 + t14 * t14)) * xrsqrt(zOffset.z * zOffset.z + (t15 * t15 + t14 * t14)))) * 1.65f;
        switch (this->playerIndex) {
        case 0:
            xOffset.x = xOffset.x * -1.0f;
            xOffset.y = xOffset.y * -1.0f;
            xOffset.z = xOffset.z * -1.0f;
            yOffset.x = yOffset.x * -1.0f;
            yOffset.y = yOffset.y * -1.0f;
            yOffset.z = yOffset.z * -1.0f;
            break;
        case 1:
            yOffset.x = yOffset.x * -1.0f;
            yOffset.y = yOffset.y * -1.0f;
            yOffset.z = yOffset.z * -1.0f;
            break;
        case 3:
            xOffset.x = xOffset.x * -1.0f;
            xOffset.y = xOffset.y * -1.0f;
            xOffset.z = xOffset.z * -1.0f;
            break;
        }
        t22 = xOffset.x + yOffset.x;
        t23 = xOffset.y + yOffset.y;
        t24 = xOffset.z;
        t25 = t24 + yOffset.z;
        t26 = t22 + zOffset.x;
        t27 = t23 + zOffset.y;
        t28 = t25 + zOffset.z;
        t29 = camMat.pos.x + t26;
        t30 = camMat.pos.y;
        camMat.pos.x = t29;
        t31 = camMat.pos.z;
        camMat.pos.y += t27;
        camMat.pos.z += t28;
        this->target->targetSourceMatrix = camMat;
    } else {
        this->target->targetSourceMatrix = jointJMatrix;
    }
    if (!(this->projectileManager.m_numProjectiles > 0) && !this->carryingGun) {
        if (this->eve && this->gEveVisible) {
            this->target->ToggleMarkers(true);
            this->target->cameraMatrix = zViewportGetCamera(this->viewportIndex)->camGroup.mat;
            this->target->Update(dt);
        } else {
            this->target->ToggleMarkers(false);
        }
    } else {
        this->target->ToggleMarkers(true);
        this->target->cameraMatrix = zViewportGetCamera(this->viewportIndex)->camGroup.mat;
        this->target->Update(dt);
    }
    autoTargetUpdated = false;
    autoTargetLaserUpdated = false;
    cubeTargetUpdated = false;
    headTrackingEntUpdated = false;
    if (zViewportGetCamera(this->viewportIndex)->camGroup.primary) {
        bEngineOn = zViewportGetCamera(this->viewportIndex)->camGroup.primary->flags;
    } else {
        bEngineOn = false;
    }
    if (!(bEngineOn & 512)) {
        if (zViewportGetCamera(this->viewportIndex)->camGroup.primary) {
            bEngineOn = zViewportGetCamera(this->viewportIndex)->camGroup.primary->flags;
        } else {
            bEngineOn = false;
        }
        if (!(bEngineOn & 4096)) {
            if (this->projectileManager.m_numProjectiles > 0) {
                this->AutoTargetUpdate(dt);
                autoTargetUpdated = true;
            }
            if (this->carryingGun) {
                if ((globals.sceneCur->sceneID & 0xffffff00) == (0x574d4730 & 0xffffff00)) {
                    bEngineOn = true;
                } else {
                    bEngineOn = false;
                }
                if (!bEngineOn) {
                    t32 = this->autoTargetCubeTimer;
                    if (t32 > 0.0f) {
                        this->autoTargetCubeTimer -= dt;
                        if (this->autoTargetCubeTimer <= 0.0f) {
                            this->autoTargetCubeTimer = 0.0f;
                            this->waleProjectileObjID = 0;
                            this->lastAutoTargetCubeID = 0;
                        }
                    }
                    if ((int)this->waleProjectileObjID) {
                        bEngineOn = this->waleProjectileObjID >> 24;
                        if (bEngineOn < 0 || bEngineOn >= 23) {
                            bEngineOn = -1;
                        }
                        if (bEngineOn == -1) {
                            v7 = 0;
                        } else {
                            for (v8 = gProjectileManager.projectiles[bEngineOn]; v8; v8 = v8->nextProjectile) {
                                if (v8->uniqueID == this->waleProjectileObjID) {
                                    v7 = v8;
                                    goto lab105_1;
                                }
                            }
                            v7 = 0;
                            lab105_1:;
                        }
                        if (v7 && this->waleProjectileObjID != this->lastAutoTargetCubeID) {
                            this->lastAutoTargetCubeID = this->waleProjectileObjID;
                            this->autoTargetCubeTimer = 5.0f;
                        }
                    }
                    cubeTargetUpdated = true;
                    if ((int)this->waleProjectileObjID) {
                        bEngineOn = this->waleProjectileObjID >> 24;
                        if (bEngineOn < 0 || bEngineOn >= 23) {
                            bEngineOn = -1;
                        }
                        if (bEngineOn == -1) {
                            v9 = 0;
                        } else {
                            for (v10 = gProjectileManager.projectiles[bEngineOn]; v10; v10 = v10->nextProjectile) {
                                if (v10->uniqueID == this->waleProjectileObjID) {
                                    v9 = v10;
                                    goto lab120_2;
                                }
                            }
                            v9 = 0;
                            lab120_2:;
                        }
                        if (!v9 || this->autoTargetCubeTimer <= 0.0f) {
                            this->LaserAutoTargetUpdate(dt);
                            autoTargetLaserUpdated = true;
                        }
                    } else {
                        this->LaserAutoTargetUpdate(dt);
                        autoTargetLaserUpdated = true;
                    }
                }
            }
            if (!this->priorityEnt) {
                this->HeadTrackingEntUpdate(dt);
                headTrackingEntUpdated = true;
            }
            if (!((this->zPlayerFlags >> 25) & 1) && !this->cheatMode && !this->inStorkJump) {
                this->headTracker.Update(dt);
            }
        }
    }
    if (!autoTargetUpdated) {
        this->priorityEnt = 0;
    }
    if (!autoTargetLaserUpdated) {
        this->laserAutoTargetPriorityEnt = 0;
    }
    if (!headTrackingEntUpdated) {
        this->poiEnt = 0;
    }
    if (!cubeTargetUpdated) {
        this->lastAutoTargetCubeID = 0;
        this->autoTargetCubeTimer = 0.0f;
    }
    this->projectileManager.UpdateProjectiles(dt);
    if (this->laserRateLimited) {
        treadTravelSpeed = this->laserRateCounter;
        combinedTreadTravel = 0.0f;
        if (combinedTreadTravel < treadTravelSpeed) {
            treadTravelSpeed -= dt;
            this->laserRateCounter = treadTravelSpeed;
            if (treadTravelSpeed < combinedTreadTravel) {
                this->laserRateCounter = combinedTreadTravel;
            }
        }
    }
    treadTravelSpeed = this->laserHoldRateCounter;
    combinedTreadTravel = 0.0f;
    if (combinedTreadTravel < treadTravelSpeed) {
        treadTravelSpeed -= dt;
        this->laserHoldRateCounter = treadTravelSpeed;
        if (treadTravelSpeed < combinedTreadTravel) {
            this->laserHoldRateCounter = combinedTreadTravel;
        }
    }
    if (this->stunIsEnabled && 0.0f < this->stunRecoveryTimer) {
        t33 = this->stunRecoveryTimer - dt;
        this->stunRecoveryTimer = t33;
        if (t33 <= 0.0f) {
            this->stunRecoveryTimer = -1.0f;
            this->uCommonPlayerFlags &= 0xffffdfff;
        }
    }
    if (this->stunIsEnabled && 0.0f < this->stunValue) {
        t34 = this->stunValue - 2.0f * dt;
        this->stunValue = t34;
        if (t34 <= 0.0f) {
            this->stunValue = 0.0f;
            if (this->stunned) {
                t35 = this->controlOff;
                this->stunned = false;
                this->stunRecoveryTimer = 3.0f;
                this->controlOff &= 0xfffffffe;
                if (!this->controlOff && this->playerInput && this->playerInput->curPad) {
                    this->playerInput->disabledTypes[2] = false;
                }
            }
        }
    }
    this->Update_FX(dt);
}
#endif

// 0x80196750, size 0x4, line 1778
void zWallePlayer::DefaultMove(xScene *a0, float a1, xEntFrame *a2) {
    this->zCommonPlayer::DefaultMove(a0, a1, a2);
}

// 0x80196760, size 0xDC4, line 1814
// TODO: void zWallePlayer::DefaultEndUpdate(float)
//   locals: xVec3 *oldpos; xVec3 *pos; hkVector4 vel; hkVector4 hk_pos; hkVector4 drivenByVel; xVec3 tmpDPOS; xVec3 tmpVel
//           ; xVec3 curPos; float rot; float tempCos; xVec3 tempXZTarget; xVec3 tempUpProjection; xVec3 tempTarget; xVec3 
//           newup; xVec3 rotOffset; hkTransform tempXform; hkVector4 cheatPos; WalleProxyStartCollector startCollector; Tr
//           iggerIdentifyingPointCollector castCollector; xQuat quat; xVec3 impactVelocity; float projectImparted; xVec3 c
//           urrentImparted; hkpAllCdPointCollector collector; int floorCollision; hkpWorld *world; int i; hkBaseObject *ow
//           ner; float dotProduct; hkVector4 Yaxis; hkVector4 normal

// 0x80199450, size 0xCC, line 2238
xEnt *zWallePlayer::AutoTargetBaseToEnt(xBase *a0) {
 xEnt *ent = 0;
 if (!a0) {
  return 0;
 }
 if (a0->baseFlags & 256) {
  zNPCEntity *npcEnt = (zNPCEntity *)a0;
  if (npcEnt->owner && npcEnt->owner->IsAutoTargetable()) {
   ent = npcEnt;
  }
 } else if ((a0->baseType == 0x49d40000 || a0->baseType == 0x49850000 || a0->baseType == 0x49880000) && *(unsigned int *)((char *)a0 + 0x28) & 16) {
  ent = (xEnt *)a0;
 } else if (a0->baseType == 0x49840000) {
  ent = (xEnt *)a0;
 }
 return ent;
}

// 0x80199520, size 0x5F8, line 2354
// TODO: void zWallePlayer::AutoTargetUpdate(float)
//   locals: xVec3 start; xVec3 end; hkVector4 fromPos; hkVector4 toPos; hkpAllRayHitCollector hitCollector; xMat4x3 matrix
//           J; xVec3 startPos; unsigned int i; xVec3 targetPos; xEnt *ent; xBase *base

// 0x80199B20, size 0x5EC, line 2592
// TODO: void zWallePlayer::LaserAutoTargetUpdate(float)
//   locals: xVec3 start; xVec3 end; hkVector4 fromPos; hkVector4 toPos; hkpAllRayHitCollector hitCollector; unsigned int i
//           ; int j; xVec3 targetPos; xEnt *ent; xBase *base

#ifdef NON_MATCHING
// 0x8019A110, size 0x27C, line 2644. Compiles, but does not match the original code.
void zWallePlayer::HeadTrackingEntUpdate(float a0) {
    float t1 = this->headTrackingUpdateDelay;
    if (t1 > 0.0f) {
        this->headTrackingUpdateDelay -= a0;
        return;
    }
    this->headTrackingUpdateDelay = 0.1f;
    xMat4x3 matrixJ;
    xModelGetBoneMat(matrixJ, *this->model, 34);
    xVec3 startPos = matrixJ.pos;
    int numNPCs = zNPCManager::Manager()->numberOfNPCs[5];
    zNPCBase **t2 = zNPCManager::Manager()->NPCs[5];
    float bestMatch = 9999999.0f;
    this->poiEnt = 0;
    int i = 0;
    zNPCBase *base;
    xEnt *ent;
    xVec3 targetPos;
    xVec3 vecToTarget;
    float dist;
    float facing;
    float myVal;
    for (; i < numNPCs; i++) {
        base = t2[i];
        if (base && base->activated && base->alive) {
            ent = base->npcEntity;
            zLaser::_GetEntCenterFromAABB(ent, targetPos);
            vecToTarget.x = targetPos.x - this->frame->mat.pos.x;
            vecToTarget.y = targetPos.y - this->frame->mat.pos.y;
            vecToTarget.z = targetPos.z - this->frame->mat.pos.z;
            dist = xrsqrt((targetPos.z - this->frame->mat.pos.z) * (targetPos.z - this->frame->mat.pos.z) + ((targetPos.x - this->frame->mat.pos.x) * (targetPos.x - this->frame->mat.pos.x) + (targetPos.y - this->frame->mat.pos.y) * (targetPos.y - this->frame->mat.pos.y)));
            float t3 = ((targetPos.z - this->frame->mat.pos.z) * (targetPos.z - this->frame->mat.pos.z) + ((targetPos.x - this->frame->mat.pos.x) * (targetPos.x - this->frame->mat.pos.x) + (targetPos.y - this->frame->mat.pos.y) * (targetPos.y - this->frame->mat.pos.y))) * dist;
            if (t3 > 0.1f) {
                facing = this->frame->mat.at.z;
                float t4 = vecToTarget.z * facing + (vecToTarget.x * this->frame->mat.at.x + vecToTarget.y * this->frame->mat.at.y);
                if (t4 / t3 > 0.7071f) {
                    myVal = 1.1f * t3 - t4;
                    if (myVal < bestMatch) {
                        if (this->CheckTargetLOS(startPos, ent, targetPos)) {
                            bestMatch = myVal;
                            this->poiEnt = ent;
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x8019A410, size 0x124, line 2712
void zWallePlayer::HeadTrackingLookAtUpdate() {
    bool blendToNewLookAt;
    if (this->priorityEnt && this->projectileManager.m_numProjectiles > 0) {
        this->curLookAtEnt = this->priorityEnt;
    } else if (this->poiEnt) {
        this->curLookAtEnt = this->poiEnt;
    }
    if (this->curLookAtEnt) {
        blendToNewLookAt = (unsigned int)((int)this->curLookAtEnt - (int)this->prevLookAtEnt | (int)this->prevLookAtEnt - (int)this->curLookAtEnt) >> 31;
        xVec3 pos;
        zLaser::_GetEntCenterFromAABB(this->curLookAtEnt, pos);
        if (!(this->headTracker.player->model->Mat.pos.Distance2(pos) > this->headTracker.distanceThreshold * this->headTracker.distanceThreshold)) {
            this->headTracker.lookAtSet = true;
            this->headTracker.lookAtLocation = pos;
            if ((unsigned int)(this->headTracker.trackingState - 1) <= 2 && blendToNewLookAt) {
                this->headTracker.ChangeState((zPlayerHeadTracker::eTrackingState)3);
            }
        }
    }
}

// 0x8019A540, size 0x3DC, line 2729
// TODO: void zWallePlayer::SetPlayerTransform(const xMat4x3 *, const xVec3 *, const float *)
//   locals: hkVector4 zeroVel; hkQuaternion hk_orientation; hkVector4 hk_pos_rigidBody; xQuat quat

#ifdef NON_MATCHING
// 0x8019A920, size 0x254, line 2845. Compiles, but does not match the original code.
void zWallePlayer::AimingControl(float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec2 stick0;
    zPlayerInput *t1;
    bool t2;
    IO::Pad *t3;
    zPlayerInput *t4;
    zPlayerInput *t5;
    bool v3;
    bool v2;
    bool v1;
    IO::Pad *t6;
    float t7;
    bool v6;
    bool v5;
    bool v4;
    float t8;
    t1 = this->playerInput;
    stick0.y = 0.0f;
    t2 = t1->isDisabled;
    stick0.x = 0.0f;
    if (!t2) {
        t3 = t1->curPad;
        if (t3->istate.padLayout == 4) {
            if (t1->On((zPlayerInputNS::Action)25, false, true)) {
                stick0.x = -1.0f;
            } else {
                t4 = this->playerInput;
                if (t4->On((zPlayerInputNS::Action)26, false, true)) {
                    stick0.x = 1.0f;
                } else {
                    t5 = this->playerInput;
                    if (t5->isDisabled) {
                        v3 = false;
                    } else {
                        if (t5->isStickDisabled) {
                            v2 = false;
                        } else {
                            if (t5->disabledTypes[2]) {
                                v1 = false;
                            } else {
                                v1 = t5->curPadType != 0;
                            }
                            v2 = v1;
                        }
                        v3 = v2;
                    }
                    if (v3) {
                        t6 = t5->curPad;
                        t7 = t6->istate.stick[0].off.data.y;
                    }
                    stick0.x = t6->istate.stick[0].off.data.x;
                    stick0.y = t7;
                }
            }
        } else {
            if (t2) {
                v6 = false;
            } else {
                if (t1->isStickDisabled) {
                    v5 = false;
                } else {
                    if (t1->disabledTypes[2]) {
                        v4 = false;
                    } else {
                        v4 = t1->curPadType != 0;
                    }
                    v5 = v4;
                }
                v6 = v5;
            }
            if (v6) {
                t8 = t3->istate.stick[0].off.data.y;
            }
            stick0.x = t3->istate.stick[0].off.data.x;
            stick0.y = t8;
        }
        this->AimingControl(stick0.x, stick0.y, dt);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019AB80, size 0x8FC, line 2875. Compiles, but does not match the original code.
void zWallePlayer::AimingControl(float x, float z, float dt) {
    float stickMagnitude = Math::sqrt(x * x + z * z);
    if (stickMagnitude > 1.0f) {
        x /= stickMagnitude;
        z /= stickMagnitude;
        stickMagnitude = 1.0f;
    }
    float moveAimWeight = 0.0f;
    if (stickMagnitude < 0.0001f) {
        stickMagnitude = moveAimWeight;
        this->speed = 0;
        this->timeSinceLastMoveInput += dt;
        if (this->timeSinceLastMoveInput > 2.0f) {
            if (this->timeSinceLastMoveInput >= 3.0f) {
                this->timeSinceLastMoveInput = 3.0f;
            }
            moveAimWeight = this->timeSinceLastMoveInput - 2.0f;
        }
    } else {
        this->speed = 1;
        this->timeSinceLastMoveInput = moveAimWeight;
    }
    int t1 = this->viewportIndex;
    float camAngle;
    xVec3 camRelInputVec;
    zCam *t2 = zViewportGetCamera(t1);
    int t3 = t2->IsFPSCamera();
    float v3;
    float v4;
    xVec3 tmp1;
    if (t3) {
        int t4 = this->viewportIndex;
        zCam *t5 = zViewportGetCamera(t4);
        float t6 = *(int *)((char *)t5 + 0xc0);
        float t7 = *(int *)((char *)t5 + 0xc8);
        tmp1.assign(*(int *)((char *)t5 + 0xa0), *(int *)((char *)t5 + 0xa4), *(int *)((char *)t5 + 0xa8));
        v3 = t6;
        v4 = t7;
    } else {
        int t8 = this->viewportIndex;
        zCam *t9 = zViewportGetCamera(t8);
        float t10 = *(int *)((char *)t9 + 0xc0);
        float t11 = *(int *)((char *)t9 + 0xc8);
        tmp1.assign(*(int *)((char *)t9 + 0xa0), *(int *)((char *)t9 + 0xa4), *(int *)((char *)t9 + 0xa8));
        v3 = t10;
        v4 = t11;
    }
    tmp1.negate();
    float t12 = v4 / (float)sqrt(v3 * v3 + v4 * v4);
    float t13 = v3 / (float)sqrt(v3 * v3 + v4 * v4);
    if (&camAngle) {
        float t14 = xatan2(t13, t12);
        camAngle = t14;
    }
    tmp1.y = 0.0f;
    float t15 = xinvsqrt(tmp1.z * tmp1.z + (tmp1.x * tmp1.x + 0.0f * 0.0f));
    float diffangle = camAngle - this->frame->rot.angle;
    tmp1.Scale(t15);
    float t16 = x * (tmp1.z * t15) + z * t12;
    camRelInputVec.assign(x * tmp1.x + z * t13, 0.0f, t16);
    if (diffangle > 3.1415927f) {
        diffangle -= 6.2831855f;
    }
    if (diffangle < -3.1415927f) {
        diffangle += 6.2831855f;
    }
    if (diffangle > 6.2831855f * dt) {
        diffangle = 6.2831855f * dt;
    }
    if (diffangle < -6.2831855f * dt) {
        diffangle = -6.2831855f * dt;
    }
    this->frame->rot.angle += diffangle;
    this->frame->mode |= 32;
    if (stickMagnitude >= 0.0001f) {
        xEntFrame *t17 = this->frame;
        xVec3 moveDelta;
        moveDelta.Scale(camRelInputVec, 6.0f * dt);
        t17->dpos.Add(moveDelta);
    }
    xEntFrame *t18 = this->frame;
    float playerNormXZ = t18->mat.at.x;
    float t19 = (float)sqrt(playerNormXZ * playerNormXZ + t18->mat.at.z * t18->mat.at.z);
    xVec3 playerForwardXZ;
    xVec3 playerRightXZ;
    float moveDotRight;
    float stickAngle;
    stickAngle = 0.0f;
    float t20 = t18->mat.at.z;
    float t21 = this->frame->mat.right.z;
    float t22 = this->frame->mat.right.x / t19;
    playerForwardXZ.assign(t18->mat.at.x / t19, stickAngle, t20 / t19);
    playerRightXZ.assign(t22, stickAngle, t21 / t19);
    float t23 = t20 / t19;
    float t24 = t21 / t19;
    float moveDotForward = camRelInputVec.z * playerForwardXZ.z + (camRelInputVec.x * playerForwardXZ.x + camRelInputVec.y * stickAngle);
    float t25 = camRelInputVec.z * playerRightXZ.z + (camRelInputVec.x * playerRightXZ.x + camRelInputVec.y * stickAngle);
    float v6;
    if (stickMagnitude > 0.0001f) {
        float v5 = moveDotForward / stickMagnitude;
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v5 < -1.0f) {
            v5 = -1.0f;
        }
        v6 = t25;
        stickAngle = (float)acos(v5);
    } else {
        v6 = t25;
    }
    if (v6 < 0.0f) {
        stickAngle = -stickAngle;
    }
    if (this->forwardFocus) {
        if (stickAngle < -2.0943952f || stickAngle > 1.3962634f) {
            this->forwardFocus = false;
        }
    } else if (stickAngle > -1.7453293f && stickAngle < 1.0471976f) {
        this->forwardFocus = true;
    }
    float twistAngleGoal;
    if (stickMagnitude > 0.0001f) {
        float v7 = v6 / stickMagnitude;
        if (v7 > 1.0f) {
            v7 = 1.0f;
        }
        if (v7 < -1.0f) {
            v7 = -1.0f;
        }
        twistAngleGoal = -((float)asin(v7));
    } else {
        twistAngleGoal = 0.0f;
    }
    moveDotRight = 0.7853982f;
    if (twistAngleGoal > moveDotRight) {
        twistAngleGoal = moveDotRight;
    } else if (twistAngleGoal < -0.7853982f) {
        twistAngleGoal = -0.7853982f;
    }
    if (!this->forwardFocus) {
        twistAngleGoal = -twistAngleGoal;
    }
    twistAngleGoal /= 0.7853982f;
    twistAngleGoal *= 1.0f - moveAimWeight;
    xAnimSingle *t26 = this->model->Anim->Single;
    float turnDelta = twistAngleGoal - this->twistAngle;
    if (turnDelta > 5.0f * dt) {
        turnDelta = 5.0f * dt;
    }
    if (turnDelta < -5.0f * dt) {
        turnDelta = -5.0f * dt;
    }
    this->twistAngle += turnDelta;
    xMat4x3 camMat;
    zViewportGetCamera(this->viewportIndex)->IsFPSCamera();
    if (t3) {
        xMat4x3Copy(&camMat, &zViewportGetCamera(this->viewportIndex)->camGroup.mat);
    } else {
        xMat4x3Copy(&camMat, &zViewportGetCamera(this->viewportIndex)->camGroup.mat);
    }
    t26->BilinearLerp[0] = 1.0f + this->twistAngle;
    turnDelta = (float)(1.0 - 1.5 * camMat.at.y);
    t26->BilinearLerp[1] = turnDelta;
    moveDotRight = 0.0f;
    if (turnDelta < moveDotRight) {
        t26->BilinearLerp[1] = moveDotRight;
    }
    moveDotRight = 2.0f;
    if (t26->BilinearLerp[1] > moveDotRight) {
        t26->BilinearLerp[1] = moveDotRight;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019B480, size 0x4C4, line 3026. Compiles, but does not match the original code.
void zWallePlayer::CheatControl(float x, float z, float dt) {
    this->gBoostChevron = false;
    this->chevronTimer = 0.0f;
    this->characterGenVel = xVec3::m_Null;
    this->groundCharacterGenVel = xVec3::m_Null;
    this->impartedVel = xVec3::m_Null;
    this->impartedDraglessVel = xVec3::m_Null;
    this->impartedImpulse = xVec3::m_Null;
    this->impartedForce = xVec3::m_Null;
    this->targetSurfaceVelocity = xVec3::m_Null;
    this->currentSurfaceVelocity = xVec3::m_Null;
    xVec3Copy(&this->frame->vel, &xVec3::m_Null);
    int t1 = this->viewportIndex;
    xMat4x3 camMat;
    zCam *t2 = zViewportGetCamera(t1);
    xVec3 forwardV = t2->camGroup.mat.at;
    float v1 = 0.0f;
    float len = 9.9999994e-11f;
    xMat4x3Copy(&camMat, &t2->camGroup.mat);
    forwardV.y = v1;
    if (!(forwardV.z * forwardV.z + (forwardV.x * forwardV.x + v1 * v1) < len)) {
        v1 = Math::sqrt(forwardV.z * forwardV.z + (forwardV.x * forwardV.x + v1 * v1));
        len = forwardV.z * (1.0f / v1);
        forwardV.assign(forwardV.x * (1.0f / v1), forwardV.y * (1.0f / v1), len);
    }
    if (v1 >= -1e-05f && v1 <= 1e-05f) {
        forwardV.assign(0.0f, 0.0f, 1.0f);
    }
    zPlayerInput *t3 = this->pad;
    float cheatBoost = 1.0f;
    if (this->pad && t3->On((zPlayerInputNS::Action)94, false, true)) {
        cheatBoost = 2.0f;
    }
    this->frame->dpos.x = dt * (cheatBoost * (15.0f * (forwardV.x * z + -camMat.right.x * x)));
    float v2 = 0.0f;
    this->frame->dpos.y = v2;
    this->frame->dpos.z = dt * (cheatBoost * (15.0f * (forwardV.z * z + -camMat.right.z * x)));
    xVec3 velDir;
    float mag = 9.9999994e-11f;
    xVec3Copy(&velDir, &this->frame->dpos);
    if (!(this->frame->dpos.dot(this->frame->dpos) < mag)) {
        v2 = this->frame->dpos.length();
        mag = velDir.z * (1.0f / v2);
        velDir.assign(velDir.x * (1.0f / v2), velDir.y * (1.0f / v2), mag);
    }
    if (!(v2 >= -1e-05f) || v2 > 1e-05f) {
        xMat3x3 goalMat;
        this->frame->mat.at.assign(velDir.x, velDir.y, cheatBoost);
        cheatBoost = velDir.z;
        xVec3Copy(&this->frame->mat.up, &xVec3::m_UnitAxisY);
        mag = xVec3::m_UnitAxisY.x * velDir.y - velDir.x * xVec3::m_UnitAxisY.y;
        goalMat.at.assign(velDir.x, velDir.y, cheatBoost);
        ((xVec3 *)this->frame)->assign(xVec3::m_UnitAxisY.y * cheatBoost - velDir.y * xVec3::m_UnitAxisY.z, xVec3::m_UnitAxisY.z * velDir.x - cheatBoost * xVec3::m_UnitAxisY.x, mag);
        xVec3Copy(&goalMat.up, &xVec3::m_UnitAxisY);
        ((xVec3 *)&goalMat)->assign(xVec3::m_UnitAxisY.y * cheatBoost - velDir.y * xVec3::m_UnitAxisY.z, xVec3::m_UnitAxisY.z * velDir.x - cheatBoost * xVec3::m_UnitAxisY.x, mag);
    }
}
#endif

// 0x8019B950, size 0xB14, line 3099
// TODO: void zWallePlayer::BoxformControl(const float, const float, const xVec3, float)
//   locals: hkVector4 hkAt; hkVector4 hkUp; hkVector4 hkRight; float dotProduct; xVec3 desiredVelXZ; float maxRunSpeed; xV
//           ec3 currentVelXZ; hkVector4 hkdesiredDir; xVec3 right; int boxFormTumbleIsColliding; xVec3 up; xVec3 floorNorm
//           al; int numConstraints; xVec3 desiredDir; hkpRigidBodyCinfo tempInfo; int c; hkpConstraintInstance *constraint
//           ; hkpSimpleContactConstraintData *contactData; int i; xVec3 pointNormal; hkVector4 hkNormal; float newControlM
//           ultiplier; hkVector4 hkAppliedForce; xVec3 newDesiredVelXZ; xVec3 currentVelRight; xVec3 angVelocityDirection;
//            float originalYVelocity; hkVector4 tempVelocity

// 0x8019C470, size 0x164, line 3305
static inline unsigned int Fl__(xAnimSingle *s) { if (s->State) return s->State->UserFlags; return 0; }
static inline bool HasB__(xAnimSingle *s) { return s->Blend && s->Blend->State; }
static inline unsigned int BFl__(xAnimSingle *s) { if (HasB__(s)) return s->Blend->State->UserFlags | 0x80000000; return 0; }
static inline unsigned int UpdateLean_inl1(xAnimSingle *t1) {
    unsigned int v2 = t1->State ? t1->State->UserFlags : 0;
    return v2;
}
void zWallePlayer::UpdateLean(float a0, float a1, float a2) {
    float blendDiff = a0 * ((a2 - this->walkLerp) * 6.0f);
    if (fabsf(blendDiff) > fabsf(a2 - this->walkLerp)) {
        blendDiff = a2 - this->walkLerp;
    }
    this->walkLerp += blendDiff;
    blendDiff = a0 * ((a1 - this->leanLerp) * 6.0f);
    if (fabsf(blendDiff) > fabsf((double)(a1 - this->leanLerp))) {
        blendDiff = a1 - this->leanLerp;
    }
    this->leanLerp += blendDiff;
    unsigned int v2 = UpdateLean_inl1(this->model->Anim->Single);
    unsigned int v4 = this->model->Anim->Single->Blend && this->model->Anim->Single->Blend->State ? this->model->Anim->Single->Blend->State->UserFlags | 0x80000000 : 0;
    if (v2 & 16) {
        if (this->model->Anim->Single->State->Data->NumAnims[1] == 2) {
            this->model->Anim->Single->BilinearLerp[1] = this->walkLerp;
        }
        this->model->Anim->Single->BilinearLerp[0] = this->leanLerp;
    }
    if (v4 & 16) {
        if (this->model->Anim->Single->Blend->State->Data->NumAnims[1] == 2) {
            this->model->Anim->Single->Blend->BilinearLerp[1] = this->walkLerp;
        }
        this->model->Anim->Single->Blend->BilinearLerp[0] = this->leanLerp;
    }
}

#ifdef NON_MATCHING
// 0x8019C5E0, size 0x184, line 3337. Compiles, but does not match the original code.
void zWallePlayer::StorkJumpControl(float a0) {
    bool v1;
    if (this->playerInput->isDisabled) {
        v1 = false;
    } else if (this->playerInput->isStickDisabled) {
        v1 = false;
    } else if (this->playerInput->disabledTypes[2]) {
        v1 = false;
    } else {
        v1 = this->playerInput->curPadType != 0;
    }
    float v2;
    float v3;
    if (!v1) {
        v2 = 0.0f;
        v3 = 0.0f;
    } else {
        v2 = this->playerInput->curPad->istate.stick[0].off.data.x;
        v3 = this->playerInput->curPad->istate.stick[0].off.data.y;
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
    float v5;
    float v6;
    if (!v4) {
        v5 = 0.0f;
        v6 = 0.0f;
    } else {
        v5 = this->playerInput->curPad->istate.stick[0].off.data.x;
        v6 = this->playerInput->curPad->istate.stick[0].off.data.y;
    }
    this->StorkJumpControl(v2, v6, a0);
}
#endif

#ifdef NON_MATCHING
// 0x8019C770, size 0x68C, line 3342. Compiles, but does not match the original code.
void zWallePlayer::StorkJumpControl(float x, float z, float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 tmp5;
    xVec3 tmp6;
    xVec3 tmp7;
    xVec3 playerRightXZ;
    xVec3 playerForwardXZ;
    xVec3 camRelInputVec;
    xVec3 tmp8;
    float v15;
    float t4;
    float v14;
    float stickMag;
    float t8;
    float t38;
    float v17;
    float rightProject;
    float t9;
    float t13;
    float t12;
    xEntFrame *t25;
    float t23;
    xEntFrame *t1;
    zPlayerInput *t2;
    int v12;
    int v11;
    int v10;
    int v9;
    float t3;
    float v13;
    int t5;
    int v16;
    int t6;
    zCam *t7;
    int t10;
    zCam *t11;
    float t14;
    float t15;
    float t16;
    float n19;
    float n20;
    float n21;
    float t17;
    float t18;
    float n22;
    float n23;
    float t22;
    float t24;
    float t26;
    float t27;
    float t28;
    float t29;
    float n24;
    float n25;
    float n28;
    float n26;
    float n27;
    float t30;
    float t31;
    float t33;
    float n29;
    float n30;
    float n31;
    float n32;
    float t34;
    float t35;
    float t36;
    float t37;
    zPlayerAction *t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    xEntFrame *t47;
    float t48;
    float t49;
    float t50;
    float t51;
    float t52;
    float t53;
    float t54;
    float t55;
    float t56;
    float t57;
    float t58;
    float t59;
    float t60;
    float t61;
    float v18;
    t1 = this->frame;
    t1->dpos.x = 0.0f;
    t1->dpos.y = 0.0f;
    t1->dpos.z = 0.0f;
    if (!(int)this->controlOff) {
        t2 = this->playerInput;
        if (t2->isDisabled) {
            v12 = 0;
        } else {
            if (t2->isStickDisabled) {
                v11 = 0;
            } else {
                if (t2->disabledTypes[2]) {
                    v10 = 0;
                } else {
                    if (2 && !t2->curPadType) {
                        v9 = 0;
                    } else {
                        v9 = 1;
                    }
                    v10 = v9;
                }
                v11 = v10;
            }
            v12 = v11;
        }
        if (v12) {
            stickMag = t2->curPad->istate.stick[0].mag;
        } else {
            stickMag = 0.0f;
        }
        t3 = 1.4285715f * (stickMag - 0.3f);
        if (t3 < 1.0f) {
            v13 = t3;
        } else {
            v13 = 1.0f;
        }
        if (0.0f > v13) {
            v15 = 0.0f;
        } else {
            t4 = 1.4285715f * (stickMag - 0.3f);
            if (t4 < 1.0f) {
                v14 = t4;
            } else {
                v14 = 1.0f;
            }
            v15 = v14;
        }
        t5 = this->viewportIndex;
        if (zViewportGetCamera(t5)->camGroup.primary) {
            v16 = zViewportGetCamera(t5)->camGroup.primary->flags;
        } else {
            v16 = 0;
        }
        if (v16 & 512) {
            t6 = this->viewportIndex;
            t7 = zViewportGetCamera(t6);
            t8 = *(int *)((char *)t7 + 0xa4);
            t9 = *(int *)((char *)t7 + 0xa8);
            *((int *)&tmp8) = *(int *)((char *)t7 + 0xa0);
            *(int *)((char *)&tmp8 + 0x4) = t8;
            *(int *)((char *)&tmp8 + 0x8) = t9;
        } else {
            t10 = this->viewportIndex;
            t11 = zViewportGetCamera(t10);
            t12 = *(int *)((char *)t11 + 0xa4);
            t13 = *(int *)((char *)t11 + 0xa8);
            t14 = *(int *)((char *)t11 + 0xc0);
            t15 = *(int *)((char *)t11 + 0xc8);
            *((int *)&tmp8) = *(int *)((char *)t11 + 0xa0);
            *(int *)((char *)&tmp8 + 0x4) = t12;
            *(int *)((char *)&tmp8 + 0x8) = t13;
        }
        t16 = t14 * t14 + t15 * t15;
        n19 = -tmp8.x;
        n20 = -tmp8.y;
        n21 = -tmp8.z;
        tmp8.x = n19;
        tmp8.y = n20;
        tmp8.z = n21;
        t17 = (float)sqrt(t16);
        t18 = tmp8.x;
        n22 = t14 / t17;
        n23 = t15 / t17;
        tmp4.y = 0.0f;
        tmp4.x = n22;
        t22 = tmp8.z;
        tmp8.y = 0.0f;
        tmp4.z = n23;
        t23 = t22 * t22 + (t18 * t18 + 0.0f * 0.0f);
        t24 = 1.0f / (t23 * xrsqrt(t23));
        t25 = this->frame;
        t26 = tmp8.x * t24;
        t27 = tmp8.z * t24;
        t28 = t25->mat.at.x;
        t29 = t25->mat.at.z * t25->mat.at.z;
        n24 = t26;
        n25 = t27;
        n28 = x * t27 + z * tmp4.z;
        n26 = tmp8.y * t24;
        n27 = x * t26 + z * tmp4.x;
        camRelInputVec.y = 0.0f;
        tmp8.x = n24;
        t30 = t28 * t28 + t29;
        tmp8.z = n25;
        tmp8.y = n26;
        camRelInputVec.x = n27;
        camRelInputVec.z = n28;
        t31 = (float)sqrt(t30);
        t33 = t25->mat.at.z / t31;
        n29 = t33;
        n30 = t25->mat.at.x / t31;
        n31 = this->frame->mat.right.z / t31;
        n32 = this->frame->mat.right.x / t31;
        playerForwardXZ.y = 0.0f;
        playerRightXZ.y = 0.0f;
        t34 = t25->mat.at.x / t31;
        playerForwardXZ.z = n29;
        playerForwardXZ.x = n30;
        t35 = this->frame->mat.right.z / t31;
        playerRightXZ.z = n31;
        t36 = this->frame->mat.right.x / t31;
        playerRightXZ.x = n32;
        if (stickMag >= 0.0001f) {
            t37 = camRelInputVec.y * 0.0f;
            t38 = camRelInputVec.z * t35 + (camRelInputVec.x * t36 + t37);
            if (camRelInputVec.z * t33 + (camRelInputVec.x * t34 + t37) < 0.0f) {
                if (t38 < 0.0f) {
                    rightProject = -1.0f;
                } else {
                    rightProject = 1.0f;
                }
                v17 = rightProject;
            } else {
                v17 = t38;
            }
            this->frame->rot.angle = dt * (9.424778f * (v17 * v15)) + this->frame->rot.angle;
            this->frame->mode = this->frame->mode | 32;
            t39 = this->actionManager.actionList[24];
            t40 = ((zWallePlayerStorkJump *)t39)->GetXZVelocity();
            t41 = camRelInputVec.z;
            t42 = camRelInputVec.y * v15;
            tmp3.x = camRelInputVec.x * v15;
            t43 = t41 * v15;
            *((int *)&tmp5) = *((int *)&tmp3);
            t44 = tmp5.x;
            tmp3.y = t42;
            t45 = 15.0f * (-v17 * stickMag);
            t46 = t44 * t40;
            t47 = this->frame;
            *(int *)((char *)&tmp5 + 0x4) = *(int *)((char *)&tmp3 + 0x4);
            tmp2.x = t46;
            t48 = tmp5.y * t40;
            *((int *)&tmp6) = *((int *)&tmp2);
            t49 = t47->dpos.x;
            tmp3.z = t43;
            t50 = tmp6.x * dt;
            *(int *)((char *)&tmp5 + 0x8) = *(int *)((char *)&tmp3 + 0x8);
            tmp2.y = t48;
            t51 = tmp5.z * t40;
            *(int *)((char *)&tmp6 + 0x4) = *(int *)((char *)&tmp2 + 0x4);
            tmp1.x = t50;
            t52 = tmp6.y;
            t53 = *((int *)&tmp1);
            tmp2.z = t51;
            t54 = t52 * dt;
            *((int *)&tmp7) = t53;
            t55 = tmp7.x;
            *(int *)((char *)&tmp6 + 0x8) = *(int *)((char *)&tmp2 + 0x8);
            t56 = t49 + t55;
            tmp1.y = t54;
            t57 = *(int *)((char *)&tmp1 + 0x4);
            t58 = tmp6.z * dt;
            t47->dpos.x = t56;
            *(int *)((char *)&tmp7 + 0x4) = t57;
            t59 = t47->dpos.y;
            t60 = tmp7.y;
            tmp1.z = t58;
            t61 = *(int *)((char *)&tmp1 + 0x8);
            t47->dpos.y = t59 + t60;
            *(int *)((char *)&tmp7 + 0x8) = t61;
            t47->dpos.z = t47->dpos.z + tmp7.z;
            if (t45 < 1.0f) {
                v18 = t45;
            } else {
                v18 = 1.0f;
            }
            if (!(-1.0f > v18)) {
            }
            this->UpdateLean(dt, 1.0f - v17 * stickMag, stickMag);
            this->speed = 2;
        } else {
            this->UpdateLean(dt, 1.0f, 0.0f);
            this->speed = 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019CE00, size 0xA08, line 3410. Compiles, but does not match the original code.
void zWallePlayer::TreadFormControl(float stickMag, float stickNormMag, xVec3 camRelInputVec, float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 blendVec;
    xVec3 pOldUpHill;
    xVec3 sideSurfaceTempVec;
    xVec3 upHillVec;
    xVec3 moveDelta;
    xVec3 playerRightXZ;
    xVec3 playerForwardXZ;
    unsigned int v1;
    int v3;
    float t14;
    float forwardProject;
    xEntFrame *t3;
    float t15;
    float v4;
    float t17;
    float t29;
    float t41;
    float t58;
    float t77;
    float t49;
    float t61;
    float t63;
    float t79;
    float t84;
    float t91;
    float t95;
    float t99;
    float t106;
    float t110;
    float t4;
    float t9;
    float t26;
    float t27;
    float t32;
    float t38;
    float t40;
    float t43;
    float t55;
    float t57;
    float t60;
    float t62;
    float t70;
    float t74;
    float t76;
    float t78;
    float t88;
    float t89;
    float t90;
    float t94;
    float t98;
    float t7;
    float t18;
    float v7;
    float t22;
    float t25;
    float t31;
    float t36;
    float t39;
    float t53;
    float t56;
    float t71;
    float t72;
    float t73;
    float t75;
    float t85;
    float t93;
    float t97;
    float t102;
    float t103;
    float t105;
    float t107;
    float t109;
    float t6;
    float t13;
    float v5;
    float t23;
    float t35;
    float t42;
    float t52;
    float t59;
    float t68;
    float t86;
    float t92;
    float t96;
    xEntFrame *t100;
    float t101;
    float t104;
    float t108;
    xAnimSingle *t1;
    int v2;
    float t30;
    float t33;
    float t50;
    float t69;
    float t87;
    xAnimSingle *t2;
    float t10;
    float t20;
    float t24;
    float t37;
    float t54;
    float t82;
    float t8;
    xEntFrame *t19;
    float t67;
    float t81;
    float t5;
    float t12;
    float t64;
    float t65;
    float t83;
    float t11;
    float t34;
    float t51;
    float t66;
    float t80;
    float t21;
    float v8;
    t1 = this->model->Anim->Single;
    v1 = 0;
    if (t1->State) {
        v1 = t1->State->UserFlags;
    }
    t2 = t1->Blend;
    v2 = 0;
    if (t2 && t2->State) {
        v2 = 1;
    }
    v3 = 0;
    if (v2) {
        v3 = t2->State->UserFlags | 0x80000000;
    }
    t3 = this->frame;
    t4 = t3->mat.at.x * t3->mat.at.x + t3->mat.at.z * t3->mat.at.z;
    t5 = (float)sqrt(t4);
    t6 = t3->mat.at.x;
    t7 = this->frame->mat.right.z;
    t8 = t3->mat.at.z / t5;
    t9 = this->frame->mat.right.x;
    playerForwardXZ.y = 0.0f;
    playerRightXZ.y = 0.0f;
    t10 = t6 / t5;
    playerForwardXZ.z = t8;
    playerForwardXZ.x = t10;
    t11 = t7 / t5;
    playerRightXZ.z = t11;
    t12 = t9 / t5;
    playerRightXZ.x = t12;
    if (stickMag >= 0.0001f) {
        t13 = camRelInputVec.y * 0.0f;
        t14 = camRelInputVec.z * t8 + (camRelInputVec.x * t10 + t13);
        t15 = camRelInputVec.z * t11 + (camRelInputVec.x * t12 + t13);
        if (t14 < 0.0f) {
            if (t15 < 0.0f) {
                v4 = -1.0f;
            } else {
                v4 = 1.0f;
            }
            forwardProject = 0.0f;
        } else {
            v4 = t15;
            forwardProject = t14;
        }
        if (!(v1 & 32) && !(v3 & 32)) {
            this->frame->rot.angle = dt * (9.424778f * (v4 * stickNormMag)) + this->frame->rot.angle;
            this->frame->mode = this->frame->mode | 32;
        }
        if (this->zPlayerFlags & 2) {
            t17 = this->trueSurfaceNormal.z * xVec3::m_UnitAxisY.z + (this->trueSurfaceNormal.x * xVec3::m_UnitAxisY.x + this->trueSurfaceNormal.y * xVec3::m_UnitAxisY.y);
            if (t17 < MAX_SLOPE_CLAMP) {
                v5 = t17;
            } else {
                v5 = MAX_SLOPE_CLAMP;
            }
            t18 = MIN_SLOPE_CLAMP;
            if (t18 > v5) {
                v7 = t18;
            } else {
                if (t17 < MAX_SLOPE_CLAMP) {
                    v7 = t17;
                } else {
                    v7 = MAX_SLOPE_CLAMP;
                }
            }
            t19 = this->frame;
            t20 = this->movementSurfaceNormal.z;
            t21 = this->movementSurfaceNormal.y;
            t22 = this->movementSurfaceNormal.x;
            this->slopeControlDamp = 1.0f - (v7 - MIN_SLOPE_CLAMP) / (MAX_SLOPE_CLAMP - MIN_SLOPE_CLAMP);
            t23 = t19->mat.right.z * t22 - t20 * t19->mat.right.x;
            t24 = t19->mat.right.y * t20 - t21 * t19->mat.right.z;
            t25 = t19->mat.right.x * t21 - t22 * t19->mat.right.y;
            moveDelta.y = t23;
            t26 = t23 * t23;
            moveDelta.x = t24;
            t27 = t24 * t24 + t26;
            moveDelta.z = t25;
            t29 = t25 * t25 + t27;
            t30 = 1.0f / (t29 * xrsqrt(t29));
            t31 = moveDelta.y * t30;
            t32 = moveDelta.z * t30;
            moveDelta.x = moveDelta.x * t30;
            moveDelta.y = t31;
            moveDelta.z = t32;
            if (t17 < 0.999f) {
                t33 = this->movementSurfaceNormal.x;
                t34 = xVec3::m_UnitAxisY.y;
                t35 = this->movementSurfaceNormal.z * xVec3::m_UnitAxisY.x - xVec3::m_UnitAxisY.z * t33;
                t36 = xVec3::m_UnitAxisY.x * this->movementSurfaceNormal.y;
                t37 = this->movementSurfaceNormal.y * xVec3::m_UnitAxisY.z - t34 * this->movementSurfaceNormal.z;
                t38 = t35 * t35;
                sideSurfaceTempVec.y = t35;
                t39 = t33 * t34 - t36;
                sideSurfaceTempVec.x = t37;
                t40 = t37 * t37 + t38;
                sideSurfaceTempVec.z = t39;
                t41 = t39 * t39 + t40;
                if (!(t41 < 9.9999994e-11f)) {
                    t42 = 1.0f / (t41 * xrsqrt(t41));
                    t43 = sideSurfaceTempVec.y * t42;
                    t49 = sideSurfaceTempVec.z * t42;
                    sideSurfaceTempVec.x = sideSurfaceTempVec.x * t42;
                    sideSurfaceTempVec.y = t43;
                    sideSurfaceTempVec.z = t49;
                }
                t50 = sideSurfaceTempVec.x;
                t51 = this->movementSurfaceNormal.y;
                t52 = sideSurfaceTempVec.z * this->movementSurfaceNormal.x - this->movementSurfaceNormal.z * t50;
                t53 = this->movementSurfaceNormal.x * sideSurfaceTempVec.y;
                t54 = sideSurfaceTempVec.y * this->movementSurfaceNormal.z - t51 * sideSurfaceTempVec.z;
                t55 = t52 * t52;
                upHillVec.y = t52;
                t56 = t50 * t51 - t53;
                upHillVec.x = t54;
                t57 = t54 * t54 + t55;
                upHillVec.z = t56;
                t58 = t56 * t56 + t57;
                if (!(t58 < 9.9999994e-11f)) {
                    t59 = 1.0f / (t58 * xrsqrt(t58));
                    t60 = upHillVec.y * t59;
                    t61 = upHillVec.z * t59;
                    upHillVec.x = upHillVec.x * t59;
                    upHillVec.y = t60;
                    upHillVec.z = t61;
                }
            } else {
                t62 = this->oldUpHillVec.y;
                t63 = this->oldUpHillVec.z;
                upHillVec.x = this->oldUpHillVec.x;
                upHillVec.y = t62;
                upHillVec.z = t63;
            }
            t64 = this->oldUpHillVec.z * this->movementSurfaceNormal.z + (this->oldUpHillVec.x * this->movementSurfaceNormal.x + this->oldUpHillVec.y * this->movementSurfaceNormal.y);
            t65 = upHillVec.y * this->slopeControlDamp;
            t66 = upHillVec.x * this->slopeControlDamp;
            t67 = upHillVec.z * this->slopeControlDamp;
            t68 = this->oldUpHillVec.y - this->movementSurfaceNormal.y * t64;
            t69 = this->oldUpHillVec.x - this->movementSurfaceNormal.x * t64;
            t70 = this->oldUpHillVec.z - this->movementSurfaceNormal.z * t64;
            t71 = t66 - t69;
            t72 = t67 - t70;
            *(float *)((char *)&blendVec + 0x4) = t65 - t68;
            t73 = blendVec.y * blendVec.y;
            *((float *)&blendVec) = t71;
            t74 = blendVec.x;
            *(float *)((char *)&blendVec + 0x8) = t72;
            t75 = t74 * t74 + t73;
            t76 = blendVec.z;
            upHillVec.x = t66;
            t77 = t76 * t76 + t75;
            upHillVec.y = t65;
            upHillVec.z = t67;
            pOldUpHill.x = t69;
            pOldUpHill.y = t68;
            pOldUpHill.z = t70;
            t78 = t77 * xrsqrt(t77);
            t79 = 4.0f * dt;
            v8 = 1.0f;
            if (t79 < t78) {
                v8 = t79 / t78;
            }
            t80 = 1.0f - v8;
            t81 = pOldUpHill.y * t80 + upHillVec.y * v8;
            t82 = moveDelta.y;
            t83 = pOldUpHill.x * t80 + upHillVec.x * v8;
            t84 = t82 * t81;
            t85 = moveDelta.x;
            t86 = pOldUpHill.z * t80 + upHillVec.z * v8;
            t87 = moveDelta.z;
            upHillVec.x = t83;
            t88 = t85 * t83 + t84;
            upHillVec.y = t81;
            t89 = t87 * t86 + t88;
            upHillVec.z = t86;
            this->oldUpHillVec.x = t83;
            this->oldUpHillVec.y = t81;
            this->oldUpHillVec.z = t86;
            if (t89 > 0.0f) {
                t90 = t83 * fabsf(t89);
                t91 = t81 * fabsf(t89);
                t92 = t86 * fabsf(t89);
                upHillVec.x = t90;
                t93 = t85 - t90;
                t94 = t82 - t91;
                upHillVec.y = t91;
                t95 = t87 - t92;
                upHillVec.z = t92;
                moveDelta.x = t93;
                moveDelta.y = t94;
                moveDelta.z = t95;
            }
            t96 = MOVE_SPEED * (forwardProject * stickNormMag);
            t97 = moveDelta.x * t96;
            t98 = moveDelta.y * t96;
            t99 = moveDelta.z * t96;
            moveDelta.x = t97;
            moveDelta.y = t98;
            moveDelta.z = t99;
            if (!(v1 & 0x2000000) && !(v3 & 0x2000000)) {
                t100 = this->frame;
                t101 = t98 * dt;
                t102 = t99 * dt;
                t100->dpos.x = t100->dpos.x + t97 * dt;
                t100->dpos.y = t100->dpos.y + t101;
                t100->dpos.z = t100->dpos.z + t102;
            }
        }
        if (!this->treadSupported[0]) {
            this->leftTreadTravel = forwardProject * stickMag;
        }
        if (!this->treadSupported[1]) {
            this->rightTreadTravel = forwardProject * stickMag;
        }
        if (this->laserAutoTargetPriorityEnt && this->projectileManager.m_numProjectiles <= 0) {
            this->UpdateAimLeans(dt);
        } else {
            this->UpdateLean(dt, 1.0f - v4 * stickMag, stickMag);
            t103 = dt / 0.1f;
            t104 = (float)pow(0.5, t103);
            t105 = 1.0f * (1.0f - t104);
            t106 = this->AimBlend0 * t104 + t105;
            this->AimBlend1 = this->AimBlend1 * t104 + t105;
            this->AimBlend0 = t106;
        }
        this->speed = 2;
    } else {
        if (!this->treadSupported[0]) {
            this->leftTreadTravel = 0.0f;
        }
        if (!this->treadSupported[1]) {
            this->rightTreadTravel = 0.0f;
        }
        if (this->laserAutoTargetPriorityEnt && this->projectileManager.m_numProjectiles <= 0) {
            this->UpdateAimLeans(dt);
        } else {
            this->UpdateLean(dt, 1.0f, 0.0f);
            t107 = dt / 0.1f;
            t108 = (float)pow(0.5, t107);
            t109 = 1.0f * (1.0f - t108);
            t110 = this->AimBlend0 * t108 + t109;
            this->AimBlend1 = this->AimBlend1 * t108 + t109;
            this->AimBlend0 = t110;
        }
        this->speed = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019D810, size 0x378, line 3620. Compiles, but does not match the original code.
void zWallePlayer::UpdateAimLeans(float dt) {
    xAnimSingle *t1 = this->model->Anim->Single;
    zViewportGetCamera(this->viewportIndex);
    float t2 = this->laserAutoTargetPriorityEnt->frame->mat.pos.z - ((const zWallePlayer *)this)->frame->mat.pos.z;
    float t3 = (this->laserAutoTargetPriorityEnt->frame->mat.pos.y - ((const zWallePlayer *)this)->frame->mat.pos.y) * (this->laserAutoTargetPriorityEnt->frame->mat.pos.y - ((const zWallePlayer *)this)->frame->mat.pos.y);
    xVec3 vectorToTarget;
    vectorToTarget.Sub(this->laserAutoTargetPriorityEnt->frame->mat.pos, ((const zWallePlayer *)this)->frame->mat.pos);
    float t4 = xinvsqrt(t2 * t2 + (vectorToTarget.x * vectorToTarget.x + t3));
    float t5 = vectorToTarget.z * t4 * this->frame->mat.up.z + (vectorToTarget.x * t4 * this->frame->mat.up.x + vectorToTarget.y * t4 * this->frame->mat.up.y);
    float t6 = vectorToTarget.x * t4 * this->frame->mat.at.x + vectorToTarget.y * t4 * this->frame->mat.at.y;
    float t7 = this->frame->mat.at.z;
    float t8 = vectorToTarget.x * t4 * this->frame->mat.right.x + vectorToTarget.y * t4 * this->frame->mat.right.y;
    xVec3 projectedVectorToTarget;
    float projectTargetRight = this->frame->mat.right.z;
    vectorToTarget.Scale(t4);
    float t9 = vectorToTarget.z * t4 * t7 + t6;
    float t10 = vectorToTarget.z * t4 * projectTargetRight + t8;
    projectedVectorToTarget.assign(0.0f, t5, t9);
    float t11 = xinvsqrt(t9 * t9 + (0.0f * 0.0f + t5 * t5));
    projectedVectorToTarget.y *= t11;
    projectedVectorToTarget.x *= t11;
    projectedVectorToTarget.z *= t11;
    float targetVal = 1.0f - projectedVectorToTarget.y / 0.7071f;
    float blendTo = 0.1f;
    dt = (float)pow(0.5, dt / blendTo);
    projectedVectorToTarget.assign(t10, 0.0f, t9);
    blendTo = this->AimBlend1 * dt + targetVal * (1.0f - dt);
    this->AimBlend1 = blendTo;
    t1->BilinearLerp[1] = blendTo;
    float t12 = t9 * t9 + (projectedVectorToTarget.x * projectedVectorToTarget.x + 0.0f * 0.0f);
    float t13 = xinvsqrt(t12);
    projectedVectorToTarget.x *= t13;
    projectedVectorToTarget.z *= t13;
    projectedVectorToTarget.y *= t13;
    blendTo = this->AimBlend0 * dt + (1.0f + projectedVectorToTarget.x / 0.7071f) * (1.0f - dt);
    this->AimBlend0 = blendTo;
    t1->BilinearLerp[0] = blendTo;
    this->setCounterTwistThisFrame = true;
}
#endif

#ifdef NON_MATCHING
// 0x8019DB90, size 0x33C, line 3660. Compiles, but does not match the original code.
void zWallePlayer::FirstPersonControl(float x, float z, float dt) {
    int t1 = this->viewportIndex;
    zCamFirstPerson *cfps = (zCamFirstPerson *)zViewportGetCamera(t1)->camGroup.primary;
    z = 0.55f;
    float c = cfps->fov * cfps->angleStepMax / cfps->fovMax + cfps->fov * cfps->angleStepMin / cfps->fovMin;
    float t2 = z * c;
    zPlayerInput *t3 = this->playerInput;
    float xRot_;
    bool v4;
    if (t3->isDisabled) {
        v4 = false;
    } else {
        bool v3;
        if (t3->isStickDisabled) {
            v3 = false;
        } else {
            bool v2;
            if (t3->disabledTypes[2]) {
                v2 = false;
            } else {
                v2 = t3->curPadType != 0;
            }
            v3 = v2;
        }
        v4 = v3;
    }
    if (v4) {
        IO::Pad *t4 = t3->curPad;
        if (t4->istate.padLayout != 4) {
            xRot_ = t4->istate.stick[1].off.data.y;
        } else {
            xVec2 tmp1;
            tmp1 = t3->GetScreenAsStick();
            xRot_ = tmp1.x;
        }
    }
    x += xRot_;
    if (x < 0.0f) {
        float v5 = t2;
        z = 0.3f;
        x = (z + x) * v5 - z;
    } else {
        float v6 = t2;
        z = 0.3f;
        x = (x - z) * v6 + z;
    }
    if (x > 1.0f) {
        x = 1.0f;
    }
    if (x < -1.0f) {
        x = -1.0f;
    }
    xRot_ = 0.0f;
    float stickMag = xRot_ * xRot_;
    z = xrsqrt(x * x + stickMag);
    float t5 = (x * x + stickMag) * z;
    float stickNormMag = 1.0f;
    xRot_ = 1.4285715f * (t5 - 0.3f);
    xRot_ = xRot_ < stickNormMag ? xRot_ : stickNormMag;
    float v9;
    float v7;
    if (0.0f > xRot_) {
        v7 = 0.0f;
        v9 = t5;
    } else {
        float v8 = t5;
        z = 1.4285715f;
        stickNormMag = 1.0f;
        float t6 = z * (v8 - 0.3f);
        v7 = xmin(t6, stickNormMag);
        v9 = v8;
    }
    if (v9 >= 0.0001f) {
        z = 3.1415927f * (-x * v7);
        this->frame->rot.angle = dt * z + this->frame->rot.angle;
        this->frame->mode |= 32;
    }
    z = dt;
    this->UpdateLean(z, 1.0f, 0.0f);
    this->speed = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8019DED0, size 0x438, line 3700. Compiles, but does not match the original code.
void zWallePlayer::ChevronBoostControl(float a0, float a1, xVec3 a2, float a3) {
    xVec3 curVel;
    xVec3 turnForce;
    xVec3 curVelNorm;
    float t23;
    float t6;
    float t24;
    float t3;
    float t5;
    float t13;
    float t20;
    float t26;
    float t4;
    float t12;
    float t19;
    float t25;
    float t15;
    float t32;
    float t8;
    float t14;
    float t22;
    float v1;
    float t7;
    float t10;
    float t21;
    float t27;
    float t11;
    float t18;
    float t30;
    xEntFrame *t31;
    float t16;
    float t29;
    float t17;
    float t28;
    float t9;
    float n2;
    float n3;
    float n4;
    float n7;
    float n8;
    float n9;
    float n5;
    float n6;
    float n10;
    *(int *)((char *)&curVelNorm + 0x4) = *(int *)((char *)this + 0xf18);
    t3 = curVelNorm.y;
    *((int *)&curVelNorm) = *(int *)((char *)this + 0xf14);
    t4 = t3 * t3;
    t5 = curVelNorm.x;
    *(int *)((char *)&curVelNorm + 0x8) = *(int *)((char *)this + 0xf1c);
    t6 = curVelNorm.z * curVelNorm.z + (t5 * t5 + t4);
    if (t6 < 9.9999994e-11f) {
        v1 = 0.0f;
    } else {
        t7 = t6 * xrsqrt(t6);
        t8 = 1.0f / t7;
        n2 = curVelNorm.x * t8;
        n3 = curVelNorm.y * t8;
        n4 = curVelNorm.z * t8;
        curVelNorm.x = n2;
        curVelNorm.y = n3;
        curVelNorm.z = n4;
        v1 = t7;
    }
    if (v1 >= 0.1f && fabsf(curVelNorm.y) <= 0.99f) {
        t9 = curVelNorm.x;
        t10 = curVelNorm.z;
        this->frame->rot.angle = a3 * (9.424778f * (t10 * this->frame->mat.right.z + (t9 * this->frame->mat.right.x + curVelNorm.y * this->frame->mat.right.y))) + this->frame->rot.angle;
        this->frame->mode = this->frame->mode | 32;
        if (this->zPlayerFlags & 2) {
            t11 = this->movementSurfaceNormal.x;
            t12 = this->movementSurfaceNormal.z;
            t13 = t10 * t11;
            *(int *)((char *)&curVel + 0x4) = *(int *)((char *)this + 0xf18);
            t14 = curVelNorm.y * t12;
            t15 = this->movementSurfaceNormal.y;
            t16 = t12 * t9 - t13;
            *((int *)&curVel) = *(int *)((char *)this + 0xf14);
            t17 = t15 * t10 - t14;
            t18 = t11 * curVelNorm.y - t9 * t15;
            t19 = curVel.y * curVel.y;
            t20 = curVel.x;
            t21 = t17 * a2.x + t16 * a2.y;
            t22 = a2.z;
            *(int *)((char *)&curVel + 0x8) = *(int *)((char *)this + 0xf1c);
            t23 = t18 * t22 + t21;
            t24 = curVel.z * curVel.z + (t20 * t20 + t19);
            t25 = t16 * t23;
            t26 = t18 * t23;
            turnForce.x = t17 * t23;
            turnForce.y = t25;
            turnForce.z = t26;
            t27 = 1.0f / (t24 * xrsqrt(t24));
            t28 = curVel.x * t27;
            t29 = curVel.y * t27;
            t30 = curVel.z * t27;
            t31 = this->frame;
            t32 = 1.0f - t23;
            n7 = t28;
            n8 = t29;
            n9 = t30;
            n5 = t31->dpos.x + (t28 + turnForce.x * 3.0f) * MOVE_SPEED * a3;
            n6 = t31->dpos.y + (t29 + turnForce.y * 3.0f) * MOVE_SPEED * a3;
            n10 = t31->dpos.z + (t30 + turnForce.z * 3.0f) * MOVE_SPEED * a3;
            t31->dpos.x = n5;
            t31->dpos.y = n6;
            curVel.x = n7;
            curVel.y = n8;
            curVel.z = n9;
            t31->dpos.z = n10;
            this->UpdateLean(a3, t32, 0.0f);
        }
        this->speed = 2;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019E310, size 0x540, line 3743. Compiles, but does not match the original code.
void zWallePlayer::RelativeControl(float x, float z, float dt) {
    xEntFrame *t1 = this->frame;
    t1->dpos.assign(0.0f);
    if (this->cheatMode) {
        this->CheatControl(x, z, dt);
        return;
    }
    float stickMag;
    int v5;
    if (this->playerInput->isDisabled) {
        v5 = 0;
    } else if (this->playerInput->isStickDisabled) {
        v5 = 0;
    } else if (this->playerInput->disabledTypes[2]) {
        v5 = 0;
    } else if (2 && !this->playerInput->curPadType) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    if (v5) {
        stickMag = this->playerInput->curPad->istate.stick[0].mag;
    } else {
        stickMag = 0.0f;
    }
    float stickNormMag;
    float v6 = xmin(1.4285715f * (stickMag - 0.3f), 1.0f);
    if (0.0f > v6) {
        stickNormMag = 0.0f;
    } else {
        stickNormMag = 1.4285715f * (stickMag - 0.3f);
        stickNormMag = stickNormMag < 1.0f ? stickNormMag : 1.0f;
    }
    xVec3 camRelInputVec;
    if (!(int)this->controlOff) {
        int t2 = this->viewportIndex;
        zCam *t3 = zViewportGetCamera(t2);
        int t4 = t3->IsFPSCamera();
        if (t4) {
            this->FirstPersonControl(x, z, dt);
            return;
        }
        int t5 = this->viewportIndex;
        zCam *t6 = zViewportGetCamera(t5);
        t6->IsAimingCamera();
        float v9;
        float v10;
        xVec3 tmp4;
        if (t4) {
            int t7 = this->viewportIndex;
            zCam *t8 = zViewportGetCamera(t7);
            float t9 = *(int *)((char *)t8 + 0xc0);
            float t10 = *(int *)((char *)t8 + 0xc8);
            tmp4.assign(*(int *)((char *)t8 + 0xa0), *(int *)((char *)t8 + 0xa4), *(int *)((char *)t8 + 0xa8));
            v9 = t9;
            v10 = t10;
        } else {
            int t11 = this->viewportIndex;
            zCam *t12 = zViewportGetCamera(t11);
            float t13 = *(int *)((char *)t12 + 0xc0);
            float t14 = *(int *)((char *)t12 + 0xc8);
            tmp4.assign(*(int *)((char *)t12 + 0xa0), *(int *)((char *)t12 + 0xa4), *(int *)((char *)t12 + 0xa8));
            v9 = t13;
            v10 = t14;
        }
        tmp4.negate();
        double t15 = sqrt(v9 * v9 + v10 * v10);
        tmp4.y = 0.0f;
        float t16 = xinvsqrt(tmp4.z * tmp4.z + (tmp4.x * tmp4.x + 0.0f * 0.0f));
        float t17 = tmp4.x * t16;
        float t18 = tmp4.z * t16;
        tmp4.Scale(t16);
        camRelInputVec.assign(x * t17 + z * (v9 / (float)t15), 0.0f, x * t18 + z * (v10 / (float)t15));
        float t19 = x * t17 + z * (v9 / (float)t15);
        if (this->zPlayerFlags & 0x2000000) {
            xVec3 tmp3;
            tmp3.assign(*((int *)&camRelInputVec), *(int *)((char *)&camRelInputVec + 0x4), *(int *)((char *)&camRelInputVec + 0x8));
            this->BoxformControl(stickMag, stickNormMag, tmp3, dt);
            return;
        }
        if (this->gBoostChevron) {
            xVec3 tmp2;
            tmp2.assign(*((int *)&camRelInputVec), *(int *)((char *)&camRelInputVec + 0x4), *(int *)((char *)&camRelInputVec + 0x8));
            this->ChevronBoostControl(stickMag, stickNormMag, tmp2, dt);
            return;
        }
        xVec3 tmp1;
        tmp1.assign(*((int *)&camRelInputVec), *(int *)((char *)&camRelInputVec + 0x4), *(int *)((char *)&camRelInputVec + 0x8));
        this->TreadFormControl(stickMag, stickNormMag, tmp1, dt);
    }
}
#endif

// 0x8019E850, size 0x10, line 3802
void zWallePlayer::AbsControl(float a0, float a1, float a2) {
    this->RelativeControl(a0, a1, a2);
}

// 0x8019E860, size 0x4, line 4904
void zWallePlayer::SetUpgrade(zCommonPlayerUpgradeType a0, zCommonPlayerUpgradeLevel a1) {
    this->zCommonPlayer::SetUpgrade(a0, a1);
}

// 0x8019E870, size 0xD3C, line 4918
// TODO: void zWallePlayer::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionCompactTrashStart *params; xVec3 chevronDir; zDirection *dir; xBase *dirWi
//           dgetPtr; EventActionDirectedChevronBoost *params; hkVector4 speed; hkVector4 heading; EventActionSetPlayerAsPh
//           ysicsObject *params; EventActionUnSetPlayerAsPhysicsObject *params; EventActionContextSwitchLever *params; zPl
//           ayerFall *fall; int isStaticCamera; int disableCamReset; zDirection *direction; EventActionSetPlayerPosition *
//           params; float angle; xVec3 upVec; xMat4x3 newMat; EventActionGiveHealthOverTime *params; int i

// 0x8019F5B0, size 0x74, line 5184
void zWallePlayer::Rumble(unsigned int rumbleType) {
    if (this->zPlayerFlags & 0x40000) {
        if (rumbleType < 3) {
            this->zCommonPlayer::Rumble(rumbleType);
        } else {
            xRumble::Manager::Get()->Add(this->viewportIndex, this->pad, &zWallePlayerRumble::rumbleEffects[rumbleType - 3]);
        }
    }
}

// 0x8019F630, size 0x68, line 5201
void zWallePlayer::TurnedOnCheatMode() {
    this->SetOutofCube();
    this->zPlayerFlags &= 0xfdffffff;
    this->projectileManager.DropProjectiles(-1.0f, xVec3::m_Null);
}

#ifdef NON_MATCHING
// 0x8019F6A0, size 0x78, line 5210. Compiles, but does not match the original code.
void zWallePlayer::SetupFirstPersonCam() {
    this->camFirstPerson.target = this->target;
    this->camFirstPerson.pad = this->pad;
    this->camFirstPerson.yOffset = 0.85f;
    this->camFirstPerson.atOffset = 0.2f;
    this->camFirstPerson.baseMat = (xMat4x3 *)this->frame;
    xVec3Copy(&this->camFirstPerson.basePos, &this->frame->mat.pos);
    this->camFirstPerson.fov = 1.4835298f;
}
#endif

#ifdef NON_MATCHING
// 0x8019F720, size 0x19C, line 5222. Compiles, but does not match the original code.
void zWallePlayer::SetInCube() {
    this->boxBounceCount = 1;
    this->boxBounceControlInAir = true;
    this->ForceRigidBodyForm(false);
    xHavok_SetCollisionFilterInfo(this->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)13);
    this->pRigidBody->setMotionType((hkpMotion::MotionType)1, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
    hkpPropertyValue tmp2;
    this->pRigidBody->editProperty(9999, tmp2);
    hkpPropertyValue tmp1;
    this->pPhantomObject->editProperty(9999, tmp1);
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)50);
    xEntFrame *t1 = this->frame;
    float t2 = t1->mat.right.z;
    int tmp5[5];
    *(__vec2x32float__ *)tmp5 = ps_merge00(t1->mat.right.x, t1->mat.right.y);
    *(__vec2x32float__ *)((char *)tmp5 + 0x8) = ps_merge00(t2, 0.0f);
    float t3 = t1->mat.up.z;
    int tmp4[4];
    *(__vec2x32float__ *)tmp4 = ps_merge00(t1->mat.up.x, t1->mat.up.y);
    *(__vec2x32float__ *)((char *)tmp4 + 0x8) = ps_merge00(t3, 0.0f);
    float t4 = t1->mat.at.z;
    int tmp3[4];
    *(__vec2x32float__ *)tmp3 = ps_merge00(t1->mat.at.x, t1->mat.at.y);
    *(__vec2x32float__ *)((char *)tmp3 + 0x8) = ps_merge00(t4, 0.0f);
    this->boxFormMovementDirection.m_col0.m_quad.m_a = *(__vec2x32float__ *)tmp5;
    this->boxFormMovementDirection.m_col0.m_quad.m_b = *(__vec2x32float__ *)((char *)tmp5 + 0x8);
    this->boxFormMovementDirection.m_col1.m_quad.m_a = *(__vec2x32float__ *)tmp4;
    this->boxFormMovementDirection.m_col1.m_quad.m_b = *(__vec2x32float__ *)((char *)tmp4 + 0x8);
    this->boxFormMovementDirection.m_col2.m_quad.m_a = *(__vec2x32float__ *)tmp3;
    this->boxFormMovementDirection.m_col2.m_quad.m_b = *(__vec2x32float__ *)((char *)tmp3 + 0x8);
    zEntEvent(this, this, 0xc38d641);
}
#endif

#ifdef NON_MATCHING
// 0x8019F8C0, size 0x3B8, line 5249. Compiles, but does not match the original code.
void zWallePlayer::SetJumpLinearVelocity() {
    hkVector4 tempVec;
    tempVec.operator=(this->pRigidBody->m_motion.m_linearVelocity);
    if (*(float *)((char *)&tempVec + 0x4) > 0.0f) {
        float t1 = *(float *)((char *)&tempVec + 0x8);
        tempVec.m_quad.m_a = ps_merge00(*((float *)&tempVec), 0.25f * *(float *)((char *)&tempVec + 0x4));
        tempVec.m_quad.m_b = ps_merge00(t1, 0.0f);
    } else {
        float t2 = *(float *)((char *)&tempVec + 0x8);
        tempVec.m_quad.m_a = ps_merge00(*((float *)&tempVec), 0.0f);
        tempVec.m_quad.m_b = ps_merge00(t2, 0.0f);
    }
    float height;
    int tryingToMove;
    xVec3 tempVec3;
    xVec3Copy(&tempVec3, (const xVec3 *)&tempVec);
    float tempVecLengthXZ = xrsqrt(((xVec3 *)&tempVec)->dotXZ(*(const xVec3 *)&tempVec));
    zPlayerInput *t3 = this->playerInput;
    if (t3->isDisabled) {
        tryingToMove = 0;
    } else if ((unsigned int)0 >= 2) {
        tryingToMove = 0;
    } else if (t3->isStickDisabled) {
        tryingToMove = 0;
    } else if (t3->disabledTypes[2]) {
        tryingToMove = 0;
    } else if (2 && !t3->curPadType) {
        tryingToMove = 0;
    } else {
        tryingToMove = 1;
    }
    if (!tryingToMove) {
        height = 0.0f;
    } else if (0 && t3->curPad->istate.padLayout == 4) {
        xVec2 tmp1;
        tmp1 = t3->GetScreenAsStick();
        height = Math::sqrt(tmp1.x * tmp1.x + tmp1.y * tmp1.y);
    } else {
        height = t3->curPad->istate.stick[0].mag;
    }
    if (height > 0.0f) {
    }
    height = 2.3f;
    this->isJumping = true;
    float velocity_ = 54.88f * height;
    int tmp2;
    *((__vec2x32float__ *)&tmp2) = ps_merge00(0.0f, 1.0f);
    *(__vec2x32float__ *)((char *)&tmp2 + 0x8) = (__vec2x32float__)0.0f;
    __vec2x32float__ t4 = (__vec2x32float__)(this->cubeLinearVel + Math::sqrt(velocity_));
    tempVec.m_quad.m_a = *((__vec2x32float__ *)&tmp2) * t4 + tempVec.m_quad.m_a;
    tempVec.m_quad.m_b = *(__vec2x32float__ *)((char *)&tmp2 + 0x8) * t4 + tempVec.m_quad.m_b;
    hkpRigidBody *t5 = this->pRigidBody;
    t5->activate();
    ((VObj_0_16_34C7 *)&t5->m_motion)->f16(&tempVec);
}
#endif

// 0x8019FC80, size 0x1CC, line 5305
// TODO: void zWallePlayer::SetAngularVelocity()
//   locals: float magAngVel; xVec3 rightVec

#ifdef NON_MATCHING
// 0x8019FE50, size 0x31C, line 5328. Compiles, but does not match the original code.
void zWallePlayer::SetOutofCube() {
    this->forcedRigidBodyForm = false;
    this->forcedCharProxyForm = false;
    xHavok_SetCollisionFilterInfo(this->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
    this->pRigidBody->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
    hkpPropertyValue tmp2;
    this->pRigidBody->editProperty(9999, tmp2);
    hkpPropertyValue tmp1;
    this->pPhantomObject->editProperty(9999, tmp1);
    float t1 = *(float *)((char *)this->pRigidBody + 0x1a4) * 0.7f;
    xVec3 impartedVel;
    impartedVel.assign(*(float *)((char *)this->pRigidBody + 0x1a0) * 0.7f, t1, *(float *)((char *)this->pRigidBody + 0x1a8) * 0.7f);
    if (0.0f < t1) {
        impartedVel.y = 0.0f;
    }
    float t2 = impartedVel.dot(impartedVel);
    float length = xrsqrt(t2);
    if (t2 * length > 5.8f) {
        xVec3 loc_28;
        loc_28.assign(*((int *)&impartedVel), *(int *)((char *)&impartedVel + 0x4), *(int *)((char *)&impartedVel + 0x8));
        this->ImpartVelocity(loc_28);
    }
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)51);
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)49);
    xVec3Copy(&this->model->Mat.right, (const xVec3 *)&this->boxFormMovementDirection);
    xVec3Copy(&this->model->Mat.up, (const xVec3 *)&this->boxFormMovementDirection.m_col1);
    xVec3Copy(&this->model->Mat.at, (const xVec3 *)&this->boxFormMovementDirection.m_col2);
    xMat3x3GetRotC(&this->model->Mat, (xVec3 *)&this->frame->rot, &this->frame->rot.angle);
    this->frame->rot.angle *= -1.0f;
    if (this->frame->rot.axis.dot(this->frame->rot.axis) < 1e-05f) {
        this->frame->rot.axis.assign(xVec3::m_UnitAxisY.x, xVec3::m_UnitAxisY.y, xVec3::m_UnitAxisY.z);
    }
    xEntFrame *t3 = this->frame;
    if (((const xEntFrame *)t3)->rot.axis.y < 0.0f) {
        t3->rot.axis.negate();
        this->frame->rot.angle = 6.2831855f - this->frame->rot.angle;
    }
    zEntEvent(this, this, 0x8c43ca09);
}
#endif

// 0x801A0170, size 0x48, line 5385
void zWallePlayer::SetEveGasTank(float a0) {
    this->eveGasTank = a0;
    zPlayerAction *t1 = this->actionManager.actionList[24];
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)43, this->eveGasTank / ((zWallePlayerStorkJump *)t1)->GetGasTankSize());
}

// 0x801A01C0, size 0x38, line 5394
void zWallePlayer::ResetEveGasTank() {
    zPlayerAction *t1 = this->actionManager.actionList[24];
    this->eveGasTank = ((zWallePlayerStorkJump *)t1)->GetGasTankSize();
}

// 0x801A0200, size 0x6C, line 5401
bool zWallePlayer::ShouldGiveThrust() {
    zPlayerInput *t1 = this->playerInput;
    bool v1 = false;
    if (t1->On((zPlayerInputNS::Action)46, true, true) && this->eveGasTank > 0.0) {
        v1 = true;
    }
    return v1;
}

// 0x801A0270, size 0x3C, line 5409
void zWallePlayer::SetCarryingGun(bool a0) {
    this->carryingGun = a0;
    if (a0) {
        ((VObj_4_13_E2EA *)this->worldEntity)->f13(1);
        return;
    }
    ((VObj_4_14_E8EA *)this->worldEntity)->f14(1);
}

// 0x801A02B0, size 0x48, line 5419
void zWallePlayer::ShowGun(bool a0) {
    if (!this->carryingGun) {
        return;
    }
    if (a0) {
        ((VObj_4_13_E2EA *)this->worldEntity)->f13(1);
        return;
    }
    ((VObj_4_14_E8EA *)this->worldEntity)->f14(1);
}

// 0x801A0300, size 0x8, line 5431
bool zWallePlayer::CarryingGun() {
    return this->carryingGun;
}

// 0x801A0310, size 0x8C, line 5437
bool zWallePlayer::UpgradedGun() {
    zWallePlayer *v2;
    long i;
    zWallePlayer *v1;
    v1 = this;
    bool v3;
    v2 = this;
    i = 0;
    for (int i1 = 0; i1 < 16; i1++) {
        if ((v2->laser[0].laserBase.targetDirSet && v2->laser[0].laserBase.startPosSet) == 0) {
            v3 = false;
        } else {
            v3 = true;
        }
        if (v3 == 0) {
            return ((zLaser *)(5672 + ((char *)v1 + i * 448)))->_GetCurrentLI()->type == 2;
        }
        v2 = (zWallePlayer *)&v2->camFirstPerson.analog;
        i++;
    }
    return false;
}

// 0x801A03A0, size 0xC0, line 5451
void zWallePlayer::SetNPCEve(zNPCEve *e) {
    if (e) {
        *(zNPCEve **)((char *)this + 0x1590) = e;
        if (gWalleCheats.wallEveLaser) {
            *(unsigned char *)((char *)this + 0x1602) = 1;
            ((VObj_4_13_E2EA *)*(int *)((char *)this + 0x10))->f13(1);
        } else {
            *(unsigned char *)((char *)this + 0x1602) = 0;
            ((VObj_4_14_E8EA *)*(int *)((char *)this + 0x10))->f14(1);
        }
        if (gWalleCheats.eveSuperLaser) {
            int j = 0;
            zLaser *v1 = e->laser;
            do {
                v1->PermanentlyUpgrade();
                int t1 = j + 1;
                j = t1;
                v1 = (zLaser *)((char *)v1 + 0x1c0);
            } while (j < 16);
        }
    }
}

// 0x801A0460, size 0x3C, line 5476
void zWallePlayer::SetOverheadHammer(bool a0) {
    this->overheadHammer = a0;
    if (a0) {
        ((VObj_4_13_E2EA *)this->worldEntity)->f13(2);
        return;
    }
    ((VObj_4_14_E8EA *)this->worldEntity)->f14(2);
}

// 0x801A04A0, size 0x48, line 5487
void zWallePlayer::ShowOverheadHammer(bool a0) {
    if (!this->overheadHammer) {
        return;
    }
    if (a0) {
        ((VObj_4_13_E2EA *)this->worldEntity)->f13(2);
        return;
    }
    ((VObj_4_14_E8EA *)this->worldEntity)->f14(2);
}

// 0x801A04F0, size 0xA8, line 5505
void zWallePlayer::ResetOverheadHammerMatrix() {
    this->overheadHammerMatrix = g_I3;
    this->overheadHammerHackQuat.v.z = 0.0f;
    this->overheadHammerHackQuat.v.y = 0.0f;
    this->overheadHammerHackQuat.v.x = 0.0f;
    this->overheadHammerHackQuat.s = 1.0f;
}

// 0x801A05A0, size 0x24C, line 5514
void zWallePlayer::UpdateOverheadHammerMatrix(float dt) {
    float t2;
    if (this->zPlayerFlags & 0x2000000) {
        xMat4x3 mat;
        xVec3Copy(&mat.right, (const xVec3 *)&this->boxFormMovementDirection);
        xVec3Copy(&mat.up, (const xVec3 *)&this->boxFormMovementDirection.m_col1);
        xVec3Copy(&mat.at, (const xVec3 *)&this->boxFormMovementDirection.m_col2);
        xVec3 angles;
        xMat3x3GetEuler(&mat, &angles);
        xQuat oldQuat;
        xQuatFromMat(&oldQuat, &this->overheadHammerMatrix);
        xQuat newQuat;
        xQuatFromAxisAngle(&newQuat, &xVec3::m_UnitAxisY, angles.x);
        float t1 = oldQuat.s * newQuat.s + oldQuat.v.dot(newQuat.v);
        t2 = newQuat.s;
        float v1 = -t1;
        if (t1 > v1) {
            v1 = t1;
            t2 = 1.0f;
            if (v1 > t2) {
                v1 = t2;
            }
            t2 = -1.0f;
            if (v1 < t2) {
                v1 = t2;
            }
            t1 = t2 = (float)acos(v1);
        } else {
            t2 = 1.0f;
            if (v1 > t2) {
                v1 = t2;
            }
            t2 = -1.0f;
            if (v1 < t2) {
                v1 = t2;
            }
            t1 = (float)acos(v1);
        }
        v1 = dt * 25.132742f;
        v1 = xmin(v1, t1);
        xQuat rotation_;
        xQuatSlerp(&rotation_, &oldQuat, &newQuat, v1 / 3.1415927f);
        xQuatToMat(&rotation_, &this->overheadHammerMatrix);
        xModelGetBoneLocation(this->overheadHammerMatrix.pos, *this->model, 17);
        return;
    }
    this->overheadHammerMatrix = ((const zWallePlayer *)this)->model->Mat;
    xModelGetBoneLocation(this->overheadHammerMatrix.pos, *this->model, 17);
}

// 0x801A07F0, size 0x3C, line 5565
void zWallePlayer::SetFlameThrower(bool a0) {
    this->flameThrower = a0;
    if (a0) {
        ((VObj_4_13_E2EA *)this->worldEntity)->f13(3);
        return;
    }
    ((VObj_4_14_E8EA *)this->worldEntity)->f14(3);
}

// 0x801A0830, size 0x3C, line 5582
void zWallePlayer::SetShield(bool a0) {
    this->shield = a0;
    if (a0) {
        ((VObj_4_13_E2EA *)this->worldEntity)->f13(4);
        return;
    }
    ((VObj_4_14_E8EA *)this->worldEntity)->f14(4);
}

// 0x801A0870, size 0xC, line 5774
xHierarchyBoundInitData *zWallePlayer::GetHierarchyBoundInitData() const {
    static xHierarchyBoundInitData bounds[4] = { { 0, 0.7f, 1 }, { 24, 0.6f, 1 }, { 17, 0.6f, 1 }, { -2 } };
    return bounds;
}

// 0x801A0880, size 0xC, line 5786
float zWallePlayer::GetHierarchyMasterRadius() const {
    return 1.5f;
}

// 0x801A0890, size 0x4, line 5792
void zWallePlayer::LoadUpgrades() {
    this->zCommonPlayer::LoadUpgrades();
}

// 0x801A08A0, size 0x4, line 5798
void zWallePlayer::LoadSetupUpgrades() {
    zCommonPlayer::LoadSetupUpgrades();
}

// 0x801A08B0, size 0x4, line 5807
void zWallePlayer::SetupRumbles() {
    this->zCommonPlayer::SetupRumbles();
}

// 0x801A08C0, size 0x84, line 5813
void zWallePlayer::UpgradeWeapon() {
    int i = 0;
    zLaser *v1 = this->laser;
    do {
        v1->Upgrade();
        int t1 = i + 1;
        i = t1;
        v1 = (zLaser *)((char *)v1 + 0x1c0);
    } while (i < 16);
    zNPCBase *t2 = this->GetSlaveNPC();
    if (t2) {
        t2->UpgradeWeapon();
    }
}

// 0x801A0950, size 0x550, line 5826
// TODO: void zWallePlayer::ShootGun()
//   locals: zLaser *l; xVec3 *targetDir; int i; xVec3 autoTargetCubeDir; bool targetObtained; xVec3 targetDirection; float
//            toHitDistance; float angleCurrentMax; float speed; float dAngle; float arbitraryMaxSpeed

#ifdef NON_MATCHING
// 0x801A0EA0, size 0x1C4, line 5943. Compiles, but does not match the original code.
bool zWallePlayer::Damage(const zCombatDamageInfo &a0) {
    if (a0.source == 8) {
        *(unsigned char *)((char *)this + 0x1450) = (*(unsigned char *)((char *)this + 0x1450) & -129) | 32;
        this->zPlayerFlags &= 0xfdffffff;
    }
    bool damaged = this->zCommonPlayer::Damage(a0);
    if (damaged) {
        if (!(this->damageVec.z * this->damageVec.z + (this->damageVec.x * this->damageVec.x + this->damageVec.y * this->damageVec.y) >= -1e-05f) || this->damageVec.z * this->damageVec.z + (this->damageVec.x * this->damageVec.x + this->damageVec.y * this->damageVec.y) > 1e-05f) {
            switch (this->currentHitType) {
            case (zCommonPlayer::HitType)2:
                this->damageVec.x = -this->damageVec.x;
                this->damageVec.y = -this->damageVec.y;
                this->damageVec.z = -this->damageVec.z;
                this->targetingLocked = true;
                this->turnDirection.x = (float)-this->damageVec.x;
                this->turnDirection.y = (float)-this->damageVec.y;
                this->turnDirection.z = (float)-this->damageVec.z;
                this->turnTime = 0.4f;
                break;
            case (zCommonPlayer::HitType)1:
                this->targetingLocked = true;
                this->turnDirection = this->damageVec;
                this->turnTime = 0.4f;
                break;
            }
        }
    }
    if (!this->currentHitType) {
        this->proceduralHitTimer = 0.5f;
    }
    if (this->stunIsEnabled && damaged && this->stunIsEnabled) {
        this->stunValue += 1.0f;
        if (5.0f <= this->stunValue) {
            this->stunValue = 5.0f;
            this->stunned = true;
            this->uCommonPlayerFlags |= 8192;
            this->controlOff |= 1;
            if (this->playerInput) {
                this->playerInput->disabledTypes[2] = true;
            }
        }
    }
    return damaged;
}
#endif

// 0x801A1070, size 0x5C, line 6022
void zWallePlayer::StunValueReset() {
    this->stunned = false;
    this->stunValue = 0.0f;
    this->stunRecoveryTimer = -1.0f;
    this->uCommonPlayerFlags = this->uCommonPlayerFlags & 0xffffdfff;
    this->controlOff &= 0xfffffffe;
    if (this->controlOff) {
        return;
    }
    if (!this->playerInput) {
        return;
    }
    if (!this->playerInput->curPad) {
        return;
    }
    this->playerInput->disabledTypes[2] = false;
}

// 0x801A10D0, size 0xE0, line 6051
void zWallePlayer::GatherJunkPieces() {
    int t2;
    int t3;
    int v2;
    xBase *t1;
    zWallePlayer *v1;
    t1 = this->powGroup;
    if (t1) {
        ((zPOWGroup *)t1)->FindClosest(&this->frame->mat.pos, this->powObjIndices, this->toBuildCube);
        t2 = this->toBuildCube;
        if (t2 && *(int *)((char *)t1 + 0x74)) {
            *(float *)((char *)t1 + 0x70) = 0.0f;
            v1 = this;
            v2 = 0;
            while (v2 < t2) {
                t3 = *(int *)((char *)*(int *)((char *)t1 + 0x74) + v1->powObjIndices[0] * 4);
                if (t3) {
                    *(int *)((char *)t3 + 0x34) = *(int *)((char *)*(int *)((char *)t3 + 0x3c) + 0x2c);
                    ((hkpRigidBody *)*(int *)((char *)t3 + 0x3c))->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
                    xHavok_SetCollisionFilterInfo((hkpRigidBody *)*(int *)((char *)t3 + 0x3c), (E_HAVOK_COLLIDE_FILTER_LAYER)31);
                    *(unsigned char *)((char *)t3 + 0x40) = *(unsigned char *)((char *)t3 + 0x40) | 2;
                }
                v1 = (zWallePlayer *)((char *)v1 + 0x4);
                v2++;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x801A11B0, size 0x6CC, line 6143. Compiles, but does not match the original code.
void zWallePlayer::TreadFXUpdateSurface(float a0) {
    float t1 = this->lastTreadEmitTime;
    this->lastTreadEmitTime += a0;
    if (this->lastTreadEmitTime >= 0.07f) {
        this->lastTreadEmitTime = 0.0f;
        xMat4x3 mat;
        if (this->treadSupported[0]) {
            xMat4x3 tmp4;
            xModelGetBoneMat(tmp4, *this->model, 100);
            xMat4x3Mul(&mat, &this->treadOffsetLf, &tmp4);
            zDecal *t2 = this->curTreadDecal;
            if (t2) {
                t2->getWidth();
            }
            xMat4x3 tmp3 = mat;
            xVec3 tmp14;
            tmp14.y = mat.pos.y - this->lastTreadEmitPosLf.y;
            tmp14.x = mat.pos.x - this->lastTreadEmitPosLf.x;
            xVec3 tmp11 = tmp14;
            tmp14.z = mat.pos.z - this->lastTreadEmitPosLf.z;
            xVec3 tmp15;
            tmp15.y = tmp11.y * 0.5f;
            tmp15.x = tmp11.x * 0.5f;
            tmp15.z = tmp11.z * 0.5f;
            xVec3 tmp13 = tmp15;
            xVec3 tmp16;
            tmp16.x = this->lastTreadEmitPosLf.x + tmp13.x;
            tmp16.y = this->lastTreadEmitPosLf.y + tmp13.y;
            tmp16.z = this->lastTreadEmitPosLf.z + tmp13.z;
            xVec3 tmp12 = tmp16;
            tmp3.pos = tmp12;
            float v17;
            if (tmp11.z * tmp11.z + (tmp11.x * tmp11.x + tmp11.y * tmp11.y) < 9.9999994e-11f) {
                v17 = 0.0f;
            } else {
                v17 = (tmp11.z * tmp11.z + (tmp11.x * tmp11.x + tmp11.y * tmp11.y)) * xrsqrt(tmp11.z * tmp11.z + (tmp11.x * tmp11.x + tmp11.y * tmp11.y));
                tmp11.x *= 1.0f / v17;
                tmp11.y *= 1.0f / v17;
                tmp11.z *= 1.0f / v17;
            }
            if (v17 > 0.001f) {
                this->lastTreadEmitPosLf = mat.pos;
                tmp3.right.x = tmp11.y * tmp3.at.z - tmp3.at.y * tmp11.z;
                tmp3.right.y = tmp11.z * tmp3.at.x - tmp3.at.z * tmp11.x;
                tmp3.right.z = tmp11.x * tmp3.at.y - tmp3.at.x * tmp11.y;
                tmp3.up.z = tmp3.at.x * (tmp11.z * tmp3.at.x - tmp3.at.z * tmp11.x) - (tmp11.y * tmp3.at.z - tmp3.at.y * tmp11.z) * tmp3.at.y;
                tmp3.up.x = tmp3.at.y * (tmp11.x * tmp3.at.y - tmp3.at.x * tmp11.y) - (tmp11.z * tmp3.at.x - tmp3.at.z * tmp11.x) * tmp3.at.z;
                tmp3.up.y = tmp3.at.z * (tmp11.y * tmp3.at.z - tmp3.at.y * tmp11.z) - (tmp11.x * tmp3.at.y - tmp3.at.x * tmp11.y) * tmp3.at.x;
                if (t2) {
                    t2->setHeight(v17);
                    t2->emit(tmp3);
                }
            }
        }
        if (this->treadSupported[1]) {
            xMat4x3 tmp2;
            xModelGetBoneMat(tmp2, *this->model, 138);
            xMat4x3Mul(&mat, &this->treadOffsetRt, &tmp2);
            zDecal *t3 = this->curTreadDecal;
            if (t3) {
                t3->getWidth();
            }
            xMat4x3 tmp1 = mat;
            xVec3 tmp8;
            tmp8.y = mat.pos.y - this->lastTreadEmitPosRt.y;
            tmp8.x = mat.pos.x - this->lastTreadEmitPosRt.x;
            xVec3 tmp5 = tmp8;
            tmp8.z = mat.pos.z - this->lastTreadEmitPosRt.z;
            xVec3 tmp9;
            tmp9.y = tmp5.y * 0.5f;
            tmp9.x = tmp5.x * 0.5f;
            tmp9.z = tmp5.z * 0.5f;
            xVec3 tmp7 = tmp9;
            xVec3 tmp10;
            tmp10.x = this->lastTreadEmitPosRt.x + tmp7.x;
            tmp10.y = this->lastTreadEmitPosRt.y + tmp7.y;
            tmp10.z = this->lastTreadEmitPosRt.z + tmp7.z;
            xVec3 tmp6 = tmp10;
            tmp1.pos = tmp6;
            float v18;
            if (tmp5.z * tmp5.z + (tmp5.x * tmp5.x + tmp5.y * tmp5.y) < 9.9999994e-11f) {
                v18 = 0.0f;
            } else {
                v18 = (tmp5.z * tmp5.z + (tmp5.x * tmp5.x + tmp5.y * tmp5.y)) * xrsqrt(tmp5.z * tmp5.z + (tmp5.x * tmp5.x + tmp5.y * tmp5.y));
                tmp5.x *= 1.0f / v18;
                tmp5.y *= 1.0f / v18;
                tmp5.z *= 1.0f / v18;
            }
            if (v18 > 0.001f) {
                this->lastTreadEmitPosRt = mat.pos;
                tmp1.right.x = tmp5.y * tmp1.at.z - tmp1.at.y * tmp5.z;
                tmp1.right.y = tmp5.z * tmp1.at.x - tmp1.at.z * tmp5.x;
                tmp1.right.z = tmp5.x * tmp1.at.y - tmp1.at.x * tmp5.y;
                tmp1.up.z = tmp1.at.x * (tmp5.z * tmp1.at.x - tmp1.at.z * tmp5.x) - (tmp5.y * tmp1.at.z - tmp1.at.y * tmp5.z) * tmp1.at.y;
                tmp1.up.x = tmp1.at.y * (tmp5.x * tmp1.at.y - tmp1.at.x * tmp5.y) - (tmp5.z * tmp1.at.x - tmp1.at.z * tmp5.x) * tmp1.at.z;
                tmp1.up.y = tmp1.at.z * (tmp5.y * tmp1.at.z - tmp1.at.y * tmp5.z) - (tmp5.x * tmp1.at.y - tmp1.at.x * tmp5.y) * tmp1.at.x;
                if (t3) {
                    t3->setHeight(v18);
                    t3->emit(tmp1);
                }
            }
        }
    }
    int v19 = 0;
    if (this->pSurface && this->pSurface->fx.dash.internalUid != 0) {
        v19 = (unsigned int)this->pSurface->fx.dash.internalUid;
    }
    if (((unsigned int)this->lastTreadFXScriptID ^ v19) | (unsigned int)(this->lastTreadFXScriptID >> 32)) {
        if (this->pSurface && this->pSurface->fx.dash.internalUid != 0) {
            this->lastTreadFXScriptID = this->pSurface->fx.dash.internalUid;
            return;
        }
        this->lastTreadFXScriptID = 0x0ULL;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801A1880, size 0x414, line 6188. Compiles, but does not match the original code.
void zWallePlayer::BeforeAnimMatrices(xAnimPlay *play, xQuat *quat, xVec3 *scale, xVec3 *tran, int boneCount) {
    float t1 = 0.7071f * (this->AimBlend0 - 1.0f);
    xQuatFromAxisAngleC((xQuat *)((char *)quat + 0x10), 0.0f, 1.0f, 0.0f, xasin(t1));
    if (this->proceduralHitTimer > 0.0f) {
        float fracRemain = this->proceduralHitTimer / 0.5f;
        xQuat mulQuat;
        xQuatFromAxisAngleC(&mulQuat, 1.0f, 0.0f, 0.0f, 0.17453292f * xsin(2.0f * (3.1415927f * fracRemain)));
        xQuatMul((xQuat *)((char *)quat + 0x120), (const xQuat *)((char *)quat + 0x120), &mulQuat);
        xQuatFromAxisAngleC(&mulQuat, 1.0f, 0.0f, 0.0f, 0.17453292f * -xsin(2.0f * (3.1415927f * fracRemain)));
        xQuatMul((xQuat *)((char *)quat + 0x5e0), (const xQuat *)((char *)quat + 0x5e0), &mulQuat);
        xQuatMul((xQuat *)((char *)quat + 0x840), (const xQuat *)((char *)quat + 0x840), &mulQuat);
    }
    this->ProceduralTreadsUpdateGears(play, quat, scale, tran, boneCount);
    bool v2;
    if (!((globals.sceneCur->sceneID & 0xffffff00) == 0x574d4700)) {
        v2 = (globals.sceneCur->sceneID & 0xffff0000) == 0x4d500000;
    } else {
        v2 = (globals.sceneCur->sceneID & 0xffffff00) == 0x574d4700;
    }
    if (!v2) {
        v2 = (globals.sceneCur->sceneID & 0xffffff00) == 0x574d5000;
    }
    if (!v2) {
        v2 = (globals.sceneCur->sceneID & 0xffff0000) == 0x4d440000;
    }
    if (!v2) {
        v2 = (globals.sceneCur->sceneID & 0xffffff00) == 0x574d4400;
    }
    if (!v2) {
        v2 = (globals.sceneCur->sceneID & 0xffff0000) == 0x4d450000;
    }
    if (!v2) {
        v2 = (globals.sceneCur->sceneID & 0xffffff00) == 0x574d4500;
    }
    if (v2) {
        if (this->shield || this->overheadHammer) {
            xQuatMul((xQuat *)((char *)quat + 0xa80), (const xQuat *)((char *)quat + 0xa80), &this->overheadHammerHackQuat);
            xQuat rot;
            xQuatFromMat(&rot, &this->overheadHammerMatrix);
            xQuatMul((xQuat *)((char *)quat + 0xa80), (const xQuat *)((char *)quat + 0xa80), &rot);
            xVec3 offset;
            offset.assign(0.0f, 0.2f, 0.0f);
            xMat3x3 rotation_;
            xQuatToMat(&this->overheadHammerHackQuat, &rotation_);
            xMat3x3RMulVec(&offset, &rotation_, &offset);
            ((xVec3 *)((char *)tran + 0x7e0))->Add(*(const xVec3 *)((char *)tran + 0xd8), offset);
        }
        if (this->shield) {
            xQuat shieldRot;
            xQuatFromAxisAngleC(&shieldRot, 0.0f, 1.0f, 0.0f, this->shieldRotAngle);
            xQuatMul((xQuat *)((char *)quat + 0xa80), (const xQuat *)((char *)quat + 0xa80), &shieldRot);
        } else if (this->overheadHammer) {
            xQuat hammerRot;
            xQuatFromAxisAngleC(&hammerRot, 1.0f, 0.0f, 0.0f, 1.5707964f * this->hammerRotPercent);
            xQuatMul((xQuat *)((char *)quat + 0xa80), (const xQuat *)((char *)quat + 0xa80), &hammerRot);
        }
        xQuatFromMat(&this->overheadHammerHackQuat, &this->model->Mat);
        this->overheadHammerHackQuat.v.negate();
    }
    return;
    float v1;
}
#endif

// 0x801A1CA0, size 0x74, line 6336
void TreadPointCollector::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
    const hkpCdBody *v1;
    for (v1 = &a0; v1->m_parent; v1 = v1->m_parent) {
    }
    char *v2;
    if (((hkpCollidable *)v1)->m_broadPhaseHandle.m_type == 1) {
        v2 = (char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset;
    } else {
        v2 = 0;
    }
    if (!v2 || a1.m_hitFraction > this->distFrac || a1.m_hitFraction < 0.01f) {
        return;
    }
    this->hit = true;
    this->distFrac = a1.m_hitFraction;
}

// 0x801A1D20, size 0xF90, line 6358
// TODO: void zWallePlayer::Update_TreadOrientation(float)
//   locals: xMat4x3 *playerFrame; xVec3 *pos; xVec3 treadRayOffsets[2][4]; float castLength; TreadPointCollector collector
//           ; hkpWorldRayCastInput input; xVec3 results[4]; float heights[4]; int treadIndex; float deltaPos; float castDi
//           stance; xVec3 backLineProject; xVec3 frontLineProject; float shallowestSlope; float highestHeight; int highest
//           YIndex; int castIndex; xVec3 to; xVec3 *point; float blendAmount; float diffBlendAngle; Math::Quaternion targe
//           tQuat; Math::Quaternion fromQuat; Math::Quaternion toQuat; xMat4x3 offsetUp; float currentAngle; xMat4x3 tmpMa
//           t

// 0x801A2D00, size 0x1AC, line 6702
void zWallePlayer::AfterAnimMatrices(xAnimPlay *play, Math::Matrix43 *skinMat, xQuat *quatresult, xVec3 *scaleresult, xVec3 *tranresult, int boneCount) {
    if (this->zPlayerFlags & 0x2000000) {
        return;
    } else if (this->cheatMode) {
        return;
    }
    void *v1;
    int i = 93;
    for (v1 = (void *)((char *)skinMat + 0x1170); i < 127; i++, v1 = (void *)((char *)v1 + 0x30)) {
        Math::Matrix43 transformMat;
        xMat4x3ToNGMatrix(&transformMat, this->treadTransform + 0);
        PSMTXConcat(&transformMat, v1, v1);
    }
    int i_2 = 131;
    for (v1 = (void *)((char *)skinMat + 0x1890); i_2 < 165; i_2++, v1 = (void *)((char *)v1 + 0x30)) {
        Math::Matrix43 transformMat_2;
        xMat4x3ToNGMatrix(&transformMat_2, this->treadTransform + 1);
        PSMTXConcat(&transformMat_2, v1, v1);
    }
    this->ProceduralTreadsAfterAnimMatrices(skinMat);
    this->headTracker.zPlayerHeadTrackerAfterAnimatrices(play, skinMat, quatresult, scaleresult, tranresult, boneCount);
    this->prevLookAtEnt = this->curLookAtEnt;
    this->curLookAtEnt = 0;
}

#ifdef NON_MATCHING
// 0x801A2EB0, size 0x2FC, line 6731. Compiles, but does not match the original code.
void zWallePlayer::ProceduralTreadsUpdateGears(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
int d__ __attribute__((aligned(16))); (void)d__;
    xQuat tQuat;
    float t1 = this->gearRotateLeft[0] + this->leftTreadTravel / 0.0433f;
    float n1 = t1;
    float n2 = this->gearRotateLeft[1] + this->leftTreadTravel / 0.07f;
    float n3 = this->gearRotateLeft[2] + this->leftTreadTravel / 0.0989f;
    this->gearRotateLeft[0] = n1;
    float t2 = (float)t1;
    this->gearRotateLeft[1] = n2;
    this->gearRotateLeft[2] = n3;
    if (t2 < 0.0f) {
        this->gearRotateLeft[0] = t2 + 6.2831855f;
    }
    if (this->gearRotateLeft[0] > 6.2831855f) {
        this->gearRotateLeft[0] = this->gearRotateLeft[0] - 6.2831855f;
    }
    if (this->gearRotateLeft[1] < 0.0f) {
        this->gearRotateLeft[1] = this->gearRotateLeft[1] + 6.2831855f;
    }
    if (this->gearRotateLeft[1] > 6.2831855f) {
        this->gearRotateLeft[1] = this->gearRotateLeft[1] - 6.2831855f;
    }
    if (this->gearRotateLeft[2] < 0.0f) {
        this->gearRotateLeft[2] = this->gearRotateLeft[2] + 6.2831855f;
    }
    if (this->gearRotateLeft[2] > 6.2831855f) {
        this->gearRotateLeft[2] = this->gearRotateLeft[2] - 6.2831855f;
    }
    float t3 = this->gearRotateRight[0] + this->rightTreadTravel / 0.0433f;
    float n4 = t3;
    float n5 = this->gearRotateRight[1] + this->rightTreadTravel / 0.07f;
    float n6 = this->gearRotateRight[2] + this->rightTreadTravel / 0.0989f;
    this->gearRotateRight[0] = n4;
    float t4 = (float)t3;
    this->gearRotateRight[1] = n5;
    this->gearRotateRight[2] = n6;
    if (t4 < 0.0f) {
        this->gearRotateRight[0] = t4 + 6.2831855f;
    }
    if (this->gearRotateRight[0] > 6.2831855f) {
        this->gearRotateRight[0] = this->gearRotateRight[0] - 6.2831855f;
    }
    if (this->gearRotateRight[1] < 0.0f) {
        this->gearRotateRight[1] = this->gearRotateRight[1] + 6.2831855f;
    }
    if (this->gearRotateRight[1] > 6.2831855f) {
        this->gearRotateRight[1] = this->gearRotateRight[1] - 6.2831855f;
    }
    if (this->gearRotateRight[2] < 0.0f) {
        this->gearRotateRight[2] = this->gearRotateRight[2] + 6.2831855f;
    }
    if (this->gearRotateRight[2] > 6.2831855f) {
        this->gearRotateRight[2] = this->gearRotateRight[2] - 6.2831855f;
    }
    xQuatFromAxisAngle(&tQuat, &xVec3::m_NegUnitAxisZ, this->gearRotateLeft[0]);
    xQuatMul((xQuat *)((char *)a1 + 0x640), (const xQuat *)((char *)a1 + 0x640), &tQuat);
    xQuatFromAxisAngle(&tQuat, &xVec3::m_UnitAxisZ, this->gearRotateLeft[0]);
    xQuatMul((xQuat *)((char *)a1 + 0x620), (const xQuat *)((char *)a1 + 0x620), &tQuat);
    xQuatFromAxisAngle(&tQuat, &xVec3::m_NegUnitAxisZ, this->gearRotateLeft[1]);
    xQuatMul((xQuat *)((char *)a1 + 0x670), (const xQuat *)((char *)a1 + 0x670), &tQuat);
    xQuatFromAxisAngle(&tQuat, &xVec3::m_UnitAxisZ, this->gearRotateLeft[2]);
    xQuatMul((xQuat *)((char *)a1 + 0x690), (const xQuat *)((char *)a1 + 0x690), &tQuat);
    xQuatFromAxisAngle(&tQuat, &xVec3::m_NegUnitAxisZ, this->gearRotateRight[0]);
    xQuatMul((xQuat *)((char *)a1 + 0x8a0), (const xQuat *)((char *)a1 + 0x8a0), &tQuat);
    xQuatFromAxisAngle(&tQuat, &xVec3::m_UnitAxisZ, this->gearRotateRight[0]);
    xQuatMul((xQuat *)((char *)a1 + 0x880), (const xQuat *)((char *)a1 + 0x880), &tQuat);
    xQuatFromAxisAngle(&tQuat, &xVec3::m_NegUnitAxisZ, this->gearRotateRight[1]);
    xQuatMul((xQuat *)((char *)a1 + 0x8d0), (const xQuat *)((char *)a1 + 0x8d0), &tQuat);
    xQuatFromAxisAngle(&tQuat, &xVec3::m_UnitAxisZ, this->gearRotateRight[2]);
    xQuatMul((xQuat *)((char *)a1 + 0x8f0), (const xQuat *)((char *)a1 + 0x8f0), &tQuat);
}
#endif

#ifdef NON_MATCHING
// 0x801A31B0, size 0x1F0, line 6804. Compiles, but does not match the original code.
void zWallePlayer::ProceduralTreadsUpdateTrack(Math::Matrix43 *skinMat, int startBone, int numTreadBones, float blendValue) {
    Math::Vector posTo;
    Math::Vector posFrom;
    Math::Vector posResult;
    Math::Quaternion quatTo;
    Math::Quaternion quatFrom;
    Math::Quaternion quatResult;
    Math::Matrix43 firstMat;
    __ct__Q24Math10QuaternionFv(&quatResult);
    __ct__Q24Math10QuaternionFv(&quatFrom);
    __ct__Q24Math10QuaternionFv(&quatTo);
    __ct__Q24Math6VectorFv(&posResult);
    __ct__Q24Math6VectorFv(&posFrom);
    __ct__Q24Math6VectorFv(&posTo);
    __ct__Q24Math8Matrix43FRCQ24Math8Matrix43(&firstMat, &skinMat[startBone]);
    int v9 = startBone;
    Math::Matrix43 *v10 = &skinMat[startBone];
    while (v9 < startBone + numTreadBones - 1) {
        Math::Quaternion tmp8 = v10->GetQuaternion();
        quatFrom.operator=(tmp8);
        Math::Vector tmp7 = v10->GetPos();
        posFrom.operator=(tmp7);
        Math::Quaternion tmp6 = skinMat[v9 + 1].GetQuaternion();
        quatTo.operator=(tmp6);
        Math::Vector tmp5 = skinMat[v9 + 1].GetPos();
        posTo.operator=(tmp5);
        Math::Slerp(quatResult, quatFrom, quatTo, blendValue);
        Math::Lerp(posResult, posFrom, posTo, blendValue);
        v10->MakeQuaternion(quatResult);
        v10->SetPos(posResult);
        v9++;
        v10 = (Math::Matrix43 *)((char *)v10 + 0x30);
    }
    Math::Quaternion tmp4 = skinMat[v9].GetQuaternion();
    quatFrom.operator=(tmp4);
    Math::Vector tmp3 = skinMat[v9].GetPos();
    posFrom.operator=(tmp3);
    Math::Quaternion tmp2 = firstMat.GetQuaternion();
    quatTo.operator=(tmp2);
    Math::Vector tmp1 = firstMat.GetPos();
    posTo.operator=(tmp1);
    Math::Slerp(quatResult, quatFrom, quatTo, blendValue);
    Math::Lerp(posResult, posFrom, posTo, blendValue);
    skinMat[v9].MakeQuaternion(quatResult);
    skinMat[v9].SetPos(posResult);
}
#endif

// 0x801A38E0, size 0x10C, line 6841
void zWallePlayer::ProceduralTreadsAfterAnimMatrices(Math::Matrix43 *skinMat) {
    float leftIncrease = 15.6495f * this->leftTreadTravel;
    if (leftIncrease > 0.35f) {
        leftIncrease = 0.35f;
    }
    if (leftIncrease < -0.35f) {
        leftIncrease = -0.35f;
    }
    leftIncrease = this->leftTrackBlend + leftIncrease;
    this->leftTrackBlend = leftIncrease;
    leftIncrease = this->leftTrackBlend - (float)floor(leftIncrease);
    this->leftTrackBlend = leftIncrease;
    this->ProceduralTreadsUpdateTrack(skinMat, 105, 22, leftIncrease);
    float rightIncrease = 15.6495f * this->rightTreadTravel;
    if (rightIncrease > 0.35f) {
        rightIncrease = 0.35f;
    }
    if (rightIncrease < -0.35f) {
        rightIncrease = -0.35f;
    }
    rightIncrease = this->rightTrackBlend + rightIncrease;
    this->rightTrackBlend = rightIncrease;
    rightIncrease = this->rightTrackBlend - (float)floor(rightIncrease);
    this->rightTrackBlend = rightIncrease;
    this->ProceduralTreadsUpdateTrack(skinMat, 143, 22, rightIncrease);
}

#ifdef NON_MATCHING
// 0x801A39F0, size 0x26C, line 6877. Compiles, but does not match the original code.
void zWallePlayer::Update_FX(float a0) {
    xMat4x3 tmp3;
    xMat4x3 tmp2;
    xMat4x3 tmp1;
    float t1;
    Sext::SurfaceGamePlay *t2;
    unsigned int curDecal;
    float t3;
    int v4;
    int i;
    xBase *v5;
    int v6;
    t1 = this->landVFXTimer;
    if (t1 > 0.0f) {
        this->landVFXTimer -= a0;
        if (this->landVFXTimer < 0.0f) {
            this->landVFXTimer = 0.0f;
        }
    }
    t2 = this->pSurface;
    curDecal = 0;
    if (t2 && t2->fx.treadDecal.internalUid != 0) {
        curDecal = (unsigned int)t2->fx.treadDecal.internalUid;
    }
    if (((unsigned int)this->lastTreadDecalID ^ curDecal) | (unsigned int)(this->lastTreadDecalID >> 32)) {
        t3 = this->treadSurfaceTimeLeft;
        this->treadSurfaceTimeLeft -= a0;
        if (this->treadSurfaceTimeLeft <= 0.0f) {
            this->lastTreadDecalID = (unsigned long long)curDecal;
            if (this->pSurface) {
                v4 = (unsigned int)this->pSurface->fx.treadDecal.internalUid & (scobj_size - 1);
                for (i = 0; i < scobj_size; i++) {
                    if (!scobj_idbps[v4].base) {
                        v5 = 0;
                        goto lab18_1;
                    }
                    if (!(scobj_idbps[v4].base->id != this->pSurface->fx.treadDecal.internalUid)) {
                        v5 = scobj_idbps[v4].base;
                        goto lab18_1;
                    }
                    v6 = 0;
                    if (v4 + 1 != scobj_size) {
                        v6 = v4 + 1;
                    }
                    v4 = v6;
                }
                v5 = 0;
                lab18_1:;
                this->curTreadDecal = (zDecal *)v5;
            } else {
                this->curTreadDecal = this->treadDefaultDecal;
            }
        }
    } else if (t2) {
        this->treadSurfaceTimeLeft = t2->fx.trailSeconds;
    } else {
        this->treadSurfaceTimeLeft = 0.0f;
    }
    if (this->speed && !(this->zPlayerFlags & 0x2000000)) {
        if (this->treadSupported[0] || this->treadSupported[1]) {
            if (!this->threadFXStarted) {
                if (this->pSurface && this->pSurface->fx.dash.internalUid != 0) {
                    this->lastTreadFXScriptID = this->pSurface->fx.dash.internalUid;
                } else {
                    this->lastTreadFXScriptID = 0x0ULL;
                }
                xModelGetBoneMat(tmp2, *this->model, 100);
                xMat4x3Mul(&tmp1, &this->treadOffsetLf, &tmp2);
                this->lastTreadEmitPosLf.assign(tmp1.pos.x, tmp1.pos.y, tmp1.pos.z);
                xModelGetBoneMat(tmp3, *this->model, 138);
                xMat4x3Mul(&tmp1, &this->treadOffsetRt, &tmp3);
                this->lastTreadEmitPosRt.assign(tmp1.pos.x, tmp1.pos.y, tmp1.pos.z);
                this->threadFXStarted = true;
                return;
            }
            this->TreadFXUpdateSurface(a0);
            return;
        }
    }
    this->threadFXStarted = false;
}
#endif

// 0x801A3C60, size 0xC, line 6942
float zWallePlayer::GetCapsuleHeight() {
    return 1.016f;
}

// 0x801A3C70, size 0x14, line 6948
float zWallePlayer::GetRigidBodyHeight() {
    return 2.0f * *(float *)((char *)this + 0x3564);
}

// 0x801A3C90, size 0x18, line 6954
void zWallePlayer::HitLaunchOnGround() {
    this->hitControlTimer = 1.0f;
    this->hitControlState = 1;
}

#ifdef NON_MATCHING
// 0x801A3CB0, size 0xB4, line 6976. Compiles, but does not match the original code.
xVec3 zWallePlayer::GetPositionToTarget() {
    xVec3 ret_;
    if (this->Get_context_state()) {
        hkVector4 position;
        position.operator=(this->pRigidBody->m_motion.m_motionState.m_transform.m_translation);
        xVec3 positionVec3;
        positionVec3.assign(*((float *)&position), *(float *)((char *)&position + 0x4), *(float *)((char *)&position + 0x8));
        ret_.assign(*((int *)&positionVec3), *(int *)((char *)&positionVec3 + 0x4), *(int *)((char *)&positionVec3 + 0x8));
        return ret_;
    }
    xVec3 temp;
    temp.assign(*(int *)((char *)this->model + 0x50), *(int *)((char *)this->model + 0x54), *(int *)((char *)this->model + 0x58));
    float t1 = *(int *)((char *)this->model + 0x50);
    float t2 = *(int *)((char *)this->model + 0x58);
    temp.y += 0.225f;
    ret_.assign(t1, *(int *)((char *)&temp + 0x4), t2);
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x801A3D70, size 0x140, line 7014. Compiles, but does not match the original code.
void zWallePlayer::SetRigidBodyCollision(hkpRigidBody *newRigidBody) {
    if (this->pRigidBody != newRigidBody) {
        newRigidBody->setPositionAndRotation(this->pRigidBody->m_motion.m_motionState.m_transform.m_translation, this->pRigidBody->m_motion.m_motionState.m_sweptTransform.m_rotation1);
        hkpRigidBody *t1 = this->pRigidBody;
        newRigidBody->activate();
        ((VObj_0_16_34C7 *)&newRigidBody->m_motion)->f16(&t1->m_motion.m_linearVelocity);
        hkpRigidBody *t2 = this->pRigidBody;
        newRigidBody->activate();
        ((VObj_0_17_34C7 *)&newRigidBody->m_motion)->f17(&t2->m_motion.m_angularVelocity);
        hkpRigidBody *t3 = this->pRigidBody;
        xHavok_SetCollisionFilterInfo(t3, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
        t3->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
        hkpPropertyValue tmp2;
        t3->editProperty(9999, tmp2);
        xHavok_SetCollisionFilterInfo(newRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)13);
        newRigidBody->setMotionType((hkpMotion::MotionType)1, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
        hkpPropertyValue tmp1;
        newRigidBody->editProperty(9999, tmp1);
        this->pRigidBody = newRigidBody;
    }
}
#endif

// 0x801A3EB0, size 0x8, line 7036
bool zWallePlayer::IsJumping() const {
    return this->isJumping;
}

// 0x801A3EC0, size 0x1C, line 7070
void zWallePlayer::SetBoxBouncesRequired(int a0, bool a1) {
    int v1;
    if (this->boxBounceCount > a0) {
        v1 = this->boxBounceCount;
    } else {
        v1 = a0;
    }
    this->boxBounceCount = v1;
    this->boxBounceControlInAir = a1;
}

// 0x801A3EE0, size 0x80C, line 7121
// TODO: xVec3 zWallePlayer::GetAutoTargetCubeDir()
//   locals: xVec3 targetDir; zProjectile *targetedProjectile; int i; zLaser *l; xVec3 laserStartPos; void *tempVoid; float
//            hkContactDistance; hkVector4 hkContactPos; hkVector4 hkAimedPos; hkVector4 hkCurrentPos; xVec3 predTargetPos;
//            xVec3 down_2; float timeToImpact; float distance2; xVec3 aimedPos; xVec3 deltaPos; int iter; float gravity; x
//           Vec3 currentTargetedObjectPos; xVec3 rbVel; xVec3 rbPos; xVec3 scaledDown_2; xVec3 scaledVel; xVec3 laserToAim
//           ed; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h

// 0x801D9CB0, size 0xEC, line 7240
static inline hkBool HasProp__(const hkpWorldObject *o, unsigned int k) {
 for (int i = 0; i < o->m_properties.m_size; i++) {
  if (o->m_properties.m_data[i].m_key == k) return true;
 }
 return false;
}
static inline const hkpCdBody *Root__(const hkpCdBody *b) { while (b->m_parent) b = b->m_parent; return b; }
static inline hkpWorldObject *Owner___2(const hkpCdBody *b) { return (hkpWorldObject *)((char *)b + ((hkpCollidable *)b)->m_ownerOffset); }
void zWalleCubeLOSChecker::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
 hkpWorldObject *o = Owner___2(Root__(&a0));
 xBase *base = (xBase *)o->m_userData;
 if (HasProp__(o, 7777)) {
  return;
 }
 if (base && (base == this->ignoreStart || base == this->ignoreTarget)) {
  return;
 }
 if (base && base->baseFlags & 32) {
  if ((((zWallePlayer *)base)->flags & 5) != 1) {
   return;
  }
 }
 this->m_earlyOutHitFraction = a1.m_hitFraction;
 if (!base) {
  this->hitIt = true;
  this->hitObj = 0;
 } else {
  this->hitIt = true;
  this->hitObj = base;
 }
}

// 0x801A46F0, size 0x160, line 7275
// TODO: bool zWallePlayer::CheckTargetLOS(const xVec3 &, const xBase *, const xVec3 &)
//   locals: zWalleCubeLOSChecker losChecker; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h

// 0x801A4890, size 0x10, line 7293
void zWallePlayer::NotifyExitedPhantomTrig(TriggerPhantom *a0) {
    this->boxFormDampenMovementTimer = a0->Asset->VelocityDampeningDelay;
}
