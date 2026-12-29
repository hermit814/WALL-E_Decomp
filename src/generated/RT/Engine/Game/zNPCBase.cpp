// 0x800F3FA0, size 0x58, line 46
zNPCBase::zNPCBase() {
    this->npcLogic = 0;
    this->npcEntity = 0;
    this->npcSteeringOld = 0;
    this->npcSteering = 0;
    this->npcPerception = 0;
    this->npcCombat = 0;
    this->npcFX = 0;
    this->npcExtraModels[0] = 0;
    this->npcExtraModels[1] = 0;
    this->npcInfoNodesFront = 0;
    this->parentGroup = 0;
    *(unsigned char *)((char *)this + 0x50) = *(unsigned char *)((char *)this + 0x50) & 0xffffff00;
    this->updating = false;
}

// 0x800F4000, size 0x2C, line 76
void zNPCBase::EventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_2_11E0 *)a1)->f2(a0, a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x800F4030, size 0x474, line 83. Compiles, but does not match the original code.
void zNPCBase::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    OneLiner *t2;
    OneLiner *v1;
    zNPCLogic *t1;
    bool v2;
    switch ((int)a2) {
    case -1145336113:
        *(unsigned char *)((char *)this + 0x50) = (((*(unsigned char *)((char *)this + 0x50) | 64) << 1) & 128) | ((*(unsigned char *)((char *)this + 0x50) | 64) & 0xffffff7f);
        if (!((*(unsigned char *)((char *)this + 0x50) >> 5) & 1)) {
            if (!this->BaseActivate()) {
                this->BaseDeactivate();
                return;
            }
            return;
        }
        return;
    case 134611371:
        this->quietKill = false;
        *(unsigned char *)((char *)this + 0x50) = (((((*(unsigned char *)((char *)this + 0x50) & 0xffffffbf) | ((this->npcAsset->EnemyFlags & 0x1) << 6)) << 1) & 128) | (((*(unsigned char *)((char *)this + 0x50) & 0xffffffbf) | ((this->npcAsset->EnemyFlags & 0x1) << 6)) & 0xffffff7f)) & -17;
        xVec3Copy(&this->npcStatus.lastPos, (const xVec3 *)&this->npcAsset->EntAsset.Pos);
        xVec3Copy(&this->npcStatus.lastOrientation, (const xVec3 *)&this->npcAsset->EntAsset.Orientation);
        this->npcStatus.lastStatus = (eNPCStatus)0;
        this->ResetAllComponents(&this->npcStatus);
        if (this->activated) {
            this->BaseDeactivate();
        }
        this->Reset();
        *(unsigned char *)((char *)this + 0x50) = (((*(unsigned char *)((char *)this + 0x50) | 64) << 1) & 128) | ((*(unsigned char *)((char *)this + 0x50) | 64) & 0xffffff7f);
        break;
    case -1464258489:
        this->quietKill = false;
        *(unsigned char *)((char *)this + 0x50) = (((((*(unsigned char *)((char *)this + 0x50) & 0xffffffbf) | ((this->npcAsset->EnemyFlags & 0x1) << 6)) << 1) & 128) | (((*(unsigned char *)((char *)this + 0x50) & 0xffffffbf) | ((this->npcAsset->EnemyFlags & 0x1) << 6)) & 0xffffff7f)) & -17;
        xVec3Copy(&this->npcStatus.lastPos, (const xVec3 *)&this->npcAsset->EntAsset.Pos);
        xVec3Copy(&this->npcStatus.lastOrientation, (const xVec3 *)&this->npcAsset->EntAsset.Orientation);
        this->npcStatus.lastStatus = (eNPCStatus)0;
        this->ResetAllComponents(&this->npcStatus);
        if (this->activated) {
            this->BaseDeactivate();
        }
        this->Reset();
        break;
    case 169869610: {
        t1 = this->npcLogic;
        if (t1 && t1->SystemEvent(a0, a1, a2, a3)) {
            return;
        }
        if (this->alive) {
            this->alive = false;
            *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
            if (!((*(unsigned char *)((char *)this + 0x51) >> 6) & 1) && !((*(unsigned char *)((char *)this + 0x51) >> 7) & 1)) {
                t2 = gOneLinerSystem.pEventOneLinerList;
                for (v1 = t2; v1; v1 = v1->pNext) {
                    if (!strcmp(v1->eventName, "killed_enemy")) {
                        v1->pSfx = zOneLinerSystem::pEventSfx;
                        goto lab36_1;
                    }
                }
                v1 = 0;
                lab36_1:;
                if (!globals.EnableOneLiner) {
                    v2 = false;
                } else if (v1 && v1->pSfx) {
                    if (gOneLinerSystem.pCurLine) {
                        v2 = false;
                        if (v1->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v1) {
                            v2 = v1->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                        }
                    } else {
                        v2 = v1->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                    }
                } else {
                    v2 = false;
                }
                if (v2) {
                    if (gOneLinerSystem.pCurLine) {
                        if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                            gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                        }
                    }
                    gOneLinerSystem.pCurLine = v1;
                    v1->pSfx->zsa.Play(0, -1, v1->eventName);
                }
                zEntEvent(this->npcEntity, 0xbb6e2c0d);
            }
        } else {
            *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
        }
        *(unsigned char *)((char *)this + 0x50) = (((*(unsigned char *)((char *)this + 0x50) & -65) << 1) & 128) | ((*(unsigned char *)((char *)this + 0x50) & -65) & 0xffffff7f);
        return;
    }
    case 637532087:
        *(unsigned char *)((char *)this + 0x50) = (((*(unsigned char *)((char *)this + 0x50) & -65) << 1) & 128) | ((*(unsigned char *)((char *)this + 0x50) & -65) & 0xffffff7f);
        break;
    case 753566644:
        this->updateInCinematicAlways = true;
        this->updateInCinematicNever = false;
        break;
    case -17465049:
        this->updateInCinematicAlways = false;
        this->updateInCinematicNever = true;
        break;
    case 648220564:
        this->updateInCinematicAlways = false;
        this->updateInCinematicNever = false;
        break;
    default:
        this->ForwardEventToComponents(a0, a1, a2, a3);
        break;
    }
}
#endif

