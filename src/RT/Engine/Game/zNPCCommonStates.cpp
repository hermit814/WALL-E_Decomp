#ifdef NON_MATCHING
// 0x800F9530, size 0x21C, line 112. Compiles, but does not match the original code.
void zNPCActionAnim::StartOnNPC(zNPCEntity *a0, bool a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (this->enabled) {
        if (!a1) {
            xModelInstance *t1 = a0->model;
            int v3 = 0;
            if (t1 && t1->Anim && t1->Anim->Single && t1->Anim->Single->State && t1->Anim->Single->State->Data) {
                int v2 = 0;
                if (!(t1->Anim->Single->State->Flags & 112)) {
                    int v1 = 0;
                    if (t1->Anim->Single->Time >= t1->Anim->Single->State->Data->Duration && 0.0f == t1->Anim->Single->CurrentSpeed) {
                        v1 = 1;
                    }
                    v2 = v1;
                }
                v3 = v2;
            }
            if (!v3) {
                unsigned int v4 = 0;
                if (t1 && t1->Anim && t1->Anim->Single && t1->Anim->Single->State) {
                    v4 = t1->Anim->Single->State->ID;
                }
                if (this->animStateID != v4) {
                    if ((int)this->backupAnimStateID) {
                        unsigned int t2 = this->animStateID;
                        int v6 = 0;
                        if (a0->model && a0->model->Anim && a0->model->Anim->Table) {
                            xAnimState *t3 = xAnimTableGetStateID(a0->model->Anim->Table, t2);
                            int v5 = 0;
                            if (t3 && !(t3->UserFlags & 0x40000000)) {
                                v5 = 1;
                            }
                            v6 = v5;
                        }
                        if (v6) {
                            a0->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
                        } else {
                            a0->SetAnimState(this->backupAnimStateID, this->blendTime, this->animStartTime, 0, "BACKUP");
                            this->animStateID = this->backupAnimStateID;
                        }
                    } else {
                        a0->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
                    }
                    if (a0->model && a0->model->Anim && a0->model->Anim->Single) {
                        a0->model->Anim->Single->BilinearLerp[0] = 1.0f;
                    }
                }
            } else {
                if ((int)this->backupAnimStateID) {
                    unsigned int t4 = this->animStateID;
                    int v8 = 0;
                    if (a0->model && a0->model->Anim && a0->model->Anim->Table) {
                        xAnimState *t5 = xAnimTableGetStateID(a0->model->Anim->Table, t4);
                        int v7 = 0;
                        if (t5 && !(t5->UserFlags & 0x40000000)) {
                            v7 = 1;
                        }
                        v8 = v7;
                    }
                    if (v8) {
                        a0->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
                    } else {
                        a0->SetAnimState(this->backupAnimStateID, this->blendTime, this->animStartTime, 0, "BACKUP");
                        this->animStateID = this->backupAnimStateID;
                    }
                } else {
                    a0->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
                }
                if (a0->model && a0->model->Anim && a0->model->Anim->Single) {
                    a0->model->Anim->Single->BilinearLerp[0] = 1.0f;
                }
            }
        } else {
            if ((int)this->backupAnimStateID) {
                unsigned int t6 = this->animStateID;
                int v10 = 0;
                if (a0->model && a0->model->Anim && a0->model->Anim->Table) {
                    xAnimState *t7 = xAnimTableGetStateID(a0->model->Anim->Table, t6);
                    int v9 = 0;
                    if (t7 && !(t7->UserFlags & 0x40000000)) {
                        v9 = 1;
                    }
                    v10 = v9;
                }
                if (v10) {
                    a0->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
                } else {
                    a0->SetAnimState(this->backupAnimStateID, this->blendTime, this->animStartTime, 0, "BACKUP");
                    this->animStateID = this->backupAnimStateID;
                }
            } else {
                a0->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
            }
            if (a0->model && a0->model->Anim && a0->model->Anim->Single) {
                a0->model->Anim->Single->BilinearLerp[0] = 1.0f;
            }
        }
    }
}
#endif

// 0x800F9750, size 0x120, line 277
static inline void Enter_inl1(World::ModelInstanceArticle *t3_h33, Graphics::Scene *t2_h33) {
    int v1_h33;
    for (v1_h33 = 0; v1_h33 < t3_h33->model.renderableCount; v1_h33++) {
        if (t3_h33->model.renderables[v1_h33]->showScene) {
            t3_h33->model.renderables[v1_h33]->showScene = 0;
            Graphics::Renderable3D *t4_h33 = t3_h33->model.renderables[v1_h33];
            void (Graphics::Scene::*fn2_h33)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t2_h33 ->* fn2_h33)(t4_h33);
        }
    }
}
static inline void Enter_inl2(Graphics::Scene *t2_h257, zNPCEntity *t1_h257) {
    Enter_inl1(t1_h257->modelHelperInfo->modelArticle, t2_h257);
}
static inline void Enter_inl3(zNPCEntity *t1_h257w) {
    Enter_inl2(World::WorldPrivate::primaryScene, t1_h257w);
}
zNPCStateResult zNPCTeleportState::Enter() {
    zNPCEntity *t1 = this->npcBase->npcEntity;
    if (t1->visible) {
        if ((((const zNPCEntity *)t1)->flags & 5) == 1) {
            t1->flags = *(unsigned int *)((char *)t1 + 0x2c) >> 24 & 254;
            if (t1->model) {
                xModelHide(t1->model);
            }
            if (t1->visUpdate) {
                t1->visUpdate(t1);
            }
        }
        if (t1->modelHelperInfo) {
            Enter_inl3(t1);
        }
        t1->visible = false;
    }
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x800F9870, size 0x2F4, line 284. Compiles, but does not match the original code.
zNPCStateResult zNPCTeleportState::Update(float dt) {
    float boundR = this->npcBase->npcEntity->npcBound.extent.z;
    float v2 = xmax(this->npcBase->npcEntity->npcBound.extent.x, boundR);
    int numNPCs = gNPCManager.numberOfAllNPCs;
    int i;
    float dist2;
    float otherBoundR;
    float limit;
    zNPCTeleportState *v3 = this;
    float v4;
    int tmp1[7];
    for (i = 0; i < numNPCs; i++) {
        if (gNPCManager.AllNPCs[i]->npcEntity != v3->npcBase->npcEntity && gNPCManager.AllNPCs[i]->npcEntity && gNPCManager.AllNPCs[i]->npcEntity->enabled && xEntIsVisible(gNPCManager.AllNPCs[i]->npcEntity)) {
            float t1 = v3->toMat.pos.x - gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.x;
            dist2 = gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.z;
            float t2 = v3->toMat.pos.z - dist2;
            float t3 = t1 * t1 + (v3->toMat.pos.y - gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.y) * (v3->toMat.pos.y - gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.y);
            *(float *)((char *)tmp1 + 0x14) = v3->toMat.pos.y - gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.y;
            *(float *)((char *)tmp1 + 0x10) = t1;
            float t4 = t2 * t2 + t3;
            *(float *)((char *)tmp1 + 0x18) = t2;
            float t5 = gNPCManager.AllNPCs[i]->npcEntity->npcBound.extent.x;
            otherBoundR = gNPCManager.AllNPCs[i]->npcEntity->npcBound.extent.z;
            v4 = xmax(t5, otherBoundR);
            limit = v3->extraDistance + (v2 + v4);
            if (t4 < limit * limit) {
                return zNPCStateResult::NotDone;
            }
        }
    }
    xMat4x3Copy(&v3->npcBase->npcEntity->frame->mat, &v3->toMat);
    zNPCSteering *t6 = v3->npcBase->npcSteering;
    float t7 = t6->owner->npcEntity->frame->mat.at.z;
    float t8 = t6->owner->npcEntity->frame->mat.at.x;
    float t9 = xatan2(t8, t7);
    t6->turnSpring.mGoal = t9;
    t6->turnSpring.mCurrent = (float)t6->turnSpring.mGoal;
    boundR = 0.0f;
    t6->turnSpring.mVelocity = boundR;
    t6->curTurnRate = boundR;
    zNPCEntity *t10 = this->npcBase->npcEntity;
    switch (t10->parameters->collisionType) {
    case (eNPCEntityCollType)0:
        if (*(unsigned int *)((char *)t10 + 0x2c) & 2) {
            xEntApplyPhysics(t10, globals.sceneCur, dt);
        }
        if (*(unsigned int *)((char *)t10 + 0x2c) & 1) {
            xEntMove(t10, globals.sceneCur, dt);
        }
        break;
    case (eNPCEntityCollType)1: {
        float t11 = t10->frame->mat.pos.z;
        *(__vec2x32float__ *)tmp1 = ps_merge00(t10->frame->mat.pos.x, t10->frame->mat.pos.y);
        *(__vec2x32float__ *)((char *)tmp1 + 0x8) = ps_merge00(t11, boundR);
        xHavok_UpdateCharacterProxyMotionCheat(t10->pCharacterProxy, *(const hkVector4 *)tmp1);
        xHavok_SetNPCFromCharacterProxyMotion(t10, t10->pCharacterProxy);
        break;
    }
    }
    return zNPCStateResult::Done;
}
#endif

// 0x800F9B90, size 0x130, line 316
static inline void Exit_inl1(World::ModelInstanceArticle *t3_h35, Graphics::Scene *t2_h35) {
    int v1_h35;
    for (v1_h35 = 0; v1_h35 < t3_h35->model.renderableCount; v1_h35++) {
        if (t3_h35->model.renderables[v1_h35]->showScene != t2_h35) {
            t3_h35->model.renderables[v1_h35]->showScene = t2_h35;
            Graphics::Renderable3D *t4_h35 = t3_h35->model.renderables[v1_h35];
            void (Graphics::Scene::*fn2_h35)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t2_h35 ->* fn2_h35)(t4_h35);
        }
    }
}
static inline void Exit_inl2(Graphics::Scene *t2_h261, zNPCEntity *t1_h261) {
    Exit_inl1(t1_h261->modelHelperInfo->modelArticle, t2_h261);
}
static inline void Exit_inl3(zNPCTeleportState *self_h442) {
    zNPCEntity *t1_h442 = self_h442->npcBase->npcEntity;
    if (!t1_h442->visible) {
        if ((((const zNPCEntity *)t1_h442)->flags & 5) != 1) {
            t1_h442->flags |= 1;
            if (!(t1_h442->baseFlags & 512)) {
                if (t1_h442->model) {
                    xModelShow(t1_h442->model);
                }
                if (t1_h442->visUpdate) {
                    t1_h442->visUpdate(t1_h442);
                }
            }
        }
        if (t1_h442->modelHelperInfo) {
            Exit_inl2(World::WorldPrivate::primaryScene, t1_h442);
        }
        t1_h442->visible = true;
    }
}
void zNPCTeleportState::Exit() {
    if (this->npcBase->activated) {
        Exit_inl3(this);
    }
}

// 0x800F9CC0, size 0xBC, line 328
void zNPCNoMoveAction::Activate() {
    actionAnim.StartOnNPC(npcBase->npcEntity, false);
    zNPCSteering *steering = npcBase->npcSteering;
    steering->SetControl(&noMoveControl);
}

// 0x800F9D80, size 0x27C, line 337
zNPCStateResult zNPCNoMoveAction::ActionUpdate(float dt) {
    npcBase->npcSteering->ApplySteering(dt);
    actionAnim.UpdateLean(npcBase->npcEntity, npcBase->npcSteering->curTurnRate, dt);
    if (timer.Update(dt) == 2) return zNPCStateResult::TimerDone;
    if (npcBase->npcEntity->IsAnimationStopped(actionAnim.animStateID)) return zNPCStateResult::Done;
    return zNPCStateResult::NotDone;
}

// 0x800FA000, size 0x6C, line 353
void zNPCNoMoveAction::Deactivate() {
    zNPCSteeringNoMoveControl *t1 = &this->noMoveControl;
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (t2->curControl && t2->curControl == t1) {
        t2->curControl->Exit();
        t2->curControl->steering = 0;
        t2->curControl->npcBase = 0;
        t2->curControl = 0;
    }
}

// 0x800FA070, size 0xC4, line 361
void zNPCNoMoveLoop::Activate() {
    this->repeats = 0;
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    t1->SetControl(&this->noMoveControl);
}

// 0x800FA140, size 0x33C, line 370
static inline xAnimPlay *ActionUpdate_inl1(xModelInstance *p81) {
    return p81->Anim;
}
static inline xModelInstance *ActionUpdate_inl2(zNPCEntity *const &p1126) {
    return p1126->model;
}
zNPCStateResult zNPCNoMoveLoop::ActionUpdate(float dt) {
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    zNPCSteering *p1393 = this->npcBase->npcSteering;
    float t2 = p1393->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.FindLeanAmt(t2);
        float v1;
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            float p1348 = 1.0f + v4;
            *(0 + t1->model->Anim->Single->BilinearLerp) = 1.0f + v4;
        }
    }
    int v7 = this->timer.Update(dt);
    bool p1193 = v7 == 2;
    if ((unsigned short)p1193) {
        zNPCEntity *p143;
        unsigned int t3 = this->actionAnim.animStateID;
        unsigned int v8;
        p143 = this->npcBase->npcEntity;
        if (!p143->model || !p143->model->Anim || !p143->model->Anim->Single || !ActionUpdate_inl1(p143->model)->Single->State || !p143->model->Anim->Single->State->Data) {
            v8 = 0;
        } else {
            xAnimPlay *p7 = ActionUpdate_inl2(p143)->Anim;
            if ((int)t3 && this->actionAnim.animStateID != p7->Single->State->ID) {
                v8 = 0;
            } else {
                xAnimState *p100 = p143->model->Anim->Single->State;
                v8 = p100->Flags;
                if ((short)(v8 & 112)) {
                    v8 = 0;
                } else {
                    v8 = p143->model->Anim->Single->Time >= p100->Data->Duration && 0.0f == p143->model->Anim->Single->CurrentSpeed ? 1 : 0;
                }
            }
        }
        if (v8) {
            return zNPCStateResult::Done;
        }
        return zNPCStateResult::NotDone;
    }
    unsigned int v9;
    unsigned int t4 = this->actionAnim.animStateID;
    zNPCEntity *p1832 = this->npcBase->npcEntity;
    zNPCBase *p1466 = this->npcBase;
    xAnimPlay *p1025 = p1832->model->Anim;
    if (!(this->npcBase->npcEntity->model && p1832->model->Anim) || !p1832->model->Anim->Single || !p1832->model->Anim->Single->State || !p1832->model->Anim->Single->State->Data) {
        v9 = 0;
    } else {
        const int p1217 = (int)this->actionAnim.animStateID;
        xAnimSingle *p1427 = p1832->model->Anim->Single;
        if ((int)this->actionAnim.animStateID && t4 != p1427->State->ID) {
            v9 = 0;
        } else {
            xAnimState *p1744 = p1832->model->Anim->Single->State;
            v9 = 112 & p1744->Flags ? 0 : p1832->model->Anim->Single->Time >= p1744->Data->Duration && 0.0f == ((const xAnimSingle *)p1832->model->Anim->Single)->CurrentSpeed ? 1 : 0;
        }
    }
    if (v9) {
        this->actionAnim.StartOnNPC(p1466->npcEntity, false);
    }
    return zNPCStateResult::NotDone;
}

