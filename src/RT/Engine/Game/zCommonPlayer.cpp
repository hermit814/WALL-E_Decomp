// 0x800B0420, size 0x10, line 328
// TODO: int @unnamed@WAD01_cpp@::envCollisionCB(xEnt *, xSweptSphere *, xEnv *)

// 0x800B0430, size 0x38, line 387
// TODO: void @unnamed@WAD01_cpp@::BeforeAnimMatricesWrapper(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int)

// 0x800B0480, size 0x6C, line 393
// TODO: void @unnamed@WAD01_cpp@::AfterAnimMatricesWrapper(xAnimPlay *, Math::Matrix43 *, xQuat *, xVec3 *, xVec3 *, int)

// 0x800B0500, size 0xA4, line 412
// TODO: void zCommonPlayer::SetupRumbles()

// 0x800B05B0, size 0x74, line 442
void zCommonPlayer::Rumble(unsigned int rumbleType) {
    if (this->zPlayerFlags & 0x40000 && this->pad) {
        xRumble::Manager::Get()->Add(this->viewportIndex, this->pad, &rumbleEffects[rumbleType]);
    }
}

// 0x800B0630, size 0xC0, line 503
// TODO: zCommonPlayer::zCommonPlayer()

// 0x800B07F0, size 0x1E8, line 515
// TODO: void zCommonPlayer::Init(xEntAsset *)

#ifdef NON_MATCHING
// 0x800B09E0, size 0x54, line 583. Compiles, but does not match the original code.
void zCommonPlayer::Exit() {
    if (this->soundSourcesPhysics) {
        this->soundSourcesPhysics->ScheduleForDelete();
        this->soundSourcesPhysics = 0;
    }
    this->actionManager.Exit();
    this->Exit();
}
#endif

// 0x800B0A40, size 0x4C, line 595
// TODO: void zCommonPlayer::LoadSetupUpgrades()

// 0x800B0A90, size 0x264, line 687
// TODO: void zCommonPlayer::Reset()
//   locals: zCombat *combat

// 0x800B0D00, size 0x4, line 813
void zCommonPlayer::AttackHit(const xVec3 &a0, bool a1) {
}

#ifdef NON_MATCHING
// 0x800B0D10, size 0x54, line 817. Compiles, but does not match the original code.
void zCommonPlayer::Save(xSerial *serial) {
    xSerial::Write(this->GetCombat()->maximumHitPoints);
    this->inventory.Save(serial);
}
#endif

// 0x800B0D70, size 0x90, line 866
// TODO: void zCommonPlayer::Load(xSerial *)

// 0x800B0E00, size 0x3A8, line 877
// TODO: void zCommonPlayer::DefaultUpdate(float)
//   locals: bool running; xCounter *counter20; xCounter *counter19

// 0x800B11B0, size 0x114, line 1245
// TODO: void zCommonPlayer::DefaultEndUpdate(float)

// 0x800B12D0, size 0xA20, line 1271
// TODO: void zCommonPlayer::UpdateGrabObject(float)
//   locals: char tmpStateName[256]; xAnimSingle *playerAnim; xAnimState *itemAnim; bool isFullyAnimated; xEntBoulder *boul
//           ; float restHeight; xVec3 rotatedLC; xMat4x3 objMat; xQuat tmpquat; xVec3 tmpscale; xVec3 tmptran; float time;
//            xAnimSingle *single; xAnimState *blendState; xVec3 blendtran; xVec3 blendscale; xQuat blendquat; float rsqr; 
//           xMat4x3 targetMat; float lerp; xQuat orient; float bottom; xMat4x3 *model_mat; xVec3 old_center

#ifdef NON_MATCHING
// 0x800B1CF0, size 0x34, line 1645. Compiles, but does not match the original code.
void zCommonPlayer::Render() {
    this->Render();
    this->GetCombat();
}
#endif

// 0x800B1D30, size 0x4, line 1655
void zCommonPlayer::RenderCustomUI() {
}

// 0x800B1D40, size 0x4, line 1660
void zCommonPlayer::PostRenderCleanup() {
}