// 0x800F44B0, size 0x1A4, line 134
// TODO: void zNPCBase::Load(const zNPCType *, Sext::NPCAsset *, unsigned int)
//   locals: xEntAsset *entass

// 0x800F4680, size 0x49C, line 232
static inline void BaseActivate_inl1(World::ModelInstanceArticle *t3) {
    Graphics::Scene *t20 = World::WorldPrivate::primaryScene;
    World::ModelInstanceArticle *t21 = t3;
    int v1;
    Graphics::Model *t5 = &t21->model;
    for (v1 = 0; v1 < t5->renderableCount; v1++) {
        if (t5->renderables[v1]->showScene != t20) {
            t5->renderables[v1]->showScene = t20;
            Graphics::Renderable3D *t22 = t5->renderables[v1];
            void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t20 ->* fn2)(t22);
        }
    }
}
static inline void BaseActivate_inl2(zNPCEntity *const t7) {
    if (t7->modelHelperInfo) {
        BaseActivate_inl1(t7->modelHelperInfo->modelArticle);
    }
}
bool zNPCBase::BaseActivate() {
    if (this->type->steeringCreator) {
        int t2 = ((VObj_0_0_4589 *)this->type->steeringCreator)->f0(&zNPCManager::factory);
        this->npcSteering = (zNPCSteering *)t2;
        if (!t2) {
            return false;
        }
    }
    if (this->type->perceptionCreator) {
        int t4 = ((VObj_0_0_4589 *)this->type->perceptionCreator)->f0(&zNPCManager::factory);
        this->npcPerception = (zNPCPerception *)t4;
        if (!t4) {
            return false;
        }
    }
    if (this->type->combatCreator) {
        int t6 = ((VObj_0_0_4589 *)this->type->combatCreator)->f0(&zNPCManager::factory);
        this->npcCombat = (zNPCCombat *)t6;
        if (!(bool)t6) {
            return false;
        }
    }
    if (this->type->logicCreator) {
        int t8 = ((VObj_0_0_4589 *)this->type->logicCreator)->f0(&zNPCManager::factory);
        this->npcLogic = (zNPCLogic *)t8;
        if (!t8) {
            return false;
        }
    }
    if (this->type->fxCreator) {
        unsigned int t10 = ((VObj_0_0_4589 *)this->type->fxCreator)->f0(&zNPCManager::factory);
        this->npcFX = (zNPCFX *)t10;
        if (!t10) {
            return false;
        }
    }
    unsigned int i = 0;
    for (; i < 2; i++) {
        unk::zCreatorI *t11 = this->type->extraModelCreator[i];
        if (t11) {
            int t12 = ((VObj_0_0_4589 *)t11)->f0(&zNPCManager::factory);
            this->npcExtraModels[i] = (zNPCExtraModel *)t12;
            if (!t12) {
                return false;
            }
        }
    }
    if (!this->Activate(&this->npcStatus)) {
        return false;
    }
    if (this->type->steeringCreator) {
        zNPCSteering *t13 = this->npcSteering;
        t13->owner = this;
        t13->Attached(&this->npcStatus);
    }
    if (this->type->perceptionCreator) {
        zNPCPerception *t14;
        (t14 = this->npcPerception)->owner = this;
        t14->Attached(&this->npcStatus);
    }
    if (this->type->combatCreator) {
        zNPCCombat *t15 = this->npcCombat;
        t15->owner = this;
        t15->Attached(&this->npcStatus);
    }
    if (this->type->logicCreator) {
        zNPCLogic *t16 = this->npcLogic;
        t16->owner = this;
        t16->Attached(&this->npcStatus);
    }
    if (this->type->fxCreator) {
        zNPCFX *t17 = this->npcFX;
        t17->owner = this;
        t17->Attached(&this->npcStatus);
    }
    unsigned int i_2 = 0;
    for (; 2 > i_2; i_2++) {
        if (this->type->extraModelCreator[i_2]) {
            zNPCExtraModel *t18 = this->npcExtraModels[i_2];
            t18->owner = this;
            t18->Attached(&this->npcStatus);
        }
    }
    if (this->type->entityCreator) {
        zNPCEntity *t19 = this->npcEntity;
        if (t19) {
            if (!t19->enabled) {
                if (!t19->visible) {
                    if ((((const zNPCEntity *)t19)->flags & 5) != 1) {
                        t19->flags |= 1;
                        if (!(t19->baseFlags & 512)) {
                            if (t19->model) {
                                xModelShow(t19->model);
                            }
                            if (t19->visUpdate) {
                                t19->visUpdate(t19);
                            }
                        }
                    }
                    BaseActivate_inl2(t19);
                    t19->visible = true;
                }
                t19->baseFlags |= 1;
                t19->EnableCollision();
                t19->enabled = true;
            }
        }
    }
    this->AllAttached();
    this->activated = true;
    this->quietKill = false;
    if (!this->spawned) {
        this->spawned = true;
        zEntEvent(this, 2952287706);
    }
    return true;
}

