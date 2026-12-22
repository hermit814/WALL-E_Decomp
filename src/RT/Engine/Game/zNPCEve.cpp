// 0x80151B30, size 0xB0, line 92
// TODO: void zNPCEveNS::zNPCEveLOSHitCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: xBase *base

// 0x80106A90, size 0xB4, line 120
// TODO: void zNPCEve::Type::InitTypeParameters()

// 0x80106B50, size 0xE9C, line 132
// TODO: void zNPCEve::Type::CreateAnimTable(xAnimTable *)

// 0x80107BA0, size 0x54, line 270
// TODO: void zNPCEve::Initialize(const zNPCStatus *)

// 0x80107C00, size 0x98, line 282
// TODO: void zNPCEve::Deactivate(zNPCStatus *)

// 0x80107CA0, size 0x324, line 316
// TODO: bool zNPCEve::Activate(const zNPCStatus *)
//   locals: int i

// 0x80107FD0, size 0x8, line 468
bool zNPCEve::CheckSceneSetupValidity() {
    return true;
}

// 0x80107FE0, size 0x408, line 483
// TODO: void zNPCEve::ResetPosition()
//   locals: xVec3 newPos; zNPCEntity *npcEnt; hkpCharacterProxy *characterProxy; hkVector4 newVel4; hkVector4 newPos4

// 0x80108430, size 0x3B4, line 546
// TODO: void zNPCEve::Update(float)
//   locals: zWallePlayer *wPlayer; bool cubeTargetUpdated; bool autoTargetUpdated; xVec3 bonePos

// 0x80108820, size 0x1BC, line 750
// TODO: void zNPCEve::SlaveNPCEndUpdate(float)

// 0x801089F0, size 0x634, line 951
// TODO: void zNPCEve::UpdateAutoTarget(float)
//   locals: xVec3 start; xVec3 end; hkVector4 fromPos; hkVector4 toPos; hkpAllRayHitCollector hitCollector; unsigned int i
//           ; int j; xVec3 targetPos; xEnt *ent; xBase *base; zNPCBase *npcBase; zNPCEntity *npcEnt

// 0x80109050, size 0x180, line 1018
// TODO: void zNPCEve::UpdateAutoTargetCube(float)
//   locals: zWallePlayer *wPlayer; zProjectile *targetedProj; bool blockedLOS; zProjectileHavok *targetedProjHavok; int j;
//            zProjectile *targetedProjectile

// 0x801091D0, size 0x70C, line 1067
// TODO: xVec3 zNPCEve::GetAutoTargetCubeDir()
//   locals: xVec3 targetDir; zWallePlayer *wPlayer; zProjectile *targetedProjectile; int j; zLaser *l; xVec3 laserStartPos
//           ; void *tempVoid; float hkContactDistance; hkVector4 hkContactPos; hkVector4 hkAimedPos; hkVector4 hkCurrentPo
//           s; xVec3 predTargetPos; xVec3 down_2; float timeToImpact; float distance2; xVec3 aimedPos; xVec3 deltaPos; int
//            iter; float gravity; xVec3 currentTargetedObjectPos; xVec3 rbVel; xVec3 rbPos; xVec3 scaledDown_2; xVec3 scal
//           edVel; xVec3 laserToAimed; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h

// 0x801098E0, size 0x24, line 1175
// TODO: void zNPCEve::Render()

// 0x80109910, size 0x2A8, line 1184
// TODO: bool zNPCEve::BlockedLOS(const xVec3 &, xBase *)
//   locals: xVec3 npcCenter; hkVector4 from; hkVector4 to; zNPCEveNS::zNPCEveLOSHitCollector losHitCollector; hkMonitorStr
//           eam *mStream; hkMonitorStream::TimerCommand *h

// 0x80109C00, size 0x6C, line 1224
// TODO: bool zNPCEve::StorkJumpAllowed()
//   locals: zNPCControl *control; int stateID

// 0x80109C70, size 0x94, line 1255
// TODO: void zNPCEve::ResetStorkJumpFlags()
//   locals: hkpShapePhantom *shapePhantom

// 0x80109D10, size 0xA8, line 1275
// TODO: bool zNPCEve::WantToShoot()
//   locals: zWallePlayer *wPlayer

// 0x80109DC0, size 0x118, line 1282
// TODO: bool zNPCEve::WantToShootHold()
//   locals: zWallePlayer *wPlayer