// 0x800B1D50, size 0xF8, line 1772
// TODO: void zCommonPlayer::HandleControl(float)

// 0x800B1E50, size 0x624, line 1797
// TODO: void zCommonPlayer::HandleMovement(xScene *, float, xEntFrame *)
//   locals: xVec3 gustVec; int flyDown; int flyUp; int turbo; float diffAngle; float curAngle; float max

// 0x800B2480, size 0x13C, line 1931
// TODO: void zCommonPlayer::DefaultMove(xScene *, float, xEntFrame *)

// 0x800B25C0, size 0x118, line 1943
// TODO: bool zCommonPlayer::GotoInteraction(zInteraction *, pointer_asset *)
//   locals: EventActionMoveToTarget params

// 0x800B26F0, size 0x58, line 1966
void zCommonPlayer::StopInteraction(zInteraction *a0) {
    if (a0 != this->currAction) {
        return;
    }
    unsigned int t1 = this->controlOff;
    unsigned int t2 = t1 & -9;
    this->autoMoveSpeed = 0.0f;
    this->autoMoveMode = (AutoMoveMode)0;
    this->controlOff = t2;
    if (!t2 && this->playerInput && this->playerInput->curPad) {
        this->playerInput->disabledTypes[2] = false;
    }
    this->currAction = 0;
}

// 0x800B2750, size 0x4, line 1977
void zCommonPlayer::SavedFriend() {
}

// 0x800B2760, size 0x2AC, line 2053
// TODO: void zCommonPlayer::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: pointer_asset *toParamWidgetPtr; EventActionMoveToTarget *params; zPlayerTriggered *triggered

// 0x800B2A10, size 0x9C, line 2271
// TODO: int zCommonPlayer::EnvCollision(xSweptSphere *, xEnv *)

#ifdef NON_MATCHING
// 0x800B2AB0, size 0x34, line 2296. Compiles, but does not match the original code.
void zCommonPlayer::EnemyKilled(zNPCBase *a0) {
    this->EnemyKilled(a0);
    this->oneLinerData.AddKillCount();
}
#endif

// 0x800B2AF0, size 0x14, line 2304
void zCommonPlayer::SetNewHitType(zCommonPlayer::HitType a0) {
    if (this->currentHitType != -1) {
        return;
    }
    this->currentHitType = a0;
}

// 0x800B2B10, size 0xDD0, line 2336
// TODO: bool zCommonPlayer::Damage(const zCombatDamageInfo &)
//   locals: zHitSource hitSource; bool force_knockback; bool noJuggleDamage; float damage; zCombat *combat; float newHitPo
//           ints; float ratio; int damageResponse; xVec3 knockback; bool playerDamage; xVec3 *entPos; xEnt *ent; hkVector4
//            hkDamageDir; xVec3 impartVelocityVec; xVec3 knockBackDir; float horiz

#ifdef NON_MATCHING
// 0x800B3920, size 0x64, line 2796. Compiles, but does not match the original code.
bool zCommonPlayer::IsDead() const {
    int v2;
    if (this->GetCurrentHitPoints() > 1e-05f) {
        int v1;
        if (this->actionManager.GetCurrentActionID() == 9) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v2 = v1;
    } else {
        v2 = 1;
    }
    return v2;
}
#endif

// 0x800B3990, size 0x24, line 2803
float zCommonPlayer::GetCurrentHealth() {
    return this->GetCombat()->currentHitPoints;
}

// 0x800B39C0, size 0x1F8, line 2821
// TODO: void zCommonPlayer::GiveHealth(float, bool)
//   locals: zCombat *combat; float ratio

// 0x800B3BC0, size 0x28, line 2907
void zCommonPlayer::ResetHealth() {
    zCombat *t1 = this->GetCombat();
    t1->currentHitPoints = t1->maximumHitPoints;
}

// 0x800B3BF0, size 0x20, line 2913
bool zCommonPlayer::IsFloorColliding() const {
    return this->zPlayerFlags & 2 && this->zPlayerFlags & 8;
}