// 0x800FA480, size 0xBC, line 393
void zNPCIdleAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    t1->SetControl(&this->stopControl);
}

// 0x800FA540, size 0x1BC, line 402
zNPCStateResult zNPCIdleAction::ActionUpdate(float dt) {
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.FindLeanAmt(t2);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v4;
        }
        float v1;
    }
    int v7 = this->timer.Update(dt);
    if (v7 == 2) {
        return zNPCStateResult::TimerDone;
    }
    return zNPCStateResult::NotDone;
}

// 0x800FA700, size 0x6C, line 414
void zNPCIdleAction::Deactivate() {
    zNPCSteeringStopControl *t1 = &this->stopControl;
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (t2->curControl && t2->curControl == t1) {
        t2->curControl->Exit();
        t2->curControl->steering = 0;
        t2->curControl->npcBase = 0;
        t2->curControl = 0;
    }
}

// 0x800FA770, size 0xBC, line 422
void zNPCOneShotAnimAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    t1->SetControl(&this->stopControl);
}

// 0x800FA840, size 0x21C, line 431
static inline unsigned int ActionUpdate_inl1_2(const unsigned int p204) {
    unsigned int t3 = p204;
    return p204;
}
static inline int ActionUpdate_inl2_2(zNPCOneShotAnimAction *p376) {
    zNPCEntity *t1 = p376->npcBase->npcEntity;
    float p936;
    float p1257;
    xModelInstance *p743;
    int v7;
    zNPCSteering *p1020 = p376->npcBase->npcSteering;
    p936 = p376->npcBase->npcSteering->curTurnRate;
    zNPCActionAnim *p902 = &p376->actionAnim;
    p1257 = p1020->curTurnRate;
    float t2 = p1257;
    if (p902->enabled && p902->usingLean) {
        float p658 = t2;
        const float v4 = p902->FindLeanAmt(p658);
        xModelInstance *p557 = t1->model;
        if (p557 != 0 && p557->Anim != 0 && p557->Anim->Single) {
            xModelInstance *const p1416 = t1->model;
            ((xModelInstance *)p1416)->Anim->Single->BilinearLerp[0] = 1.0f + v4;
        }
        float v1;
    }
    unsigned int t3 = ActionUpdate_inl1_2(p902->animStateID);
    p743 = p376->npcBase->npcEntity->model;
    if (!p743 || p743->Anim == 0 || !p743->Anim->Single || !p743->Anim->Single->State || !p743->Anim->Single->State->Data) {
        v7 = 0;
    } else {
        xAnimState *p28 = p743->Anim->Single->State;
        if ((int)t3 && t3 != p28->ID) {
            v7 = 0;
        } else if ((short)(((const xAnimState *)p28)->Flags & 112)) {
            v7 = 0;
        } else {
            xAnimSingle *const p810 = p743->Anim->Single;
            v7 = p810->Time >= p28->Data->Duration && 0.0f == ((const xAnimSingle *)p810)->CurrentSpeed;
        }
    }
    return v7;
}
zNPCStateResult zNPCOneShotAnimAction::ActionUpdate(float a0) {
    zNPCSteering *const p1354 = this->npcBase->npcSteering;
    p1354->ApplySteering(a0);
    int v7 = ActionUpdate_inl2_2(this);
    if (!v7) {
        return zNPCStateResult::NotDone;
    } else {
        return zNPCStateResult::Done;
    }
}

// 0x800FAA60, size 0x6C, line 443
void zNPCOneShotAnimAction::Deactivate() {
    zNPCSteeringStopControl *t1 = &this->stopControl;
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (t2->curControl && t2->curControl == t1) {
        t2->curControl->Exit();
        t2->curControl->steering = 0;
        t2->curControl->npcBase = 0;
        t2->curControl = 0;
    }
}

// 0x800FAAD0, size 0x1C, line 451
zNPCStateResult zNPCDamageAction::Enter() {
    this->npcBase->npcCombat->damageDisabled = true;
    return zNPCStateResult::NotDone;
}

// 0x800FAB10, size 0x5C, line 461
void zNPCDamageAction::Exit() {
    if (this->isActivated) {
        this->Deactivate();
        this->isActivated = false;
    }
    this->npcBase->npcCombat->damageDisabled = false;
}

#ifdef NON_MATCHING
// 0x800FAB80, size 0x290, line 489. Compiles, but does not match the original code.
void zNPCLookoutAction::Activate() {
    this->stateTime = 0.0f;
    if (this->initialDestSet) {
        xVec3 initialDir;
        initialDir.x = this->initialDest.x - this->npcBase->npcEntity->frame->mat.pos.x;
        initialDir.z = this->initialDest.z - this->npcBase->npcEntity->frame->mat.pos.z;
        initialDir.y = 0.0f;
        if (Math::sqrt((this->initialDest.z - this->npcBase->npcEntity->frame->mat.pos.z) * (this->initialDest.z - this->npcBase->npcEntity->frame->mat.pos.z) + ((this->initialDest.x - this->npcBase->npcEntity->frame->mat.pos.x) * (this->initialDest.x - this->npcBase->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)) < 1e-05f) {
            initialDir.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
        } else {
            initialDir.Scale(xinvsqrt((this->initialDest.z - this->npcBase->npcEntity->frame->mat.pos.z) * (this->initialDest.z - this->npcBase->npcEntity->frame->mat.pos.z) + ((this->initialDest.x - this->npcBase->npcEntity->frame->mat.pos.x) * (this->initialDest.x - this->npcBase->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)));
        }
        float t1 = initialDir.z;
        float t2 = initialDir.x;
        float t3 = (float)atan2(t2, t1);
        this->initialAngle = xAngleClampFast(t3);
    } else {
        float t4 = this->npcBase->npcEntity->frame->mat.at.z;
        float t5 = this->npcBase->npcEntity->frame->mat.at.x;
        float t6 = (float)atan2(t5, t4);
        this->initialAngle = xAngleClampFast(t6);
    }
    this->curLookoutInfo = 0;
    float t7 = this->initialAngle + this->lookoutInfos[0].lookoutAngle;
    float t8 = xsin(t7);
    this->stopControl.headingCalcType = (eHeadingCalcType)7;
    int v1;
    this->stopControl.customHeading.pDest = (xVec3 *)v1;
    this->stopControl.customHeading.dest.assign(t8, 0.0f, xcos(t7));
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    this->npcBase->npcSteering->SetControl(&this->stopControl);
}
#endif

// 0x800FAE10, size 0x298, line 525
// TODO: zNPCStateResult zNPCLookoutAction::ActionUpdate(float)

#ifdef NON_MATCHING
// 0x800FB0B0, size 0x1F8, line 558. Compiles, but does not match the original code.
zNPCStateResult zNPCMoveToAction::Enter() {
    zNPCSteeringMoveToControl *t1 = this->SteeringControl();
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (!t1 || t1 != (zNPCSteeringMoveToControl *)t2->curControl) {
        if (t2->curControl) {
            t2->curControl->Exit();
            t2->curControl->steering = 0;
            t2->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t3 = t2->curControl;
        t2->curControl = t1;
        t2->curControl->steering = t2;
        t2->curControl->npcBase = t2->owner;
        t2->curControl->Enter(t3);
    }
    if (this->popWhenArrived) {
        if (this->SteeringControl()->headingCalcType != 6) {
            zNPCSteeringMoveToControl *t4 = this->SteeringControl();
            zWallNetPosition *v1;
            if (t4->wallNetDestination.isValid) {
                if (t4->wallNetDestination.isWantedModified) {
                    v1 = &t4->wallNetDestination.modifiedDestination;
                } else {
                    v1 = (zWallNetPosition *)&t4->wallNetDestination;
                }
            } else {
                v1 = (zWallNetPosition *)t4->destination.pDest;
            }
            float v2 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
            float v3;
            if (this->npcBase->npcEntity->npcBound.extent.y > v2) {
                v3 = v2;
            } else {
                v3 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
            }
            if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v1->curPos) < this->arriveRangeMultiplier2 * (v3 * v3) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                return zNPCStateResult::Arrived;
            }
        }
    }
    this->stuckRangeMultiplier.curMultiplier = 1.0f;
    return zNPCStateResult::NotDone;
}
#endif

// 0x800FB2B0, size 0xD4, line 582
void zNPCMoveToAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteeringMoveToControl *t1 = this->SteeringControl();
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (!t1 || t1 != t2->curControl) {
        if (t2->curControl) {
            t2->curControl->Exit();
            t2->curControl->steering = 0;
            t2->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t3 = t2->curControl;
        t2->curControl = t1;
        t1->steering = t2;
        t2->curControl->npcBase = t2->owner;
        t2->curControl->Enter(t3);
    }
}

// 0x800FB390, size 0xA8, line 590
void zNPCMoveToAction::Exit() {
    if (this->isActivated) {
        this->Deactivate();
        this->isActivated = false;
    }
    zNPCSteeringMoveToControl *t1 = this->SteeringControl();
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (t2->curControl && t2->curControl == t1) {
        t2->curControl->Exit();
        t2->curControl->steering = 0;
        t2->curControl->npcBase = 0;
        t2->curControl = 0;
    }
}

#ifdef NON_MATCHING
// 0x800FB440, size 0x3C8, line 596. Compiles, but does not match the original code.
zNPCStateResult zNPCMoveToAction::ActionUpdate(float dt) {
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.FindLeanAmt(t2);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v4;
        }
        float v1;
    }
    int v7 = this->timer.Update(dt);
    if (v7 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t3 = this->actionAnim.animStateID;
    int v8;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t3 && t3 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v8 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v8 = 0;
        } else {
            v8 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v8 = 1;
            }
        }
    } else {
        v8 = 0;
    }
    if (v8) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < this->stuckRangeMultiplier.stuckVel2) {
        xminfast(this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.maxMultiplier);
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t4 = this->SteeringControl();
        zWallNetPosition *v10;
        if (t4->wallNetDestination.isValid) {
            if (t4->wallNetDestination.isWantedModified) {
                v10 = &t4->wallNetDestination.modifiedDestination;
            } else {
                v10 = (zWallNetPosition *)&t4->wallNetDestination;
            }
        } else {
            v10 = (zWallNetPosition *)t4->destination.pDest;
        }
        float v11 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
        float v12;
        if (this->npcBase->npcEntity->npcBound.extent.y > v11) {
            v12 = v11;
        } else {
            v12 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v10->curPos) < this->arriveRangeMultiplier2 * (v12 * v12) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FB810, size 0x1B0, line 625. Compiles, but does not match the original code.
zNPCStateResult zNPCSeekAction::Enter() {
    zNPCSteering *t1 = this->npcBase->npcSteering;
    t1->SetControl(&this->moveToControl);
    if (this->popWhenArrived) {
        zWallNetPosition *v1;
        if (this->moveToControl.wallNetDestination.isValid) {
            if (this->moveToControl.wallNetDestination.isWantedModified) {
                v1 = &this->moveToControl.wallNetDestination.modifiedDestination;
            } else {
                v1 = (zWallNetPosition *)&this->moveToControl.wallNetDestination;
            }
        } else {
            v1 = (zWallNetPosition *)this->moveToControl.destination.pDest;
        }
        float v2 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
        float v3;
        if (this->npcBase->npcEntity->npcBound.extent.y > v2) {
            v3 = v2;
        } else {
            v3 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v1->curPos) < this->arriveRangeMultiplier2 * (v3 * v3) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    this->stuckRangeMultiplier.curMultiplier = 1.0f;
    return zNPCStateResult::NotDone;
}
#endif

// 0x800FB9C0, size 0xBC, line 649
void zNPCSeekAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    t1->SetControl(&this->moveToControl);
}

// 0x800FBA80, size 0x94, line 657
void zNPCSeekAction::Exit() {
    if (this->isActivated) {
        this->Deactivate();
        this->isActivated = false;
    }
    zNPCSteeringMoveToControl *t1 = &this->moveToControl;
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (t2->curControl && t2->curControl == t1) {
        t2->curControl->Exit();
        t2->curControl->steering = 0;
        t2->curControl->npcBase = 0;
        t2->curControl = 0;
    }
}

#ifdef NON_MATCHING
// 0x800FBB20, size 0x3B4, line 663. Compiles, but does not match the original code.
zNPCStateResult zNPCSeekAction::ActionUpdate(float dt) {
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.FindLeanAmt(t2);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v4;
        }
        float v1;
    }
    int v7 = this->timer.Update(dt);
    if (v7 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t3 = this->actionAnim.animStateID;
    int v8;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t3 && t3 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v8 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v8 = 0;
        } else {
            v8 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v8 = 1;
            }
        }
    } else {
        v8 = 0;
    }
    if (v8) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < this->stuckRangeMultiplier.stuckVel2) {
        xminfast(this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.maxMultiplier);
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zWallNetPosition *v10;
        if (this->moveToControl.wallNetDestination.isValid) {
            if (this->moveToControl.wallNetDestination.isWantedModified) {
                v10 = &this->moveToControl.wallNetDestination.modifiedDestination;
            } else {
                v10 = (zWallNetPosition *)&this->moveToControl.wallNetDestination;
            }
        } else {
            v10 = (zWallNetPosition *)this->moveToControl.destination.pDest;
        }
        float v11 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
        float v12;
        if (this->npcBase->npcEntity->npcBound.extent.y > v11) {
            v12 = v11;
        } else {
            v12 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v10->curPos) < this->arriveRangeMultiplier2 * (v12 * v12) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x800FBEE0, size 0xAC, line 692
zNPCStateResult zNPCWanderAction::Enter() {
    zNPCSteering *t1 = this->npcBase->npcSteering;
    t1->SetControl(&this->wanderControl);
    return zNPCStateResult::NotDone;
}

// 0x800FBF90, size 0xBC, line 700
void zNPCWanderAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    t1->SetControl(&this->wanderControl);
}

// 0x800FC050, size 0x94, line 708
void zNPCWanderAction::Exit() {
    if (this->isActivated) {
        this->Deactivate();
        this->isActivated = false;
    }
    zNPCSteeringWanderControl *t1 = &this->wanderControl;
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (t2->curControl && t2->curControl == t1) {
        t2->curControl->Exit();
        t2->curControl->steering = 0;
        t2->curControl->npcBase = 0;
        t2->curControl = 0;
    }
}

