// 0x801908F0, size 0x3AC, line 333
// TODO: void zWallePlayer::ParseIni()
//   locals: float DEFAULT_SPEED_NORMAL[6]; float DEFAULT_SPEED_JUMP[6]; float DEFAULT_ANIM_WALK[3]; float DEFAULT_ANIM_RUN
//           [3]

// 0x80190CA0, size 0x1950, line 369
// TODO: void zWallePlayer::Init(xEntAsset *)
//   locals: unsigned int mySize; unsigned long long characterAssetID; zCharacterAsset *pCharacterAsset; zCombat *combat; i
//           nt i

// 0x801925F0, size 0xCF0, line 754
// TODO: void zWallePlayer::InitActions()

// 0x801932E0, size 0xA4, line 802
// TODO: void zWallePlayer::SceneSetup()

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

// 0x80199450, size 0xCC, line 2238
// TODO: xEnt * zWallePlayer::AutoTargetBaseToEnt(xBase *)
//   locals: xEnt *ent; zNPCEntity *npcEnt

// 0x80199520, size 0x5F8, line 2354
// TODO: void zWallePlayer::AutoTargetUpdate(float)
//   locals: xVec3 start; xVec3 end; hkVector4 fromPos; hkVector4 toPos; hkpAllRayHitCollector hitCollector; xMat4x3 matrix
//           J; xVec3 startPos; unsigned int i; xVec3 targetPos; xEnt *ent; xBase *base

// 0x80199B20, size 0x5EC, line 2592
// TODO: void zWallePlayer::LaserAutoTargetUpdate(float)
//   locals: xVec3 start; xVec3 end; hkVector4 fromPos; hkVector4 toPos; hkpAllRayHitCollector hitCollector; unsigned int i
//           ; int j; xVec3 targetPos; xEnt *ent; xBase *base

// 0x8019A110, size 0x27C, line 2644
// TODO: void zWallePlayer::HeadTrackingEntUpdate(float)
//   locals: xMat4x3 matrixJ; xVec3 startPos; int numNPCs; float bestMatch; int i; float dist; xVec3 vecToTarget; xVec3 tar
//           getPos; xEnt *ent; zNPCBase *base; float facing; float myVal

// 0x8019A410, size 0x124, line 2712
// TODO: void zWallePlayer::HeadTrackingLookAtUpdate()
//   locals: xVec3 pos; bool blendToNewLookAt

// 0x8019A540, size 0x3DC, line 2729
// TODO: void zWallePlayer::SetPlayerTransform(const xMat4x3 *, const xVec3 *, const float *)
//   locals: hkVector4 zeroVel; hkQuaternion hk_orientation; hkVector4 hk_pos_rigidBody; xQuat quat

// 0x8019A920, size 0x254, line 2845
// TODO: void zWallePlayer::AimingControl(float)
//   locals: xVec2 stick0

// 0x8019AB80, size 0x8FC, line 2875
// TODO: void zWallePlayer::AimingControl(float, float, float)
//   locals: float stickMagnitude; float moveAimWeight; float camAngle; xVec3 camRelInputVec; float diffangle; float player
//           NormXZ; xVec3 playerForwardXZ; xVec3 playerRightXZ; float moveDotForward; float moveDotRight; float stickAngle
//           ; float twistAngleGoal; float *AimBlends; float turnDelta; xMat4x3 camMat; xVec3 moveDelta

