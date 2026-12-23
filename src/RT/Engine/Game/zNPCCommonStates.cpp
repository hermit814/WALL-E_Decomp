#ifdef NON_MATCHING
// 0x800F9530, size 0x21C, line 112. Compiles, but does not match the original code.
void zNPCActionAnim::StartOnNPC(zNPCEntity *npcEnt, bool a1) {
    if (this->enabled) {
        int v3;
        if (!a1) {
            int v1;
            if (npcEnt->model && npcEnt->model->Anim && npcEnt->model->Anim->Single && npcEnt->model->Anim->Single->State && npcEnt->model->Anim->Single->State->Data) {
                if (npcEnt->model->Anim->Single->State->Flags & 112) {
                    v1 = 0;
                } else {
                    v1 = 0;
                    if (npcEnt->model->Anim->Single->Time >= npcEnt->model->Anim->Single->State->Data->Duration && 0.0f == npcEnt->model->Anim->Single->CurrentSpeed) {
                        v1 = 1;
                    }
                }
            } else {
                v1 = 0;
            }
            if (!v1) {
                unsigned int v2;
                if (npcEnt->model && npcEnt->model->Anim && npcEnt->model->Anim->Single && npcEnt->model->Anim->Single->State) {
                    v2 = npcEnt->model->Anim->Single->State->ID;
                } else {
                    v2 = 0;
                }
                if (this->animStateID != v2) {
                    if ((int)this->backupAnimStateID) {
                        unsigned int t1 = this->animStateID;
                        if (npcEnt->model && npcEnt->model->Anim && npcEnt->model->Anim->Table) {
                            xAnimState *t2 = xAnimTableGetStateID(npcEnt->model->Anim->Table, t1);
                            v3 = 0;
                            if (t2 && !(t2->UserFlags & 0x40000000)) {
                                v3 = 1;
                            }
                        } else {
                            v3 = 0;
                        }
                        if (v3) {
                            npcEnt->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
                        } else {
                            npcEnt->SetAnimState(this->backupAnimStateID, this->blendTime, this->animStartTime, 0, "BACKUP");
                            this->animStateID = this->backupAnimStateID;
                        }
                    } else {
                        npcEnt->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
                    }
                    if (npcEnt->model && npcEnt->model->Anim && npcEnt->model->Anim->Single) {
                        npcEnt->model->Anim->Single->BilinearLerp[0] = 1.0f;
                    }
                }
            } else {
                if ((int)this->backupAnimStateID) {
                    unsigned int t3 = this->animStateID;
                    if (npcEnt->model && npcEnt->model->Anim && npcEnt->model->Anim->Table) {
                        xAnimState *t4 = xAnimTableGetStateID(npcEnt->model->Anim->Table, t3);
                        v3 = 0;
                        if (t4 && !(t4->UserFlags & 0x40000000)) {
                            v3 = 1;
                        }
                    } else {
                        v3 = 0;
                    }
                    if (v3) {
                        unsigned int t5 = this->animStateID;
                        npcEnt->SetAnimState(t5, this->blendTime, this->animStartTime, 0, this->animationName);
                    } else {
                        npcEnt->SetAnimState(this->backupAnimStateID, this->blendTime, this->animStartTime, 0, "BACKUP");
                        this->animStateID = this->backupAnimStateID;
                    }
                } else {
                    npcEnt->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
                }
                if (npcEnt->model && npcEnt->model->Anim && npcEnt->model->Anim->Single) {
                    npcEnt->model->Anim->Single->BilinearLerp[0] = 1.0f;
                }
            }
        } else {
            if ((int)this->backupAnimStateID) {
                unsigned int t6 = this->animStateID;
                if (npcEnt->model && npcEnt->model->Anim && npcEnt->model->Anim->Table) {
                    xAnimState *t7 = xAnimTableGetStateID(npcEnt->model->Anim->Table, t6);
                    v3 = 0;
                    if (t7 && !(t7->UserFlags & 0x40000000)) {
                        v3 = 1;
                    }
                } else {
                    v3 = 0;
                }
                if (v3) {
                    unsigned int t8 = this->animStateID;
                    npcEnt->SetAnimState(t8, this->blendTime, this->animStartTime, 0, this->animationName);
                } else {
                    npcEnt->SetAnimState(this->backupAnimStateID, this->blendTime, this->animStartTime, 0, "BACKUP");
                    this->animStateID = this->backupAnimStateID;
                }
            } else {
                npcEnt->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, this->animationName);
            }
            if (npcEnt->model && npcEnt->model->Anim && npcEnt->model->Anim->Single) {
                npcEnt->model->Anim->Single->BilinearLerp[0] = 1.0f;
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
    float boundR = ((const zNPCTeleportState *)this)->npcBase->npcEntity->npcBound.extent.z;
    float v2 = xmax(((const zNPCTeleportState *)this)->npcBase->npcEntity->npcBound.extent.x, boundR);
    int numNPCs = gNPCManager.numberOfAllNPCs;
    int i;
    float dist2;
    float otherBoundR;
    float limit;
    zNPCTeleportState *v3 = this;
    float v4;
    for (i = 0; i < numNPCs; i++) {
        if (gNPCManager.AllNPCs[i]->npcEntity != v3->npcBase->npcEntity && gNPCManager.AllNPCs[i]->npcEntity && gNPCManager.AllNPCs[i]->npcEntity->enabled && xEntIsVisible(gNPCManager.AllNPCs[i]->npcEntity)) {
            dist2 = gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.z;
            float t1 = (v3->toMat.pos.z - dist2) * (v3->toMat.pos.z - dist2) + ((v3->toMat.pos.x - gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.x) * (v3->toMat.pos.x - gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.x) + (v3->toMat.pos.y - gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.y) * (v3->toMat.pos.y - gNPCManager.AllNPCs[i]->npcEntity->frame->mat.pos.y));
            otherBoundR = gNPCManager.AllNPCs[i]->npcEntity->npcBound.extent.z;
            v4 = xmax(gNPCManager.AllNPCs[i]->npcEntity->npcBound.extent.x, otherBoundR);
            limit = v3->extraDistance + (v2 + v4);
            if (t1 < limit * limit) {
                return zNPCStateResult::NotDone;
            }
        }
    }
    xMat4x3Copy(&v3->npcBase->npcEntity->frame->mat, &v3->toMat);
    zNPCSteering *t2 = v3->npcBase->npcSteering;
    float t3 = t2->owner->npcEntity->frame->mat.at.z;
    float t4 = t2->owner->npcEntity->frame->mat.at.x;
    float t5 = xatan2(t4, t3);
    t2->turnSpring.mGoal = t5;
    t2->turnSpring.mCurrent = (float)t2->turnSpring.mGoal;
    boundR = 0.0f;
    t2->turnSpring.mVelocity = boundR;
    t2->curTurnRate = boundR;
    zNPCEntity *t6 = this->npcBase->npcEntity;
    switch (t6->parameters->collisionType) {
    case (eNPCEntityCollType)0:
        if (*(unsigned int *)((char *)t6 + 0x2c) & 2) {
            xEntApplyPhysics(t6, globals.sceneCur, dt);
        }
        if (*(unsigned int *)((char *)t6 + 0x2c) & 1) {
            xEntMove(t6, globals.sceneCur, dt);
        }
        break;
    case (eNPCEntityCollType)1: {
        float t7 = t6->frame->mat.pos.z;
        hkVector4 tmp1;
        tmp1.m_quad.m_a = ps_merge00(t6->frame->mat.pos.x, t6->frame->mat.pos.y);
        tmp1.m_quad.m_b = ps_merge00(t7, boundR);
        xHavok_UpdateCharacterProxyMotionCheat(t6->pCharacterProxy, tmp1);
        xHavok_SetNPCFromCharacterProxyMotion(t6, t6->pCharacterProxy);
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

#ifdef NON_MATCHING
// 0x800FA140, size 0x33C, line 370. Compiles, but does not match the original code.
zNPCStateResult zNPCNoMoveLoop::ActionUpdate(float dt) {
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
            return zNPCStateResult::Done;
        }
        return zNPCStateResult::NotDone;
    }
    unsigned int t4 = this->actionAnim.animStateID;
    int v9;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t4 && t4 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v9 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v9 = 0;
        } else {
            v9 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v9 = 1;
            }
        }
    } else {
        v9 = 0;
    }
    if (v9) {
        this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    }
    return zNPCStateResult::NotDone;
}
#endif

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

