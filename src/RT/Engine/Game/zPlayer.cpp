// 0x8016D0C0, size 0x710, line 248
// TODO: void World::PlayerEntityOG::UpdateRender()
//   locals: xMat4x3 camMat; Math::Matrix43 camNGMat

// 0x8016D860, size 0x10, line 272
namespace {
void bound_update_wrapper(xEnt *a0, xVec3 *a1) {
    ((VObj_1C_11_663C *)a0)->f11();
}
}

// 0x8016D870, size 0x1C, line 314
namespace {
void ScaleHeadAnimMatrices(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
    xglobals->players.playerArray[0]->GetHeadBones();
}
}

// 0x8016D890, size 0x4B0, line 355
// TODO: void zPlayer::Init(xEntAsset *)
//   locals: Sext::xEntPlayerAsset *playerAsset; xOGEntityModelContext context; unsigned long long lightkitUID; World::Ligh
//           tKitAsset *lightkitAsset; void *lightkitMem

// 0x8016DD40, size 0x3C, line 488
void zPlayer::GetPadConnected() {
    this->playerInput = zPlayerInputNS::padManager.SetNewPlayer(this);
}

#ifdef NON_MATCHING
// 0x8016DD80, size 0x64, line 498. Compiles, but does not match the original code.
void zPlayer::DisConnectPad() {
    if (this) {
        zPlayerInputPadMgr *v1 = &zPlayerInputNS::padManager;
        for (int v2 = 0; v2 < 4; v2++) {
            if (v1->allPads[0].owner == this) {
                zPlayerInputNS::padManager.allPads[v2].owner = 0;
                zPlayerInputNS::padManager.allPads[v2].gamePort = v2;
                v1 = (zPlayerInputPadMgr *)((char *)&zPlayerInputNS::padManager + v2 * 64);
                break;
            }
            v1 = (zPlayerInputPadMgr *)&v1->allPads[1];
        }
        this->playerInput = 0;
        return;
    } else {
        this->playerInput = 0;
        return;
    }
}
#endif

// 0x8016DDF0, size 0x84, line 511
void zPlayer::SceneSetup() {
    Overseer::Goodie *t4;
    unsigned int t1;
    if (!sActiveEntity) {
        t1 = xStrHash("ActivePlayerImmModelRef");
        t4 = Overseer::GetScadManager()->FindGoodie(xUIDMgrFindUID(t1), true);
        if (t4) {
            sActiveEntity = (World::ImmediatePrototypeEntity *)t4->entityHandle.entity;
        }
    }
}

// 0x8016DE80, size 0x4, line 527
void zPlayer::SceneEnter(zScene *a0) {
}

// 0x8016DE90, size 0x58, line 546
void zPlayer::SceneExit(zScene *a0) {
    World::xOGEntity::UnregisterContext(this->id);
    this->worldEntity = 0;
    this->floor_entity = 0;
    this->frame = 0;
    this->DisConnectPad();
}

// 0x8016DEF0, size 0x80, line 555
void zPlayer::ShowInAllViewports() {
    int t2;
    int t1;
    t1 = *(int *)((char *)this + 0x7c0);
    XModelAmendViewportVisibleMask((xModelInstance *)t1, 5);
    t2 = *(int *)((char *)this + 0x10);
    if ((unsigned int)*(int *)((char *)t1 + 0x7c) != ((VObj_4_10_005A *)t2)->f10()) {
        ((World::ModelInstanceArticle *)((VObj_4_10_005A *)t2)->f10())->AmendViewportVisibleMask((Graphics::Viewport::VisibilityMask)5);
    }
}

#ifdef NON_MATCHING
// 0x8016DF70, size 0x9C, line 564. Compiles, but does not match the original code.
void zPlayer::HideInViewport(int a0) {
    int t3;
    int t1;
    int t2;
    t1 = 3844 & ~(1 << a0 + 8);
    t2 = *(int *)((char *)this + 0x7c0);
    XModelAmendViewportVisibleMask((xModelInstance *)t2, t1);
    t3 = *(int *)((char *)this + 0x10);
    if ((unsigned int)*(int *)((char *)t2 + 0x7c) != ((VObj_4_10_005A *)t3)->f10()) {
        ((World::ModelInstanceArticle *)((VObj_4_10_005A *)t3)->f10())->AmendViewportVisibleMask((Graphics::Viewport::VisibilityMask)t1);
    }
}
#endif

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
void zPlayer::zPlayerEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_24_7B53 *)a1)->f24(a0);
}

// 0x8016E060, size 0xBC, line 709
bool zPlayer::Damage(const zCombatDamageInfo &a0) {
    float t4;
    float t3;
    float t2;
    xEntFrame *t5;
    xEntFrame *t1;
    this->playStats.damageTaken = this->playStats.damageTaken + a0.damage;
    if (this->IsDead()) {
        if (this->driver) {
            this->RemoveDriver();
            t1 = this->frame;
            t2 = g_O3.x;
            t1->vel.x = t2;
            t3 = g_O3.y;
            t1->vel.y = t3;
            t4 = g_O3.z;
            t1->vel.z = t4;
            t5 = this->frame;
            t5->oldvel.x = t2;
            t5->oldvel.y = t3;
            t5->oldvel.z = t4;
        }
        zEntEvent(this, 0, this, 0xdd61d513, 0, (ForceEvent)1);
    }
    return true;
}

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
float zPlayer::GetCurrentHitPoints() const {
    void *v1;
    if (this->render == xSkyDome_EmptyRender) {
        v1 = 0;
    } else {
        v1 = this->user_data;
    }
    if (v1) {
        return *(float *)((char *)v1 + 0x1c);
    } else {
        return 0.0f;
    }
}

// 0x8016E1E0, size 0x934, line 824
// TODO: void zPlayer::CollideTrigger(xScene *)
//   locals: xVec3 end_pos; xVec3 start_pos; xVec3 frame_disp; xVec3 frame_dir; float frame_dist; xEnt **triggers[1]; int t
//           riggerTypes; unsigned int playerMask; int i; bool collide; bool end_inside; xRay3 ray; zTrigger *trig; xSphere
//            sphere; unsigned int testMask

#ifdef NON_MATCHING
// 0x8016EB20, size 0x244, line 1141. Compiles, but does not match the original code.
void zPlayer::LoadCheckPoint() {
    xEntFrame *t1 = this->frame;
    float n2 = xVec3::m_UnitAxisY.x;
    float n1 = this->checkPoint.position.x;
    t1->mat.pos.x = n1;
    float t2 = xVec3::m_UnitAxisY.y;
    t1->mat.pos.y = this->checkPoint.position.y;
    t1->mat.pos.z = this->checkPoint.position.z;
    this->frame->rot.angle = this->checkPoint.rotation;
    float t3 = xVec3::m_UnitAxisY.z;
    xEntFrame *t4 = this->frame;
    t4->rot.axis.x = n2;
    t4->rot.axis.y = t2;
    t4->rot.axis.z = t3;
    xMat3x3Euler((xMat3x3 *)this->frame, this->frame->rot.angle, 0.0f, 0.0f);
    this->model->Mat = this->frame->mat;
    this->frame->oldmat = this->frame->mat;
    this->characterGenVel = xVec3::m_Null;
    this->groundCharacterGenVel = xVec3::m_Null;
    this->impartedVel = xVec3::m_Null;
    this->impartedDraglessVel.y = xVec3::m_Null.y;
    xEntFrame *t5 = this->frame;
    this->impartedDraglessVel.z = xVec3::m_Null.z;
    this->impartedImpulse.y = xVec3::m_Null.y;
    this->impartedImpulse.z = xVec3::m_Null.z;
    this->impartedForce.y = xVec3::m_Null.y;
    this->impartedForce.z = xVec3::m_Null.z;
    this->targetSurfaceVelocity.y = xVec3::m_Null.y;
    this->targetSurfaceVelocity.z = xVec3::m_Null.z;
    this->currentSurfaceVelocity.y = xVec3::m_Null.y;
    this->currentSurfaceVelocity.z = xVec3::m_Null.z;
    this->impartedDraglessVel.x = xVec3::m_Null.x;
    this->impartedImpulse.x = xVec3::m_Null.x;
    this->impartedForce.x = xVec3::m_Null.x;
    this->targetSurfaceVelocity.x = xVec3::m_Null.x;
    this->currentSurfaceVelocity.x = xVec3::m_Null.x;
    t5->vel = xVec3::m_Null;
    xEntFrame *t6 = this->frame;
    this->zPlayerFlags = this->zPlayerFlags | 2;
    this->floor_pos = t6->mat.pos;
}
#endif

