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

#ifdef NON_MATCHING
// 0x8016D890, size 0x4B0, line 355. Compiles, but does not match the original code.
void zPlayer::Init(xEntAsset *asset) {
    this->zPlayerFlags = 0;
    this->target = 0;
    this->contextEffect = 0;
    Sext::xEntPlayerAsset *playerAsset;
    this->GetPadConnected();
    playerAsset = (Sext::xEntPlayerAsset *)this->zPlayerFlags;
    this->zPlayerFlags = (((int)playerAsset | 0x50000) & -1537) & 0xffffbfff;
    zEntInit(this, asset, 0x49840000);
    xOGEntityModelContext context;
    context.model = this->model;
    World::xOGEntity::RegisterContext(&context, this, this->id);
    xAnimTable *t1 = this->playerAnimTable;
    xModelInstance *t2 = this->model;
    this->model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, t1, t2);
    this->chkby |= 28;
    playerAsset = (Sext::xEntPlayerAsset *)this->zPlayerFlags;
    this->zPlayerFlags = (unsigned int)playerAsset & -385;
    this->idleAnimationTimer = 0.0f;
    unsigned long long t3 = asset->modelInstance.modelPrototypeID;
    this->parameters = zEntGetModelParams(t3, &this->parametersSize);
    this->ParseIni();
    this->entShadow = &this->entShadow_embedded;
    if (*(unsigned long long *)((char *)asset + 0x110) != 0) {
        void *t4 = xSTFindAsset(*(unsigned long long *)((char *)asset + 0x110), 0);
        World::LightKitAsset *lightkitAsset = (World::LightKitAsset *)t4;
        if (t4) {
            Graphics::LightKit *t5 = this->model->lightkit;
            if (!t5) {
                void *t6 = xMemAlloc((Memory::GlobalHeapEnum)0, 172, 0, (eMemMgrTag)31);
                if (t6) {
                    *(int *)((char *)t6 + 0x4) = 0x84288000;
                    *(unsigned char *)((char *)(Sext::xEntPlayerAsset *)t6 + 0x8) = 0;
                    *(unsigned char *)((char *)(Sext::xEntPlayerAsset *)t6 + 0x9) = 0;
                    *(unsigned char *)((char *)(Sext::xEntPlayerAsset *)t6 + 0xa) = 0;
                    *(int *)t6 = (int)__vt__Q28Graphics8LightKit;
                    void *v2;
                    for (v2 = (void *)((char *)t6 + 0x1c); ((char *)v2 + 0x10) < ((char *)t6 + 0x3c); v2 = (void *)((char *)v2 + 0x10)) {
                    }
                    void *v3;
                    for (v3 = (void *)((char *)t6 + 0x3c); ((char *)v3 + 0x10) < ((char *)t6 + 0x6c); v3 = (void *)((char *)v3 + 0x10)) {
                    }
                    void *v4;
                    for (v4 = (void *)((char *)t6 + 0x6c); ((char *)v4 + 0x10) < ((char *)t6 + 0x9c); v4 = (void *)((char *)v4 + 0x10)) {
                    }
                    ((Sext::xEntPlayerAsset *)t6)->ModelInstance.modelSwapInfo = 0;
                    *(int *)((char *)t6 + 0xa0) = 0;
                    ((Sext::xEntPlayerAsset *)t6)->PhysicsData.Mass = 0.0f;
                }
                this->model->lightkit = (Graphics::LightKit *)t6;
            } else {
                t5->Create(*lightkitAsset);
            }
        }
    }
    this->model->Flags |= 3;
    this->hirezModel = this->model;
    if (!(int)this->lorezModelID) {
        this->lorezModel = this->model;
    }
    this->zPlayerFlags |= 8;
    unsigned short t7 = this->baseFlags;
    this->baseFlags |= 1;
    this->flags |= 1;
    if (!(this->baseFlags & 512)) {
        if (this->model) {
            xModelShow(this->model);
        }
        if (this->visUpdate) {
            this->visUpdate(this);
        }
    }
    this->zPlayerFlags |= 64;
    this->render = (void (*)(xEnt *))zPlayerRender;
    this->update = zPlayerUpdate;
    this->eventFunc = zPlayer::zPlayerEventCB;
    this->bupdate = bound_update_wrapper;
    this->move = zPlayerMove;
    this->idleSoundTimer = 5.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) + 5.0f;
    this->linkArray = (LinkAsset *)((char *)asset + 0x12c);
    this->zPlayerFlags &= 0xfffffffe;
    this->idleSoundTimer = 5.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) + 5.0f;
    this->update_dt = SECS_PER_VBLANK;
    this->last_update_dt = SECS_PER_VBLANK;
    unsigned long long t8 = this->asset->modelInstance.modelPrototypeID;
    this->hitSoundsMap = (unsigned int *)xMemAlloc((Memory::GlobalHeapEnum)0, 92, 0, (eMemMgrTag)2);
    int i;
    for (i = 0; i < 23; i++) {
        this->hitSoundsMap[i] = 0;
    }
    unsigned short tmp1;
    xModelAssetParam *v5;
    for (v5 = zEntGetModelParams(t8, &tmp1); v5; v5 = zParamGetNext(v5, &tmp1)) {
        unsigned int t9 = v5->HashID;
        int t10 = getSourceCCIdx(t9);
        if (t10 > -1) {
            this->hitSoundsMap[t10] = xStrHash((const char *)v5->String);
        }
    }
    void *t11 = xMemAlloc((Memory::GlobalHeapEnum)0, 40, 0, (eMemMgrTag)36);
    this->mblur = (mblur_data *)t11;
    ((xModelBlur *)((char *)t11 + 0x24))->create();
    this->mblur->cfg.flags = 0;
    this->mblur->cfg.radius = 1.0f;
    this->mblur->cfg.color_red = 1.5f;
    this->mblur->cfg.color_green = 1.5f;
    this->mblur->cfg.color_blue = 1.5f;
    this->mblur->cfg.color_alpha = 1.0f;
    this->mblur->cfg.card_dist = 0.05f;
    this->mblur->cfg.zbias = 0.0f;
    this->mblur->cfg.max_card_renders = 20;
    if (this->mblur->blur.activity != 0) {
        this->mblur->blur.set_config(*(const xModelBlur::config_data *)this->mblur);
    }
    if (this->model->Anim) {
        this->model->Anim->BeforeAnimMatrices = ScaleHeadAnimMatrices;
    }
    this->characterMomentumDest = 0.0f;
}
#endif

// 0x8016DD40, size 0x3C, line 488
void zPlayer::GetPadConnected() {
    this->playerInput = zPlayerInputNS::padManager.SetNewPlayer(this);
}

// 0x8016DD80, size 0x64, line 498
static inline void DisConnectPad_inl1(zPlayer *t1, zPlayerInputPadMgr *t2) {
    for (int v2 = 0; v2 < 4; v2++) {
        if (t2->allPads[0].owner == t1) {
            zPlayerInputNS::padManager.allPads[v2].owner = 0;
            zPlayerInputNS::padManager.allPads[v2].gamePort = v2;
            t2 = (zPlayerInputPadMgr *)((char *)&zPlayerInputNS::padManager + v2 * 64);
            break;
        }
        t2 = (zPlayerInputPadMgr *)(t2->allPads + 1);
    }
}
void zPlayer::DisConnectPad() {
    if (this) {
        DisConnectPad_inl1(this, &zPlayerInputNS::padManager);
    }
    this->playerInput = 0;
}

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
int d__ __attribute__((aligned(16))); (void)d__;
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