// 0x800F4B20, size 0x4A0, line 340
void zNPCBase::BaseDeactivate() {
    zNPCEntity *t1;
    World::ModelInstanceArticle *t10;
    unsigned int i;
    Graphics::Scene *t9;
    Graphics::Renderable3D **t18;
    zNPCInfoNode *v6;
    int v2;
    zNPCInfoNode *v7;
    unsigned int v1;
    zNPCExtraModel *t12;
    zNPCFX *t13;
    zNPCLogic *t14;
    zNPCCombat *t15;
    zNPCPerception *t16;
    zNPCSteering *t17;
    hkpShapePhantom *t2;
    hkpCharacterProxy *t3;
    short t4;
    hkpRigidBody *t5;
    xModelInstance *t6;
    void (*t7)(xEnt *);
    xOGRenderHelper::ModelHelperInfo *t8;
    int t11;
    ((VObj_1C_19_E672 *)this)->f19(&this->npcStatus);
    this->activated = false;
    if (this->type->entityCreator) {
        t1 = this->npcEntity;
        if (t1) {
            if (t1->enabled) {
                t2 = t1->pPhantomObject;
                if (t2) {
                    xHavok_RemoveFromSimWorldPhantom(t2);
                    t1->pPhantomObject = 0;
                }
                t3 = t1->pCharacterProxy;
                if (t3) {
                    if (*(unsigned short *)((char *)t3 + 0x4)) {
                        t4 = *(short *)((char *)t3 + 0x6);
                        *(unsigned short *)((char *)t3 + 0x6) = t4 - 1;
                        if (!(short)(t4 - 1) && t3) {
                            ((VObj_0_0_E8EA *)t3)->f0(1);
                        }
                    }
                    t1->pCharacterProxy = 0;
                }
                t5 = t1->pRigidBody;
                if (t5) {
                    xHavok_RemoveFromSimWorld(t5);
                    t1->pRigidBody = 0;
                }
                if (t1->visible) {
                    if ((((const zNPCEntity *)t1)->flags & 5) == 1) {
                        t1->flags = *(unsigned int *)((char *)t1 + 0x2c) >> 24 & 254;
                        t6 = t1->model;
                        if (t6) {
                            xModelHide(t6);
                        }
                        t7 = t1->visUpdate;
                        if (t7) {
                            t7(t1);
                        }
                    }
                    t8 = t1->modelHelperInfo;
                    if (t8) {
                        t9 = World::WorldPrivate::primaryScene;
                        t10 = t8->modelArticle;
                        for (v1 = v2 = 0; v2 < t10->model.renderableCount; v2++) {
                            t11 = *(int *)((char *)t10->model.renderables + v1);
                            if (*(const int *)((char *)t11 + 0xcc)) {
                                *(int *)((char *)t11 + 0xcc) = 0;
                                t18 = ((const World::ModelInstanceArticle *)t10)->model.renderables;
                                t11 = *(int *)((char *)t18 + v1);
                                void (Graphics::Scene::*fn3)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                                (t9 ->* fn3)((Graphics::Renderable *)t11);
                            }
                            v1 += 4;
                        }
                    }
                    t1->visible = false;
                }
                t1->baseFlags &= 65534;
                xAnimVFX_RemovePairs(t1);
                xAnimSFX_RemovePairs(t1);
                t1->enabled = false;
            }
        }
    }
    i = 0;
    int v4 = 0;
    for (zNPCBase *v5 = this; i < 2; v5 = (zNPCBase *)((char *)v5 + 0x4)) {
        if (*(int *)((char *)this->type + v4 + 0x30)) {
            t12 = v5->npcExtraModels[0];
            if (t12) {
                if (t12->owner) {
                    ((VObj_4_1_E672 *)t12)->f1(&this->npcStatus);
                    t12->owner = 0;
                }
                zNPCManager::factory.DeallocMem(v5->npcExtraModels[0]);
                v5->npcExtraModels[0] = 0;
            }
        }
        i++;
        v4 += 4;
    }
    if (this->type->fxCreator) {
        t13 = this->npcFX;
        if (t13) {
            if (t13->owner) {
                ((VObj_4_1_E672 *)t13)->f1(&this->npcStatus);
                t13->owner = 0;
            }
            zNPCManager::factory.DeallocMem(this->npcFX);
            this->npcFX = 0;
        }
    }
    if (this->type->logicCreator) {
        t14 = this->npcLogic;
        if (t14) {
            if (t14->owner) {
                ((VObj_4_1_E672 *)t14)->f1(&this->npcStatus);
                t14->owner = 0;
            }
            zNPCManager::factory.DeallocMem(this->npcLogic);
            this->npcLogic = 0;
        }
    }
    if (this->type->combatCreator) {
        t15 = this->npcCombat;
        if (t15) {
            if (t15->owner) {
                ((VObj_4_1_E672 *)t15)->f1(&this->npcStatus);
                t15->owner = 0;
            }
            zNPCManager::factory.DeallocMem(this->npcCombat);
            this->npcCombat = 0;
        }
    }
    if (this->type->perceptionCreator) {
        t16 = this->npcPerception;
        if (t16) {
            if (t16->owner) {
                ((VObj_4_1_E672 *)t16)->f1(&this->npcStatus);
                t16->owner = 0;
            }
            zNPCManager::factory.DeallocMem(this->npcPerception);
            this->npcPerception = 0;
        }
    }
    if (this->type->steeringCreator) {
        t17 = this->npcSteering;
        if (t17) {
            if (t17->owner) {
                ((VObj_4_1_E672 *)t17)->f1(&this->npcStatus);
                t17->owner = 0;
            }
            zNPCManager::factory.DeallocMem(this->npcSteering);
            this->npcSteering = 0;
        }
    }
    for (v6 = this->npcInfoNodesFront; v6; zNPCManager::factory.DeallocMem(v7)) {
        v7 = v6;
        v6 = v6->next;
        ((VObj_C_1_663C *)v7)->f1();
    }
    this->npcInfoNodesFront = 0;
}

