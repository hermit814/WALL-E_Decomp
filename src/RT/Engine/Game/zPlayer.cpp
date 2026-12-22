// 0x8016D0C0, size 0x710, line 248
// TODO: void World::PlayerEntityOG::UpdateRender()
//   locals: xMat4x3 camMat; Math::Matrix43 camNGMat

// 0x8016D860, size 0x10, line 272
// TODO: void @unnamed@WAD03_cpp@::bound_update_wrapper(xEnt *, xVec3 *)

// 0x8016D870, size 0x1C, line 314
// TODO: void @unnamed@WAD03_cpp@::ScaleHeadAnimMatrices(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int)

// 0x8016D890, size 0x4B0, line 355
// TODO: void zPlayer::Init(xEntAsset *)
//   locals: Sext::xEntPlayerAsset *playerAsset; xOGEntityModelContext context; unsigned long long lightkitUID; World::Ligh
//           tKitAsset *lightkitAsset; void *lightkitMem

// 0x8016DD40, size 0x3C, line 488
void zPlayer::GetPadConnected() {
    this->playerInput = zPlayerInputNS::padManager.SetNewPlayer(this);
}

// 0x8016DD80, size 0x64, line 498
// TODO: void zPlayer::DisConnectPad()

#ifdef NON_MATCHING
// 0x8016DDF0, size 0x84, line 511. Compiles, but does not match the original code.
void zPlayer::SceneSetup() {
    if (!sActiveEntity) {
        unsigned int t1 = xStrHash("IdleGunOut" + 835);
        unsigned long long t2 = xUIDMgrFindUID(t1);
        Overseer::ScadMgr *t3 = Overseer::GetScadManager();
        Overseer::Goodie *t4 = t3->FindGoodie(t2, true);
        if (t4) {
            sActiveEntity = (World::ImmediatePrototypeEntity *)t4->entityHandle.entity;
        }
    }
}
#endif

// 0x8016DE80, size 0x4, line 527
void zPlayer::SceneEnter(zScene *a0) {
}

// 0x8016DE90, size 0x58, line 546
// TODO: void zPlayer::SceneExit(zScene *)

// 0x8016DEF0, size 0x80, line 555
// TODO: void zPlayer::ShowInAllViewports()

// 0x8016DF70, size 0x9C, line 564
// TODO: void zPlayer::HideInViewport(int)

// 0x8016E010, size 0x28, line 615
void zPlayer::SetEnemyIsNear(bool a0) {
    if (a0) {
        this->zPlayerFlags = this->zPlayerFlags | 2048;
        return;
    } else {
        this->zPlayerFlags = this->zPlayerFlags & -2049;
        return;
    }
}

// 0x8016E040, size 0x1C, line 703
// TODO: void zPlayer::zPlayerEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x8016E060, size 0xBC, line 709
// TODO: bool zPlayer::Damage(const zCombatDamageInfo &)

// 0x8016E140, size 0x24, line 762
zCombat *zPlayer::GetCombat() const {
    if (this->render == xSkyDome_EmptyRender) {
        return 0;
    } else {
        return (zCombat *)this->user_data;
    }
}

// 0x8016E170, size 0x24, line 767
zCombat *zPlayer::GetCombat() {
    if (this->render == xSkyDome_EmptyRender) {
        return 0;
    } else {
        return (zCombat *)this->user_data;
    }
}

// 0x8016E1A0, size 0x3C, line 771
// TODO: float zPlayer::GetCurrentHitPoints() const

// 0x8016E1E0, size 0x934, line 824
// TODO: void zPlayer::CollideTrigger(xScene *)
//   locals: xVec3 end_pos; xVec3 start_pos; xVec3 frame_disp; xVec3 frame_dir; float frame_dist; xEnt **triggers[1]; int t
//           riggerTypes; unsigned int playerMask; int i; bool collide; bool end_inside; xRay3 ray; zTrigger *trig; xSphere
//            sphere; unsigned int testMask