// 0x80109EE0, size 0x1F8, line 1314
// TODO: void zNPCEve::ShootLaser()
//   locals: int j; zLaser *l; xVec3 *targetDir; zWallePlayer *wPlayer; zProjectile *targetedProjectile

// 0x8010A0E0, size 0x90, line 1388
void zNPCEve::UpgradeWeapon() {
    this->laser[0].upgradeTimer = 10.0f;
    this->laser[0].upgraded = true;
    this->laser[1].upgradeTimer = 10.0f;
    this->laser[1].upgraded = true;
    this->laser[2].upgradeTimer = 10.0f;
    this->laser[2].upgraded = true;
    this->laser[3].upgradeTimer = 10.0f;
    this->laser[3].upgraded = true;
    this->laser[4].upgradeTimer = 10.0f;
    this->laser[4].upgraded = true;
    this->laser[5].upgradeTimer = 10.0f;
    this->laser[5].upgraded = true;
    this->laser[6].upgradeTimer = 10.0f;
    this->laser[6].upgraded = true;
    this->laser[7].upgradeTimer = 10.0f;
    this->laser[7].upgraded = true;
    this->laser[8].upgradeTimer = 10.0f;
    this->laser[8].upgraded = true;
    this->laser[9].upgradeTimer = 10.0f;
    this->laser[9].upgraded = true;
    this->laser[10].upgradeTimer = 10.0f;
    this->laser[10].upgraded = true;
    this->laser[11].upgradeTimer = 10.0f;
    this->laser[11].upgraded = true;
    this->laser[12].upgradeTimer = 10.0f;
    this->laser[12].upgraded = true;
    this->laser[13].upgradeTimer = 10.0f;
    this->laser[13].upgraded = true;
    this->laser[14].upgradeTimer = 10.0f;
    this->laser[14].upgraded = true;
    this->laser[15].upgradeTimer = 10.0f;
    this->laser[15].upgraded = true;
}

// 0x8010A170, size 0x138, line 1408
// TODO: void zNPCEve::ProcessIgnoredContacts(const hkArray<hkpWorldObject *> &)
//   locals: int i; zNPCEntity *npcEnt; xBase *hitBase

// 0x8010A2B0, size 0x698, line 1456
// TODO: zNPCStateResult zNPCEveMainState::Enter()
//   locals: zNPCEve *npcEve; hkpShapePhantom *shapePhantom; hkpPropertyValue prop

// 0x8010A950, size 0x1AC, line 1482
// TODO: void zNPCEveMainState::Exit()

// 0x8010AB00, size 0xFB0, line 1495
// TODO: zNPCStateResult zNPCEveMainState::ControlUpdate(float)
//   locals: int curState; zNPCEve *npcEve; zWallePlayer *wPlayer

// 0x8010BB30, size 0x224, line 2137
// TODO: zNPCStateResult zNPCEveMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: zNPCEve *npcEve

// 0x8010BD60, size 0x194, line 2307
// TODO: zNPCStateResult zNPCEveMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x8010BF00, size 0x34, line 2333
// TODO: zNPCStateResult zNPCEveMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x8010BF40, size 0xA58, line 2342
// TODO: zNPCStateResult zNPCEveMainState::HandleDamage(xBase *)
//   locals: int curChildID

// 0x8010C9A0, size 0x258, line 2408
// TODO: zNPCStateResult zNPCEveMainState::PushIdleState()

// 0x8010CC00, size 0x248, line 2431
// TODO: zNPCStateResult zNPCEveMainState::PushMoveState()

// 0x8010CE50, size 0x218, line 2508
// TODO: zNPCStateResult zNPCEveMainState::PushLaserDrawState()

// 0x8010D070, size 0x214, line 2539
// TODO: zNPCStateResult zNPCEveMainState::PushLaserIdleState()

// 0x8010D290, size 0x248, line 2564
// TODO: zNPCStateResult zNPCEveMainState::PushLaserMoveState()

// 0x8010D4E0, size 0x21C, line 2592
// TODO: zNPCStateResult zNPCEveMainState::PushLaserShootState()

// 0x8010D700, size 0x234, line 2624
// TODO: zNPCStateResult zNPCEveMainState::PushLaserShootMoveState()

// 0x8010D940, size 0x20C, line 2655
// TODO: zNPCStateResult zNPCEveMainState::PushLaserPutawayState()

