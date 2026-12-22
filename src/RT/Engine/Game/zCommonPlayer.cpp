// 0x800B0420, size 0x10, line 328
// TODO: int @unnamed@WAD01_cpp@::envCollisionCB(xEnt *, xSweptSphere *, xEnv *)

// 0x800B0430, size 0x38, line 387
namespace {
void BeforeAnimMatricesWrapper(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
    ((VObj_1C_87_9937 *)a0->Object)->f87(a0, a1, a2, a3, a4);
}
}

// 0x800B0480, size 0x6C, line 393
namespace {
void AfterAnimMatricesWrapper(xAnimPlay *a0, Math::Matrix43 *a1, xQuat *a2, xVec3 *a3, xVec3 *a4, int a5) {
    ((VObj_1C_88_B7F0 *)a0->Object)->f88(a0, a1, a2, a3, a4, a5);
}
}

// 0x800B0500, size 0xA4, line 412
void zCommonPlayer::SetupRumbles() {
    rumbleEffects[0].asset.time = 1.0f;
    rumbleEffects[0].asset.intensity = 0.3f;
    rumbleEffects[0].asset.id = PLAYER_RUMBLE_ID;
    rumbleEffects[0].asset.type = 3;
    rumbleEffects[0].asset.param1 = 0.1f;
    rumbleEffects[0].asset.shakeMagnitude = 0.1f;
    rumbleEffects[0].asset.shakeCycleMax = 0.1f;
    rumbleEffects[0].asset.shakeRotationalMagnitude = 1.0f;
    *(float *)((char *)rumbleEffects + 0xb8) = 1.0f;
    *(float *)((char *)rumbleEffects + 0xbc) = 0.5f;
    *(int *)((char *)rumbleEffects + 0xc0) = PLAYER_RUMBLE_ID;
    *(unsigned char *)((char *)rumbleEffects + 0xc5) = 3;
    *(float *)((char *)rumbleEffects + 0xc8) = 0.1f;
    *(float *)((char *)rumbleEffects + 0xd0) = 0.4f;
    *(float *)((char *)rumbleEffects + 0xd4) = 0.1f;
    *(float *)((char *)rumbleEffects + 0xd8) = 2.0f;
    *(float *)((char *)rumbleEffects + 0x128) = 1.0f;
    *(float *)((char *)rumbleEffects + 0x12c) = 0.7f;
    *(int *)((char *)rumbleEffects + 0x130) = PLAYER_RUMBLE_ID;
    *(unsigned char *)((char *)rumbleEffects + 0x135) = 3;
    *(float *)((char *)rumbleEffects + 0x138) = 0.1f;
    *(float *)((char *)rumbleEffects + 0x140) = 0.8f;
    *(float *)((char *)rumbleEffects + 0x144) = 0.1f;
    *(float *)((char *)rumbleEffects + 0x148) = 3.0f;
}

// 0x800B05B0, size 0x74, line 442
void zCommonPlayer::Rumble(unsigned int rumbleType) {
    if (this->zPlayerFlags & 0x40000 && this->pad) {
        xRumble::Manager::Get()->Add(this->viewportIndex, this->pad, &rumbleEffects[rumbleType]);
    }
}

#ifdef NON_MATCHING
// 0x800B0630, size 0xC0, line 503. Compiles, but does not match the original code.
zCommonPlayer::zCommonPlayer() {
    memset(&this->contextManager.transition, 0, 1);
    this->oneLinerData.player = this;
    this->soundSourcesPhysics = 0;
    this->healthRegenRate = 0.0f;
    this->healthRegenWait = 0.0f;
    this->pSoundVocal = 0;
    this->vocalInputAction = -1;
    this->floor_safe_vec[0] = xVec3::m_Null;
    this->floor_safe_vec[1] = xVec3::m_Null;
    this->floor_safe_vec[2] = xVec3::m_Null;
    this->floor_safe_vec[3] = xVec3::m_Null;
}
#endif

#ifdef NON_MATCHING
// 0x800B07F0, size 0x1E8, line 515. Compiles, but does not match the original code.
void zCommonPlayer::Init(xEntAsset *asset) {
    this->actionManager.Setup();
    this->zPlayer::Init(asset);
    unsigned char t1 = *(unsigned char *)((char *)this + 0x1450);
    *(int *)((char *)this + 0x1164) = 0;
    int t2 = *(int *)((char *)this + 0x3c);
    *(unsigned char *)((char *)this + 0x1450) = t1 & -241;
    xAnimTableGetState((xAnimTable *)*(int *)((char *)*(int *)((char *)t2 + 0x8) + 0x10), "LedgeUp01");
    int t3 = *(unsigned char *)((char *)this + 0xf94) & -65;
    this->ledge.flipUpTrans = g_O3;
    *(float *)((char *)this + 0xf98) = 0.0f;
    *(int *)((char *)this + 0xf90) = 0;
    *(unsigned char *)((char *)this + 0xf94) = t3;
    *(float *)((char *)this + 0x107c) = 0.55f;
    *(unsigned char *)((char *)this + 0x12f1) = 0;
    *(unsigned char *)((char *)this + 0x129c) = 0;
    *(void (**)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int))((char *)*(int *)((char *)*(int *)((char *)this + 0x3c) + 0x8) + 0x1c) = BeforeAnimMatricesWrapper;
    *(void (**)(xAnimPlay *, Math::Matrix43 *, xQuat *, xVec3 *, xVec3 *, int))((char *)*(int *)((char *)*(int *)((char *)this + 0x3c) + 0x8) + 0x20) = AfterAnimMatricesWrapper;
    ((VObj_1C_101_663C *)this)->f101();
    unsigned int t4 = xStrHash("UID_WALLE_Damage_Flash");
    unsigned long long t5 = xUIDMgrFindUID(t4);
    *(xBase **)((char *)this + 0x1348) = zSceneFindObject(t5);
    unsigned int t6 = xStrHash("UID_WALLE_Damage_Sparks_Top");
    unsigned long long t7 = xUIDMgrFindUID(t6);
    *(xBase **)((char *)this + 0x134c) = zSceneFindObject(t7);
    unsigned int t8 = xStrHash("UID_WALLE_Damage_Sparks_Top_2");
    unsigned long long t9 = xUIDMgrFindUID(t8);
    *(xBase **)((char *)this + 0x1350) = zSceneFindObject(t9);
    unsigned int t10 = xStrHash("UID_WALLE_Damage_Sparks_Bottom");
    unsigned long long t11 = xUIDMgrFindUID(t10);
    *(xBase **)((char *)this + 0x1354) = zSceneFindObject(t11);
    unsigned int t12 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_Knockback");
    unsigned long long t13 = xUIDMgrFindUID(t12);
    *(xBase **)((char *)this + 0x1358) = zSceneFindObject(t13);
    unsigned int t14 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_DOT");
    unsigned long long t15 = xUIDMgrFindUID(t14);
    *(xBase **)((char *)this + 0x135c) = zSceneFindObject(t15);
    unsigned int t16 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_Damage_Laser");
    unsigned long long t17 = xUIDMgrFindUID(t16);
    *(xBase **)((char *)this + 0x1360) = zSceneFindObject(t17);
    unsigned int t18 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_Damage_Cube");
    unsigned long long t19 = xUIDMgrFindUID(t18);
    *(xBase **)((char *)this + 0x1364) = zSceneFindObject(t19);
    unsigned int t20 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_Damage_Explosion");
    unsigned long long t21 = xUIDMgrFindUID(t20);
    *(xBase **)((char *)this + 0x1368) = zSceneFindObject(t21);
    *(int *)((char *)this + 0x136c) = 0;
    *(int *)((char *)this + 0x1370) = 0;
    *(int *)((char *)this + 0x1374) = 0;
    *(int *)((char *)this + 0x1378) = 0;
    *(int *)((char *)this + 0x137c) = 0;
    unsigned int t22 = xStrHash("A_BOOT_radios_UID");
    unsigned long long t23 = xUIDMgrFindUID(t22);
    *(xBase **)((char *)this + 0x1158) = zSceneFindObject(t23);
}
#endif