// 0x8019B480, size 0x4C4, line 3026
// TODO: void zWallePlayer::CheatControl(float, float, float)
//   locals: xMat4x3 camMat; xVec3 forwardV; float len; unsigned int turbo; float cheatBoost; xVec3 velDir; float mag; xMat
//           3x3 goalMat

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
    float t1 = a2 - this->walkLerp;
    float t2 = a0 * (6.0f * t1);
    float blendDiff;
    if ((float)__fabs(t2) > (float)__fabs(t1)) {
        blendDiff = t1;
    } else {
        blendDiff = t2;
    }
    float t3 = this->leanLerp;
    float t4 = a1 - t3;
    float t5 = 6.0f * t4;
    this->walkLerp = this->walkLerp + blendDiff;
    float t6 = a0 * t5;
    float v1;
    if ((float)__fabs(t6) > (float)__fabs(t4)) {
        v1 = t4;
    } else {
        v1 = t6;
    }
    xModelInstance *t7 = this->model;
    this->leanLerp = this->leanLerp + v1;
    xAnimSingle *t8 = t7->Anim->Single;
    xAnimState *t9 = t8->State;
    unsigned int v2;
    if (t9) {
        v2 = t9->UserFlags;
    } else {
        v2 = 0;
    }
    xAnimSingle *t10 = t8->Blend;
    int v3;
    if (t10 && t10->State) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    int v4;
    if (v3) {
        v4 = t10->State->UserFlags | 0x80000000;
    } else {
        v4 = 0;
    }
    if (v2 & 16) {
        if (t9->Data->NumAnims[1] == 2) {
            t8->BilinearLerp[1] = this->walkLerp;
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

// 0x8019C5E0, size 0x184, line 3337
// TODO: void zWallePlayer::StorkJumpControl(float)

// 0x8019C770, size 0x68C, line 3342
// TODO: void zWallePlayer::StorkJumpControl(float, float, float)
//   locals: float stickMag; float stickNormMag; xVec3 camRelInputVec; float playerNormXZ; xVec3 playerForwardXZ; xVec3 pla
//           yerRightXZ; float leanAmount; float rightProject; float forwardProject

// 0x8019CE00, size 0xA08, line 3410
// TODO: void zWallePlayer::TreadFormControl(const float, const float, const xVec3, float)
//   locals: float playerNormXZ; xVec3 playerForwardXZ; xVec3 playerRightXZ; float rightProject; float forwardProject; floa
//           t upHillMovementComponent; float blendDist; xVec3 blendVec; xVec3 pOldUpHill; xVec3 upHillVec; float slopeCont
//           rolDampDest; float slopeDot; xVec3 moveDelta; xVec3 sideSurfaceTempVec; float blendTo; float targetVal

// 0x8019D810, size 0x378, line 3620
// TODO: void zWallePlayer::UpdateAimLeans(float)
//   locals: float *AimBlends; xVec3 vectorToTarget; xVec3 projectedVectorToTarget; float projectTargetUp; float projectTar
//           getAt; float projectTargetRight; float targetVal; float blendTo

// 0x8019DB90, size 0x33C, line 3660
// TODO: void zWallePlayer::FirstPersonControl(float, float, float)
//   locals: zCamFirstPerson *cfps; float c; float xRot; float stickMag; float stickNormMag

// 0x8019DED0, size 0x438, line 3700
// TODO: void zWallePlayer::ChevronBoostControl(const float, const float, const xVec3, float)
//   locals: xVec3 curVelNorm; float curSpeed; xVec3 curVel; float rightProject; xVec3 turnForce

// 0x8019E310, size 0x540, line 3743
// TODO: void zWallePlayer::RelativeControl(float, float, float)
//   locals: float stickMag; float stickNormMag; xVec3 camRelInputVec

// 0x8019E850, size 0x10, line 3802
void zWallePlayer::AbsControl(float a0, float a1, float a2) {
    this->RelativeControl(a0, a1, a2);
}

#ifdef NON_MATCHING
// 0x8019E860, size 0x4, line 4904. Compiles, but does not match the original code.
void zWallePlayer::SetUpgrade(zCommonPlayerUpgradeType a0, zCommonPlayerUpgradeLevel a1) {
    this->SetUpgrade(a0, a1);
}
#endif

// 0x8019E870, size 0xD3C, line 4918
// TODO: void zWallePlayer::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionCompactTrashStart *params; xVec3 chevronDir; zDirection *dir; xBase *dirWi
//           dgetPtr; EventActionDirectedChevronBoost *params; hkVector4 speed; hkVector4 heading; EventActionSetPlayerAsPh
//           ysicsObject *params; EventActionUnSetPlayerAsPhysicsObject *params; EventActionContextSwitchLever *params; zPl
//           ayerFall *fall; int isStaticCamera; int disableCamReset; zDirection *direction; EventActionSetPlayerPosition *
//           params; float angle; xVec3 upVec; xMat4x3 newMat; EventActionGiveHealthOverTime *params; int i

#ifdef NON_MATCHING
// 0x8019F5B0, size 0x74, line 5184. Compiles, but does not match the original code.
void zWallePlayer::Rumble(unsigned int rumbleType) {
    if (this->zPlayerFlags & 0x40000) {
        if (rumbleType < 3) {
            this->Rumble(rumbleType);
        } else {
            xRumble::Manager::Get()->Add(this->viewportIndex, this->pad, &zWallePlayerRumble::rumbleEffects[rumbleType - 3]);
        }
    }
}
#endif

// 0x8019F630, size 0x68, line 5201
// TODO: void zWallePlayer::TurnedOnCheatMode()

// 0x8019F6A0, size 0x78, line 5210
// TODO: void zWallePlayer::SetupFirstPersonCam()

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

#ifdef NON_MATCHING
// 0x801A0200, size 0x6C, line 5401. Compiles, but does not match the original code.
bool zWallePlayer::ShouldGiveThrust() {
    zPlayerInput *t1 = this->playerInput;
    int v1;
    if (t1->On((zPlayerInputNS::Action)46, true, true) && this->eveGasTank > 0.0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
#endif

// 0x801A0270, size 0x3C, line 5409
// TODO: void zWallePlayer::SetCarryingGun(bool)

// 0x801A02B0, size 0x48, line 5419
// TODO: void zWallePlayer::ShowGun(bool)

// 0x801A0300, size 0x8, line 5431
bool zWallePlayer::CarryingGun() {
    return this->carryingGun;
}

// 0x801A0310, size 0x8C, line 5437
// TODO: bool zWallePlayer::UpgradedGun()
//   locals: int i

// 0x801A03A0, size 0xC0, line 5451
// TODO: void zWallePlayer::SetNPCEve(zNPCEve *)
//   locals: int j

// 0x801A0460, size 0x3C, line 5476
// TODO: void zWallePlayer::SetOverheadHammer(bool)

// 0x801A04A0, size 0x48, line 5487
// TODO: void zWallePlayer::ShowOverheadHammer(bool)

// 0x801A04F0, size 0xA8, line 5505
// TODO: void zWallePlayer::ResetOverheadHammerMatrix()

// 0x801A05A0, size 0x24C, line 5514
// TODO: void zWallePlayer::UpdateOverheadHammerMatrix(float)
//   locals: xQuat rotation; float limit; float angle; xQuat newQuat; xQuat oldQuat; xVec3 angles; xMat4x3 mat; hkRotation 
//           *rot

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

#ifdef NON_MATCHING
// 0x801A0890, size 0x4, line 5792. Compiles, but does not match the original code.
void zWallePlayer::LoadUpgrades() {
    this->LoadUpgrades();
}
#endif

#ifdef NON_MATCHING
// 0x801A08A0, size 0x4, line 5798. Compiles, but does not match the original code.
void zWallePlayer::LoadSetupUpgrades() {
    this->LoadSetupUpgrades();
}
#endif

#ifdef NON_MATCHING
// 0x801A08B0, size 0x4, line 5807. Compiles, but does not match the original code.
void zWallePlayer::SetupRumbles() {
    this->SetupRumbles();
}
#endif

// 0x801A08C0, size 0x84, line 5813
// TODO: void zWallePlayer::UpgradeWeapon()
//   locals: zNPCBase *slaveNPC; int i

// 0x801A0950, size 0x550, line 5826
// TODO: void zWallePlayer::ShootGun()
//   locals: zLaser *l; xVec3 *targetDir; int i; xVec3 autoTargetCubeDir; bool targetObtained; xVec3 targetDirection; float
//            toHitDistance; float angleCurrentMax; float speed; float dAngle; float arbitraryMaxSpeed

// 0x801A0EA0, size 0x1C4, line 5943
// TODO: bool zWallePlayer::Damage(const zCombatDamageInfo &)
//   locals: bool damaged

#ifdef NON_MATCHING
// 0x801A1070, size 0x5C, line 6022. Compiles, but does not match the original code.
void zWallePlayer::StunValueReset() {
    unsigned int t1 = this->controlOff;
    unsigned int t2 = this->uCommonPlayerFlags;
    unsigned int t3 = t1 & 0xfffffffe;
    unsigned int t4 = t2 & 0xffffdfff;
    this->stunned = false;
    this->stunValue = 0.0f;
    this->stunRecoveryTimer = -1.0f;
    this->uCommonPlayerFlags = t4;
    this->controlOff = t3;
    if (t3) {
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
#endif

// 0x801A10D0, size 0xE0, line 6051
// TODO: void zWallePlayer::GatherJunkPieces()
//   locals: zPOWGroup *pGroup

// 0x801A11B0, size 0x6CC, line 6143
// TODO: void zWallePlayer::TreadFXUpdateSurface(float)
//   locals: unsigned int cur; xMat4x3 mat

// 0x801A1880, size 0x414, line 6188
// TODO: void zWallePlayer::BeforeAnimMatrices(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int)
//   locals: xQuat mulQuat; float fracRemain; xMat3x3 rotation; xVec3 offset; xQuat rot; xQuat shieldRot; xQuat hammerRot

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

// 0x801A2EB0, size 0x2FC, line 6731
// TODO: void zWallePlayer::ProceduralTreadsUpdateGears(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int)
//   locals: xQuat tQuat; int i

// 0x801A31B0, size 0x1F0, line 6804
// TODO: void zWallePlayer::ProceduralTreadsUpdateTrack(Math::Matrix43 *, int, int, float)
//   locals: Math::Quaternion quatResult; Math::Quaternion quatFrom; Math::Quaternion quatTo; Math::Vector posResult; Math:
//           :Vector posFrom; Math::Vector posTo; Math::Matrix43 firstMat; int treadID

// 0x801A38E0, size 0x10C, line 6841
// TODO: void zWallePlayer::ProceduralTreadsAfterAnimMatrices(Math::Matrix43 *)
//   locals: float leftIncrease; float rightIncrease

// 0x801A39F0, size 0x26C, line 6877
// TODO: void zWallePlayer::Update_FX(float)
//   locals: unsigned int curDecal

// 0x801A3C60, size 0xC, line 6942
float zWallePlayer::GetCapsuleHeight() {
    return 1.016f;
}

// 0x801A3C70, size 0x14, line 6948
// TODO: float zWallePlayer::GetRigidBodyHeight()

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