// 0x800FC0F0, size 0x27C, line 714
static inline zNPCStateResult ActionUpdate_inl1_3(unsigned int p522, zNPCWanderAction *p523, int p524) {
    zNPCEntity *p330 = p523->npcBase->npcEntity;
    xModelInstance *p304 = p330->model;
    xModelInstance *p964 = p330->model;
    if ((bool)(!(0 != p964) || !(p964->Anim != 0) || !(p523->npcBase->npcEntity->model->Anim->Single != 0) || !p964->Anim->Single->State) || p964->Anim->Single->State->Data == 0) {
        p524 = 0;
    } else {
        xAnimState *p251 = p964->Anim->Single->State;
        if ((int)(unsigned int)p522 && p522 != p251->ID) {
            p524 = 0;
        } else if (p964->Anim->Single->State->Flags & 112) {
            p524 = 0;
        } else {
            p524 = 0;
            if (p964->Anim->Single->Time >= p251->Data->Duration && 0.0f == p964->Anim->Single->CurrentSpeed) {
                p524 = 1;
            }
        }
    }
    if (p524) {
        return zNPCStateResult::AnimDone;
    }
    return zNPCStateResult::NotDone;
}
zNPCStateResult zNPCWanderAction::ActionUpdate(float dt) {
    short v8;
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCSteering *p698 = this->npcBase->npcSteering;
    float t2 = p698->curTurnRate;
    zNPCEntity *t1 = this->npcBase->npcEntity;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.FindLeanAmt(t2);
        xModelInstance *p878 = t1->model;
        if (p878 && p878->Anim && p878->Anim->Single) {
            xModelInstance *p859 = t1->model;
            xAnimPlay *const p250 = p859->Anim;
            *(p250->Single->BilinearLerp + 0) = 1.0f + v4;
        }
        float v1;
    }
    int v7 = this->timer.Update(dt);
    if (2 == v7) {
        return zNPCStateResult::TimerDone;
    } else {
        zNPCStateResult p858 = ActionUpdate_inl1_3(this->actionAnim.animStateID, this, v8);
        return p858;
    }
}

// 0x800FC370, size 0xBC, line 733
void zNPCFleeAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    t1->SetControl(&this->fleeControl);
}

// 0x800FC430, size 0x6C, line 741
void zNPCFleeAction::Deactivate() {
    zNPCSteeringFleeControl *t1 = &this->fleeControl;
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (t2->curControl && t2->curControl == t1) {
        t2->curControl->Exit();
        t2->curControl->steering = 0;
        t2->curControl->npcBase = 0;
        t2->curControl = 0;
    }
}

// 0x800FC4A0, size 0x27C, line 746
static inline xModelInstance *ActionUpdate_inl1_4(zNPCBase *p1597) {
    return p1597->npcEntity->model;
}
zNPCStateResult zNPCFleeAction::ActionUpdate(float dt) {
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    unsigned int t3;
    zNPCActionAnim *p1894 = &this->actionAnim;
    if (p1894->enabled != false && p1894->usingLean) {
        t2 = p1894->FindLeanAmt(t2);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            xAnimPlay *p1721 = t1->model->Anim;
            0[p1721->Single->BilinearLerp] = 1.0f + t2;
        }
    }
    if (2 == this->timer.Update(dt)) {
        return zNPCStateResult::TimerDone;
    }
    zNPCBase *p1420 = this->npcBase;
    unsigned char v8;
    t3 = p1894->animStateID;
    xModelInstance *p90 = p1420->npcEntity->model;
    zNPCEntity *p1157 = p1420->npcEntity;
    if (!p90 || !(ActionUpdate_inl1_4(p1420)->Anim != 0) || !p90->Anim->Single || !p1157->model->Anim->Single->State || (bool)!p90->Anim->Single->State->Data) {
        v8 = 0;
    } else {
        xAnimPlay *p314 = p1157->model->Anim;
        if ((int)t3 && p1894->animStateID != p314->Single->State->ID) {
            v8 = 0;
        } else {
            xAnimState *p1008 = p90->Anim->Single->State;
            if (p1008->Flags & 112U) {
                v8 = 0;
            } else {
                v8 = 0;
                if (p90->Anim->Single->Time >= p1008->Data->Duration && !(0 != p90->Anim->Single->CurrentSpeed)) {
                    v8 = 1;
                }
            }
        }
    }
    return v8 ? zNPCStateResult::AnimDone : zNPCStateResult::NotDone;
}

// 0x800FC720, size 0x154, line 765
void zNPCIdleWithFidgetControl::Initialize() {
    void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
    }
    ((VObj_10_3_663C *)v1)->f3();
    this->oneShotAnimAction = (zNPCOneShotAnimAction *)v1;
    (*(int *)((char *)v1 + 0x8))++;
    this->animNumber = 0;
    this->animNameConcatNumber = -1;
    this->curCycleNum = 0;
}

// 0x800FC880, size 0x70, line 775
void zNPCIdleWithFidgetControl::Deinitialize() {
    zNPCOneShotAnimAction *t1 = this->oneShotAnimAction;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->oneShotAnimAction = 0;
}

// 0x800FC900, size 0x104, line 791
static inline zNPCOneShotAnimAction *Enter_inl1_2(int t1_h49, zNPCIdleWithFidgetControl *self_h49) {
    float t5_h49 = self_h49->blendTimes[0];
    unsigned int t6_h49 = self_h49->animStateIDs[0];
    zNPCOneShotAnimAction *t7_h49 = self_h49->oneShotAnimAction;
    char tmp1_h49[8];
    sprintf(tmp1_h49, "_%d", t1_h49);
    t7_h49->actionAnim.animationName = (char *)"UNKNOWN";
    t7_h49->actionAnim.animStateID = xStrHashCat(t6_h49, tmp1_h49);
    t7_h49->actionAnim.blendTime = t5_h49;
    return t7_h49;
}
zNPCStateResult zNPCIdleWithFidgetControl::Enter() {
    int t1 = this->animNameConcatNumber;
    if (t1 < 0) {
        float t2 = this->blendTimes[0];
        unsigned int t3 = this->animStateIDs[0];
        zNPCOneShotAnimAction *t4 = this->oneShotAnimAction;
        t4->actionAnim.animationName = (char *)zNPCActionAnim_Init();
        t4->actionAnim.animStateID = t3;
        t4->actionAnim.blendTime = t2;
        t4->actionAnim.animStartTime = 0.0f;
        t4->actionAnim.backupAnimStateID = 0;
    } else {
        zNPCOneShotAnimAction *t7 = Enter_inl1_2(t1, this);
        t7->actionAnim.animStartTime = 0.0f;
        t7->actionAnim.backupAnimStateID = 0;
    }
    return this->PushChild(this->oneShotAnimAction, 0);
}

#ifdef NON_MATCHING
// 0x800FCA10, size 0x1B0, line 803. Compiles, but does not match the original code.
zNPCStateResult zNPCIdleWithFidgetControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    this->curCycleNum++;
    unsigned int curWeight = 1;
    unsigned int animNumToPush;
    animNumToPush = 0;
    for (; animNumToPush < this->animNumber; animNumToPush++) {
        curWeight *= this->fidgetWeight[animNumToPush];
        if (this->curCycleNum % curWeight) {
            break;
        }
    }
    float v3;
    if ((unsigned int)a1 == animNumToPush) {
        v3 = 0.05f;
    } else {
        v3 = this->blendTimes[animNumToPush];
    }
    int t1 = this->animNameConcatNumber;
    if (t1 < 0) {
        unsigned int t2 = this->animStateIDs[animNumToPush];
        zNPCOneShotAnimAction *t3 = this->oneShotAnimAction;
        t3->actionAnim.animationName = (char *)zNPCActionAnim_Init();
        t3->actionAnim.animStateID = t2;
        t3->actionAnim.blendTime = v3;
        t3->actionAnim.animStartTime = 0.0f;
        t3->actionAnim.backupAnimStateID = 0;
        this->oneShotAnimAction->actionAnim.backupAnimStateID = this->animStateIDs[0];
    } else {
        zNPCOneShotAnimAction *t4 = this->oneShotAnimAction;
        unsigned int t5 = this->animStateIDs[animNumToPush];
        char tmp2[28];
        sprintf(tmp2, "_%d", t1);
        t4->actionAnim.animationName = (char *)"UNKNOWN";
        t4->actionAnim.animStateID = xStrHashCat(t5, tmp2);
        t4->actionAnim.blendTime = v3;
        t4->actionAnim.animStartTime = 0.0f;
        t4->actionAnim.backupAnimStateID = 0;
        int t6 = this->animNameConcatNumber;
        zNPCOneShotAnimAction *t7 = this->oneShotAnimAction;
        t7->actionAnim.backupAnimStateID = this->animStateIDs[0];
        if (t6 >= 0) {
            char tmp1[8];
            sprintf(tmp1, "_%d", t6);
            t7->actionAnim.backupAnimStateID = xStrHashCat(t7->actionAnim.backupAnimStateID, tmp1);
        }
    }
    return this->PushChild(this->oneShotAnimAction, animNumToPush);
}
#endif

// 0x800FCBC0, size 0x18, line 852
zNPCStateResult zNPCSequencerControl::Enter() {
    zNPCState *t1 = this->sequencerStack[0];
    return this->PushChild(t1, 0);
}

#ifdef NON_MATCHING
// 0x800FCBE0, size 0x50, line 860. Compiles, but does not match the original code.
zNPCStateResult zNPCSequencerControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = a1 + 1;
    if ((unsigned int)t1 >= this->sequencerStackSize) {
        if (this->loop) {
            zNPCState *t2 = this->sequencerStack[0];
            return this->PushChild(t2, 0);
        } else {
            return zNPCStateResult::Done;
        }
    } else {
        zNPCState *t3 = this->sequencerStack[t1];
        return this->PushChild(t3, t1);
    }
}
#endif

// 0x800FCC30, size 0x80, line 873
void zNPCSequencerControl::Deinitialize() {
    zNPCState *t1;
    zNPCSequencerControl *v1;
    unsigned int i;
    int t2;
    i = 0;
    v1 = this;
    while (i < this->sequencerStackSize) {
        t1 = v1->sequencerStack[0];
        t2 = t1->refCount - 1;
        t1->refCount = t2;
        if (t2 <= 0) {
            t1->Deinitialize();
            zNPCManager::factory.DeallocMem(t1);
        }
        v1 = (zNPCSequencerControl *)&v1->parent;
        i++;
    }
}

#ifdef NON_MATCHING
// 0x800FCCB0, size 0x100, line 913. Compiles, but does not match the original code.
zNPCStateResult zNPCActivePerceptionControl::Enter() {
    unsigned int v1;
    PercCheck *v2;
    unsigned int t1;
    zNPCPerception *t2;
    Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType t3;
    bool t4;
    bool t5;
    for (v1 = 0; v1 < this->numberOfChecks; v1++) {
        t1 = this->checks[v1].targetToCheckMask;
        t2 = this->npcBase->npcPerception;
        t3 = this->checks[v1].perceptionTypeToCheck;
        t4 = this->checks[v1].executeWhenPerceptionIsTrue;
        t5 = t2->AreTargetsPerceived(t1, t3, t4);
        if (t5 && this->checks[v1].executeWhenPerceptionIsTrue) {
            v2 = &this->checks[v1];
            goto lab9_1;
        }
        if (!t5 && !this->checks[v1].executeWhenPerceptionIsTrue) {
            v2 = &this->checks[v1];
            goto lab9_1;
        }
    }
    v2 = 0;
    lab9_1:;
    if (!v2) {
        return this->PushChild(this->initialState, 0);
    }
    if (v2->command.stateToPush) {
        return this->PushChild(v2->command.stateToPush, 0);
    }
    return v2->command.popResult;
}
#endif

// 0x800FCDB0, size 0xD8, line 927
void zNPCActivePerceptionControl::Deinitialize() {
    zNPCState *t1;
    zNPCState *t3;
    unsigned int i;
    int t2;
    int t4;
    i = 0;
    while (i < this->numberOfChecks) {
        t1 = this->checks[i].command.stateToPush;
        if (t1) {
            t2 = t1->refCount - 1;
            t1->refCount = t2;
            if (t2 <= 0) {
                t1->Deinitialize();
                zNPCManager::factory.DeallocMem(t1);
            }
        }
        i++;
    }
    t3 = this->initialState;
    this->numberOfChecks = 0;
    if (t3) {
        t4 = t3->refCount - 1;
        t3->refCount = t4;
        if (t4 <= 0) {
            t3->Deinitialize();
            zNPCManager::factory.DeallocMem(t3);
        }
        this->initialState = 0;
    }
}

#ifdef NON_MATCHING
// 0x800FCE90, size 0x154, line 944. Compiles, but does not match the original code.
zNPCStateResult zNPCActivePerceptionControl::ControlUpdate(float a0) {
    unsigned int v2;
    PercCheck *v3;
    zNPCState *t6;
    unsigned int t1;
    zNPCPerception *t2;
    Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType t3;
    bool t4;
    bool t5;
    int t7;
    for (v2 = 0; v2 < this->numberOfChecks; v2++) {
        t1 = this->checks[v2].targetToCheckMask;
        t2 = this->npcBase->npcPerception;
        t3 = this->checks[v2].perceptionTypeToCheck;
        t4 = this->checks[v2].executeWhenPerceptionIsTrue;
        t5 = t2->AreTargetsPerceived(t1, t3, t4);
        if (t5 && this->checks[v2].executeWhenPerceptionIsTrue) {
            v3 = &this->checks[v2];
            goto lab9_1;
        }
        if (!t5 && !this->checks[v2].executeWhenPerceptionIsTrue) {
            v3 = &this->checks[v2];
            goto lab9_1;
        }
    }
    v3 = 0;
    lab9_1:;
    if (!v3) {
        return zNPCStateResult::NotDone;
    }
    t6 = v3->command.stateToPush;
    if (!t6) {
        return v3->command.popResult;
    }
    if (t6 == this->GetCurChildState()) {
        return zNPCStateResult::NotDone;
    }
    t7 = zNPCStateResult::ControlForced.data;
    this->PopChild(this->GetCurChildState(), zNPCStateResult::ControlForced);
    return this->PushChild(v3->command.stateToPush, 0);
}
#endif

#ifdef NON_MATCHING
// 0x800FCFF0, size 0x110, line 960. Compiles, but does not match the original code.
zNPCStateResult zNPCActivePerceptionControl::ChildDone(zNPCState *childState, int a1, zNPCStateResult childStateResult) {
    unsigned int v1;
    PercCheck *v2;
    unsigned int t1;
    zNPCPerception *t2;
    Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType t3;
    bool t4;
    bool t5;
    if (zNPCStateResult::ControlForced.data == childStateResult.data) {
        return zNPCStateResult::NotDone;
    }
    for (v1 = 0; v1 < this->numberOfChecks; v1++) {
        t1 = this->checks[v1].targetToCheckMask;
        t2 = this->npcBase->npcPerception;
        t3 = this->checks[v1].perceptionTypeToCheck;
        t4 = this->checks[v1].executeWhenPerceptionIsTrue;
        t5 = t2->AreTargetsPerceived(t1, t3, t4);
        if (t5 && this->checks[v1].executeWhenPerceptionIsTrue) {
            v2 = &this->checks[v1];
            goto lab11_1;
        }
        if (!t5 && !this->checks[v1].executeWhenPerceptionIsTrue) {
            v2 = &this->checks[v1];
            goto lab11_1;
        }
    }
    v2 = 0;
    lab11_1:;
    if (!v2) {
        return childStateResult;
    }
    if (!v2->command.stateToPush) {
        return v2->command.popResult;
    }
    if (v2->command.stateToPush == childState) {
        return childStateResult;
    }
    return this->PushChild(v2->command.stateToPush, 0);
}
#endif