// 0x800B09E0, size 0x54, line 583
void zCommonPlayer::Exit() {
    if (this->soundSourcesPhysics) {
        this->soundSourcesPhysics->ScheduleForDelete();
        this->soundSourcesPhysics = 0;
    }
    this->actionManager.Exit();
    this->zPlayer::Exit();
}

// 0x800B0A40, size 0x4C, line 595
void zCommonPlayer::LoadSetupUpgrades() {
    memset(this->powerUpTbl, 0, 20);
    this->LoadUpgrades();
}

#ifdef NON_MATCHING
// 0x800B0A90, size 0x264, line 687. Compiles, but does not match the original code.
void zCommonPlayer::Reset() {
    this->actionManager.Reset();
    this->contextManager.Reset();
    this->oneLinerData.Reset();
    *(float *)((char *)this + 0x1144) = 0.0f;
    int t1 = *(int *)((char *)this + 0x3c);
    *(float *)((char *)this + 0x1140) = 0.0f;
    *(float *)((char *)t1 + 0x18) = 1.0f;
    *(unsigned short *)((char *)*(int *)((char *)this + 0x3c) + 0x6c) = *(unsigned short *)((char *)*(int *)((char *)this + 0x3c) + 0x6c) & 49151;
    unsigned char t2 = *(unsigned char *)((char *)this + 0x1450);
    int t3 = *(unsigned char *)((char *)this + 0xf94) & -193;
    *(int *)((char *)this + 0x1164) = *(int *)((char *)this + 0x1164) & 0xffffefff;
    int t4 = t2 & -241;
    *(int *)((char *)this + 0x1380) = 0;
    *(int *)((char *)this + 0x1390) = 0;
    *(int *)((char *)this + 0x142c) = 0;
    *(unsigned char *)((char *)this + 0x1421) = 0;
    *(int *)((char *)this + 0x1094) = 0;
    *(unsigned char *)((char *)this + 0x1450) = t4;
    *(int *)((char *)this + 0xf90) = 0;
    *(float *)((char *)this + 0xf98) = 0.0f;
    *(unsigned char *)((char *)this + 0xf94) = t3;
    this->zPlayer::Reset();
    zCombat *t5 = this->GetCombat();
    *(float *)((char *)t5 + 0x1c) = *(float *)((char *)t5 + 0x20);
    int t6 = *(int *)((char *)this + 0x1164);
    int t7 = *(int *)((char *)this + 0x654) & -2049;
    *(int *)((char *)this + 0x10ac) = -1;
    int t8 = t6 & -17;
    int t9 = *(int *)((char *)this + 0x104);
    *(float *)((char *)this + 0x10bc) = 0.0f;
    *(int *)((char *)this + 0x10c0) = 0;
    *(unsigned char *)((char *)this + 0x1154) = 0;
    *(int *)((char *)this + 0x654) = t7;
    *(float *)((char *)this + 0x110c) = 0.0f;
    *(float *)((char *)this + 0x111c) = 0.0f;
    *(float *)((char *)this + 0x12bc) = 0.0f;
    *(float *)((char *)this + 0x12c4) = 0.0f;
    *(float *)((char *)this + 0x12ac) = 0.0f;
    *(float *)((char *)this + 0x12b0) = 0.0f;
    *(int *)((char *)this + 0x1164) = t8;
    *(int *)((char *)this + 0x650) = 0;
    this->playerAbsMat = zViewportGetCamera(t9)->camGroup.mat;
    *(float *)((char *)this + 0x11a8) = 10.0f;
    *(float *)((char *)this + 0x11ac) = 1.0f;
    *(float *)((char *)this + 0x10f8) = 0.0f;
    *(int *)((char *)this + 0x10fc) = 0;
    *(unsigned char *)((char *)this + 0x12a0) = 0;
    *(unsigned char *)((char *)this + 0x12a1) = 0;
    *(int *)((char *)this + 0x654) = *(int *)((char *)this + 0x654) & -17;
    *(int *)((char *)this + 0x10e4) = 0;
    *(float *)((char *)this + 0x12c8) = 0.0f;
    *(float *)((char *)this + 0x12cc) = 0.0f;
    *(unsigned char *)((char *)this + 0x12d4) = 0;
    ((VObj_1C_11_E8EA *)this)->f11(*(int *)((char *)this + 0x58) + 48);
    ((VObj_1C_85_663C *)this)->f85();
    int t10 = *(int *)((char *)this + 0x1164);
    *(int *)((char *)this + 0x10f0) = 0;
    int t11 = (t10 | 1) & -33;
    *(int *)((char *)this + 0x1110) = 0;
    int t12 = t11 | 16384;
    *(int *)((char *)this + 0x1118) = 0;
    *(unsigned char *)((char *)this + 0xf78) = 0;
    *(int *)((char *)this + 0x1120) = 0;
    *(int *)((char *)this + 0x1124) = 0;
    *(int *)((char *)this + 0x1164) = t12;
    this->ClearAllBasicPhysics();
    xAnimVFX_RemovePairs(this);
    xAnimSFX_RemovePairs(this);
}
#endif

// 0x800B0D00, size 0x4, line 813
void zCommonPlayer::AttackHit(const xVec3 &a0, bool a1) {
}

// 0x800B0D10, size 0x54, line 817
void zCommonPlayer::Save(xSerial *serial) {
    serial->Write(this->GetCombat()->maximumHitPoints);
    this->inventory.Save(serial);
}

// 0x800B0D70, size 0x90, line 866
void zCommonPlayer::Load(xSerial *serial) {
    serial->Read(&this->GetCombat()->maximumHitPoints);
    float t1 = this->GetCombat()->maximumHitPoints;
    this->GetCombat()->currentHitPoints = t1;
    this->inventory.Load(serial);
    this->LoadUpgrades();
}