#ifdef NON_MATCHING
// 0x8016EB20, size 0x244, line 1141. Compiles, but does not match the original code.
void zPlayer::LoadCheckPoint() {
    xEntFrame *t1 = this->frame;
    t1->mat.pos.x = this->checkPoint.position.x;
    t1->mat.pos.y = this->checkPoint.position.y;
    t1->mat.pos.z = this->checkPoint.position.z;
    this->frame->rot.angle = this->checkPoint.rotation;
    xEntFrame *t2 = this->frame;
    t2->rot.axis.x = xVec3::m_UnitAxisY.x;
    t2->rot.axis.y = xVec3::m_UnitAxisY.y;
    t2->rot.axis.z = xVec3::m_UnitAxisY.z;
    xMat3x3Euler((xMat3x3 *)this->frame, this->frame->rot.angle, 0.0f, 0.0f);
    xEntFrame *t3 = this->frame;
    xModelInstance *t4 = this->model;
    t4->Mat.right = t3->mat.right;
    float t5 = xVec3::m_Null.x;
    t4->Mat.flags = t3->mat.flags;
    t4->Mat.up = t3->mat.up;
    t4->Mat.pad1 = t3->mat.pad1;
    t4->Mat.at = t3->mat.at;
    t4->Mat.pad2 = t3->mat.pad2;
    t4->Mat.pos = t3->mat.pos;
    t4->Mat.pad3 = t3->mat.pad3;
    xEntFrame *t6 = this->frame;
    t6->oldmat.right = t6->mat.right;
    t6->oldmat.flags = t6->mat.flags;
    t6->oldmat.up = t6->mat.up;
    t6->oldmat.pad1 = t6->mat.pad1;
    t6->oldmat.at = t6->mat.at;
    t6->oldmat.pad2 = t6->mat.pad2;
    t6->oldmat.pos = t6->mat.pos;
    t6->oldmat.pad3 = t6->mat.pad3;
    this->characterGenVel.x = t5;
    this->characterGenVel.y = xVec3::m_Null.y;
    this->characterGenVel.z = xVec3::m_Null.z;
    this->groundCharacterGenVel.x = t5;
    this->groundCharacterGenVel.y = xVec3::m_Null.y;
    this->groundCharacterGenVel.z = xVec3::m_Null.z;
    this->impartedVel.x = t5;
    this->impartedVel.y = xVec3::m_Null.y;
    this->impartedVel.z = xVec3::m_Null.z;
    this->impartedDraglessVel.y = xVec3::m_Null.y;
    xEntFrame *t7 = this->frame;
    this->impartedDraglessVel.z = xVec3::m_Null.z;
    this->impartedImpulse.y = xVec3::m_Null.y;
    this->impartedImpulse.z = xVec3::m_Null.z;
    this->impartedForce.y = xVec3::m_Null.y;
    this->impartedForce.z = xVec3::m_Null.z;
    this->targetSurfaceVelocity.y = xVec3::m_Null.y;
    this->targetSurfaceVelocity.z = xVec3::m_Null.z;
    this->currentSurfaceVelocity.y = xVec3::m_Null.y;
    this->currentSurfaceVelocity.z = xVec3::m_Null.z;
    this->impartedDraglessVel.x = t5;
    this->impartedImpulse.x = t5;
    this->impartedForce.x = t5;
    this->targetSurfaceVelocity.x = t5;
    this->currentSurfaceVelocity.x = t5;
    t7->vel.x = t5;
    t7->vel.y = xVec3::m_Null.y;
    t7->vel.z = xVec3::m_Null.z;
    xEntFrame *t8 = this->frame;
    this->zPlayerFlags = this->zPlayerFlags | 2;
    this->floor_pos.x = t8->mat.pos.x;
    this->floor_pos.y = t8->mat.pos.y;
    this->floor_pos.z = t8->mat.pos.z;
}
#endif

// 0x8016ED80, size 0x284, line 1159
// TODO: void zPlayer::LoadCheckPointB(xVec3, float)

#ifdef NON_MATCHING
// 0x8016F010, size 0x24, line 1185. Compiles, but does not match the original code.
void zPlayer::StoreCheckPoint(const zPlayerCheckPoint &a0) {
    this->checkPoint.position = a0.position;
    this->checkPoint.rotation = a0.rotation;
}
#endif