// 0x800B3C10, size 0x8, line 2918
xVec3 *zCommonPlayer::GetFloorPosition() const {
    return (xVec3 *)&this->floor_pos;
}

#ifdef NON_MATCHING
// 0x800B3C30, size 0x4, line 2923. Compiles, but does not match the original code.
float zCommonPlayer::PredictY(float a0) const {
    return this->PredictY(a0);
}
#endif

// 0x800B3C40, size 0x8, line 2928
bool zCommonPlayer::IsJumping() const {
    return false;
}

// 0x800B3C50, size 0x30, line 2933
bool zCommonPlayer::IsLanding() const {
    return this->actionManager.GetCurrentActionID() == 6;
}

// 0x800B3C80, size 0x60, line 2938
// TODO: bool zCommonPlayer::NeedsHealth() const
//   locals: zCombat *combat

// 0x800B3CE0, size 0x5C, line 2949
void zCommonPlayer::ApplyGust(xVec3 &gust) {
    unsigned int t1 = this->actionManager.GetCurrentActionID();
    this->actionManager.GetAction(t1)->ApplyGust(gust);
}

// 0x800B3D50, size 0x5C, line 2953
void zCommonPlayer::ApplyBasicPhysics(const xVec3 &dpos) {
    unsigned int t1 = this->actionManager.GetCurrentActionID();
    this->actionManager.GetAction(t1)->ApplyBasicPhysics(dpos);
}

// 0x800B3DC0, size 0x5C, line 2957
// TODO: void zCommonPlayer::ParseIni()