// 0x8016ED80, size 0x284, line 1159
// TODO: void zPlayer::LoadCheckPointB(xVec3, float)

// 0x8016F010, size 0x24, line 1185
void zPlayer::StoreCheckPoint(const zPlayerCheckPoint &a0) {
    this->checkPoint = a0;
}

#ifdef NON_MATCHING
// 0x8016F040, size 0x88, line 1195. Compiles, but does not match the original code.
zPlayer::zPlayer() {
    this->actionManager.actionList = 0;
    *(int *)((char *)this + 0x120) = (int)__vt__15zCamFirstPerson;
    this->camFirstPerson.mPlayerOwner = 0;
    this->loaded_assetid = 0;
    this->lorezModelID = 0;
    this->depenetration_velocity = -1.0f;
    this->fallingTime = 0.0f;
    this->playerAnimTable = 0;
    this->camFirstPerson.mPlayerOwner = this;
}
#endif

#ifdef NON_MATCHING
// 0x8016F0D0, size 0x80, line 1266. Compiles, but does not match the original code.
void zPlayer::Render() {
    int t1 = *(int *)((char *)this + 0x654) & 64;
    *(int *)((char *)this + 0x2c) = (*(int *)((char *)this + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)this + 0x2c) >> 24) | 32) & 0xff) << 24);
    if (t1) {
        unsigned int t2 = (((*(int *)((char *)this + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)this + 0x2c) >> 24) | 32) & 0xff) << 24)) >> 24) & 223;
        *(int *)((char *)this + 0x654) = (*(int *)((char *)this + 0x654) | 512) & -1025;
        *(int *)((char *)this + 0x2c) = (((*(int *)((char *)this + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)this + 0x2c) >> 24) | 32) & 0xff) << 24)) & 0xffffff) | ((t2 & 0xff) << 24);
        xEntRender(this);
        ((VObj_8_21_663C *)*(int *)((char *)this + 0xc0))->f21();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8016F150, size 0x440, line 1294. Compiles, but does not match the original code.
void zPlayer::Reset() {
    this->floor_surface = pDefaultSurface;
    this->zPlayerFlags = ((this->zPlayerFlags & 0xffffbfff) & -1537) | 0x800000;
    this->flags = this->flags | 1;
    if (!(this->baseFlags & 512)) {
        if (this->model) {
            xModelShow(this->model);
        }
        if (this->visUpdate) {
            this->visUpdate(this);
        }
    }
    int t1 = (((this->zPlayerFlags | 64) & 0xffff7fff) | 0x600000) & -3;
    this->zPlayerFlags = t1;
    xEntFrame *t2 = this->frame;
    this->npcAttacker[0].npcAttackerTotal = 0;
    this->npcAttacker[0].npcAttackerTotalLastFrame = 0;
    this->npcAttacker[1].npcAttackerTotal = 0;
    this->npcAttacker[1].npcAttackerTotalLastFrame = 0;
    this->npcAttacker[2].npcAttackerTotal = 0;
    this->npcAttacker[2].npcAttackerTotalLastFrame = 0;
    this->roundRobinMelee = 0;
    this->roundRobinTimeOut = 0.0f;
    this->enemyKilledComboTimer = 0.0f;
    this->enemyKilledCombo = 0;
    this->trigLastFramePos.x = 1e+38f;
    this->trigLastFramePos.y = 0.0f;
    this->trigLastFramePos.z = 0.0f;
    this->zPlayerFlags = t1 | 8;
    this->predictCurrDir.x = 0.0f;
    this->predictCurrDir.y = 1.0f;
    this->predictCurrDir.z = 0.0f;
    this->predictCurrVel = 0.0f;
    this->positionBuffer[0] = t2->mat.pos;
    this->positionBuffer[1] = t2->mat.pos;
    this->positionBuffer[2] = t2->mat.pos;
    this->positionBuffer[3] = t2->mat.pos;
    this->positionBuffer[4] = t2->mat.pos;
    this->positionBuffer[5] = t2->mat.pos;
    this->positionBuffer[6] = t2->mat.pos;
    this->positionBuffer[7] = t2->mat.pos;
    this->bufferFrameRate = 0.033333335f;
    this->update = zPlayerUpdate;
    this->move = zPlayerMove;
    this->render = (void (*)(xEnt *))zPlayerRender;
    if (zGameModeGet() == 11) {
        if (zGameStateGet() != 5) {
            if (zGameStateGet() != 1) {
                if (zGameStateGet() != 4) {
                    if (zGameModeGet() == 11) {
                        zGameStateGet();
                        this->ResetHealth();
                    } else {
                        this->ResetHealth();
                    }
                }
            }
        }
    } else {
        if (zGameModeGet() == 11) {
            zGameStateGet();
            this->ResetHealth();
        } else {
            this->ResetHealth();
        }
    }
    if (this->pad->curPad) {
        this->pad->disabledTypes[2] = false;
    }
    this->controlOff = 0;
    this->controlOnEvent = 0;
    this->controlOffTimer = 0.0f;
    this->controlOnTime = 0.0f;
    this->cheatMode = false;
    this->awardState = (zMGAwardState)0;
    this->unmounted = false;
    xEntReset(this);
    this->frame->rot.axis = g_Y3;
    this->frame->rot.angle = this->asset->ang.x;
    xEntDriveInit(&this->drv, this);
    xModelInstance *t3 = this->hirezModel;
    this->drv.flags = 2;
    this->model = t3;
    if (t3->Anim) {
        xAnimSingle *t5 = t3->Anim->Single;
        xAnimState *t7 = t3->Anim->Table->StateList;
        xAnimPlaySetState(t5, t7, 0.0f);
        if (t7->BeforeEnter) {
            t7->BeforeEnter(t5->Play, t7, t5->Play->Object);
        }
    }
    if (globals.sceneCur->sceneID == 0x4d4e5553) {
        zPlayerInput *t8 = this->playerInput;
        this->controlOff = this->controlOff | 2;
        if (t8) {
            t8->disabledTypes[2] = true;
        }
        this->controlOnEvent = 0;
    }
    xModelInstance *t9 = this->hirezModel;
    xModelInstance *t10 = this->lorezModel;
    this->currentIsNearLedgeValid = false;
    if (t10 != t9) {
        t10->Scale = t9->Scale;
    }
    this->mblur->blur.deactivate();
    this->inventory.colonyItemsCollected[0] = 0;
    this->inventory.colonyItemsCollected[1] = 0;
    this->inventory.colonyItemsCollected[2] = 0;
    this->inventory.colonyItemsCollected[3] = 0;
    this->inventory.colonyItemsCollected[4] = 0;
    this->inventory.colonyItemsCollected[5] = 0;
    this->inventory.recipes[0] = 0;
    this->inventory.recipes[1] = 0;
    this->inventory.recipes[2] = 0;
    this->inventory.recipes[3] = 0;
    this->inventory.recipes[4] = 0;
    this->inventory.recipes[5] = 0;
    this->inventory.minigameItems = 0;
    this->ignoreInputThisFrame = 0;
    this->floor_pos = this->frame->mat.pos;
}
#endif

