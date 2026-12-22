// 0x801908F0, size 0x3AC, line 333
// TODO: void zWallePlayer::ParseIni()
//   locals: float DEFAULT_SPEED_NORMAL[6]; float DEFAULT_SPEED_JUMP[6]; float DEFAULT_ANIM_WALK[3]; float DEFAULT_ANIM_RUN
//           [3]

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

#ifdef NON_MATCHING
// 0x801932E0, size 0xA4, line 802. Compiles, but does not match the original code.
void zWallePlayer::SceneSetup() {
    if (!sActiveEntity) {
        unsigned int t1 = xStrHash("ActivePlayerImmModelRef");
        unsigned long long t2 = xUIDMgrFindUID(t1);
        Overseer::ScadMgr *t3 = Overseer::GetScadManager();
        Overseer::Goodie *t4 = t3->FindGoodie(t2, true);
        if (t4) {
            sActiveEntity = (World::ImmediatePrototypeEntity *)t4->entityHandle.entity;
        }
    }
    ((VObj_3570_1_663C *)&this->engineSound)->f1();
}
#endif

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

// 0x80194790, size 0x1F4, line 1145
// TODO: void zWallePlayer::Exit()

// 0x801949D0, size 0xB6C, line 1187
// TODO: void zWallePlayer::DefaultBeginUpdate(float)
//   locals: xVec3 *oldpos; xVec3 dir; hkVector4 pos; hkQuaternion quat; xVec3 waleHeadLoc; xVec3 waleAnchorLoc; hkVector4 
//           newDir; float positiveCosine; float slopDot; int i; float tempVecLength; hkVector4 tempVec; float friction; xV
//           ec3 addedVelocity; xVec3 surfaceTestVec

// 0x80195540, size 0x11FC, line 1379
// TODO: void zWallePlayer::DefaultUpdate(float)
//   locals: float combinedTreadTravel; bool bEngineOn; float treadTravelSpeed; xMat4x3 jointJMatrix; bool autoTargetUpdate
//           d; bool autoTargetLaserUpdated; bool cubeTargetUpdated; bool headTrackingEntUpdated; hkpRigidBodyCinfo tempInf
//           o; float offsetY; xVec3 moveTo; zPOWGroup *pGroup; zCombatDamageInfo info; xVec3 distDT; xVec3 zOffset; xVec3 
//           yOffset; xVec3 xOffset; xMat4x3 camMat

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

#ifdef NON_MATCHING
// 0x80199450, size 0xCC, line 2238. Compiles, but does not match the original code.
xEnt *zWallePlayer::AutoTargetBaseToEnt(xBase *a0) {
    if (a0) {
        xEnt *v6;
        if (a0->baseFlags & 256) {
            int t1 = *(int *)((char *)a0 + 0xb8);
            xEnt *v1 = 0;
            if (t1) {
                xEnt *ent = 0;
                if (((VObj_1C_6_005A *)t1)->f6()) {
                    ent = (xEnt *)a0;
                }
                v1 = ent;
            }
            v6 = v1;
        } else {
            unsigned int t2 = a0->baseType;
            if (t2 != 0x49d40000 && t2 != 0x49850000 && t2 != 0x49880000) {
                xBase *v2 = 0;
                if (t2 == 0x49840000) {
                    v2 = a0;
                }
                v6 = (xEnt *)v2;
            } else {
                if (*(int *)((char *)a0 + 0x28) & 16) {
                    v6 = (xEnt *)a0;
                } else {
                    xBase *v3 = 0;
                    if (t2 == 0x49840000) {
                        v3 = a0;
                    }
                    v6 = (xEnt *)v3;
                }
            }
        }
        return v6;
    }
    return 0;
}
#endif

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
    xVec3 vecToTarget;
    xVec3 targetPos;
    xVec3 startPos;
    xMat4x3 matrixJ;
    float bestMatch;
    float v4;
    zNPCEntity *t7;
    float v3;
    float v2;
    zNPCBase **t6;
    zNPCBase **v1;
    int t5;
    int i;
    float t16;
    float t3;
    float t12;
    float t14;
    float t13;
    float t2;
    float t8;
    xModelInstance *t1;
    float t9;
    float t17;
    if (this->headTrackingUpdateDelay > 0.0f) {
        this->headTrackingUpdateDelay = this->headTrackingUpdateDelay - a0;
    } else {
        t1 = this->model;
        this->headTrackingUpdateDelay = 0.1f;
        xModelGetBoneMat(matrixJ, *t1, 34);
        t2 = *(int *)((char *)&matrixJ + 0x34);
        t3 = *(int *)((char *)&matrixJ + 0x38);
        *((int *)&startPos) = *(int *)((char *)&matrixJ + 0x30);
        *(int *)((char *)&startPos + 0x4) = t2;
        *(int *)((char *)&startPos + 0x8) = t3;
        t5 = zNPCManager::Manager()->numberOfNPCs[5];
        t6 = zNPCManager::Manager()->NPCs[5];
        this->poiEnt = 0;
        bestMatch = 9999999.0f;
        i = 0;
        v1 = t6;
        while (i < t5) {
            if (*v1 && (*v1)->activated && (*v1)->alive) {
                t7 = (*v1)->npcEntity;
                zLaser::_GetEntCenterFromAABB(t7, targetPos);
                t8 = targetPos.y - this->frame->mat.pos.y;
                t9 = targetPos.x - this->frame->mat.pos.x;
                t12 = t8 * t8;
                t13 = targetPos.z - this->frame->mat.pos.z;
                vecToTarget.x = t9;
                t14 = t9 * t9 + t12;
                vecToTarget.y = t8;
                vecToTarget.z = t13;
                t16 = t13 * t13 + t14;
                t17 = t16 * xrsqrt(t16);
                if (t17 > 0.1f && (vecToTarget.z * this->frame->mat.at.z + (vecToTarget.x * this->frame->mat.at.x + vecToTarget.y * this->frame->mat.at.y)) / t17 > 0.7071f && 1.1f * t17 - (vecToTarget.z * this->frame->mat.at.z + (vecToTarget.x * this->frame->mat.at.x + vecToTarget.y * this->frame->mat.at.y)) < bestMatch) {
                    if (this->CheckTargetLOS(startPos, t7, targetPos)) {
                        this->poiEnt = t7;
                        v2 = 1.1f * t17 - (vecToTarget.z * this->frame->mat.at.z + (vecToTarget.x * this->frame->mat.at.x + vecToTarget.y * this->frame->mat.at.y));
                    } else {
                        v2 = bestMatch;
                    }
                    v3 = v2;
                } else {
                    v3 = bestMatch;
                }
                v4 = v3;
            } else {
                v4 = bestMatch;
            }
            bestMatch = v4;
            i++;
            v1++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019A410, size 0x124, line 2712. Compiles, but does not match the original code.
void zWallePlayer::HeadTrackingLookAtUpdate() {
    xVec3 pos;
    if (*(int *)((char *)this + 0x3390) && *(int *)((char *)this + 0x3360) > 0) {
        *(int *)((char *)this + 0x33b8) = *(int *)((char *)this + 0x3390);
    } else {
        if (*(int *)((char *)this + 0x33c0)) {
            *(int *)((char *)this + 0x33b8) = *(int *)((char *)this + 0x33c0);
        }
    }
    if (*(int *)((char *)this + 0x33b8)) {
        unsigned int t1 = (unsigned int)((*(int *)((char *)this + 0x33b8) - *(int *)((char *)this + 0x33b4)) | (*(int *)((char *)this + 0x33b4) - *(int *)((char *)this + 0x33b8))) >> 31;
        zLaser::_GetEntCenterFromAABB((const xEnt *)*(int *)((char *)this + 0x33b8), pos);
        float t2 = pos.y - *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x35e4) + 0x3c) + 0x54);
        float t3 = pos.x - *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x35e4) + 0x3c) + 0x50);
        float t4 = pos.z - *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x35e4) + 0x3c) + 0x58);
        if (t4 * t4 + (t3 * t3 + t2 * t2) <= *(float *)((char *)this + 0x3648) * *(float *)((char *)this + 0x3648)) {
            *(unsigned char *)((char *)this + 0x3610) = 1;
            int t5 = *(int *)((char *)this + 0x3650);
            *(float *)((char *)this + 0x35e8) = pos.x;
            int t6 = t5 - 1;
            *(float *)((char *)this + 0x35ec) = pos.y;
            *(float *)((char *)this + 0x35f0) = pos.z;
            if ((unsigned int)t6 <= 2 && t1) {
                this->headTracker.ChangeState((zPlayerHeadTracker::eTrackingState)3);
            }
        }
    }
}
#endif

// 0x8019A540, size 0x3DC, line 2729
// TODO: void zWallePlayer::SetPlayerTransform(const xMat4x3 *, const xVec3 *, const float *)
//   locals: hkVector4 zeroVel; hkQuaternion hk_orientation; hkVector4 hk_pos_rigidBody; xQuat quat

#ifdef NON_MATCHING
// 0x8019A920, size 0x254, line 2845. Compiles, but does not match the original code.
void zWallePlayer::AimingControl(float dt) {
    xVec2 stick0;
    zPlayerInput *t1;
    bool t2;
    IO::Pad *t3;
    zPlayerInput *t4;
    zPlayerInput *t5;
    unsigned int v3;
    unsigned int v2;
    unsigned int v1;
    float t6;
    unsigned int v6;
    unsigned int v5;
    unsigned int v4;
    float t7;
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
                        v3 = 0;
                    } else {
                        if (t5->isStickDisabled) {
                            v2 = 0;
                        } else {
                            if (t5->disabledTypes[2]) {
                                v1 = 0;
                            } else {
                                v1 = (unsigned int)(-t5->curPadType | t5->curPadType) >> 31;
                            }
                            v2 = v1;
                        }
                        v3 = v2;
                    }
                    if (v3) {
                        t6 = t5->curPad->istate.stick[0].off.data.y;
                    }
                    stick0.x = t5->curPad->istate.stick[0].off.data.x;
                    stick0.y = t6;
                }
            }
        } else {
            if (t2) {
                v6 = 0;
            } else {
                if (t1->isStickDisabled) {
                    v5 = 0;
                } else {
                    if (t1->disabledTypes[2]) {
                        v4 = 0;
                    } else {
                        v4 = (unsigned int)(-t1->curPadType | t1->curPadType) >> 31;
                    }
                    v5 = v4;
                }
                v6 = v5;
            }
            if (v6) {
                t7 = t3->istate.stick[0].off.data.y;
            }
            stick0.x = t3->istate.stick[0].off.data.x;
            stick0.y = t7;
        }
        this->AimingControl(stick0.x, stick0.y, dt);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019AB80, size 0x8FC, line 2875. Compiles, but does not match the original code.