#ifdef NON_MATCHING
// 0x800FA840, size 0x21C, line 431. Compiles, but does not match the original code.
zNPCStateResult zNPCOneShotAnimAction::ActionUpdate(float a0) {
    this->npcBase->npcSteering->ApplySteering(a0);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.FindLeanAmt(t2);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v4;
        }
        float v1;
    }
    unsigned int t3 = this->actionAnim.animStateID;
    int v7;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t3 && t3 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v7 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v7 = 0;
        } else {
            v7 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v7 = 1;
            }
        }
    } else {
        v7 = 0;
    }
    if (v7) {
        return zNPCStateResult::Done;
    }
    return zNPCStateResult::NotDone;
}
#endif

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

#ifdef NON_MATCHING
// 0x800FC0F0, size 0x27C, line 714. Compiles, but does not match the original code.
zNPCStateResult zNPCWanderAction::ActionUpdate(float dt) {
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
    return zNPCStateResult::NotDone;
}
#endif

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

#ifdef NON_MATCHING
// 0x800FC4A0, size 0x27C, line 746. Compiles, but does not match the original code.
zNPCStateResult zNPCFleeAction::ActionUpdate(float dt) {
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
    return zNPCStateResult::NotDone;
}
#endif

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
    unsigned int nextStateID = a1 + 1;
    if (nextStateID >= this->sequencerStackSize) {
        if (this->loop) {
            nextStateID = 0;
            return this->PushChild(this->sequencerStack[nextStateID], nextStateID);
        }
        return zNPCStateResult::Done;
    }
    return this->PushChild(this->sequencerStack[nextStateID], nextStateID);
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