// 0x8016F040, size 0x88, line 1195
// TODO: zPlayer::zPlayer()

// 0x8016F0D0, size 0x80, line 1266
// TODO: void zPlayer::Render()

// 0x8016F150, size 0x440, line 1294
// TODO: void zPlayer::Reset()
//   locals: xAnimSingle *single; xAnimState *firstState

#ifdef NON_MATCHING
// 0x8016F5B0, size 0xA8, line 1456. Compiles, but does not match the original code.
bool zPlayer::IsLaunchFlying() {
    zPlayerAction *t1 = this->actionManager.currentAction;
    unsigned int v1;
    if (t1) {
        unsigned int t2 = t1->GetID();
        v1 = t2;
    } else {
        v1 = -1;
    }
    bool v3;
    if (v1 == 14) {
        zPlayerAction *t3 = this->actionManager.currentAction;
        unsigned int v2;
        if (t3) {
            unsigned int t4 = t3->GetID();
            v2 = t4;
        } else {
            v2 = -1;
        }
        zPlayerAction *t5 = this->actionManager.actionList[v2];
        bool result;
        if (((zPlayerActionLaunch *)t5)->IsFlying()) {
            result = true;
        } else {
            result = false;
        }
        v3 = result;
    } else {
        v3 = false;
    }
    return v3;
}
#endif

// 0x8016F660, size 0x88, line 1469
// TODO: bool zPlayer::IsDead() const

// 0x8016F6F0, size 0x4, line 1484
void zPlayer::ParseIni() {
}

// 0x8016F700, size 0x98, line 1489
// TODO: void zPlayer::BeginUpdate(float)

// 0x8016F7A0, size 0x23C, line 1494
// TODO: void zPlayer::DefaultBeginUpdate(float)
//   locals: zEnt *ent

// 0x8016F9E0, size 0x478, line 1540
// TODO: void zPlayer::UpdatePlayerDrive(float)
//   locals: zPlatform *oplat; zPlatform *platform; zSpringboard *springboard

// 0x8016FE60, size 0x14, line 1734
void zPlayer::EndUpdate(float a0) {
    this->actionManager.currentAction->EndUpdate(a0);
}

// 0x8016FE80, size 0x108, line 1739
// TODO: void zPlayer::DefaultEndUpdate(float)
//   locals: zEnt *ent

// 0x8016FF90, size 0x14, line 1795
void zPlayer::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->actionManager.currentAction->Move(a0, a1, a2);
}

// 0x8016FFB0, size 0xC4, line 1848
// TODO: xVec3 zPlayer::GetEffectiveVelocityForAI()

// 0x80170080, size 0x3B4, line 1853
// TODO: void zPlayer::Update_Prediction(float)
//   locals: zEnt *ent; xVec3 lastDir; float newVel; float newAngV; float pow; float velDiff; float angDiff; float velDot; 
//           xVec3 cross; float r

// 0x80170440, size 0x194, line 1945
// TODO: void zPlayer::Predict(xVec3 *, float, float, bool, bool)
//   locals: float useVel; float useAngV; float checkTime; xMat3x3 rotMat

// 0x801705E0, size 0x4C, line 1977
float zPlayer::PredictY(float a0) const {
    float t2 = this->frame->vel.y * a0 + this->frame->mat.pos.y;
    if (this->zPlayerFlags & 16) {
        return t2;
    } else {
        return 0.5f * globals.sceneCur->gravity * (a0 * a0) + t2;
    }
}

// 0x80170630, size 0x14, line 1990
void zPlayer::Update_Fall(float a0) {
    this->actionManager.currentAction->UpdateFall(a0);
}

// 0x80170650, size 0x2C, line 1995
void zPlayer::DefaultUpdateFall(float a0) {
    if (!(this->zPlayerFlags & 2)) {
        this->fallingTime = this->fallingTime + a0;
        return;
    } else {
        this->fallingTime = 0.0f;
        return;
    }
}

// 0x80170690, size 0xC, line 2010
void zPlayer::Exit() {
    this->playerInput = 0;
}

// 0x801706A0, size 0x1C, line 2032
// TODO: xVec3 zPlayer::get_target()