// 0x800F5020, size 0x50, line 490
unsigned int zNPCBase::GetNPCLODPositions(xVec3 *a0) {
    if (this->npcEntity) {
        xEntFrame *t1 = this->npcEntity->frame;
        a0->x = t1->mat.pos.x;
        a0->y = t1->mat.pos.y;
        a0->z = t1->mat.pos.z;
    } else {
        Sext::NPCAsset *t2 = this->npcAsset;
        a0->x = t2->EntAsset.Pos.x;
        a0->y = t2->EntAsset.Pos.y;
        a0->z = t2->EntAsset.Pos.z;
    }
    return 1;
}

// 0x800F5070, size 0x4, line 507
void zNPCBase::CompLeakCB(void *a0, int a1) {
}

// 0x800F5080, size 0x134, line 520
void zNPCBase::AllAttached() {
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_21_663C *)*(int *)((char *)this + 0x58))->f21();
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x5c))->f3();
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x60))->f3();
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x64))->f3();
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x68))->f3();
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x6c))->f3();
    }
    unsigned int i = 0;
    zNPCBase *v1 = this;
    do {
        if (*(int *)((char *)v1 + 0x70)) {
            ((VObj_4_3_663C *)*(int *)((char *)v1 + 0x70))->f3();
        }
        unsigned int t1 = i + 1;
        i = t1;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
    } while (i < 2);
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x54))->f3();
    }
}

