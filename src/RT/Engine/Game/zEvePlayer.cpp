// 0x801A48A0, size 0x3B4, line 249
// TODO: void zEvePlayer::ParseIni()
//   locals: float DEFAULT_SPEED_NORMAL[6]; float DEFAULT_SPEED_JUMP[6]; float DEFAULT_ANIM_WALK[3]; float DEFAULT_ANIM_RUN
//           [3]

// 0x801A4C60, size 0x13FC, line 283
// TODO: void zEvePlayer::Init(xEntAsset *)
//   locals: zCharacterAsset *pCharacterAsset; xMat4x3 gunBarrelMatrix; int i

// 0x801A6060, size 0x340, line 596
// TODO: void zEvePlayer::InitHandlingSettings()

// 0x801A63A0, size 0x28C, line 741
// TODO: void zEvePlayer::CopyHandlingSettings(EveTweaks, EveTweaks &)

// 0x801A6630, size 0xA30, line 807
// TODO: void zEvePlayer::InitActions()

// 0x801A7060, size 0xA4, line 856
// TODO: void zEvePlayer::SceneSetup()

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

// 0x801A84C0, size 0xA4, line 1114
// TODO: void zEvePlayer::BeforeAnimMatrices(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int)
//   locals: xVec3 shakeOffset

// 0x801A8570, size 0xDC, line 1126
// TODO: void zEvePlayer::DefaultBeginUpdate(float)

// 0x801A8650, size 0x660, line 1163
// TODO: void zEvePlayer::DefaultUpdate(float)
//   locals: float toHitDistance; xVec3 targetDirection; xVec3 launchVector; bool hitdetected; float ang; bool autoTargetUp
//           dated; float zeroToOne; float zeroToOneMagnitude; int i; float slerpValue

// 0x801A8CB0, size 0x23C, line 1359
// TODO: void zEvePlayer::DefaultMove(xScene *, float, xEntFrame *)
//   locals: float mult; xMat4x3 gunBarrelMatrix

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

// 0x801A9D80, size 0x4C4, line 1731
// TODO: void zEvePlayer::CheatControl(float, float, float)
//   locals: xMat4x3 camMat; xVec3 forwardV; float len; unsigned int turbo; float cheatBoost; xVec3 velDir; float mag; xMat
//           3x3 goalMat

// 0x801AA250, size 0x710, line 1801
// TODO: void zEvePlayer::TunnelControl(float, float, float)
//   locals: float yaw; float pitch; float roll; xVec3 velDir; float oldspeed; xVec3 velDirDiff; float headingCosAngle; flo
//           at testLen; xMat3x3 goalMat; float angle

// 0x801AA960, size 0x650, line 1891
// TODO: void zEvePlayer::HubControl(float, float, float)
//   locals: float yaw; float pitch; float roll; xQuat quatPitchDelta; xQuat quatYawDelta; xQuat quatRollDelta; xMat3x3 mat
//           Rotation; xVec3 cameraUp; float upCamAlign; float rollDirection; float pitchRate; float yawRate; float blendAm
//           ount; float diffBlendAngle; float c; zCamFirstPerson *cfps

// 0x801AAFB0, size 0xB5C, line 2028
// TODO: void zEvePlayer::RelativeControl(float, float, float)
//   locals: float stickMag; float stickNormMag; float stickAngle; float extraSpeed; float analog; float goalLean; float di
//           ffLean; float goalPitch; float diffPitch; float leanLerp; float pitchLerp; float controlScale; float speedThre
//           shold

// 0x801ABB10, size 0x6C, line 2346
// TODO: void zEvePlayer::AbsControl(float, float, float)
//   locals: xVec2 eveControlPos

// 0x801ABB80, size 0x34C, line 2369
// TODO: void zEvePlayer::UpdatePipper(float)
//   locals: xVec2 getIRResult; float x; float y; float pipperX; float pipperY

// 0x801ABEF0, size 0x8C, line 2566
// TODO: bool zEvePlayer::UpgradedGun()
//   locals: int i