#ifdef NON_MATCHING
// 0x800FE320, size 0x21C, line 1364. Compiles, but does not match the original code.
xMovePoint *zNPCFollowNPCOnPathControl::SearchNextMP(xMovePoint *start, xMovePoint *goal, float searchDistance, float &distance) {
    if (searchDistance < 0.0f) {
        distance = 0.0f;
        return 0;
    }
    xMovePoint *bestPath = 0;
    float bestPathLength = 3.4028235e+38f;
    float longestPath = 0.0f;
    int i = 0;
    float seperationDistance;
    for (; i < (unsigned short)start->asset->Connections.count; i++) {
        xMovePoint *t1 = start->children[i];
        float t2 = start->pos->z;
        float t3 = start->pos->x - t1->pos->x;
        float t4 = t1->pos->z;
        xVec3 seperation;
        seperation.y = start->pos->y - t1->pos->y;
        seperation.x = t3;
        seperation.z = t2 - t4;
        seperationDistance = seperation.x * seperation.x + seperation.y * seperation.y;
        float t5 = Math::sqrt(seperation.z * seperation.z + seperationDistance);
        if (t1 == goal) {
            bestPath = t1;
            bestPathLength = t5;
            break;
        }
        float childPathLength;
        childPathLength = 0.0f;
        if (this->SearchNextMP(t1, goal, searchDistance - t5, childPathLength)) {
            seperationDistance = childPathLength + t5;
            if (seperationDistance < bestPathLength) {
                bestPath = t1;
                bestPathLength = seperationDistance;
            }
        } else if (!bestPath && childPathLength + t5 > longestPath) {
            longestPath = childPathLength + t5;
        }
    }
    if (bestPath) {
        distance = bestPathLength;
    } else {
        distance = longestPath;
    }
    return bestPath;
}
#endif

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
    if (this->lastMovePoint) {
        xVec3 *t1 = this->lastMovePoint->pos;
        void *t2 = (void *)&xVec3::m_UnitAxisZ;
        xVec3 *t3 = this->curMovePoint->pos;
        tan.x = t3->x - t1->x;
        tan.y = t3->y - t1->y;
        tan.z = t3->z - t1->z;
        xVec3 *t4 = this->curMovePoint->pos;
        xVec3 *t5 = (*this->curMovePoint->parents)->pos;
        float t6 = t4->x - t5->x;
        tan.x = t6;
        float t8 = t6 * t6 + 0.0f * 0.0f;
        tan.y = t4->y - t5->y;
        float t9 = t4->z - t5->z;
        tan.y = 0.0f;
        tan.z = t9;
        float t10 = t9 * t9 + t8;
        float t11 = t10 * xrsqrt(t10);
        if (t11 < 1e-05f) {
            float t12 = *(float *)((char *)t2 + 0x4);
            float t13 = *(float *)((char *)t2 + 0x8);
            tan.x = *(float *)t2;
            tan.y = t12;
            tan.z = t13;
        } else {
            float t14 = 1.0f / t11;
            float t15 = tan.y * t14;
            float t16 = tan.z * t14;
            tan.x = tan.x * t14;
            tan.y = t15;
            tan.z = t16;
        }
    } else {
        xVec3 *t17 = this->curMovePoint->pos;
        xEntFrame *t18 = this->npcBase->npcEntity->frame;
        float t19 = t17->x - t18->mat.pos.x;
        tan.x = t19;
        float t20 = t19 * t19 + 0.0f * 0.0f;
        tan.y = t17->y - t18->mat.pos.y;
        float t21 = t17->z - t18->mat.pos.z;
        tan.y = 0.0f;
        tan.z = t21;
        float t22 = t21 * t21 + t20;
        float t23 = t22 * xrsqrt(t22);
        if (t23 < 1e-05f) {
            if (this->destNPC) {
                void *t24 = (void *)&xVec3::m_UnitAxisZ;
                xEntFrame *t25 = this->destNPC->npcEntity->frame;
                xEntFrame *t26 = this->npcBase->npcEntity->frame;
                float t27 = t25->mat.pos.x - t26->mat.pos.x;
                tan.x = t27;
                float t28 = t27 * t27 + 0.0f * 0.0f;
                tan.y = t25->mat.pos.y - t26->mat.pos.y;
                float t29 = t25->mat.pos.z - t26->mat.pos.z;
                tan.y = 0.0f;
                tan.z = t29;
                float t30 = t29 * t29 + t28;
                float t31 = t30 * xrsqrt(t30);
                if (t31 < 1e-05f) {
                    float t32 = *(float *)((char *)t24 + 0x4);
                    float t33 = *(float *)((char *)t24 + 0x8);
                    tan.x = *(float *)t24;
                    tan.y = t32;
                    tan.z = t33;
                } else {
                    float t34 = 1.0f / t31;
                    float t35 = tan.y * t34;
                    float t36 = tan.z * t34;
                    tan.x = tan.x * t34;
                    tan.y = t35;
                    tan.z = t36;
                }
            } else {
                tan = this->npcBase->npcEntity->frame->mat.at;
            }
        } else {
            float t37 = 1.0f / t23;
            float t38 = tan.y * t37;
            float t39 = tan.z * t37;
            tan.x = tan.x * t37;
            tan.y = t38;
            tan.z = t39;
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
    this->popWhenArrived = false;
    this->SteeringControl()->arriveToDest = 1;
    this->SteeringControl()->ignoreYComponent = false;
    this->SteeringControl()->gravityEnabled = false;
    xVec3 tmp1;
    tmp1.Add(this->destEnt->frame->mat.pos, this->offsetFromEnt);
    zNPCSteeringMoveToControl *t1 = this->SteeringControl();
    t1->destination.pDest = (xVec3 *)&t1->destination;
    t1->destination.pDest->assign(tmp1.x, tmp1.y, tmp1.z);
    float t2 = tmp1.y;
    float t3 = tmp1.z;
    zNPCSteeringMoveToControl *t4 = this->SteeringControl();
    zNPCSteering *t5 = this->npcBase->npcSteering;
    if (!t4 || t4 != (zNPCSteeringMoveToControl *)t5->curControl) {
        if (t5->curControl) {
            t5->curControl->Exit();
            t5->curControl->steering = 0;
            t5->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t6 = t5->curControl;
        t5->curControl = t4;
        t5->curControl->steering = t5;
        t5->curControl->npcBase = t5->owner;
        t5->curControl->Enter(t6);
    }
    if (this->popWhenArrived) {
        if (this->SteeringControl()->headingCalcType != 6) {
            zNPCSteeringMoveToControl *t7 = this->SteeringControl();
            zWallNetPosition *v2;
            if (t7->wallNetDestination.isValid) {
                if (t7->wallNetDestination.isWantedModified) {
                    v2 = &t7->wallNetDestination.modifiedDestination;
                } else {
                    v2 = (zWallNetPosition *)&t7->wallNetDestination;
                }
            } else {
                v2 = (zWallNetPosition *)t7->destination.pDest;
            }
            float v3 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
            float v4;
            if (this->npcBase->npcEntity->npcBound.extent.y > v3) {
                v4 = v3;
            } else {
                v4 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
            }
            if (!(this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v2->curPos) < this->arriveRangeMultiplier2 * (v4 * v4) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier))) {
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
    if (this->updateOrientation) {
        xEntFrame *t1 = this->npcBase->npcEntity->frame;
        if (1.0f / dt * (this->destEnt->frame->mat.pos.z - this->destEnt->frame->oldmat.pos.z) * (1.0f / dt * (this->destEnt->frame->mat.pos.z - this->destEnt->frame->oldmat.pos.z)) + (1.0f / dt * (this->destEnt->frame->mat.pos.x - this->destEnt->frame->oldmat.pos.x) * (1.0f / dt * (this->destEnt->frame->mat.pos.x - this->destEnt->frame->oldmat.pos.x)) + 1.0f / dt * (this->destEnt->frame->mat.pos.y - this->destEnt->frame->oldmat.pos.y) * (1.0f / dt * (this->destEnt->frame->mat.pos.y - this->destEnt->frame->oldmat.pos.y))) < 0.25f && t1->vel.dot(t1->vel) < 0.25f) {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)7;
            xEntFrame *t2 = this->destEnt->frame;
            this->SteeringControl()->customHeading.pDest = &t2->mat.at;
        } else {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)2;
        }
    }
    xVec3 tmp1;
    tmp1.Add(this->destEnt->frame->mat.pos, this->offsetFromEnt);
    zNPCSteeringMoveToControl *t3 = this->SteeringControl();
    t3->destination.pDest = (xVec3 *)&t3->destination;
    t3->destination.dest.assign(tmp1.x, tmp1.y, tmp1.z);
    float t4 = tmp1.y;
    float t5 = tmp1.z;
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t6 = this->npcBase->npcEntity;
    float t7 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v5 = this->actionAnim.FindLeanAmt(t7);
        if (t6->model && t6->model->Anim && t6->model->Anim->Single) {
            t6->model->Anim->Single->BilinearLerp[0] = 1.0f + v5;
        }
        float v2;
    }
    int v8 = this->timer.Update(dt);
    if (v8 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t8 = this->actionAnim.animStateID;
    int v9;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t8 && t8 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v9 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v9 = 0;
        } else {
            v9 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v9 = 1;
            }
        }
    } else {
        v9 = 0;
    }
    if (v9) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < this->stuckRangeMultiplier.stuckVel2) {
        xminfast(this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.maxMultiplier);
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t9 = this->SteeringControl();
        zWallNetPosition *v11;
        if (t9->wallNetDestination.isValid) {
            if (t9->wallNetDestination.isWantedModified) {
                v11 = &t9->wallNetDestination.modifiedDestination;
            } else {
                v11 = (zWallNetPosition *)&t9->wallNetDestination;
            }
        } else {
            v11 = (zWallNetPosition *)t9->destination.pDest;
        }
        float v12 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
        float v13;
        if (this->npcBase->npcEntity->npcBound.extent.y > v12) {
            v13 = v12;
        } else {
            v13 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v11->curPos) < this->arriveRangeMultiplier2 * (v13 * v13) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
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
    xVec3 playerAtCross;
    xVec3 rightBorder;
    xVec3 leftBorder;
    xVec3 playerAt;
    float t1 = this->losAvoidanceAngle;
    float v2;
    if (a2 < this->maxRadius) {
        float v1;
        if (a2 < 1e-05f) {
            v1 = 1.3962634f;
        } else {
            float avoidAngle = t1 * (this->maxRadius / a2);
            if (avoidAngle > 1.3962634f) {
                avoidAngle = 1.3962634f;
            }
            v1 = avoidAngle;
        }
        v2 = v1;
    } else {
        v2 = t1;
    }
    xEntFrame *t2 = this->destPlayer->frame;
    float t3 = *(int *)((char *)t2 + 0x20);
    *(int *)((char *)&playerAt + 0x4) = *(int *)((char *)t2 + 0x24);
    *((int *)&playerAt) = t3;
    float t4 = playerAt.x;
    *(int *)((char *)&playerAt + 0x8) = *(int *)((char *)t2 + 0x28);
    float t5 = t4 * t4 + 0.0f * 0.0f;
    float t6 = playerAt.z;
    playerAt.y = 0.0f;
    float t7 = t6 * t6 + t5;
    if (!(t7 < 9.9999994e-11f)) {
        float t8 = 1.0f / (t7 * xrsqrt(t7));
        float t9 = playerAt.y * t8;
        float t14 = playerAt.z * t8;
        playerAt.x = playerAt.x * t8;
        playerAt.y = t9;
        playerAt.z = t14;
    }
    float t15 = playerAt.z * a1.z + (playerAt.x * a1.x + playerAt.y * a1.y);
    if (t15 > 0.01f + (float)cos(v2)) {
        xVec3RotateOnAxis(leftBorder, playerAt, xVec3::m_UnitAxisY, v2);
        xVec3RotateOnAxis(rightBorder, playerAt, xVec3::m_UnitAxisY, -v2);
        float t16 = leftBorder.z * leftBorder.z + (leftBorder.x * leftBorder.x + leftBorder.y * leftBorder.y);
        if (!(t16 < 9.9999994e-11f)) {
            float t17 = 1.0f / (t16 * xrsqrt(t16));
            float t18 = leftBorder.y * t17;
            float t19 = leftBorder.z * t17;
            leftBorder.x = leftBorder.x * t17;
            leftBorder.y = t18;
            leftBorder.z = t19;
        }
        float t20 = rightBorder.z * rightBorder.z + (rightBorder.x * rightBorder.x + rightBorder.y * rightBorder.y);
        if (!(t20 < 9.9999994e-11f)) {
            float t21 = 1.0f / (t20 * xrsqrt(t20));
            float t22 = rightBorder.y * t21;
            float t23 = rightBorder.z * t21;
            rightBorder.x = rightBorder.x * t21;
            rightBorder.y = t22;
            rightBorder.z = t23;
        }
        float t24 = rightBorder.x * a1.x + rightBorder.y * a1.y;
        float t25 = a1.z;
        float t26 = rightBorder.z;
        float t27 = this->destPlayer->frame->oldmat.at.x * playerAt.y - playerAt.x * this->destPlayer->frame->oldmat.at.y;
        float t28 = this->destPlayer->frame->oldmat.at.z * playerAt.x - playerAt.z * this->destPlayer->frame->oldmat.at.x;
        float t29 = leftBorder.z * t25 + (leftBorder.x * a1.x + leftBorder.y * a1.y);
        playerAtCross.x = this->destPlayer->frame->oldmat.at.y * playerAt.z - playerAt.y * this->destPlayer->frame->oldmat.at.z;
        float t30 = t26 * t25 + t24;
        playerAtCross.y = t28;
        playerAtCross.z = t27;
        if (t29 > t30) {
            a0.x = leftBorder.x;
            a0.y = leftBorder.y;
            a0.z = leftBorder.z;
        } else {
            a0.x = rightBorder.x;
            a0.y = rightBorder.y;
            a0.z = rightBorder.z;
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