// 0x800F51D0, size 0x114, line 566
void zNPCBase::PostUpdateAllComponents(float dt) {
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_5_663C *)*(int *)((char *)this + 0x5c))->f5();
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x60))->f5(dt);
    }
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x54))->f5(dt);
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_25_6488 *)*(int *)((char *)this + 0x58))->f25(dt);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x64))->f5(dt);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x68))->f5(dt);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x6c))->f5(dt);
    }
}

// 0x800F52F0, size 0x128, line 609
void zNPCBase::PauseAllComponents() {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x54))->f7();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_26_663C *)*(int *)((char *)this + 0x58))->f26();
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x5c))->f7();
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x60))->f7();
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x64))->f7();
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x68))->f7();
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x6c))->f7();
    }
    zNPCBase *v1 = this;
    unsigned int i = 0;
    do {
        if (*(int *)((char *)v1 + 0x70)) {
            ((VObj_4_7_663C *)*(int *)((char *)v1 + 0x70))->f7();
        }
        unsigned int t1 = i + 1;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
        i = t1;
    } while (i < 2);
}

// 0x800F5430, size 0x128, line 634
void zNPCBase::ResumeAllComponents() {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x54))->f8();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_27_663C *)*(int *)((char *)this + 0x58))->f27();
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x5c))->f8();
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x60))->f8();
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x64))->f8();
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x68))->f8();
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x6c))->f8();
    }
    zNPCBase *v1 = this;
    unsigned int i = 0;
    do {
        if (*(int *)((char *)v1 + 0x70)) {
            ((VObj_4_8_663C *)*(int *)((char *)v1 + 0x70))->f8();
        }
        unsigned int t1 = i + 1;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
        i = t1;
    } while (i < 2);
}