#ifdef NON_MATCHING
// 0x800B3E20, size 0x70, line 2976. Compiles, but does not match the original code.
unsigned int zCommonPlayer::MoveInfo() const {
    unsigned int t1 = this->model->Anim->Single->State->UserFlags & 15;
    unsigned int infoflags;
    if (t1 && !(this->model->Anim->Single->State->UserFlags & 0x2000000)) {
        infoflags = 0;
    } else {
        infoflags = 1;
    }
    unsigned int v1;
    if (t1 != 2 && t1 != 10) {
        v1 = infoflags;
    } else {
        v1 = infoflags | 2;
    }
    unsigned int v2;
    if (t1 != 3 && t1 - 11 > 1) {
        v2 = v1;
    } else {
        v2 = v1 | 4;
    }
    if (t1 != 1) {
        if (!(v2 & 2)) {
            return v2;
        }
        return v2 | 8;
    } else {
        return v2 | 8;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800B3E90, size 0xAC, line 3014. Compiles, but does not match the original code.
void zCommonPlayer::ZeroPointGrab(zNPCBase *a0) {
    this->activeZeroPoint = a0;
    if (a0->type->npcTypeEnum != 7) {
        if (a0->type->npcTypeEnum == 6) {
            this->zeroPointState = ((zNPCSteward *)a0)->GetZeroPointState();
            this->zeroPointFacing = ((zNPCSteward *)a0)->GetZeroPointFacing();
        }
    } else {
        this->zeroPointState = ((zNPCTrapProjectile *)a0)->GetZeroPointState();
        this->zeroPointFacing = ((zNPCTrapProjectile *)a0)->GetZeroPointFacing();
    }
    zEntEvent(0, 0, this, 0x93548797, 0, (ForceEvent)1);
}
#endif

// 0x800B3F40, size 0x44, line 3052
void zCommonPlayer::ZeroPointRelease(zNPCBase *a0) {
    unsigned int t1 = this->controlOff & -2049;
    this->controlOff = t1;
    if (!t1 && this->playerInput && this->playerInput->curPad) {
        this->playerInput->disabledTypes[2] = false;
    }
    this->zeroPointState = (ZeroPointState)4;
    this->activeZeroPoint = 0;
}

// 0x800B3F90, size 0x60, line 3062
// TODO: void zCommonPlayer::ZeroPointThrow(zNPCBase *)

// 0x800B3FF0, size 0x14, line 3075
void zCommonPlayer::ZeroPointResetState() {
    this->activeZeroPoint = 0;
    this->zeroPointState = (ZeroPointState)0;
    this->zeroPointFacing = (ZeroPointFacing)0;
}

#ifdef NON_MATCHING
// 0x800B4010, size 0x7C, line 3087. Compiles, but does not match the original code.
ZeroPointState zCommonPlayer::GetZeroPointState() {
    zNPCBase *t1 = this->activeZeroPoint;
    if (t1) {
        if (t1->type->npcTypeEnum != 7) {
            if (t1->type->npcTypeEnum != 6) {
                this->zeroPointState = (ZeroPointState)0;
            } else {
                this->zeroPointState = ((zNPCSteward *)t1)->GetZeroPointState();
            }
        } else {
            this->zeroPointState = ((zNPCTrapProjectile *)t1)->GetZeroPointState();
        }
    }
    return this->zeroPointState;
}
#endif

// 0x800B4090, size 0x8, line 3123
ZeroPointFacing zCommonPlayer::GetZeroPointFacing() {
    return this->zeroPointFacing;
}

#ifdef NON_MATCHING
// 0x800B40A0, size 0x80, line 3448. Compiles, but does not match the original code.
void zCommonPlayer::BoundUpdate(xVec3 *a0) {
    if (this->bound.type != 1) {
        if (this->bound.type != 2 && this->bound.type != 4) {
            if (this->bound.type == 3) {
                this->bound.sph.center.x = a0->x;
                this->bound.sph.center.y = a0->y;
                this->bound.sph.center.z = a0->z;
            }
        } else {
            this->bound.sph.center.x = a0->x;
            this->bound.sph.center.y = a0->y;
            this->bound.sph.center.z = a0->z;
        }
    } else {
        this->bound.sph.center.x = a0->x;
        this->bound.sph.center.y = a0->y;
        this->bound.sph.center.z = a0->z;
    }
    xBoundUpdate(&this->bound);
}
#endif

#ifdef NON_MATCHING
// 0x800B4120, size 0x4C, line 3470. Compiles, but does not match the original code.
void zCommonPlayer::BeginUpdate(float dt) {
    this->contextManager.BeginUpdate(this, dt);
    this->BeginUpdate(dt);
}
#endif

// 0x800B4170, size 0x148, line 3476
// TODO: void zCommonPlayer::DefaultBeginUpdate(float)

// 0x800B42C0, size 0x44, line 3535
// TODO: xVec3 zCommonPlayer::get_target()

// 0x800B4310, size 0x16C, line 3637
// TODO: void zCommonPlayer::InitCombat(zCombatAttack *, unsigned short)
//   locals: zCombat *combat

// 0x800B44B0, size 0xB0, line 3741
// TODO: bool zCommonPlayer::StayOnGround()

// 0x800B4560, size 0x4, line 3749
void zCommonPlayer::RegisterCollision(const SphereCollisionResults &a0) {
}

// 0x800B4570, size 0x10C, line 3771
// TODO: void zCommonPlayer::Update_FlyCheatMode(float)

// 0x800B4690, size 0x4, line 3832
void zCommonPlayer::AbsControl(float a0, float a1, float a2) {
}

// 0x800B46A0, size 0x8, line 4832
bool zCommonPlayer::DoCriticalCollisionCheck() const {
    return true;
}

// 0x800B46B0, size 0x31C, line 4871
// TODO: bool zCommonPlayer::LedgeMove(float)
//   locals: xVec3 dest; xVec3 working; xVec3 diff; float length2; float length; float maxSpeed; unsigned int animFlags

// 0x800B49D0, size 0x14, line 4955
void zCommonPlayer::ResetInvincibilityTimer() {
    this->hitTimer = globals.settings.DamageInvincibility;
}

// 0x800B49F0, size 0x50, line 4961
// TODO: void zCommonPlayer::AddStates(xAnimTable *)

// 0x800B4A40, size 0x4, line 4969
void zCommonPlayer::AddTransitions(xAnimTable *a0) {
}

// 0x800B4A50, size 0x18, line 5000
// TODO: void zCommonPlayer::LoadUpgrades()

// 0x800B4A70, size 0x10, line 5005
void zCommonPlayer::SetUpgrade(zCommonPlayerUpgradeType a0, zCommonPlayerUpgradeLevel a1) {
    this->powerUpTbl[a0] = a1;
}

// 0x800B4A80, size 0x80, line 5017
// TODO: float zCommonPlayer::GetNoiseLevel()
//   locals: float noise

#ifdef NON_MATCHING
// 0x800B4B00, size 0xEC, line 5037. Compiles, but does not match the original code.
void zCommonPlayer::SetAsSafePos() {
    float t1 = this->floor_safe_vec[0].y - this->floor_safe_vec[1].y;
    float t2 = this->floor_safe_vec[0].x - this->floor_safe_vec[1].x;
    float t3 = this->floor_safe_vec[0].z - this->floor_safe_vec[1].z;
    float t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    if (t4 > 3.0f) {
        float t6 = this->floor_safe_vec[0].z;
        float t7 = this->floor_safe_vec[0].y;
        float t8 = this->floor_safe_vec[0].x;
        this->floor_safe_vec[1].x = t8;
        this->floor_safe_vec[1].y = t7;
        this->floor_safe_vec[1].z = t6;
        this->floor_safe_vec[2].x = t8;
        this->floor_safe_vec[2].y = t7;
        this->floor_safe_vec[2].z = t6;
        this->floor_safe_vec[3].x = t8;
        this->floor_safe_vec[3].y = t7;
        this->floor_safe_vec[3].z = t6;
    } else {
        if (t4 > 0.5f) {
            float t9 = this->floor_safe_vec[2].z;
            float t10 = this->floor_safe_vec[2].y;
            this->floor_safe_vec[3].x = this->floor_safe_vec[2].x;
            this->floor_safe_vec[3].y = t10;
            this->floor_safe_vec[3].z = t9;
            float t11 = this->floor_safe_vec[1].z;
            float t12 = this->floor_safe_vec[1].y;
            this->floor_safe_vec[2].x = this->floor_safe_vec[1].x;
            this->floor_safe_vec[2].y = t12;
            this->floor_safe_vec[2].z = t11;
            float t13 = this->floor_safe_vec[0].z;
            float t14 = this->floor_safe_vec[0].y;
            this->floor_safe_vec[1].x = this->floor_safe_vec[0].x;
            this->floor_safe_vec[1].y = t14;
            this->floor_safe_vec[1].z = t13;
        }
    }
    xModelInstance *t15 = this->model;
    float t16 = t15->Mat.pos.z;
    float t17 = t15->Mat.pos.y;
    this->floor_safe_vec[0].x = t15->Mat.pos.x;
    this->floor_safe_vec[0].y = t17;
    this->floor_safe_vec[0].z = t16;
}
#endif

// 0x800B4BF0, size 0x8, line 5070
xVec3 *zCommonPlayer::GetSafePos() {
    return this->floor_safe_vec;
}

#ifdef NON_MATCHING
// 0x800B4C00, size 0x98, line 5088. Compiles, but does not match the original code.
void zCommonPlayer::DefaultUpdateFall(float dt) {
    if (!this->IsFloorColliding()) {
        int v1;
        if (this->contextManager.mounted && this->contextManager.currentObject) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        if (!v1) {
            this->fallingTime = this->fallingTime + dt;
        } else {
            this->fallingTime = 0.0f;
        }
    } else {
        this->fallingTime = 0.0f;
    }
}
#endif

// 0x800B4CA0, size 0x10, line 5111
bool zCommonPlayer::ShouldDepenObject(xBase *a0) {
    return this->ledge.state == 0;
}

#ifdef NON_MATCHING
// 0x800B4CB0, size 0x28, line 5119. Compiles, but does not match the original code.
bool zCommonPlayer::IsDummyPlayer() const {
    return SCENE_ID_MNU_START == globals.sceneCur->sceneID;
}
#endif

// 0x800B4CE0, size 0x14, line 5162
// TODO: void zCommonPlayer::ForceRigidBodyForm(bool)

// 0x800B4D00, size 0x98, line 5172
// TODO: void zCommonPlayer::LockRigidBodyForm(bool)
//   locals: zCam *camMgr