void zWallePlayer::AimingControl(float x, float z, float dt) {
    float camAngle;
    xVec3 tmp1;
    xVec3 playerRightXZ;
    xVec3 playerForwardXZ;
    xVec3 moveDelta;
    xVec3 camRelInputVec;
    xVec3 tmp2;
    xMat4x3 camMat;
    float t2;
    float stickMagnitude;
    float v6;
    int t68;
    float v5;
    float moveAimWeight;
    float t4;
    int t96;
    float v3;
    int t8;
    int t12;
    int t75;
    int t95;
    float v4;
    int t9;
    int t13;
    int t76;
    int t94;
    float t1;
    int t77;
    int t93;
    int t78;
    int t92;
    float t29;
    int t50;
    float t63;
    int t79;
    float t3;
    int t5;
    int v7;
    int t6;
    zCam *t7;
    int t10;
    zCam *t11;
    int t14;
    int t15;
    float t16;
    float t17;
    float t18;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    int t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    float t38;
    float t39;
    float diffangle;
    float stickAngle;
    float t40;
    float v8;
    float t41;
    float v9;
    int t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    float t49;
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
    float t62;
    float v11;
    float t64;
    float turnDelta;
    float v10;
    float t65;
    float v12;
    float twistAngleGoal;
    float t66;
    float v13;
    float v14;
    float t67;
    float v16;
    float v15;
    float v17;
    float t69;
    float t70;
    float v18;
    float t71;
    float v19;
    int t72;
    int v20;
    int t73;
    zCam *t74;
    int t80;
    int t81;
    int t82;
    int t83;
    int t84;
    int t85;
    int t86;
    int t87;
    int t88;
    int t89;
    int t90;
    zCam *t91;
    int t97;
    int t98;
    int t99;
    int t100;
    int t101;
    int t102;
    int t103;
    int t104;
    int t105;
    int t106;
    float t107;
    t1 = x * x + z * z;
    t2 = t1 * xrsqrt(t1);
    if (t2 > 1.0f) {
        v3 = z / t2;
        v4 = x / t2;
        stickMagnitude = 1.0f;
    } else {
        v3 = z;
        v4 = x;
        stickMagnitude = t2;
    }
    if (stickMagnitude < 0.0001f) {
        t3 = *(float *)((char *)this + 0x323c) + dt;
        *(unsigned char *)((char *)this + 0x1154) = 0;
        *(float *)((char *)this + 0x323c) = t3;
        if (t3 > 2.0f) {
            if (t3 >= 3.0f) {
                *(float *)((char *)this + 0x323c) = 3.0f;
            }
            t4 = *(float *)((char *)this + 0x323c) - 2.0f;
            moveAimWeight = t4;
        } else {
            moveAimWeight = 0.0f;
        }
        v5 = moveAimWeight;
        v6 = 0.0f;
    } else {
        *(unsigned char *)((char *)this + 0x1154) = 1;
        *(float *)((char *)this + 0x323c) = 0.0f;
        v5 = 0.0f;
        v6 = stickMagnitude;
    }
    t5 = *(int *)((char *)this + 0x104);
    if (*(int *)((char *)zViewportGetCamera(t5) + 0x130)) {
        v7 = *(int *)((char *)*(int *)((char *)zViewportGetCamera(t5) + 0x130) + 0x88);
    } else {
        v7 = 0;
    }
    if (v7 & 512) {
        t6 = *(int *)((char *)this + 0x104);
        t7 = zViewportGetCamera(t6);
        t8 = *(int *)((char *)t7 + 0xa4);
        t9 = *(int *)((char *)t7 + 0xa8);
        *((int *)&tmp2) = *(int *)((char *)t7 + 0xa0);
        *(int *)((char *)&tmp2 + 0x4) = t8;
        *(int *)((char *)&tmp2 + 0x8) = t9;
    } else {
        t10 = *(int *)((char *)this + 0x104);
        t11 = zViewportGetCamera(t10);
        t12 = *(int *)((char *)t11 + 0xa4);
        t13 = *(int *)((char *)t11 + 0xa8);
        t14 = *(int *)((char *)t11 + 0xc0);
        t15 = *(int *)((char *)t11 + 0xc8);
        *((int *)&tmp2) = *(int *)((char *)t11 + 0xa0);
        *(int *)((char *)&tmp2 + 0x4) = t12;
        *(int *)((char *)&tmp2 + 0x8) = t13;
    }
    t16 = tmp2.z;
    t17 = t14 * t14 + t15 * t15;
    t18 = -tmp2.y;
    tmp2.x = -tmp2.x;
    t22 = -t16;
    tmp2.y = t18;
    tmp2.z = t22;
    t23 = (float)sqrt(t17);
    t24 = t15 / t23;
    tmp1.y = 0.0f;
    tmp1.z = t24;
    t25 = t14 / t23;
    tmp1.x = t25;
    if (&camAngle) {
        t26 = (float)atan2(t25, t24);
        camAngle = xAngleClampFast(t26);
    }
    t27 = tmp2.x;
    t28 = tmp2.z;
    tmp2.y = 0.0f;
    t29 = t28 * t28 + (t27 * t27 + 0.0f * 0.0f);
    t30 = *(int *)((char *)this + 0x58);
    t31 = 1.0f / (t29 * xrsqrt(t29));
    t32 = tmp2.x * t31;
    t33 = tmp2.z * t31;
    t34 = tmp2.y;
    t35 = v3 * tmp1.x;
    t36 = v3 * tmp1.z;
    t37 = camAngle - *(float *)((char *)t30 + 0xb8);
    tmp2.x = t32;
    t38 = v4 * t33 + t36;
    t39 = v4 * t32 + t35;
    tmp2.y = t34 * t31;
    tmp2.z = t33;
    camRelInputVec.x = t39;
    camRelInputVec.y = 0.0f;
    camRelInputVec.z = t38;
    if (t37 > 3.1415927f) {
        diffangle = t37 - 6.2831855f;
    } else {
        diffangle = t37;
    }
    if (diffangle < -3.1415927f) {
        stickAngle = diffangle + 6.2831855f;
    } else {
        stickAngle = diffangle;
    }
    t40 = 6.2831855f * dt;
    if (stickAngle > t40) {
        v8 = t40;
    } else {
        v8 = stickAngle;
    }
    t41 = -6.2831855f * dt;
    if (v8 < t41) {
        v9 = t41;
    } else {
        v9 = v8;
    }
    *(float *)((char *)t30 + 0xb8) = *(float *)((char *)t30 + 0xb8) + v9;
    *(int *)((char *)*(int *)((char *)this + 0x58) + 0xd4) = *(int *)((char *)*(int *)((char *)this + 0x58) + 0xd4) | 32;
    if (v6 >= 0.0001f) {
        t42 = *(int *)((char *)this + 0x58);
        t43 = 6.0f * dt;
        t44 = *(float *)((char *)t42 + 0xd8);
        t45 = camRelInputVec.x * t43;
        t46 = camRelInputVec.y * t43;
        t47 = camRelInputVec.z * t43;
        moveDelta.x = t45;
        t48 = t44 + t45;
        moveDelta.y = t46;
        *(float *)((char *)t42 + 0xd8) = t48;
        t49 = *(float *)((char *)t42 + 0xdc);
        moveDelta.z = t47;
        *(float *)((char *)t42 + 0xdc) = t49 + t46;
        *(float *)((char *)t42 + 0xe0) = *(float *)((char *)t42 + 0xe0) + t47;
    }
    t50 = *(int *)((char *)this + 0x58);
    t51 = *(float *)((char *)t50 + 0x20) * *(float *)((char *)t50 + 0x20) + *(float *)((char *)t50 + 0x28) * *(float *)((char *)t50 + 0x28);
    t52 = (float)sqrt(t51);
    t53 = *(float *)((char *)t50 + 0x20) / t52;
    t54 = *(float *)((char *)t50 + 0x28);
    t55 = *(float *)((char *)*(int *)((char *)this + 0x58) + 0x8);
    t56 = camRelInputVec.y;
    t57 = *(float *)*(int *)((char *)this + 0x58) / t52;
    t58 = camRelInputVec.x;
    t59 = camRelInputVec.z;
    playerForwardXZ.x = t53;
    playerForwardXZ.y = 0.0f;
    playerRightXZ.y = 0.0f;
    t60 = t54 / t52;
    playerRightXZ.x = t57;
    playerForwardXZ.z = t60;
    t61 = t55 / t52;
    playerRightXZ.z = t61;
    t62 = t56 * 0.0f;
    t63 = t59 * t61 + (t58 * t57 + t62);
    if (v6 > 0.0001f) {
        t64 = (t59 * t60 + (t58 * t53 + t62)) / v6;
        if (t64 > 1.0f) {
            turnDelta = 1.0f;
        } else {
            turnDelta = t64;
        }
        if (turnDelta < -1.0f) {
            v10 = -1.0f;
        } else {
            v10 = turnDelta;
        }
        t65 = (float)acos(v10);
        v11 = t65;
    } else {
        v11 = 0.0f;
    }
    if (t63 < 0.0f) {
        v12 = -v11;
    } else {
        v12 = v11;
    }
    if (*(unsigned char *)((char *)this + 0x3244)) {
        if (v12 < -2.0943952f || v12 > 1.3962634f) {
            *(unsigned char *)((char *)this + 0x3244) = 0;
        }
    } else {
        if (v12 > -1.7453293f && v12 < 1.0471976f) {
            *(unsigned char *)((char *)this + 0x3244) = 1;
        }
    }
    if (v6 > 0.0001f) {
        t66 = t63 / v6;
        if (t66 > 1.0f) {
            v13 = 1.0f;
        } else {
            v13 = t66;
        }
        if (v13 < -1.0f) {
            v14 = -1.0f;
        } else {
            v14 = v13;
        }
        t67 = -((float)asin(v14));
        twistAngleGoal = t67;
    } else {
        twistAngleGoal = 0.0f;
    }
    if (twistAngleGoal > 0.7853982f) {
        v16 = 0.7853982f;
    } else {
        if (twistAngleGoal < -0.7853982f) {
            v15 = -0.7853982f;
        } else {
            v15 = twistAngleGoal;
        }
        v16 = v15;
    }
    if (!*(unsigned char *)((char *)this + 0x3244)) {
        v17 = -v16;
    } else {
        v17 = v16;
    }
    t68 = *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x3c) + 0x8) + 0x8);
    t69 = 5.0f * dt;
    t70 = v17 / 0.7853982f * (1.0f - v5) - *(float *)((char *)this + 0x3240);
    if (t70 > t69) {
        v18 = t69;
    } else {
        v18 = t70;
    }
    t71 = -5.0f * dt;
    if (v18 < t71) {
        v19 = t71;
    } else {
        v19 = v18;
    }
    t72 = *(int *)((char *)this + 0x104);
    *(float *)((char *)this + 0x3240) = *(float *)((char *)this + 0x3240) + v19;
    if (*(int *)((char *)zViewportGetCamera(t72) + 0x130)) {
        v20 = *(int *)((char *)*(int *)((char *)zViewportGetCamera(t72) + 0x130) + 0x88);
    } else {
        v20 = 0;
    }
    if (v20 & 512) {
        t73 = *(int *)((char *)this + 0x104);
        t74 = zViewportGetCamera(t73);
        t75 = *(int *)((char *)t74 + 0xa4);
        t76 = *(int *)((char *)t74 + 0xa8);
        t77 = *(int *)((char *)t74 + 0xac);
        t78 = *(int *)((char *)t74 + 0xb0);
        t79 = *(int *)((char *)t74 + 0xb4);
        t80 = *(int *)((char *)t74 + 0xb8);
        t81 = *(int *)((char *)t74 + 0xbc);
        t82 = *(int *)((char *)t74 + 0xc0);
        t83 = *(int *)((char *)t74 + 0xc4);
        t84 = *(int *)((char *)t74 + 0xc8);
        t85 = *(int *)((char *)t74 + 0xcc);
        t86 = *(int *)((char *)t74 + 0xd0);
        t87 = *(int *)((char *)t74 + 0xd4);
        t88 = *(int *)((char *)t74 + 0xd8);
        t89 = *(int *)((char *)t74 + 0xdc);
        *((int *)&camMat) = *(int *)((char *)t74 + 0xa0);
        *(int *)((char *)&camMat + 0x4) = t75;
        *(int *)((char *)&camMat + 0x8) = t76;
        camMat.flags = t77;
        *(int *)((char *)&camMat + 0x10) = t78;
        *(int *)((char *)&camMat + 0x14) = t79;
        *(int *)((char *)&camMat + 0x18) = t80;
        camMat.pad1 = t81;
        *(int *)((char *)&camMat + 0x20) = t82;
        *(int *)((char *)&camMat + 0x24) = t83;
        *(int *)((char *)&camMat + 0x28) = t84;
        camMat.pad2 = t85;
        *(int *)((char *)&camMat + 0x30) = t86;
        *(int *)((char *)&camMat + 0x34) = t87;
        *(int *)((char *)&camMat + 0x38) = t88;
        camMat.pad3 = t89;
    } else {
        t90 = *(int *)((char *)this + 0x104);
        t91 = zViewportGetCamera(t90);
        t92 = *(int *)((char *)t91 + 0xa4);
        t93 = *(int *)((char *)t91 + 0xa8);
        t94 = *(int *)((char *)t91 + 0xac);
        t95 = *(int *)((char *)t91 + 0xb0);
        t96 = *(int *)((char *)t91 + 0xb4);
        t97 = *(int *)((char *)t91 + 0xb8);
        t98 = *(int *)((char *)t91 + 0xbc);
        t99 = *(int *)((char *)t91 + 0xc0);
        t100 = *(int *)((char *)t91 + 0xc4);
        t101 = *(int *)((char *)t91 + 0xc8);
        t102 = *(int *)((char *)t91 + 0xcc);
        t103 = *(int *)((char *)t91 + 0xd0);
        t104 = *(int *)((char *)t91 + 0xd4);
        t105 = *(int *)((char *)t91 + 0xd8);
        t106 = *(int *)((char *)t91 + 0xdc);
        *((int *)&camMat) = *(int *)((char *)t91 + 0xa0);
        *(int *)((char *)&camMat + 0x4) = t92;
        *(int *)((char *)&camMat + 0x8) = t93;
        camMat.flags = t94;
        *(int *)((char *)&camMat + 0x10) = t95;
        *(int *)((char *)&camMat + 0x14) = t96;
        *(int *)((char *)&camMat + 0x18) = t97;
        camMat.pad1 = t98;
        *(int *)((char *)&camMat + 0x20) = t99;
        *(int *)((char *)&camMat + 0x24) = t100;
        *(int *)((char *)&camMat + 0x28) = t101;
        camMat.pad2 = t102;
        *(int *)((char *)&camMat + 0x30) = t103;
        *(int *)((char *)&camMat + 0x34) = t104;
        *(int *)((char *)&camMat + 0x38) = t105;
        camMat.pad3 = t106;
    }
    t107 = (float)(1.0 - 1.5 * camMat.at.y);
    *(float *)((char *)t68 + 0x10) = 1.0f + *(float *)((char *)this + 0x3240);
    *(float *)((char *)t68 + 0x14) = t107;
    if (t107 < 0.0f) {
        *(float *)((char *)t68 + 0x14) = 0.0f;
    }
    if (*(float *)((char *)t68 + 0x14) > 2.0f) {
        *(float *)((char *)t68 + 0x14) = 2.0f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019B480, size 0x4C4, line 3026. Compiles, but does not match the original code.
void zWallePlayer::CheatControl(float x, float z, float dt) {
    xVec3 velDir;
    xVec3 forwardV;
    xMat3x3 goalMat;
    xMat4x3 camMat;
    float t1 = xVec3::m_Null.y;
    float t4 = xVec3::m_Null.z;
    float t5 = xVec3::m_Null.x;
    *(unsigned char *)((char *)this + 0xfcc) = 0;
    int t6 = *(int *)((char *)this + 0x58);
    *(float *)((char *)this + 0x1588) = 0.0f;
    *(float *)((char *)this + 0xf18) = t1;
    *(float *)((char *)this + 0xf1c) = t4;
    *(float *)((char *)this + 0xf24) = t1;
    *(float *)((char *)this + 0xf28) = t4;
    *(float *)((char *)this + 0xee8) = t1;
    *(float *)((char *)this + 0xeec) = t4;
    *(float *)((char *)this + 0xef4) = t1;
    *(float *)((char *)this + 0xef8) = t4;
    *(float *)((char *)this + 0xf00) = t1;
    *(float *)((char *)this + 0xf04) = t4;
    *(float *)((char *)this + 0xf0c) = t1;
    *(float *)((char *)this + 0xf10) = t4;
    *(float *)((char *)this + 0xf38) = t1;
    *(float *)((char *)this + 0xf3c) = t4;
    *(float *)((char *)this + 0xf44) = t1;
    *(float *)((char *)this + 0xf48) = t4;
    *(float *)((char *)this + 0xf14) = t5;
    *(float *)((char *)this + 0xf20) = t5;
    *(float *)((char *)this + 0xee4) = t5;
    *(float *)((char *)this + 0xef0) = t5;
    *(float *)((char *)this + 0xefc) = t5;
    *(float *)((char *)this + 0xf08) = t5;
    *(float *)((char *)this + 0xf34) = t5;
    *(float *)((char *)this + 0xf40) = t5;
    *(float *)((char *)t6 + 0xc8) = t5;
    *(float *)((char *)t6 + 0xcc) = t1;
    *(float *)((char *)t6 + 0xd0) = t4;
    int t7 = *(int *)((char *)this + 0x104);
    zCam *t8 = zViewportGetCamera(t7);
    int t9 = *(int *)((char *)t8 + 0xc0);
    *((int *)&forwardV) = t9;
    int t10 = *(int *)((char *)t8 + 0xc8);
    float t11 = forwardV.x;
    *(int *)((char *)&forwardV + 0x8) = t10;
    float t12 = t11 * t11 + 0.0f * 0.0f;
    int t13 = *(int *)((char *)t8 + 0xc4);
    float t14 = forwardV.z;
    *(int *)((char *)&forwardV + 0x4) = t13;
    float t15 = t14 * t14 + t12;
    int t16 = *(int *)((char *)t8 + 0xa4);
    int t17 = *(int *)((char *)t8 + 0xa8);
    int t18 = *(int *)((char *)t8 + 0xac);
    int t19 = *(int *)((char *)t8 + 0xb0);
    int t20 = *(int *)((char *)t8 + 0xb4);
    int t21 = *(int *)((char *)t8 + 0xb8);
    int t22 = *(int *)((char *)t8 + 0xbc);
    int t23 = *(int *)((char *)t8 + 0xcc);
    int t24 = *(int *)((char *)t8 + 0xd0);
    int t25 = *(int *)((char *)t8 + 0xd4);
    int t26 = *(int *)((char *)t8 + 0xd8);
    int t27 = *(int *)((char *)t8 + 0xdc);
    *((int *)&camMat) = *(int *)((char *)t8 + 0xa0);
    *(int *)((char *)&camMat + 0x4) = t16;
    *(int *)((char *)&camMat + 0x8) = t17;
    camMat.flags = t18;
    *(int *)((char *)&camMat + 0x10) = t19;
    *(int *)((char *)&camMat + 0x14) = t20;
    *(int *)((char *)&camMat + 0x18) = t21;
    camMat.pad1 = t22;
    *(int *)((char *)&camMat + 0x20) = t9;
    *(int *)((char *)&camMat + 0x24) = t13;
    *(int *)((char *)&camMat + 0x28) = t10;
    camMat.pad2 = t23;
    *(int *)((char *)&camMat + 0x30) = t24;
    *(int *)((char *)&camMat + 0x34) = t25;
    *(int *)((char *)&camMat + 0x38) = t26;
    camMat.pad3 = t27;
    forwardV.y = 0.0f;
    float v1;
    if (t15 < 9.9999994e-11f) {
        v1 = 0.0f;
    } else {
        float t28 = t15 * xrsqrt(t15);
        float t29 = 1.0f / t28;
        float t30 = forwardV.y * t29;
        float t31 = forwardV.z * t29;
        forwardV.x = forwardV.x * t29;
        forwardV.y = t30;
        forwardV.z = t31;
        v1 = t28;
    }
    if (v1 >= -1e-05f && v1 <= 1e-05f) {
        forwardV.x = 0.0f;
        forwardV.y = 0.0f;
        forwardV.z = 1.0f;
    }
    int t32 = *(int *)((char *)this + 0x694);
    float cheatBoost;
    if (*(int *)((char *)this + 0x694) && ((zPlayerInput *)t32)->On((zPlayerInputNS::Action)94, false, true)) {
        cheatBoost = 2.0f;
    } else {
        cheatBoost = 1.0f;
    }
    float t33 = dt * (cheatBoost * (15.0f * (forwardV.z * z + -camMat.right.z * x)));
    *(float *)((char *)*(int *)((char *)this + 0x58) + 0xd8) = dt * (cheatBoost * (15.0f * (forwardV.x * z + -camMat.right.x * x)));
    *(float *)((char *)*(int *)((char *)this + 0x58) + 0xdc) = 0.0f;
    *(float *)((char *)*(int *)((char *)this + 0x58) + 0xe0) = t33;
    float t34 = *(float *)((char *)*(int *)((char *)this + 0x58) + 0xdc);
    float t35 = *(float *)((char *)*(int *)((char *)this + 0x58) + 0xd8);
    float t36 = t34 * t34;
    float t37 = *(float *)((char *)*(int *)((char *)this + 0x58) + 0xe0);
    velDir.x = t35;
    float t38 = t35 * t35 + t36;
    velDir.y = t34;
    velDir.z = t37;
    float t39 = t37 * t37 + t38;
    float v2;
    if (t39 < 9.9999994e-11f) {
        v2 = 0.0f;
    } else {
        float t40 = t39 * xrsqrt(t39);
        float t41 = 1.0f / t40;
        float t42 = velDir.y * t41;
        float t43 = velDir.z * t41;
        velDir.x = velDir.x * t41;
        velDir.y = t42;
        velDir.z = t43;
        v2 = t40;
    }
    if (!(v2 >= -1e-05f) || v2 > 1e-05f) {
        int t44 = *(int *)((char *)this + 0x58);
        float t45 = velDir.x;
        *(float *)((char *)t44 + 0x20) = t45;
        float t46 = velDir.y;
        *(float *)((char *)t44 + 0x24) = t46;
        float t47 = velDir.z;
        *(float *)((char *)t44 + 0x28) = t47;
        float t48 = xVec3::m_UnitAxisY.x;
        int t49 = *(int *)((char *)this + 0x58);
        float t50 = xVec3::m_UnitAxisY.y;
        float t51 = t47 * t48;
        *(float *)((char *)t49 + 0x10) = t48;
        float t52 = xVec3::m_UnitAxisY.z;
        float t53 = t45 * t50;
        *(float *)((char *)t49 + 0x14) = t50;
        float t54 = t46 * t52;
        *(float *)((char *)t49 + 0x18) = t52;
        float t55 = t52 * t45 - t51;
        float t56 = t48 * t46 - t53;
        float t57 = t50 * t47 - t54;
        int t58 = *(int *)((char *)this + 0x58);
        goalMat.at.x = t45;
        *(float *)t58 = t57;
        *(float *)((char *)t58 + 0x4) = t55;
        goalMat.at.y = t46;
        goalMat.at.z = t47;
        goalMat.up.x = t48;
        goalMat.up.y = t50;
        goalMat.up.z = t52;
        goalMat.right.x = t57;
        goalMat.right.y = t55;
        goalMat.right.z = t56;
        *(float *)((char *)t58 + 0x8) = t56;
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

#ifdef NON_MATCHING
// 0x8019C470, size 0x164, line 3305. Compiles, but does not match the original code.
void zWallePlayer::UpdateLean(float a0, float a1, float a2) {
    float t4;
    float t3;
    float t1;
    float t5;
    float v1;
    xModelInstance *t6;
    int v3;
    float t2;
    float blendDiff;
    unsigned int v2;
    xAnimSingle *t9;
    int v4;
    xAnimSingle *t7;
    xAnimState *t8;
    t1 = a2 - this->walkLerp;
    t2 = a0 * (6.0f * t1);
    if (fabsf(t2) > fabsf(t1)) {
        blendDiff = t1;
    } else {
        blendDiff = t2;
    }
    t3 = a1 - this->leanLerp;
    t4 = 6.0f * t3;
    this->walkLerp = this->walkLerp + blendDiff;
    t5 = a0 * t4;
    if (fabsf(t5) > fabsf(t3)) {
        v1 = t3;
    } else {
        v1 = t5;
    }
    t6 = this->model;
    this->leanLerp = this->leanLerp + v1;
    t7 = t6->Anim->Single;
    t8 = t7->State;
    if (t8) {
        v2 = t8->UserFlags;
    } else {
        v2 = 0;
    }
    t9 = t7->Blend;
    if (t9 && t9->State) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3) {
        v4 = t9->State->UserFlags | 0x80000000;
    } else {
        v4 = 0;
    }
    if (v2 & 16) {
        if (t8->Data->NumAnims[1] == 2) {
            t7->BilinearLerp[1] = this->walkLerp;
        }
        this->model->Anim->Single->BilinearLerp[0] = this->leanLerp;
    }
    if (!(v4 & 16)) {
        return;
    }
    if (this->model->Anim->Single->Blend->State->Data->NumAnims[1] == 2) {
        this->model->Anim->Single->Blend->BilinearLerp[1] = this->walkLerp;
    }
    this->model->Anim->Single->Blend->BilinearLerp[0] = this->leanLerp;
}
#endif

#ifdef NON_MATCHING
// 0x8019C5E0, size 0x184, line 3337. Compiles, but does not match the original code.
void zWallePlayer::StorkJumpControl(float a0) {
    zPlayerInput *t1;
    bool t2;
    unsigned int v3;
    unsigned int v2;
    unsigned int v1;
    float t3;
    unsigned int v6;
    unsigned int v5;
    unsigned int v4;
    t1 = this->playerInput;
    t2 = t1->isDisabled;
    if (t2) {
        v3 = 0;
    } else {
        if (t1->isStickDisabled) {
            v2 = 0;
        } else {
            if (t1->disabledTypes[2]) {
                v1 = 0;
            } else {
                v1 = (unsigned int)(-t1->curPadType | t1->curPadType) >> 31;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    if (v3) {
        t3 = t1->curPad->istate.stick[0].off.data.x;
    }
    if (t2) {
        v6 = 0;
    } else {
        if (t1->isStickDisabled) {
            v5 = 0;
        } else {
            if (t1->disabledTypes[2]) {
                v4 = 0;
            } else {
                v4 = (unsigned int)(-t1->curPadType | t1->curPadType) >> 31;
            }
            v5 = v4;
        }
        v6 = v5;
    }
    if (v6) {
    }
    this->StorkJumpControl(t3, t1->curPad->istate.stick[0].off.data.y, a0);
}
#endif

#ifdef NON_MATCHING
// 0x8019C770, size 0x68C, line 3342. Compiles, but does not match the original code.
void zWallePlayer::StorkJumpControl(float x, float z, float dt) {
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
    int t8;
    float t53;
    float v17;
    float rightProject;
    int t9;
    int t13;
    int t12;
    int t30;
    float t28;
    int t1;
    int t2;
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
    int t14;
    int t15;
    float t16;
    float t17;
    float t18;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t29;
    float t31;
    float t32;
    float t34;
    float t35;
    float t36;
    float t37;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    float t49;
    float t50;
    float t51;
    float t52;
    int t54;
    float t55;
    float t56;
    float t57;
    float t58;
    float t59;
    float t60;
    float t61;
    int t62;
    float t63;
    float t64;
    float t65;
    float t66;
    float t67;
    float t68;
    float t69;
    float t70;
    float t71;
    float t72;
    float t73;
    float t74;
    float t75;
    float t76;
    float v18;
    t1 = *(int *)((char *)this + 0x58);
    *(float *)((char *)t1 + 0xd8) = 0.0f;
    *(float *)((char *)t1 + 0xdc) = 0.0f;
    *(float *)((char *)t1 + 0xe0) = 0.0f;
    if (!*(int *)((char *)this + 0x6a0)) {
        t2 = *(int *)((char *)this + 0x6bc);
        if (*(unsigned char *)((char *)t2 + 0x30)) {
            v12 = 0;
        } else {
            if (*(unsigned char *)((char *)t2 + 0x31)) {
                v11 = 0;
            } else {
                if (*(unsigned char *)((char *)t2 + 0x34)) {
                    v10 = 0;
                } else {
                    if (2 && !*(int *)((char *)t2 + 0x24)) {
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
            stickMag = *(float *)((char *)*(int *)((char *)t2 + 0x28) + 0x28);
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
        t5 = *(int *)((char *)this + 0x104);
        if (*(int *)((char *)zViewportGetCamera(t5) + 0x130)) {
            v16 = *(int *)((char *)*(int *)((char *)zViewportGetCamera(t5) + 0x130) + 0x88);
        } else {
            v16 = 0;
        }
        if (v16 & 512) {
            t6 = *(int *)((char *)this + 0x104);
            t7 = zViewportGetCamera(t6);
            t8 = *(int *)((char *)t7 + 0xa4);
            t9 = *(int *)((char *)t7 + 0xa8);
            *((int *)&tmp8) = *(int *)((char *)t7 + 0xa0);
            *(int *)((char *)&tmp8 + 0x4) = t8;
            *(int *)((char *)&tmp8 + 0x8) = t9;
        } else {
            t10 = *(int *)((char *)this + 0x104);
            t11 = zViewportGetCamera(t10);
            t12 = *(int *)((char *)t11 + 0xa4);
            t13 = *(int *)((char *)t11 + 0xa8);
            t14 = *(int *)((char *)t11 + 0xc0);
            t15 = *(int *)((char *)t11 + 0xc8);
            *((int *)&tmp8) = *(int *)((char *)t11 + 0xa0);
            *(int *)((char *)&tmp8 + 0x4) = t12;
            *(int *)((char *)&tmp8 + 0x8) = t13;
        }
        t16 = tmp8.z;
        t17 = t14 * t14 + t15 * t15;
        t18 = -tmp8.y;
        tmp8.x = -tmp8.x;
        t22 = -t16;
        tmp8.y = t18;
        tmp8.z = t22;
        t23 = (float)sqrt(t17);
        t24 = t14 / t23;
        t25 = tmp8.x;
        tmp4.y = 0.0f;
        t26 = t15 / t23;
        tmp4.x = t24;
        t27 = tmp8.z;
        tmp8.y = 0.0f;
        tmp4.z = t26;
        t28 = t27 * t27 + (t25 * t25 + 0.0f * 0.0f);
        t29 = 1.0f / (t28 * xrsqrt(t28));
        t30 = *(int *)((char *)this + 0x58);
        t31 = tmp4.x;
        t32 = tmp8.x * t29;
        t34 = tmp8.y;
        t35 = tmp8.z * t29;
        t36 = z * tmp4.z;
        t37 = *(float *)((char *)t30 + 0x20);
        t38 = *(float *)((char *)t30 + 0x28) * *(float *)((char *)t30 + 0x28);
        camRelInputVec.y = 0.0f;
        t39 = z * t31;
        t40 = x * t35 + t36;
        tmp8.x = t32;
        t41 = t37 * t37 + t38;
        t42 = t34 * t29;
        tmp8.z = t35;
        t43 = x * t32 + t39;
        tmp8.y = t42;
        camRelInputVec.x = t43;
        camRelInputVec.z = t40;
        t44 = (float)sqrt(t41);
        t45 = *(float *)((char *)t30 + 0x20);
        t46 = *(float *)((char *)t30 + 0x28) / t44;
        t47 = *(float *)((char *)*(int *)((char *)this + 0x58) + 0x8);
        t48 = *(float *)*(int *)((char *)this + 0x58);
        playerForwardXZ.y = 0.0f;
        playerRightXZ.y = 0.0f;
        t49 = t45 / t44;
        playerForwardXZ.z = t46;
        playerForwardXZ.x = t49;
        t50 = t47 / t44;
        playerRightXZ.z = t50;
        t51 = t48 / t44;
        playerRightXZ.x = t51;
        if (stickMag >= 0.0001f) {
            t52 = camRelInputVec.y * 0.0f;
            t53 = camRelInputVec.z * t50 + (camRelInputVec.x * t51 + t52);
            if (camRelInputVec.z * t46 + (camRelInputVec.x * t49 + t52) < 0.0f) {
                if (t53 < 0.0f) {
                    rightProject = -1.0f;
                } else {
                    rightProject = 1.0f;
                }
                v17 = rightProject;
            } else {
                v17 = t53;
            }
            *(float *)((char *)*(int *)((char *)this + 0x58) + 0xb8) = dt * (9.424778f * (v17 * v15)) + *(float *)((char *)*(int *)((char *)this + 0x58) + 0xb8);
            *(int *)((char *)*(int *)((char *)this + 0x58) + 0xd4) = *(int *)((char *)*(int *)((char *)this + 0x58) + 0xd4) | 32;
            t54 = *(int *)((char *)*(int *)((char *)this + 0xbc) + 0x60);
            t55 = ((zWallePlayerStorkJump *)t54)->GetXZVelocity();
            t56 = camRelInputVec.z;
            t57 = camRelInputVec.y * v15;
            tmp3.x = camRelInputVec.x * v15;
            t58 = t56 * v15;
            *((int *)&tmp5) = *((int *)&tmp3);
            t59 = tmp5.x;
            tmp3.y = t57;
            t60 = 15.0f * (-v17 * stickMag);
            t61 = t59 * t55;
            t62 = *(int *)((char *)this + 0x58);
            *(int *)((char *)&tmp5 + 0x4) = *(int *)((char *)&tmp3 + 0x4);
            tmp2.x = t61;
            t63 = tmp5.y * t55;
            *((int *)&tmp6) = *((int *)&tmp2);
            t64 = *(float *)((char *)t62 + 0xd8);
            tmp3.z = t58;
            t65 = tmp6.x * dt;
            *(int *)((char *)&tmp5 + 0x8) = *(int *)((char *)&tmp3 + 0x8);
            tmp2.y = t63;
            t66 = tmp5.z * t55;
            *(int *)((char *)&tmp6 + 0x4) = *(int *)((char *)&tmp2 + 0x4);
            tmp1.x = t65;
            t67 = tmp6.y;
            t68 = *((int *)&tmp1);
            tmp2.z = t66;
            t69 = t67 * dt;
            *((int *)&tmp7) = t68;
            t70 = tmp7.x;
            *(int *)((char *)&tmp6 + 0x8) = *(int *)((char *)&tmp2 + 0x8);
            t71 = t64 + t70;
            tmp1.y = t69;
            t72 = *(int *)((char *)&tmp1 + 0x4);
            t73 = tmp6.z * dt;
            *(float *)((char *)t62 + 0xd8) = t71;
            *(int *)((char *)&tmp7 + 0x4) = t72;
            t74 = *(float *)((char *)t62 + 0xdc);
            t75 = tmp7.y;
            tmp1.z = t73;
            t76 = *(int *)((char *)&tmp1 + 0x8);
            *(float *)((char *)t62 + 0xdc) = t74 + t75;
            *(int *)((char *)&tmp7 + 0x8) = t76;
            *(float *)((char *)t62 + 0xe0) = *(float *)((char *)t62 + 0xe0) + tmp7.z;
            if (t60 < 1.0f) {
                v18 = t60;
            } else {
                v18 = 1.0f;
            }
            if (!(-1.0f > v18)) {
            }
            this->UpdateLean(dt, 1.0f - v17 * stickMag, stickMag);
            *(unsigned char *)((char *)this + 0x1154) = 2;
        } else {
            this->UpdateLean(dt, 1.0f, 0.0f);
            *(unsigned char *)((char *)this + 0x1154) = 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019CE00, size 0xA08, line 3410. Compiles, but does not match the original code.
void zWallePlayer::TreadFormControl(float stickMag, float stickNormMag, xVec3 camRelInputVec, float dt) {
    xVec3 blendVec;
    xVec3 pOldUpHill;
    xVec3 sideSurfaceTempVec;
    xVec3 upHillVec;
    xVec3 moveDelta;
    xVec3 playerRightXZ;
    xVec3 playerForwardXZ;
    unsigned int v1;
    int v3;
    float t11;
    float forwardProject;
    xEntFrame *t3;
    float t12;
    float v4;
    float rightProject;
    float t14;
    float t22;
    float t29;
    float t36;
    float t51;
    xAnimSingle *t1;
    xAnimSingle *t2;
    int v2;
    float t4;
    float t5;
    float t6;
    float n10;
    float n12;
    float n9;
    float n11;
    float t7;
    float t8;
    float t9;
    float t10;
    float v5;
    float t15;
    float v7;
    float v6;
    float n15;
    float n14;
    float n16;
    float n13;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    float t23;
    float n17;
    float n18;
    float n19;
    float t24;
    float t25;
    float t26;
    float n21;
    float n20;
    float n22;
    float t27;
    float t28;
    float t30;
    float n23;
    float n24;
    float n25;
    float t31;
    float t32;
    float t33;
    float n27;
    float n26;
    float n28;
    float t34;
    float t35;
    float t37;
    float n29;
    float n30;
    float n31;
    float n32;
    float n33;
    float n34;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    float t49;
    float t50;
    float t52;
    float t58;
    float v8;
    float t59;
    float t60;
    float t61;
    float t62;
    float t63;
    float t64;
    float t65;
    float t66;
    float n35;
    float n36;
    float n37;
    float n38;
    float n39;
    float n40;
    float t67;
    float t68;
    float t69;
    float t70;
    float t71;
    float n41;
    float n44;
    float n42;
    float n45;
    float n43;
    float n46;
    float t72;
    float t73;
    float t74;
    float t75;
    float n47;
    float n48;
    float n49;
    xEntFrame *t76;
    float n50;
    float n51;
    float n52;
    float t77;
    float t78;
    float t79;
    float n54;
    float n53;
    float t80;
    float t81;
    float t82;
    float n56;
    float n55;
    t1 = this->model->Anim->Single;
    if (t1->State) {
        v1 = t1->State->UserFlags;
    } else {
        v1 = 0;
    }
    t2 = t1->Blend;
    if (t2 && t2->State) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2) {
        v3 = t2->State->UserFlags | 0x80000000;
    } else {
        v3 = 0;
    }
    t3 = this->frame;
    t4 = t3->mat.at.x * t3->mat.at.x + t3->mat.at.z * t3->mat.at.z;
    t5 = (float)sqrt(t4);
    t6 = t3->mat.at.z / t5;
    n10 = t3->mat.at.x / t5;
    n12 = this->frame->mat.right.x / t5;
    n9 = t6;
    n11 = this->frame->mat.right.z / t5;
    playerForwardXZ.y = 0.0f;
    playerRightXZ.y = 0.0f;
    t7 = t3->mat.at.x / t5;
    playerForwardXZ.z = n9;
    playerForwardXZ.x = n10;
    t8 = this->frame->mat.right.z / t5;
    playerRightXZ.z = n11;
    t9 = this->frame->mat.right.x / t5;
    playerRightXZ.x = n12;
    if (stickMag >= 0.0001f) {
        t10 = camRelInputVec.y * 0.0f;
        t11 = camRelInputVec.z * t6 + (camRelInputVec.x * t7 + t10);
        t12 = camRelInputVec.z * t8 + (camRelInputVec.x * t9 + t10);
        if (t11 < 0.0f) {
            if (t12 < 0.0f) {
                rightProject = -1.0f;
            } else {
                rightProject = 1.0f;
            }
            v4 = rightProject;
            forwardProject = 0.0f;
        } else {
            v4 = t12;
            forwardProject = t11;
        }
        if (!(v1 & 32) && !(v3 & 32)) {
            this->frame->rot.angle = dt * (9.424778f * (v4 * stickNormMag)) + this->frame->rot.angle;
            this->frame->mode = this->frame->mode | 32;
        }
        if (this->zPlayerFlags & 2) {
            t14 = this->trueSurfaceNormal.z * xVec3::m_UnitAxisY.z + (this->trueSurfaceNormal.x * xVec3::m_UnitAxisY.x + this->trueSurfaceNormal.y * xVec3::m_UnitAxisY.y);
            if (t14 < MAX_SLOPE_CLAMP) {
                v5 = t14;
            } else {
                v5 = MAX_SLOPE_CLAMP;
            }
            t15 = MIN_SLOPE_CLAMP;
            if (t15 > v5) {
                v7 = t15;
            } else {
                if (t14 < MAX_SLOPE_CLAMP) {
                    v6 = t14;
                } else {
                    v6 = MAX_SLOPE_CLAMP;
                }
                v7 = v6;
            }
            n15 = this->frame->mat.right.y * this->movementSurfaceNormal.z - this->movementSurfaceNormal.y * this->frame->mat.right.z;
            n14 = this->frame->mat.right.z * this->movementSurfaceNormal.x - this->movementSurfaceNormal.z * this->frame->mat.right.x;
            n16 = this->frame->mat.right.x * this->movementSurfaceNormal.y - this->movementSurfaceNormal.x * this->frame->mat.right.y;
            n13 = 1.0f - (v7 - MIN_SLOPE_CLAMP) / (MAX_SLOPE_CLAMP - MIN_SLOPE_CLAMP);
            this->slopeControlDamp = n13;
            t16 = this->frame->mat.right.z * this->movementSurfaceNormal.x - this->movementSurfaceNormal.z * this->frame->mat.right.x;
            t17 = this->frame->mat.right.y * this->movementSurfaceNormal.z - this->movementSurfaceNormal.y * this->frame->mat.right.z;
            t18 = this->frame->mat.right.x * this->movementSurfaceNormal.y - this->movementSurfaceNormal.x * this->frame->mat.right.y;
            moveDelta.y = n14;
            t19 = t16 * t16;
            moveDelta.x = n15;
            t20 = t17 * t17 + t19;
            moveDelta.z = n16;
            t22 = t18 * t18 + t20;
            t23 = 1.0f / (t22 * xrsqrt(t22));
            n17 = moveDelta.x * t23;
            n18 = moveDelta.y * t23;
            n19 = moveDelta.z * t23;
            moveDelta.x = n17;
            moveDelta.y = n18;
            moveDelta.z = n19;
            if (t14 < 0.999f) {
                t24 = this->movementSurfaceNormal.z * xVec3::m_UnitAxisY.x - xVec3::m_UnitAxisY.z * this->movementSurfaceNormal.x;
                t25 = this->movementSurfaceNormal.y * xVec3::m_UnitAxisY.z - xVec3::m_UnitAxisY.y * this->movementSurfaceNormal.z;
                t26 = t24 * t24;
                n21 = t25;
                n20 = t24;
                n22 = this->movementSurfaceNormal.x * xVec3::m_UnitAxisY.y - xVec3::m_UnitAxisY.x * this->movementSurfaceNormal.y;
                sideSurfaceTempVec.y = n20;
                t27 = this->movementSurfaceNormal.x * xVec3::m_UnitAxisY.y - xVec3::m_UnitAxisY.x * this->movementSurfaceNormal.y;
                sideSurfaceTempVec.x = n21;
                t28 = t25 * t25 + t26;
                sideSurfaceTempVec.z = n22;
                t29 = t27 * t27 + t28;
                if (!(t29 < 9.9999994e-11f)) {
                    t30 = 1.0f / (t29 * xrsqrt(t29));
                    n23 = sideSurfaceTempVec.x * t30;
                    n24 = sideSurfaceTempVec.y * t30;
                    n25 = sideSurfaceTempVec.z * t30;
                    sideSurfaceTempVec.x = n23;
                    sideSurfaceTempVec.y = n24;
                    sideSurfaceTempVec.z = n25;
                }
                t31 = sideSurfaceTempVec.z * this->movementSurfaceNormal.x - this->movementSurfaceNormal.z * sideSurfaceTempVec.x;
                t32 = sideSurfaceTempVec.y * this->movementSurfaceNormal.z - this->movementSurfaceNormal.y * sideSurfaceTempVec.z;
                t33 = t31 * t31;
                n27 = t32;
                n26 = t31;
                n28 = sideSurfaceTempVec.x * this->movementSurfaceNormal.y - this->movementSurfaceNormal.x * sideSurfaceTempVec.y;
                upHillVec.y = n26;
                t34 = sideSurfaceTempVec.x * this->movementSurfaceNormal.y - this->movementSurfaceNormal.x * sideSurfaceTempVec.y;
                upHillVec.x = n27;
                t35 = t32 * t32 + t33;
                upHillVec.z = n28;
                t36 = t34 * t34 + t35;
                if (!(t36 < 9.9999994e-11f)) {
                    t37 = 1.0f / (t36 * xrsqrt(t36));
                    n29 = upHillVec.x * t37;
                    n30 = upHillVec.y * t37;
                    n31 = upHillVec.z * t37;
                    upHillVec.x = n29;
                    upHillVec.y = n30;
                    upHillVec.z = n31;
                }
            } else {
                n32 = this->oldUpHillVec.x;
                n33 = this->oldUpHillVec.y;
                n34 = this->oldUpHillVec.z;
                upHillVec.x = n32;
                upHillVec.y = n33;
                upHillVec.z = n34;
            }
            t38 = this->oldUpHillVec.z * this->movementSurfaceNormal.z + (this->oldUpHillVec.x * this->movementSurfaceNormal.x + this->oldUpHillVec.y * this->movementSurfaceNormal.y);
            t39 = upHillVec.y * this->slopeControlDamp;
            t40 = upHillVec.x * this->slopeControlDamp;
            t41 = upHillVec.z * this->slopeControlDamp;
            t42 = this->oldUpHillVec.y - this->movementSurfaceNormal.y * t38;
            t43 = this->oldUpHillVec.x - this->movementSurfaceNormal.x * t38;
            t44 = this->oldUpHillVec.z - this->movementSurfaceNormal.z * t38;
            t45 = t40 - t43;
            t46 = t41 - t44;
            *(float *)((char *)&blendVec + 0x4) = t39 - t42;
            t47 = blendVec.y * blendVec.y;
            *((float *)&blendVec) = t45;
            t48 = blendVec.x;
            *(float *)((char *)&blendVec + 0x8) = t46;
            t49 = t48 * t48 + t47;
            t50 = blendVec.z;
            upHillVec.x = t40;
            t51 = t50 * t50 + t49;
            upHillVec.y = t39;
            upHillVec.z = t41;
            pOldUpHill.x = t43;
            pOldUpHill.y = t42;
            pOldUpHill.z = t44;
            t52 = t51 * xrsqrt(t51);
            t58 = 4.0f * dt;
            if (t58 < t52) {
                v8 = t58 / t52;
            } else {
                v8 = 1.0f;
            }
            t59 = 1.0f - v8;
            t60 = pOldUpHill.y * t59 + upHillVec.y * v8;
            t61 = moveDelta.y;
            t62 = pOldUpHill.x * t59 + upHillVec.x * v8;
            t63 = t61 * t60;
            t64 = moveDelta.x;
            t65 = pOldUpHill.z * t59 + upHillVec.z * v8;
            t66 = moveDelta.z;
            n35 = t62;
            n36 = t60;
            n37 = t65;
            n38 = t62;
            n39 = t60;
            n40 = t65;
            upHillVec.x = n35;
            t67 = t64 * t62 + t63;
            upHillVec.y = n36;
            t68 = t66 * t65 + t67;
            upHillVec.z = n37;
            this->oldUpHillVec.x = n38;
            this->oldUpHillVec.y = n39;
            this->oldUpHillVec.z = n40;
            if (t68 > 0.0f) {
                t69 = t62 * fabsf(t68);
                t70 = t60 * fabsf(t68);
                t71 = t65 * fabsf(t68);
                n41 = t69;
                n44 = t64 - t69;
                n42 = t70;
                n45 = t61 - t70;
                n43 = t71;
                n46 = t66 - t71;
                upHillVec.x = n41;
                upHillVec.y = n42;
                upHillVec.z = n43;
                moveDelta.x = n44;
                moveDelta.y = n45;
                moveDelta.z = n46;
            }
            t72 = MOVE_SPEED * (forwardProject * stickNormMag);
            t73 = moveDelta.x * t72;
            t74 = moveDelta.y * t72;
            t75 = moveDelta.z * t72;
            n47 = t73;
            n48 = t74;
            n49 = t75;
            moveDelta.x = n47;
            moveDelta.y = n48;
            moveDelta.z = n49;
            if (!(v1 & 0x2000000) && !(v3 & 0x2000000)) {
                t76 = this->frame;
                n50 = t76->dpos.x + t73 * dt;
                n51 = t76->dpos.y + t74 * dt;
                n52 = t76->dpos.z + t75 * dt;
                t76->dpos.x = n50;
                t76->dpos.y = n51;
                t76->dpos.z = n52;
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
            t77 = dt / 0.1f;
            t78 = (float)pow(0.5, t77);
            t79 = 1.0f * (1.0f - t78);
            n54 = this->AimBlend0 * t78 + t79;
            n53 = this->AimBlend1 * t78 + t79;
            this->AimBlend1 = n53;
            this->AimBlend0 = n54;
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
            t80 = dt / 0.1f;
            t81 = (float)pow(0.5, t80);
            t82 = 1.0f * (1.0f - t81);
            n56 = this->AimBlend0 * t81 + t82;
            n55 = this->AimBlend1 * t81 + t82;
            this->AimBlend1 = n55;
            this->AimBlend0 = n56;
        }
        this->speed = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8019D810, size 0x378, line 3620. Compiles, but does not match the original code.
void zWallePlayer::UpdateAimLeans(float dt) {
    xVec3 projectedVectorToTarget;
    xVec3 vectorToTarget;
    xAnimSingle *t1 = this->model->Anim->Single;
    zViewportGetCamera(this->viewportIndex);
    float t2 = this->laserAutoTargetPriorityEnt->frame->mat.pos.y - this->frame->mat.pos.y;
    float t3 = this->laserAutoTargetPriorityEnt->frame->mat.pos.x - this->frame->mat.pos.x;
    float t4 = this->laserAutoTargetPriorityEnt->frame->mat.pos.z - this->frame->mat.pos.z;
    vectorToTarget.x = t3;
    vectorToTarget.y = t2;
    float t5 = t4 * t4 + (t3 * t3 + t2 * t2);
    vectorToTarget.z = t4;
    float t6 = 1.0f / (t5 * xrsqrt(t5));
    float t7 = vectorToTarget.y * t6;
    float t8 = vectorToTarget.z * t6;
    float t9 = vectorToTarget.x * t6;
    float t10 = t8 * this->frame->mat.up.z + (t9 * this->frame->mat.up.x + t7 * this->frame->mat.up.y);
    vectorToTarget.x = t9;
    float t11 = t8 * this->frame->mat.right.z + (t9 * this->frame->mat.right.x + t7 * this->frame->mat.right.y);
    float t12 = t8 * this->frame->mat.at.z + (t9 * this->frame->mat.at.x + t7 * this->frame->mat.at.y);
    vectorToTarget.y = t7;
    vectorToTarget.z = t8;
    projectedVectorToTarget.x = 0.0f;
    projectedVectorToTarget.y = t10;
    float t14 = t12 * t12 + (0.0f * 0.0f + t10 * t10);
    projectedVectorToTarget.z = t12;
    float t15 = 1.0f / (t14 * xrsqrt(t14));
    float t16 = projectedVectorToTarget.y * t15;
    projectedVectorToTarget.y = t16;
    projectedVectorToTarget.x = projectedVectorToTarget.x * t15;
    projectedVectorToTarget.z = projectedVectorToTarget.z * t15;
    float t17 = dt / 0.1f;
    float t18 = (float)pow(0.5, t17);
    projectedVectorToTarget.x = t11;
    projectedVectorToTarget.y = 0.0f;
    float t19 = t12 * t12 + (t11 * t11 + 0.0f * 0.0f);
    float t24 = this->AimBlend1 * t18 + (1.0f - t16 / 0.7071f) * (1.0f - t18);
    projectedVectorToTarget.z = t12;
    this->AimBlend1 = t24;
    t1->BilinearLerp[1] = t24;
    float t25 = 1.0f / (t19 * xrsqrt(t19));
    float t26 = projectedVectorToTarget.x * t25;
    projectedVectorToTarget.x = t26;
    projectedVectorToTarget.z = projectedVectorToTarget.z * t25;
    projectedVectorToTarget.y = projectedVectorToTarget.y * t25;
    float t27 = this->AimBlend0 * t18 + (1.0f + t26 / 0.7071f) * (1.0f - t18);
    this->AimBlend0 = t27;
    t1->BilinearLerp[0] = t27;
    this->setCounterTwistThisFrame = true;
}
#endif

// 0x8019DB90, size 0x33C, line 3660
// TODO: void zWallePlayer::FirstPersonControl(float, float, float)
//   locals: zCamFirstPerson *cfps; float c; float xRot; float stickMag; float stickNormMag

#ifdef NON_MATCHING
// 0x8019DED0, size 0x438, line 3700. Compiles, but does not match the original code.
void zWallePlayer::ChevronBoostControl(float a0, float a1, xVec3 a2, float a3) {
    xVec3 curVel;
    xVec3 turnForce;
    xVec3 curVelNorm;
    float t25;
    float t6;
    float t26;
    float t3;
    float t5;
    float t10;
    float t15;
    float t22;
    float t28;
    float t38;
    float t4;
    float t9;
    float t14;
    float t21;
    float t27;
    float t17;
    float t34;
    float t8;
    float t16;
    float t24;
    float v1;
    float t7;
    float t12;
    float t23;
    float t29;
    float t37;
    float t13;
    float t20;
    float t32;
    xEntFrame *t33;
    float t18;
    float t31;
    float t19;
    float t30;
    float t11;
    float t35;
    float t36;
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
        t9 = curVelNorm.y * t8;
        t10 = curVelNorm.z * t8;
        curVelNorm.x = curVelNorm.x * t8;
        curVelNorm.y = t9;
        curVelNorm.z = t10;
        v1 = t7;
    }
    if (v1 >= 0.1f && fabsf(curVelNorm.y) <= 0.99f) {
        t11 = curVelNorm.x;
        t12 = curVelNorm.z;
        this->frame->rot.angle = a3 * (9.424778f * (t12 * this->frame->mat.right.z + (t11 * this->frame->mat.right.x + curVelNorm.y * this->frame->mat.right.y))) + this->frame->rot.angle;
        this->frame->mode = this->frame->mode | 32;
        if (this->zPlayerFlags & 2) {
            t13 = this->movementSurfaceNormal.x;
            t14 = this->movementSurfaceNormal.z;
            t15 = t12 * t13;
            *(int *)((char *)&curVel + 0x4) = *(int *)((char *)this + 0xf18);
            t16 = curVelNorm.y * t14;
            t17 = this->movementSurfaceNormal.y;
            t18 = t14 * t11 - t15;
            *((int *)&curVel) = *(int *)((char *)this + 0xf14);
            t19 = t17 * t12 - t16;
            t20 = t13 * curVelNorm.y - t11 * t17;
            t21 = curVel.y * curVel.y;
            t22 = curVel.x;
            t23 = t19 * a2.x + t18 * a2.y;
            t24 = a2.z;
            *(int *)((char *)&curVel + 0x8) = *(int *)((char *)this + 0xf1c);
            t25 = t20 * t24 + t23;
            t26 = curVel.z * curVel.z + (t22 * t22 + t21);
            t27 = t18 * t25;
            t28 = t20 * t25;
            turnForce.x = t19 * t25;
            turnForce.y = t27;
            turnForce.z = t28;
            t29 = 1.0f / (t26 * xrsqrt(t26));
            t30 = curVel.x * t29;
            t31 = curVel.y * t29;
            t32 = curVel.z * t29;
            t33 = this->frame;
            t34 = 1.0f - t25;
            t35 = (t31 + turnForce.y * 3.0f) * MOVE_SPEED * a3;
            t36 = (t32 + turnForce.z * 3.0f) * MOVE_SPEED * a3;
            t33->dpos.x = t33->dpos.x + (t30 + turnForce.x * 3.0f) * MOVE_SPEED * a3;
            t33->dpos.y = t33->dpos.y + t35;
            t37 = t33->dpos.z;
            curVel.x = t30;
            t38 = t37 + t36;
            curVel.y = t31;
            curVel.z = t32;
            t33->dpos.z = t38;
            this->UpdateLean(a3, t34, 0.0f);
        }
        this->speed = 2;
    }
}
#endif

// 0x8019E310, size 0x540, line 3743
// TODO: void zWallePlayer::RelativeControl(float, float, float)
//   locals: float stickMag; float stickNormMag; xVec3 camRelInputVec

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
// TODO: void zWallePlayer::TurnedOnCheatMode()

#ifdef NON_MATCHING
// 0x8019F6A0, size 0x78, line 5210. Compiles, but does not match the original code.
void zWallePlayer::SetupFirstPersonCam() {
    int t1 = *(int *)((char *)this + 0x694);
    int t2 = *(int *)((char *)this + 0x58);
    *(int *)((char *)this + 0x2b0) = *(int *)((char *)this + 0x67c);
    *(int *)((char *)this + 0x2b4) = t1;
    *(float *)((char *)this + 0x298) = 0.85f;
    *(float *)((char *)this + 0x29c) = 0.2f;
    *(int *)((char *)this + 0x2b8) = t2;
    int t3 = *(int *)((char *)t2 + 0x34);
    int t4 = *(int *)((char *)t2 + 0x38);
    *(float *)((char *)this + 0x2bc) = *(int *)((char *)t2 + 0x30);
    *(float *)((char *)this + 0x2c0) = t3;
    *(float *)((char *)this + 0x2c4) = t4;
    *(float *)((char *)this + 0x1a4) = 1.4835298f;
}
#endif

// 0x8019F720, size 0x19C, line 5222
// TODO: void zWallePlayer::SetInCube()

// 0x8019F8C0, size 0x3B8, line 5249
// TODO: void zWallePlayer::SetJumpLinearVelocity()
//   locals: hkVector4 tempVec; float tempVecLength; float height; int tryingToMove; xVec3 tempVec3; float tempVecLengthXZ;
//            float velocity

// 0x8019FC80, size 0x1CC, line 5305
// TODO: void zWallePlayer::SetAngularVelocity()
//   locals: float magAngVel; xVec3 rightVec

// 0x8019FE50, size 0x31C, line 5328
// TODO: void zWallePlayer::SetOutofCube()
//   locals: xVec3 impartedVel; float length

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
// TODO: void zWallePlayer::SetCarryingGun(bool)

// 0x801A02B0, size 0x48, line 5419
// TODO: void zWallePlayer::ShowGun(bool)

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
// TODO: void zWallePlayer::SetOverheadHammer(bool)

// 0x801A04A0, size 0x48, line 5487
// TODO: void zWallePlayer::ShowOverheadHammer(bool)

// 0x801A04F0, size 0xA8, line 5505
void zWallePlayer::ResetOverheadHammerMatrix() {
    this->overheadHammerMatrix = g_I3;
    this->overheadHammerHackQuat.v.z = 0.0f;
    this->overheadHammerHackQuat.v.y = 0.0f;
    this->overheadHammerHackQuat.v.x = 0.0f;
    this->overheadHammerHackQuat.s = 1.0f;
}

#ifdef NON_MATCHING
// 0x801A05A0, size 0x24C, line 5514. Compiles, but does not match the original code.
void zWallePlayer::UpdateOverheadHammerMatrix(float dt) {
    xQuat rotation;
    xQuat newQuat;
    xQuat oldQuat;
    xVec3 angles;
    xMat4x3 mat;
    if (this->zPlayerFlags & 0x2000000) {
        float n8 = *(float *)((char *)this + 0x3448);
        float n7 = *(float *)((char *)this + 0x3444);
        float n6 = *(float *)((char *)this + 0x3440);
        mat.right.x = n6;
        mat.right.y = n7;
        mat.right.z = n8;
        float t2 = *(float *)((char *)this + 0x3458);
        float t3 = *(float *)((char *)this + 0x3454);
        mat.up.x = *(float *)((char *)this + 0x3450);
        mat.up.y = t3;
        mat.up.z = t2;
        float t4 = *(float *)((char *)this + 0x3468);
        float t5 = *(float *)((char *)this + 0x3464);
        mat.at.x = *(float *)((char *)this + 0x3460);
        mat.at.y = t5;
        mat.at.z = t4;
        xMat3x3GetEuler(&mat, &angles);
        xQuatFromMat(&oldQuat, &this->overheadHammerMatrix);
        xQuatFromAxisAngle(&newQuat, &xVec3::m_UnitAxisY, angles.x);
        float t6 = oldQuat.s * newQuat.s + (oldQuat.v.z * newQuat.v.z + (oldQuat.v.x * newQuat.v.x + oldQuat.v.y * newQuat.v.y));
        float t7 = -t6;
        float v4;
        if (t6 > t7) {
            float v1 = t6;
            if (v1 > 1.0f) {
                v1 = 1.0f;
            }
            float v2 = v1;
            if (v2 < -1.0f) {
                v2 = -1.0f;
            }
            float t8 = (float)acos(v2);
            v4 = t8;
        } else {
            float limit = t7;
            if (limit > 1.0f) {
                limit = 1.0f;
            }
            float v3 = limit;
            if (v3 < -1.0f) {
                v3 = -1.0f;
            }
            float t9 = (float)acos(v3);
            v4 = t9;
        }
        float t10 = 25.132742f * dt;
        float v5;
        if (t10 < v4) {
            v5 = t10;
        } else {
            v5 = v4;
        }
        xQuatSlerp(&rotation, &oldQuat, &newQuat, v5 / 3.1415927f);
        xQuatToMat(&rotation, &this->overheadHammerMatrix);
        xModelGetBoneLocation(this->overheadHammerMatrix.pos, *this->model, 17);
    } else {
        xModelInstance *t11 = this->model;
        this->overheadHammerMatrix = this->model->Mat;
        xModelGetBoneLocation(this->overheadHammerMatrix.pos, *t11, 17);
    }
}
#endif

// 0x801A07F0, size 0x3C, line 5565
// TODO: void zWallePlayer::SetFlameThrower(bool)

// 0x801A0830, size 0x3C, line 5582
// TODO: void zWallePlayer::SetShield(bool)

// 0x801A0870, size 0xC, line 5774
// TODO: xHierarchyBoundInitData * zWallePlayer::GetHierarchyBoundInitData() const

// 0x801A0880, size 0xC, line 5786
float zWallePlayer::GetHierarchyMasterRadius() const {
    return 1.5f;
}

// 0x801A0890, size 0x4, line 5792
void zWallePlayer::LoadUpgrades() {
    this->zCommonPlayer::LoadUpgrades();
}

#ifdef NON_MATCHING
// 0x801A08A0, size 0x4, line 5798. Compiles, but does not match the original code.
void zWallePlayer::LoadSetupUpgrades() {
    this->LoadSetupUpgrades();
}
#endif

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
        this->zPlayerFlags = this->zPlayerFlags & 0xfdffffff;
    }
    bool t1 = this->zCommonPlayer::Damage(a0);
    if (t1) {
        float t2 = this->damageVec.z * this->damageVec.z + (this->damageVec.x * this->damageVec.x + this->damageVec.y * this->damageVec.y);
        if (!(t2 >= -1e-05f) || t2 > 1e-05f) {
            switch (this->currentHitType) {
            case (zCommonPlayer::HitType)2: {
                float t3 = -this->damageVec.x;
                float t4 = -this->damageVec.y;
                float t5 = -this->damageVec.z;
                this->damageVec.x = t3;
                float t6 = (float)t3;
                this->damageVec.y = t4;
                float t7 = (float)t4;
                float t8 = (float)t5;
                this->damageVec.z = t5;
                this->targetingLocked = true;
                this->turnDirection.x = t6;
                this->turnDirection.y = t7;
                this->turnDirection.z = t8;
                this->turnTime = 0.4f;
                break;
            }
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
    if (this->stunIsEnabled && t1 && this->stunIsEnabled) {
        this->stunValue += 1.0f;
        if (5.0f <= this->stunValue) {
            zPlayerInput *t9 = this->playerInput;
            unsigned int t10 = this->controlOff;
            this->stunValue = 5.0f;
            this->stunned = true;
            this->uCommonPlayerFlags = this->uCommonPlayerFlags | 8192;
            this->controlOff = t10 | 1;
            if (t9) {
                t9->disabledTypes[2] = true;
            }
        }
    }
    return t1;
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

// 0x801A11B0, size 0x6CC, line 6143
// TODO: void zWallePlayer::TreadFXUpdateSurface(float)
//   locals: unsigned int cur; xMat4x3 mat

#ifdef NON_MATCHING
// 0x801A1880, size 0x414, line 6188. Compiles, but does not match the original code.
void zWallePlayer::BeforeAnimMatrices(xAnimPlay *play, xQuat *quat, xVec3 *scale, xVec3 *tran, int boneCount) {
    xQuat hammerRot;
    xQuat shieldRot;
    xVec3 offset;
    xQuat rot;
    xQuat mulQuat;
    xMat3x3 rotation;
    float v1 = 0.7071f * (this->AimBlend0 - 1.0f);
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2 = v1;
    if (v2 < -1.0f) {
        v2 = -1.0f;
    }
    xQuatFromAxisAngleC((xQuat *)((char *)quat + 0x10), 0.0f, 1.0f, 0.0f, (float)asin(v2));
    if (this->proceduralHitTimer > 0.0f) {
        float t2 = this->proceduralHitTimer / 0.5f;
        float t3 = 2.0f * (3.1415927f * t2);
        xQuatFromAxisAngleC(&mulQuat, 1.0f, 0.0f, 0.0f, 0.17453292f * (float)sin(t3));
        xQuatMul((xQuat *)((char *)quat + 0x120), (const xQuat *)((char *)quat + 0x120), &mulQuat);
        float t4 = 2.0f * (3.1415927f * t2);
        xQuatFromAxisAngleC(&mulQuat, 1.0f, 0.0f, 0.0f, 0.17453292f * -((float)sin(t4)));
        xQuatMul((xQuat *)((char *)quat + 0x5e0), (const xQuat *)((char *)quat + 0x5e0), &mulQuat);
        xQuatMul((xQuat *)((char *)quat + 0x840), (const xQuat *)((char *)quat + 0x840), &mulQuat);
    }
    this->ProceduralTreadsUpdateGears(play, quat, scale, tran, boneCount);
    unsigned int t5 = globals.sceneCur->sceneID;
    unsigned int t6 = t5 & 0xffffff00;
    bool v3;
    if (!(t6 == 0x574d4700)) {
        v3 = (t5 & 0xffff0000) == 0x4d500000;
    } else {
        v3 = t6 == 0x574d4700;
    }
    bool v4;
    if (!v3) {
        v4 = t6 == 0x574d5000;
    } else {
        v4 = v3;
    }
    bool v5;
    if (!v4) {
        v5 = (t5 & 0xffff0000) == 0x4d440000;
    } else {
        v5 = v4;
    }
    bool v6;
    if (!v5) {
        v6 = t6 == 0x574d4400;
    } else {
        v6 = v5;
    }
    bool v7;
    if (!v6) {
        v7 = (t5 & 0xffff0000) == 0x4d450000;
    } else {
        v7 = v6;
    }
    bool v8;
    if (!v7) {
        v8 = t6 == 0x574d4500;
    } else {
        v8 = v7;
    }
    if (v8) {
        if (this->shield || this->overheadHammer) {
            xQuatMul((xQuat *)((char *)quat + 0xa80), (const xQuat *)((char *)quat + 0xa80), &this->overheadHammerHackQuat);
            xQuatFromMat(&rot, &this->overheadHammerMatrix);
            xQuatMul((xQuat *)((char *)quat + 0xa80), (const xQuat *)((char *)quat + 0xa80), &rot);
            offset.x = 0.0f;
            offset.y = 0.2f;
            offset.z = 0.0f;
            xQuatToMat(&this->overheadHammerHackQuat, &rotation);
            float t7 = rotation.at.x * offset.z + (rotation.right.x * offset.x + rotation.up.x * offset.y);
            float t8 = rotation.at.y * offset.z + (rotation.right.y * offset.x + rotation.up.y * offset.y);
            float t9 = rotation.at.z * offset.z + (rotation.right.z * offset.x + rotation.up.z * offset.y);
            float n9 = t7;
            float n10 = t8;
            float n11 = t9;
            float n12 = *(float *)((char *)tran + 0xd8) + t7;
            float n13 = *(float *)((char *)tran + 0xdc) + t8;
            float n14 = *(float *)((char *)tran + 0xe0) + t9;
            offset.x = n9;
            offset.y = n10;
            offset.z = n11;
            *(float *)((char *)tran + 0x7e0) = n12;
            *(float *)((char *)tran + 0x7e4) = n13;
            *(float *)((char *)tran + 0x7e8) = n14;
        }
        if (this->shield) {
            xQuatFromAxisAngleC(&shieldRot, 0.0f, 1.0f, 0.0f, this->shieldRotAngle);
            xQuatMul((xQuat *)((char *)quat + 0xa80), (const xQuat *)((char *)quat + 0xa80), &shieldRot);
        } else {
            if (this->overheadHammer) {
                xQuatFromAxisAngleC(&hammerRot, 1.0f, 0.0f, 0.0f, 1.5707964f * this->hammerRotPercent);
                xQuatMul((xQuat *)((char *)quat + 0xa80), (const xQuat *)((char *)quat + 0xa80), &hammerRot);
            }
        }
        xQuatFromMat(&this->overheadHammerHackQuat, &this->model->Mat);
        float n15 = -this->overheadHammerHackQuat.v.x;
        float n16 = -this->overheadHammerHackQuat.v.y;
        float n17 = -this->overheadHammerHackQuat.v.z;
        this->overheadHammerHackQuat.v.x = n15;
        this->overheadHammerHackQuat.v.y = n16;
        this->overheadHammerHackQuat.v.z = n17;
    }
}
#endif

// 0x801A1CA0, size 0x74, line 6336
// TODO: void TreadPointCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)

// 0x801A1D20, size 0xF90, line 6358
// TODO: void zWallePlayer::Update_TreadOrientation(float)
//   locals: xMat4x3 *playerFrame; xVec3 *pos; xVec3 treadRayOffsets[2][4]; float castLength; TreadPointCollector collector
//           ; hkpWorldRayCastInput input; xVec3 results[4]; float heights[4]; int treadIndex; float deltaPos; float castDi
//           stance; xVec3 backLineProject; xVec3 frontLineProject; float shallowestSlope; float highestHeight; int highest
//           YIndex; int castIndex; xVec3 to; xVec3 *point; float blendAmount; float diffBlendAngle; Math::Quaternion targe
//           tQuat; Math::Quaternion fromQuat; Math::Quaternion toQuat; xMat4x3 offsetUp; float currentAngle; xMat4x3 tmpMa
//           t

// 0x801A2D00, size 0x1AC, line 6702
// TODO: void zWallePlayer::AfterAnimMatrices(xAnimPlay *, Math::Matrix43 *, xQuat *, xVec3 *, xVec3 *, int)
//   locals: int i; Math::Matrix43 transformMat

#ifdef NON_MATCHING
// 0x801A2EB0, size 0x2FC, line 6731. Compiles, but does not match the original code.
void zWallePlayer::ProceduralTreadsUpdateGears(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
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

#ifdef NON_MATCHING
// 0x801A38E0, size 0x10C, line 6841. Compiles, but does not match the original code.
void zWallePlayer::ProceduralTreadsAfterAnimMatrices(Math::Matrix43 *skinMat) {
    float leftIncrease = 15.6495f * this->leftTreadTravel;
    if (leftIncrease > 0.35f) {
        leftIncrease = 0.35f;
    }
    float rightIncrease = leftIncrease;
    if (rightIncrease < -0.35f) {
        rightIncrease = -0.35f;
    }
    float t1 = this->leftTrackBlend + rightIncrease;
    this->leftTrackBlend = t1;
    float t2 = this->leftTrackBlend - (float)floor(t1);
    this->leftTrackBlend = t2;
    this->ProceduralTreadsUpdateTrack(skinMat, 105, 22, t2);
    float v1 = 15.6495f * this->rightTreadTravel;
    if (v1 > 0.35f) {
        v1 = 0.35f;
    }
    float v2 = v1;
    if (v2 < -0.35f) {
        v2 = -0.35f;
    }
    float t3 = this->rightTrackBlend + v2;
    this->rightTrackBlend = t3;
    float t4 = this->rightTrackBlend - (float)floor(t3);
    this->rightTrackBlend = t4;
    this->ProceduralTreadsUpdateTrack(skinMat, 143, 22, t4);
}
#endif

// 0x801A39F0, size 0x26C, line 6877
// TODO: void zWallePlayer::Update_FX(float)
//   locals: unsigned int curDecal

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

// 0x801A3CB0, size 0xB4, line 6976
// TODO: xVec3 zWallePlayer::GetPositionToTarget()
//   locals: xVec3 positionVec3; hkVector4 position; xVec3 temp

// 0x801A3D70, size 0x140, line 7014
// TODO: void zWallePlayer::SetRigidBodyCollision(hkpRigidBody *)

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
// TODO: void zWalleCubeLOSChecker::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: hkpWorldObject *worldObject; xBase *base

// 0x801A46F0, size 0x160, line 7275
// TODO: bool zWallePlayer::CheckTargetLOS(const xVec3 &, const xBase *, const xVec3 &)
//   locals: zWalleCubeLOSChecker losChecker; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h

// 0x801A4890, size 0x10, line 7293
void zWallePlayer::NotifyExitedPhantomTrig(TriggerPhantom *a0) {
    this->boxFormDampenMovementTimer = a0->Asset->VelocityDampeningDelay;
}