#ifdef NON_MATCHING
// 0x800B0E00, size 0x3A8, line 877. Compiles, but does not match the original code.
void zCommonPlayer::DefaultUpdate(float dt) {
    static float run_timer;
    this->zPlayer::DefaultUpdate(dt);
    if (this->hitTimer > 0.0f) {
        this->hitTimer -= dt;
        if (this->hitTimer < 0.0f) {
            this->hitTimer = 0.0f;
            this->hitJuggleCount = 0;
        }
    }
    float t1 = this->GetCombat()->maximumHitPoints * 0.25f;
    if (!(this->GetCombat()->currentHitPoints <= t1)) {
        this->extraIdleTimer = this->extraIdleTimer + dt;
    }
    int v1 = 0;
    if (this->frame->mat.pos.x == this->frame->oldmat.pos.x && this->frame->mat.pos.y == this->frame->oldmat.pos.y && this->frame->mat.pos.z == this->frame->oldmat.pos.z) {
        v1 = 1;
    }
    if ((!v1 || this->controlOff) || this->cheatMode) {
        this->extraIdleTimer = 0.0f;
    }
    int t2 = (this->MoveInfo() >> 2) & 1;
    if (this->model->Anim->Single->State->ID != xStrHash("Idle05")) {
        xStrHash("Idle06");
    }
    if (t2) {
        run_timer = run_timer + xglobals->update_dt;
    } else {
        run_timer = 0.0f;
    }
    this->oneLinerData.Update(dt);
    this->CollideTrigger(this->sc);
    if (this->uCommonPlayerFlags & 4096) {
        xModelInstance *t3 = this->model;
        float t4 = t3->Alpha + dt;
        if (t4 < 1.0f) {
            t3->Alpha = t4;
        } else {
            t3->Alpha = 1.0f;
            this->model->Flags = this->model->Flags & 49151;
            this->uCommonPlayerFlags = this->uCommonPlayerFlags & 0xffffefff;
        }
    }
    if (this->bounceBackTimer > 0.0f) {
        this->bounceBackTimer -= dt;
        if (this->bounceBackTimer < 0.0f) {
            this->bounceBackTimer = 0.0f;
        }
    }
    if (this->IsFloorColliding()) {
        if (this->pSurface && this->pSurface->InstantDamageAmount) {
            this->floor_safe_tmr = this->floor_safe_tmr + dt;
        } else {
            this->SetAsSafePos();
            this->floor_safe_tmr = 0.0f;
            this->bouncedBackToSafety = 0;
        }
    } else {
        this->floor_safe_tmr = this->floor_safe_tmr + dt;
    }
    if (this->healthRegenRate > 0.0f) {
        this->healthRegenWait -= dt;
        if (this->healthRegenWait <= -1.0f) {
            this->healthRegenWait = this->healthRegenWait + 1.0f;
        }
        if (this->healthRegenWait <= 0.0f) {
            this->GiveHealth(this->healthRegenRate * dt, false);
        }
    }
    if (!this->controlOff && this->vocalInputAction != 0xffffffff) {
        zPlayerInput *t5 = this->pad;
        if (t5->Pressed((zPlayerInputNS::Action)this->vocalInputAction, false, true) && this->pSoundVocal) {
            if (!this->pSoundVocal->zsa.IsPlaying()) {
                unsigned int t6 = xStrHash("Achievement_ASSET19_Counter_UID");
                unsigned long long t7 = xUIDMgrFindUID(t6);
                xBase *t8 = zSceneFindObject(t7);
                unsigned int t9 = xStrHash("Achievement_ASSET20_Counter_UID");
                unsigned long long t10 = xUIDMgrFindUID(t9);
                this->pSoundVocal->zsa.Play(2, *(short *)((char *)t8 + 0x24) + *(short *)((char *)zSceneFindObject(t10) + 0x24), 0);
            }
        }
    }
    this->Update_Control();
}
#endif

#ifdef NON_MATCHING
// 0x800B11B0, size 0x114, line 1245. Compiles, but does not match the original code.
void zCommonPlayer::DefaultEndUpdate(float dt) {
    xEntFrame *t1 = this->frame;
    if (this->cheatMode == 1 || this->zPlayerFlags & 0x2000000) {
        t1->vel.x = 0.0f;
        t1->vel.y = 0.0f;
        t1->vel.z = 0.0f;
    } else {
        int v1;
        if (this->currentHitType != 2 && this->currentHitType != 1) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        if (!v1 && this->zPlayerFlags & 2) {
            t1->vel.y = 0.0f;
        }
    }
    if (this->model->Anim && this->model->Anim->Single->State && currentCombat < 96) {
        currentCombat = currentCombat + 1;
        combatList[currentCombat] = this;
    }
    this->zPlayer::DefaultEndUpdate(dt);
    if (this->carry.grabbed) {
        this->UpdateGrabObject(dt);
    }
}
#endif

// 0x800B12D0, size 0xA20, line 1271
// TODO: void zCommonPlayer::UpdateGrabObject(float)
//   locals: char tmpStateName[256]; xAnimSingle *playerAnim; xAnimState *itemAnim; bool isFullyAnimated; xEntBoulder *boul
//           ; float restHeight; xVec3 rotatedLC; xMat4x3 objMat; xQuat tmpquat; xVec3 tmpscale; xVec3 tmptran; float time;
//            xAnimSingle *single; xAnimState *blendState; xVec3 blendtran; xVec3 blendscale; xQuat blendquat; float rsqr; 
//           xMat4x3 targetMat; float lerp; xQuat orient; float bottom; xMat4x3 *model_mat; xVec3 old_center

// 0x800B1CF0, size 0x34, line 1645
void zCommonPlayer::Render() {
    this->zPlayer::Render();
    this->GetCombat();
}

// 0x800B1D30, size 0x4, line 1655
void zCommonPlayer::RenderCustomUI() {
}

// 0x800B1D40, size 0x4, line 1660
void zCommonPlayer::PostRenderCleanup() {
}

// 0x800B1D50, size 0xF8, line 1772
// TODO: void zCommonPlayer::HandleControl(float)