// 0x800F5570, size 0x1D8, line 659
bool zNPCBase::ForwardEventToComponents(xBase *from, xBase *to, unsigned int to_event, Sext::EventAny *params) {
    zNPCLogic *t1 = this->npcLogic;
    if (t1) {
        if (((VObj_4_9_005A *)t1)->f9()) {
            return true;
        }
    }
    if (this->npcEntity) {
        if (((VObj_4_9_EBD5 *)&this->npcEntity->owner)->f9(from, to, to_event, params)) {
            return true;
        }
    }
    zNPCSteeringOld *t2 = this->npcSteeringOld;
    if (t2) {
        if (((VObj_4_9_EBD5 *)t2)->f9(from, to, to_event, params)) {
            return true;
        }
    }
    zNPCSteering *t3 = this->npcSteering;
    if (t3) {
        if (((VObj_4_9_EBD5 *)t3)->f9(from, to, to_event, params)) {
            return true;
        }
    }
    zNPCPerception *t4 = this->npcPerception;
    if (t4) {
        if (((VObj_4_9_EBD5 *)t4)->f9(from, to, to_event, params)) {
            return true;
        }
    }
    zNPCCombat *t5 = this->npcCombat;
    if (t5) {
        if (((VObj_4_9_EBD5 *)t5)->f9(from, to, to_event, params)) {
            return true;
        }
    }
    zNPCFX *t6 = this->npcFX;
    if (t6) {
        if (((VObj_4_9_EBD5 *)t6)->f9(from, to, to_event, params)) {
            return true;
        }
    }
    return false;
}

// 0x800F5760, size 0x2BC, line 690
void zNPCBase::DetachAllComponents(zNPCStatus *npcStatus) {
    int t1 = *(int *)((char *)this + 0x68);
    if (t1) {
        if (*(int *)t1) {
            ((VObj_4_1_663C *)t1)->f1();
            *(int *)t1 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x68));
        *(int *)((char *)this + 0x68) = 0;
    }
    int t2 = *(int *)((char *)this + 0x64);
    if (t2) {
        if (*(int *)t2) {
            ((VObj_4_1_E672 *)t2)->f1(npcStatus);
            *(int *)t2 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x64));
        *(int *)((char *)this + 0x64) = 0;
    }
    int t3 = *(int *)((char *)this + 0x5c);
    if (t3) {
        if (*(int *)t3) {
            ((VObj_4_1_E672 *)t3)->f1(npcStatus);
            *(int *)t3 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x5c));
        *(int *)((char *)this + 0x5c) = 0;
    }
    int t4 = *(int *)((char *)this + 0x60);
    if (t4) {
        if (*(int *)t4) {
            ((VObj_4_1_E672 *)t4)->f1(npcStatus);
            *(int *)t4 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x60));
        *(int *)((char *)this + 0x60) = 0;
    }
    if (*(int *)((char *)this + 0x58)) {
        int t5 = *(int *)((char *)this + 0x58) + 184;
        if (*(int *)((char *)*(int *)((char *)this + 0x58) + 0xb8)) {
            ((VObj_4_1_E672 *)t5)->f1(npcStatus);
            *(int *)t5 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x58));
        *(int *)((char *)this + 0x58) = 0;
    }
    int t6 = *(int *)((char *)this + 0x54);
    if (t6) {
        if (*(int *)t6) {
            ((VObj_4_1_E672 *)t6)->f1(npcStatus);
            *(int *)t6 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x54));
        *(int *)((char *)this + 0x54) = 0;
    }
    int t7 = *(int *)((char *)this + 0x6c);
    if (t7) {
        if (*(int *)t7) {
            ((VObj_4_1_E672 *)t7)->f1(npcStatus);
            *(int *)t7 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x6c));
        *(int *)((char *)this + 0x6c) = 0;
    }
    unsigned int i = 0;
    zNPCBase *v1 = this;
    do {
        int t8 = *(int *)((char *)v1 + 0x70);
        if (t8) {
            if (*(int *)t8) {
                ((VObj_4_1_E672 *)t8)->f1(npcStatus);
                *(int *)t8 = 0;
            }
            zNPCManager::factory.DeallocMem((void *)*(int *)((char *)v1 + 0x70));
            *(int *)((char *)v1 + 0x70) = 0;
        }
        unsigned int t9 = i + 1;
        i = t9;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
    } while (i < 2);
}