// 0x801ABF80, size 0x4C, line 2580
// TODO: void zEvePlayer::UpgradeWeapon()
//   locals: int i

#ifdef NON_MATCHING
// 0x801ABFD0, size 0x4, line 2626. Compiles, but does not match the original code.
void zEvePlayer::SetUpgrade(zCommonPlayerUpgradeType a0, zCommonPlayerUpgradeLevel a1) {
    this->SetUpgrade(a0, a1);
}
#endif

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

// 0x801AD480, size 0x25C, line 3172
// TODO: void zEvePlayer::HandleSurfaceDamage(float)
//   locals: zCombatDamageInfo damageInfo

#ifdef NON_MATCHING
// 0x801AD6E0, size 0xD0, line 3264. Compiles, but does not match the original code.
float zEvePlayer::GetWallDamage(const xVec3 &a0, const xVec3 &a1, float a2) {
    xVec3 inwardNormal;
    float t1 = a1.x;
    float t3 = this->stdTweaks.MIN_FLIGHT_SPEED;
    float t4 = this->stdTweaks.MAX_FLIGHT_SPEED;
    float t5 = -t1;
    float t9 = a2 - t3;
    float t10 = t4 - t3;
    float t11 = a0.y;
    float t12 = -a1.y;
    float t14 = a1.z;
    float t15 = t9 / t10;
    inwardNormal.y = t12;
    float t16 = a0.x;
    float t17 = a0.z;
    inwardNormal.x = t5;
    float t18 = (float)t12;
    float t19 = -t14;
    float t20 = (float)t5;
    float t21 = t11 * t18;
    inwardNormal.z = t19;
    float t22 = (float)t19;
    float t23 = t16 * t20 + t21;
    float t24 = t17 * t22 + t23;
    float v1;
    if (t15 < 0.0f) {
        v1 = 0.0f;
    } else {
        float velPercent;
        if (t15 > 1.0f) {
            velPercent = 1.0f;
        } else {
            velPercent = t15;
        }
        v1 = velPercent;
    }
    float anglePercent;
    if (t24 < 0.0f) {
        anglePercent = 0.0f;
    } else {
        anglePercent = t24;
    }
    float t25 = 0.5f * (8.0f - 1.0f);
    return anglePercent * t25 + (v1 * t25 + 1.0f);
}
#endif

#ifdef NON_MATCHING
// 0x801AD7B0, size 0x74, line 3318. Compiles, but does not match the original code.
void zEvePlayer::Rumble(unsigned int rumbleType) {
    if (this->zPlayerFlags & 0x40000) {
        if (rumbleType < 3) {
            this->Rumble(rumbleType);
        } else {
            xRumble::Manager::Get()->Add(this->viewportIndex, this->pad, &zEvePlayerRumble::rumbleEffects[rumbleType - 3]);
        }
    }
}
#endif

// 0x801AD830, size 0x4, line 3335
void zEvePlayer::TurnedOnCheatMode() {
}

// 0x801AD840, size 0x78, line 3340
// TODO: void zEvePlayer::SetupFirstPersonCam()

// 0x801AD8C0, size 0xC, line 3540
// TODO: xHierarchyBoundInitData * zEvePlayer::GetHierarchyBoundInitData() const

// 0x801AD8D0, size 0xC, line 3552
float zEvePlayer::GetHierarchyMasterRadius() const {
    return 1.5f;
}

#ifdef NON_MATCHING
// 0x801AD8E0, size 0x4, line 3558. Compiles, but does not match the original code.
void zEvePlayer::LoadUpgrades() {
    this->LoadUpgrades();
}
#endif

#ifdef NON_MATCHING
// 0x801AD8F0, size 0x4, line 3564. Compiles, but does not match the original code.
void zEvePlayer::LoadSetupUpgrades() {
    this->LoadSetupUpgrades();
}
#endif

#ifdef NON_MATCHING
// 0x801AD900, size 0x4, line 3573. Compiles, but does not match the original code.
void zEvePlayer::SetupRumbles() {
    this->SetupRumbles();
}
#endif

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