// 0x8010DB50, size 0x234, line 2680
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpStartState()
//   locals: zNPCEve *npcEve; hkpShapePhantom *shapePhantom; hkpPropertyValue prop

// 0x8010DD90, size 0x1A0, line 2723
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpActiveState()

// 0x8010DF30, size 0x20C, line 2732
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpLandState()

// 0x8010E140, size 0x20C, line 2756
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpLandHardState()

// 0x8010E350, size 0x20C, line 2781
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpHitDropState()

// 0x8010E560, size 0x200, line 2806
// TODO: zNPCStateResult zNPCEveMainState::PushCheatState()

// 0x8010E760, size 0x174, line 2816
// TODO: zNPCStateResult zNPCEveMainState::PushTeleportState()
//   locals: xVec3 destPos; xVec3 destDir

// 0x8010E8E0, size 0xA0, line 2829
// TODO: zNPCStateResult zNPCEveMainState::PushAimIdleState()

// 0x8010E980, size 0x1BC, line 2839
// TODO: zNPCStateResult zNPCEveMainState::PushAimMoveState()

// 0x8010EB40, size 0x1AC, line 2848
// TODO: zNPCStateResult zNPCEveMainState::PushAimLaserDrawState()

// 0x8010ECF0, size 0x1AC, line 2857
// TODO: zNPCStateResult zNPCEveMainState::PushAimLaserState()

// 0x8010EEA0, size 0x1B4, line 2866
// TODO: zNPCStateResult zNPCEveMainState::PushAimLaserShootState()

// 0x8010F060, size 0x1AC, line 2877
// TODO: zNPCStateResult zNPCEveMainState::PushAimLaserPutawayState()

// 0x8010F210, size 0xEC, line 2895
// TODO: bool zNPCEveMainState::ForceTeleport()
//   locals: zNPCEve *npcEve; xVec3 dist; zCam *cam

// 0x8010F300, size 0xC, line 2916
// TODO: bool zNPCEveMainState::BeginStorkJumpCheck()

// 0x8010F310, size 0x18, line 2922
// TODO: bool zNPCEveMainState::ForceEndStorkJump()

// 0x8010F330, size 0x8C, line 2928
// TODO: void zNPCEveMainState::EndStorkJump()
//   locals: zNPCEve *npcEve; hkpShapePhantom *shapePhantom

// 0x8010F3C0, size 0x230, line 2946
// TODO: void zNPCEveMainState::FindHitDirection(zNPCEveMainState::HitDirection &, xBase *)
//   locals: xEnt *ent; float leftDot; float atDot; float cos45; xVec3 hitDir

// 0x8010F5F0, size 0x48, line 2995
// TODO: bool zNPCEveMainState::IsAiming()

// 0x8010F640, size 0x70C, line 3005
// TODO: void zNPCEveMainState::CreateEveMotion(zNPCBase *, float, float, bool, bool)
//   locals: zPlayerInput *pad; int viewportIndex; zCamFirstPerson *cfps; float orbitSpeed; float x; float offestY; float o
//           ffsetH; float blendY; float bobSpeed; float bobAmp; zNPCEntity *compNPCEntity; xMat4x3 *npcMat; xMat4x3 scaleM
//           at; xMat4x3 tmpMat; xVec3 oldpos; zWallePlayer *wPlayer; xVec3 playerPos; xVec3 moveDir; float oldY; xVec3 new
//           Pos; xVec3 newForward; xVec3 *oldAt; zProjectile *targetedProjectile; xVec3 tempVec; xVec3 targetLocation; xVe
//           c3 targetDirection; float toHitDistance

// 0x8010FDD0, size 0x2C, line 3264
// TODO: zNPCStateResult zNPCEveStorkJumpStartState::Enter()

// 0x8010FE00, size 0x4FC, line 3274
// TODO: zNPCStateResult zNPCEveStorkJumpStartState::ActionUpdate(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; zNPCEntity *npcEntity; xVec3 npcPos; xVec3 newPos; xVec3 targetPos; fl
//           oat dpos; float vel; float diffDist; xVec3 diff; hkVector4 newPos4

// 0x80110300, size 0x33C, line 3377
// TODO: zNPCStateResult zNPCEveStorkJumpIdleState::ActionUpdate(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; zNPCEntity *npcEntity; xMat4x3 jointJMatrix; xVec3 newPos; hkVector4 n
//           ewPos4

