// 0x800B0420, size 0x10, line 328
namespace {
int envCollisionCB(xEnt *a0, xSweptSphere *a1, xEnv *a2) {
    return ((VObj_1C_80_251F *)a0)->f80(a1, a2);
}
}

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

// 0x800B07F0, size 0x1E8, line 515
void zCommonPlayer::Init(xEntAsset *asset) {
    this->actionManager.Setup();
    this->zPlayer::Init(asset);
    this->uCommonPlayerFlags = 0;
    this->forcedRigidBodyForm = false;
    this->lockedRigidBodyForm = false;
    this->forcedCharProxyForm = false;
    this->lockedInCharProxyForm = false;
    xAnimTableGetState(this->model->Anim->Table, "LedgeUp01");
    this->ledge.flipUpTrans.assign(g_O3.x, g_O3.y, g_O3.z);
    this->ledge.delay = 0.0f;
    this->ledge.state = (LedgeState)0;
    this->ledge.flags.inLedgeAnim = false;
    this->collisionMasterRadius = 0.55f;
    this->pushedPlayerLastFrame = false;
    this->NO_HIT_POINT_DAMAGE = false;
    this->model->Anim->BeforeAnimMatrices = BeforeAnimMatricesWrapper;
    this->model->Anim->AfterAnimMatrices = AfterAnimMatricesWrapper;
    this->SetupRumbles();
    unsigned int t1 = xStrHash("UID_WALLE_Damage_Flash");
    unsigned long long t2 = xUIDMgrFindUID(t1);
    this->spawnDamageFlash_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t2);
    unsigned int t3 = xStrHash("UID_WALLE_Damage_Sparks_Top");
    unsigned long long t4 = xUIDMgrFindUID(t3);
    this->spawnDamageSparks_Top_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t4);
    unsigned int t5 = xStrHash("UID_WALLE_Damage_Sparks_Top_2");
    unsigned long long t6 = xUIDMgrFindUID(t5);
    this->spawnDamageSparks_Top_Right_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t6);
    unsigned int t7 = xStrHash("UID_WALLE_Damage_Sparks_Bottom");
    unsigned long long t8 = xUIDMgrFindUID(t7);
    this->spawnDamageSparks_Bottom_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t8);
    unsigned int t9 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_Knockback");
    unsigned long long t10 = xUIDMgrFindUID(t9);
    this->spawnDamageKnockback_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t10);
    unsigned int t11 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_DOT");
    unsigned long long t12 = xUIDMgrFindUID(t11);
    this->spawnDOT_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t12);
    unsigned int t13 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_Damage_Laser");
    unsigned long long t14 = xUIDMgrFindUID(t13);
    this->spawnDamageLaser_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t14);
    unsigned int t15 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_Damage_Cube");
    unsigned long long t16 = xUIDMgrFindUID(t15);
    this->spawnDamageCube_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t16);
    unsigned int t17 = xStrHash("UID_FX_FxShare_PlayerFX_Walle_Damage_Explosion");
    unsigned long long t18 = xUIDMgrFindUID(t17);
    this->spawnDamageExplosion_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t18);
    this->spawnDamageFlash = 0;
    this->spawnDamageSparks_Top = 0;
    this->spawnDamageSparks_Top_Right = 0;
    this->spawnDamageSparks_Bottom = 0;
    this->spawnDamageKnockback = 0;
    unsigned int t19 = xStrHash("A_BOOT_radios_UID");
    unsigned long long t20 = xUIDMgrFindUID(t19);
    this->pSoundVocal = (zSoundFX *)zSceneFindObject(t20);
}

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

// 0x800B0A90, size 0x264, line 687
static inline unsigned int Reset_inl1(unsigned int p427) {
    return p427 | 1;
}
void zCommonPlayer::Reset() {
    signed char p122;
    this->actionManager.Reset();
    this->contextManager.Reset();
    this->oneLinerData.Reset();
    this->healthRegenWait = 0.0f;
    this->healthRegenRate = 0.0f;
    ((const zCommonPlayer *)this)->model->Alpha = 1.0f;
    xModelInstance *p147 = this->model;
    p147->Flags &= 49151;
    this->uCommonPlayerFlags &= 0xffffefff;
    this->carry.grabbed = 0;
    zPlayerCarryInfo *p544 = &this->carry;
    (&this->carry)->animCode = 0;
    p544->grabTarget = 0;
    p544->destroyed = false;
    this->prevCarry = 0;
    this->forcedRigidBodyForm = false;
    this->lockedRigidBodyForm = false;
    this->forcedCharProxyForm = false;
    this->ledge.flags.inLedgeAnim = false;
    this->lockedInCharProxyForm = false;
    this->ledge.state = (LedgeState)0;
    this->ledge.delay = 0.0f;
    this->ledge.flags.hasGrabbedLedge = false;
    this->zPlayer::Reset();
    zCombat *t1 = this->GetCombat();
    t1->currentHitPoints = t1->maximumHitPoints;
    this->currentHitType = (zCommonPlayer::HitType)(-1.0f * 1);
    this->hitTimer = 0.0f;
    this->hitJuggleCount = 0;
    this->speed = 0;
    this->zPlayerFlags &= -2049;
    this->extraIdleTimer = 0.0f;
    this->walkLerp = 0.0f;
    this->turnInPlaceTimer = this->runTimer = 0.0f;
    this->lastMag = 0.0f;
    this->lastAngle = 0.0f;
    this->uCommonPlayerFlags &= -17;
    this->numExtraSpheres = 0;
    this->playerAbsMat = zViewportGetCamera(this->viewportIndex)->camGroup.mat;
    this->maxVelmag = 10.0f;
    this->leanLerp = 1.0f;
    this->autoMoveSpeed = 0.0f;
    this->autoMoveMode = (AutoMoveMode)0;
    this->shouldTurnToFace = false;
    this->allowTurnToFaceAbort = false;
    this->zPlayerFlags &= -17;
    this->move_supress.num_segments = 0;
    this->stickMagnitude = 0.0f;
    this->stickAngle = 0.0f;
    this->facingAngleValid = (bool)false;
    this->BoundUpdate(&this->frame->mat.pos);
    this->ZeroPointResetState();
    this->currAction = 0;
    this->springboard = 0;
    this->interactingNPC = 0;
    this->has_picked_up_health = false;
    this->finishingMove = 0;
    unsigned int p358 = this->uCommonPlayerFlags;
    this->lastHitNPC = 0;
    this->uCommonPlayerFlags = 16384 | -33 & Reset_inl1(this->uCommonPlayerFlags);
    this->ClearAllBasicPhysics();
    xAnimVFX_RemovePairs(this);
    xAnimSFX_RemovePairs(this);
}

// 0x800B0D00, size 0x4, line 813
void zCommonPlayer::AttackHit(const xVec3 &a0, bool a1) {
}