#ifdef NON_MATCHING
// 0x800B1E50, size 0x624, line 1797. Compiles, but does not match the original code.
void zCommonPlayer::HandleMovement(xScene *a0, float a1, xEntFrame *a2) {
    xVec3 tmp1;
    xVec3 gustVec;
    int v7;
    float t26;
    int v4;
    int t1;
    int v18;
    float t14;
    float diffAngle;
    unsigned int t15;
    float t16;
    float curAngle;
    unsigned int t17;
    float t18;
    int flyDown;
    float t30;
    float t32;
    float t35;
    float t37;
    float t4;
    float t5;
    float t7;
    float t8;
    float v9;
    float t10;
    float t11;
    float v11;
    float t12;
    float t23;
    float t25;
    float t29;
    float t31;
    float t34;
    float t6;
    float t21;
    float t24;
    float t36;
    zPlayerInput *t2;
    zPlayerInput *t3;
    xModelInstance *t20;
    float t22;
    float t28;
    xEnt *t19;
    float v19;
    float t27;
    int v16;
    float t33;
    int v14;
    int v13;
    float t9;
    if ((*(unsigned int *)((char *)this + 0x2c) >> 24) & 1) {
        if (this->cheatMode && this->pad) {
            t1 = this->pad->On((zPlayerInputNS::Action)94, false, true);
            t2 = this->pad;
            v4 = 0;
            if (t2->On((zPlayerInputNS::Action)60, false, true) && (this->pad->On((zPlayerInputNS::Action)92, false, true) || this->pad->On((zPlayerInputNS::Action)94, false, true))) {
                v4 = 1;
            }
            t3 = this->pad;
            v7 = 0;
            if (t3->On((zPlayerInputNS::Action)59, false, true) && (this->pad->On((zPlayerInputNS::Action)92, false, true) || this->pad->On((zPlayerInputNS::Action)94, false, true))) {
                v7 = 1;
            }
            if (v4) {
                t4 = 10.92f * a1 + a2->dpos.y;
                a2->dpos.y = t4;
                if (this->pad && t1) {
                    a2->dpos.y = 43.68f * a1 + t4;
                }
                a2->mode = a2->mode | 2;
            } else {
                if (v7) {
                    t5 = a2->dpos.y - 10.92f * a1;
                    a2->dpos.y = t5;
                    if (this->pad && t1) {
                        a2->dpos.y = t5 - 43.68f * a1;
                    }
                    a2->mode = a2->mode | 2;
                }
            }
        }
        if (this->shouldTurnToFace) {
            t6 = a2->mat.at.x;
            t7 = a2->mat.at.z;
            t8 = (float)atan2(t7, t6);
            t9 = xAngleClampFast(t8);
            if (t9 < 0.0f) {
                t10 = 6.2831855f + t9;
                v9 = t10;
            } else {
                if (t9 >= 6.2831855f) {
                    v9 = t9 - 6.2831855f;
                } else {
                    v9 = t9;
                }
            }
            t11 = this->turnToFaceAngle - v9;
            if (t11 < -3.1415927f) {
                t12 = 6.2831855f + t11;
                v11 = t12;
            } else {
                if (t11 >= 3.1415927f) {
                    v11 = t11 - 6.2831855f;
                } else {
                    v11 = t11;
                }
            }
            if (v11 < -0.0001f) {
                t14 = -this->turnToFaceSpeed * a1;
                if (v11 < t14) {
                    diffAngle = t14;
                } else {
                    diffAngle = v11;
                }
                t15 = a2->mode | 32;
                a2->drot.angle = -diffAngle;
                a2->mode = t15;
            } else {
                if (v11 > 0.0001f) {
                    t16 = this->turnToFaceSpeed * a1;
                    if (v11 > t16) {
                        curAngle = t16;
                    } else {
                        curAngle = v11;
                    }
                    t17 = a2->mode | 32;
                    a2->drot.angle = -curAngle;
                    a2->mode = t17;
                } else {
                    this->shouldTurnToFace = false;
                }
            }
        }
        if (!this->cheatMode && !(this->zPlayerFlags & 16)) {
            if (!(this->zPlayerFlags & 2) || this->floor_normal.y < 0.85f) {
                if (!(this->model->Anim->Single->State->Data->FileFlags & 0x100000)) {
                    t18 = a2->vel.y;
                    a2->mode = a2->mode | 4;
                    a2->vel.y = globals.sceneCur->gravity * a1 + t18;
                }
            }
        }
        zGustAccumulate(this, &gustVec, a1);
        this->ApplyGust(gustVec);
        if (this->model->Anim->Single->State->UserFlags & 0x4000000) {
            if (!this->currentIsNearLedgeValid) {
                this->currentIsNearLedgeValid = true;
                this->currentIsNearLedge = this->IsNearLedgeNow();
            }
            if (!this->currentIsNearLedge) {
                if (this->model->Anim->Single->State->Data->FileFlags & 0x100000) {
                    this->frame->vel.y = 0.0f;
                }
            }
        } else {
            if (this->model->Anim->Single->State->Data->FileFlags & 0x100000) {
                this->frame->vel.y = 0.0f;
            }
        }
        xEntApplyPhysics(this, this->sc, a1);
        v18 = 0;
        if (this->zPlayerFlags & 2) {
            t19 = this->floor_entity;
            v16 = 0;
            if (t19) {
                v13 = 0;
                if (t19->baseType == 0x49810280) {
                    flyDown = 0;
                    if (*(int *)((char *)t19 + 0x134)) {
                        flyDown = (*(unsigned char *)((char *)*(int *)((char *)t19 + 0x134) + 0x42) >> 5) & 1;
                    }
                    if (flyDown) {
                        v13 = 1;
                    }
                }
                v14 = 0;
                if (v13 || t19->baseType == 0x49840000) {
                    v14 = 1;
                }
                if (v14) {
                    v16 = 1;
                }
            }
            if (v16) {
                v18 = 1;
            }
        }
        if ((unsigned int)v18 == 1) {
            this->pushedPlayerEnemyPos = this->floor_entity->model->Mat.pos;
        }
        if ((unsigned int)v18 == 1 || this->pushedPlayerLastFrame == 1) {
            t20 = this->model;
            t21 = t20->Mat.pos.z;
            t22 = t20->Mat.pos.x - this->pushedPlayerEnemyPos.x;
            t23 = this->pushedPlayerEnemyPos.z;
            tmp1.y = 0.0f;
            t24 = t21 - t23;
            t25 = t22 * t22 + 0.0f * 0.0f;
            tmp1.x = t22;
            t26 = t24 * t24 + t25;
            tmp1.z = t24;
            v19 = 0.0f;
            if (t26 >= 9.9999994e-11f) {
                t27 = t26 * xrsqrt(t26);
                t28 = 1.0f / t27;
                t29 = tmp1.y * t28;
                t30 = tmp1.z * t28;
                tmp1.x = tmp1.x * t28;
                tmp1.y = t29;
                tmp1.z = t30;
                v19 = t27;
            }
            if (0.0f == v19) {
                t31 = t20->Mat.at.y;
                t32 = t20->Mat.at.z;
                tmp1.x = t20->Mat.at.x;
                tmp1.y = t31;
                tmp1.z = t32;
            }
            t33 = 5.0f * a1;
            t34 = tmp1.z;
            t35 = a2->dpos.z;
            t36 = tmp1.y * t33 + a2->dpos.y;
            a2->dpos.x = tmp1.x * t33 + a2->dpos.x;
            t37 = t34 * t33 + t35;
            a2->dpos.y = t36;
            a2->dpos.z = t37;
        }
        this->pushedPlayerLastFrame = v18;
        this->contextManager.Update(this, a1);
    }
}
#endif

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
    unsigned int t1 = this->controlOff & -9;
    this->autoMoveSpeed = 0.0f;
    this->autoMoveMode = (AutoMoveMode)0;
    this->controlOff = t1;
    if (!t1 && this->playerInput && this->playerInput->curPad) {
        this->playerInput->disabledTypes[2] = false;
    }
    this->currAction = 0;
}

// 0x800B2750, size 0x4, line 1977
void zCommonPlayer::SavedFriend() {
}