// 0x80110640, size 0x330, line 3439
// TODO: zNPCStateResult zNPCEveDamageState::Enter()

// 0x80110970, size 0x60C, line 3445
// TODO: zNPCStateResult zNPCEveDamageState::ActionUpdate(float)

// 0x80110F80, size 0x1D4, line 3457
// TODO: zNPCStateResult zNPCEveCheatState::ActionUpdate(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; zNPCEntity *npcEntity; xMat4x3 jointJMatrix; xVec3 newPos; hkVector4 n
//           ewPos4

// 0x80111160, size 0x3E8, line 3487
// TODO: void zNPCEveFollowPlayerWithFidgetControl::Initialize()

// 0x80111550, size 0x70, line 3502
void zNPCEveFollowPlayerWithFidgetControl::Deinitialize() {
    zNPCFollowPlayerControl *t1 = this->followPlayerControl;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->followPlayerControl = 0;
}

#ifdef NON_MATCHING
// 0x801115C0, size 0x2FC, line 3513. Compiles, but does not match the original code.
void zNPCEveFollowPlayerWithFidgetControl::InitAnims() {
    this->extraIdleTable[0][0].numVariants = 1;
    this->extraIdleTable[0][0].variants[0] = xStrHash("%d" + 2304);
    this->extraIdleTable[0][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[0][1].numVariants = 1;
    this->extraIdleTable[0][1].variants[0] = xStrHash("%d" + 2324);
    this->extraIdleTable[0][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][0].numVariants = 1;
    this->extraIdleTable[1][0].variants[0] = xStrHash("%d" + 2345);
    this->extraIdleTable[1][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][1].numVariants = 1;
    this->extraIdleTable[1][1].variants[0] = xStrHash("%d" + 2364);
    this->extraIdleTable[1][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][0].numVariants = 1;
    this->extraIdleTable[2][0].variants[0] = xStrHash("%d" + 2384);
    this->extraIdleTable[2][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][1].numVariants = 1;
    this->extraIdleTable[2][1].variants[0] = xStrHash("%d" + 2401);
    this->extraIdleTable[2][1].blendTimes[0] = 0.2f;
    unsigned int t1 = globals.sceneCur->sceneID;
    if (t1 - 0x45520000 == 12339) {
        this->extraIdleTable[1][0].numVariants = this->extraIdleTable[1][0].numVariants + 2;
        this->extraIdleTable[1][0].variants[1] = xStrHash("%d" + 2419);
        this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
        int t2 = this->extraIdleTable[1][1].numVariants;
        this->extraIdleTable[1][0].variants[2] = xStrHash("%d" + 2468);
        int t3 = t2 + 2;
        this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][1].numVariants = t3;
        this->extraIdleTable[1][1].variants[1] = xStrHash("%d" + 2443);
        this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
        int t4 = this->extraIdleTable[2][0].numVariants;
        this->extraIdleTable[1][1].variants[2] = xStrHash("%d" + 2492);
        int t5 = t4 + 2;
        this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][0].numVariants = t5;
        this->extraIdleTable[2][0].variants[1] = xStrHash("%d" + 2517);
        this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
        int t6 = this->extraIdleTable[2][1].numVariants;
        this->extraIdleTable[2][0].variants[2] = xStrHash("%d" + 2562);
        int t7 = t6 + 2;
        this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][1].numVariants = t7;
        this->extraIdleTable[2][1].variants[1] = xStrHash("%d" + 2539);
        this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][1].variants[2] = xStrHash("%d" + 2584);
        this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
    } else {
        if (t1 - 0x41580000 == 12341) {
            this->extraIdleTable[1][0].numVariants = this->extraIdleTable[1][0].numVariants + 3;
            this->extraIdleTable[1][0].variants[1] = xStrHash("%d" + 2607);
            this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
            this->extraIdleTable[1][0].variants[2] = xStrHash("%d" + 2656);
            this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
            int t8 = this->extraIdleTable[1][1].numVariants;
            this->extraIdleTable[1][0].variants[3] = xStrHash("%d" + 2705);
            int t9 = t8 + 3;
            this->extraIdleTable[1][0].blendTimes[3] = 0.2f;
            this->extraIdleTable[1][1].numVariants = t9;
            this->extraIdleTable[1][1].variants[1] = xStrHash("%d" + 2631);
            this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
            this->extraIdleTable[1][1].variants[2] = xStrHash("%d" + 2680);
            this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
            int t10 = this->extraIdleTable[2][0].numVariants;
            this->extraIdleTable[1][1].variants[3] = xStrHash("%d" + 2729);
            int t11 = t10 + 3;
            this->extraIdleTable[1][1].blendTimes[3] = 0.2f;
            this->extraIdleTable[2][0].numVariants = t11;
            this->extraIdleTable[2][0].variants[1] = xStrHash("%d" + 2754);
            this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
            this->extraIdleTable[2][0].variants[2] = xStrHash("%d" + 2799);
            this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
            int t12 = this->extraIdleTable[2][1].numVariants;
            this->extraIdleTable[2][0].variants[3] = xStrHash("%d" + 2844);
            int t13 = t12 + 3;
            this->extraIdleTable[2][0].blendTimes[3] = 0.2f;
            this->extraIdleTable[2][1].numVariants = t13;
            this->extraIdleTable[2][1].variants[1] = xStrHash("%d" + 2776);
            this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
            this->extraIdleTable[2][1].variants[2] = xStrHash("%d" + 2821);
            this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
            this->extraIdleTable[2][1].variants[3] = xStrHash("%d" + 2866);
            this->extraIdleTable[2][1].blendTimes[3] = 0.2f;
        }
    }
}
#endif