// 0x800F5A20, size 0x150, line 748
void zNPCBase::ResetAllComponents(const zNPCStatus *npcStatus) {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_2_663C *)*(int *)((char *)this + 0x54))->f2();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_23_FA39 *)*(int *)((char *)this + 0x58))->f23(npcStatus);
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x5c))->f2(npcStatus);
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x60))->f2(npcStatus);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x64))->f2(npcStatus);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x68))->f2(npcStatus);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x6c))->f2(npcStatus);
    }
    zNPCBase *v1 = this;
    unsigned int i = 0;
    do {
        if (*(int *)((char *)v1 + 0x70)) {
            ((VObj_4_2_FA39 *)*(int *)((char *)v1 + 0x70))->f2(npcStatus);
        }
        unsigned int t1 = i + 1;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
        i = t1;
    } while (i < 2);
}

// 0x800F5BD0, size 0x58, line 893
void zNPCBase::SetAnimState(char *playAnim) {
    zNPCEntity *t1 = this->npcEntity;
    t1->SetAnimState(xStrHash(playAnim), 0.3f, 0, playAnim);
}

// 0x800F5C40, size 0x5C4, line 1015
// TODO: bool zNPCBase::CheckWallNetValidity(bool)
//   locals: xBase *b; zWallNet *npcWallNet; xMovePoint *jumpSpawnMP; xVec3 *jumpMPPos; xVec3 npcPos