#ifdef NON_MATCHING
// 0x8016F5B0, size 0xA8, line 1456. Compiles, but does not match the original code.
bool zPlayer::IsLaunchFlying() {
    zPlayerAction *t1 = this->actionManager.currentAction;
    bool v3 = false;
    unsigned int v1 = -1;
    if (t1) {
        unsigned int t2 = t1->GetID();
        v1 = t2;
    }
    if (v1 == 14) {
        zPlayerAction *t3 = this->actionManager.currentAction;
        unsigned int v2 = -1;
        if (t3) {
            unsigned int t4 = t3->GetID();
            v2 = t4;
        }
        zPlayerAction *t5 = this->actionManager.actionList[v2];
        if (((zPlayerActionLaunch *)t5)->IsFlying()) {
            v3 = true;
        }
    }
    return v3;
}
#endif

// 0x8016F660, size 0x88, line 1469
bool zPlayer::IsDead() const {
    void (*t1)(xEnt *) = this->render;
    void *v1;
    if (t1 == xSkyDome_EmptyRender) {
        v1 = 0;
    } else {
        v1 = this->user_data;
    }
    if (!v1) {
        return false;
    } else {
        void *v2;
        if (t1 == xSkyDome_EmptyRender) {
            v2 = 0;
        } else {
            v2 = this->user_data;
        }
        float v3;
        if (v2) {
            v3 = *(float *)((char *)v2 + 0x1c);
        } else {
            v3 = 0.0f;
        }
        if (v3 <= 1e-05f) {
            return true;
        } else {
            return false;
        }
    }
}

// 0x8016F6F0, size 0x4, line 1484
void zPlayer::ParseIni() {
}

// 0x8016F700, size 0x98, line 1489
void zPlayer::BeginUpdate(float dt) {
    unsigned int v2;
    int v1;
    v1 = 0;
    v2 = 0;
    while (v2 < this->actionManager.listSize) {
        ((VObj_8_22_6488 *)*(int *)((char *)this->actionManager.actionList + v1))->f22(dt);
        v1 += 4;
        v2++;
    }
    this->actionManager.currentAction->BeginUpdate(dt);
}

// 0x8016F7A0, size 0x23C, line 1494
// TODO: void zPlayer::DefaultBeginUpdate(float)
//   locals: zEnt *ent

#ifdef NON_MATCHING
// 0x8016F9E0, size 0x478, line 1540. Compiles, but does not match the original code.
void zPlayer::UpdatePlayerDrive(float dt) {
    if (this->drv.oldDriver && !(this->drv.oldDriver->chkby & 16)) {
        this->drv.influenceOfOldDriver = 0.0f;
    }
    xEnt *t1 = this->drv.oldDriver;
    if (t1) {
        unsigned int t2 = t1->baseType;
        switch (t2) {
        case 0x49810280:
        case 0x49d60000:
        case 0x499a0000:
        case 0x49815200:
            if (this->drv.influenceOfOldDriver == 0.0f) {
                this->drv.oldDriver = 0;
                this->drv.outroTime = 0.0f;
            }
            break;
        case 0x49ca0000: {
            int v1 = 0;
            if (*(int *)((char *)t1 + 0xb8) && (unsigned int)*(int *)((char *)*(int *)((char *)t1 + 0xb8) + 0x8) == 0x49a90000) {
                v1 = 1;
            }
            if (!v1) {
                if (t2 != 0x49880000) {
                    if (this->drv.influenceOfOldDriver == 0.0f) {
                        this->drv.oldDriver = 0;
                        this->drv.outroTime = 0.0f;
                    }
                } else {
                    if (this->drv.influenceOfOldDriver == 0.0f) {
                        this->drv.oldDriver = 0;
                        this->drv.outroTime = 0.0f;
                        if (*(unsigned short *)((char *)*(int *)((char *)t1 + 0xbc) + 0x2) & 32) {
                            zPlatform_Shake((zPlatform *)t1, dt, 0.2f, 37.699112f);
                        }
                    }
                }
            } else {
                if (this->drv.influenceOfOldDriver == 0.0f) {
                    this->drv.oldDriver = 0;
                    this->drv.outroTime = 0.0f;
                }
            }
            break;
        }
        case 0x49880000:
            if (this->drv.influenceOfOldDriver == 0.0f) {
                this->drv.oldDriver = 0;
                this->drv.outroTime = 0.0f;
                if (*(unsigned short *)((char *)*(int *)((char *)t1 + 0xbc) + 0x2) & 32) {
                    zPlatform_Shake((zPlatform *)t1, dt, 0.2f, 37.699112f);
                }
            }
            break;
        default: {
            if (this->drv.influenceOfOldDriver == 0.0f) {
                this->drv.oldDriver = 0;
                this->drv.outroTime = 0.0f;
            }
        }
        }
    }
    xEnt *t3 = this->floor_entity;
    if (!t3) {
        if (this->drv.driver) {
            zEntEvent(0, 0, this->drv.driver, 0x1c261d83, 0, (ForceEvent)1);
            if (!this->IsJumping()) {
                if (this->drv.driver->baseType == 0x49880000) {
                    xEntFrame *t4 = this->drv.driver->frame;
                    xEntFrame *t5 = this->frame;
                    t5->vel.x = t5->vel.x + t4->oldvel.x;
                    t5->vel.y = t5->vel.y + t4->oldvel.y;
                    t5->vel.z = t5->vel.z + t4->oldvel.z;
                    xEntDriveDismount(&this->drv, 0.0f);
                } else {
                    xEntDriveDismount(&this->drv, 1.0f);
                }
            } else {
                xEntDriveDismount(&this->drv, 0.3f);
            }
        }
    } else {
        if (t3 != this->drv.driver) {
            if (this->drv.driver) {
                zEntEvent(0, 0, this->drv.driver, 0x1c261d83, 0, (ForceEvent)1);
                xEntDriveDismount(&this->drv, 0.3f);
            }
            unsigned int t6 = t3->baseType;
            switch (t6) {
            case 0x499a0000:
                xEntDriveMount(&this->drv, t3, 0.15f);
                break;
            case 0x49815200:
                if (*(unsigned char *)((char *)*(int *)((char *)t3 + 0xb8) + 0x45) == 1 && t3->driver) {
                    xEntDriveMount(&this->drv, t3, -0.01f);
                }
                break;
            case 0x49ca0000: {
                int v2 = 0;
                if (*(int *)((char *)t3 + 0xb8) && (unsigned int)*(int *)((char *)*(int *)((char *)t3 + 0xb8) + 0x8) == 0x49a90000) {
                    v2 = 1;
                }
                if (v2) {
                    zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                    xEntDriveMount(&this->drv, t3, -0.01f);
                } else {
                    if (t6 == 0x49d60000) {
                        zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                        xEntDriveMount(&this->drv, t3, -0.01f);
                    } else {
                        if (t3->baseType == 0x49810280) {
                            int v3 = 0;
                            if (*(int *)((char *)t3 + 0x134)) {
                                v3 = (*(unsigned char *)((char *)*(int *)((char *)t3 + 0x134) + 0x42) >> 4) & 1;
                            }
                            if (v3) {
                                zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                                xEntDriveMount(&this->drv, t3, -0.01f);
                            } else {
                                if (t6 == 0x49880000 && *(unsigned short *)((char *)t3 + 0x16e) & 1) {
                                    xEntDriveMount(&this->drv, t3, -0.01f);
                                    zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                                    if (*(unsigned short *)((char *)*(int *)((char *)t3 + 0xbc) + 0x2) & 32) {
                                        zPlatform_Shake((zPlatform *)t3, dt, 0.2f, 37.699112f);
                                    }
                                }
                            }
                        } else {
                            if (t6 == 0x49880000 && *(unsigned short *)((char *)t3 + 0x16e) & 1) {
                                xEntDriveMount(&this->drv, t3, -0.01f);
                                zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                                if (*(unsigned short *)((char *)*(int *)((char *)t3 + 0xbc) + 0x2) & 32) {
                                    zPlatform_Shake((zPlatform *)t3, dt, 0.2f, 37.699112f);
                                }
                            }
                        }
                    }
                }
                break;
            }
            case 0x49d60000:
                zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                xEntDriveMount(&this->drv, t3, -0.01f);
                break;
            default: {
                if (t3->baseType == 0x49810280) {
                    int v4 = 0;
                    if (*(int *)((char *)t3 + 0x134)) {
                        v4 = (*(unsigned char *)((char *)*(int *)((char *)t3 + 0x134) + 0x42) >> 4) & 1;
                    }
                    if (v4) {
                        zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                        xEntDriveMount(&this->drv, t3, -0.01f);
                    } else {
                        if (t6 == 0x49880000 && *(unsigned short *)((char *)t3 + 0x16e) & 1) {
                            xEntDriveMount(&this->drv, t3, -0.01f);
                            zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                            if (*(unsigned short *)((char *)*(int *)((char *)t3 + 0xbc) + 0x2) & 32) {
                                zPlatform_Shake((zPlatform *)t3, dt, 0.2f, 37.699112f);
                            }
                        }
                    }
                } else {
                    if (t6 == 0x49880000 && *(unsigned short *)((char *)t3 + 0x16e) & 1) {
                        xEntDriveMount(&this->drv, t3, -0.01f);
                        zEntEvent(this, 0, t3, 0x524c336d, 0, (ForceEvent)1);
                        if (*(unsigned short *)((char *)*(int *)((char *)t3 + 0xbc) + 0x2) & 32) {
                            zPlatform_Shake((zPlatform *)t3, dt, 0.2f, 37.699112f);
                        }
                    }
                }
            }
            }
        }
    }
}
#endif