#ifdef NON_MATCHING
// 0x8016E1E0, size 0x934, line 824. Compiles, but does not match the original code.
void zPlayer::CollideTrigger(xScene *sc) {
    bool end_inside;
    xEnt **triggers[1];
    xSphere sphere;
    xVec3 frame_dir;
    xVec3 frame_disp;
    xVec3 start_pos;
    xVec3 end_pos;
    xRay3 ray;
    float t23;
    float v1;
    float t24;
    float t40;
    float t38;
    bool t39;
    xEntAsset *t36;
    unsigned int t31;
    unsigned int t32;
    unsigned int t33;
    unsigned int t34;
    unsigned int v4;
    unsigned int v3;
    unsigned int v2;
    unsigned int playerMask;
    int i;
    xEnt *t35;
    bool v9;
    bool v8;
    bool collide;
    bool t46;
    bool v7;
    bool v6;
    bool v5;
    bool t64;
    unsigned short t30;
    float t6;
    float t9;
    float t17;
    float t19;
    float t21;
    float t22;
    float t27;
    float t29;
    float t49;
    unsigned int v18;
    unsigned int v14;
    unsigned int testMask;
    int triggerTypes;
    unsigned int v17;
    unsigned int v15;
    unsigned int v29;
    int v25;
    int v23;
    int v20;
    int v28;
    int v26;
    int t75;
    int t76;
    float t10;
    float t14;
    float t15;
    float t20;
    float t26;
    float t28;
    float t54;
    float t56;
    float t57;
    float t13;
    float t18;
    float t61;
    float t2;
    float t12;
    xEntFrame *t16;
    float t25;
    unsigned int t37;
    int t45;
    float t47;
    bool t58;
    float t59;
    int t65;
    int t70;
    float t7;
    float t48;
    float t60;
    int v13;
    int v12;
    int v11;
    int v16;
    int v24;
    int v22;
    int v21;
    int v27;
    xEntFrame *t1;
    float t3;
    float t4;
    float t55;
    xEntFrame *t63;
    int t68;
    int t73;
    float t11;
    float t51;
    int t66;
    int t71;
    float t8;
    float t53;
    int v10;
    int v19;
    float t52;
    float t62;
    float t50;
    float t44;
    float t43;
    float t42;
    float t41;
    if (!(this->zPlayerFlags & 0x20000)) {
        t1 = this->frame;
        t2 = t1->mat.pos.x + t1->dpos.x;
        end_pos.x = t2;
        end_pos.y = t1->mat.pos.y + t1->dpos.y;
        end_pos.z = t1->mat.pos.z + t1->dpos.z;
        if (1e+38f == this->trigLastFramePos.x) {
            this->trigLastFramePos.x = t2;
            this->trigLastFramePos.y = end_pos.y;
            this->trigLastFramePos.z = end_pos.z;
        }
        t3 = *(int *)((char *)this + 0x110);
        *(int *)((char *)&start_pos + 0x4) = *(int *)((char *)this + 0x114);
        t4 = end_pos.y;
        t6 = start_pos.y;
        *((int *)&start_pos) = t3;
        t7 = t4 - t6;
        t8 = end_pos.x;
        t9 = start_pos.x;
        *(int *)((char *)&start_pos + 0x8) = *(int *)((char *)this + 0x118);
        t10 = t7 * t7;
        t11 = t8 - t9;
        t12 = end_pos.z;
        t13 = t12 - start_pos.z;
        frame_disp.x = t11;
        t14 = t11 * t11 + t10;
        frame_disp.y = t7;
        t15 = t13 * t13 + t14;
        frame_disp.z = t13;
        if (t15 > 400.0f) {
            t16 = this->frame;
            t17 = t16->mat.pos.x;
            start_pos.x = t17;
            t18 = t8 - t17;
            t19 = t16->mat.pos.y;
            start_pos.y = t19;
            t20 = t4 - t19;
            t21 = t16->mat.pos.z;
            start_pos.z = t21;
            t22 = t12 - t21;
            frame_disp.x = t18;
            frame_disp.y = t20;
            frame_disp.z = t22;
        }
        t23 = frame_disp.z * frame_disp.z + (frame_disp.x * frame_disp.x + frame_disp.y * frame_disp.y);
        if (t23 < 9.9999994e-11f) {
            v1 = 0.0f;
        } else {
            t24 = t23 * xrsqrt(t23);
            t25 = 1.0f / t24;
            t26 = frame_disp.y * t25;
            t27 = frame_disp.z * t25;
            frame_dir.x = frame_disp.x * t25;
            frame_dir.y = t26;
            frame_dir.z = t27;
            v1 = t24;
        }
        if (0.0f == v1) {
            t28 = this->frame->mat.at.y;
            t29 = this->frame->mat.at.z;
            frame_dir.x = this->frame->mat.at.x;
            frame_dir.y = t28;
            frame_dir.z = t29;
        }
        this->trigLastFramePos.x = end_pos.x;
        this->trigLastFramePos.y = end_pos.y;
        this->trigLastFramePos.z = end_pos.z;
        if (this->IsDead() != 1) {
            triggers[0] = sc->trigs;
            t30 = sc->numTrigs;
            if (this->playerIndex) {
                if (this->playerIndex != 1) {
                    if (this->playerIndex != 2) {
                        if (this->playerIndex != 3) {
                            playerMask = 1;
                        } else {
                            playerMask = 64;
                        }
                        v2 = playerMask;
                    } else {
                        v2 = 32;
                    }
                    v3 = v2;
                } else {
                    v3 = 16;
                }
                v4 = v3;
            } else {
                v4 = 8;
            }
            t31 = v4 & 8;
            t32 = v4 & 16;
            t33 = v4 & 32;
            t34 = v4 & 64;
            i = 0;
            while (i < t30) {
                t35 = triggers[0][i];
                if (t35 && t35->baseFlags & 1 && t35->baseType != 0x49a40000) {
                    t36 = t35->asset;
                    t37 = *(int *)((char *)t35 + 0xbc) & v4;
                    end_inside = false;
                    t38 = start_pos.x;
                    t39 = t37 != 0;
                    t40 = start_pos.y;
                    t41 = start_pos.z;
                    t42 = frame_dir.x;
                    t43 = frame_dir.y;
                    t44 = frame_dir.z;
                    ray.origin.x = t38;
                    ray.origin.y = t40;
                    ray.origin.z = t41;
                    ray.dir.x = t42;
                    ray.dir.y = t43;
                    ray.dir.z = t44;
                    ray.min_t = 0.0f;
                    ray.max_t = v1;
                    ray.flags = 3072;
                    if (t35->subType) {
                        if (t35->subType != 1) {
                            if (t35->subType != 4) {
                                collide = false;
                            } else {
                                t45 = *(int *)((char *)t35 + 0x184);
                                t46 = ((zPolygonalVolume *)t45)->RayHitsVolume(start_pos, end_pos, end_inside);
                                collide = t46;
                            }
                            v8 = collide;
                        } else {
                            t47 = *(float *)((char *)t36 + 0x11c);
                            t48 = t35->frame->mat.pos.y;
                            t49 = t47 * t47;
                            t50 = t35->frame->mat.pos.x;
                            t51 = t48 - end_pos.y;
                            t52 = t35->frame->mat.pos.z;
                            t53 = t50 - end_pos.x;
                            t54 = t51 * t51;
                            t55 = t52 - end_pos.z;
                            sphere.center.x = t50;
                            t56 = t53 * t53 + t54;
                            sphere.center.y = t48;
                            sphere.center.z = t52;
                            t57 = t55 * t55 + t56;
                            sphere.r = t47;
                            t58 = t57 <= t49;
                            end_inside = t58;
                            if (t58 == 1) {
                                v7 = true;
                            } else {
                                t59 = t48 - t40;
                                t60 = t50 - t38;
                                t61 = t52 - t41;
                                if (t61 * t61 + (t60 * t60 + t59 * t59) <= t49) {
                                    v6 = true;
                                } else {
                                    t62 = t61 * t44 + (t60 * t42 + t59 * t43);
                                    v5 = (t44 * -t62 + t61) * (t44 * -t62 + t61) + ((t42 * -t62 + t60) * (t42 * -t62 + t60) + (t43 * -t62 + t59) * (t43 * -t62 + t59)) <= t49;
                                    if (t62 < 0.0f || t55 * t44 + (t53 * t42 + t51 * t43) > 0.0f) {
                                        v5 = false;
                                    }
                                    v6 = v5;
                                }
                                v7 = v6;
                            }
                            v8 = v7;
                        }
                        v9 = v8;
                    } else {
                        t63 = t35->frame;
                        t64 = xRayHitsTrigger(start_pos, end_pos, *(const xMat4x3 *)t63, end_inside);
                        v9 = t64;
                    }
                    if (v9 && !t39 && !end_inside) {
                        if ((unsigned int)*(int *)((char *)t36 + 0x14c) != 1 || *(float *)((char *)t35 + 0x180) * ray.dir.z + (*(float *)((char *)t35 + 0x178) * ray.dir.x + *(float *)((char *)t35 + 0x17c) * ray.dir.y) <= 0.0f) {
                            if (t31) {
                                zEntEvent(this, 0, t35, 0x22475de5, 0, (ForceEvent)1);
                            } else {
                                if (t32) {
                                    zEntEvent(this, 0, t35, 0x22475de6, 0, (ForceEvent)1);
                                } else {
                                    if (t33) {
                                        zEntEvent(this, 0, t35, 0x22475de7, 0, (ForceEvent)1);
                                    } else {
                                        if (t34) {
                                            zEntEvent(this, 0, t35, 0x22475de8, 0, (ForceEvent)1);
                                        }
                                    }
                                }
                            }
                            zEntEvent(this, 0, t35, 0x8a812dd8, 0, (ForceEvent)1);
                            *(int *)((char *)t35 + 0xbc) = *(int *)((char *)t35 + 0xbc) | v4;
                            t65 = xglobals->players.numPlayers;
                            if (t65 > 0) {
                                t66 = t65 - 8;
                                if (t65 > 8) {
                                    if (t65 >= 0 && t65 <= 0x7ffffffe) {
                                        v10 = 1;
                                    } else {
                                        v10 = 0;
                                    }
                                    if (v10 && t66 > 0) {
                                        triggerTypes = 0;
                                        v11 = 0;
                                        for (int i67 = 0; i67 < (unsigned int)(t66 + 7) >> 3; i67++) {
                                            triggerTypes = (((((((triggerTypes | (8 << v11)) | (8 << v11 + 1)) | (8 << v11 + 2)) | (8 << v11 + 3)) | (8 << v11 + 4)) | (8 << v11 + 5)) | (8 << v11 + 6)) | (8 << v11 + 7);
                                            v11 += 8;
                                        }
                                        v12 = v11;
                                        testMask = triggerTypes;
                                    } else {
                                        v12 = 0;
                                        testMask = 0;
                                    }
                                    v13 = v12;
                                    v14 = testMask;
                                } else {
                                    v13 = 0;
                                    v14 = 0;
                                }
                                t68 = t65 - v13;
                                if (v13 < t65) {
                                    v15 = v14;
                                    v16 = v13;
                                    for (int i69 = 0; i69 < t68; i69++) {
                                        v15 |= 8 << v16;
                                        v16++;
                                    }
                                    v17 = v15;
                                } else {
                                    v17 = v14;
                                }
                                v18 = v17;
                            } else {
                                v18 = 0;
                            }
                            if (v18 == (*(int *)((char *)t35 + 0xbc) & 120)) {
                                zEntEvent(this, 0, t35, 0x8a812cc5, 0, (ForceEvent)1);
                            } else {
                                zEntEvent(this, 0, t35, 0x8a84d842, 0, (ForceEvent)1);
                            }
                        }
                    } else {
                        if (!t39 && end_inside) {
                            if ((unsigned int)*(int *)((char *)t36 + 0x14c) != 1 || *(float *)((char *)t35 + 0x180) * ray.dir.z + (*(float *)((char *)t35 + 0x178) * ray.dir.x + *(float *)((char *)t35 + 0x17c) * ray.dir.y) <= 0.0f) {
                                if (t31) {
                                    zEntEvent(this, 0, t35, 0x22475de5, 0, (ForceEvent)1);
                                } else {
                                    if (t32) {
                                        zEntEvent(this, 0, t35, 0x22475de6, 0, (ForceEvent)1);
                                    } else {
                                        if (t33) {
                                            zEntEvent(this, 0, t35, 0x22475de7, 0, (ForceEvent)1);
                                        } else {
                                            if (t34) {
                                                zEntEvent(this, 0, t35, 0x22475de8, 0, (ForceEvent)1);
                                            }
                                        }
                                    }
                                }
                                zEntEvent(this, 0, t35, 0x8a812dd8, 0, (ForceEvent)1);
                                *(int *)((char *)t35 + 0xbc) = *(int *)((char *)t35 + 0xbc) | v4;
                                t70 = xglobals->players.numPlayers;
                                if (t70 > 0) {
                                    t71 = t70 - 8;
                                    if (t70 > 8) {
                                        if (t70 >= 0 && t70 <= 0x7ffffffe) {
                                            v19 = 1;
                                        } else {
                                            v19 = 0;
                                        }
                                        if (v19 && t71 > 0) {
                                            v20 = 0;
                                            v21 = 0;
                                            for (int i72 = 0; i72 < (unsigned int)(t71 + 7) >> 3; i72++) {
                                                v20 = (((((((v20 | (8 << v21)) | (8 << v21 + 1)) | (8 << v21 + 2)) | (8 << v21 + 3)) | (8 << v21 + 4)) | (8 << v21 + 5)) | (8 << v21 + 6)) | (8 << v21 + 7);
                                                v21 += 8;
                                            }
                                            v22 = v21;
                                            v23 = v20;
                                        } else {
                                            v22 = 0;
                                            v23 = 0;
                                        }
                                        v24 = v22;
                                        v25 = v23;
                                    } else {
                                        v24 = 0;
                                        v25 = 0;
                                    }
                                    t73 = t70 - v24;
                                    if (v24 < t70) {
                                        v26 = v25;
                                        v27 = v24;
                                        for (int i74 = 0; i74 < t73; i74++) {
                                            v26 |= 8 << v27;
                                            v27++;
                                        }
                                        v28 = v26;
                                    } else {
                                        v28 = v25;
                                    }
                                    v29 = v28;
                                } else {
                                    v29 = 0;
                                }
                                if (v29 == (*(int *)((char *)t35 + 0xbc) & 120)) {
                                    zEntEvent(this, 0, t35, 0x8a812cc5, 0, (ForceEvent)1);
                                } else {
                                    zEntEvent(this, 0, t35, 0x8a84d842, 0, (ForceEvent)1);
                                }
                            }
                        }
                    }
                    if (v9 && !t39 && !end_inside) {
                        if ((unsigned int)*(int *)((char *)t36 + 0x14c) != 1 || *(float *)((char *)t35 + 0x180) * ray.dir.z + (*(float *)((char *)t35 + 0x178) * ray.dir.x + *(float *)((char *)t35 + 0x17c) * ray.dir.y) <= 0.0f) {
                            if (t31) {
                                zEntEvent(this, 0, t35, 0xdd3d4b1f, 0, (ForceEvent)1);
                            } else {
                                if (t32) {
                                    zEntEvent(this, 0, t35, 0xdd3d4b20, 0, (ForceEvent)1);
                                } else {
                                    if (t33) {
                                        zEntEvent(this, 0, t35, 0xdd3d4b21, 0, (ForceEvent)1);
                                    } else {
                                        if (t34) {
                                            zEntEvent(this, 0, t35, 0xdd3d4b22, 0, (ForceEvent)1);
                                        }
                                    }
                                }
                            }
                            zEntEvent(this, 0, t35, 0x36599286, 0, (ForceEvent)1);
                            t75 = *(int *)((char *)t35 + 0xbc) & ~(v4 | v4);
                            *(int *)((char *)t35 + 0xbc) = t75;
                            if (t75) {
                                zEntEvent(this, 0, t35, 0x365d3cf0, 0, (ForceEvent)1);
                            } else {
                                zEntEvent(this, 0, t35, 0x36599173, 0, (ForceEvent)1);
                            }
                        }
                    } else {
                        if (!end_inside && t39) {
                            if ((unsigned int)*(int *)((char *)t36 + 0x14c) != 1 || *(float *)((char *)t35 + 0x180) * ray.dir.z + (*(float *)((char *)t35 + 0x178) * ray.dir.x + *(float *)((char *)t35 + 0x17c) * ray.dir.y) <= 0.0f) {
                                if (t31) {
                                    zEntEvent(this, 0, t35, 0xdd3d4b1f, 0, (ForceEvent)1);
                                } else {
                                    if (t32) {
                                        zEntEvent(this, 0, t35, 0xdd3d4b20, 0, (ForceEvent)1);
                                    } else {
                                        if (t33) {
                                            zEntEvent(this, 0, t35, 0xdd3d4b21, 0, (ForceEvent)1);
                                        } else {
                                            if (t34) {
                                                zEntEvent(this, 0, t35, 0xdd3d4b22, 0, (ForceEvent)1);
                                            }
                                        }
                                    }
                                }
                                zEntEvent(this, 0, t35, 0x36599286, 0, (ForceEvent)1);
                                t76 = *(int *)((char *)t35 + 0xbc) & ~(v4 | v4);
                                *(int *)((char *)t35 + 0xbc) = t76;
                                if (t76) {
                                    zEntEvent(this, 0, t35, 0x365d3cf0, 0, (ForceEvent)1);
                                } else {
                                    zEntEvent(this, 0, t35, 0x36599173, 0, (ForceEvent)1);
                                }
                            }
                        }
                    }
                }
                i++;
            }
            *(int *)((char *)&gThisPlayer + 0x4) = 0;
            *(int *)&gThisPlayer = 0;
        }
    }
}
#endif