// 0x800B0D10, size 0x54, line 817
void zCommonPlayer::Save(xSerial *serial) {
    Write__7xSerialFf(serial, this->GetCombat()->maximumHitPoints);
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
    float t1 = ((const zPlayer *)this)->GetCombat()->maximumHitPoints / 4.0f;
    bool t2 = ((const zPlayer *)this)->GetCombat()->currentHitPoints <= t1;
    if (!t2) {
        this->extraIdleTimer += dt;
    }
    int v1 = 0;
    if (this->frame->mat.pos.x == this->frame->oldmat.pos.x && this->frame->mat.pos.y == this->frame->oldmat.pos.y && this->frame->mat.pos.z == this->frame->oldmat.pos.z) {
        v1 = 1;
    }
    if ((!v1 || this->controlOff) || this->cheatMode) {
        this->extraIdleTimer = 0.0f;
    }
    bool running = (this->MoveInfo() >> 2) & 1;
    if (this->model->Anim->Single->State->ID != xStrHash("Idle05")) {
        xStrHash("Idle06");
    }
    if (running) {
        run_timer += xglobals->update_dt;
    } else {
        run_timer = 0.0f;
    }
    this->oneLinerData.Update(dt);
    this->CollideTrigger(this->sc);
    if (this->uCommonPlayerFlags & 4096) {
        if (this->model->Alpha + dt < 1.0f) {
            this->model->Alpha += dt;
        } else {
            this->model->Alpha = 1.0f;
            this->model->Flags &= 49151;
            this->uCommonPlayerFlags &= 0xffffefff;
        }
    }
    if (this->bounceBackTimer > 0.0f) {
        this->bounceBackTimer -= dt;
        if (this->bounceBackTimer < 0.0f) {
            this->bounceBackTimer = 0.0f;
        }
    }
    if (this->IsFloorColliding()) {
        if (!this->pSurface || !this->pSurface->InstantDamageAmount) {
            this->SetAsSafePos();
            this->floor_safe_tmr = 0.0f;
            this->bouncedBackToSafety = 0;
        } else {
            this->floor_safe_tmr += dt;
        }
    } else {
        this->floor_safe_tmr += dt;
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
        zPlayerInput *t3 = this->pad;
        if (t3->Pressed((zPlayerInputNS::Action)this->vocalInputAction, false, true) && this->pSoundVocal) {
            if (!this->pSoundVocal->zsa.IsPlaying()) {
                unsigned int t4 = xStrHash("Achievement_ASSET19_Counter_UID");
                unsigned long long t5 = xUIDMgrFindUID(t4);
                xBase *t6 = zSceneFindObject(t5);
                unsigned int t7 = xStrHash("Achievement_ASSET20_Counter_UID");
                unsigned long long t8 = xUIDMgrFindUID(t7);
                xBase *t9 = zSceneFindObject(t8);
                zSoundFX *t10 = this->pSoundVocal;
                short t11 = ((xCounter *)t9)->count;
                t10->zsa.Play(2, ((xCounter *)t6)->count + t11, 0);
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
        t1->vel.assign(0.0f);
    } else {
        int v1 = 1;
        switch (this->currentHitType) {
        default: {
            v1 = 0;
            break;
        }
        }
        if (!v1 && this->zPlayerFlags & 2) {
            t1->vel.y = 0.0f;
        }
    }
    xAnimPlay *t2 = this->model->Anim;
    if (t2 && t2->Single->State && currentCombat < 96) {
        currentCombat++;
        combatList[currentCombat] = this;
    }
    this->zPlayer::DefaultEndUpdate(dt);
    if (this->carry.grabbed) {
        this->UpdateGrabObject(dt);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800B12D0, size 0xA20, line 1271. Compiles, but does not match the original code.
void zCommonPlayer::UpdateGrabObject(float a0) {
    this->carry.grab_dust_time -= a0;
    char tmpStateName[256];
    xAnimSingle *playerAnim = this->model->Anim->Single;
    this->carry.grabbed->penby &= 239;
    this->carry.grabbed->chkby &= 239;
    strcpy(tmpStateName, playerAnim->State->Name);
    strcat(tmpStateName, "X");
    xAnimState *itemAnim;
    bool isFullyAnimated = this->carry.grabbed->property->animCode == 0x8f430f00;
    if (isFullyAnimated) {
        itemAnim = xAnimTableGetState(this->carry.grabbed->model->Anim->Table, tmpStateName);
    } else {
        itemAnim = xAnimTableGetState(this->model->Anim->Table, tmpStateName);
    }
    zCarryableObject *t1 = this->carry.grabbed;
    if (t1->baseType == 0x499a0000) {
        t1->driveOffset.x = 0.0f;
        t1->driveOffset.y = 0.0f;
        t1->driveOffset.z = 0.0f;
        t1->launchPath.initVel.z = 0.0f;
    }
    if (itemAnim) {
        if (itemAnim->BeforeEnter) {
            itemAnim->BeforeEnter(this->model->Anim, itemAnim, this);
        }
        xAnimSingle *t2 = this->model->Anim->Single;
        float time = 0.03336667f + t2->Time;
        xVec3 tmptran;
        xVec3 tmpscale;
        xQuat tmpquat;
        if (isFullyAnimated) {
            xAnimPlaySetState(this->carry.grabbed->model->Anim->Single, itemAnim, 0.0f);
            this->carry.grabbed->model->Anim->Single->Time = time;
            xAnimPlayEval(this->carry.grabbed->model->Anim);
        } else {
            xAnimFileEval(itemAnim->Data, time, t2->BilinearLerp, 1, &tmptran, &tmpscale, &tmpquat, 0);
            xAnimSingle *single = this->model->Anim->Single;
            if (single->Blend && single->Blend->State) {
                strcpy(tmpStateName, single->Blend->State->Name);
                strcat(tmpStateName, "X");
                xAnimTable *t3 = this->model->Anim->Table;
                xAnimState *t4 = xAnimTableGetState(t3, tmpStateName);
                xAnimState *blendState = t4;
                if (t4) {
                    if (t4->BeforeEnter) {
                        t4->BeforeEnter(this->model->Anim, blendState, this);
                    }
                    xQuat blendquat;
                    xVec3 blendscale;
                    xVec3 blendtran;
                    xAnimFileEval(blendState->Data, 0.03336667f + single->Blend->Time, single->Blend->BilinearLerp, 1, &blendtran, &blendscale, &blendquat, 0);
                }
            }
        }
        xMat4x3 objMat;
        if (isFullyAnimated) {
            objMat.right = g_I3.right;
            objMat.flags = g_I3.flags;
            objMat.up = g_I3.up;
            objMat.pad1 = g_I3.pad1;
            objMat.at = g_I3.at;
            objMat.pad2 = g_I3.pad2;
            objMat.pos.x = 0.0f;
            objMat.pos.y = 0.0f;
            objMat.pos.z = 0.0f;
        } else {
            QuatToMat(&tmpquat, &tmpscale, &tmptran, &objMat);
        }
        objMat.pos.x += this->carry.grabbed->originCorrection.x;
        objMat.pos.y += this->carry.grabbed->originCorrection.y;
        objMat.pos.z += this->carry.grabbed->originCorrection.z;
        xVec3 rotatedLC;
        xEntBoulder *boul_2 = 0;
        float v3;
        if (this->carry.grabbed->baseType == 0x499a0000) {
            float restHeight;
            boul_2 = (xEntBoulder *)this->carry.grabbed;
            float t5 = this->carry.grabbed->model->Mat.at.y * *(int *)((char *)this->carry.grabbed + 0xec) + (this->carry.grabbed->model->Mat.right.y * this->carry.grabbed->time + this->carry.grabbed->model->Mat.up.y * (int)*(int *)((char *)this->carry.grabbed + 0xe8));
            float t6 = this->carry.grabbed->model->Mat.at.z * *(int *)((char *)this->carry.grabbed + 0xec) + (this->carry.grabbed->model->Mat.right.z * this->carry.grabbed->time + this->carry.grabbed->model->Mat.up.z * (int)*(int *)((char *)this->carry.grabbed + 0xe8));
            rotatedLC.x = this->carry.grabbed->model->Mat.at.x * *(int *)((char *)this->carry.grabbed + 0xec) + (this->carry.grabbed->model->Mat.right.x * this->carry.grabbed->time + this->carry.grabbed->model->Mat.up.x * (int)*(int *)((char *)this->carry.grabbed + 0xe8));
            rotatedLC.y = t5;
            rotatedLC.z = t6;
            float rsqr = this->carry.grabbed->bound.sph.r * this->carry.grabbed->bound.sph.r;
            restHeight = rsqr - 0.3f;
            if (restHeight > 0.0f) {
                restHeight *= xrsqrt(restHeight);
            } else {
                restHeight = 0.0f;
            }
            v3 = restHeight;
        }
        if ((int)this->carry.grabTarget) {
            xMat4x3 targetMat;
            xMat3x3RotC(&targetMat, g_Y3.x, g_Y3.y, g_Y3.z, this->carry.targetRot);
            targetMat.pos = this->frame->mat.pos;
            xMat4x3Mul(&objMat, &objMat, &targetMat);
            if (this->carry.grabLerpLast < 0.2f) {
                float lerp = this->carry.grabLerpLast / 0.2f;
                if (lerp <= 0.0f) {
                    objMat.pos.x -= this->carry.grabOffset.x;
                    objMat.pos.z -= this->carry.grabOffset.z;
                } else {
                    objMat.pos.x = objMat.pos.x - this->carry.grabOffset.x * (1.0f - lerp);
                    objMat.pos.z = objMat.pos.z - this->carry.grabOffset.z * (1.0f - lerp);
                }
            }
        } else {
            xMat4x3Mul(&objMat, &objMat, (const xMat4x3 *)this->frame);
        }
        objMat.pos.x -= this->carry.physicsTranslation.x;
        objMat.pos.y -= this->carry.physicsTranslation.y;
        objMat.pos.z -= this->carry.physicsTranslation.z;
        if (this->carry.orientToPlayer) {
            float lerp_2 = this->carry.grabLerpLast / 0.2f;
            float v1;
            if (1.0f < lerp_2) {
                v1 = 1.0f;
            } else {
                v1 = lerp_2;
            }
            float v2;
            if (0.0f > v1) {
                v2 = 0.0f;
            } else {
                v2 = v1;
            }
            xQuat orient;
            xQuatSlerp(&orient, &this->carry.startQuat, &this->carry.endQuat, v2);
            xQuatToMat(&orient, &this->carry.spin);
            this->carry.spin.up.x *= this->carry.objScale.y;
            this->carry.spin.right.y *= this->carry.objScale.x;
            this->carry.spin.right.x *= this->carry.objScale.x;
            this->carry.spin.right.z *= this->carry.objScale.x;
            this->carry.spin.up.y *= this->carry.objScale.y;
            this->carry.spin.up.z *= this->carry.objScale.y;
            this->carry.spin.at.x *= this->carry.objScale.z;
            this->carry.spin.at.y *= this->carry.objScale.z;
            this->carry.spin.at.z *= this->carry.objScale.z;
        }
        xVec3 old_center;
        if ((int)this->carry.grabTarget && !(int)this->carry.grabYclear) {
            zCarryableObject *t7 = this->carry.grabbed;
            xModelInstance *t8 = t7->model;
            if (!t8) {
                if (t7) {
                    if (t7->baseType != 0x49810300) {
                        t7->baseFlags |= 1;
                    }
                    if (!(this->carry.grabbed->resetTimer > 0.0f)) {
                        this->carry.grabbed->chkby |= 16;
                        this->carry.grabbed->penby |= 16;
                    }
                    this->carry.grabbed->carriedBy = 0;
                    this->carry.grabbed = 0;
                }
            } else {
                float bottom;
                float v4;
                if (t7->baseType == 0x499a0000) {
                    bottom = boul_2->model->Mat.pos.y + rotatedLC.y - v3;
                    v4 = v3;
                } else {
                    bottom = t8->Mat.pos.y;
                }
                if (bottom > objMat.pos.y) {
                    objMat.pos.y = bottom;
                } else {
                    this->carry.grabYclear = 1;
                }
                if (this->carry.grabbed->baseType == 0x499a0000) {
                    float t9 = objMat.pos.y;
                    objMat.pos.y += v4;
                    float t10 = objMat.pos.z;
                    boul_2->bound.sph.center.x = objMat.pos.x;
                    boul_2->bound.sph.center.y = objMat.pos.y;
                    boul_2->bound.sph.center.z = t10;
                    float t11 = objMat.at.y * boul_2->localCenter.z + (objMat.right.y * boul_2->localCenter.x + objMat.up.y * boul_2->localCenter.y);
                    float t12 = objMat.at.z * boul_2->localCenter.z + (objMat.right.z * boul_2->localCenter.x + objMat.up.z * boul_2->localCenter.y);
                    rotatedLC.x = objMat.at.x * boul_2->localCenter.z + (objMat.right.x * boul_2->localCenter.x + objMat.up.x * boul_2->localCenter.y);
                    rotatedLC.y = t11;
                    rotatedLC.z = t12;
                    float t13 = objMat.pos.x - (objMat.at.x * boul_2->localCenter.z + (objMat.right.x * boul_2->localCenter.x + objMat.up.x * boul_2->localCenter.y));
                    objMat.pos.x = t13;
                    objMat.pos.y -= t11;
                    objMat.pos.z -= t12;
                }
                zCarryableObject *t14 = this->carry.grabbed;
                if (t14->model) {
                    xBoundGetCenter(&t14->bound, &old_center);
                    xModelInstance *t15 = this->carry.grabbed->model;
                    t15->Mat = objMat;
                    xEntFrame *t16 = this->carry.grabbed->frame;
                    if (t16) {
                        t16->mat = t15->Mat;
                    }
                    this->carry.grabbed->bupdate(this->carry.grabbed, &objMat.pos);
                    xModelEval(this->carry.grabbed->model);
                    if (this->carry.grabbed->baseType == 0x49850000) {
                        zEntSimpleObj_MoveUpdate(this->carry.grabbed);
                    }
                } else if (t14) {
                    if (t14->baseType != 0x49810300) {
                        t14->baseFlags |= 1;
                    }
                    if (!(this->carry.grabbed->resetTimer > 0.0f)) {
                        this->carry.grabbed->chkby |= 16;
                        this->carry.grabbed->penby |= 16;
                    }
                    this->carry.grabbed->carriedBy = 0;
                    this->carry.grabbed = 0;
                }
            }
        } else {
            zCarryableObject *t17 = this->carry.grabbed;
            if (t17->baseType == 0x499a0000) {
                float t18 = objMat.pos.y;
                objMat.pos.y += v3;
                float t19 = objMat.pos.z;
                float t20 = objMat.pos.x;
                boul_2->bound.sph.center.x = t20;
                boul_2->bound.sph.center.y = objMat.pos.y;
                boul_2->bound.sph.center.z = t19;
                float t21 = objMat.at.y * boul_2->localCenter.z + (objMat.right.y * boul_2->localCenter.x + objMat.up.y * boul_2->localCenter.y);
                float t22 = objMat.at.z * boul_2->localCenter.z + (objMat.right.z * boul_2->localCenter.x + objMat.up.z * boul_2->localCenter.y);
                rotatedLC.x = objMat.at.x * boul_2->localCenter.z + (objMat.right.x * boul_2->localCenter.x + objMat.up.x * boul_2->localCenter.y);
                rotatedLC.y = t21;
                rotatedLC.z = t22;
                float t23 = objMat.pos.x;
                float t24 = objMat.pos.y;
                float t25 = objMat.pos.z;
                float t26 = t23 - (objMat.at.x * boul_2->localCenter.z + (objMat.right.x * boul_2->localCenter.x + objMat.up.x * boul_2->localCenter.y));
                objMat.pos.x = t26;
                objMat.pos.y -= t21;
                objMat.pos.z -= t22;
            }
            zCarryableObject *t27 = this->carry.grabbed;
            if (t27->model) {
                xBoundGetCenter(&t27->bound, &old_center);
                zCarryableObject *t28 = this->carry.grabbed;
                xModelInstance *t29 = t28->model;
                t29->Mat = objMat;
                zCarryableObject *t30 = this->carry.grabbed;
                xEntFrame *t31 = t30->frame;
                if (t31) {
                    t31->mat = t29->Mat;
                }
                zCarryableObject *t32 = this->carry.grabbed;
                t32->bupdate(t32, &objMat.pos);
                zCarryableObject *t33 = this->carry.grabbed;
                xModelEval(t33->model);
                zCarryableObject *t34 = this->carry.grabbed;
                if (t34->baseType == 0x49850000) {
                    zEntSimpleObj_MoveUpdate(t34);
                }
            } else if (t27) {
                if (t27->baseType != 0x49810300) {
                    unsigned short t35 = t27->baseFlags;
                    t27->baseFlags |= 1;
                }
                zCarryableObject *t36 = this->carry.grabbed;
                if (!(t36->resetTimer > 0.0f)) {
                    unsigned char t37 = t36->chkby;
                    t36->chkby |= 16;
                    zCarryableObject *t38 = this->carry.grabbed;
                    unsigned char t39 = t38->penby;
                    t38->penby |= 16;
                }
                zCarryableObject *t40 = this->carry.grabbed;
                t40->carriedBy = 0;
                this->carry.grabbed = 0;
            }
        }
    } else if (this->carry.grabbed) {
        if (this->carry.grabbed->baseType != 0x49810300) {
            this->carry.grabbed->baseFlags |= 1;
        }
        if (!(this->carry.grabbed->resetTimer > 0.0f)) {
            this->carry.grabbed->chkby |= 16;
            this->carry.grabbed->penby |= 16;
        }
        this->carry.grabbed->carriedBy = 0;
        this->carry.grabbed = 0;
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x800B1D50, size 0xF8, line 1772. Compiles, but does not match the original code.
void zCommonPlayer::HandleControl(float dt) {
    float t2;
    float t1;
    xVec2 tmp1;
    tmp1 = this->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    t1 = tmp1.y;
    xVec2 tmp2;
    tmp2 = this->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    t2 = tmp2.x;
    if (!((VObj_1C_26_005A *)this)->f26() && !this->ledge.state) {
        if (!(xEntGetAnimFlags(this) & 128)) {
            ((VObj_1C_99_DA87 *)this)->f99(t2, t1, dt);
            return;
        }
    }
    this->speed = 0;
}
#endif

#ifdef NON_MATCHING
// 0x800B1E50, size 0x624, line 1797. Compiles, but does not match the original code.
void zCommonPlayer::HandleMovement(xScene *a0, float a1, xEntFrame *a2) {
    xVec3 tmp1;
    xVec3 gustVec;
    int v7;
    float t23;
    int v4;
    int t1;
    int v18;
    float t14;
    float diffAngle;
    unsigned int n20;
    float t15;
    float curAngle;
    unsigned int n21;
    unsigned int n22;
    int flyDown;
    float t4;
    float t5;
    float t7;
    float t8;
    float v9;
    float t10;
    float t11;
    float v11;
    float t12;
    float t22;
    float t6;
    float t21;
    zPlayerInput *t2;
    zPlayerInput *t3;
    int t17;
    xModelInstance *t18;
    xModelInstance *t19;
    float t20;
    float t25;
    xEnt *t16;
    float v19;
    float t24;
    int v16;
    float t26;
    int v14;
    int v13;
    float t9;
    float n23;
    float n24;
    float n25;
    float n26;
    float n27;
    float n28;
    float n29;
    float n30;
    float n31;
    float n32;
    float n33;
    float n34;
    float n35;
    float n36;
    float n37;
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
                n20 = a2->mode | 32;
                a2->drot.angle = -diffAngle;
                a2->mode = n20;
            } else {
                if (v11 > 0.0001f) {
                    t15 = this->turnToFaceSpeed * a1;
                    if (v11 > t15) {
                        curAngle = t15;
                    } else {
                        curAngle = v11;
                    }
                    n21 = a2->mode | 32;
                    a2->drot.angle = -curAngle;
                    a2->mode = n21;
                } else {
                    this->shouldTurnToFace = false;
                }
            }
        }
        if (!this->cheatMode && !(this->zPlayerFlags & 16)) {
            if (!(this->zPlayerFlags & 2) || this->floor_normal.y < 0.85f) {
                if (!(this->model->Anim->Single->State->Data->FileFlags & 0x100000)) {
                    n22 = a2->mode | 4;
                    n23 = globals.sceneCur->gravity * a1 + a2->vel.y;
                    a2->mode = n22;
                    a2->vel.y = n23;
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
            t16 = this->floor_entity;
            v16 = 0;
            if (t16) {
                v14 = 0;
                v13 = 0;
                if (t16->baseType == 0x49810280) {
                    t17 = *(int *)((char *)t16 + 0x134);
                    flyDown = 0;
                    if (t17) {
                        flyDown = (*(unsigned char *)((char *)t17 + 0x42) >> 5) & 1;
                    }
                    if (flyDown) {
                        v13 = 1;
                    }
                }
                if (v13 || t16->baseType == 0x49840000) {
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
            t18 = this->floor_entity->model;
            n24 = t18->Mat.pos.x;
            n25 = t18->Mat.pos.y;
            n26 = t18->Mat.pos.z;
            this->pushedPlayerEnemyPos.x = n24;
            this->pushedPlayerEnemyPos.y = n25;
            this->pushedPlayerEnemyPos.z = n26;
        }
        if ((unsigned int)v18 == 1 || this->pushedPlayerLastFrame == 1) {
            t19 = this->model;
            t20 = t19->Mat.pos.x - this->pushedPlayerEnemyPos.x;
            n27 = t20;
            n28 = t19->Mat.pos.z - this->pushedPlayerEnemyPos.z;
            tmp1.y = 0.0f;
            t21 = t19->Mat.pos.z - this->pushedPlayerEnemyPos.z;
            t22 = t20 * t20 + 0.0f * 0.0f;
            tmp1.x = n27;
            t23 = t21 * t21 + t22;
            tmp1.z = n28;
            v19 = 0.0f;
            if (t23 >= 9.9999994e-11f) {
                t24 = t23 * xrsqrt(t23);
                t25 = 1.0f / t24;
                n29 = tmp1.x * t25;
                n30 = tmp1.y * t25;
                n31 = tmp1.z * t25;
                tmp1.x = n29;
                tmp1.y = n30;
                tmp1.z = n31;
                v19 = t24;
            }
            if (0.0f == v19) {
                n32 = t19->Mat.at.x;
                n33 = t19->Mat.at.y;
                n34 = t19->Mat.at.z;
                tmp1.x = n32;
                tmp1.y = n33;
                tmp1.z = n34;
            }
            t26 = 5.0f * a1;
            n35 = tmp1.x * t26 + a2->dpos.x;
            n36 = tmp1.y * t26 + a2->dpos.y;
            n37 = tmp1.z * t26 + a2->dpos.z;
            a2->dpos.x = n35;
            a2->dpos.y = n36;
            a2->dpos.z = n37;
        }
        this->pushedPlayerLastFrame = v18;
        this->contextManager.Update(this, a1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800B2480, size 0x13C, line 1931. Compiles, but does not match the original code.
void zCommonPlayer::DefaultMove(xScene *s, float dt, xEntFrame *frame) {
    xVec2 tmp2;
    tmp2 = this->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float t1 = tmp2.y;
    xVec2 tmp1;
    tmp1 = this->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float t2 = tmp1.x;
    if (!this->IsDead() && !this->ledge.state) {
        if (!(xEntGetAnimFlags(this) & 128)) {
            this->AbsControl(t2, t1, dt);
        } else {
            this->speed = 0;
        }
    } else {
        this->speed = 0;
    }
    this->HandleMovement(s, dt, frame);
    if (this->ledge.state) {
        this->LedgeMove(dt);
    }
}
#endif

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
    switch ((int)toEvent) {
    case -1479662960:
    case -562320418:
        this->autoMoveSpeed = 0.0f;
        this->autoMoveMode = (AutoMoveMode)0;
    case 1638260597: {
        pointer_asset *toParamWidgetPtr = 0;
        if (genericParams && ((EventActionMoveToTarget *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            xBase *t1 = zSceneFindObject(((EventActionMoveToTarget *)genericParams)->paramWidgetAssetID.internalUid);
            toParamWidgetPtr = (pointer_asset *)t1;
            if (!t1) {
                unsigned long long t2 = ((EventActionMoveToTarget *)genericParams)->paramWidgetAssetID.internalUid;
                void *t3 = xSTFindAsset(t2, 0);
                toParamWidgetPtr = (pointer_asset *)t3;
            }
        }
        if ((int)this->controlOff && toParamWidgetPtr) {
            this->autoMoveSpeed = 1.0f + *(float *)genericParams;
            this->autoMoveDist = ((EventActionMoveToTarget *)genericParams)->param1;
            this->autoMovePointer = toParamWidgetPtr;
            this->autoMoveSender = from;
            if (1.0f + *(float *)genericParams > 3.0f) {
                this->autoMoveSpeed = 3.0f;
            }
            if (this->autoMoveSpeed < 1.0f) {
                this->autoMoveSpeed = 1.0f;
            }
            this->autoMoveMode = (AutoMoveMode)1;
            this->walkToActionTimer = -1.0f;
            return;
        }
        return;
    }
    case 1812342529: {
        zPlayerAction *t4 = this->actionManager.GetAction(7);
        ((zPlayerTriggered *)t4)->triggeredAnimIndex = *(int *)genericParams;
        ((zPlayerTriggered *)t4)->triggeredAnimSender = from;
    }
    case 535637580:
        this->has_picked_up_health = true;
        break;
    case -836530787:
        this->ledge.flags.hasGrabbedLedge = true;
        break;
    case 1288535265: {
        zCombat *t5 = this->GetCombat();
        if (t5->maximumHitPoints < 20.0f) {
            zCombat *t6 = this->GetCombat();
            t6->maximumHitPoints += 1.0f;
        }
        zCombat *t7 = this->GetCombat();
        if (t7->maximumHitPoints > 20.0f) {
            zCombat *t8 = this->GetCombat();
            t8->maximumHitPoints = 20.0f;
        }
        if (!(this->zPlayerFlags & 32768)) {
            zCombat *t9 = this->GetCombat();
            float t10 = t9->maximumHitPoints;
            zCombat *t11 = this->GetCombat();
            t11->currentHitPoints = t10;
        }
    }
    case -1464258489:
        ((VObj_1C_25_005A *)this)->f25();
    case 1923117552:
        this->uCommonPlayerFlags |= 8192;
    default:
        this->zPlayer::HandleEvent(from, toEvent, genericParams);
        break;
    }
}
#endif

// 0x800B2A10, size 0x9C, line 2271
int zCommonPlayer::EnvCollision(xSweptSphere *sphere, xEnv *a1) {
    int v3;
    if (this->zPlayerFlags & 2048) {
        v3 = 0;
    } else {
        xSweptSphereGetResults(sphere);
        int v2;
        if (fabsf(sphere->worldNormal.y) > 0.707f) {
            v2 = 0;
        } else {
            int v1;
            if (this->floor_entity) {
                v1 = (unsigned int)(((int)this->floor_entity - (int)sphere->optr) | ((int)sphere->optr - (int)this->floor_entity)) >> 31;
            } else {
                v1 = 1;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    return v3;
}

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

#ifdef NON_MATCHING
// 0x800B2B10, size 0xDD0, line 2336. Compiles, but does not match the original code.
bool zCommonPlayer::Damage(const zCombatDamageInfo &damageInfo) {
    float damage;
    zCombat *t1;
    int damageResponse;
    int v3;
    zHitSource hitSource;
    float newHitPoints;
    float ratio;
    zFXScriptSpawnPt *t2;
    zFXScriptSpawnPt *t5;
    zFXScriptSpawnPt *t7;
    zFXScriptSpawnPt *t9;
    zFXScriptSpawnPt *t10;
    zFXScriptSpawnPt *t12;
    zFXScriptSpawnPt *t14;
    zFXScriptSpawnPt *t16;
    hkpRigidBody *t20;
    bool noJuggleDamage;
    zFXScriptSpawnPt *t3;
    zFXScriptSpawnPt *t4;
    zFXScriptSpawnPt *t6;
    zFXScriptSpawnPt *t8;
    zFXScriptSpawnPt *t11;
    zFXScriptSpawnPt *t13;
    zFXScriptSpawnPt *t15;
    zFXScriptSpawnPt *t17;
    bool force_knockback;
    zFXScriptSpawnPt *t18;
    zFXScriptSpawnPt *t19;
    xVec3 *v4;
    float v5;
    float horiz;
    bool playerDamage;
    int v6;
    if (((VObj_1C_26_005A *)this)->f26() || this->cheatMode) {
        return false;
    }
    if (!(int)globals.settings.TakeDamage && damageInfo.damage < 20.0f && xglobals->players.numPlayers == 1) {
        if (!(damageInfo.flags & 2)) {
            return false;
        }
    } else if ((this->uCommonPlayerFlags >> 13) & 1 || (this->uCommonPlayerFlags >> 9) & 1) {
        if (!(damageInfo.flags & 2)) {
            return false;
        }
    }
    if (damageInfo.damage > 0.0f) {
        this->lastDamageType = damageInfo.source;
    }
    if (xglobals->players.numPlayers == 1) {
    }
    if (!(this->controlOff == 0) && !(damageInfo.flags & 2)) {
        return false;
    }
    hitSource = damageInfo.source;
    force_knockback = damageInfo.flags;
    v3 = 1;
    if (!(force_knockback & 1) && hitSource != 9) {
        v3 = 0;
    }
    noJuggleDamage = true;
    if (hitSource == 4) {
        this->hitJuggleCount = 0;
        if (this->currentHitType == -1) {
            noJuggleDamage = false;
        }
    }
    damage = damageInfo.damage;
    if (!(damageInfo.flags & 4)) {
        switch (hitSource) {
        case (zHitSource)1:
        case (zHitSource)2:
        case (zHitSource)5:
        case (zHitSource)6:
        case (zHitSource)13:
        case (zHitSource)14:
        case (zHitSource)16:
        case (zHitSource)17:
        case (zHitSource)19:
        case (zHitSource)20:
        case (zHitSource)21:
            ((VObj_1C_100_E8EA *)this)->f100(0);
            break;
        }
    }
    if (damageInfo.flags & 2) {
        this->hitTimer = -1.0f;
    } else if (this->NO_HIT_POINT_DAMAGE) {
        damage = 0.0f;
    }
    if ((this->zPlayerFlags >> 25) & 1 && hitSource != 8 && hitSource != 20 && hitSource != 21 && hitSource != 14) {
        damage *= 0.5f;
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
        this->hitTimer = globals.settings.DamageInvincibility;
    }
    t1 = this->GetCombat();
    t1->lastHitDamage = damage;
    t1->lastHitSource = damageInfo.source;
    t1->lastHitTarget = damageInfo.target;
    newHitPoints = t1->currentHitPoints - damage;
    if (newHitPoints > 0.0f) {
        if (!this->oneLinerData.Damage((short)(int)damage)) {
            if (t1->currentHitPoints > this->LOW_HEALTH_THRESHOLD && newHitPoints <= this->LOW_HEALTH_THRESHOLD) {
                zOneLinerSystemPlay(this, (zOneLinerTypes)18);
            } else {
                zOneLinerSystemPlay(this, (zOneLinerTypes)3);
            }
        }
    }
    t1->currentHitPoints = newHitPoints;
    if (newHitPoints < 0.0f) {
        t1->currentHitPoints = 0.0f;
    }
    switch (hitSource) {
    case (zHitSource)2: {
        t2 = this->spawnDamageExplosion_Asset;
        t3 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_EXPLOSION");
        t3->PoolInit(t2->fxScript, true);
        t3->asset = t2->asset;
        t3->driver = this;
        t3->attachBone = t2->asset->Entity.bone;
        t3->model = this->model;
        t3->InitDriverMat();
        t3->AdjustMat(0);
        t3->Setup();
        t3->Run();
        break;
    }
    case (zHitSource)13:
    case (zHitSource)17: {
        t4 = this->spawnDamageCube_Asset;
        t5 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_CUBE");
        t5->PoolInit(t4->fxScript, true);
        t5->asset = t4->asset;
        t5->driver = this;
        t5->attachBone = t4->asset->Entity.bone;
        t5->model = this->model;
        t5->InitDriverMat();
        t5->AdjustMat(0);
        t5->Setup();
        t5->Run();
        break;
    }
    case (zHitSource)5:
    case (zHitSource)6: {
        t6 = this->spawnDamageLaser_Asset;
        t7 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_LASER");
        t7->PoolInit(t6->fxScript, true);
        t7->asset = t6->asset;
        t7->driver = this;
        t7->attachBone = t6->asset->Entity.bone;
        t7->model = this->model;
        t7->InitDriverMat();
        t7->AdjustMat(0);
        t7->Setup();
        t7->Run();
        break;
    }
    case (zHitSource)16:
    case (zHitSource)19: {
        if (this->pSurface && this->pSurface->VFXType == 17) {
            t8 = this->spawnDOT_Asset;
            t9 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DOT");
            t9->PoolInit(t8->fxScript, true);
            t9->asset = t8->asset;
            t9->driver = this;
            t9->attachBone = t8->asset->Entity.bone;
            t9->model = this->model;
            t9->InitDriverMat();
            t9->AdjustMat(0);
            t9->Setup();
            t9->Run();
        }
        break;
    }
    }
    if (!this->spawnDamageFlash) {
        t10 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_FLASH");
        this->spawnDamageFlash = t10;
        t11 = this->spawnDamageFlash_Asset;
        t10->PoolInit(t11->fxScript, true);
        t10->asset = t11->asset;
        t10->driver = this;
        t10->attachBone = t11->asset->Entity.bone;
        t10->model = this->model;
        t10->InitDriverMat();
        t10->AdjustMat(0);
        t10->Setup();
        t10->Run();
    }
    if (!this->spawnDamageSparks_Top) {
        t12 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_SPARKS_TOP");
        this->spawnDamageSparks_Top = t12;
        t13 = this->spawnDamageSparks_Top_Asset;
        t12->PoolInit(t13->fxScript, true);
        t12->asset = t13->asset;
        t12->driver = this;
        t12->attachBone = t13->asset->Entity.bone;
        t12->model = this->model;
        t12->InitDriverMat();
        t12->AdjustMat(0);
        t12->Setup();
        t12->Run();
    }
    if (!this->spawnDamageSparks_Top_Right) {
        t14 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_SPARKS_TOP_RIGHT");
        this->spawnDamageSparks_Top_Right = t14;
        t15 = this->spawnDamageSparks_Top_Right_Asset;
        t14->PoolInit(t15->fxScript, true);
        t14->asset = t15->asset;
        t14->driver = this;
        t14->attachBone = t15->asset->Entity.bone;
        t14->model = this->model;
        t14->InitDriverMat();
        t14->AdjustMat(0);
        t14->Setup();
        t14->Run();
    }
    if (!this->spawnDamageSparks_Bottom) {
        t16 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_SPARKS_BOTTOM");
        this->spawnDamageSparks_Bottom = t16;
        t17 = this->spawnDamageSparks_Bottom_Asset;
        t16->PoolInit(t17->fxScript, true);
        t16->asset = t17->asset;
        t16->driver = this;
        t16->attachBone = t17->asset->Entity.bone;
        t16->model = this->model;
        t16->InitDriverMat();
        t16->AdjustMat(0);
        t16->Setup();
        t16->Run();
    }
    ratio = t1->currentHitPoints / t1->maximumHitPoints;
    if (ratio > 0.7f) {
        ratio = 1.0f;
    } else if (ratio > 0.6f) {
        ratio = 0.6f;
    } else if (ratio > 0.3f) {
        ratio = 0.3f;
    } else {
        ratio = 0.0f;
    }
    this->spawnDamageFlash->ScaleParticlesEmitRate(1.0f - ratio);
    this->spawnDamageSparks_Top->ScaleParticlesEmitRate(1.0f - ratio);
    this->spawnDamageSparks_Top_Right->ScaleParticlesEmitRate(1.0f - ratio);
    this->spawnDamageSparks_Bottom->ScaleParticlesEmitRate(1.0f - ratio);
    damageResponse = 2;
    xVec3 knockback;
    knockback.assign(*(int *)((char *)&damageInfo + 0x14), *(int *)((char *)&damageInfo + 0x18), *(int *)((char *)&damageInfo + 0x1c));
    if (!v3) {
        if (xEntGetAnimFlags(this) & 128) {
            damageResponse = 2;
            t18 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_KNOCKBACK");
            this->spawnDamageKnockback = t18;
            t18->PoolInit(this->spawnDamageKnockback_Asset->fxScript, true);
            this->spawnDamageKnockback->asset = this->spawnDamageKnockback_Asset->asset;
            this->spawnDamageKnockback->driver = this;
            this->spawnDamageKnockback->attachBone = this->spawnDamageKnockback->asset->Entity.bone;
            this->spawnDamageKnockback->model = this->model;
            this->spawnDamageKnockback->InitDriverMat();
            this->spawnDamageKnockback->AdjustMat(0);
            this->spawnDamageKnockback->Setup();
            this->spawnDamageKnockback->Run();
        } else {
            switch (hitSource) {
            case (zHitSource)13: {
                damageResponse = 2;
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
                damageResponse = 1;
                break;
            }
            case (zHitSource)19: {
                damageResponse = 1;
                if (this->currentHitType == -1) {
                    this->currentHitType = (zCommonPlayer::HitType)4;
                }
                break;
            }
            case (zHitSource)20: {
                damageResponse = 0;
                if (this->currentHitType == -1) {
                    this->currentHitType = (zCommonPlayer::HitType)4;
                }
                break;
            }
            case (zHitSource)21: {
                damageResponse = 0;
                if (this->currentHitType == -1) {
                    this->currentHitType = (zCommonPlayer::HitType)3;
                }
                break;
            }
            }
        }
    } else {
        damageResponse = 2;
        t19 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_KNOCKBACK");
        this->spawnDamageKnockback = t19;
        t19->PoolInit(this->spawnDamageKnockback_Asset->fxScript, true);
        this->spawnDamageKnockback->asset = this->spawnDamageKnockback_Asset->asset;
        this->spawnDamageKnockback->driver = this;
        this->spawnDamageKnockback->attachBone = this->spawnDamageKnockback->asset->Entity.bone;
        this->spawnDamageKnockback->model = this->model;
        this->spawnDamageKnockback->InitDriverMat();
        this->spawnDamageKnockback->AdjustMat(0);
        this->spawnDamageKnockback->Setup();
        this->spawnDamageKnockback->Run();
    }
    if (!(damageInfo.flags & 8)) {
        if (hitSource == 7 && !v3) {
            if (knockback.dot(g_Y3) > 0.99999f) {
                knockback.Negate(this->frame->mat.at);
            }
            xVec3Copy(&this->damageVec, &knockback);
        } else if (!v3 && damageInfo.from && (damageInfo.from->baseFlags >> 5) & 1) {
            if (((zCommonPlayer *)damageInfo.from)->frame) {
                v4 = &((zCommonPlayer *)damageInfo.from)->frame->mat.pos;
            } else {
                v4 = &((zCommonPlayer *)damageInfo.from)->model->Mat.pos;
            }
            this->damageVec.Sub(this->model->Mat.pos, *v4);
            if (!(v4->Distance2(this->model->Mat.pos) < 9.9999994e-11f)) {
                this->damageVec.operator/=(v4->Distance(this->model->Mat.pos));
            }
        } else {
            xVec3Copy(&this->damageVec, &knockback);
        }
        if ((this->zPlayerFlags >> 25) & 1) {
            switch (damageResponse) {
            default: {
                hkVector4 hkDamageDir;
                noJuggleDamage = (bool)&hkDamageDir;
                *(__vec2x32float__ *)noJuggleDamage = ps_merge00(this->damageVec.x, this->damageVec.y);
                *(__vec2x32float__ *)((char *)noJuggleDamage + 0x8) = ps_merge00(this->damageVec.z, 0.0f);
                *(__vec2x32float__ *)noJuggleDamage = ps_muls0(*(__vec2x32float__ *)noJuggleDamage, this->pWeight);
                *(__vec2x32float__ *)((char *)noJuggleDamage + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)noJuggleDamage + 0x8), this->pWeight);
                t20 = this->pRigidBody;
                t20->activate();
                ((VObj_0_18_E8EA *)&t20->m_motion)->f18(noJuggleDamage);
                break;
            }
            }
        } else if (damageResponse == 1) {
            if (hitSource == 5) {
                v5 = 0.3f;
            } else {
                v5 = 10.0f;
                if (this->currentHitType == -1) {
                    this->currentHitType = (zCommonPlayer::HitType)0;
                }
            }
            xVec3 impartVelocityVec;
            impartVelocityVec.Scale(this->damageVec, (float)(double)v5);
            int tmp2[3];
            tmp2[0] = *((int *)&impartVelocityVec);
            tmp2[1] = *(int *)((char *)&impartVelocityVec + 0x4);
            tmp2[2] = *(int *)((char *)&impartVelocityVec + 0x8);
            ((VObj_1C_75_75F4 *)this)->f75(tmp2);
        } else if (damageResponse == 2) {
            xVec3 knockBackDir;
            knockBackDir.assign(*(int *)((char *)this + 0x10b0), *(int *)((char *)this + 0x10b4), *(int *)((char *)this + 0x10b8));
            if (!v3) {
                knockBackDir.y = 0.0f;
                horiz = this->damageVec.z;
                if (Math::sqrt(horiz * horiz + (this->damageVec.x * this->damageVec.x + this->damageVec.y * this->damageVec.y)) > 1e-05f) {
                    knockBackDir.Scale(this->frame->vel, this->KNOCKBACK_HORIZ / Math::sqrt(horiz * horiz + (this->damageVec.x * this->damageVec.x + this->damageVec.y * this->damageVec.y)));
                } else {
                    knockBackDir.Scale(this->model->Mat.at, -this->KNOCKBACK_HORIZ);
                }
                knockBackDir.y = this->KNOCKBACK_VERT;
            }
            int tmp1[3];
            tmp1[0] = *((int *)&knockBackDir);
            tmp1[1] = *(int *)((char *)&knockBackDir + 0x4);
            tmp1[2] = *(int *)((char *)&knockBackDir + 0x8);
            ((VObj_1C_75_75F4 *)this)->f75(tmp1);
            if (this->damageVec.dot(this->model->Mat.at) < 0.0f) {
                if (this->currentHitType == -1) {
                    this->currentHitType = (zCommonPlayer::HitType)2;
                }
            } else if (this->currentHitType == -1) {
                this->currentHitType = (zCommonPlayer::HitType)1;
            }
        }
    }
    this->extraIdleTimer = 0.0f;
    playerDamage = false;
    v6 = 0;
    if (damage >= -1e-05f && damage <= 1e-05f) {
        v6 = 1;
    }
    if (!v6 && this->zPlayer::Damage(damageInfo)) {
        playerDamage = true;
    }
    return playerDamage;
}
#endif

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
    JUMP_HEIGHT = 0.2f;
    JUMP_VELOCITY = 0.2f / 0.15f;
    JUMP_DECEL = JUMP_VELOCITY / 0.1f;
}
#endif

#ifdef NON_MATCHING
// 0x800B3E20, size 0x70, line 2976. Compiles, but does not match the original code.
unsigned int zCommonPlayer::MoveInfo() const {
    unsigned int animflags;
    unsigned int infoflags = 0;
    animflags = this->model->Anim->Single->State->UserFlags;
    unsigned int t1 = animflags & 15;
    if (!t1 || animflags & 0x2000000) {
        infoflags |= 1;
    }
    switch (t1) {
    case 2:
    case 10:
        infoflags |= 2;
        break;
    }
    switch (t1) {
    case 3:
    case 11:
    case 12:
        infoflags |= 4;
        break;
    }
    if (t1 != 1) {
        if (!(infoflags & 2)) {
            return infoflags;
        }
    }
    infoflags |= 8;
    return infoflags;
}
#endif

// 0x800B3E90, size 0xAC, line 3014
void zCommonPlayer::ZeroPointGrab(zNPCBase *a0) {
    this->activeZeroPoint = a0;
    eNPCType zeroPointTypeEnum = a0->type->npcTypeEnum;
    switch (zeroPointTypeEnum) {
    case (eNPCType)7: {
        zNPCTrapProjectile *trapProjectile = (zNPCTrapProjectile *)a0;
        this->zeroPointState = trapProjectile->GetZeroPointState();
        this->zeroPointFacing = trapProjectile->GetZeroPointFacing();
        break;
    }
    case (eNPCType)6: {
        zNPCSteward *steward = (zNPCSteward *)a0;
        this->zeroPointState = steward->GetZeroPointState();
        this->zeroPointFacing = steward->GetZeroPointFacing();
        break;
    }
    }
    zEntEvent(0, 0, this, 0x93548797, 0, (ForceEvent)1);
}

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

// 0x800B40A0, size 0x80, line 3448
void zCommonPlayer::BoundUpdate(xVec3 *a0) {
    switch (this->bound.type) {
    case 1:
        this->bound.sph.center = *a0;
        break;
    case 2:
    case 4:
        this->bound.sph.center = *a0;
        break;
    case 3:
        this->bound.sph.center = *a0;
        break;
    }
    xBoundUpdate(&this->bound);
}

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
    this->drivenBydpos = this->frame->mat.pos;
    xEntDriveUpdate(&this->drv, this->sc, dt);
    float t1 = this->frame->mat.pos.z - this->drivenBydpos.z;
    float t2 = this->frame->mat.pos.y - this->drivenBydpos.y;
    this->drivenBydpos.x = this->frame->mat.pos.x - this->drivenBydpos.x;
    this->drivenBydpos.y = t2;
    this->drivenBydpos.z = t1;
    this->BoundUpdate(&this->model->Mat.pos);
    xEntMove(this, this->sc, dt);
    this->update_motion.x = this->frame->mat.pos.x - this->frame->oldmat.pos.x;
    this->update_motion.y = this->frame->mat.pos.y - this->frame->oldmat.pos.y;
    this->update_motion.z = this->frame->mat.pos.z - this->frame->oldmat.pos.z;
}
#endif

#ifdef NON_MATCHING
// 0x800B42C0, size 0x44, line 3535. Compiles, but does not match the original code.
xVec3 zCommonPlayer::get_target() {
    xVec3 ret_;
    if (this->numExtraSpheres > 0) {
        ret_ = this->extraSpheres[0].center;
        return ret_;
    }
    ret_ = this->bound.sph.center;
    return ret_;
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

// 0x800B4570, size 0x10C, line 3771
void zCommonPlayer::Update_FlyCheatMode(float a0) {
    zPlayerInput *t1 = this->pad;
    if (t1 && globals.bAllowMasterCheats) {
        if (t1->FlyCheat()) {
            if (this->cheatMode) {
                this->cheatMode = false;
                this->target->ToggleMarkers(true);
            } else {
                this->hitTimer = 0.0f;
                this->hitJuggleCount = 0;
                this->currentHitType = (zCommonPlayer::HitType)-1;
                this->frame->vel = g_O3;
                this->cheatMode = true;
                this->TurnedOnCheatMode();
                if (this->currAction) {
                    zEntEvent(0, 0, this->currAction, 0xb3550f2, 0, (ForceEvent)1);
                    this->currAction = 0;
                }
            }
        }
    }
}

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
    if (this->ledge.state == 1) {
        if ((xEntGetAnimFlags(this) & 15) != 4) {
            this->ledge.state = (LedgeState)0;
            return true;
        }
    }
    xEntTurnToFace(this, &this->ledge.playerToLedge, 4.0f, dt);
    xVec3 dest = this->ledge.grab_position;
    float t1 = dest.x - this->ledge.playerToLedge.x * 0.32f - this->frame->mat.pos.x;
    float t2 = dest.z - this->ledge.playerToLedge.z * 0.32f - this->frame->mat.pos.z;
    float t3 = dest.y - 1.01f - this->ledge.playerToLedge.y * 0.32f - ((const xEntFrame *)this->frame)->mat.pos.y;
    xVec3 working;
    working.Scale(this->ledge.playerToLedge, 0.32f);
    dest.assign(dest.x - this->ledge.playerToLedge.x * 0.32f, dest.y - 1.01f - this->ledge.playerToLedge.y * 0.32f, dest.z - this->ledge.playerToLedge.z * 0.32f);
    xVec3 diff;
    diff.assign(t1, t3, t2);
    if (this->ledge.state == 1 && this->update_motion.y < 0.0f && this->frame->mat.pos.y <= 0.5f + dest.y) {
        this->ledge.state = (LedgeState)2;
    }
    if (this->ledge.state == 1) {
        this->frame->dpos.x = 0.0f;
        this->frame->dpos.z = 0.0f;
        this->frame->dvel.x = 0.0f;
        this->frame->dvel.z = 0.0f;
        this->frame->vel.x = 0.0f;
        this->frame->vel.z = 0.0f;
        diff.y = 0.0f;
    } else {
        xEntFrame *t4 = this->frame;
        t4->dpos.assign(0.0f);
        xEntFrame *t5 = this->frame;
        t5->dvel.assign(0.0f);
        xEntFrame *t6 = this->frame;
        t6->vel.assign(0.0f);
    }
    float length2 = diff.y;
    float t7 = Math::sqrt(diff.z * diff.z + (diff.x * diff.x + length2 * length2));
    float maxSpeed = 10.0f * dt;
    if (t7 > maxSpeed) {
        xEntFrame *t8 = this->frame;
        diff.Scale(maxSpeed / t7);
        t8->mat.pos.Add(diff);
    } else {
        this->frame->mat.pos.x = dest.x;
        this->frame->mat.pos.z = dest.z;
        if (this->ledge.state != 1) {
            this->frame->mat.pos.y = dest.y;
        }
    }
    this->frame->mode |= 1;
    return t7 > 1e-05f;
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
    float dist = this->floor_safe_vec[1].z;
    if ((this->floor_safe_vec[0].z - dist) * (this->floor_safe_vec[0].z - dist) + ((this->floor_safe_vec[0].x - this->floor_safe_vec[1].x) * (this->floor_safe_vec[0].x - this->floor_safe_vec[1].x) + (this->floor_safe_vec[0].y - this->floor_safe_vec[1].y) * (this->floor_safe_vec[0].y - this->floor_safe_vec[1].y)) > 3.0f) {
        xVec3Copy(&this->floor_safe_vec[1], this->floor_safe_vec);
        xVec3Copy(&this->floor_safe_vec[2], this->floor_safe_vec);
        xVec3Copy(&this->floor_safe_vec[3], this->floor_safe_vec);
    } else if ((this->floor_safe_vec[0].z - dist) * (this->floor_safe_vec[0].z - dist) + ((this->floor_safe_vec[0].x - this->floor_safe_vec[1].x) * (this->floor_safe_vec[0].x - this->floor_safe_vec[1].x) + (this->floor_safe_vec[0].y - this->floor_safe_vec[1].y) * (this->floor_safe_vec[0].y - this->floor_safe_vec[1].y)) > 0.5f) {
        xVec3Copy(&this->floor_safe_vec[3], &this->floor_safe_vec[2]);
        xVec3Copy(&this->floor_safe_vec[2], &this->floor_safe_vec[1]);
        xVec3Copy(&this->floor_safe_vec[1], this->floor_safe_vec);
    }
    xVec3Copy(this->floor_safe_vec, &this->model->Mat.pos);
}
#endif

// 0x800B4BF0, size 0x8, line 5070
xVec3 *zCommonPlayer::GetSafePos() {
    return this->floor_safe_vec;
}

// 0x800B4C00, size 0x98, line 5088
void zCommonPlayer::DefaultUpdateFall(float dt) {
    if (!((VObj_1C_52_005A *)this)->f52()) {
        int v1 = 0;
        if (this->contextManager.mounted && this->contextManager.currentObject) {
            v1 = 1;
        }
        if (!v1) {
            this->fallingTime += dt;
            return;
        }
    }
    this->fallingTime = 0.0f;
}

// 0x800B4CA0, size 0x10, line 5111
bool zCommonPlayer::ShouldDepenObject(xBase *a0) {
    return this->ledge.state == 0;
}

// 0x800B4CB0, size 0x28, line 5119
bool zCommonPlayer::IsDummyPlayer() const {
    return globals.sceneCur->sceneID == SCENE_ID_MNU_START;
}

// 0x800B4CE0, size 0x14, line 5162
void zCommonPlayer::ForceRigidBodyForm(bool a0) {
    this->forcedCharProxyForm = false;
    this->forcedRigidBodyForm = a0;
}

// 0x800B4D00, size 0x98, line 5172
void zCommonPlayer::LockRigidBodyForm(bool a0) {
    this->lockedInCharProxyForm = false;
    this->lockedRigidBodyForm = a0;
    if (a0) {
        World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)48);
        int t1 = this->viewportIndex;
        zCam *t2 = zViewportGetCamera(t1);
        zCam *camMgr = t2;
        int v1;
        if (t2->camGroup.primary) {
            v1 = t2->camGroup.primary->flags;
        } else {
            v1 = 0;
        }
        if (v1 & 512) {
            ((xCamGroup *)camMgr)->remove(this->camFirstPerson, true);
            World::ScaleformBlobEntity::SwitchFPCam(camMgr->camGroup.viewportIndex, false);
        }
    }
}