// 0x801118C0, size 0x4C, line 3628
// TODO: zNPCStateResult zNPCEveFollowPlayerWithFidgetControl::Enter()

// 0x80111910, size 0x380, line 3638
// TODO: zNPCStateResult zNPCEveFollowPlayerWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: int chosenRarity; zNPCEve *npcEve; zWallePlayer *wPlayer; xVec3 toPlayer; xVec3 xzPlayerRight; NPCEveExtraIdle
//           TableEntry *entry; unsigned int animID; float blendTime

// 0x80111C90, size 0x20, line 3694
// TODO: zNPCStateResult zNPCEveAimState::Enter()

// 0x80111CB0, size 0x19C, line 3704
// TODO: zNPCStateResult zNPCEveAimState::ActionUpdate(float)

// 0x80111E50, size 0x458, line 3720
// TODO: void zNPCEveAimState::UpdatePosition(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; xVec3 playerPos; zCam *cam; xMat4x3 camMat; xVec3 camPos; xVec3 camAt;
//            xVec3 camToPlayer; xVec3 camToPlayerXZ; float angle; xVec3 camRight; xVec3 camToEve; xVec3 desiredPos; xVec3 
//           instaVel

// 0x801122B0, size 0x664, line 3814
// TODO: void zNPCEveAimState::UpdateLean(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; xVec2 stickInput; xVec3 camRelInput; float stickMag; float stickNormMa
//           g; float npcNormXZ; xVec3 npcAtXZ; xVec3 npcRightXZ; float rightProject; float leanLerpDest; float blendDiff; 
//           float aimLerpDest; float atProject; float driveLerpDest

// 0x80112920, size 0x190, line 3880
// TODO: void zNPCEveAimWithFidgetControl::Initialize()

// 0x80112AB0, size 0x70, line 3895
void zNPCEveAimWithFidgetControl::Deinitialize() {
    zNPCOneShotAnimAction *t1 = this->animAction;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->animAction = 0;
}