// 0x8016FE60, size 0x14, line 1734
void zPlayer::EndUpdate(float a0) {
    this->actionManager.currentAction->EndUpdate(a0);
}

// 0x8016FE80, size 0x108, line 1739
void zPlayer::DefaultEndUpdate(float a0) {
    xVec3 tmp1;
    xEntEndUpdate(this, (xScene *)*(int *)((char *)this + 0x578), a0);
    int t1 = *(int *)((char *)this + 0x58);
    int t2 = *(int *)((char *)this + 0x660);
    *(float *)((char *)this + 0x6d4) = *(float *)((char *)t1 + 0x30) - *(float *)((char *)t1 + 0x70);
    *(float *)((char *)this + 0x6d8) = *(float *)((char *)t1 + 0x34) - *(float *)((char *)t1 + 0x74);
    *(float *)((char *)this + 0x6dc) = *(float *)((char *)t1 + 0x38) - *(float *)((char *)t1 + 0x78);
    int t3 = t2 + 36;
    if (*(int *)t3) {
        if (!((xModelBlur *)t3)->visible()) {
            ((xModelBlur *)(*(int *)((char *)this + 0x660) + 36))->deactivate();
        } else {
            int v2;
            if ((unsigned int)*(int *)((char *)this + 0x54) == (unsigned int)xSkyDome_EmptyRender) {
                v2 = 0;
            } else {
                v2 = *(int *)((char *)this + 0xb4);
            }
            if (v2) {
                int t4 = *(int *)((char *)v2 + 0x10);
                tmp1.x = *(float *)t4;
                tmp1.y = *(float *)((char *)t4 + 0x4);
                tmp1.z = *(float *)((char *)t4 + 0x8);
            } else {
                tmp1.x = *(float *)((char *)this + 0x60);
                tmp1.y = *(float *)((char *)this + 0x64);
                tmp1.z = *(float *)((char *)this + 0x68);
            }
            ((xModelBlur *)(*(int *)((char *)this + 0x660) + 36))->move(tmp1);
        }
    }
    *(int *)((char *)this + 0x690) = 0;
}

// 0x8016FF90, size 0x14, line 1795
void zPlayer::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->actionManager.currentAction->Move(a0, a1, a2);
}