// 0x801706C0, size 0x96C, line 2048
// TODO: void zPlayer::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: int gamestate; World::LightKitAsset *lightkitAsset; void *lightkitMem; EventActionKill *params; zHitSource sou
//           rce; xVec3 direction; float damage; Sext::EventActionHit *params; float amount; EventActionDamagePlayer *param
//           s; EventActionLegacy *params; int i

// 0x80171030, size 0x48, line 2261
void zPlayer::Update_Control() {
    if (!this->controlOnEvent) {
        return;
    }
    unsigned int t1 = this->controlOff & -3;
    this->controlOff = t1;
    if (!t1 && this->playerInput && this->playerInput->curPad) {
        this->playerInput->disabledTypes[2] = false;
    }
    this->controlOnEvent = 0;
}

// 0x80171080, size 0x14, line 2271
void zPlayer::Update(float a0) {
    this->actionManager.currentAction->Update(a0);
}

// 0x801710A0, size 0x444, line 2276
// TODO: void zPlayer::DefaultUpdate(float)
//   locals: xVec3 dpos; xVec3 *cameraPos; xVec3 *playerPos; xVec3 *playerPosOld; xVec3 *at; xVec3 up; int listenerIndex; x
//           Vec3 pos; xVec3 vel; xVec3 dir

// 0x801714F0, size 0x8, line 2579
void zPlayer::AnimationSoundCB(void *a0) {
    this->sndAnimEffect = (xAnimSoundEffect *)a0;
}

// 0x80171500, size 0x8, line 2586
void zPlayer::AnimationVFXCB(void *a0) {
    this->vfxAnimEffect = (xAnimVFX_Effect *)a0;
}

// 0x80171510, size 0x74, line 2592
// TODO: bool zPlayer::StayOnGround()

// 0x80171590, size 0xF8, line 2597
// TODO: bool zPlayer::IsNearLedgeNow() const
//   locals: xVec3 pos; xVec3 dir

// 0x80171690, size 0x18, line 2642
// TODO: bool zPlayer::mblur_active() const

#ifdef NON_MATCHING
// 0x801716B0, size 0x1C, line 2647. Compiles, but does not match the original code.
bool zPlayer::mblur_activate(float a0, float a1) {
    xModelInstance *blur_model;
    if (!this->lorezModel) {
        blur_model = this->model;
    } else {
        blur_model = this->lorezModel;
    }
    mblur_data *t1 = this->mblur;
    return t1->blur.activate(a0, a1, *(const xModelBlur::config_data *)t1, blur_model);
}
#endif

// 0x801716D0, size 0xC, line 2730
void zPlayer::mblur_set_lifetime(float a0, float a1) {
    this->mblur->blur.set_lifetime(a0, a1);
}

// 0x801716E0, size 0xC, line 2747
void zPlayer::mblur_set_alpha(float a0, float a1) {
    this->mblur->blur.set_alpha(a0, a1);
}

// 0x801716F0, size 0xF8, line 2856
// TODO: zPlayer * zPlayer::GetClosest(const xVec3 &, float)
//   locals: int psize; float closestDist2; zPlayer *closest; int i; float distance2; xVec3 displacement

// 0x801717F0, size 0x48, line 2887
void zPlayer::EnemyKilled(zNPCBase *a0) {
    float t1 = this->enemyKilledComboTimer;
    this->playStats.enemiesDefeated = this->playStats.enemiesDefeated + 1;
    if (t1 > 0.0f) {
        this->enemyKilledCombo = this->enemyKilledCombo + 1;
    } else {
        this->enemyKilledCombo = 1;
    }
    this->enemyKilledComboTimer = 2.0f;
}

// 0x80171840, size 0x74, line 2969
// TODO: void zPlayer::RoundRobinAttacking()
//   locals: int foundIdx; int i

// 0x801718C0, size 0x140, line 3013
// TODO: void zPlayer::KillAllPlayers(zHitSource)
//   locals: int psize; int i; zCombatDamageInfo damageInfo