// 0x8016EB20, size 0x244, line 1141
void zPlayer::LoadCheckPoint() {
    this->frame->mat.pos = this->checkPoint.position;
    this->frame->rot.angle = this->checkPoint.rotation;
    *(xVec3 *)&this->frame->rot = xVec3::m_UnitAxisY;
    xMat3x3Euler((xMat3x3 *)this->frame, this->frame->rot.angle, 0.0f, 0.0f);
    this->model->Mat = *(const xMat4x3 *)this->frame;
    this->frame->oldmat = *(const xMat4x3 *)this->frame;
    this->characterGenVel = xVec3::m_Null;
    this->groundCharacterGenVel = xVec3::m_Null;
    this->impartedDraglessVel = this->impartedVel = xVec3::m_Null;
    this->impartedForce = this->impartedImpulse = xVec3::m_Null;
    this->currentSurfaceVelocity = this->targetSurfaceVelocity = xVec3::m_Null;
    this->frame->vel = xVec3::m_Null;
    this->zPlayerFlags |= 2;
    xVec3Copy(&this->floor_pos, &this->frame->mat.pos);
}

#ifdef NON_MATCHING
// 0x8016ED80, size 0x284, line 1159. Compiles, but does not match the original code.
void zPlayer::LoadCheckPointB(xVec3 a0, float a1) {
    this->frame->mat.pos.assign(a0.x, a0.y, a0.z);
    float t1 = a0.y;
    float t2 = a0.z;
    this->frame->rot.angle = a1;
    this->frame->rot.axis.assign(xVec3::m_UnitAxisY.x, xVec3::m_UnitAxisY.y, xVec3::m_UnitAxisY.z);
    xMat3x3Euler((xMat3x3 *)this->frame, this->frame->rot.angle, 0.0f, 0.0f);
    xMat4x3Copy(&this->model->Mat, &this->frame->mat);
    xMat4x3Copy(&this->frame->oldmat, &this->frame->mat);
    xVec3Copy(&this->characterGenVel, &xVec3::m_Null);
    xVec3Copy(&this->groundCharacterGenVel, &xVec3::m_Null);
    xVec3Copy(&this->impartedVel, &xVec3::m_Null);
    xEntFrame *t3 = this->frame;
    ((xVec3 *)&this->impartedDraglessVel.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    ((xVec3 *)&this->impartedImpulse.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    this->impartedForce.y = xVec3::m_Null.y;
    this->impartedForce.z = xVec3::m_Null.z;
    ((xVec3 *)&this->targetSurfaceVelocity.y)->assign(xVec3::m_Null.y, xVec3::m_Null.z, xVec3::m_Null.x);
    this->currentSurfaceVelocity.y = xVec3::m_Null.y;
    this->currentSurfaceVelocity.z = xVec3::m_Null.z;
    this->impartedDraglessVel.x = xVec3::m_Null.x;
    this->targetSurfaceVelocity.x = xVec3::m_Null.x;
    xVec3Copy(&t3->vel, &xVec3::m_Null);
    this->zPlayerFlags |= 2;
    xVec3Copy(&this->floor_pos, &this->frame->mat.pos);
    float t4 = this->frame->mat.pos.z;
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_merge00(this->frame->mat.pos.x, this->frame->mat.pos.y);
    tmp1.m_quad.m_b = ps_merge00(t4, 0.0f);
    this->pCharacterProxy->setPosition(tmp1);
}
#endif

// 0x8016F010, size 0x24, line 1185
void zPlayer::StoreCheckPoint(const zPlayerCheckPoint &a0) {
    this->checkPoint = a0;
}

#ifdef NON_MATCHING
// 0x8016F040, size 0x88, line 1195. Compiles, but does not match the original code.
zPlayer::zPlayer() {
    this->actionManager.actionList = 0;
    this->camFirstPerson.mPlayerOwner = 0;
    this->loaded_assetid = 0;
    this->lorezModelID = 0;
    this->depenetration_velocity = -1.0f;
    this->fallingTime = 0.0f;
    this->playerAnimTable = 0;
    this->camFirstPerson.mPlayerOwner = this;
}
#endif

// 0x8016F0D0, size 0x80, line 1266
void zPlayer::Render() {
    this->flags |= 32;
    if (((const zPlayer *)this)->zPlayerFlags & 64) {
        this->flags &= 223;
        this->zPlayerFlags = (this->zPlayerFlags | 512) & -1025;
        xEntRender(this);
        this->actionManager.currentAction->Render();
    }
}

#ifdef NON_MATCHING
// 0x8016F150, size 0x440, line 1294. Compiles, but does not match the original code.
void zPlayer::Reset() {
    this->floor_surface = pDefaultSurface;
    this->zPlayerFlags = ((this->zPlayerFlags & 0xffffbfff) & -1537) | 0x800000;
    this->flags |= 1;
    if (!(this->baseFlags & 512)) {
        if (this->model) {
            xModelShow(this->model);
        }
        if (this->visUpdate) {
            this->visUpdate(this);
        }
    }
    int t1 = this->zPlayerFlags;
    this->zPlayerFlags = (((t1 | 64) & 0xffff7fff) | 0x600000) & -3;
    this->npcAttacker[0].npcAttackerTotal = 0;
    this->npcAttacker[1].npcAttackerTotal = 0;
    this->npcAttacker[2].npcAttackerTotal = 0;
    this->npcAttacker[0].npcAttackerTotalLastFrame = 0;
    this->npcAttacker[1].npcAttackerTotalLastFrame = 0;
    this->npcAttacker[2].npcAttackerTotalLastFrame = 0;
    this->roundRobinMelee = 0;
    this->roundRobinTimeOut = 0.0f;
    this->enemyKilledComboTimer = 0.0f;
    this->enemyKilledCombo = 0;
    this->trigLastFramePos.x = 1e+38f;
    this->trigLastFramePos.y = 0.0f;
    this->trigLastFramePos.z = 0.0f;
    this->zPlayerFlags = ((((t1 | 64) & 0xffff7fff) | 0x600000) & -3) | 8;
    this->predictCurrDir.x = 0.0f;
    this->predictCurrDir.y = 1.0f;
    this->predictCurrDir.z = 0.0f;
    this->predictCurrVel = 0.0f;
    this->positionBuffer[0] = this->frame->mat.pos;
    this->positionBuffer[1] = this->frame->mat.pos;
    this->positionBuffer[2] = this->frame->mat.pos;
    this->positionBuffer[3] = this->frame->mat.pos;
    this->positionBuffer[4] = this->frame->mat.pos;
    this->positionBuffer[5] = this->frame->mat.pos;
    this->positionBuffer[6] = this->frame->mat.pos;
    this->positionBuffer[7] = this->frame->mat.pos;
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
    } else if (zGameModeGet() == 11) {
        zGameStateGet();
        this->ResetHealth();
    } else {
        this->ResetHealth();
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
    this->drv.flags = 2;
    this->model = this->hirezModel;
    if (this->hirezModel->Anim) {
        xAnimState *firstState = this->hirezModel->Anim->Table->StateList;
        xAnimSingle *single = this->hirezModel->Anim->Single;
        xAnimPlaySetState(single, firstState, 0.0f);
        if (firstState->BeforeEnter) {
            firstState->BeforeEnter(single->Play, firstState, single->Play->Object);
        }
    }
    if (globals.sceneCur->sceneID == 0x4d4e5553) {
        this->controlOff |= 2;
        if (this->playerInput) {
            this->playerInput->disabledTypes[2] = true;
        }
        this->controlOnEvent = 0;
    }
    this->currentIsNearLedgeValid = false;
    if (this->lorezModel != this->hirezModel) {
        this->lorezModel->Scale = this->hirezModel->Scale;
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

// 0x8016F5B0, size 0xA8, line 1456
bool zPlayer::IsLaunchFlying() {
    zPlayerAction *t1 = this->actionManager.currentAction;
    bool result = false;
    unsigned int v1;
    if (t1) {
        v1 = t1->GetID();
    } else {
        v1 = -1;
    }
    if (v1 == 14) {
        zPlayerAction *t2 = this->actionManager.currentAction;
        unsigned int v2;
        if (t2) {
            v2 = t2->GetID();
        } else {
            v2 = -1;
        }
        zPlayerAction *t3 = this->actionManager.actionList[v2];
        if (((zPlayerActionLaunch *)t3)->IsFlying()) {
            result = true;
        }
    }
    return result;
}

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
inline bool inl654196_0(int t5) { return t5 && (unsigned int)*(int *)((char *)t5 + 0x8) == 0x49a90000; }
inline bool inl654196_1(int t13) { return t13 && (unsigned int)*(int *)((char *)t13 + 0x8) == 0x49a90000; }
void zPlayer::UpdatePlayerDrive(float dt) {
    xEntDrive *t1;
    xEnt *t6;
    int v3;
    int v4;
    xEnt *t3;
    int t13;
    int t14;
    int t15;
    xEnt *t2;
    int t5;
    xEnt *t8;
    xEnt *t7;
    xEntFrame *t10;
    xEnt *t11;
    unsigned int t12;
    unsigned int t4;
    xEntFrame *t9;
    t1 = &this->drv;
    t2 = this->drv.oldDriver;
    if (t2 && !(t2->chkby & 16)) {
        this->drv.influenceOfOldDriver = 0.0f;
    }
    t3 = this->drv.oldDriver;
    if (t3) {
        t4 = t3->baseType;
        if (t4 != 0x49810280 && t4 != 0x49d60000 && t4 != 0x499a0000 && t4 != 0x49815200) {
            if (t4 == 0x49ca0000) {
                t5 = *(int *)((char *)t3 + 0xb8);
                if (!inl654196_0(t5)) {
                    if (t4 != 0x49880000) {
                        if (this->drv.influenceOfOldDriver == 0.0f) {
                            this->drv.oldDriver = 0;
                            this->drv.outroTime = 0.0f;
                        }
                    } else {
                        if (this->drv.influenceOfOldDriver == 0.0f) {
                            this->drv.oldDriver = 0;
                            this->drv.outroTime = 0.0f;
                            if (*(unsigned short *)((char *)*(int *)((char *)t3 + 0xbc) + 0x2) & 32) {
                                zPlatform_Shake((zPlatform *)t3, dt, 0.2f, 37.699112f);
                            }
                        }
                    }
                } else {
                    if (this->drv.influenceOfOldDriver == 0.0f) {
                        this->drv.oldDriver = 0;
                        this->drv.outroTime = 0.0f;
                    }
                }
            } else {
                if (t4 != 0x49880000) {
                    if (this->drv.influenceOfOldDriver == 0.0f) {
                        this->drv.oldDriver = 0;
                        this->drv.outroTime = 0.0f;
                    }
                } else {
                    if (this->drv.influenceOfOldDriver == 0.0f) {
                        this->drv.oldDriver = 0;
                        this->drv.outroTime = 0.0f;
                        if (*(unsigned short *)((char *)*(int *)((char *)t3 + 0xbc) + 0x2) & 32) {
                            zPlatform_Shake((zPlatform *)t3, dt, 0.2f, 37.699112f);
                        }
                    }
                }
            }
        } else {
            if (this->drv.influenceOfOldDriver == 0.0f) {
                this->drv.oldDriver = 0;
                this->drv.outroTime = 0.0f;
            }
        }
    }
    t6 = this->floor_entity;
    if (!t6) {
        t7 = this->drv.driver;
        if (t7) {
            zEntEvent(0, 0, t7, 0x1c261d83, 0, (ForceEvent)1);
            if (!this->IsJumping()) {
                t8 = this->drv.driver;
                if (t8->baseType == 0x49880000) {
                    t9 = t8->frame;
                    t10 = this->frame;
                    t10->vel.x = t10->vel.x + t9->oldvel.x;
                    t10->vel.y = t10->vel.y + t9->oldvel.y;
                    t10->vel.z = t10->vel.z + t9->oldvel.z;
                    xEntDriveDismount(t1, 0.0f);
                } else {
                    xEntDriveDismount(t1, 1.0f);
                }
            } else {
                xEntDriveDismount(t1, 0.3f);
            }
        }
    } else {
        t11 = this->drv.driver;
        if (t6 != t11) {
            if (t11) {
                zEntEvent(0, 0, t11, 0x1c261d83, 0, (ForceEvent)1);
                xEntDriveDismount(t1, 0.3f);
            }
            t12 = t6->baseType;
            if (t12 == 0x499a0000) {
                xEntDriveMount(t1, t6, 0.15f);
            } else {
                if (t12 == 0x49815200) {
                    if (*(unsigned char *)((char *)*(int *)((char *)t6 + 0xb8) + 0x45) == 1 && t6->driver) {
                        xEntDriveMount(t1, t6, -0.01f);
                    }
                } else {
                    if (t12 == 0x49ca0000) {
                        t13 = *(int *)((char *)t6 + 0xb8);
                        if (inl654196_1(t13)) {
                            zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                            xEntDriveMount(t1, t6, -0.01f);
                        } else {
                            if (t12 == 0x49d60000) {
                                zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                                xEntDriveMount(t1, t6, -0.01f);
                            } else {
                                if (t6->baseType == 0x49810280) {
                                    t14 = *(int *)((char *)t6 + 0x134);
                                    v3 = 0;
                                    if (t14) {
                                        v3 = (*(unsigned char *)((char *)t14 + 0x42) >> 4) & 1;
                                    }
                                    if (v3) {
                                        zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                                        xEntDriveMount(t1, t6, -0.01f);
                                    } else {
                                        if (t12 == 0x49880000 && *(unsigned short *)((char *)t6 + 0x16e) & 1) {
                                            xEntDriveMount(t1, t6, -0.01f);
                                            zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                                            if (*(unsigned short *)((char *)*(int *)((char *)t6 + 0xbc) + 0x2) & 32) {
                                                zPlatform_Shake((zPlatform *)t6, dt, 0.2f, 37.699112f);
                                            }
                                        }
                                    }
                                } else {
                                    if (t12 == 0x49880000 && *(unsigned short *)((char *)t6 + 0x16e) & 1) {
                                        xEntDriveMount(t1, t6, -0.01f);
                                        zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                                        if (*(unsigned short *)((char *)*(int *)((char *)t6 + 0xbc) + 0x2) & 32) {
                                            zPlatform_Shake((zPlatform *)t6, dt, 0.2f, 37.699112f);
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (t12 == 0x49d60000) {
                            zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                            xEntDriveMount(t1, t6, -0.01f);
                        } else {
                            if (t6->baseType == 0x49810280) {
                                t15 = *(int *)((char *)t6 + 0x134);
                                v4 = 0;
                                if (t15) {
                                    v4 = (*(unsigned char *)((char *)t15 + 0x42) >> 4) & 1;
                                }
                                if (v4) {
                                    zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                                    xEntDriveMount(t1, t6, -0.01f);
                                } else {
                                    if (t12 == 0x49880000 && *(unsigned short *)((char *)t6 + 0x16e) & 1) {
                                        xEntDriveMount(t1, t6, -0.01f);
                                        zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                                        if (*(unsigned short *)((char *)*(int *)((char *)t6 + 0xbc) + 0x2) & 32) {
                                            zPlatform_Shake((zPlatform *)t6, dt, 0.2f, 37.699112f);
                                        }
                                    }
                                }
                            } else {
                                if (t12 == 0x49880000 && *(unsigned short *)((char *)t6 + 0x16e) & 1) {
                                    xEntDriveMount(t1, t6, -0.01f);
                                    zEntEvent(this, 0, t6, 0x524c336d, 0, (ForceEvent)1);
                                    if (*(unsigned short *)((char *)*(int *)((char *)t6 + 0xbc) + 0x2) & 32) {
                                        zPlatform_Shake((zPlatform *)t6, dt, 0.2f, 37.699112f);
                                    }
                                }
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
    ret_.ScaleDiff(this->positionBuffer[(gFrameCount - 1) & 7], this->positionBuffer[gFrameCount & 7], 1.0f / this->bufferFrameRate);
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80170080, size 0x3B4, line 1853. Compiles, but does not match the original code.
void zPlayer::Update_Prediction(float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
    xMat3x3 rotMat;
    float t2 = a1 * a2;
    float t4 = *(float *)((char *)this + 0x718);
    float t6 = *(float *)((char *)this + 0x728) * a2;
    if (a3) {
        if (t4 <= 0.05f && t4 >= -0.05f) {
            float t7 = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x58);
            float t8 = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x54);
            float t9 = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x50);
            *(float *)a0 = t9;
            *(float *)((char *)a0 + 0x4) = t8;
            *(float *)((char *)a0 + 0x8) = t7;
            if (t6 > 0.05f) {
                float t10 = a1 * t6;
                *(float *)a0 = *(float *)((char *)this + 0x71c) * t10 + t9;
                *(float *)((char *)a0 + 0x4) = *(float *)((char *)this + 0x720) * t10 + t8;
                *(float *)((char *)a0 + 0x8) = *(float *)((char *)this + 0x724) * t10 + t7;
            }
        } else {
            xMat3x3RotY(&rotMat, t4 * t2);
            float t11 = rotMat.at.x * *(float *)((char *)this + 0x708) + (rotMat.right.x * *(float *)((char *)this + 0x700) + rotMat.up.x * *(float *)((char *)this + 0x704));
            float t12 = rotMat.at.y * *(float *)((char *)this + 0x708) + (rotMat.right.y * *(float *)((char *)this + 0x700) + rotMat.up.y * *(float *)((char *)this + 0x704));
            float t13 = rotMat.at.z * *(float *)((char *)this + 0x708) + (rotMat.right.z * *(float *)((char *)this + 0x700) + rotMat.up.z * *(float *)((char *)this + 0x704));
            *(float *)a0 = t11;
            *(float *)((char *)a0 + 0x4) = t12;
            *(float *)((char *)a0 + 0x8) = t13;
            *(float *)a0 = t11 + *(float *)((char *)this + 0x70c);
            *(float *)((char *)a0 + 0x4) = t12 + *(float *)((char *)this + 0x710);
            *(float *)((char *)a0 + 0x8) = t13 + *(float *)((char *)this + 0x714);
        }
    } else {
        float t14 = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x58);
        float t15 = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x54);
        float t16 = *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x50);
        *(float *)a0 = t16;
        *(float *)((char *)a0 + 0x4) = t15;
        *(float *)((char *)a0 + 0x8) = t14;
        if (t6 > 0.05f) {
            float t17 = a1 * t6;
            *(float *)a0 = *(float *)((char *)this + 0x71c) * t17 + t16;
            *(float *)((char *)a0 + 0x4) = *(float *)((char *)this + 0x720) * t17 + t15;
            *(float *)((char *)a0 + 0x8) = *(float *)((char *)this + 0x724) * t17 + t14;
        }
    }
    if (a4) {
        *(float *)((char *)a0 + 0x4) = ((VObj_1C_62_7733 *)this)->f62(t2);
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
    this->roundRobinTimeOut -= dt;
    if (this->roundRobinTimeOut <= 0.0f) {
        this->RoundRobinAttacking();
        this->roundRobinTimeOut = 5.0f;
    }
    this->enemyKilledComboTimer -= dt;
    if (this->enemyKilledComboTimer <= 0.0f) {
        this->enemyKilledComboTimer = 0.0f;
        this->enemyKilledCombo = 0;
    }
    if ((unsigned int)((((const zPlayer *)this)->zPlayerFlags >> 11) & 1) != (unsigned int)((((const zPlayer *)this)->zPlayerFlags >> 12) & 1)) {
        if ((((const zPlayer *)this)->zPlayerFlags >> 11) & 1) {
            this->zPlayerFlags |= 4096;
        } else {
            this->zPlayerFlags &= 0xffffefff;
        }
    }
    if (xEntGetAnimFlags(this) & 0x2000000) {
        this->idleAnimationTimer += dt;
    } else {
        this->idleAnimationTimer = 0.0f;
    }
    this->zPlayerFlags = (this->zPlayerFlags & -513) | 1024;
    this->Update_Fall(dt);
    if (this->controlOffTimer > 0.0f) {
        this->controlOffTimer -= dt;
        if (this->controlOffTimer < 0.0f) {
            this->controlOffTimer = 0.0f;
        }
    }
    if (!(int)this->controlOff) {
        this->controlOnTime += dt;
    }
    float t1 = this->frame->mat.pos.x - this->frame->oldmat.pos.x;
    xVec3 dpos;
    dpos.Sub(this->frame->mat.pos, this->frame->oldmat.pos);
    if ((0.0f != t1 || 0.0f != dpos.y) || 0.0f != dpos.z) {
        reactiveAnimSpeed = dpos.length() / dt;
        if (reactiveAnimSpeed > 1.0f) {
            reactiveAnimSpeed = 0.7f * ((reactiveAnimSpeed - 1.0f) / 3.0f) + 0.3f;
            if (reactiveAnimSpeed > 1.0f) {
                reactiveAnimSpeed = 1.0f;
            }
        }
    }
    this->currentIsNearLedgeValid = false;
    int t2 = this->viewportIndex;
    zCam *t3 = zViewportGetCamera(t2);
    xVec3 *cameraPos = &t3->camGroup.mat.pos;
    xVec3 *at = &t3->camGroup.mat.at;
    xEntFrame *t4 = this->frame;
    xVec3 up;
    up.assign(t3->camGroup.mat.up.x / -1.0f, t3->camGroup.mat.up.y / -1.0f, t3->camGroup.mat.up.z / -1.0f);
    int listenerIndex;
    xVec3 pos;
    xVec3 vel;
    if (xglobals->players.numPlayers > 1) {
        float t5 = t4->mat.pos.x;
        pos.assign(t5, t4->mat.pos.y, t4->mat.pos.z);
        float t6 = t4->mat.pos.y;
        float t7 = t4->mat.pos.z;
        vel.Sub(pos, t4->oldmat.pos);
        listenerIndex = this->playerIndex;
    } else {
        float t8 = t4->mat.pos.x;
        float t9 = cameraPos->y;
        float t10 = t4->mat.pos.y;
        xVec3 dir;
        dir.x = cameraPos->x - t8;
        dir.ScaleDiff(*cameraPos, t4->mat.pos, 0.3f);
        pos.assign(t8 + dir.x, t4->mat.pos.y + (t9 - t10) * 0.3f, t4->mat.pos.z + dir.z);
        dir.y = t9 - t10;
        float t11 = t4->mat.pos.y;
        float t12 = t11 + (t9 - t10) * 0.3f;
        float t13 = t4->mat.pos.z;
        float t14 = t13 + dir.z;
        vel.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
        listenerIndex = this->playerIndex;
    }
    if (globals.sceneCur->sceneID - 0x574d0000 - 18227 <= 1) {
        listenerIndex = 0;
        pos.assign(cameraPos->x, cameraPos->y, cameraPos->z);
        float t15 = cameraPos->y;
        float t16 = cameraPos->z;
    }
    if (!(int)this->controlOff) {
        zSoundModule::Set3DListenerAttributes(listenerIndex, (FMOD_VECTOR *)&pos, (FMOD_VECTOR *)&vel, (FMOD_VECTOR *)at, (FMOD_VECTOR *)&up);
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
    if (globals.sceneCur->sceneID == 0x4d473145) {
        return false;
    }
    if (!this->IsFloorColliding()) {
        return false;
    }
    xVec3 pos = this->frame->mat.pos;
    xVec3 dir = this->frame->mat.at;
    float t1 = dir.x;
    float t2 = dir.y;
    float t3 = dir.z;
    dir.x *= 0.5f;
    dir.y *= 0.5f;
    dir.z *= 0.5f;
    pos.x += dir.x;
    pos.y = pos.y + 0.5f + dir.y;
    pos.z += dir.z;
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

// 0x801716F0, size 0xF8, line 2856
zPlayer *zPlayer::GetClosest(const xVec3 &pos, float a1) {
    int psize = xglobals->players.numPlayers;
    float closestDist2 = a1;
    zPlayer *closest = 0;
    int i = 0;
    float distance2;
    for (; i < psize; i++) {
        if (!xglobals->players.playerArray[i]->IsDead()) {
            xVec3 &t1 = xglobals->players.playerArray[i]->model->Mat.pos;
            distance2 = pos.x - t1.x;
            xVec3 displacement;
            displacement.y = pos.y - t1.y;
            displacement.x = distance2;
            displacement.z = pos.z - t1.z;
            distance2 = displacement.dot(displacement);
            if (distance2 <= closestDist2) {
                closestDist2 = distance2;
                closest = xglobals->players.playerArray[i];
            }
        }
    }
    return closest;
}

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
    zNPCBase *t1 = this->roundRobinMelee;
    if (!t1) {
        return;
    }
    int t2 = this->npcAttacker[0].npcAttackerTotal;
    if (t2 <= 0) {
        return;
    }
    int foundIdx = 0;
    int i = 0;
    int v2 = foundIdx;
    zPlayer *v1;
    for (v1 = this; i < t2; i++, v1 = (zPlayer *)((char *)v1 + 0x4)) {
        if (t1 == v1->npcAttacker[0].npcAttacker[0]) {
            foundIdx = i;
            v2 = foundIdx;
            break;
        }
    }
    foundIdx = v2 + 1;
    if (foundIdx >= t2) {
        foundIdx = 0;
    }
    this->roundRobinMelee = (zNPCBase *)*(int *)((char *)this + foundIdx * 4 + 0x7c4);
}
#endif

#ifdef NON_MATCHING
// 0x801718C0, size 0x140, line 3013. Compiles, but does not match the original code.
void zPlayer::KillAllPlayers(zHitSource source) {
    int psize = xglobals->players.numPlayers;
    int i = 0;
    zCombatDamageInfo damageInfo;
    void *v1;
    float v2;
    for (; i < psize; i++) {
        zPlayer *t1 = xglobals->players.playerArray[i];
        if (!t1->IsDead()) {
            v1 = xglobals->players.playerArray[i]->render == xSkyDome_EmptyRender ? 0 : xglobals->players.playerArray[i]->user_data;
            v2 = v1 ? *(float *)((char *)v1 + 0x20) : 0.0f;
            damageInfo.from = 0;
            damageInfo.damage = v2;
            damageInfo.source = source;
            damageInfo.target = (zHitTarget)0;
            xVec3Copy(&damageInfo.knockback, &xVec3::m_Null);
            xVec3Copy(&damageInfo.hitLocation, &xVec3::m_Null);
            xVec3Copy(&damageInfo.direction, &xVec3::m_Null);
            damageInfo.flags = 0;
            damageInfo.flags |= 2;
            xglobals->players.playerArray[i]->Damage(damageInfo);
        }
    }
}
#endif

// 0x80171A00, size 0x40, line 3030
bool zPlayer::AllControlOff() {
    int i;
    for (i = 0; i < xglobals->players.numPlayers; i++) {
        if (!xglobals->players.playerArray[i]->controlOff) {
            return false;
        }
    }
    return true;
}

// 0x80171A40, size 0x54, line 3043
void zPlayer::TurnAllControlsOff(zControlOwner owner) {
    for (int i = 0; i < xglobals->players.numPlayers; i++) {
        char *p = (char *)xglobals->players.playerArray[i];
        *(int *)(p + 0x6a0) |= owner;
        char *q = *(char **)(p + 0x6bc);
        if (q) *(bool *)(q + 0x34) = true;
    }
}

// 0x80171AA0, size 0x68, line 3052
void zPlayer::TurnAllControlsOn(zControlOwner a0) {
    int i = 0;
    for (; i < xglobals->players.numPlayers; i++) {
        zPlayer *t1 = xglobals->players.playerArray[i];
        unsigned int t2 = t1->controlOff;
        t1->controlOff &= ~(a0 | a0);
        if (!t1->controlOff && t1->playerInput && t1->playerInput->curPad) {
            t1->playerInput->disabledTypes[2] = false;
        }
    }
}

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
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 ret_;
    xVec3 targetSurfaceVelocityDirection;
    xVec3 result;
    xVec3 velocity;
    static float tim_smoothDT = 0.03333333507180214f;
    float t3;
    float t23;
    float t22;
    float t35;
    float t10;
    float t19;
    float t26;
    float t28;
    float t31;
    float t34;
    float t44;
    float t46;
    float t48;
    float t56;
    float t59;
    float t12;
    float t17;
    float t18;
    float t21;
    float t27;
    float t30;
    float t33;
    float t39;
    float t43;
    float t45;
    float t47;
    float t55;
    float t20;
    float t25;
    float t32;
    float t41;
    float mass;
    float t50;
    float t53;
    float t4;
    float t16;
    float t24;
    float t29;
    float t38;
    Sext::SurfaceGamePlay *t42;
    float t51;
    float t58;
    float dragRate;
    float t40;
    float t54;
    float t57;
    float t11;
    float minDrag;
    float t37;
    float t52;
    float t15;
    float t36;
    float v1;
    float t49;
    float t13;
    float t2;
    float t14;
    t2 = 1.0f / this->pWeight;
    t3 = 0.9f * tim_smoothDT + 0.1f * a0;
    t4 = this->impartedForce.z * t2 * t3 * t3;
    t10 = this->impartedImpulse.z * t2 * t3;
    t11 = this->impartedImpulse.x * t2 * t3 + this->impartedForce.x * t2 * t3 * t3;
    t12 = this->impartedImpulse.y * t2 * t3 + this->impartedForce.y * t2 * t3 * t3;
    tim_smoothDT = t3;
    t13 = this->impartedVel.y + t12;
    t14 = this->impartedVel.x + t11;
    t15 = this->impartedVel.z + (t10 + t4);
    t16 = t14 + this->characterGenVel.x + this->impartedDraglessVel.x;
    t17 = t15 + this->characterGenVel.z + this->impartedDraglessVel.z;
    *(float *)((char *)&velocity + 0x4) = t13 + this->characterGenVel.y + this->impartedDraglessVel.y;
    t18 = velocity.y * velocity.y;
    *((float *)&velocity) = t16;
    t19 = velocity.x;
    *(float *)((char *)&velocity + 0x8) = t17;
    t20 = t19 * t19 + t18;
    t21 = velocity.z;
    this->impartedVel.x = t14;
    t22 = t21 * t21 + t20;
    this->impartedVel.y = t13;
    this->impartedVel.z = t15;
    this->impartedImpulse = xVec3::m_Null;
    t23 = t22 * xrsqrt(t22);
    if (this->IsFloorColliding()) {
        minDrag = 0.001f;
        dragRate = 0.85f;
    } else {
        minDrag = 0.001f;
        dragRate = 1.0f;
    }
    if (t23 * t3 > minDrag) {
        t24 = velocity.z * t3;
        t25 = velocity.y * t3;
        t26 = t23 * (1.0f - dragRate);
        result.x = velocity.x * t3;
        result.y = t25;
        result.z = t24;
        if (t26 > minDrag) {
            t27 = this->impartedVel.y * dragRate;
            t28 = this->impartedVel.z * dragRate;
            this->impartedVel.x = this->impartedVel.x * dragRate;
            this->impartedVel.y = t27;
            this->impartedVel.z = t28;
        } else {
            t29 = (t23 - minDrag) / t23;
            t30 = this->impartedVel.y * t29;
            t31 = this->impartedVel.z * t29;
            this->impartedVel.x = this->impartedVel.x * t29;
            this->impartedVel.y = t30;
            this->impartedVel.z = t31;
        }
    } else {
        t32 = xVec3::m_Null.x;
        t33 = xVec3::m_Null.y;
        t34 = xVec3::m_Null.z;
        this->impartedVel = xVec3::m_Null;
        result.x = t32;
        result.y = t33;
        result.z = t34;
    }
    t35 = this->targetSurfaceVelocity.z * this->targetSurfaceVelocity.z + (this->targetSurfaceVelocity.x * this->targetSurfaceVelocity.x + this->targetSurfaceVelocity.y * this->targetSurfaceVelocity.y);
    if (t35 != 0.0f) {
        t36 = t35 * xrsqrt(t35);
        t37 = 1.0f / t36;
        *(int *)((char *)&targetSurfaceVelocityDirection + 0x4) = *(int *)((char *)this + 0xf38);
        *((int *)&targetSurfaceVelocityDirection) = *(int *)((char *)this + 0xf34);
        t38 = targetSurfaceVelocityDirection.y * t37;
        t39 = targetSurfaceVelocityDirection.x;
        *(int *)((char *)&targetSurfaceVelocityDirection + 0x8) = *(int *)((char *)this + 0xf3c);
        t40 = t39 * t37;
        t41 = targetSurfaceVelocityDirection.z * t37;
        t42 = this->pSurface;
        t43 = this->currentSurfaceVelocity.x * t40 + this->currentSurfaceVelocity.y * t38;
        t44 = this->currentSurfaceVelocity.z;
        targetSurfaceVelocityDirection.x = t40;
        t45 = t44 * t41 + t43;
        targetSurfaceVelocityDirection.y = t38;
        targetSurfaceVelocityDirection.z = t41;
        if (t42) {
            mass = t42->Friction;
        } else {
            mass = 0.5f;
        }
        t46 = t3 * (9.8f * mass) + t45;
        if (t36 < t46) {
            v1 = t36;
        } else {
            v1 = t46;
        }
        t47 = targetSurfaceVelocityDirection.y * v1;
        t48 = targetSurfaceVelocityDirection.z * v1;
        this->currentSurfaceVelocity.x = targetSurfaceVelocityDirection.x * v1;
        this->currentSurfaceVelocity.y = t47;
        this->currentSurfaceVelocity.z = t48;
    } else {
        this->currentSurfaceVelocity = xVec3::m_Null;
    }
    t49 = xVec3::m_Null.x;
    t50 = this->currentSurfaceVelocity.z * t3;
    t51 = result.x + this->currentSurfaceVelocity.x * t3;
    t52 = xVec3::m_Null.y;
    t53 = result.y + this->currentSurfaceVelocity.y * t3;
    t54 = xVec3::m_Null.z;
    result.x = t51;
    t55 = result.z;
    result.y = t53;
    t56 = t55 + t50;
    t57 = *((int *)&result);
    this->targetSurfaceVelocity.x = t49;
    t58 = *(int *)((char *)&result + 0x4);
    result.z = t56;
    this->targetSurfaceVelocity.y = t52;
    t59 = *(int *)((char *)&result + 0x8);
    this->targetSurfaceVelocity.z = t54;
    this->motionAppliedThisFrame.x = t51;
    this->motionAppliedThisFrame.y = t53;
    this->motionAppliedThisFrame.z = t56;
    *((int *)&ret_) = t57;
    *(int *)((char *)&ret_ + 0x4) = t58;
    *(int *)((char *)&ret_ + 0x8) = t59;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80172260, size 0x220, line 3237. Compiles, but does not match the original code.
void zPlayer::FeedbackMotion(xVec3 a0, float a1) {
    xVec3 motionResisted;
    float motionResistMag = 9.9999994e-11f;
    motionResisted.Sub(a0, this->motionAppliedThisFrame);
    float v1;
    if (motionResisted.dot(motionResisted) < motionResistMag) {
        v1 = 0.0f;
    } else {
        v1 = motionResisted.length();
        motionResistMag = motionResisted.z * (1.0f / v1);
        motionResisted.assign(motionResisted.x * (1.0f / v1), motionResisted.y * (1.0f / v1), motionResistMag);
    }
    if (v1 > 0.05f) {
        float resistedDot = ((const zPlayer *)this)->characterGenVel.x;
        if (motionResisted.z * ((const zPlayer *)this)->characterGenVel.z + (motionResisted.x * resistedDot + motionResisted.y * ((const zPlayer *)this)->characterGenVel.y) < 0.0f) {
            motionResisted.Scale(0.5f * (motionResisted.z * ((const zPlayer *)this)->characterGenVel.z + (motionResisted.x * resistedDot + motionResisted.y * ((const zPlayer *)this)->characterGenVel.y)));
            this->characterGenVel.Sub(motionResisted);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80172480, size 0x26C, line 3256. Compiles, but does not match the original code.
void zPlayer::ApplyCharacterGenVelocity(xVec3 _vel, float dt) {
    if (this->IsFloorColliding()) {
        this->characterGenVel.x = this->characterGenVel.x * this->characterMomentum + _vel.x * (1.0f - this->characterMomentum);
        float t1 = this->characterGenVel.y * this->characterMomentum + _vel.y * (1.0f - this->characterMomentum);
        this->characterGenVel.y = t1;
        float t2 = this->characterGenVel.z * this->characterMomentum + _vel.z * (1.0f - this->characterMomentum);
        this->characterGenVel.z = t2;
        if (!this->cheatMode && !(this->zPlayerFlags & 16) && this->characterMomentum > 0.5f && !(this->model->Anim->Single->State->Data->FileFlags & 0x100000)) {
            float t3 = globals.sceneCur->gravity;
            float frictionNormal = this->floor_normal.y * t3;
            xVec3 gravSurface;
            *(float *)((char *)&gravSurface + 0x4) = this->floor_normal.y * -frictionNormal;
            *((float *)&gravSurface) = this->floor_normal.x * -frictionNormal;
            *(float *)((char *)&gravSurface + 0x8) = this->floor_normal.z * -frictionNormal;
            float t4 = gravSurface.y;
            gravSurface.y += t3;
            float t5 = gravSurface.z * dt * this->characterMomentum;
            this->characterGenVel.x += gravSurface.x * dt * this->characterMomentum;
            this->characterGenVel.y += gravSurface.y * dt * this->characterMomentum;
            this->characterGenVel.z += t5;
        }
        this->groundCharacterGenVel = this->characterGenVel;
        return;
    }
    float t6 = _vel.z + this->groundCharacterGenVel.z;
    float t7 = _vel.y + this->groundCharacterGenVel.y;
    this->characterGenVel.x = _vel.x + this->groundCharacterGenVel.x;
    this->characterGenVel.y = t7;
    this->characterGenVel.z = t6;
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

// 0x80172740, size 0x88, line 3325
void zPlayer::ClearAllBasicPhysics() {
    this->characterGenVel = xVec3::m_Null;
    this->groundCharacterGenVel = xVec3::m_Null;
    this->impartedVel = xVec3::m_Null;
    this->impartedDraglessVel = xVec3::m_Null;
    this->impartedImpulse = xVec3::m_Null;
    this->impartedForce = xVec3::m_Null;
    this->targetSurfaceVelocity = xVec3::m_Null;
    this->currentSurfaceVelocity = xVec3::m_Null;
    this->frame->vel = xVec3::m_Null;
}

// 0x801727D0, size 0x20, line 3339
xVec3 zPlayer::GetPositionToTarget() {
    return this->model->Mat.pos;
}