#ifdef NON_MATCHING
// 0x8016FFB0, size 0xC4, line 1848. Compiles, but does not match the original code.
xVec3 zPlayer::GetEffectiveVelocityForAI() {
    xVec3 ret_;
    unsigned int t1 = gFrameCount & 7;
    unsigned int t2 = (gFrameCount - 1) & 7;
    float t3 = 1.0f / this->bufferFrameRate;
    *((float *)&ret_) = (this->positionBuffer[t2].x - this->positionBuffer[t1].x) * t3;
    *(float *)((char *)&ret_ + 0x4) = (this->positionBuffer[t2].y - this->positionBuffer[t1].y) * t3;
    *(float *)((char *)&ret_ + 0x8) = (this->positionBuffer[t2].z - this->positionBuffer[t1].z) * t3;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80170080, size 0x3B4, line 1853. Compiles, but does not match the original code.
void zPlayer::Update_Prediction(float dt) {
    xVec3 cross;
    xVec3 lastDir;
    float t9;
    float t21;
    unsigned int t2;
    float t16;
    float t23;
    float t27;
    float t36;
    float t41;
    float t24;
    float t26;
    float t28;
    float t31;
    float velDiff;
    float v1;
    float t40;
    float t7;
    float t11;
    float t20;
    float t32;
    float t34;
    float t39;
    float t12;
    float t18;
    float t19;
    float t25;
    float t29;
    xModelInstance *t38;
    float t42;
    float t17;
    float t22;
    float t33;
    xEntFrame *t3;
    float t10;
    float t35;
    float r;
    float newAngV;
    float t37;
    xEntFrame *t1;
    float t6;
    float t5;
    float t30;
    float t4;
    t1 = this->frame;
    t2 = gFrameCount & 7;
    this->positionBuffer[t2].x = t1->mat.pos.x;
    this->positionBuffer[t2].y = t1->mat.pos.y;
    this->positionBuffer[t2].z = t1->mat.pos.z;
    this->bufferFrameRate = 0.875f * this->bufferFrameRate + dt;
    t3 = this->frame;
    t4 = (float)pow(0.10000000149011612, dt);
    t5 = 1.0f / this->last_update_dt;
    t6 = this->predictCurrDir.y;
    t7 = t3->mat.pos.x - t3->oldmat.pos.x;
    lastDir.x = this->predictCurrDir.x;
    t9 = 1.0f - t4;
    t10 = this->predictCurrDir.z;
    this->predictCurrDir.x = t7;
    t11 = t7 * t5;
    t12 = t3->mat.pos.y - t3->oldmat.pos.y;
    t16 = t11 * t11 + 0.0f * 0.0f;
    lastDir.y = t6;
    this->predictCurrDir.y = t12;
    t17 = t3->mat.pos.z;
    t18 = t3->oldmat.pos.z;
    lastDir.z = t10;
    t19 = t17 - t18;
    this->predictCurrDir.x = t11;
    t20 = t19 * t5;
    this->predictCurrDir.y = 0.0f;
    this->predictCurrDir.z = t20;
    t21 = t20 * t20 + t16;
    t22 = t21 * xrsqrt(t21);
    if (t22 < 0.05f) {
        t23 = lastDir.z;
        t24 = lastDir.y;
        this->predictCurrDir.x = lastDir.x;
        this->predictCurrDir.y = t24;
        this->predictCurrDir.z = t23;
    } else {
        t25 = 1.0f / t22;
        t26 = this->predictCurrDir.y * t25;
        t27 = this->predictCurrDir.z * t25;
        this->predictCurrDir.x = this->predictCurrDir.x * t25;
        this->predictCurrDir.y = t26;
        this->predictCurrDir.z = t27;
    }
    t28 = this->predictCurrVel + t9 * (t22 - this->predictCurrVel);
    this->predictCurrVel = t28;
    if (t28 > 0.05f) {
        t29 = lastDir.x;
        t30 = this->predictCurrDir.y;
        t31 = lastDir.z * this->predictCurrDir.x - this->predictCurrDir.z * t29;
        t32 = this->predictCurrDir.x * lastDir.y;
        t33 = lastDir.y * this->predictCurrDir.z - t30 * lastDir.z;
        cross.y = t31;
        t34 = t29 * t30 - t32;
        cross.x = t33;
        cross.z = t34;
        if (t31 > 1.0f) {
            velDiff = 1.0f;
        } else {
            velDiff = t31;
        }
        if (velDiff < -1.0f) {
            v1 = -1.0f;
        } else {
            v1 = velDiff;
        }
        t35 = (float)asin(v1);
        if (lastDir.z * this->predictCurrDir.z + (lastDir.x * this->predictCurrDir.x + lastDir.y * this->predictCurrDir.y) < 0.0f) {
            if (t35 > 0.0f) {
                newAngV = 3.1415927f - t35;
            } else {
                newAngV = -3.1415927f - t35;
            }
            r = newAngV;
        } else {
            r = t35;
        }
        this->predictAngV = this->predictAngV + t9 * (r / dt - this->predictAngV);
    } else {
        t36 = this->predictAngV - this->predictAngV * t9;
        this->predictCurrDir = this->model->Mat.at;
        this->predictAngV = t36;
    }
    if (this->predictAngV > 0.05f || this->predictAngV < -0.05f) {
        t37 = this->predictCurrVel / this->predictAngV;
        t38 = this->model;
        t39 = 0.0f * t37;
        t40 = this->predictCurrDir.x * t37;
        t41 = (float)-this->predictCurrDir.z;
        this->predictRotate.y = t39;
        this->predictRotate.z = t40;
        t42 = t41 * t37;
        this->predictRotate.x = t42;
        this->predictTranslate.x = t38->Mat.pos.x - t42;
        this->predictTranslate.y = t38->Mat.pos.y - t39;
        this->predictTranslate.z = t38->Mat.pos.z - t40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80170440, size 0x194, line 1945. Compiles, but does not match the original code.
void zPlayer::Predict(xVec3 *a0, float a1, float a2, bool a3, bool a4) {
    xMat3x3 rotMat;
    float t2;
    float t10;
    float t13;
    float t17;
    float t7;
    float t12;
    float t14;
    float t4;
    float t8;
    float t15;
    float t9;
    float t16;
    float t6;
    float t11;
    t2 = a1 * a2;
    t4 = this->predictAngV;
    t6 = this->predictCurrVel * a2;
    if (a3) {
        if (t4 <= 0.05f && t4 >= -0.05f) {
            t7 = this->model->Mat.pos.z;
            t8 = this->model->Mat.pos.y;
            t9 = this->model->Mat.pos.x;
            *a0 = this->model->Mat.pos;
            if (t6 > 0.05f) {
                t10 = a1 * t6;
                a0->x = this->predictCurrDir.x * t10 + t9;
                a0->y = this->predictCurrDir.y * t10 + t8;
                a0->z = this->predictCurrDir.z * t10 + t7;
            }
        } else {
            xMat3x3RotY(&rotMat, t4 * t2);
            t11 = rotMat.at.x * this->predictRotate.z + (rotMat.right.x * this->predictRotate.x + rotMat.up.x * this->predictRotate.y);
            t12 = rotMat.at.y * this->predictRotate.z + (rotMat.right.y * this->predictRotate.x + rotMat.up.y * this->predictRotate.y);
            t13 = rotMat.at.z * this->predictRotate.z + (rotMat.right.z * this->predictRotate.x + rotMat.up.z * this->predictRotate.y);
            a0->x = t11;
            a0->y = t12;
            a0->z = t13;
            a0->x = t11 + this->predictTranslate.x;
            a0->y = t12 + this->predictTranslate.y;
            a0->z = t13 + this->predictTranslate.z;
        }
    } else {
        t14 = this->model->Mat.pos.z;
        t15 = this->model->Mat.pos.y;
        t16 = this->model->Mat.pos.x;
        *a0 = this->model->Mat.pos;
        if (t6 > 0.05f) {
            t17 = a1 * t6;
            a0->x = this->predictCurrDir.x * t17 + t16;
            a0->y = this->predictCurrDir.y * t17 + t15;
            a0->z = this->predictCurrDir.z * t17 + t14;
        }
    }
    if (a4) {
        a0->y = this->PredictY(t2);
    }
}
#endif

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
xVec3 zPlayer::get_target() {
    return this->bound.sph.center;
}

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

#ifdef NON_MATCHING
// 0x801710A0, size 0x444, line 2276. Compiles, but does not match the original code.
void zPlayer::DefaultUpdate(float dt) {
    xVec3 dir;
    xVec3 vel;
    xVec3 pos;
    xVec3 up;
    xVec3 dpos;
    float t1 = this->roundRobinTimeOut - dt;
    this->roundRobinTimeOut = t1;
    if (t1 <= 0.0f) {
        this->RoundRobinAttacking();
        this->roundRobinTimeOut = 5.0f;
    }
    float t2 = this->enemyKilledComboTimer - dt;
    this->enemyKilledComboTimer = t2;
    if (t2 <= 0.0f) {
        this->enemyKilledComboTimer = 0.0f;
        this->enemyKilledCombo = 0;
    }
    int t3 = (this->zPlayerFlags >> 11) & 1;
    if ((unsigned int)t3 != (this->zPlayerFlags >> 12) & 1) {
        if (t3) {
            this->zPlayerFlags = this->zPlayerFlags | 4096;
        } else {
            this->zPlayerFlags = this->zPlayerFlags & 0xffffefff;
        }
    }
    if (xEntGetAnimFlags(this) & 0x2000000) {
        this->idleAnimationTimer = this->idleAnimationTimer + dt;
    } else {
        this->idleAnimationTimer = 0.0f;
    }
    this->zPlayerFlags = (this->zPlayerFlags & -513) | 1024;
    this->Update_Fall(dt);
    if (this->controlOffTimer > 0.0f) {
        float t4 = this->controlOffTimer - dt;
        this->controlOffTimer = t4;
        if (t4 < 0.0f) {
            this->controlOffTimer = 0.0f;
        }
    }
    if (!this->controlOff) {
        this->controlOnTime = this->controlOnTime + dt;
    }
    float t5 = this->frame->mat.pos.x - this->frame->oldmat.pos.x;
    float t6 = this->frame->mat.pos.y - this->frame->oldmat.pos.y;
    float t7 = this->frame->mat.pos.z - this->frame->oldmat.pos.z;
    dpos.x = t5;
    dpos.y = t6;
    dpos.z = t7;
    if ((0.0f != t5 || 0.0f != t6) || 0.0f != t7) {
        float t8 = dpos.z * dpos.z + (dpos.x * dpos.x + dpos.y * dpos.y);
        float t9 = t8 * xrsqrt(t8) / dt;
        reactiveAnimSpeed = t9;
        if (t9 > 1.0f) {
            float t10 = 0.7f * ((t9 - 1.0f) / 3.0f) + 0.3f;
            reactiveAnimSpeed = t10;
            if (t10 > 1.0f) {
                reactiveAnimSpeed = 1.0f;
            }
        }
    }
    this->currentIsNearLedgeValid = false;
    int t11 = this->viewportIndex;
    zCam *t12 = zViewportGetCamera(t11);
    float t13 = t12->camGroup.mat.up.z * -1.0f;
    float t14 = t12->camGroup.mat.up.y * -1.0f;
    xVec3 *t15 = &t12->camGroup.mat.at;
    xEntFrame *t16 = this->frame;
    xGlobals *t17 = xglobals;
    *((float *)&up) = t12->camGroup.mat.up.x * -1.0f;
    *(float *)((char *)&up + 0x4) = t14;
    *(float *)((char *)&up + 0x8) = t13;
    int listenerIndex;
    if (t17->players.numPlayers > 1) {
        float t18 = t16->mat.pos.x;
        pos.x = t18;
        float t19 = t16->mat.pos.y;
        pos.y = t19;
        float t20 = t16->mat.pos.z;
        pos.z = t20;
        vel.x = t18 - t16->oldmat.pos.x;
        vel.y = t19 - t16->oldmat.pos.y;
        vel.z = t20 - t16->oldmat.pos.z;
        int t21 = this->playerIndex;
        listenerIndex = t21;
    } else {
        float t22 = t16->mat.pos.x;
        float t23 = t12->camGroup.mat.pos.y;
        float t24 = t12->camGroup.mat.pos.x - t22;
        float t25 = t16->mat.pos.y;
        float t26 = t12->camGroup.mat.pos.z;
        float t27 = t24 * 0.3f;
        dir.x = t24;
        float t28 = t23 - t25;
        float t29 = t16->mat.pos.z;
        dir.x = t27;
        float t30 = t26 - t29;
        float t31 = xVec3::m_Null.x;
        pos.x = t22 + t27;
        float t32 = t28 * 0.3f;
        float t33 = xVec3::m_Null.y;
        float t34 = t16->mat.pos.y;
        float t35 = t30 * 0.3f;
        dir.y = t28;
        float t36 = t34 + t32;
        float t37 = xVec3::m_Null.z;
        dir.y = t32;
        pos.y = t36;
        float t38 = t16->mat.pos.z;
        dir.z = t35;
        float t39 = t38 + t35;
        vel.x = t31;
        pos.z = t39;
        vel.y = t33;
        vel.z = t37;
        int t40 = this->playerIndex;
        listenerIndex = t40;
    }
    int v1;
    if (globals.sceneCur->sceneID - 0x574d0000 - 18227 <= 1) {
        pos.x = t12->camGroup.mat.pos.x;
        pos.y = t12->camGroup.mat.pos.y;
        pos.z = t12->camGroup.mat.pos.z;
        v1 = 0;
    } else {
        v1 = listenerIndex;
    }
    if (!this->controlOff) {
        zSoundModule::Set3DListenerAttributes(v1, (FMOD_VECTOR *)&pos, (FMOD_VECTOR *)&vel, (FMOD_VECTOR *)t15, (FMOD_VECTOR *)&up);
    }
}
#endif

// 0x801714F0, size 0x8, line 2579
void zPlayer::AnimationSoundCB(void *a0) {
    this->sndAnimEffect = (xAnimSoundEffect *)a0;
}

// 0x80171500, size 0x8, line 2586
void zPlayer::AnimationVFXCB(void *a0) {
    this->vfxAnimEffect = (xAnimVFX_Effect *)a0;
}

// 0x80171510, size 0x74, line 2592
bool zPlayer::StayOnGround() {
    bool v1 = false;
    if (!this->IsJumping() && !(this->model->Anim->Single->State->Data->FileFlags & 0x100000)) {
        v1 = true;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80171590, size 0xF8, line 2597. Compiles, but does not match the original code.
bool zPlayer::IsNearLedgeNow() const {
    xVec3 dir;
    xVec3 pos;
    if ((unsigned int)*(int *)globals.sceneCur != 0x4d473145) {
        if (((VObj_1C_52_005A *)this)->f52()) {
            int t1 = *(int *)((char *)this + 0x58);
            *(int *)((char *)&pos + 0x4) = *(int *)((char *)t1 + 0x34);
            *((int *)&dir) = *(int *)((char *)t1 + 0x20);
            int t2 = *(int *)((char *)t1 + 0x28);
            *(int *)((char *)&dir + 0x4) = *(int *)((char *)t1 + 0x24);
            int t3 = *(int *)((char *)t1 + 0x30);
            int t4 = *(int *)((char *)t1 + 0x38);
            float t5 = pos.y + 0.5f;
            *(int *)((char *)&dir + 0x8) = t2;
            float t6 = dir.y;
            float t7 = dir.x * 0.5f;
            *((int *)&pos) = t3;
            float t8 = t6 * 0.5f;
            float t9 = pos.x;
            float t10 = dir.z * 0.5f;
            *(int *)((char *)&pos + 0x8) = t4;
            float t11 = t5 + t8;
            float t12 = t9 + t7;
            float t13 = pos.z;
            dir.x = t7;
            float t14 = t13 + t10;
            dir.y = t8;
            dir.z = t10;
            pos.x = t12;
            pos.y = t11;
            pos.z = t14;
            return false;
        }
        return false;
    }
    return false;
}
#endif

// 0x80171690, size 0x18, line 2642
bool zPlayer::mblur_active() const {
    return (unsigned int)(-(*(int *)((char *)*(int *)((char *)this + 0x660) + 0x24)) | *(int *)((char *)*(int *)((char *)this + 0x660) + 0x24)) >> 31;
}

// 0x801716B0, size 0x1C, line 2647
bool zPlayer::mblur_activate(float a0, float a1) {
    xModelInstance *blur_model;
    if (this->lorezModel == 0) {
        blur_model = this->model;
    } else {
        blur_model = this->lorezModel;
    }
    mblur_data *t1 = this->mblur;
    return t1->blur.activate(a0, a1, *(const xModelBlur::config_data *)t1, blur_model);
}

// 0x801716D0, size 0xC, line 2730
void zPlayer::mblur_set_lifetime(float a0, float a1) {
    this->mblur->blur.set_lifetime(a0, a1);
}

// 0x801716E0, size 0xC, line 2747
void zPlayer::mblur_set_alpha(float a0, float a1) {
    this->mblur->blur.set_alpha(a0, a1);
}

#ifdef NON_MATCHING
// 0x801716F0, size 0xF8, line 2856. Compiles, but does not match the original code.
zPlayer *zPlayer::GetClosest(const xVec3 &a0, float a1) {
    xVec3 displacement;
    float closestDist2;
    float v4;
    float t11;
    float v2;
    int t2;
    zPlayer *closest;
    zPlayer *v3;
    zPlayer *t4;
    zPlayer *v1;
    int i;
    float t9;
    float t10;
    float t7;
    float t5;
    zPlayer *t3;
    float t6;
    t2 = xglobals->players.numPlayers;
    closestDist2 = a1;
    i = 0;
    closest = 0;
    while (i < t2) {
        t3 = xglobals->players.playerArray[i];
        if (!t3->IsDead()) {
            t4 = xglobals->players.playerArray[i];
            t5 = a0.y - t4->model->Mat.pos.y;
            t6 = a0.x - t4->model->Mat.pos.x;
            t7 = a0.z - t4->model->Mat.pos.z;
            displacement.y = t5;
            t9 = t5 * t5;
            displacement.x = t6;
            t10 = t6 * t6 + t9;
            displacement.z = t7;
            t11 = t7 * t7 + t10;
            if (t11 <= closestDist2) {
                v1 = t4;
                v2 = t11;
            } else {
                v1 = closest;
                v2 = closestDist2;
            }
            v3 = v1;
            v4 = v2;
        } else {
            v3 = closest;
            v4 = closestDist2;
        }
        closestDist2 = v4;
        i++;
        closest = v3;
    }
    return closest;
}
#endif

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

#ifdef NON_MATCHING
// 0x80171840, size 0x74, line 2969. Compiles, but does not match the original code.
void zPlayer::RoundRobinAttacking() {
    zPlayer *v1;
    int t2;
    zNPCBase *t1;
    int foundIdx;
    int t4;
    int v2;
    int v3;
    int i;
    t1 = this->roundRobinMelee;
    if (!t1) {
        return;
    }
    t2 = this->npcAttacker[0].npcAttackerTotal;
    if (t2 <= 0) {
        return;
    }
    if (t2 > 0) {
        v1 = this;
        foundIdx = 0;
        i = 0;
        for (int i3 = 0; i3 < t2; i3++) {
            if (t1 == v1->npcAttacker[0].npcAttacker[0]) {
                foundIdx = i;
                break;
            }
            v1 = (zPlayer *)((char *)v1 + 0x4);
            i++;
        }
        t4 = foundIdx + 1;
        v2 = 0;
        if (t4 < t2) {
            v2 = t4;
        }
        this->roundRobinMelee = (zNPCBase *)*(int *)((char *)this + v2 * 4 + 0x7c4);
        return;
    } else {
        v3 = 0;
        if (1 < t2) {
            v3 = 1;
        }
        this->roundRobinMelee = (zNPCBase *)*(int *)((char *)this + v3 * 4 + 0x7c4);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801718C0, size 0x140, line 3013. Compiles, but does not match the original code.
void zPlayer::KillAllPlayers(zHitSource source) {
    zCombatDamageInfo damageInfo;
    float t1 = *(int *)&xVec3::m_Null;
    float t2 = *(int *)((char *)&xVec3::m_Null + 0x4);
    float t3 = *(int *)((char *)&xVec3::m_Null + 0x8);
    int t5 = xglobals->players.numPlayers;
    int i = 0;
    while (i < t5) {
        zPlayer *t6 = xglobals->players.playerArray[i];
        if (!t6->IsDead()) {
            xGlobals *t7 = xglobals;
            void *v1;
            if (t7->players.playerArray[i]->render == xSkyDome_EmptyRender) {
                v1 = 0;
            } else {
                v1 = t7->players.playerArray[i]->user_data;
            }
            float v2;
            if (v1) {
                v2 = *(float *)((char *)v1 + 0x20);
            } else {
                v2 = 0.0f;
            }
            damageInfo.from = 0;
            damageInfo.damage = v2;
            damageInfo.source = source;
            damageInfo.target = (zHitTarget)0;
            *(int *)((char *)&damageInfo + 0x14) = t1;
            *(int *)((char *)&damageInfo + 0x18) = t2;
            *(int *)((char *)&damageInfo + 0x1c) = t3;
            *(int *)((char *)&damageInfo + 0x20) = t1;
            *(int *)((char *)&damageInfo + 0x24) = t2;
            *(int *)((char *)&damageInfo + 0x28) = t3;
            *(int *)((char *)&damageInfo + 0x2c) = t1;
            *(int *)((char *)&damageInfo + 0x30) = t2;
            *(int *)((char *)&damageInfo + 0x34) = t3;
            damageInfo.flags = 2;
            t7->players.playerArray[i]->Damage(damageInfo);
        }
        i++;
    }
}
#endif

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
void zPlayer::AddStates(xAnimTable *table) {
    unsigned int v2;
    int v1;
    this->InitActions();
    v2 = 0;
    v1 = 0;
    while (v2 < this->actionManager.listSize) {
        ((VObj_8_6_EBBB *)*(int *)((char *)this->actionManager.actionList + v1))->f6(table);
        v1 += 4;
        v2++;
    }
}

#ifdef NON_MATCHING
// 0x80171BC0, size 0x6A0, line 3146. Compiles, but does not match the original code.
xVec3 zPlayer::CalculateBasicPhysicsDPOS(float a0) {
    xVec3 ret_;
    xVec3 targetSurfaceVelocityDirection;
    xVec3 result;
    xVec3 velocity;
    static float tim_smoothDT = 0.03333333507180214f;
    float t2 = 1.0f / this->pWeight;
    float t3 = 0.9f * tim_smoothDT + 0.1f * a0;
    tim_smoothDT = t3;
    float t4 = this->impartedVel.y + (this->impartedImpulse.y * t2 * t3 + this->impartedForce.y * t2 * t3 * t3);
    float t5 = this->impartedVel.x + (this->impartedImpulse.x * t2 * t3 + this->impartedForce.x * t2 * t3 * t3);
    float t6 = this->impartedVel.z + (this->impartedImpulse.z * t2 * t3 + this->impartedForce.z * t2 * t3 * t3);
    *(float *)((char *)&velocity + 0x4) = t4 + this->characterGenVel.y + this->impartedDraglessVel.y;
    *((float *)&velocity) = t5 + this->characterGenVel.x + this->impartedDraglessVel.x;
    float t12 = velocity.x;
    *(float *)((char *)&velocity + 0x8) = t6 + this->characterGenVel.z + this->impartedDraglessVel.z;
    float t13 = velocity.z;
    this->impartedVel.x = t5;
    float t14 = t13 * t13 + (t12 * t12 + velocity.y * velocity.y);
    this->impartedVel.y = t4;
    this->impartedVel.z = t6;
    this->impartedImpulse = xVec3::m_Null;
    float t15 = t14 * xrsqrt(t14);
    float minDrag;
    float dragRate;
    if (this->IsFloorColliding()) {
        minDrag = 0.001f;
        dragRate = 0.85f;
    } else {
        minDrag = 0.001f;
        dragRate = 1.0f;
    }
    if (t15 * t3 > minDrag) {
        float t16 = velocity.z * t3;
        float t17 = velocity.y * t3;
        float t18 = t15 * (1.0f - dragRate);
        result.x = velocity.x * t3;
        result.y = t17;
        result.z = t16;
        if (t18 > minDrag) {
            float t19 = this->impartedVel.y * dragRate;
            float t20 = this->impartedVel.z * dragRate;
            this->impartedVel.x = this->impartedVel.x * dragRate;
            this->impartedVel.y = t19;
            this->impartedVel.z = t20;
        } else {
            float t21 = (t15 - minDrag) / t15;
            float t22 = this->impartedVel.y * t21;
            float t23 = this->impartedVel.z * t21;
            this->impartedVel.x = this->impartedVel.x * t21;
            this->impartedVel.y = t22;
            this->impartedVel.z = t23;
        }
    } else {
        float t24 = xVec3::m_Null.x;
        float t25 = xVec3::m_Null.y;
        float t26 = xVec3::m_Null.z;
        this->impartedVel = xVec3::m_Null;
        result.x = t24;
        result.y = t25;
        result.z = t26;
    }
    float t27 = this->targetSurfaceVelocity.z * this->targetSurfaceVelocity.z + (this->targetSurfaceVelocity.x * this->targetSurfaceVelocity.x + this->targetSurfaceVelocity.y * this->targetSurfaceVelocity.y);
    if (t27 != 0.0f) {
        float t28 = t27 * xrsqrt(t27);
        float t29 = 1.0f / t28;
        *(int *)((char *)&targetSurfaceVelocityDirection + 0x4) = *(int *)((char *)this + 0xf38);
        *((int *)&targetSurfaceVelocityDirection) = *(int *)((char *)this + 0xf34);
        float t30 = targetSurfaceVelocityDirection.y * t29;
        float t31 = targetSurfaceVelocityDirection.x;
        *(int *)((char *)&targetSurfaceVelocityDirection + 0x8) = *(int *)((char *)this + 0xf3c);
        float t32 = t31 * t29;
        float t33 = targetSurfaceVelocityDirection.z * t29;
        Sext::SurfaceGamePlay *t34 = this->pSurface;
        float t35 = this->currentSurfaceVelocity.x * t32 + this->currentSurfaceVelocity.y * t30;
        float t36 = this->currentSurfaceVelocity.z;
        targetSurfaceVelocityDirection.x = t32;
        float t37 = t36 * t33 + t35;
        targetSurfaceVelocityDirection.y = t30;
        targetSurfaceVelocityDirection.z = t33;
        float mass = 0.5f;
        if (t34) {
            mass = t34->Friction;
        }
        float t38 = t3 * (9.8f * mass) + t37;
        float v1;
        if (t28 < t38) {
            v1 = t28;
        } else {
            v1 = t38;
        }
        float t39 = targetSurfaceVelocityDirection.y * v1;
        float t40 = targetSurfaceVelocityDirection.z * v1;
        this->currentSurfaceVelocity.x = targetSurfaceVelocityDirection.x * v1;
        this->currentSurfaceVelocity.y = t39;
        this->currentSurfaceVelocity.z = t40;
    } else {
        this->currentSurfaceVelocity = xVec3::m_Null;
    }
    float t41 = result.x + this->currentSurfaceVelocity.x * t3;
    float t42 = result.y + this->currentSurfaceVelocity.y * t3;
    result.x = t41;
    result.y = t42;
    float t43 = result.z + this->currentSurfaceVelocity.z * t3;
    this->targetSurfaceVelocity.x = xVec3::m_Null.x;
    result.z = t43;
    this->targetSurfaceVelocity.y = xVec3::m_Null.y;
    this->targetSurfaceVelocity.z = xVec3::m_Null.z;
    this->motionAppliedThisFrame.x = t41;
    this->motionAppliedThisFrame.y = t42;
    this->motionAppliedThisFrame.z = t43;
    *((int *)&ret_) = *((int *)&result);
    *(int *)((char *)&ret_ + 0x4) = *(int *)((char *)&result + 0x4);
    *(int *)((char *)&ret_ + 0x8) = *(int *)((char *)&result + 0x8);
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80172260, size 0x220, line 3237. Compiles, but does not match the original code.
void zPlayer::FeedbackMotion(xVec3 a0, float a1) {
    xVec3 motionResisted;
    float t1 = a0.y - this->motionAppliedThisFrame.y;
    float t2 = a0.x - this->motionAppliedThisFrame.x;
    float t3 = a0.z - this->motionAppliedThisFrame.z;
    float t4 = t2 * t2 + t1 * t1;
    motionResisted.x = t2;
    float t5 = t3 * t3 + t4;
    motionResisted.y = t1;
    motionResisted.z = t3;
    float v1;
    if (t5 < 9.9999994e-11f) {
        v1 = 0.0f;
    } else {
        float t6 = t5 * xrsqrt(t5);
        float t7 = 1.0f / t6;
        float t8 = motionResisted.y * t7;
        float t11 = motionResisted.z * t7;
        motionResisted = xVec3Make(motionResisted.x * t7, t8, t11);
        v1 = t6;
    }
    if (v1 > 0.05f && motionResisted.z * this->characterGenVel.z + (motionResisted.x * this->characterGenVel.x + motionResisted.y * this->characterGenVel.y) < 0.0f) {
        float t12 = this->characterGenVel.z;
        float t13 = this->characterGenVel.y;
        float t14 = 0.5f * (motionResisted.z * this->characterGenVel.z + (motionResisted.x * this->characterGenVel.x + motionResisted.y * this->characterGenVel.y));
        float t15 = this->characterGenVel.x;
        float t16 = motionResisted.x * t14;
        float t17 = motionResisted.y * t14;
        float t18 = motionResisted.z * t14;
        motionResisted.x = t16;
        float t19 = t15 - t16;
        float t20 = t13 - t17;
        motionResisted.y = t17;
        float t21 = t12 - t18;
        motionResisted.z = t18;
        this->characterGenVel.x = t19;
        this->characterGenVel.y = t20;
        this->characterGenVel.z = t21;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80172480, size 0x26C, line 3256. Compiles, but does not match the original code.
void zPlayer::ApplyCharacterGenVelocity(xVec3 _vel, float dt) {
    xVec3 gravSurface;
    bool t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    if (this->IsFloorColliding()) {
        t1 = this->cheatMode;
        t2 = this->characterMomentum;
        t3 = this->characterGenVel.x * t2 + _vel.x * (1.0f - t2);
        t4 = this->characterGenVel.y * t2 + _vel.y * (1.0f - t2);
        t5 = this->characterGenVel.z * t2 + _vel.z * (1.0f - t2);
        this->characterGenVel.x = t3;
        this->characterGenVel.y = t4;
        this->characterGenVel.z = t5;
        if (!t1 && !(this->zPlayerFlags & 16) && t2 > 0.5f && !(this->model->Anim->Single->State->Data->FileFlags & 0x100000)) {
            t6 = globals.sceneCur->gravity;
            t7 = this->floor_normal.x * -(this->floor_normal.y * t6);
            t8 = this->floor_normal.z * -(this->floor_normal.y * t6);
            *(float *)((char *)&gravSurface + 0x4) = this->floor_normal.y * -(this->floor_normal.y * t6);
            t9 = gravSurface.y + t6;
            *((float *)&gravSurface) = t7;
            *(float *)((char *)&gravSurface + 0x8) = t8;
            t11 = t9 * dt;
            t12 = gravSurface.x * dt;
            t13 = gravSurface.z * dt;
            gravSurface.y = t9;
            t14 = t13 * t2;
            t15 = t4 + t11 * t2;
            this->characterGenVel.x = t3 + t12 * t2;
            t16 = t5 + t14;
            this->characterGenVel.y = t15;
            this->characterGenVel.z = t16;
        }
        this->groundCharacterGenVel = this->characterGenVel;
    } else {
        t17 = _vel.z + this->groundCharacterGenVel.z;
        t18 = _vel.y + this->groundCharacterGenVel.y;
        this->characterGenVel.x = _vel.x + this->groundCharacterGenVel.x;
        this->characterGenVel.y = t18;
        this->characterGenVel.z = t17;
    }
}
#endif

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
    float t4;
    float t3;
    float t2;
    xEntFrame *t1;
    t1 = this->frame;
    t2 = xVec3::m_Null.x;
    t3 = xVec3::m_Null.y;
    t4 = xVec3::m_Null.z;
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
    t1->vel = xVec3::m_Null;
}
#endif

// 0x801727D0, size 0x20, line 3339
xVec3 zPlayer::GetPositionToTarget() {
    return this->model->Mat.pos;
}