#ifdef NON_MATCHING
// 0x800F6210, size 0x3C8, line 1200. Compiles, but does not match the original code.
static inline eNPCHitReaction GiveNPCDamage_1(zNPCCombat *t1, zHitSource t2) {
    int v2;
    for (v2 = 0; v2 < t1->parameters->hitReactionTableCount; v2++) {
        if (t2 == t1->parameters->hitReactionTable[v2].hitSource) {
            return t1->parameters->hitReactionTable[v2].hitReaction;
        }
    }
    return (eNPCHitReaction)0;
}
static inline OneLiner *GiveNPCDamage_2(OneLiner *t5) {
    OneLiner *v5;
    for (v5 = t5; v5; v5 = v5->pNext) {
        if (!strcmp(v5->eventName, "killed_enemy")) {
            v5->pSfx = zOneLinerSystem::pEventSfx;
            return v5;
        }
    }
    return 0;
}
void zNPCBase::GiveNPCDamage(xEnt *a0, const zCombatDamageInfo &a1) {
    OneLiner *v5;
    zNPCCombat *t1;
    int v3;
    zHitSource t2;
    eNPCHitReaction v1;
    float t3;
    float v4;
    float t4;
    bool v9;
    bool v8;
    bool v7;
    bool v6;
    t1 = this->npcCombat;
    zNPCGetsDamageInfo npcDamageInfo;
    if (t1) {
        t2 = a1.source;
        if (!t1->parameters) {
            v1 = (eNPCHitReaction)0;
        } else if (!t1->parameters->hitReactionTable) {
            v1 = (eNPCHitReaction)0;
        } else {
            v1 = GiveNPCDamage_1(t1, t2);
        }
        switch (v1) {
        case (eNPCHitReaction)1: {
            v3 = 0;
            break;
        }
        case (eNPCHitReaction)0:
        case (eNPCHitReaction)2: {
            if (t1->damageDisabled) {
                v3 = 0;
            } else {
                t3 = t1->currentHP;
                v4 = 0.0f;
                t1->currentHP -= a1.damage;
                if (t1->currentHP > v4) {
                    t4 = t1->currentHP;
                    v4 = t4;
                }
                t1->currentHP = v4;
                v3 = 1;
                npcDamageInfo.from = a1.from;
                npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                npcDamageInfo.damageHP = a1.damage;
                npcDamageInfo.remainingHP = (float)(double)v4;
                npcDamageInfo.hitSource = a1.source;
                npcDamageInfo.hitTarget = a1.target;
                npcDamageInfo.hitReaction = v1;
            }
            break;
        }
        case (eNPCHitReaction)3: {
            v3 = 1;
            t1->currentHP = 0.0f;
            npcDamageInfo.from = a1.from;
            npcDamageInfo.npcEntity = (zNPCEntity *)a0;
            npcDamageInfo.damageHP = a1.damage;
            npcDamageInfo.remainingHP = 0.0f;
            npcDamageInfo.hitSource = a1.source;
            npcDamageInfo.hitTarget = a1.target;
            npcDamageInfo.hitReaction = v1;
            break;
        }
        default: {
            v3 = 0;
            break;
        }
        }
    } else {
        v3 = 1;
        npcDamageInfo.from = a1.from;
        npcDamageInfo.npcEntity = (zNPCEntity *)a0;
        npcDamageInfo.damageHP = a1.damage;
        npcDamageInfo.remainingHP = 0.0f;
        npcDamageInfo.hitSource = a1.source;
        npcDamageInfo.hitTarget = a1.target;
        npcDamageInfo.hitReaction = (eNPCHitReaction)0;
    }
    if (v3) {
        ((VObj_1C_11_F2FF *)this)->f11(&npcDamageInfo);
        if (this->npcCombat && this->npcCombat->currentHP <= 0.0f) {
            if (this->alive) {
                this->alive = false;
                *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
                if (!((((*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                    v5 = GiveNPCDamage_2(gOneLinerSystem.pEventOneLinerList);
                    if (!globals.EnableOneLiner) {
                        v9 = false;
                    } else {
                        if (v5 && v5->pSfx) {
                            if (gOneLinerSystem.pCurLine) {
                                v6 = v5->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                if (v5->priority < gOneLinerSystem.pCurLine->priority || gOneLinerSystem.pCurLine == v5) {
                                    v6 = false;
                                }
                                v7 = v6;
                            } else {
                                v7 = v5->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                            }
                            v8 = v7;
                        } else {
                            v8 = false;
                        }
                        v9 = v8;
                    }
                    if (v9) {
                        if (gOneLinerSystem.pCurLine) {
                            if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                            }
                        }
                        gOneLinerSystem.pCurLine = v5;
                        v5->pSfx->zsa.Play(0, -1, v5->eventName);
                    }
                    zEntEvent(0, 0, this->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                }
            } else {
                *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
            }
        }
    }
}
#endif

// 0x800F6600, size 0x20, line 1237
void zNPCBase::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    if (!this->npcLogic) {
        return;
    }
    this->npcLogic->NPCGetsDamage(a0);
}

// 0x800F6620, size 0x50, line 1246
void zNPCBase::NPCGivesDamage(xEnt *a0, xEnt *a1, const zCombatDamageInfo &a2) {
    zNPCGivesDamageInfo npcDamageInfo;
    npcDamageInfo.npcEntity = (zNPCEntity *)a0;
    npcDamageInfo.toEnt = a1;
    npcDamageInfo.damageHP = a2.damage;
    npcDamageInfo.hitSource = a2.source;
    npcDamageInfo.hitTarget = a2.target;
    this->NPCGivesDamage(npcDamageInfo);
}

// 0x800F6670, size 0x20, line 1254
void zNPCBase::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    if (!this->npcLogic) {
        return;
    }
    this->npcLogic->NPCGivesDamage(a0);
}

// 0x800F6690, size 0x20, line 1263
xVec3 *zNPCBase::GetPositionSound() const {
    if (this->npcEntity) {
        return &this->npcEntity->frame->mat.pos;
    } else {
        return (xVec3 *)&this->npcStatus;
    }
}

// 0x800F66B0, size 0x38, line 1272
bool zNPCBase::PlayerTargetable(int a0) {
    if (!xglobals->players.playerArray[a0]->eName || xglobals->players.playerArray[a0]->eName == 1) {
        return true;
    } else {
        return false;
    }
}