#ifdef NON_MATCHING
// 0x800B2760, size 0x2AC, line 2053. Compiles, but does not match the original code.
void zCommonPlayer::HandleEvent(xBase *from, unsigned int toEvent, Sext::EventAny *genericParams) {
    if (toEvent == 0x1fed2e4c) {
        this->has_picked_up_health = true;
    } else {
        if ((int)toEvent >= 0x1fed2e4c) {
            if (toEvent == 0x6c062701) {
                zPlayerAction *t1 = this->actionManager.GetAction(7);
                *(int *)((char *)t1 + 0x20) = *(int *)genericParams;
                *(xBase **)((char *)t1 + 0x1c) = from;
                this->zPlayer::HandleEvent(from, toEvent, genericParams);
            } else {
                if ((int)toEvent >= 0x6c062701) {
                    if (toEvent == 0x72a071f0) {
                        this->uCommonPlayerFlags = this->uCommonPlayerFlags | 8192;
                    }
                    this->zPlayer::HandleEvent(from, toEvent, genericParams);
                } else {
                    if (toEvent == 0x61a5df75) {
                        pointer_asset *v1;
                        if (genericParams && *(unsigned long long *)((char *)genericParams + 0x8) != 0) {
                            xBase *t2 = zSceneFindObject(*(unsigned long long *)((char *)genericParams + 0x8));
                            pointer_asset *toParamWidgetPtr;
                            if (!t2) {
                                void *t3 = xSTFindAsset(*(unsigned long long *)((char *)genericParams + 0x8), 0);
                                toParamWidgetPtr = (pointer_asset *)t3;
                            } else {
                                toParamWidgetPtr = (pointer_asset *)t2;
                            }
                            v1 = toParamWidgetPtr;
                        } else {
                            v1 = 0;
                        }
                        if (this->controlOff && v1) {
                            float t4 = 1.0f + *(float *)genericParams;
                            this->autoMoveSpeed = t4;
                            this->autoMoveDist = *(float *)((char *)genericParams + 0x4);
                            this->autoMovePointer = v1;
                            this->autoMoveSender = from;
                            if (t4 > 3.0f) {
                                this->autoMoveSpeed = 3.0f;
                            }
                            if (this->autoMoveSpeed < 1.0f) {
                                this->autoMoveSpeed = 1.0f;
                            }
                            this->autoMoveMode = (AutoMoveMode)1;
                            this->walkToActionTimer = -1.0f;
                        }
                    } else {
                        if ((int)toEvent < 0x61a5df75) {
                            if (toEvent == 0x4ccd7ce1) {
                                if (this->GetCombat()->maximumHitPoints < 20.0f) {
                                    zCombat *t5 = this->GetCombat();
                                    t5->maximumHitPoints = t5->maximumHitPoints + 1.0f;
                                }
                                if (this->GetCombat()->maximumHitPoints > 20.0f) {
                                    this->GetCombat()->maximumHitPoints = 20.0f;
                                }
                                if (!(this->zPlayerFlags & 32768)) {
                                    float t6 = this->GetCombat()->maximumHitPoints;
                                    this->GetCombat()->currentHitPoints = t6;
                                }
                            }
                        }
                        this->zPlayer::HandleEvent(from, toEvent, genericParams);
                    }
                }
            }
        } else {
            if (toEvent == 0xce238d9d) {
                this->ledge.flags.hasGrabbedLedge = true;
            } else {
                if ((int)toEvent >= 0xce238d9d) {
                    if (toEvent == 0xde7babde) {
                        this->autoMoveSpeed = 0.0f;
                        this->autoMoveMode = (AutoMoveMode)0;
                    }
                } else {
                    if (toEvent == 0xa8b93047) {
                        this->Reset();
                    } else {
                        if ((int)toEvent < 0xa8b93047) {
                            if (toEvent == 0xa7ce2290) {
                                this->autoMoveSpeed = 0.0f;
                                this->autoMoveMode = (AutoMoveMode)0;
                            }
                        }
                    }
                }
                this->zPlayer::HandleEvent(from, toEvent, genericParams);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800B2A10, size 0x9C, line 2271. Compiles, but does not match the original code.
int zCommonPlayer::EnvCollision(xSweptSphere *a0, xEnv *a1) {
    if (!(*(int *)((char *)this + 0x654) & 2048)) {
        xSweptSphereGetResults(a0);
        if (!(fabsf(*(float *)((char *)a0 + 0x80)) > 0.707f)) {
            if (*(int *)((char *)this + 0x790)) {
                return (unsigned int)((*(int *)((char *)this + 0x790) - *(int *)((char *)a0 + 0x58)) | (*(int *)((char *)a0 + 0x58) - *(int *)((char *)this + 0x790))) >> 31;
            }
            return 1;
        }
        return 0;
    }
    return 0;
}
#endif

// 0x800B2AB0, size 0x34, line 2296
void zCommonPlayer::EnemyKilled(zNPCBase *a0) {
    this->zPlayer::EnemyKilled(a0);
    this->oneLinerData.AddKillCount();
}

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

// 0x800B3920, size 0x64, line 2796
bool zCommonPlayer::IsDead() const {
    bool v2 = false;
    if (this->GetCurrentHitPoints() <= 1e-05f || this->actionManager.GetCurrentActionID() == 9) {
        v2 = true;
    }
    return v2;
}

// 0x800B3990, size 0x24, line 2803
float zCommonPlayer::GetCurrentHealth() {
    return this->GetCombat()->currentHitPoints;
}

// 0x800B39C0, size 0x1F8, line 2821
void zCommonPlayer::GiveHealth(float hitPoints, bool from_pickup) {
    float t7;
    float ratio;
    float t3;
    float t6;
    float t4;
    float t5;
    float t2;
    zCombat *t1;
    if (!this->IsDead()) {
        t1 = this->GetCombat();
        t2 = t1->currentHitPoints;
        t3 = t1->maximumHitPoints;
        t4 = t2 + hitPoints;
        if (t4 < t3) {
            t1->currentHitPoints = t4;
        } else {
            if (t2 < t3) {
                t1->currentHitPoints = t3;
            }
        }
        t5 = t1->currentHitPoints;
        t6 = t1->maximumHitPoints;
        if (t5 == t6) {
            if (this->spawnDamageFlash) {
                this->spawnDamageFlash->Stop();
                this->spawnDamageFlash->Cleanup();
                this->spawnDamageFlash = 0;
            }
            if (this->spawnDamageSparks_Top) {
                this->spawnDamageSparks_Top->Stop();
                this->spawnDamageSparks_Top->Cleanup();
                this->spawnDamageSparks_Top = 0;
            }
            if (this->spawnDamageSparks_Top_Right) {
                this->spawnDamageSparks_Top_Right->Stop();
                this->spawnDamageSparks_Top_Right->Cleanup();
                this->spawnDamageSparks_Top_Right = 0;
            }
            if (this->spawnDamageSparks_Bottom) {
                this->spawnDamageSparks_Bottom->Stop();
                this->spawnDamageSparks_Bottom->Cleanup();
                this->spawnDamageSparks_Bottom = 0;
            }
        } else {
            t7 = t5 / t6;
            if (t7 > 0.7f) {
                ratio = 1.0f;
            } else {
                ratio = t7;
            }
            if (this->spawnDamageFlash) {
                this->spawnDamageFlash->ScaleParticlesEmitRate(1.0f - ratio);
            }
            if (this->spawnDamageSparks_Top) {
                this->spawnDamageSparks_Top->ScaleParticlesEmitRate(1.0f - ratio);
            }
            if (this->spawnDamageSparks_Top_Right) {
                this->spawnDamageSparks_Top_Right->ScaleParticlesEmitRate(1.0f - ratio);
            }
            if (this->spawnDamageSparks_Bottom) {
                this->spawnDamageSparks_Bottom->ScaleParticlesEmitRate(1.0f - ratio);
            }
        }
        if (from_pickup == 1 && !this->has_picked_up_health && hitPoints > 0.0f) {
            zEntEvent(0, 0, this, 0x1fed2e4c, 0, (ForceEvent)1);
        }
    }
}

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

// 0x800B3C30, size 0x4, line 2923
float zCommonPlayer::PredictY(float a0) const {
    return this->zPlayer::PredictY(a0);
}

// 0x800B3C40, size 0x8, line 2928
bool zCommonPlayer::IsJumping() const {
    return false;
}

// 0x800B3C50, size 0x30, line 2933
bool zCommonPlayer::IsLanding() const {
    return this->actionManager.GetCurrentActionID() == 6;
}

// 0x800B3C80, size 0x60, line 2938
bool zCommonPlayer::NeedsHealth() const {
    zCombat *t1 = this->GetCombat();
    return fabsf(t1->currentHitPoints / t1->maximumHitPoints - 1.0f) <= 1e-05f == 0;
}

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

#ifdef NON_MATCHING
// 0x800B3DC0, size 0x5C, line 2957. Compiles, but does not match the original code.
void zCommonPlayer::ParseIni() {
    this->zPlayer::ParseIni();
    float t1 = 0.2f / 0.15f;
    JUMP_HEIGHT = 0.2f;
    JUMP_VELOCITY = t1;
    JUMP_DECEL = t1 / 0.1f;
}
#endif

#ifdef NON_MATCHING
// 0x800B3E20, size 0x70, line 2976. Compiles, but does not match the original code.
unsigned int zCommonPlayer::MoveInfo() const {
    unsigned int t1 = this->model->Anim->Single->State->UserFlags & 15;
    unsigned int infoflags = 0;
    if (!t1 || this->model->Anim->Single->State->UserFlags & 0x2000000) {
        infoflags = 1;
    }
    unsigned int v1;
    switch (t1) {
    case 2:
    case 10: {
        v1 = infoflags | 2;
        break;
    }
    default: {
        v1 = infoflags;
    }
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
    switch (a0->type->npcTypeEnum) {
    case (eNPCType)7:
        this->zeroPointState = ((zNPCTrapProjectile *)a0)->GetZeroPointState();
        this->zeroPointFacing = ((zNPCTrapProjectile *)a0)->GetZeroPointFacing();
        break;
    case (eNPCType)6:
        this->zeroPointState = ((zNPCSteward *)a0)->GetZeroPointState();
        this->zeroPointFacing = ((zNPCSteward *)a0)->GetZeroPointFacing();
        break;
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
void zCommonPlayer::ZeroPointThrow(zNPCBase *a0) {
    unsigned int t1 = this->controlOff & -2049;
    this->controlOff = t1;
    if (!t1 && this->playerInput && this->playerInput->curPad) {
        this->playerInput->disabledTypes[2] = false;
    }
    this->zeroPointState = (ZeroPointState)3;
    this->activeZeroPoint = 0;
    if (!(this->zPlayerFlags & 0x2000000)) {
        return;
    }
    *(unsigned char *)((char *)this + 0x1450) = (*(unsigned char *)((char *)this + 0x1450) & -129) | 32;
}

// 0x800B3FF0, size 0x14, line 3075
void zCommonPlayer::ZeroPointResetState() {
    this->activeZeroPoint = 0;
    this->zeroPointState = (ZeroPointState)0;
    this->zeroPointFacing = (ZeroPointFacing)0;
}

// 0x800B4010, size 0x7C, line 3087
ZeroPointState zCommonPlayer::GetZeroPointState() {
    zNPCBase *t1 = this->activeZeroPoint;
    if (t1) {
        switch (t1->type->npcTypeEnum) {
        case (eNPCType)7:
            this->zeroPointState = ((zNPCTrapProjectile *)t1)->GetZeroPointState();
            break;
        case (eNPCType)6:
            this->zeroPointState = ((zNPCSteward *)t1)->GetZeroPointState();
            break;
        default: {
            this->zeroPointState = (ZeroPointState)0;
        }
        }
    }
    return this->zeroPointState;
}

// 0x800B4090, size 0x8, line 3123
ZeroPointFacing zCommonPlayer::GetZeroPointFacing() {
    return this->zeroPointFacing;
}

#ifdef NON_MATCHING
// 0x800B40A0, size 0x80, line 3448. Compiles, but does not match the original code.
void zCommonPlayer::BoundUpdate(xVec3 *a0) {
    if ((int)this->bound.type != 1) {
        if ((int)this->bound.type != 2 && (int)this->bound.type != 4) {
            if ((int)this->bound.type == 3) {
                this->bound.sph.center = *a0;
            }
        } else {
            this->bound.sph.center = *a0;
        }
    } else {
        this->bound.sph.center = *a0;
    }
    xBoundUpdate(&this->bound);
}
#endif

// 0x800B4120, size 0x4C, line 3470
void zCommonPlayer::BeginUpdate(float dt) {
    this->contextManager.BeginUpdate(this, dt);
    this->zPlayer::BeginUpdate(dt);
}

#ifdef NON_MATCHING
// 0x800B4170, size 0x148, line 3476. Compiles, but does not match the original code.
void zCommonPlayer::DefaultBeginUpdate(float dt) {
    this->Update_FlyCheatMode(dt);
    this->zPlayer::DefaultBeginUpdate(dt);
    this->UpdatePlayerDrive(dt);
    xScene *t1 = this->sc;
    this->drivenBydpos = this->frame->mat.pos;
    xEntDriveUpdate(&this->drv, t1, dt);
    xModelInstance *t2 = this->model;
    float t3 = this->frame->mat.pos.z - this->drivenBydpos.z;
    float t4 = this->frame->mat.pos.y - this->drivenBydpos.y;
    this->drivenBydpos.x = this->frame->mat.pos.x - this->drivenBydpos.x;
    this->drivenBydpos.y = t4;
    this->drivenBydpos.z = t3;
    this->BoundUpdate(&t2->Mat.pos);
    xEntMove(this, this->sc, dt);
    xEntFrame *t5 = this->frame;
    this->update_motion.x = t5->mat.pos.x - t5->oldmat.pos.x;
    this->update_motion.y = t5->mat.pos.y - t5->oldmat.pos.y;
    this->update_motion.z = t5->mat.pos.z - t5->oldmat.pos.z;
}
#endif

#ifdef NON_MATCHING
// 0x800B42C0, size 0x44, line 3535. Compiles, but does not match the original code.
xVec3 zCommonPlayer::get_target() {
    xVec3 ret_;
    if (this->numExtraSpheres > 0) {
        ret_ = this->extraSpheres[0].center;
        return ret_;
    } else {
        ret_ = this->bound.sph.center;
        return ret_;
    }
}
#endif

// 0x800B4310, size 0x16C, line 3637
void zCommonPlayer::InitCombat(zCombatAttack *attackTableStates, unsigned short attackTableStateCount) {
    this->user_data = xMemAlloc((Memory::GlobalHeapEnum)0, 316, 0, (eMemMgrTag)47);
    zCombat *t1 = this->GetCombat();
    xHierarchyBoundInitData *t2 = this->GetHierarchyBoundInitData();
    if (t2) {
        xHierarchyBoundSetup((xHierarchyBound *)t1, t2, 0, 0);
    } else {
        xHierarchyBoundSetup((xHierarchyBound *)t1, 0, 0);
    }
    this->GetBoneNames();
    float t3 = this->GetHierarchyMasterRadius();
    xHierarchyBoundInitData *t4 = this->GetHierarchyBoundInitData();
    if (t4) {
        xHierarchyBoundInit((xHierarchyBound *)t1, t4, t3, -1, 1.0f);
    } else {
        memset(t1, 0, 24);
    }
    t1->stateTable = attackTableStates;
    t1->stateTableSize = attackTableStateCount;
    t1->currentHitPoints = 0.0f;
    t1->maximumHitPoints = 0.0f;
    t1->animationState = 0;
    t1->runningAttack = 0;
    t1->forceReset = false;
    t1->envCollisionCB = envCollisionCB;
}

// 0x800B44B0, size 0xB0, line 3741
inline bool inl2C2902_0(zCommonPlayer *self) { return self->IsJumping() || self->model->Anim->Single->State->Data->FileFlags & 0x100000; }
inline bool inl2C2902_1(zCommonPlayer *self) { return self->currentHitType != 2 && self->currentHitType != 1; }
bool zCommonPlayer::StayOnGround() {
    bool v4 = false;
    if (!inl2C2902_0(this)) {
        if (inl2C2902_1(this)) {
            v4 = true;
        }
    }
    return v4;
}

// 0x800B4560, size 0x4, line 3749
void zCommonPlayer::RegisterCollision(const SphereCollisionResults &a0) {
}

#ifdef NON_MATCHING
// 0x800B4570, size 0x10C, line 3771. Compiles, but does not match the original code.
void zCommonPlayer::Update_FlyCheatMode(float a0) {
    int t1 = *(int *)((char *)this + 0x694);
    if (t1 && globals.bAllowMasterCheats) {
        if (((zPlayerInput *)t1)->FlyCheat()) {
            if (*(unsigned char *)((char *)this + 0x6b8)) {
                *(unsigned char *)((char *)this + 0x6b8) = 0;
                ((zTarget *)*(int *)((char *)this + 0x67c))->ToggleMarkers(true);
            } else {
                *(float *)((char *)this + 0x10bc) = 0.0f;
                int t2 = *(int *)((char *)this + 0x58);
                *(int *)((char *)this + 0x10c0) = 0;
                float t3 = g_O3.x;
                *(int *)((char *)this + 0x10ac) = -1;
                float t4 = g_O3.y;
                *(float *)((char *)t2 + 0xc8) = t3;
                float t5 = g_O3.z;
                *(float *)((char *)t2 + 0xcc) = t4;
                *(float *)((char *)t2 + 0xd0) = t5;
                *(unsigned char *)((char *)this + 0x6b8) = 1;
                ((VObj_1C_102_663C *)this)->f102();
                if (*(int *)((char *)this + 0x10f0)) {
                    zEntEvent(0, 0, (xBase *)*(int *)((char *)this + 0x10f0), 0xb3550f2, 0, (ForceEvent)1);
                    *(int *)((char *)this + 0x10f0) = 0;
                }
            }
        }
    }
}
#endif

// 0x800B4690, size 0x4, line 3832
void zCommonPlayer::AbsControl(float a0, float a1, float a2) {
}

// 0x800B46A0, size 0x8, line 4832
bool zCommonPlayer::DoCriticalCollisionCheck() const {
    return true;
}

#ifdef NON_MATCHING
// 0x800B46B0, size 0x31C, line 4871. Compiles, but does not match the original code.
bool zCommonPlayer::LedgeMove(float dt) {
    xVec3 diff;
    xVec3 working;
    xVec3 dest;
    float t22;
    float t52;
    float t1;
    int t2;
    float t3;
    float t4;
    float t8;
    float t9;
    float t10;
    float t11;
    int t12;
    float t13;
    float t14;
    int t15;
    float t16;
    float t17;
    int t18;
    int t19;
    int t20;
    int t21;
    float t23;
    float t24;
    float t25;
    int t26;
    float t27;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    bool t33;
    float t34;
    int t35;
    float t36;
    float t37;
    float t38;
    float t39;
    float t40;
    float t41;
    int t42;
    float t43;
    float t44;
    int t45;
    float t46;
    float t47;
    int t48;
    int t49;
    int t50;
    int t51;
    float t53;
    float t54;
    float t55;
    int t56;
    float t57;
    float t58;
    float t59;
    float t60;
    float t61;
    float t62;
    bool t63;
    if (*(int *)((char *)this + 0xf90) == 1) {
        if ((xEntGetAnimFlags(this) & 15) != 4) {
            *(int *)((char *)this + 0xf90) = 0;
            return true;
        } else {
            xEntTurnToFace(this, &this->ledge.playerToLedge, 4.0f, dt);
            *(int *)((char *)&dest + 0x4) = *(int *)((char *)this + 0xfb8);
            t1 = dest.y - 1.01f;
            t2 = *(int *)((char *)this + 0xfbc);
            t3 = *(float *)((char *)this + 0xf9c) * 0.32f;
            t4 = *(float *)((char *)this + 0xfa0) * 0.32f;
            *((int *)&dest) = *(int *)((char *)this + 0xfb4);
            t8 = *(float *)((char *)this + 0xfa4);
            *(int *)((char *)&dest + 0x8) = t2;
            t9 = t1 - t4;
            t10 = t8 * 0.32f;
            t11 = dest.x - t3;
            t12 = *(int *)((char *)this + 0x58);
            t13 = dest.z - t10;
            t14 = t11 - *(float *)((char *)t12 + 0x30);
            t15 = *(int *)((char *)this + 0xf90);
            t16 = t13 - *(float *)((char *)t12 + 0x38);
            t17 = t9 - *(float *)((char *)t12 + 0x34);
            working.x = t3;
            working.y = t4;
            working.z = t10;
            dest.x = t11;
            dest.y = t9;
            dest.z = t13;
            diff.x = t14;
            diff.y = t17;
            diff.z = t16;
            if (t15 == 1 && *(float *)((char *)this + 0x6ec) < 0.0f && *(float *)((char *)t12 + 0x34) <= 0.5f + t9) {
                *(int *)((char *)this + 0xf90) = 2;
            }
            if (*(int *)((char *)this + 0xf90) == 1) {
                *(float *)((char *)*(int *)((char *)this + 0x58) + 0xd8) = 0.0f;
                t18 = *(int *)((char *)this + 0x58);
                diff.y = 0.0f;
                *(float *)((char *)t18 + 0xe0) = 0.0f;
                *(float *)((char *)*(int *)((char *)this + 0x58) + 0xbc) = 0.0f;
                *(float *)((char *)*(int *)((char *)this + 0x58) + 0xc4) = 0.0f;
                *(float *)((char *)*(int *)((char *)this + 0x58) + 0xc8) = 0.0f;
                *(float *)((char *)*(int *)((char *)this + 0x58) + 0xd0) = 0.0f;
            } else {
                t19 = *(int *)((char *)this + 0x58);
                *(float *)((char *)t19 + 0xd8) = 0.0f;
                *(float *)((char *)t19 + 0xdc) = 0.0f;
                *(float *)((char *)t19 + 0xe0) = 0.0f;
                t20 = *(int *)((char *)this + 0x58);
                *(float *)((char *)t20 + 0xbc) = 0.0f;
                *(float *)((char *)t20 + 0xc0) = 0.0f;
                *(float *)((char *)t20 + 0xc4) = 0.0f;
                t21 = *(int *)((char *)this + 0x58);
                *(float *)((char *)t21 + 0xc8) = 0.0f;
                *(float *)((char *)t21 + 0xcc) = 0.0f;
                *(float *)((char *)t21 + 0xd0) = 0.0f;
            }
            t22 = diff.z * diff.z + (diff.x * diff.x + diff.y * diff.y);
            t23 = t22 * xrsqrt(t22);
            t24 = 10.0f * dt;
            if (t23 > t24) {
                t25 = t24 / t23;
                t26 = *(int *)((char *)this + 0x58);
                t27 = *(float *)((char *)t26 + 0x30);
                t28 = diff.x * t25;
                t29 = diff.y * t25;
                t30 = diff.z * t25;
                diff.x = t28;
                t31 = t27 + t28;
                diff.y = t29;
                *(float *)((char *)t26 + 0x30) = t31;
                t32 = *(float *)((char *)t26 + 0x34);
                diff.z = t30;
                *(float *)((char *)t26 + 0x34) = t32 + t29;
                *(float *)((char *)t26 + 0x38) = *(float *)((char *)t26 + 0x38) + t30;
            } else {
                *(float *)((char *)*(int *)((char *)this + 0x58) + 0x30) = dest.x;
                *(float *)((char *)*(int *)((char *)this + 0x58) + 0x38) = dest.z;
                if (*(int *)((char *)this + 0xf90) != 1) {
                    *(float *)((char *)*(int *)((char *)this + 0x58) + 0x34) = dest.y;
                }
            }
            *(int *)((char *)*(int *)((char *)this + 0x58) + 0xd4) = *(int *)((char *)*(int *)((char *)this + 0x58) + 0xd4) | 1;
            t33 = t23 > 1e-05f;
            return t33;
        }
    } else {
        xEntTurnToFace(this, &this->ledge.playerToLedge, 4.0f, dt);
        *(int *)((char *)&dest + 0x4) = *(int *)((char *)this + 0xfb8);
        t34 = dest.y - 1.01f;
        t35 = *(int *)((char *)this + 0xfbc);
        t36 = *(float *)((char *)this + 0xf9c) * 0.32f;
        t37 = *(float *)((char *)this + 0xfa0) * 0.32f;
        *((int *)&dest) = *(int *)((char *)this + 0xfb4);
        t38 = *(float *)((char *)this + 0xfa4);
        *(int *)((char *)&dest + 0x8) = t35;
        t39 = t34 - t37;
        t40 = t38 * 0.32f;
        t41 = dest.x - t36;
        t42 = *(int *)((char *)this + 0x58);
        t43 = dest.z - t40;
        t44 = t41 - *(float *)((char *)t42 + 0x30);
        t45 = *(int *)((char *)this + 0xf90);
        t46 = t43 - *(float *)((char *)t42 + 0x38);
        t47 = t39 - *(float *)((char *)t42 + 0x34);
        working.x = t36;
        working.y = t37;
        working.z = t40;
        dest.x = t41;
        dest.y = t39;
        dest.z = t43;
        diff.x = t44;
        diff.y = t47;
        diff.z = t46;
        if (t45 == 1 && *(float *)((char *)this + 0x6ec) < 0.0f && *(float *)((char *)t42 + 0x34) <= 0.5f + t39) {
            *(int *)((char *)this + 0xf90) = 2;
        }
        if (*(int *)((char *)this + 0xf90) == 1) {
            *(float *)((char *)*(int *)((char *)this + 0x58) + 0xd8) = 0.0f;
            t48 = *(int *)((char *)this + 0x58);
            diff.y = 0.0f;
            *(float *)((char *)t48 + 0xe0) = 0.0f;
            *(float *)((char *)*(int *)((char *)this + 0x58) + 0xbc) = 0.0f;
            *(float *)((char *)*(int *)((char *)this + 0x58) + 0xc4) = 0.0f;
            *(float *)((char *)*(int *)((char *)this + 0x58) + 0xc8) = 0.0f;
            *(float *)((char *)*(int *)((char *)this + 0x58) + 0xd0) = 0.0f;
        } else {
            t49 = *(int *)((char *)this + 0x58);
            *(float *)((char *)t49 + 0xd8) = 0.0f;
            *(float *)((char *)t49 + 0xdc) = 0.0f;
            *(float *)((char *)t49 + 0xe0) = 0.0f;
            t50 = *(int *)((char *)this + 0x58);
            *(float *)((char *)t50 + 0xbc) = 0.0f;
            *(float *)((char *)t50 + 0xc0) = 0.0f;
            *(float *)((char *)t50 + 0xc4) = 0.0f;
            t51 = *(int *)((char *)this + 0x58);
            *(float *)((char *)t51 + 0xc8) = 0.0f;
            *(float *)((char *)t51 + 0xcc) = 0.0f;
            *(float *)((char *)t51 + 0xd0) = 0.0f;
        }
        t52 = diff.z * diff.z + (diff.x * diff.x + diff.y * diff.y);
        t53 = t52 * xrsqrt(t52);
        t54 = 10.0f * dt;
        if (t53 > t54) {
            t55 = t54 / t53;
            t56 = *(int *)((char *)this + 0x58);
            t57 = *(float *)((char *)t56 + 0x30);
            t58 = diff.x * t55;
            t59 = diff.y * t55;
            t60 = diff.z * t55;
            diff.x = t58;
            t61 = t57 + t58;
            diff.y = t59;
            *(float *)((char *)t56 + 0x30) = t61;
            t62 = *(float *)((char *)t56 + 0x34);
            diff.z = t60;
            *(float *)((char *)t56 + 0x34) = t62 + t59;
            *(float *)((char *)t56 + 0x38) = *(float *)((char *)t56 + 0x38) + t60;
        } else {
            *(float *)((char *)*(int *)((char *)this + 0x58) + 0x30) = dest.x;
            *(float *)((char *)*(int *)((char *)this + 0x58) + 0x38) = dest.z;
            if (*(int *)((char *)this + 0xf90) != 1) {
                *(float *)((char *)*(int *)((char *)this + 0x58) + 0x34) = dest.y;
            }
        }
        *(int *)((char *)*(int *)((char *)this + 0x58) + 0xd4) = *(int *)((char *)*(int *)((char *)this + 0x58) + 0xd4) | 1;
        t63 = t53 > 1e-05f;
    }
    return t63;
}
#endif

// 0x800B49D0, size 0x14, line 4955
void zCommonPlayer::ResetInvincibilityTimer() {
    this->hitTimer = globals.settings.DamageInvincibility;
}

// 0x800B49F0, size 0x50, line 4961
void zCommonPlayer::AddStates(xAnimTable *table) {
    this->InitActions();
    this->actionManager.AddStates(table);
}

// 0x800B4A40, size 0x4, line 4969
void zCommonPlayer::AddTransitions(xAnimTable *a0) {
}

// 0x800B4A50, size 0x18, line 5000
void zCommonPlayer::LoadUpgrades() {
    this->SetUpgrade((zCommonPlayerUpgradeType)3, (zCommonPlayerUpgradeLevel)this->powerUpTbl[3]);
}

// 0x800B4A70, size 0x10, line 5005
void zCommonPlayer::SetUpgrade(zCommonPlayerUpgradeType a0, zCommonPlayerUpgradeLevel a1) {
    this->powerUpTbl[a0] = a1;
}

// 0x800B4A80, size 0x80, line 5017
float zCommonPlayer::GetNoiseLevel() {
    float noise = 0.0f;
    if (this->actionManager.GetCurrentActionID() == 3) {
        noise = (this->model->Anim->Single->CurrentSpeed - 1.0f) / 0.5f;
    }
    return noise;
}

#ifdef NON_MATCHING
// 0x800B4B00, size 0xEC, line 5037. Compiles, but does not match the original code.
void zCommonPlayer::SetAsSafePos() {
    float t1 = *(float *)((char *)this + 0x130c) - *(float *)((char *)this + 0x1318);
    float t2 = *(float *)((char *)this + 0x1308) - *(float *)((char *)this + 0x1314);
    float t3 = *(float *)((char *)this + 0x1310) - *(float *)((char *)this + 0x131c);
    float t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    if (t4 > 3.0f) {
        this->floor_safe_vec[1] = this->floor_safe_vec[0];
        this->floor_safe_vec[2] = this->floor_safe_vec[0];
        this->floor_safe_vec[3] = this->floor_safe_vec[0];
    } else {
        if (t4 > 0.5f) {
            this->floor_safe_vec[3] = this->floor_safe_vec[2];
            this->floor_safe_vec[2] = this->floor_safe_vec[1];
            this->floor_safe_vec[1] = this->floor_safe_vec[0];
        }
    }
    float t6 = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x58);
    float t7 = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x54);
    *(float *)((char *)this + 0x1308) = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x50);
    *(float *)((char *)this + 0x130c) = t7;
    *(float *)((char *)this + 0x1310) = t6;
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
        int v1 = 0;
        if (this->contextManager.mounted && this->contextManager.currentObject) {
            v1 = 1;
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

#ifdef NON_MATCHING
// 0x800B4CE0, size 0x14, line 5162. Compiles, but does not match the original code.
void zCommonPlayer::ForceRigidBodyForm(bool a0) {
    *(unsigned char *)((char *)this + 0x1450) = ((*(unsigned char *)((char *)this + 0x1450) & -33) & 0xffffff7f) | ((a0 & 0x1) << 7);
}
#endif

#ifdef NON_MATCHING
// 0x800B4D00, size 0x98, line 5172. Compiles, but does not match the original code.
void zCommonPlayer::LockRigidBodyForm(bool a0) {
    *(unsigned char *)((char *)this + 0x1450) = ((*(unsigned char *)((char *)this + 0x1450) & -17) & 0xffffffbf) | ((a0 & 0x1) << 6);
    if (a0) {
        World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)48);
        int t1 = *(int *)((char *)this + 0x104);
        zCam *t2 = zViewportGetCamera(t1);
        int v1;
        if (*(int *)((char *)t2 + 0x130)) {
            v1 = *(int *)((char *)*(int *)((char *)t2 + 0x130) + 0x88);
        } else {
            v1 = 0;
        }
        if (v1 & 512) {
            ((xCamGroup *)t2)->remove(this->camFirstPerson, true);
            World::ScaleformBlobEntity::SwitchFPCam(*(int *)((char *)t2 + 0x8), false);
        }
    }
}
#endif