#ifdef NON_MATCHING
// 0x80171A00, size 0x40, line 3030. Compiles, but does not match the original code.
bool zPlayer::AllControlOff() {
    xGlobals *t1 = xglobals;
    int t3 = t1->players.numPlayers;
    if (t3 > 0) {
        xGlobals *v1 = t1;
        for (int i4 = 0; i4 < t3; i4++) {
            if (!v1->players.playerArray[0]->controlOff) {
                return false;
            }
            v1 = (xGlobals *)v1->profFunc;
        }
        return true;
    } else {
        return true;
    }
}
#endif

// 0x80171A40, size 0x54, line 3043
// TODO: void zPlayer::TurnAllControlsOff(zControlOwner)
//   locals: int i

// 0x80171AA0, size 0x68, line 3052
// TODO: void zPlayer::TurnAllControlsOn(zControlOwner)
//   locals: int i

// 0x80171B10, size 0x20, line 3085
int zPlayer::GetCameraFocus() {
    return this->zPlayerFlags & 0x10000 && !(this->zPlayerFlags & 0x80000);
}

// 0x80171B30, size 0x90, line 3090
// TODO: void zPlayer::AddStates(xAnimTable *)

// 0x80171BC0, size 0x6A0, line 3146
// TODO: xVec3 zPlayer::CalculateBasicPhysicsDPOS(float)
//   locals: float mass; float invertedMass; xVec3 velocity; float speed; xVec3 result; float dragRate; float minDrag; floa
//           t targetSurfaceSpeed; float newTangentSpeed; float friction; float currentTangentSpeed; xVec3 targetSurfaceVel
//           ocityDirection

// 0x80172260, size 0x220, line 3237
// TODO: void zPlayer::FeedbackMotion(xVec3, float)
//   locals: xVec3 motionResisted; float motionResistMag; float resistedDot

// 0x80172480, size 0x26C, line 3256
// TODO: void zPlayer::ApplyCharacterGenVelocity(xVec3, float)
//   locals: xVec3 gravSurface; float frictionNormal

// 0x801726F0, size 0x38, line 3292
void zPlayer::UpdateMomentum(float a0) {
    if (this->characterMomentum > this->characterMomentumDest) {
        this->characterMomentum = this->characterMomentum - 0.1f * a0;
    }
    if (!(this->characterMomentum < this->characterMomentumDest)) {
        return;
    }
    this->characterMomentum = this->characterMomentumDest;
}

// 0x80172730, size 0x8, line 3306
void zPlayer::SetMomentum(float a0) {
    this->characterMomentumDest = a0;
}

#ifdef NON_MATCHING
// 0x80172740, size 0x88, line 3325. Compiles, but does not match the original code.
void zPlayer::ClearAllBasicPhysics() {
    xEntFrame *t1 = this->frame;
    float t2 = xVec3::m_Null.x;
    float t3 = xVec3::m_Null.y;
    float t4 = xVec3::m_Null.z;
    this->characterGenVel.y = t3;
    this->characterGenVel.z = t4;
    this->groundCharacterGenVel.y = t3;
    this->groundCharacterGenVel.z = t4;
    this->impartedVel.y = t3;
    this->impartedVel.z = t4;
    this->impartedDraglessVel.y = t3;
    this->impartedDraglessVel.z = t4;
    this->impartedImpulse.y = t3;
    this->impartedImpulse.z = t4;
    this->impartedForce.y = t3;
    this->impartedForce.z = t4;
    this->targetSurfaceVelocity.y = t3;
    this->targetSurfaceVelocity.z = t4;
    this->currentSurfaceVelocity.y = t3;
    this->currentSurfaceVelocity.z = t4;
    this->characterGenVel.x = t2;
    this->groundCharacterGenVel.x = t2;
    this->impartedVel.x = t2;
    this->impartedDraglessVel.x = t2;
    this->impartedImpulse.x = t2;
    this->impartedForce.x = t2;
    this->targetSurfaceVelocity.x = t2;
    this->currentSurfaceVelocity.x = t2;
    t1->vel.x = t2;
    t1->vel.y = t3;
    t1->vel.z = t4;
}
#endif

// 0x801727D0, size 0x20, line 3339
// TODO: xVec3 zPlayer::GetPositionToTarget()