// 0x800FD100, size 0x60, line 988
void zNPCShootLaserControl::Deinitialize() {
    unsigned int i = 0;
    while (i < this->numberOfShots) {
        this->lasersBase[i].Flush();
        i++;
    }
}

#ifdef NON_MATCHING
// 0x800FD160, size 0x1C0, line 996. Compiles, but does not match the original code.
zNPCStateResult zNPCShootLaserControl::ControlUpdate(float dt) {
    this->stateTime += dt;
    unsigned int i = 0;
    for (; i < this->numberOfShots; i++) {
        if (this->shot[i]) {
            this->lasersBase[i].Update(dt);
        } else if (this->shootInfo[i].shootTime < this->stateTime) {
            this->Calculate(i);
            xEntFrame *t1 = this->npcBase->npcEntity->frame;
            xVec3 tmp1;
            tmp1.x = t1->mat.at.z * this->shootInfo[i].shootStartOffset.x + t1->mat.at.x * this->shootInfo[i].shootStartOffset.z;
            tmp1.y = this->shootInfo[i].shootStartOffset.y;
            tmp1.z = t1->mat.at.z * this->shootInfo[i].shootStartOffset.z - t1->mat.at.x * this->shootInfo[i].shootStartOffset.x;
            tmp1.x += t1->mat.pos.x;
            tmp1.y += t1->mat.pos.y;
            tmp1.z += t1->mat.pos.z;
            this->lasersBase[i].SetStartPos(&tmp1);
            this->lasersBase[i].Spawn();
            this->lasersBase[i].DecRefCount();
            this->shot[i] = true;
        }
    }
    int v2;
    if (this->timer.curTime < 0.0f) {
        v2 = 0;
    } else {
        this->timer.curTime -= dt;
        if (this->timer.curTime < 0.0f) {
            this->timer.curTime = 0.0f;
            v2 = 2;
        } else {
            v2 = 1;
        }
    }
    if (v2 == 2) {
        return zNPCStateResult::TimerDone;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FD320, size 0x518, line 1032. Compiles, but does not match the original code.
void zNPCShootLaserControl::Calculate(unsigned int a0) {
    zRunEntLaser *laser = &this->lasersBase[a0];
    laser->_Create(this->shootInfo[a0].laserCI);
    laser->speed = this->shootInfo[a0].speed;
    zHitTarget t1 = this->shootInfo[a0].hitTarget;
    zHitSource t2 = this->shootInfo[a0].hitSource;
    laser->damage = this->shootInfo[a0].laserDamage;
    laser->hitSource = t2;
    laser->hitTarget = t1;
    laser->damageRadius = 0.0f;
    xEnt *t3 = this->shootInfo[a0].target;
    xEntFrame *t4 = this->npcBase->npcEntity->frame;
    xEntFrame *t5 = t3->frame;
    xVec3 *destPos = &t5->mat.pos;
    xVec3 destVel;
    if (t3->baseType == 0x49840000) {
        destVel = ((zPlayer *)t3)->GetEffectiveVelocityForAI();
    } else {
        destVel = t5->vel;
    }
    xEntFrame *t6 = this->npcBase->npcEntity->frame;
    float t7 = t6->mat.at.z * this->shootInfo[a0].shootStartOffset.x + t6->mat.at.x * this->shootInfo[a0].shootStartOffset.z;
    xVec3 shootStartPos;
    shootStartPos.x = t7;
    shootStartPos.y = this->shootInfo[a0].shootStartOffset.y;
    float t8 = t6->mat.at.z * this->shootInfo[a0].shootStartOffset.z - t6->mat.at.x * this->shootInfo[a0].shootStartOffset.x;
    shootStartPos.z = t8;
    shootStartPos.x = t7 + t4->mat.pos.x;
    shootStartPos.y = this->shootInfo[a0].shootStartOffset.y + t4->mat.pos.y;
    shootStartPos.z = t8 + t4->mat.pos.z;
    laser->SetStartPos(&shootStartPos);
    float t9 = destPos->x - shootStartPos.x;
    float t10 = destPos->z - shootStartPos.z;
    xVec3 toTarget;
    toTarget.x = t9;
    toTarget.z = t10;
    toTarget.y = 0.0f;
    float t11 = (t10 * t10 + (t9 * t9 + 0.0f * 0.0f)) * xrsqrt(t10 * t10 + (t9 * t9 + 0.0f * 0.0f));
    if (t11 < 1e-05f) {
        toTarget = xVec3::m_UnitAxisZ;
    } else {
        toTarget.x *= 1.0f / t11;
        toTarget.y *= 1.0f / t11;
        toTarget.z *= 1.0f / t11;
    }
    xVec3 toTargetRight;
    toTargetRight.x = -toTarget.z;
    toTargetRight.y = 0.0f;
    toTargetRight.z = toTarget.x;
    float horOffset = this->shootInfo[a0].shootEndOffset.x;
    float verOffset = this->shootInfo[a0].shootEndOffset.y;
    float t12 = this->shootInfo[a0].shootEndErrorBeta.x;
    float t13 = (float)floor(t12);
    float v2;
    if (t12 == t13) {
        v2 = 1.0f * zRandDist_Gamma_Int((unsigned int)t13) / t12;
    } else if (0.0f == t13) {
        v2 = 1.0f * zRandDist_Gamma_Frac(t12) / t12;
    } else {
        float t14 = t12 - t13;
        float t15 = zRandDist_Gamma_Frac(t14);
        v2 = 1.0f * (zRandDist_Gamma_Int((unsigned int)t13) + t15) / t12;
    }
    float t16 = (float)floor(t12);
    float v3;
    if (t12 == t16) {
        float t17 = 1.0f * zRandDist_Gamma_Int((unsigned int)t16) / t12;
        v3 = t17;
    } else if (0.0f == t16) {
        float t18 = 1.0f * zRandDist_Gamma_Frac(t12) / t12;
        v3 = t18;
    } else {
        float t19 = t12 - t16;
        float t20 = zRandDist_Gamma_Frac(t19);
        unsigned int t21 = (unsigned int)t16;
        float t22 = zRandDist_Gamma_Int(t21);
        v3 = 1.0f * (t22 + t20) / t12;
    }
    horOffset = this->shootInfo[a0].shootEndErrorRange.x * (v2 / (v2 + v3) - 0.5f) + horOffset;
    float t23 = this->shootInfo[a0].shootEndErrorBeta.y;
    float t24 = (float)floor(t23);
    float v4;
    if (t23 == t24) {
        v4 = 1.0f * zRandDist_Gamma_Int((unsigned int)t24) / t23;
    } else if (0.0f == t24) {
        v4 = 1.0f * zRandDist_Gamma_Frac(t23) / t23;
    } else {
        float t25 = t23 - t24;
        float t26 = zRandDist_Gamma_Frac(t25);
        v4 = 1.0f * (zRandDist_Gamma_Int((unsigned int)t24) + t26) / t23;
    }
    float t27 = (float)floor(t23);
    float v5;
    if (t23 == t27) {
        float t28 = 1.0f * zRandDist_Gamma_Int((unsigned int)t27) / t23;
        v5 = t28;
    } else if (0.0f == t27) {
        float t29 = 1.0f * zRandDist_Gamma_Frac(t23) / t23;
        v5 = t29;
    } else {
        float t30 = t23 - t27;
        float t31 = zRandDist_Gamma_Frac(t30);
        unsigned int t32 = (unsigned int)t27;
        float t33 = zRandDist_Gamma_Int(t32);
        v5 = 1.0f * (t33 + t31) / t23;
    }
    verOffset = this->shootInfo[a0].shootEndErrorRange.y * (v4 / (v4 + v5) - 0.5f) + verOffset;
    xVec3 destOffset;
    destOffset.x = toTargetRight.x * horOffset;
    destOffset.z = toTargetRight.z * horOffset;
    destOffset.y = verOffset;
    float timeToShoot = this->shootInfo[a0].shootTime - this->shootInfo[a0].calcTime;
    laser->SetTargetPosPredicted(destPos, &destVel, timeToShoot, &destOffset, 2.0f);
}
#endif

// 0x800FD840, size 0x24, line 1118
zNPCStateResult zNPCShootLaserControl::Enter() {
    zNPCState *t1 = this->decoratedState;
    this->stateTime = 0.0f;
    return this->PushChild(t1, 0);
}

// 0x800FD870, size 0x8, line 1146
zNPCStateResult zNPCShootLaserControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    return a2;
}

// 0x800FD880, size 0xCC, line 1151
void zNPCShootLaserControl::Exit() {
    zNPCState *t2;
    unsigned int i;
    zNPCState *t1;
    int t3;
    i = 0;
    while (i < this->numberOfShots) {
        this->lasersBase[i].DecRefCount();
        i++;
    }
    if (this->child) {
        this->child->Exit();
        t1 = this->child;
        t1->npcBase = 0;
        t1->parent = 0;
        t2 = this->child;
        t3 = t2->refCount - 1;
        t2->refCount = t3;
        if (t3 <= 0) {
            t2->Deinitialize();
            zNPCManager::factory.DeallocMem(t2);
        }
        this->child = 0;
    }
}

// 0x800FD950, size 0x33C, line 1174
void zNPCFollowMPPathControl::Initialize() {
    zNPCMoveToAction *v1 = zNPCCreate<zNPCMoveToAction>();
    this->moveToAction = v1;
    v1->refCount++;
    zNPCIdleAction *v2 = zNPCCreate<zNPCIdleAction>();
    this->idleAction = v2;
    v2->refCount++;
    this->curMovePoint = 0;
    this->lastArrivedMovePoint = 0;
    this->goToClosestInNetwork = false;
    this->popWhenArrived = false;
    this->useMovePointInfoNode = false;
    this->arriveLastMP = true;
}

// 0x800FDC90, size 0xB0, line 1191
void zNPCFollowMPPathControl::Deinitialize() {
    zNPCMoveToAction *t1 = this->moveToAction;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->moveToAction = 0;
    zNPCIdleAction *t3 = this->idleAction;
    int t4 = t3->refCount - 1;
    t3->refCount = t4;
    if (t4 <= 0) {
        t3->Deinitialize();
        zNPCManager::factory.DeallocMem(t3);
    }
    this->idleAction = 0;
}

#ifdef NON_MATCHING
// 0x800FDD40, size 0x2C0, line 1233. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowMPPathControl::Enter() {
    zNPCInfoNodePathInfo *pathInfo;
    void *t1;
    xMovePoint *t4;
    zNPCBase *t2;
    zNPCInfoNode *t3;
    xMovePoint *v2;
    zNPCInfoNodeMovePointSave *mpSaveNode;
    zNPCInfoNode *v3;
    zNPCInfoNode *v4;
    xMovePoint *v5;
    for (pathInfo = (zNPCInfoNodePathInfo *)this->npcBase->npcInfoNodesFront; pathInfo; pathInfo = (zNPCInfoNodePathInfo *)pathInfo->next) {
        if (pathInfo->infoNodeType == 2) {
            goto lab6_1;
        }
    }
    pathInfo = 0;
    lab6_1:;
    if (!pathInfo) {
        t1 = zNPCManager::factory.AllocMem(24, (eFactoryMemType)12);
        if (!t1) {
            pathInfo = 0;
        } else {
            pathInfo = (zNPCInfoNodePathInfo *)t1;
            if (t1) {
                *(int *)((char *)t1 + 0x4) = 0;
                *(int *)((char *)t1 + 0xc) = (int)__vt__20zNPCInfoNodePathInfo;
                *(int *)((char *)t1 + 0x10) = 0;
                *(int *)((char *)t1 + 0x14) = 0;
            }
        }
        t2 = this->npcBase;
        t3 = t2->npcInfoNodesFront;
        pathInfo->next = t3;
        t2->npcInfoNodesFront = pathInfo;
        pathInfo->owner = t2;
        pathInfo->infoNodeType = (eNPCInfoNodeType)2;
        pathInfo->Attached();
    }
    pathInfo->pathMovepoint = &this->curMovePoint;
    v2 = this->curMovePoint;
    if (!v2) {
        if (this->popWhenArrived) {
            return zNPCStateResult::Arrived;
        }
        return this->PushChild(this->idleAction, 1);
    }
    if (this->useMovePointInfoNode) {
        for (v3 = this->npcBase->npcInfoNodesFront; v3; v3 = v3->next) {
            mpSaveNode = (zNPCInfoNodeMovePointSave *)v3->infoNodeType;
            if (mpSaveNode == (zNPCInfoNodeMovePointSave *)1) {
                v4 = v3;
                goto lab23_2;
            }
        }
        v4 = 0;
        lab23_2:;
        if (v4) {
            mpSaveNode = (zNPCInfoNodeMovePointSave *)((zNPCInfoNodePathInfo *)v4)->pathMovepoint;
            if (mpSaveNode) {
                this->curMovePoint = (xMovePoint *)mpSaveNode;
                v2 = (xMovePoint *)mpSaveNode;
                if (!mpSaveNode) {
                    if (this->popWhenArrived) {
                        return zNPCStateResult::Arrived;
                    }
                    return this->PushChild(this->idleAction, 1);
                }
            }
        }
    }
    if (this->goToClosestInNetwork) {
        this->curMovePoint = v2->NetworkGetClosestPathXZ(this->npcBase->npcEntity->frame->mat.pos);
    }
    if (!this->curMovePoint) {
        v5 = 0;
    } else {
        xMovePoint *tmp1;
        tmp1 = 0;
        this->curMovePoint->GetRandomChildren(&tmp1, 0, 0);
        v5 = tmp1;
        if (v5 == this->curMovePoint) {
            v5 = 0;
        }
    }
    if (!v5 && this->arriveLastMP) {
        this->moveToAction->SteeringControl()->arriveToDest = 1;
    } else {
        this->moveToAction->SteeringControl()->arriveToDest = 0;
    }
    t4 = this->curMovePoint;
    this->moveToAction->SteeringControl()->destination.pDest = t4->pos;
    this->moveToAction->popWhenArrived = true;
    return this->PushChild(this->moveToAction, 0);
}
#endif