#ifdef NON_MATCHING
// 0x80112B20, size 0x2FC, line 3901. Compiles, but does not match the original code.
void zNPCEveAimWithFidgetControl::InitAnims() {
    this->extraIdleTable[0][0].numVariants = 1;
    this->extraIdleTable[0][0].variants[0] = xStrHash("%d" + 2304);
    this->extraIdleTable[0][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[0][1].numVariants = 1;
    this->extraIdleTable[0][1].variants[0] = xStrHash("%d" + 2324);
    this->extraIdleTable[0][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][0].numVariants = 1;
    this->extraIdleTable[1][0].variants[0] = xStrHash("%d" + 2345);
    this->extraIdleTable[1][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][1].numVariants = 1;
    this->extraIdleTable[1][1].variants[0] = xStrHash("%d" + 2364);
    this->extraIdleTable[1][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][0].numVariants = 1;
    this->extraIdleTable[2][0].variants[0] = xStrHash("%d" + 2384);
    this->extraIdleTable[2][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][1].numVariants = 1;
    this->extraIdleTable[2][1].variants[0] = xStrHash("%d" + 2401);
    this->extraIdleTable[2][1].blendTimes[0] = 0.2f;
    unsigned int t1 = globals.sceneCur->sceneID;
    if (t1 - 0x45520000 == 12339) {
        this->extraIdleTable[1][0].numVariants = this->extraIdleTable[1][0].numVariants + 2;
        this->extraIdleTable[1][0].variants[1] = xStrHash("%d" + 2419);
        this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
        int t2 = this->extraIdleTable[1][1].numVariants;
        this->extraIdleTable[1][0].variants[2] = xStrHash("%d" + 2468);
        int t3 = t2 + 2;
        this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][1].numVariants = t3;
        this->extraIdleTable[1][1].variants[1] = xStrHash("%d" + 2443);
        this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
        int t4 = this->extraIdleTable[2][0].numVariants;
        this->extraIdleTable[1][1].variants[2] = xStrHash("%d" + 2492);
        int t5 = t4 + 2;
        this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][0].numVariants = t5;
        this->extraIdleTable[2][0].variants[1] = xStrHash("%d" + 2517);
        this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
        int t6 = this->extraIdleTable[2][1].numVariants;
        this->extraIdleTable[2][0].variants[2] = xStrHash("%d" + 2562);
        int t7 = t6 + 2;
        this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][1].numVariants = t7;
        this->extraIdleTable[2][1].variants[1] = xStrHash("%d" + 2539);
        this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][1].variants[2] = xStrHash("%d" + 2584);
        this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
    } else {
        if (t1 - 0x41580000 == 12341) {
            this->extraIdleTable[1][0].numVariants = this->extraIdleTable[1][0].numVariants + 3;
            this->extraIdleTable[1][0].variants[1] = xStrHash("%d" + 2607);
            this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
            this->extraIdleTable[1][0].variants[2] = xStrHash("%d" + 2656);
            this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
            int t8 = this->extraIdleTable[1][1].numVariants;
            this->extraIdleTable[1][0].variants[3] = xStrHash("%d" + 2705);
            int t9 = t8 + 3;
            this->extraIdleTable[1][0].blendTimes[3] = 0.2f;
            this->extraIdleTable[1][1].numVariants = t9;
            this->extraIdleTable[1][1].variants[1] = xStrHash("%d" + 2631);
            this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
            this->extraIdleTable[1][1].variants[2] = xStrHash("%d" + 2680);
            this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
            int t10 = this->extraIdleTable[2][0].numVariants;
            this->extraIdleTable[1][1].variants[3] = xStrHash("%d" + 2729);
            int t11 = t10 + 3;
            this->extraIdleTable[1][1].blendTimes[3] = 0.2f;
            this->extraIdleTable[2][0].numVariants = t11;
            this->extraIdleTable[2][0].variants[1] = xStrHash("%d" + 2754);
            this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
            this->extraIdleTable[2][0].variants[2] = xStrHash("%d" + 2799);
            this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
            int t12 = this->extraIdleTable[2][1].numVariants;
            this->extraIdleTable[2][0].variants[3] = xStrHash("%d" + 2844);
            int t13 = t12 + 3;
            this->extraIdleTable[2][0].blendTimes[3] = 0.2f;
            this->extraIdleTable[2][1].numVariants = t13;
            this->extraIdleTable[2][1].variants[1] = xStrHash("%d" + 2776);
            this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
            this->extraIdleTable[2][1].variants[2] = xStrHash("%d" + 2821);
            this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
            this->extraIdleTable[2][1].variants[3] = xStrHash("%d" + 2866);
            this->extraIdleTable[2][1].blendTimes[3] = 0.2f;
        }
    }
}
#endif

// 0x80112E20, size 0x4C, line 4016
// TODO: zNPCStateResult zNPCEveAimWithFidgetControl::Enter()

// 0x80112E70, size 0x380, line 4026
// TODO: zNPCStateResult zNPCEveAimWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: int chosenRarity; zNPCEve *npcEve; zWallePlayer *wPlayer; xVec3 toPlayer; xVec3 xzPlayerRight; NPCEveExtraIdle
//           TableEntry *entry; unsigned int animID; float blendTime