// 0x800FE000, size 0x190, line 1289
zNPCStateResult zNPCFollowMPPathControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    this->lastArrivedMovePoint = this->curMovePoint;
    xMovePoint *v3;
    if (!this->curMovePoint) {
        v3 = 0;
    } else {
        xMovePoint *tmp2;
        tmp2 = 0;
        this->curMovePoint->GetRandomChildren(&tmp2, 0, 0);
        v3 = tmp2;
        if (v3 == this->curMovePoint) {
            v3 = 0;
        }
    }
    this->curMovePoint = v3;
    if (!v3) {
        if (this->popWhenArrived) {
            int t1 = zNPCStateResult::Arrived.data;
            return zNPCStateResult::Arrived;
        }
        zNPCIdleAction *t2 = this->idleAction;
        return this->PushChild(t2, 1);
    }
    xMovePoint *v4;
    if (!v3) {
        v4 = 0;
    } else {
        xMovePoint *tmp1;
        tmp1 = 0;
        v3->GetRandomChildren(&tmp1, 0, 0);
        v4 = tmp1;
        if (v4 == this->curMovePoint) {
            v4 = 0;
        }
    }
    if (!v4 && this->arriveLastMP) {
        zNPCMoveToAction *t3 = this->moveToAction;
        zNPCSteeringMoveToControl *t4 = t3->SteeringControl();
        t4->arriveToDest = 1;
    } else {
        zNPCMoveToAction *t5 = this->moveToAction;
        zNPCSteeringMoveToControl *t6 = t5->SteeringControl();
        t6->arriveToDest = 0;
    }
    zNPCMoveToAction *t7 = this->moveToAction;
    xMovePoint *t8 = this->curMovePoint;
    zNPCSteeringMoveToControl *t9 = t7->SteeringControl();
    t9->destination.pDest = t8->pos;
    this->moveToAction->popWhenArrived = true;
    zNPCMoveToAction *t10 = this->moveToAction;
    zNPCStateResult t11 = this->PushChild(t10, 0);
    return t11;
}

// 0x800FE190, size 0x188, line 1315
static inline zNPCInfoNodeMovePointSave *Exit_inl1_2(zNPCInfoNode *q0__h5) {
    zNPCInfoNodeMovePointSave *mpSaveNode_h5;
    for (mpSaveNode_h5 = (zNPCInfoNodeMovePointSave *)q0__h5; mpSaveNode_h5; mpSaveNode_h5 = (zNPCInfoNodeMovePointSave *)mpSaveNode_h5->next) {
        if (mpSaveNode_h5->infoNodeType == 1) {
            return mpSaveNode_h5;
        }
    }
    return 0;
}
void zNPCFollowMPPathControl::Exit() {
    zNPCInfoNodeMovePointSave *mpSaveNode;
    void *t1;
    zNPCState *t5;
    zNPCBase *t2;
    zNPCInfoNode *t3;
    zNPCInfoNode *v1;
    zNPCInfoNode *v2;
    zNPCState *t4;
    int t6;
    if (this->useMovePointInfoNode) {
        mpSaveNode = Exit_inl1_2(this->npcBase->npcInfoNodesFront);
        ;
        if (!mpSaveNode) {
            t1 = zNPCManager::factory.AllocMem(20, (eFactoryMemType)12);
            if (!t1) {
                mpSaveNode = 0;
            } else {
                mpSaveNode = (zNPCInfoNodeMovePointSave *)t1;
                if (t1) {
                    *(int *)((char *)t1 + 0x4) = 0;
                    *(int *)((char *)t1 + 0xc) = (int)__vt__25zNPCInfoNodeMovePointSave;
                    *(int *)((char *)t1 + 0x10) = 0;
                }
            }
            t2 = this->npcBase;
            t3 = t2->npcInfoNodesFront;
            mpSaveNode->next = t3;
            t2->npcInfoNodesFront = mpSaveNode;
            mpSaveNode->owner = t2;
            mpSaveNode->infoNodeType = (eNPCInfoNodeType)1;
            mpSaveNode->Attached();
        }
        mpSaveNode->movePoint = this->curMovePoint;
    }
    for (v1 = this->npcBase->npcInfoNodesFront; v1; v1 = v1->next) {
        if (v1->infoNodeType == 2) {
            v2 = v1;
            goto lab20_2;
        }
    }
    v2 = 0;
lab20_2:
    ;
    ((zNPCInfoNodeMovePointSave *)v2)->movePoint = 0;
    if (this->child) {
        this->child->Exit();
        t4 = this->child;
        t4->npcBase = 0;
        t4->parent = 0;
        t5 = this->child;
        t6 = t5->refCount;
        t5->refCount--;
        if (t5->refCount <= 0) {
            t5->Deinitialize();
            zNPCManager::factory.DeallocMem(t5);
        }
        this->child = 0;
    }
}

// 0x800FE320, size 0x21C, line 1364
xMovePoint *zNPCFollowNPCOnPathControl::SearchNextMP(xMovePoint *start, xMovePoint *const goal, float searchDistance, float &distance) {
    float t2;
    unsigned int p709;
    float bestPathLength;
    if (searchDistance < 0) {
        distance = 0.0f;
        return 0;
    }
    xMovePoint *t1;
    float p2053 = 3.4028235e+38f;
    float longestPath = 0.0f;
    xMovePoint *bestPath = 0;
    int i = 0;
    float seperationDistance;
    for (; i < (unsigned short)start->asset->Connections.count; i++) {
        p709 = i;
        t1 = *(start->children + p709);
        xVec3 *p2478 = start->pos;
        t2 = p2478->z;
        xVec3 *p180 = p2478;
        float p2771 = p180->x - t1->pos->x;
        float t3 = p2771;
        xVec3 seperation;
        xVec3 *p2580 = t1->pos;
        seperation.y = p2478->y - p2580->y;
        seperation.z = ((const xVec3 *)(const xVec3 *)p2478)->z - p2580->z;
        seperation.x = t3;
        seperationDistance = seperation.x * seperation.x + seperation.y * seperation.y;
        float p1228 = Math::sqrt(seperation.z * seperation.z + seperationDistance);
        if (t1 == goal) {
            bestPath = t1;
            p2053 = p1228;
            break;
        }
        float childPathLength;
        float p1697 = 0.0f;
        if (this->SearchNextMP(t1, goal, searchDistance - p1228, p1697)) {
            seperationDistance = p1697 + p1228;
            if (p1697 + p1228 < p2053) {
                p2053 = p1697 + p1228;
                bestPath = t1;
            } else {
                continue;
            }
        } else {
            if ((unsigned short)(bestPath || !(p1697 + p1228 > longestPath))) {
                continue;
            }
            float p447 = p1697 + (float)p1228;
            float p2804 = p1228 + p1697;
            longestPath = p2804;
        }
    }
    if (bestPath) {
        distance = p2053;
    } else {
        distance = longestPath;
    }
    return bestPath;
}

#ifdef NON_MATCHING
// 0x800FE540, size 0x2B4, line 1424. Compiles, but does not match the original code.
static inline zNPCInfoNodePathInfo *Enter_1() {
    zNPCInfoNodePathInfo *pathInfo;
    while (pathInfo) {
        if (pathInfo->infoNodeType != 2) {
        } else {
            return pathInfo;
        }
        pathInfo = (zNPCInfoNodePathInfo *)pathInfo->next;
    }
    pathInfo = 0;
    return pathInfo;
}
zNPCStateResult zNPCFollowNPCOnPathControl::Enter() {
    zNPCSteeringMoveToControl *t4;
    zNPCInfoNode *t1;
    zNPCInfoNodePathInfo *pathInfo;
    void *v2;
    void *t2;
    void *v1;
    zNPCSteering *t5;
    float t11;
    float t10;
    zNPCSteeringControl *t6;
    zNPCEntity *t9;
    float t12;
    zNPCBase *t3;
    zWallNetPosition *v4;
    xVec3 *t8;
    zWallNetPosition *v3;
    float v5;
    float v7;
    float v6;
    zNPCSteeringMoveToControl *t7;
    this->popWhenArrived = false;
    t1 = this->npcBase->npcInfoNodesFront;
    pathInfo = (zNPCInfoNodePathInfo *)t1;
    pathInfo = Enter_1();
    if (!pathInfo) {
        t2 = zNPCManager::factory.AllocMem(24, (eFactoryMemType)12);
        if (!t2) {
            v1 = 0;
        } else {
            if (t2) {
                ((zNPCInfoNodePathInfo *)t2)->owner = 0;
                *(int *)((char *)t2 + 0xc) = (int)__vt__20zNPCInfoNodePathInfo;
                ((zNPCInfoNodePathInfo *)t2)->pathMovepoint = 0;
                ((zNPCInfoNodePathInfo *)t2)->lastValidMP = 0;
            }
            v1 = t2;
        }
        t3 = this->npcBase;
        ((zNPCInfoNodePathInfo *)v1)->next = t3->npcInfoNodesFront;
        t3->npcInfoNodesFront = (zNPCInfoNode *)v1;
        ((zNPCInfoNodePathInfo *)v1)->owner = t3;
        ((zNPCInfoNodePathInfo *)v1)->infoNodeType = (eNPCInfoNodeType)2;
        ((zNPCInfoNodePathInfo *)v1)->Attached();
        v2 = v1;
    } else {
        v2 = pathInfo;
    }
    ((zNPCInfoNodePathInfo *)v2)->pathMovepoint = &this->curMovePoint;
    this->UpdateDestination();
    t4 = this->SteeringControl();
    t5 = this->npcBase->npcSteering;
    if (!t4 || t4 != t5->curControl) {
        if (t5->curControl) {
            t5->curControl->Exit();
            t5->curControl->steering = 0;
            t5->curControl->npcBase = 0;
        }
        t6 = t5->curControl;
        t5->curControl = t4;
        t4->steering = t5;
        t5->curControl->npcBase = t5->owner;
        t5->curControl->Enter(t6);
    }
    if (!this->popWhenArrived) {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    } else {
        if (this->SteeringControl()->headingCalcType == 6) {
            this->stuckRangeMultiplier.curMultiplier = 1.0f;
        } else {
            t7 = this->SteeringControl();
            if (!t7->wallNetDestination.isValid) {
                t8 = t7->destination.pDest;
                v4 = (zWallNetPosition *)t8;
            } else {
                if (t7->wallNetDestination.isWantedModified) {
                    v3 = &t7->wallNetDestination.modifiedDestination;
                } else {
                    v3 = (zWallNetPosition *)&t7->wallNetDestination;
                }
                v4 = v3;
            }
            t9 = this->npcBase->npcEntity;
            t10 = v4->curPos.z - t9->frame->mat.pos.z;
            t11 = v4->curPos.x - t9->frame->mat.pos.x;
            t12 = t11 * t11 + t10 * t10;
            if (t9->npcBound.extent.x > t9->npcBound.extent.z) {
                v5 = t9->npcBound.extent.x;
            } else {
                v5 = t9->npcBound.extent.z;
            }
            if (t9->npcBound.extent.y > v5) {
                v7 = v5;
            } else {
                if (t9->npcBound.extent.x < t9->npcBound.extent.z) {
                    v6 = t9->npcBound.extent.x;
                } else {
                    v6 = t9->npcBound.extent.z;
                }
                v7 = v6;
            }
            if (!(t12 < this->arriveRangeMultiplier2 * (v7 * v7) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier))) {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FE800, size 0x404, line 1446. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowNPCOnPathControl::ActionUpdate(float dt) {
    this->foundPathLength = 0.0f;
    this->foundMP = 0;
    if (this->updateOrientation) {
        this->UpdateOrientation();
    }
    this->UpdateDestination();
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.FindLeanAmt(t2);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v4;
        }
        float v1;
    }
    int v7 = this->timer.Update(dt);
    if (v7 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t3 = this->actionAnim.animStateID;
    int v8;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t3 && t3 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v8 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v8 = 0;
        } else {
            v8 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v8 = 1;
            }
        }
    } else {
        v8 = 0;
    }
    if (v8) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < this->stuckRangeMultiplier.stuckVel2) {
        xminfast(this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.maxMultiplier);
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t4 = this->SteeringControl();
        zWallNetPosition *v10;
        if (t4->wallNetDestination.isValid) {
            if (t4->wallNetDestination.isWantedModified) {
                v10 = &t4->wallNetDestination.modifiedDestination;
            } else {
                v10 = (zWallNetPosition *)&t4->wallNetDestination;
            }
        } else {
            v10 = (zWallNetPosition *)t4->destination.pDest;
        }
        float v11 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
        float v12;
        if (this->npcBase->npcEntity->npcBound.extent.y > v11) {
            v12 = v11;
        } else {
            v12 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v10->curPos) < this->arriveRangeMultiplier2 * (v12 * v12) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FEC10, size 0x3BC, line 1479. Compiles, but does not match the original code.
void zNPCFollowNPCOnPathControl::GetCurPathTangent(xVec3 &tan) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (this->lastMovePoint) {
        xVec3 *t1 = this->lastMovePoint->pos;
        xVec3 *t2 = this->curMovePoint->pos;
        tan.x = t2->x - t1->x;
        tan.y = t2->y - t1->y;
        tan.z = t2->z - t1->z;
        xVec3 *t3 = this->curMovePoint->pos;
        xVec3 *t4 = (*this->curMovePoint->parents)->pos;
        float t5 = t3->x - t4->x;
        tan.x = t5;
        float t7 = t5 * t5 + 0.0f * 0.0f;
        tan.y = t3->y - t4->y;
        float t8 = t3->z - t4->z;
        tan.y = 0.0f;
        tan.z = t8;
        float t9 = t8 * t8 + t7;
        float t10 = t9 * xrsqrt(t9);
        if (t10 < 1e-05f) {
            tan = xVec3::m_UnitAxisZ;
        } else {
            float t11 = 1.0f / t10;
            tan.x = tan.x * t11;
            tan.y = tan.y * t11;
            tan.z = tan.z * t11;
        }
    } else {
        xVec3 *t12 = this->curMovePoint->pos;
        xEntFrame *t13 = this->npcBase->npcEntity->frame;
        float t14 = t12->x - t13->mat.pos.x;
        tan.x = t14;
        float t15 = t14 * t14 + 0.0f * 0.0f;
        tan.y = t12->y - t13->mat.pos.y;
        float t16 = t12->z - t13->mat.pos.z;
        tan.y = 0.0f;
        tan.z = t16;
        float t17 = t16 * t16 + t15;
        float t18 = t17 * xrsqrt(t17);
        if (t18 < 1e-05f) {
            if (this->destNPC) {
                xEntFrame *t19 = this->destNPC->npcEntity->frame;
                xEntFrame *t20 = this->npcBase->npcEntity->frame;
                float t21 = t19->mat.pos.x - t20->mat.pos.x;
                tan.x = t21;
                float t22 = t21 * t21 + 0.0f * 0.0f;
                tan.y = t19->mat.pos.y - t20->mat.pos.y;
                float t23 = t19->mat.pos.z - t20->mat.pos.z;
                tan.y = 0.0f;
                tan.z = t23;
                float t24 = t23 * t23 + t22;
                float t25 = t24 * xrsqrt(t24);
                if (t25 < 1e-05f) {
                    tan = xVec3::m_UnitAxisZ;
                } else {
                    float t26 = 1.0f / t25;
                    tan.x = tan.x * t26;
                    tan.y = tan.y * t26;
                    tan.z = tan.z * t26;
                }
            } else {
                tan = this->npcBase->npcEntity->frame->mat.at;
            }
        } else {
            float t27 = 1.0f / t18;
            tan.x = tan.x * t27;
            tan.y = tan.y * t27;
            tan.z = tan.z * t27;
        }
    }
}
#endif

// 0x800FEFD0, size 0x1D8, line 1517
void zNPCFollowNPCOnPathControl::UpdateOrientation() {
    zNPCBase *t1 = this->destNPC;
    if (t1) {
        xVec3 *t2 = &t1->npcEntity->frame->mat.pos;
        xEntFrame *t3 = this->npcBase->npcEntity->frame;
        bool t10 = t1->npcEntity->frame->vel.dot(t1->npcEntity->frame->vel) < 0.25f ? 1 : 0;
        if (t10 && t3->vel.dot(t3->vel) < 0.25f) {
            int t4 = ((VObj_10_13_005A *)this)->f13();
            *(int *)((char *)t4 + 0x8) = 8;
            int t5 = ((VObj_10_13_005A *)this)->f13();
            *(xVec3 **)((char *)t5 + 0x18) = t2;
        } else {
            int t6 = ((VObj_10_13_005A *)this)->f13();
            *(int *)((char *)t6 + 0x8) = 2;
        }
    } else if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < 0.25f && this->lastMovePoint) {
        xVec3 pathDir;
        pathDir.Sub(*this->curMovePoint->pos, *this->lastMovePoint->pos);
        int t7 = ((VObj_10_13_005A *)this)->f13();
        *(int *)((char *)t7 + 0x8) = 7;
        int t8 = ((VObj_10_13_005A *)this)->f13();
        int t11 = t8 + 12;
        *(int *)(0xc + (char *)t11) = t11;
        ((xVec3 *)t11)->assign(pathDir.x, pathDir.y, pathDir.z);
    } else {
        int t9 = ((VObj_10_13_005A *)this)->f13();
        *(int *)((char *)t9 + 0x8) = 2;
    }
}

// 0x800FF1B0, size 0x64C, line 1556
// TODO: bool zNPCFollowNPCOnPathControl::UpdateDestinationWithFollowPoint()
//   locals: xMovePointPathPoint destNPCPathPoint; xVec3 destNPCPathPos; float destNPCPathDist2; float destNPCBoundR; float
//            searchDistance; xVec3 dest; xVec3 tan; float lastLegLength; xVec3 seperation; xVec3 curNPCFollowPos

#ifdef NON_MATCHING
// 0x800FF800, size 0x3B4, line 1691. Compiles, but does not match the original code.
void zNPCFollowNPCOnPathControl::UpdateDestination() {
    bool foundRealNext;
    xMovePoint *t5;
    xMovePoint *nextMP;
    float t2;
    float searchDistance;
    float dist2;
    float boundXZ;
    float v3;
    float v4;
    xEntFrame *t1;
    zNPCInfoNode *v5;
    zNPCInfoNode *v6;
    xMovePoint *v7;
    xMovePoint *v8;
    xMovePoint *t3;
    xMovePoint *t4;
    xMovePoint *v9;
    if (!this->UpdateDestinationWithFollowPoint()) {
        foundRealNext = false;
        if (!this->curMovePoint) {
            nextMP = 0;
        } else {
            nextMP = this->foundMP;
            if (!nextMP) {
                xMovePoint *tmp2;
                tmp2 = 0;
                this->curMovePoint->GetRandomChildren(&tmp2, 0, 0);
                nextMP = tmp2;
                if (nextMP == this->curMovePoint) {
                    nextMP = 0;
                }
            }
        }
        while (nextMP && !foundRealNext) {
            dist2 = this->npcBase->npcEntity->frame->mat.pos.x;
            boundXZ = this->npcBase->npcEntity->npcBound.extent.z;
            v3 = xmax(this->npcBase->npcEntity->npcBound.extent.x, boundXZ);
            boundXZ = this->npcBase->npcEntity->npcBound.extent.y;
            if (boundXZ > v3) {
                v4 = v3;
            } else {
                boundXZ = this->npcBase->npcEntity->npcBound.extent.z;
                v4 = xmin(this->npcBase->npcEntity->npcBound.extent.x, boundXZ);
            }
            if ((this->curMovePoint->pos->x - dist2) * (this->curMovePoint->pos->x - dist2) + (this->curMovePoint->pos->z - this->npcBase->npcEntity->frame->mat.pos.z) * (this->curMovePoint->pos->z - this->npcBase->npcEntity->frame->mat.pos.z) < this->arriveRangeMultiplier2 * (v4 * v4) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
                this->lastMovePoint = this->curMovePoint;
                this->curMovePoint = nextMP;
                if (this->destNPC) {
                    t1 = this->destNPC->npcEntity->frame;
                    for (v5 = this->destNPC->npcInfoNodesFront; v5; v5 = v5->next) {
                        if (v5->infoNodeType == 2) {
                            v6 = v5;
                            goto lab24_2;
                        }
                    }
                    v6 = 0;
                    lab24_2:;
                    if (!v6) {
                        v7 = 0;
                    } else {
                        if (((zNPCInfoNodePathInfo *)v6)->pathMovepoint) {
                            v8 = *((zNPCInfoNodePathInfo *)v6)->pathMovepoint;
                        } else {
                            v8 = 0;
                        }
                        if (v8) {
                            v7 = v8;
                        } else {
                            v7 = ((zNPCInfoNodePathInfo *)v6)->lastValidMP;
                        }
                    }
                    if (v7) {
                        xMovePointPathPoint destNPCPathPoint;
                        destNPCPathPoint.SetClosestToXZ(v7, &t1->mat.pos);
                        nextMP = destNPCPathPoint.from;
                        xVec3 destNPCPathPos;
                        destNPCPathPos.x = destNPCPathPoint.dir.x * destNPCPathPoint.t + nextMP->pos->x;
                        destNPCPathPos.z = destNPCPathPoint.dir.z * destNPCPathPoint.t + nextMP->pos->z;
                        destNPCPathPos.y = destNPCPathPoint.dir.y * destNPCPathPoint.t + nextMP->pos->y;
                        t2 = this->followerDist;
                        if (nextMP->children) {
                            nextMP = *nextMP->children;
                        }
                        for (searchDistance = t2; searchDistance * 2.0f < 100.0f; searchDistance *= 2.0f) {
                            t3 = this->curMovePoint;
                            t4 = this->SearchNextMP(t3, nextMP, searchDistance * 2.0f, this->foundPathLength);
                            this->foundMP = t4;
                            if (t4) {
                                searchDistance *= 2.0f;
                                goto lab39_3;
                            }
                        }
                        lab39_3:;
                    } else {
                        this->foundMP = 0;
                    }
                    nextMP = this->foundMP;
                } else {
                    if (!nextMP) {
                        v9 = 0;
                    } else if (this->foundMP) {
                        v9 = this->foundMP;
                    } else {
                        xMovePoint *tmp1;
                        tmp1 = 0;
                        nextMP->GetRandomChildren(&tmp1, 0, 0);
                        v9 = tmp1;
                        if (v9 == this->curMovePoint) {
                            v9 = 0;
                        }
                    }
                    nextMP = v9;
                }
            } else {
                foundRealNext = true;
            }
        }
        t5 = this->curMovePoint;
        *(xVec3 **)((char *)((VObj_10_13_005A *)this)->f13() + 0x64) = t5->pos;
        if (nextMP) {
            *(int *)((char *)((VObj_10_13_005A *)this)->f13() + 0x19c) = 0;
        } else {
            *(int *)((char *)((VObj_10_13_005A *)this)->f13() + 0x19c) = 1;
        }
    }
}
#endif

// 0x800FFBC0, size 0xE8, line 1777
void zNPCFollowNPCOnPathControl::Exit() {
    zNPCSteering *t2;
    zNPCInfoNode *v1;
    zNPCInfoNode *v2;
    int t1;
    for (v1 = this->npcBase->npcInfoNodesFront; v1; v1 = v1->next) {
        if (v1->infoNodeType == 2) {
            v2 = v1;
            goto lab6_1;
        }
    }
    v2 = 0;
    lab6_1:;
    ((zNPCInfoNodePathInfo *)v2)->pathMovepoint = 0;
    if (this->isActivated) {
        ((VObj_10_11_663C *)this)->f11();
        this->isActivated = false;
    }
    t1 = ((VObj_10_13_005A *)this)->f13();
    t2 = this->npcBase->npcSteering;
    if (t2->curControl && (unsigned int)t2->curControl == (unsigned int)t1) {
        ((VObj_28_1_663C *)t2->curControl)->f1();
        t2->curControl->steering = 0;
        t2->curControl->npcBase = 0;
        t2->curControl = 0;
    }
}

#ifdef NON_MATCHING
// 0x800FFCB0, size 0x2BC, line 1791. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowEntControl::Enter() {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 tmp2;
    this->popWhenArrived = false;
    this->SteeringControl()->arriveToDest = 1;
    this->SteeringControl()->ignoreYComponent = false;
    this->SteeringControl()->gravityEnabled = false;
    tmp2.x = this->destEnt->frame->mat.pos.x + this->offsetFromEnt.x;
    tmp2.y = this->destEnt->frame->mat.pos.y + this->offsetFromEnt.y;
    tmp2.z = this->destEnt->frame->mat.pos.z + this->offsetFromEnt.z;
    zNPCSteeringMoveToControl *t1 = this->SteeringControl();
    t1->destination.pDest = (xVec3 *)&t1->destination;
    t1->destination.dest.x = tmp2.x;
    t1->destination.dest.y = tmp2.y;
    t1->destination.dest.z = tmp2.z;
    zNPCSteeringMoveToControl *t2 = this->SteeringControl();
    zNPCSteering *t3 = this->npcBase->npcSteering;
    if (!t2 || t2 != t3->curControl) {
        if (t3->curControl) {
            t3->curControl->Exit();
            t3->curControl->steering = 0;
            t3->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t4 = t3->curControl;
        t3->curControl = t2;
        t2->steering = t3;
        t3->curControl->npcBase = t3->owner;
        t3->curControl->Enter(t4);
    }
    if (this->popWhenArrived) {
        if (this->SteeringControl()->headingCalcType != 6) {
            zNPCSteeringMoveToControl *t5 = this->SteeringControl();
            zWallNetPosition *v4;
            if (t5->wallNetDestination.isValid) {
                if (t5->wallNetDestination.isWantedModified) {
                    v4 = &t5->wallNetDestination.modifiedDestination;
                } else {
                    v4 = (zWallNetPosition *)&t5->wallNetDestination;
                }
            } else {
                xVec3 *t6 = t5->destination.pDest;
                v4 = (zWallNetPosition *)t6;
            }
            zNPCEntity *t7 = this->npcBase->npcEntity;
            float t8 = v4->curPos.x;
            float t9 = t7->frame->mat.pos.x;
            float t10 = v4->curPos.z - t7->frame->mat.pos.z;
            tmp1.y = 0.0f;
            float t11 = t8 - t9;
            float t12 = t7->npcBound.extent.x;
            float t13 = t7->npcBound.extent.z;
            float t14 = t10 * t10;
            tmp1.x = t11;
            float t15 = t11 * t11 + t14;
            tmp1.z = t10;
            float v5;
            if (t12 > t13) {
                v5 = t12;
            } else {
                v5 = t13;
            }
            float v7;
            if (t7->npcBound.extent.y > v5) {
                v7 = v5;
            } else {
                if (t7->npcBound.extent.x < t7->npcBound.extent.z) {
                    v7 = t7->npcBound.extent.x;
                } else {
                    v7 = t7->npcBound.extent.z;
                }
            }
            if (!(t15 < this->arriveRangeMultiplier2 * (v7 * v7) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier))) {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
        } else {
            this->stuckRangeMultiplier.curMultiplier = 1.0f;
        }
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FFF70, size 0x548, line 1807. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowEntControl::ActionUpdate(float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    if (this->updateOrientation) {
        float t1 = 1.0f / dt;
        zNPCEntity *t2 = this->npcBase->npcEntity;
        float t3 = t1 * (this->destEnt->frame->mat.pos.y - this->destEnt->frame->oldmat.pos.y);
        float n24 = t3;
        float n25 = t1 * (this->destEnt->frame->mat.pos.x - this->destEnt->frame->oldmat.pos.x);
        float n26 = t1 * (this->destEnt->frame->mat.pos.z - this->destEnt->frame->oldmat.pos.z);
        tmp3.y = n24;
        float t4 = t1 * (this->destEnt->frame->mat.pos.x - this->destEnt->frame->oldmat.pos.x);
        xEntFrame *t5 = t2->frame;
        float t6 = t3 * t3;
        float t7 = t1 * (this->destEnt->frame->mat.pos.z - this->destEnt->frame->oldmat.pos.z);
        tmp3.x = n25;
        float t8 = t4 * t4 + t6;
        tmp3.z = n26;
        if (t7 * t7 + t8 < 0.25f && t5->vel.z * t5->vel.z + (t5->vel.x * t5->vel.x + t5->vel.y * t5->vel.y) < 0.25f) {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)7;
            xEntFrame *t9 = this->destEnt->frame;
            this->SteeringControl()->customHeading.pDest = &t9->mat.at;
        } else {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)2;
        }
    }
    float n27 = this->destEnt->frame->mat.pos.x + this->offsetFromEnt.x;
    float n28 = this->destEnt->frame->mat.pos.y + this->offsetFromEnt.y;
    float n29 = this->destEnt->frame->mat.pos.z + this->offsetFromEnt.z;
    tmp2.x = n27;
    tmp2.y = n28;
    tmp2.z = n29;
    zNPCSteeringMoveToControl *t10 = this->SteeringControl();
    t10->destination.pDest = (xVec3 *)&t10->destination;
    t10->destination.dest.x = tmp2.x;
    t10->destination.dest.y = tmp2.y;
    t10->destination.dest.z = tmp2.z;
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t11 = this->npcBase->npcEntity;
    float t12 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float t13 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v4;
        if (t13 < 1e-05f) {
            v4 = 1e-05f;
        } else {
            v4 = t13;
        }
        float v11;
        if (t12 > 0.0f) {
            float t14 = (t12 - this->actionAnim.leanMinAngle) / v4;
            float v5;
            if (t14 < 1.0f) {
                v5 = t14;
            } else {
                v5 = 1.0f;
            }
            float v7;
            if (0.0f > v5) {
                v7 = 0.0f;
            } else {
                float v6;
                if (t14 < 1.0f) {
                    v6 = t14;
                } else {
                    v6 = 1.0f;
                }
                v7 = v6;
            }
            v11 = v7;
        } else {
            float t15 = (t12 + this->actionAnim.leanMinAngle) / v4;
            float v8;
            if (t15 < 0.0f) {
                v8 = t15;
            } else {
                v8 = 0.0f;
            }
            float v10;
            if (-1.0f > v8) {
                v10 = -1.0f;
            } else {
                float v9;
                if (t15 < 0.0f) {
                    v9 = t15;
                } else {
                    v9 = 0.0f;
                }
                v10 = v9;
            }
            v11 = v10;
        }
        if (t11->model && t11->model->Anim && t11->model->Anim->Single) {
            t11->model->Anim->Single->BilinearLerp[0] = 1.0f + v11;
        }
    }
    int v13;
    if (this->timer.curTime < 0.0f) {
        v13 = 0;
    } else {
        float t16 = this->timer.curTime - dt;
        this->timer.curTime = t16;
        int v12;
        if (t16 < 0.0f) {
            this->timer.curTime = 0.0f;
            v12 = 2;
        } else {
            v12 = 1;
        }
        v13 = v12;
    }
    if (v13 == 2) {
        int t17 = zNPCStateResult::TimerDone.data;
    } else {
        zNPCEntity *t18 = this->npcBase->npcEntity;
        int v17;
        if (t18->model && t18->model->Anim && t18->model->Anim->Single && t18->model->Anim->Single->State && t18->model->Anim->Single->State->Data) {
            int v16;
            if ((int)this->actionAnim.animStateID && this->actionAnim.animStateID != t18->model->Anim->Single->State->ID) {
                v16 = 0;
            } else {
                int v15;
                if (t18->model->Anim->Single->State->Flags & 112) {
                    v15 = 0;
                } else {
                    int v14;
                    if (t18->model->Anim->Single->Time >= t18->model->Anim->Single->State->Data->Duration && 0.0f == t18->model->Anim->Single->CurrentSpeed) {
                        v14 = 1;
                    } else {
                        v14 = 0;
                    }
                    v15 = v14;
                }
                v16 = v15;
            }
            v17 = v16;
        } else {
            v17 = 0;
        }
        if (v17) {
            int t19 = zNPCStateResult::AnimDone.data;
            return zNPCStateResult::AnimDone;
        } else {
            if (t18->frame->vel.z * t18->frame->vel.z + (t18->frame->vel.x * t18->frame->vel.x + t18->frame->vel.y * t18->frame->vel.y) < this->stuckRangeMultiplier.stuckVel2) {
                float t20 = this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier;
                float v18;
                if (t20 < this->stuckRangeMultiplier.maxMultiplier) {
                    v18 = t20;
                } else {
                    v18 = this->stuckRangeMultiplier.maxMultiplier;
                }
                this->stuckRangeMultiplier.curMultiplier = v18;
            } else {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
            if (this->popWhenArrived) {
                zNPCSteeringMoveToControl *t21 = this->SteeringControl();
                zWallNetPosition *v20;
                if (t21->wallNetDestination.isValid) {
                    zWallNetPosition *v19;
                    if (t21->wallNetDestination.isWantedModified) {
                        v19 = &t21->wallNetDestination.modifiedDestination;
                    } else {
                        v19 = (zWallNetPosition *)&t21->wallNetDestination;
                    }
                    v20 = v19;
                } else {
                    xVec3 *t22 = t21->destination.pDest;
                    v20 = (zWallNetPosition *)t22;
                }
                zNPCEntity *t23 = this->npcBase->npcEntity;
                float t24 = v20->curPos.z - t23->frame->mat.pos.z;
                float n31 = t24;
                float n30 = v20->curPos.x - t23->frame->mat.pos.x;
                tmp1.y = 0.0f;
                float t25 = v20->curPos.x - t23->frame->mat.pos.x;
                float t26 = t23->npcBound.extent.x;
                float t27 = t23->npcBound.extent.z;
                float t28 = t24 * t24;
                tmp1.x = n30;
                float t29 = t25 * t25 + t28;
                tmp1.z = n31;
                float v21;
                if (t26 > t27) {
                    v21 = t26;
                } else {
                    v21 = t27;
                }
                float v23;
                if (t23->npcBound.extent.y > v21) {
                    v23 = v21;
                } else {
                    float v22;
                    if (t23->npcBound.extent.x < t23->npcBound.extent.z) {
                        v22 = t23->npcBound.extent.x;
                    } else {
                        v22 = t23->npcBound.extent.z;
                    }
                    v23 = v22;
                }
                if (t29 < this->arriveRangeMultiplier2 * (v23 * v23) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                    return zNPCStateResult::Arrived;
                } else {
                    return zNPCStateResult::NotDone;
                }
            } else {
                int t30 = zNPCStateResult::NotDone.data;
            }
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

// 0x801004C0, size 0x244, line 1852
void zNPCFollowEntWithFidgetControl::Initialize() {
    zNPCFollowEntControl *v1 = zNPCCreate<zNPCFollowEntControl>();
    this->followEntControl = v1;
    v1->refCount++;
    this->animNumber = 0;
    this->animNameConcatNumber = -1;
    this->curCycleNum = 0;
}

// 0x80100710, size 0x70, line 1862
void zNPCFollowEntWithFidgetControl::Deinitialize() {
    zNPCFollowEntControl *t1 = this->followEntControl;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->followEntControl = 0;
}

// 0x80100780, size 0x104, line 1883
static inline zNPCFollowEntControl *Enter_inl1_3(int t1_h48, zNPCFollowEntWithFidgetControl *self_h48) {
    float t5_h48 = self_h48->blendTimes[0];
    unsigned int t6_h48 = self_h48->animStateIDs[0];
    zNPCFollowEntControl *t7_h48 = self_h48->followEntControl;
    char tmp1_h48[8];
    sprintf(tmp1_h48, "_%d", t1_h48);
    t7_h48->actionAnim.animationName = (char *)"UNKNOWN";
    t7_h48->actionAnim.animStateID = xStrHashCat(t6_h48, tmp1_h48);
    t7_h48->actionAnim.blendTime = t5_h48;
    return t7_h48;
}
zNPCStateResult zNPCFollowEntWithFidgetControl::Enter() {
    int t1 = this->animNameConcatNumber;
    if (t1 < 0) {
        float t2 = this->blendTimes[0];
        unsigned int t3 = this->animStateIDs[0];
        zNPCFollowEntControl *t4 = this->followEntControl;
        t4->actionAnim.animationName = (char *)zNPCActionAnim_Init();
        t4->actionAnim.animStateID = t3;
        t4->actionAnim.blendTime = t2;
        t4->actionAnim.animStartTime = 0.0f;
        t4->actionAnim.backupAnimStateID = 0;
    } else {
        zNPCFollowEntControl *t7 = Enter_inl1_3(t1, this);
        t7->actionAnim.animStartTime = 0.0f;
        t7->actionAnim.backupAnimStateID = 0;
    }
    return this->PushChild(this->followEntControl, 0);
}

#ifdef NON_MATCHING
// 0x80100890, size 0x1B0, line 1895. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowEntWithFidgetControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    this->curCycleNum++;
    unsigned int curWeight = 1;
    unsigned int animNumToPush;
    animNumToPush = 0;
    for (; animNumToPush < this->animNumber; animNumToPush++) {
        curWeight *= this->fidgetWeight[animNumToPush];
        if (this->curCycleNum % curWeight) {
            break;
        }
    }
    float v3;
    if ((unsigned int)a1 == animNumToPush) {
        v3 = 0.05f;
    } else {
        v3 = this->blendTimes[animNumToPush];
    }
    int t1 = this->animNameConcatNumber;
    if (t1 < 0) {
        unsigned int t2 = this->animStateIDs[animNumToPush];
        zNPCFollowEntControl *t3 = this->followEntControl;
        t3->actionAnim.animationName = (char *)zNPCActionAnim_Init();
        t3->actionAnim.animStateID = t2;
        t3->actionAnim.blendTime = v3;
        t3->actionAnim.animStartTime = 0.0f;
        t3->actionAnim.backupAnimStateID = 0;
        this->followEntControl->actionAnim.backupAnimStateID = this->animStateIDs[0];
    } else {
        zNPCFollowEntControl *t4 = this->followEntControl;
        unsigned int t5 = this->animStateIDs[animNumToPush];
        char tmp2[28];
        sprintf(tmp2, "_%d", t1);
        t4->actionAnim.animationName = (char *)"UNKNOWN";
        t4->actionAnim.animStateID = xStrHashCat(t5, tmp2);
        t4->actionAnim.blendTime = v3;
        t4->actionAnim.animStartTime = 0.0f;
        t4->actionAnim.backupAnimStateID = 0;
        int t6 = this->animNameConcatNumber;
        zNPCFollowEntControl *t7 = this->followEntControl;
        t7->actionAnim.backupAnimStateID = this->animStateIDs[0];
        if (t6 >= 0) {
            char tmp1[8];
            sprintf(tmp1, "_%d", t6);
            t7->actionAnim.backupAnimStateID = xStrHashCat(t7->actionAnim.backupAnimStateID, tmp1);
        }
    }
    return this->PushChild(this->followEntControl, animNumToPush);
}
#endif

#ifdef NON_MATCHING
// 0x80100A40, size 0x30C, line 1933. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowPlayerControl::Enter() {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 dest;
    this->popWhenArrived = false;
    this->updateOrientation = true;
    zNPCSteeringMoveToControl *t1 = this->SteeringControl();
    t1->arriveToDest = 1;
    zNPCSteeringMoveToControl *t2 = this->SteeringControl();
    t2->ignoreYComponent = false;
    zNPCSteeringMoveToControl *t3 = this->SteeringControl();
    t3->gravityEnabled = false;
    zNPCSteeringMoveToControl *t4 = this->SteeringControl();
    t4->arriveTolerance2 = 0.0001f;
    zNPCSteeringMoveToControl *t5 = this->SteeringControl();
    t5->speedLimitXZ = 30.0f;
    zNPCSteeringMoveToControl *t6 = this->SteeringControl();
    *(unsigned char *)((char *)t6 + 0x1f4) = 1;
    zNPCSteeringMoveToControl *t7 = this->SteeringControl();
    t7->maxAcc = 50.0f;
    this->GetDesiredDestination(dest, false);
    zNPCSteeringMoveToControl *t8 = this->SteeringControl();
    t8->destination.pDest = (xVec3 *)&t8->destination;
    t8->destination.dest.x = dest.x;
    t8->destination.dest.y = dest.y;
    t8->destination.dest.z = dest.z;
    zNPCSteeringMoveToControl *t9 = this->SteeringControl();
    zNPCSteering *t10 = this->npcBase->npcSteering;
    if (!t9 || t9 != t10->curControl) {
        if (t10->curControl) {
            t10->curControl->Exit();
            t10->curControl->steering = 0;
            t10->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t11 = t10->curControl;
        t10->curControl = t9;
        t9->steering = t10;
        t10->curControl->npcBase = t10->owner;
        t10->curControl->Enter(t11);
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t12 = this->SteeringControl();
        if (t12->headingCalcType != 6) {
            zNPCSteeringMoveToControl *t13 = this->SteeringControl();
            zWallNetPosition *v2;
            if (t13->wallNetDestination.isValid) {
                zWallNetPosition *v1;
                if (t13->wallNetDestination.isWantedModified) {
                    v1 = &t13->wallNetDestination.modifiedDestination;
                } else {
                    v1 = (zWallNetPosition *)&t13->wallNetDestination;
                }
                v2 = v1;
            } else {
                xVec3 *t14 = t13->destination.pDest;
                v2 = (zWallNetPosition *)t14;
            }
            zNPCEntity *t15 = this->npcBase->npcEntity;
            float t16 = v2->curPos.z - t15->frame->mat.pos.z;
            float t17 = v2->curPos.x - t15->frame->mat.pos.x;
            float t18 = t17 * t17 + t16 * t16;
            float v3;
            if (t15->npcBound.extent.x > t15->npcBound.extent.z) {
                v3 = t15->npcBound.extent.x;
            } else {
                v3 = t15->npcBound.extent.z;
            }
            float v5;
            if (t15->npcBound.extent.y > v3) {
                v5 = v3;
            } else {
                float v4;
                if (t15->npcBound.extent.x < t15->npcBound.extent.z) {
                    v4 = t15->npcBound.extent.x;
                } else {
                    v4 = t15->npcBound.extent.z;
                }
                v5 = v4;
            }
            if (!(t18 < this->arriveRangeMultiplier2 * (v5 * v5) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier))) {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
        } else {
            this->stuckRangeMultiplier.curMultiplier = 1.0f;
        }
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80100D60, size 0x60C, line 1957. Compiles, but does not match the original code.
static inline void ActionUpdate_l1(zNPCFollowPlayerControl *self) {
    if (!(self->destPlayer->zPlayerFlags & 0x2000000)) {
        self->SteeringControl()->headingCalcType = (eHeadingCalcType)7;
        xEntFrame *t9 = self->destPlayer->frame;
        zNPCSteeringMoveToControl *t10 = self->SteeringControl();
        t10->customHeading.pDest = (xVec3 *)&t10->customHeading;
        t10->customHeading.dest.assign(t9->mat.at.x, t9->mat.at.y, t9->mat.at.z);
        float t11 = t9->mat.at.y;
        float t12 = t9->mat.at.z;
    } else {
        self->SteeringControl()->headingCalcType = (eHeadingCalcType)2;
    }
}
static inline void ActionUpdate_l2(zNPCFollowPlayerControl *self, float dt) {
    xVec3 tmp2;
    if (dt < 1e-05f) {
        tmp2.operator=(0.0f);
    } else {
        tmp2.ScaleDiff(self->destPlayer->frame->mat.pos, self->destPlayer->frame->oldmat.pos, 1.0f / dt);
    }
    xVec3 tmp1;
    self->GetDesiredDestination(tmp1, tmp2.dot(tmp2) < 0.5f == 0);
    zNPCSteeringMoveToControl *t13 = self->SteeringControl();
    t13->destination.pDest = (xVec3 *)&t13->destination;
    t13->destination.dest.assign(tmp1.x, tmp1.y, tmp1.z);
    float t14 = tmp1.y;
    float t15 = tmp1.z;
}
zNPCStateResult zNPCFollowPlayerControl::ActionUpdate(float dt) {
    zCommonPlayer *t1 = this->destPlayer;
    float t2 = *(int *)((char *)t1 + 0x10a0);
    float t3 = *(int *)((char *)t1 + 0x109c) * (float)(1.0 / dt);
    zNPCSteering *t4 = this->npcBase->npcSteering;
    xVec3 drivenByVel;
    t4->externalMomentumlessVelAccum.assign(t4->externalMomentumlessVelAccum.x + *(int *)((char *)t1 + 0x1098) * (float)(1.0 / dt), t4->externalMomentumlessVelAccum.y + t3, t4->externalMomentumlessVelAccum.z + t2 * (float)(1.0 / dt));
    float t5 = t4->externalMomentumlessVelAccum.y;
    drivenByVel.Scale(t1->drivenBydpos, (float)(1.0 / dt));
    float t6 = t5 + t3;
    float t7 = t4->externalMomentumlessVelAccum.z;
    float t8 = t7 + t2 * (float)(1.0 / dt);
    if (this->updateOrientation) {
        ActionUpdate_l1(this);
    }
    ActionUpdate_l2(this, dt);
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t16 = this->npcBase->npcEntity;
    float t17 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v6 = this->actionAnim.FindLeanAmt(t17);
        if (t16->model && t16->model->Anim && t16->model->Anim->Single) {
            t16->model->Anim->Single->BilinearLerp[0] = 1.0f + v6;
        }
        float v3;
    }
    int v9 = this->timer.Update(dt);
    if (v9 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t18 = this->actionAnim.animStateID;
    int v10;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t18 && t18 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v10 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v10 = 0;
        } else {
            v10 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v10 = 1;
            }
        }
    } else {
        v10 = 0;
    }
    if (v10) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < this->stuckRangeMultiplier.stuckVel2) {
        xminfast(this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.maxMultiplier);
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t19 = this->SteeringControl();
        zWallNetPosition *v12;
        if (t19->wallNetDestination.isValid) {
            if (t19->wallNetDestination.isWantedModified) {
                v12 = &t19->wallNetDestination.modifiedDestination;
            } else {
                v12 = (zWallNetPosition *)&t19->wallNetDestination;
            }
        } else {
            v12 = (zWallNetPosition *)t19->destination.pDest;
        }
        float v13 = xmax(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        float v14;
        if (this->npcBase->npcEntity->npcBound.extent.y > v13) {
            v14 = v13;
        } else {
            v14 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v12->curPos) < this->arriveRangeMultiplier2 * (v14 * v14) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80101370, size 0x384, line 2032. Compiles, but does not match the original code.
void zNPCFollowPlayerControl::GetDesiredDestination(xVec3 &destPos, bool skipLOSCheck) {
    xVec3 npcPos = this->npcBase->npcEntity->frame->mat.pos;
    xVec3 playerPos = this->destPlayer->frame->mat.pos;
    float t1 = npcPos.x - playerPos.x;
    xVec3 playerToNPC;
    playerToNPC.x = t1;
    playerToNPC.z = npcPos.z - playerPos.z;
    float dist;
    dist = 0.0f;
    playerToNPC.y = dist;
    float t2 = (npcPos.z - playerPos.z) * (npcPos.z - playerPos.z) + (t1 * t1 + dist * dist);
    if (!(t2 < 9.9999994e-11f)) {
        dist = Math::sqrtf(t2);
        playerToNPC.operator/=(dist);
    }
    if (dist < 1e-05f) {
        playerToNPC = this->npcBase->npcEntity->frame->mat.at;
        float v1 = 0.0f;
        playerToNPC.y = v1;
        float newDist = 9.9999994e-11f;
        if (!(this->npcBase->npcEntity->frame->mat.at.z * this->npcBase->npcEntity->frame->mat.at.z + (this->npcBase->npcEntity->frame->mat.at.x * this->npcBase->npcEntity->frame->mat.at.x + v1 * v1) < newDist)) {
            v1 = Math::sqrtf(this->npcBase->npcEntity->frame->mat.at.z * this->npcBase->npcEntity->frame->mat.at.z + (this->npcBase->npcEntity->frame->mat.at.x * this->npcBase->npcEntity->frame->mat.at.x + v1 * v1));
            newDist = playerToNPC.z * (1.0f / v1);
            playerToNPC.assign(playerToNPC.x * (1.0f / v1), playerToNPC.y * (1.0f / v1), newDist);
        }
        if (v1 < 1e-05f) {
            playerToNPC = xVec3::m_UnitAxisZ;
        }
    }
    if (this->losAvoidanceEnabled && !skipLOSCheck) {
        this->AvoidLOS(playerToNPC, playerToNPC, dist);
    }
    if (this->cameraAvoidanceEnabled) {
        this->AvoidCamera(playerToNPC, playerToNPC, dist);
    }
    if (dist < this->minRadius) {
        playerToNPC.Scale(this->minRadius);
    } else if (dist > this->maxRadius) {
        playerToNPC.Scale(this->maxRadius);
    } else {
        playerToNPC.Scale(dist);
    }
    playerToNPC.y = this->offsetUp;
    destPos.Add(playerPos, playerToNPC);
}
#endif

#ifdef NON_MATCHING
// 0x80101700, size 0x3F4, line 2088. Compiles, but does not match the original code.
void zNPCFollowPlayerControl::AvoidLOS(xVec3 &a0, const xVec3 &a1, float a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 playerAtCross;
    xVec3 rightBorder;
    xVec3 leftBorder;
    xVec3 playerAt;
    float t1 = *(float *)((char *)this + 0x440);
    float v2;
    if (a2 < *(float *)((char *)this + 0x438)) {
        float v1;
        if (a2 < 1e-05f) {
            v1 = 1.3962634f;
        } else {
            float t2 = t1 * (*(float *)((char *)this + 0x438) / a2);
            float avoidAngle;
            if (t2 > 1.3962634f) {
                avoidAngle = 1.3962634f;
            } else {
                avoidAngle = t2;
            }
            v1 = avoidAngle;
        }
        v2 = v1;
    } else {
        v2 = t1;
    }
    int t3 = *(int *)((char *)*(int *)((char *)this + 0x428) + 0x58);
    int t4 = *(int *)((char *)t3 + 0x20);
    *(int *)((char *)&playerAt + 0x4) = *(int *)((char *)t3 + 0x24);
    *((int *)&playerAt) = t4;
    float t5 = playerAt.x;
    *(int *)((char *)&playerAt + 0x8) = *(int *)((char *)t3 + 0x28);
    float t6 = t5 * t5 + 0.0f * 0.0f;
    float t7 = playerAt.z;
    playerAt.y = 0.0f;
    float t8 = t7 * t7 + t6;
    if (!(t8 < 9.9999994e-11f)) {
        float t9 = 1.0f / (t8 * xrsqrt(t8));
        float t10 = playerAt.y * t9;
        float t15 = playerAt.z * t9;
        playerAt.x = playerAt.x * t9;
        playerAt.y = t10;
        playerAt.z = t15;
    }
    float t16 = playerAt.z * *(float *)((char *)&a1 + 0x8) + (playerAt.x * *(float *)&a1 + playerAt.y * *(float *)((char *)&a1 + 0x4));
    if (t16 > 0.01f + (float)cos(v2)) {
        xVec3RotateOnAxis(leftBorder, playerAt, xVec3::m_UnitAxisY, v2);
        xVec3RotateOnAxis(rightBorder, playerAt, xVec3::m_UnitAxisY, -v2);
        float t17 = leftBorder.z * leftBorder.z + (leftBorder.x * leftBorder.x + leftBorder.y * leftBorder.y);
        if (!(t17 < 9.9999994e-11f)) {
            float t18 = 1.0f / (t17 * xrsqrt(t17));
            float t19 = leftBorder.y * t18;
            float t20 = leftBorder.z * t18;
            leftBorder.x = leftBorder.x * t18;
            leftBorder.y = t19;
            leftBorder.z = t20;
        }
        float t21 = rightBorder.z * rightBorder.z + (rightBorder.x * rightBorder.x + rightBorder.y * rightBorder.y);
        if (!(t21 < 9.9999994e-11f)) {
            float t22 = 1.0f / (t21 * xrsqrt(t21));
            float t23 = rightBorder.y * t22;
            float t24 = rightBorder.z * t22;
            rightBorder.x = rightBorder.x * t22;
            rightBorder.y = t23;
            rightBorder.z = t24;
        }
        float t25 = rightBorder.x * *(float *)&a1 + rightBorder.y * *(float *)((char *)&a1 + 0x4);
        float t26 = *(float *)((char *)&a1 + 0x8);
        float t27 = rightBorder.z;
        float t28 = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x60) * playerAt.y - playerAt.x * *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x64);
        float t29 = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x68) * playerAt.x - playerAt.z * *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x60);
        float t30 = leftBorder.z * t26 + (leftBorder.x * *(float *)&a1 + leftBorder.y * *(float *)((char *)&a1 + 0x4));
        playerAtCross.x = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x64) * playerAt.z - playerAt.y * *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x68);
        float t31 = t27 * t26 + t25;
        playerAtCross.y = t29;
        playerAtCross.z = t28;
        if (t30 > t31) {
            *(float *)&a0 = leftBorder.x;
            *(float *)((char *)&a0 + 0x4) = leftBorder.y;
            *(float *)((char *)&a0 + 0x8) = leftBorder.z;
        } else {
            *(float *)&a0 = rightBorder.x;
            *(float *)((char *)&a0 + 0x4) = rightBorder.y;
            *(float *)((char *)&a0 + 0x8) = rightBorder.z;
        }
    } else {
        a0 = a1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80101B00, size 0x400, line 2156. Compiles, but does not match the original code.
void zNPCFollowPlayerControl::AvoidCamera(xVec3 &out, const xVec3 &currentDir, float a2) {
    float avoidAngle = this->cameraAvoidanceAngle;
    if (!this->destPlayer->speed) {
        avoidAngle = 1.5707964f;
    } else if (a2 < this->maxRadius) {
        if (a2 < 1e-05f) {
            avoidAngle = 1.5707964f;
        } else {
            avoidAngle *= this->maxRadius / a2;
            if (avoidAngle > 1.5707964f) {
                avoidAngle = 1.5707964f;
            }
        }
    }
    int t1 = this->destPlayer->viewportIndex;
    xVec3 playerPos;
    xVec3Copy(&playerPos, &this->destPlayer->frame->mat.pos);
    xVec3 playerToCam;
    zCam *t2 = zViewportGetCamera(t1);
    playerToCam.Sub(t2->camGroup.mat.pos, playerPos);
    playerToCam.y = 0.0f;
    if (!((t2->camGroup.mat.pos.z - playerPos.z) * (t2->camGroup.mat.pos.z - playerPos.z) + ((t2->camGroup.mat.pos.x - playerPos.x) * (t2->camGroup.mat.pos.x - playerPos.x) + 0.0f * 0.0f) < 9.9999994e-11f)) {
        playerToCam.Scale(xinvsqrt((t2->camGroup.mat.pos.z - playerPos.z) * (t2->camGroup.mat.pos.z - playerPos.z) + ((t2->camGroup.mat.pos.x - playerPos.x) * (t2->camGroup.mat.pos.x - playerPos.x) + 0.0f * 0.0f)));
    }
    float cosCam = currentDir.z;
    float t3 = playerToCam.z * cosCam + (playerToCam.x * currentDir.x + playerToCam.y * currentDir.y);
    if (t3 > 0.01f + xcos(avoidAngle)) {
        xVec3 leftBorder;
        xVec3 rightBorder;
        xVec3RotateOnAxis(leftBorder, playerToCam, xVec3::m_UnitAxisY, avoidAngle);
        xVec3RotateOnAxis(rightBorder, playerToCam, xVec3::m_UnitAxisY, -avoidAngle);
        if (!(leftBorder.dot(leftBorder) < 9.9999994e-11f)) {
            leftBorder.normalize();
        }
        if (!(rightBorder.dot(rightBorder) < 9.9999994e-11f)) {
            rightBorder.normalize();
        }
        float cosRight = rightBorder.dot(currentDir);
        if (leftBorder.dot(currentDir) > cosRight) {
            xVec3Copy(&out, &leftBorder);
        } else {
            xVec3Copy(&out, &rightBorder);
        }
    } else {
        xVec3Copy(&out, &currentDir);
    }
}
#endif

// 0x80101F10, size 0x3D4, line 2229
void zNPCFollowPlayerWithFidgetControl::Initialize() {
    zNPCFollowPlayerControl *v1 = zNPCCreate<zNPCFollowPlayerControl>();
    this->followPlayerControl = v1;
    v1->refCount++;
    this->animNumber = 0;
    this->animNameConcatNumber = -1;
    this->curCycleNum = 0;
}

// 0x801022F0, size 0x70, line 2239
void zNPCFollowPlayerWithFidgetControl::Deinitialize() {
    zNPCFollowPlayerControl *t1 = this->followPlayerControl;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->followPlayerControl = 0;
}

// 0x80102360, size 0x104, line 2260
static inline zNPCFollowPlayerControl *Enter_inl1_4(int t1_h48, zNPCFollowPlayerWithFidgetControl *self_h48) {
    float t5_h48 = self_h48->blendTimes[0];
    unsigned int t6_h48 = self_h48->animStateIDs[0];
    zNPCFollowPlayerControl *t7_h48 = self_h48->followPlayerControl;
    char tmp1_h48[8];
    sprintf(tmp1_h48, "_%d", t1_h48);
    t7_h48->actionAnim.animationName = (char *)"UNKNOWN";
    t7_h48->actionAnim.animStateID = xStrHashCat(t6_h48, tmp1_h48);
    t7_h48->actionAnim.blendTime = t5_h48;
    return t7_h48;
}
zNPCStateResult zNPCFollowPlayerWithFidgetControl::Enter() {
    int t1 = this->animNameConcatNumber;
    if (t1 < 0) {
        float t2 = this->blendTimes[0];
        unsigned int t3 = this->animStateIDs[0];
        zNPCFollowPlayerControl *t4 = this->followPlayerControl;
        t4->actionAnim.animationName = (char *)zNPCActionAnim_Init();
        t4->actionAnim.animStateID = t3;
        t4->actionAnim.blendTime = t2;
        t4->actionAnim.animStartTime = 0.0f;
        t4->actionAnim.backupAnimStateID = 0;
    } else {
        zNPCFollowPlayerControl *t7 = Enter_inl1_4(t1, this);
        t7->actionAnim.animStartTime = 0.0f;
        t7->actionAnim.backupAnimStateID = 0;
    }
    return this->PushChild(this->followPlayerControl, 0);
}

#ifdef NON_MATCHING
// 0x80102470, size 0x1B0, line 2272. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowPlayerWithFidgetControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    this->curCycleNum++;
    unsigned int curWeight = 1;
    unsigned int animNumToPush;
    animNumToPush = 0;
    for (; animNumToPush < this->animNumber; animNumToPush++) {
        curWeight *= this->fidgetWeight[animNumToPush];
        if (this->curCycleNum % curWeight) {
            break;
        }
    }
    float v3;
    if ((unsigned int)a1 == animNumToPush) {
        v3 = 0.05f;
    } else {
        v3 = this->blendTimes[animNumToPush];
    }
    int t1 = this->animNameConcatNumber;
    if (t1 < 0) {
        unsigned int t2 = this->animStateIDs[animNumToPush];
        zNPCFollowPlayerControl *t3 = this->followPlayerControl;
        t3->actionAnim.animationName = (char *)zNPCActionAnim_Init();
        t3->actionAnim.animStateID = t2;
        t3->actionAnim.blendTime = v3;
        t3->actionAnim.animStartTime = 0.0f;
        t3->actionAnim.backupAnimStateID = 0;
        this->followPlayerControl->actionAnim.backupAnimStateID = this->animStateIDs[0];
    } else {
        zNPCFollowPlayerControl *t4 = this->followPlayerControl;
        unsigned int t5 = this->animStateIDs[animNumToPush];
        char tmp2[28];
        sprintf(tmp2, "_%d", t1);
        t4->actionAnim.animationName = (char *)"UNKNOWN";
        t4->actionAnim.animStateID = xStrHashCat(t5, tmp2);
        t4->actionAnim.blendTime = v3;
        t4->actionAnim.animStartTime = 0.0f;
        t4->actionAnim.backupAnimStateID = 0;
        int t6 = this->animNameConcatNumber;
        zNPCFollowPlayerControl *t7 = this->followPlayerControl;
        t7->actionAnim.backupAnimStateID = this->animStateIDs[0];
        if (t6 >= 0) {
            char tmp1[8];
            sprintf(tmp1, "_%d", t6);
            t7->actionAnim.backupAnimStateID = xStrHashCat(t7->actionAnim.backupAnimStateID, tmp1);
        }
    }
    return this->PushChild(this->followPlayerControl, animNumToPush);
}
#endif
