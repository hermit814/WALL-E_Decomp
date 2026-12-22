#ifdef NON_MATCHING
// 0x800F9530, size 0x21C, line 112. Compiles, but does not match the original code.
void zNPCActionAnim::StartOnNPC(zNPCEntity *a0, bool a1) {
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
                    if (this->backupAnimStateID) {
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
                if (this->backupAnimStateID) {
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
            if (this->backupAnimStateID) {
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
// TODO: zNPCStateResult zNPCTeleportState::Enter()

// 0x800F9870, size 0x2F4, line 284
// TODO: zNPCStateResult zNPCTeleportState::Update(float)
//   locals: xVec3 *destPos; float boundR; int numNPCs; zNPCBase **npcs; int i; zNPCEntity *npcEnt; float limit; float othe
//           rBoundR; float dist2

// 0x800F9B90, size 0x130, line 316
// TODO: void zNPCTeleportState::Exit()

#ifdef NON_MATCHING
// 0x800F9CC0, size 0xBC, line 328. Compiles, but does not match the original code.
void zNPCNoMoveAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->noMoveControl || &this->noMoveControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->noMoveControl;
        this->noMoveControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800F9D80, size 0x27C, line 337. Compiles, but does not match the original code.
zNPCStateResult zNPCNoMoveAction::ActionUpdate(float dt) {
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCBase *t1 = this->npcBase;
    zNPCEntity *t2 = t1->npcEntity;
    float t3 = t1->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float t4 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t4 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t4;
        }
        float v8;
        if (t3 > 0.0f) {
            float t5 = (t3 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t5 < 1.0f) {
                v2 = t5;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t5 < 1.0f) {
                    v3 = t5;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t6 = (t3 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t6 < 0.0f) {
                v5 = t6;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t6 < 0.0f) {
                    v6 = t6;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        xModelInstance *t7 = t2->model;
        if (t7 && t7->Anim && t7->Anim->Single) {
            t7->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    float t8 = this->timer.curTime;
    int v10;
    if (t8 < 0.0f) {
        v10 = 0;
    } else {
        float t9 = t8 - dt;
        this->timer.curTime = t9;
        int v9;
        if (t9 < 0.0f) {
            this->timer.curTime = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    if (v10 == 2) {
        int t10 = zNPCStateResult::TimerDone.data;
    } else {
        unsigned int t11 = this->actionAnim.animStateID;
        xModelInstance *t12 = this->npcBase->npcEntity->model;
        int v14;
        if (t12 && t12->Anim && t12->Anim->Single && t12->Anim->Single->State && t12->Anim->Single->State->Data) {
            int v13;
            if (t11 && t11 != t12->Anim->Single->State->ID) {
                v13 = 0;
            } else {
                int v12;
                if (t12->Anim->Single->State->Flags & 112) {
                    v12 = 0;
                } else {
                    int v11;
                    if (t12->Anim->Single->Time >= t12->Anim->Single->State->Data->Duration && 0.0f == t12->Anim->Single->CurrentSpeed) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                    v12 = v11;
                }
                v13 = v12;
            }
            v14 = v13;
        } else {
            v14 = 0;
        }
        if (v14) {
            return zNPCStateResult::Done;
        } else {
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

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

#ifdef NON_MATCHING
// 0x800FA070, size 0xC4, line 361. Compiles, but does not match the original code.
void zNPCNoMoveLoop::Activate() {
    this->repeats = 0;
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->noMoveControl || &this->noMoveControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->noMoveControl;
        this->noMoveControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800FA140, size 0x33C, line 370. Compiles, but does not match the original code.
zNPCStateResult zNPCNoMoveLoop::ActionUpdate(float dt) {
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCBase *t1 = this->npcBase;
    zNPCEntity *t2 = t1->npcEntity;
    float t3 = t1->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float t4 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t4 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t4;
        }
        float v8;
        if (t3 > 0.0f) {
            float t5 = (t3 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t5 < 1.0f) {
                v2 = t5;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t5 < 1.0f) {
                    v3 = t5;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t6 = (t3 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t6 < 0.0f) {
                v5 = t6;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t6 < 0.0f) {
                    v6 = t6;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        xModelInstance *t7 = t2->model;
        if (t7 && t7->Anim && t7->Anim->Single) {
            t7->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    float t8 = this->timer.curTime;
    int v10;
    if (t8 < 0.0f) {
        v10 = 0;
    } else {
        float t9 = t8 - dt;
        this->timer.curTime = t9;
        int v9;
        if (t9 < 0.0f) {
            this->timer.curTime = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    if (v10 == 2) {
        unsigned int t10 = this->actionAnim.animStateID;
        xModelInstance *t11 = this->npcBase->npcEntity->model;
        int v14;
        if (t11 && t11->Anim && t11->Anim->Single && t11->Anim->Single->State && t11->Anim->Single->State->Data) {
            int v13;
            if (t10 && t10 != t11->Anim->Single->State->ID) {
                v13 = 0;
            } else {
                int v12;
                if (t11->Anim->Single->State->Flags & 112) {
                    v12 = 0;
                } else {
                    int v11;
                    if (t11->Anim->Single->Time >= t11->Anim->Single->State->Data->Duration && 0.0f == t11->Anim->Single->CurrentSpeed) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                    v12 = v11;
                }
                v13 = v12;
            }
            v14 = v13;
        } else {
            v14 = 0;
        }
        if (v14) {
            return zNPCStateResult::Done;
        } else {
            return zNPCStateResult::NotDone;
        }
    } else {
        unsigned int t12 = this->actionAnim.animStateID;
        zNPCEntity *t13 = this->npcBase->npcEntity;
        xModelInstance *t14 = t13->model;
        int v18;
        if (t14 && t14->Anim && t14->Anim->Single && t14->Anim->Single->State && t14->Anim->Single->State->Data) {
            int v17;
            if (t12 && t12 != t14->Anim->Single->State->ID) {
                v17 = 0;
            } else {
                int v16;
                if (t14->Anim->Single->State->Flags & 112) {
                    v16 = 0;
                } else {
                    int v15;
                    if (t14->Anim->Single->Time >= t14->Anim->Single->State->Data->Duration && 0.0f == t14->Anim->Single->CurrentSpeed) {
                        v15 = 1;
                    } else {
                        v15 = 0;
                    }
                    v16 = v15;
                }
                v17 = v16;
            }
            v18 = v17;
        } else {
            v18 = 0;
        }
        if (v18) {
            this->actionAnim.StartOnNPC(t13, false);
        }
        int t15 = zNPCStateResult::NotDone.data;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FA480, size 0xBC, line 393. Compiles, but does not match the original code.
void zNPCIdleAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->stopControl || &this->stopControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->stopControl;
        this->stopControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800FA540, size 0x1BC, line 402. Compiles, but does not match the original code.
zNPCStateResult zNPCIdleAction::ActionUpdate(float dt) {
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float t3 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t3 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t3;
        }
        float v8;
        if (t2 > 0.0f) {
            float t4 = (t2 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t4 < 1.0f) {
                v2 = t4;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t4 < 1.0f) {
                    v3 = t4;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t5 = (t2 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t5 < 0.0f) {
                v5 = t5;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t5 < 0.0f) {
                    v6 = t5;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    int v10;
    if (this->timer.curTime < 0.0f) {
        v10 = 0;
    } else {
        this->timer.curTime -= dt;
        int v9;
        if (this->timer.curTime < 0.0f) {
            this->timer.curTime = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    if (v10 == 2) {
        return zNPCStateResult::TimerDone;
    } else {
        return zNPCStateResult::NotDone;
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x800FA770, size 0xBC, line 422. Compiles, but does not match the original code.
void zNPCOneShotAnimAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->stopControl || &this->stopControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->stopControl;
        this->stopControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800FA840, size 0x21C, line 431. Compiles, but does not match the original code.
zNPCStateResult zNPCOneShotAnimAction::ActionUpdate(float a0) {
    this->npcBase->npcSteering->ApplySteering(a0);
    zNPCBase *t1 = this->npcBase;
    zNPCEntity *t2 = t1->npcEntity;
    float t3 = t1->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float t4 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t4 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t4;
        }
        float v8;
        if (t3 > 0.0f) {
            float t5 = (t3 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t5 < 1.0f) {
                v2 = t5;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t5 < 1.0f) {
                    v3 = t5;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t6 = (t3 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t6 < 0.0f) {
                v5 = t6;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t6 < 0.0f) {
                    v6 = t6;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        xModelInstance *t7 = t2->model;
        if (t7 && t7->Anim && t7->Anim->Single) {
            t7->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    unsigned int t8 = this->actionAnim.animStateID;
    xModelInstance *t9 = this->npcBase->npcEntity->model;
    int v12;
    if (t9 && t9->Anim && t9->Anim->Single && t9->Anim->Single->State && t9->Anim->Single->State->Data) {
        int v11;
        if (t8 && t8 != t9->Anim->Single->State->ID) {
            v11 = 0;
        } else {
            int v10;
            if (t9->Anim->Single->State->Flags & 112) {
                v10 = 0;
            } else {
                int v9;
                if (t9->Anim->Single->Time >= t9->Anim->Single->State->Data->Duration && 0.0f == t9->Anim->Single->CurrentSpeed) {
                    v9 = 1;
                } else {
                    v9 = 0;
                }
                v10 = v9;
            }
            v11 = v10;
        }
        v12 = v11;
    } else {
        v12 = 0;
    }
    if (v12) {
        return zNPCStateResult::Done;
    } else {
        return zNPCStateResult::NotDone;
    }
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

// 0x800FAB80, size 0x290, line 489
// TODO: void zNPCLookoutAction::Activate()
//   locals: xVec3 initialDir

// 0x800FAE10, size 0x298, line 525
// TODO: zNPCStateResult zNPCLookoutAction::ActionUpdate(float)

#ifdef NON_MATCHING
// 0x800FB0B0, size 0x1F8, line 558. Compiles, but does not match the original code.
zNPCStateResult zNPCMoveToAction::Enter() {
    zNPCSteeringMoveToControl *t1;
    zNPCSteering *t2;
    float t8;
    float t7;
    int t10;
    int t11;
    int t12;
    int t13;
    zNPCSteeringControl *t3;
    zNPCEntity *t6;
    float t9;
    zWallNetPosition *v2;
    zWallNetPosition *v1;
    xVec3 *t5;
    float v3;
    float v5;
    float v4;
    zNPCSteeringMoveToControl *t4;
    t1 = this->SteeringControl();
    t2 = this->npcBase->npcSteering;
    if (!t1 || t1 != t2->curControl) {
        if (t2->curControl) {
            t2->curControl->Exit();
            t2->curControl->steering = 0;
            t2->curControl->npcBase = 0;
        }
        t3 = t2->curControl;
        t2->curControl = t1;
        t1->steering = t2;
        t2->curControl->npcBase = t2->owner;
        t2->curControl->Enter(t3);
    }
    if (this->popWhenArrived) {
        if (this->SteeringControl()->headingCalcType != 6) {
            t4 = this->SteeringControl();
            if (t4->wallNetDestination.isValid) {
                if (t4->wallNetDestination.isWantedModified) {
                    v1 = &t4->wallNetDestination.modifiedDestination;
                } else {
                    v1 = (zWallNetPosition *)&t4->wallNetDestination;
                }
                v2 = v1;
            } else {
                t5 = t4->destination.pDest;
                v2 = (zWallNetPosition *)t5;
            }
            t6 = this->npcBase->npcEntity;
            t7 = v2->curPos.z - t6->frame->mat.pos.z;
            t8 = v2->curPos.x - t6->frame->mat.pos.x;
            t9 = t8 * t8 + t7 * t7;
            if (t6->npcBound.extent.x > t6->npcBound.extent.z) {
                v3 = t6->npcBound.extent.x;
            } else {
                v3 = t6->npcBound.extent.z;
            }
            if (t6->npcBound.extent.y > v3) {
                v5 = v3;
            } else {
                if (t6->npcBound.extent.x < t6->npcBound.extent.z) {
                    v4 = t6->npcBound.extent.x;
                } else {
                    v4 = t6->npcBound.extent.z;
                }
                v5 = v4;
            }
            if (t9 < this->arriveRangeMultiplier2 * (v5 * v5) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                t10 = zNPCStateResult::Arrived.data;
                return zNPCStateResult::Arrived;
            } else {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
                t11 = zNPCStateResult::NotDone.data;
                return zNPCStateResult::NotDone;
            }
        } else {
            this->stuckRangeMultiplier.curMultiplier = 1.0f;
            t12 = zNPCStateResult::NotDone.data;
        }
        return zNPCStateResult::NotDone;
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
        t13 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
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
        float t3 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t3 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t3;
        }
        float v8;
        if (t2 > 0.0f) {
            float t4 = (t2 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t4 < 1.0f) {
                v2 = t4;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t4 < 1.0f) {
                    v3 = t4;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t5 = (t2 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t5 < 0.0f) {
                v5 = t5;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t5 < 0.0f) {
                    v6 = t5;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    int v10;
    if (this->timer.curTime < 0.0f) {
        v10 = 0;
    } else {
        float t6 = this->timer.curTime - dt;
        this->timer.curTime = t6;
        int v9;
        if (t6 < 0.0f) {
            this->timer.curTime = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    zNPCStateResult v24;
    if (v10 == 2) {
        int t7 = zNPCStateResult::TimerDone.data;
        v24 = zNPCStateResult::TimerDone;
    } else {
        zNPCEntity *t8 = this->npcBase->npcEntity;
        int v14;
        if (t8->model && t8->model->Anim && t8->model->Anim->Single && t8->model->Anim->Single->State && t8->model->Anim->Single->State->Data) {
            int v13;
            if (this->actionAnim.animStateID && this->actionAnim.animStateID != t8->model->Anim->Single->State->ID) {
                v13 = 0;
            } else {
                int v12;
                if (t8->model->Anim->Single->State->Flags & 112) {
                    v12 = 0;
                } else {
                    int v11;
                    if (t8->model->Anim->Single->Time >= t8->model->Anim->Single->State->Data->Duration && 0.0f == t8->model->Anim->Single->CurrentSpeed) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                    v12 = v11;
                }
                v13 = v12;
            }
            v14 = v13;
        } else {
            v14 = 0;
        }
        zNPCStateResult v23;
        if (v14) {
            int t9 = zNPCStateResult::AnimDone.data;
            v23 = zNPCStateResult::AnimDone;
        } else {
            if (t8->frame->vel.z * t8->frame->vel.z + (t8->frame->vel.x * t8->frame->vel.x + t8->frame->vel.y * t8->frame->vel.y) < this->stuckRangeMultiplier.stuckVel2) {
                float t10 = this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier;
                float v15;
                if (t10 < this->stuckRangeMultiplier.maxMultiplier) {
                    v15 = t10;
                } else {
                    v15 = this->stuckRangeMultiplier.maxMultiplier;
                }
                this->stuckRangeMultiplier.curMultiplier = v15;
            } else {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
            zNPCStateResult v22;
            if (this->popWhenArrived) {
                zNPCSteeringMoveToControl *t11 = this->SteeringControl();
                zWallNetPosition *v17;
                if (t11->wallNetDestination.isValid) {
                    zWallNetPosition *v16;
                    if (t11->wallNetDestination.isWantedModified) {
                        v16 = &t11->wallNetDestination.modifiedDestination;
                    } else {
                        v16 = (zWallNetPosition *)&t11->wallNetDestination;
                    }
                    v17 = v16;
                } else {
                    xVec3 *t12 = t11->destination.pDest;
                    v17 = (zWallNetPosition *)t12;
                }
                zNPCEntity *t13 = this->npcBase->npcEntity;
                float t14 = v17->curPos.z - t13->frame->mat.pos.z;
                float t15 = v17->curPos.x - t13->frame->mat.pos.x;
                float t16 = t15 * t15 + t14 * t14;
                float v18;
                if (t13->npcBound.extent.x > t13->npcBound.extent.z) {
                    v18 = t13->npcBound.extent.x;
                } else {
                    v18 = t13->npcBound.extent.z;
                }
                float v20;
                if (t13->npcBound.extent.y > v18) {
                    v20 = v18;
                } else {
                    float v19;
                    if (t13->npcBound.extent.x < t13->npcBound.extent.z) {
                        v19 = t13->npcBound.extent.x;
                    } else {
                        v19 = t13->npcBound.extent.z;
                    }
                    v20 = v19;
                }
                zNPCStateResult v21;
                if (t16 < this->arriveRangeMultiplier2 * (v20 * v20) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                    v21 = zNPCStateResult::Arrived;
                } else {
                    v21 = zNPCStateResult::NotDone;
                }
                v22 = v21;
            } else {
                int t17 = zNPCStateResult::NotDone.data;
                v22 = zNPCStateResult::NotDone;
            }
            v23 = v22;
        }
        v24 = v23;
    }
    return v24;
}
#endif

#ifdef NON_MATCHING
// 0x800FB810, size 0x1B0, line 625. Compiles, but does not match the original code.
zNPCStateResult zNPCSeekAction::Enter() {
    zNPCSteeringMoveToControl *t1 = &this->moveToControl;
    zNPCSteering *t2 = this->npcBase->npcSteering;
    if (!t1 || t1 != t2->curControl) {
        if (t2->curControl) {
            t2->curControl->Exit();
            t2->curControl->steering = 0;
            t2->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t3 = t2->curControl;
        t2->curControl = t1;
        this->moveToControl.steering = t2;
        t2->curControl->npcBase = t2->owner;
        t2->curControl->Enter(t3);
    }
    if (this->popWhenArrived) {
        zWallNetPosition *v2;
        if (this->moveToControl.wallNetDestination.isValid) {
            zWallNetPosition *v1;
            if (this->moveToControl.wallNetDestination.isWantedModified) {
                zWallNetPosition *t4 = &this->moveToControl.wallNetDestination.modifiedDestination;
                v1 = t4;
            } else {
                zWallNetDestination *t5 = &this->moveToControl.wallNetDestination;
                v1 = (zWallNetPosition *)t5;
            }
            v2 = v1;
        } else {
            xVec3 *t6 = this->moveToControl.destination.pDest;
            v2 = (zWallNetPosition *)t6;
        }
        zNPCEntity *t7 = this->npcBase->npcEntity;
        float t8 = v2->curPos.z - t7->frame->mat.pos.z;
        float t9 = v2->curPos.x - t7->frame->mat.pos.x;
        float t10 = t9 * t9 + t8 * t8;
        float v3;
        if (t7->npcBound.extent.x > t7->npcBound.extent.z) {
            v3 = t7->npcBound.extent.x;
        } else {
            v3 = t7->npcBound.extent.z;
        }
        float v5;
        if (t7->npcBound.extent.y > v3) {
            v5 = v3;
        } else {
            float v4;
            if (t7->npcBound.extent.x < t7->npcBound.extent.z) {
                v4 = t7->npcBound.extent.x;
            } else {
                v4 = t7->npcBound.extent.z;
            }
            v5 = v4;
        }
        if (t10 < this->arriveRangeMultiplier2 * (v5 * v5) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            int t11 = zNPCStateResult::Arrived.data;
            return zNPCStateResult::Arrived;
        } else {
            this->stuckRangeMultiplier.curMultiplier = 1.0f;
            int t12 = zNPCStateResult::NotDone.data;
            return zNPCStateResult::NotDone;
        }
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
        int t13 = zNPCStateResult::NotDone.data;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FB9C0, size 0xBC, line 649. Compiles, but does not match the original code.
void zNPCSeekAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->moveToControl || &this->moveToControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->moveToControl;
        this->moveToControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
}
#endif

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
        float t3 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t3 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t3;
        }
        float v8;
        if (t2 > 0.0f) {
            float t4 = (t2 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t4 < 1.0f) {
                v2 = t4;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t4 < 1.0f) {
                    v3 = t4;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t5 = (t2 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t5 < 0.0f) {
                v5 = t5;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t5 < 0.0f) {
                    v6 = t5;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    int v10;
    if (this->timer.curTime < 0.0f) {
        v10 = 0;
    } else {
        float t6 = this->timer.curTime - dt;
        this->timer.curTime = t6;
        int v9;
        if (t6 < 0.0f) {
            this->timer.curTime = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    zNPCStateResult v24;
    if (v10 == 2) {
        int t7 = zNPCStateResult::TimerDone.data;
        v24 = zNPCStateResult::TimerDone;
    } else {
        zNPCEntity *t8 = this->npcBase->npcEntity;
        int v14;
        if (t8->model && t8->model->Anim && t8->model->Anim->Single && t8->model->Anim->Single->State && t8->model->Anim->Single->State->Data) {
            int v13;
            if (this->actionAnim.animStateID && this->actionAnim.animStateID != t8->model->Anim->Single->State->ID) {
                v13 = 0;
            } else {
                int v12;
                if (t8->model->Anim->Single->State->Flags & 112) {
                    v12 = 0;
                } else {
                    int v11;
                    if (t8->model->Anim->Single->Time >= t8->model->Anim->Single->State->Data->Duration && 0.0f == t8->model->Anim->Single->CurrentSpeed) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                    v12 = v11;
                }
                v13 = v12;
            }
            v14 = v13;
        } else {
            v14 = 0;
        }
        zNPCStateResult v23;
        if (v14) {
            int t9 = zNPCStateResult::AnimDone.data;
            v23 = zNPCStateResult::AnimDone;
        } else {
            if (t8->frame->vel.z * t8->frame->vel.z + (t8->frame->vel.x * t8->frame->vel.x + t8->frame->vel.y * t8->frame->vel.y) < this->stuckRangeMultiplier.stuckVel2) {
                float t10 = this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier;
                float v15;
                if (t10 < this->stuckRangeMultiplier.maxMultiplier) {
                    v15 = t10;
                } else {
                    v15 = this->stuckRangeMultiplier.maxMultiplier;
                }
                this->stuckRangeMultiplier.curMultiplier = v15;
            } else {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
            zNPCStateResult v22;
            if (this->popWhenArrived) {
                zWallNetPosition *v17;
                if (this->moveToControl.wallNetDestination.isValid) {
                    zWallNetPosition *v16;
                    if (this->moveToControl.wallNetDestination.isWantedModified) {
                        v16 = &this->moveToControl.wallNetDestination.modifiedDestination;
                    } else {
                        v16 = (zWallNetPosition *)&this->moveToControl.wallNetDestination;
                    }
                    v17 = v16;
                } else {
                    xVec3 *t11 = this->moveToControl.destination.pDest;
                    v17 = (zWallNetPosition *)t11;
                }
                zNPCEntity *t12 = this->npcBase->npcEntity;
                float t13 = v17->curPos.z - t12->frame->mat.pos.z;
                float t14 = v17->curPos.x - t12->frame->mat.pos.x;
                float t15 = t14 * t14 + t13 * t13;
                float v18;
                if (t12->npcBound.extent.x > t12->npcBound.extent.z) {
                    v18 = t12->npcBound.extent.x;
                } else {
                    v18 = t12->npcBound.extent.z;
                }
                float v20;
                if (t12->npcBound.extent.y > v18) {
                    v20 = v18;
                } else {
                    float v19;
                    if (t12->npcBound.extent.x < t12->npcBound.extent.z) {
                        v19 = t12->npcBound.extent.x;
                    } else {
                        v19 = t12->npcBound.extent.z;
                    }
                    v20 = v19;
                }
                zNPCStateResult v21;
                if (t15 < this->arriveRangeMultiplier2 * (v20 * v20) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                    v21 = zNPCStateResult::Arrived;
                } else {
                    v21 = zNPCStateResult::NotDone;
                }
                v22 = v21;
            } else {
                int t16 = zNPCStateResult::NotDone.data;
                v22 = zNPCStateResult::NotDone;
            }
            v23 = v22;
        }
        v24 = v23;
    }
    return v24;
}
#endif

#ifdef NON_MATCHING
// 0x800FBEE0, size 0xAC, line 692. Compiles, but does not match the original code.
zNPCStateResult zNPCWanderAction::Enter() {
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->wanderControl || &this->wanderControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->wanderControl;
        this->wanderControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FBF90, size 0xBC, line 700. Compiles, but does not match the original code.
void zNPCWanderAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->wanderControl || &this->wanderControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->wanderControl;
        this->wanderControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
}
#endif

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
    zNPCBase *t1 = this->npcBase;
    zNPCEntity *t2 = t1->npcEntity;
    float t3 = t1->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float t4 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t4 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t4;
        }
        float v8;
        if (t3 > 0.0f) {
            float t5 = (t3 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t5 < 1.0f) {
                v2 = t5;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t5 < 1.0f) {
                    v3 = t5;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t6 = (t3 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t6 < 0.0f) {
                v5 = t6;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t6 < 0.0f) {
                    v6 = t6;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        xModelInstance *t7 = t2->model;
        if (t7 && t7->Anim && t7->Anim->Single) {
            t7->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    float t8 = this->timer.curTime;
    int v10;
    if (t8 < 0.0f) {
        v10 = 0;
    } else {
        float t9 = t8 - dt;
        this->timer.curTime = t9;
        int v9;
        if (t9 < 0.0f) {
            this->timer.curTime = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    if (v10 == 2) {
        int t10 = zNPCStateResult::TimerDone.data;
    } else {
        unsigned int t11 = this->actionAnim.animStateID;
        xModelInstance *t12 = this->npcBase->npcEntity->model;
        int v14;
        if (t12 && t12->Anim && t12->Anim->Single && t12->Anim->Single->State && t12->Anim->Single->State->Data) {
            int v13;
            if (t11 && t11 != t12->Anim->Single->State->ID) {
                v13 = 0;
            } else {
                int v12;
                if (t12->Anim->Single->State->Flags & 112) {
                    v12 = 0;
                } else {
                    int v11;
                    if (t12->Anim->Single->Time >= t12->Anim->Single->State->Data->Duration && 0.0f == t12->Anim->Single->CurrentSpeed) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                    v12 = v11;
                }
                v13 = v12;
            }
            v14 = v13;
        } else {
            v14 = 0;
        }
        if (v14) {
            return zNPCStateResult::AnimDone;
        } else {
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FC370, size 0xBC, line 733. Compiles, but does not match the original code.
void zNPCFleeAction::Activate() {
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->fleeControl || &this->fleeControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->fleeControl;
        this->fleeControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
}
#endif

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
    zNPCBase *t1 = this->npcBase;
    zNPCEntity *t2 = t1->npcEntity;
    float t3 = t1->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float t4 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t4 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t4;
        }
        float v8;
        if (t3 > 0.0f) {
            float t5 = (t3 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t5 < 1.0f) {
                v2 = t5;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t5 < 1.0f) {
                    v3 = t5;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t6 = (t3 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t6 < 0.0f) {
                v5 = t6;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t6 < 0.0f) {
                    v6 = t6;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        xModelInstance *t7 = t2->model;
        if (t7 && t7->Anim && t7->Anim->Single) {
            t7->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    float t8 = this->timer.curTime;
    int v10;
    if (t8 < 0.0f) {
        v10 = 0;
    } else {
        float t9 = t8 - dt;
        this->timer.curTime = t9;
        int v9;
        if (t9 < 0.0f) {
            this->timer.curTime = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    if (v10 == 2) {
        int t10 = zNPCStateResult::TimerDone.data;
    } else {
        unsigned int t11 = this->actionAnim.animStateID;
        xModelInstance *t12 = this->npcBase->npcEntity->model;
        int v14;
        if (t12 && t12->Anim && t12->Anim->Single && t12->Anim->Single->State && t12->Anim->Single->State->Data) {
            int v13;
            if (t11 && t11 != t12->Anim->Single->State->ID) {
                v13 = 0;
            } else {
                int v12;
                if (t12->Anim->Single->State->Flags & 112) {
                    v12 = 0;
                } else {
                    int v11;
                    if (t12->Anim->Single->Time >= t12->Anim->Single->State->Data->Duration && 0.0f == t12->Anim->Single->CurrentSpeed) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                    v12 = v11;
                }
                v13 = v12;
            }
            v14 = v13;
        } else {
            v14 = 0;
        }
        if (v14) {
            return zNPCStateResult::AnimDone;
        } else {
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

// 0x800FC720, size 0x154, line 765
// TODO: void zNPCIdleWithFidgetControl::Initialize()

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
// TODO: zNPCStateResult zNPCIdleWithFidgetControl::Enter()

// 0x800FCA10, size 0x1B0, line 803
// TODO: zNPCStateResult zNPCIdleWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: unsigned int curWeight; unsigned int animNumToPush; float blendTime

// 0x800FCBC0, size 0x18, line 852
zNPCStateResult zNPCSequencerControl::Enter() {
    zNPCState *t1 = this->sequencerStack[0];
    return this->PushChild(t1, 0);
}

#ifdef NON_MATCHING
// 0x800FCBE0, size 0x50, line 860. Compiles, but does not match the original code.
zNPCStateResult zNPCSequencerControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    int t1 = a1 + 1;
    if ((unsigned int)t1 >= this->sequencerStackSize) {
        if (this->loop) {
            zNPCState *t2 = this->sequencerStack[0];
            zNPCStateResult t3 = this->PushChild(t2, 0);
            return t3;
        } else {
            return zNPCStateResult::Done;
        }
    } else {
        zNPCState *t4 = this->sequencerStack[t1];
        zNPCStateResult t5 = this->PushChild(t4, t1);
        return t5;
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

// 0x800FCCB0, size 0x100, line 913
// TODO: zNPCStateResult zNPCActivePerceptionControl::Enter()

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

// 0x800FCE90, size 0x154, line 944
// TODO: zNPCStateResult zNPCActivePerceptionControl::ControlUpdate(float)

// 0x800FCFF0, size 0x110, line 960
// TODO: zNPCStateResult zNPCActivePerceptionControl::ChildDone(zNPCState *, int, zNPCStateResult)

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
    xVec3 tmp1;
    unsigned int i;
    float t1;
    float t2;
    xEntFrame *t3;
    float t4;
    float t5;
    float t6;
    int v3;
    float t7;
    int v2;
    this->stateTime = this->stateTime + dt;
    i = 0;
    while (i < this->numberOfShots) {
        if (this->shot[i]) {
            ((VObj_1C_6_6488 *)(((char *)this + i * 344) + 304))->f6(dt);
        } else {
            if (this->shootInfo[i].shootTime < this->stateTime) {
                this->Calculate(i);
                t1 = this->shootInfo[i].shootStartOffset.z;
                t2 = this->shootInfo[i].shootStartOffset.x;
                t3 = this->npcBase->npcEntity->frame;
                t4 = t3->mat.at.z * t2 + t3->mat.at.x * t1;
                tmp1.x = t4;
                t5 = this->shootInfo[i].shootStartOffset.y;
                tmp1.y = t5;
                t6 = t3->mat.at.z * t1 - t3->mat.at.x * t2;
                tmp1.z = t6;
                tmp1.x = t4 + t3->mat.pos.x;
                tmp1.y = t5 + t3->mat.pos.y;
                tmp1.z = t6 + t3->mat.pos.z;
                ((zRunEntLaser *)(((char *)this + i * 344) + 304))->SetStartPos(&tmp1);
                ((zRuntimeEntity *)(((char *)this + i * 344) + 304))->Spawn();
                ((zRuntimeEntity *)(((char *)this + i * 344) + 304))->DecRefCount();
                this->shot[i] = true;
            }
        }
        i++;
    }
    if (this->timer.curTime < 0.0f) {
        v3 = 0;
    } else {
        t7 = this->timer.curTime - dt;
        this->timer.curTime = t7;
        if (t7 < 0.0f) {
            this->timer.curTime = 0.0f;
            v2 = 2;
        } else {
            v2 = 1;
        }
        v3 = v2;
    }
    if (v3 == 2) {
        return zNPCStateResult::TimerDone;
    } else {
        return zNPCStateResult::NotDone;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800FD320, size 0x518, line 1032. Compiles, but does not match the original code.
void zNPCShootLaserControl::Calculate(unsigned int a0) {
    xVec3 destOffset;
    xVec3 toTargetRight;
    xVec3 toTarget;
    xVec3 shootStartPos;
    xVec3 destVel;
    xEntFrame *t4;
    float t24;
    float t45;
    float t29;
    float v3;
    float t31;
    float v2;
    float t32;
    float t36;
    float v7;
    float t49;
    float v6;
    float t50;
    float t54;
    float t18;
    float t26;
    float t46;
    float t28;
    float t65;
    float t34;
    float t42;
    float t52;
    float t60;
    float t37;
    float t47;
    float t55;
    zHitTarget t1;
    zHitSource t2;
    xEntFrame *t3;
    float t6;
    float t7;
    float t8;
    float t9;
    xEntFrame *t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t25;
    unsigned int t30;
    float t33;
    unsigned int t35;
    float v5;
    unsigned int t38;
    float t39;
    float v4;
    float t40;
    float t41;
    unsigned int t43;
    float t44;
    unsigned int t48;
    float t51;
    unsigned int t53;
    float v9;
    unsigned int t56;
    float t57;
    float v8;
    float t58;
    float t59;
    unsigned int t61;
    float t62;
    float t63;
    float t64;
    ((zRuntimeEntity *)(((char *)this + a0 * 344) + 304))->_Create(this->shootInfo[a0].laserCI);
    *(float *)((char *)(((char *)this + a0 * 344) + 304) + 0xa8) = this->shootInfo[a0].speed;
    t1 = this->shootInfo[a0].hitTarget;
    t2 = this->shootInfo[a0].hitSource;
    *(float *)((char *)(((char *)this + a0 * 344) + 304) + 0xb0) = this->shootInfo[a0].laserDamage;
    *(zHitSource *)((char *)(((char *)this + a0 * 344) + 304) + 0xb8) = t2;
    *(zHitTarget *)((char *)(((char *)this + a0 * 344) + 304) + 0xbc) = t1;
    *(float *)((char *)(((char *)this + a0 * 344) + 304) + 0xb4) = 0.0f;
    t3 = this->shootInfo[a0].target->frame;
    t4 = this->npcBase->npcEntity->frame;
    if (this->shootInfo[a0].target->baseType == 0x49840000) {
        xVec3 tmp1 = ((zPlayer *)this->shootInfo[a0].target)->GetEffectiveVelocityForAI();
        t6 = tmp1.y;
        t7 = tmp1.z;
        destVel.x = tmp1.x;
        destVel.y = t6;
        destVel.z = t7;
    } else {
        destVel.x = t3->vel.x;
        destVel.y = t3->vel.y;
        destVel.z = t3->vel.z;
    }
    t8 = this->shootInfo[a0].shootStartOffset.z;
    t9 = this->shootInfo[a0].shootStartOffset.x;
    t10 = this->npcBase->npcEntity->frame;
    t11 = t10->mat.at.z * t9 + t10->mat.at.x * t8;
    shootStartPos.x = t11;
    t12 = this->shootInfo[a0].shootStartOffset.y;
    shootStartPos.y = t12;
    t13 = t10->mat.at.z * t8 - t10->mat.at.x * t9;
    shootStartPos.z = t13;
    shootStartPos.x = t11 + t4->mat.pos.x;
    shootStartPos.y = t12 + t4->mat.pos.y;
    shootStartPos.z = t13 + t4->mat.pos.z;
    ((zRunEntLaser *)(((char *)this + a0 * 344) + 304))->SetStartPos(&shootStartPos);
    t14 = t3->mat.pos.x - shootStartPos.x;
    t15 = t3->mat.pos.z - shootStartPos.z;
    toTarget.x = t14;
    t16 = t14 * t14 + 0.0f * 0.0f;
    toTarget.z = t15;
    t18 = t15 * t15 + t16;
    toTarget.y = 0.0f;
    t19 = t18 * xrsqrt(t18);
    if (t19 < 1e-05f) {
        t20 = xVec3::m_UnitAxisZ.y;
        t21 = xVec3::m_UnitAxisZ.z;
        toTarget.x = xVec3::m_UnitAxisZ.x;
        toTarget.y = t20;
        toTarget.z = t21;
    } else {
        t22 = toTarget.y * (1.0f / t19);
        t23 = toTarget.z * (1.0f / t19);
        toTarget.x = toTarget.x * (1.0f / t19);
        toTarget.y = t22;
        toTarget.z = t23;
    }
    t24 = this->shootInfo[a0].shootEndErrorBeta.x;
    t25 = toTarget.x;
    toTargetRight.x = -toTarget.z;
    t26 = this->shootInfo[a0].shootEndOffset.x;
    toTargetRight.y = 0.0f;
    t28 = this->shootInfo[a0].shootEndOffset.y;
    toTargetRight.z = t25;
    t29 = (float)floor(t24);
    if (t24 == t29) {
        t30 = (unsigned int)t29;
        t31 = 1.0f * zRandDist_Gamma_Int(t30) / t24;
        v3 = t31;
    } else {
        if (0.0f == t29) {
            t32 = 1.0f * zRandDist_Gamma_Frac(t24) / t24;
            v2 = t32;
        } else {
            t33 = t24 - t29;
            t34 = zRandDist_Gamma_Frac(t33);
            t35 = (unsigned int)t29;
            t36 = 1.0f * (zRandDist_Gamma_Int(t35) + t34) / t24;
            v2 = t36;
        }
        v3 = v2;
    }
    t37 = (float)floor(t24);
    if (t24 == t37) {
        t38 = (unsigned int)t37;
        t39 = 1.0f * zRandDist_Gamma_Int(t38) / t24;
        v5 = t39;
    } else {
        if (0.0f == t37) {
            t40 = 1.0f * zRandDist_Gamma_Frac(t24) / t24;
            v4 = t40;
        } else {
            t41 = t24 - t37;
            t42 = zRandDist_Gamma_Frac(t41);
            t43 = (unsigned int)t37;
            t44 = 1.0f * (zRandDist_Gamma_Int(t43) + t42) / t24;
            v4 = t44;
        }
        v5 = v4;
    }
    t45 = this->shootInfo[a0].shootEndErrorBeta.y;
    t46 = this->shootInfo[a0].shootEndErrorRange.x * (v3 / (v3 + v5) - 0.5f) + t26;
    t47 = (float)floor(t45);
    if (t45 == t47) {
        t48 = (unsigned int)t47;
        t49 = 1.0f * zRandDist_Gamma_Int(t48) / t45;
        v7 = t49;
    } else {
        if (0.0f == t47) {
            t50 = 1.0f * zRandDist_Gamma_Frac(t45) / t45;
            v6 = t50;
        } else {
            t51 = t45 - t47;
            t52 = zRandDist_Gamma_Frac(t51);
            t53 = (unsigned int)t47;
            t54 = 1.0f * (zRandDist_Gamma_Int(t53) + t52) / t45;
            v6 = t54;
        }
        v7 = v6;
    }
    t55 = (float)floor(t45);
    if (t45 == t55) {
        t56 = (unsigned int)t55;
        t57 = 1.0f * zRandDist_Gamma_Int(t56) / t45;
        v9 = t57;
    } else {
        if (0.0f == t55) {
            t58 = 1.0f * zRandDist_Gamma_Frac(t45) / t45;
            v8 = t58;
        } else {
            t59 = t45 - t55;
            t60 = zRandDist_Gamma_Frac(t59);
            t61 = (unsigned int)t55;
            t62 = 1.0f * (zRandDist_Gamma_Int(t61) + t60) / t45;
            v8 = t62;
        }
        v9 = v8;
    }
    t63 = toTargetRight.z;
    t64 = this->shootInfo[a0].shootEndErrorRange.y;
    destOffset.x = toTargetRight.x * t46;
    t65 = t64 * (v7 / (v7 + v9) - 0.5f) + t28;
    destOffset.z = t63 * t46;
    destOffset.y = t65;
    ((zRunEntLaser *)(((char *)this + a0 * 344) + 304))->SetTargetPosPredicted(&t3->mat.pos, &destVel, this->shootInfo[a0].shootTime - this->shootInfo[a0].calcTime, &destOffset, 2.0f);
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
// TODO: void zNPCFollowMPPathControl::Initialize()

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

// 0x800FDD40, size 0x2C0, line 1233
// TODO: zNPCStateResult zNPCFollowMPPathControl::Enter()
//   locals: zNPCInfoNodePathInfo *pathInfo; zNPCInfoNodeMovePointSave *mpSaveNode

// 0x800FE000, size 0x190, line 1289
// TODO: zNPCStateResult zNPCFollowMPPathControl::ChildDone(zNPCState *, int, zNPCStateResult)

#ifdef NON_MATCHING
// 0x800FE190, size 0x188, line 1315. Compiles, but does not match the original code.
void zNPCFollowMPPathControl::Exit() {
    zNPCInfoNode *t1;
    zNPCInfoNodeMovePointSave *mpSaveNode;
    void *v2;
    void *t2;
    void *v1;
    zNPCState *t6;
    zNPCBase *t3;
    zNPCInfoNode *t4;
    zNPCInfoNode *v3;
    zNPCState *t5;
    int t7;
    if (this->useMovePointInfoNode) {
        t1 = this->npcBase->npcInfoNodesFront;
        mpSaveNode = (zNPCInfoNodeMovePointSave *)t1;
        while (mpSaveNode) {
            if (mpSaveNode->infoNodeType == 1) {
                goto lab7_1;
            }
            mpSaveNode = (zNPCInfoNodeMovePointSave *)mpSaveNode->next;
        }
        mpSaveNode = 0;
        lab7_1:;
        if (!mpSaveNode) {
            t2 = zNPCManager::factory.AllocMem(20, (eFactoryMemType)12);
            if (!t2) {
                v1 = 0;
            } else {
                if (t2) {
                    ((zNPCInfoNodeMovePointSave *)t2)->owner = 0;
                    *(int *)((char *)t2 + 0xc) = (int)__vt__25zNPCInfoNodeMovePointSave;
                    ((zNPCInfoNodeMovePointSave *)t2)->movePoint = 0;
                }
                v1 = t2;
            }
            t3 = this->npcBase;
            ((zNPCInfoNodeMovePointSave *)v1)->next = t3->npcInfoNodesFront;
            t3->npcInfoNodesFront = (zNPCInfoNode *)v1;
            ((zNPCInfoNodeMovePointSave *)v1)->owner = t3;
            ((zNPCInfoNodeMovePointSave *)v1)->infoNodeType = (eNPCInfoNodeType)1;
            ((zNPCInfoNodeMovePointSave *)v1)->Attached();
            v2 = v1;
        } else {
            v2 = mpSaveNode;
        }
        ((zNPCInfoNodeMovePointSave *)v2)->movePoint = this->curMovePoint;
    }
    t4 = this->npcBase->npcInfoNodesFront;
    v3 = t4;
    while (v3) {
        if (v3->infoNodeType == 2) {
            goto lab20_2;
        }
        v3 = v3->next;
    }
    v3 = 0;
    lab20_2:;
    *(int *)((char *)v3 + 0x10) = 0;
    if (this->child) {
        this->child->Exit();
        t5 = this->child;
        t5->npcBase = 0;
        t5->parent = 0;
        t6 = this->child;
        t7 = t6->refCount - 1;
        t6->refCount = t7;
        if (t7 <= 0) {
            t6->Deinitialize();
            zNPCManager::factory.DeallocMem(t6);
        }
        this->child = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800FE320, size 0x21C, line 1364. Compiles, but does not match the original code.
xMovePoint *zNPCFollowNPCOnPathControl::SearchNextMP(xMovePoint *start, xMovePoint *goal, float searchDistance, float &distance) {
    float childPathLength;
    xVec3 seperation;
    xMovePoint *bestPath;
    xMovePoint *t1;
    xMovePoint *v6;
    xMovePoint *v2;
    float bestPathLength;
    int i;
    float t11;
    float v4;
    float t13;
    float v1;
    float longestPath;
    float v5;
    float v3;
    float t10;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t12;
    if (searchDistance < 0.0f) {
        distance = 0.0f;
        return 0;
    } else {
        longestPath = 0.0f;
        bestPathLength = 3.4028235e+38f;
        i = 0;
        bestPath = 0;
        while (i < (unsigned short)start->asset->Connections.count) {
            t1 = start->children[i];
            t3 = start->pos->y - t1->pos->y;
            t4 = start->pos->z;
            t5 = start->pos->x - t1->pos->x;
            t6 = t1->pos->z;
            seperation.y = t3;
            t7 = t3 * t3;
            t8 = t4 - t6;
            seperation.x = t5;
            t9 = t5 * t5 + t7;
            seperation.z = t8;
            t10 = t8 * t8 + t9;
            t11 = t10 * xrsqrt(t10);
            if (t1 == goal) {
                bestPathLength = t11;
                bestPath = t1;
                break;
            } else {
                t12 = searchDistance - bestPathLength;
                childPathLength = 0.0f;
                if (this->SearchNextMP(bestPath, goal, t12, childPathLength)) {
                    t13 = childPathLength + bestPathLength;
                    if (t13 < bestPathLength) {
                        v1 = t13;
                        v2 = bestPath;
                    } else {
                        v1 = bestPathLength;
                        v2 = bestPath;
                    }
                    v4 = v1;
                    v5 = longestPath;
                    v6 = v2;
                } else {
                    if (!bestPath && childPathLength + bestPathLength > longestPath) {
                        v3 = childPathLength + bestPathLength;
                    } else {
                        v3 = longestPath;
                    }
                    v4 = bestPathLength;
                    v5 = v3;
                    v6 = bestPath;
                }
            }
            longestPath = v5;
            bestPathLength = v4;
            i++;
            bestPath = v6;
        }
        if (bestPath) {
            distance = bestPathLength;
        } else {
            distance = longestPath;
        }
        return bestPath;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800FE540, size 0x2B4, line 1424. Compiles, but does not match the original code.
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
    zWallNetPosition *v3;
    xVec3 *t8;
    float v5;
    float v7;
    float v6;
    zNPCSteeringMoveToControl *t7;
    this->popWhenArrived = false;
    t1 = this->npcBase->npcInfoNodesFront;
    pathInfo = (zNPCInfoNodePathInfo *)t1;
    while (pathInfo) {
        if (pathInfo->infoNodeType == 2) {
            goto lab6_1;
        }
        pathInfo = (zNPCInfoNodePathInfo *)pathInfo->next;
    }
    pathInfo = 0;
    lab6_1:;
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
    if (this->popWhenArrived) {
        if (this->SteeringControl()->headingCalcType != 6) {
            t7 = this->SteeringControl();
            if (t7->wallNetDestination.isValid) {
                if (t7->wallNetDestination.isWantedModified) {
                    v3 = &t7->wallNetDestination.modifiedDestination;
                } else {
                    v3 = (zWallNetPosition *)&t7->wallNetDestination;
                }
                v4 = v3;
            } else {
                t8 = t7->destination.pDest;
                v4 = (zWallNetPosition *)t8;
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
// 0x800FE800, size 0x404, line 1446. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowNPCOnPathControl::ActionUpdate(float dt) {
    unsigned char t1 = *(unsigned char *)((char *)this + 0x248);
    *(float *)((char *)this + 0x240) = 0.0f;
    *(int *)((char *)this + 0x23c) = 0;
    if (t1) {
        this->UpdateOrientation();
    }
    this->UpdateDestination();
    ((zNPCSteering *)*(int *)((char *)*(int *)this + 0x60))->ApplySteering(dt);
    int t2 = *(int *)((char *)*(int *)this + 0x58);
    float t3 = *(float *)((char *)*(int *)((char *)*(int *)this + 0x60) + 0x94);
    if (*(unsigned char *)((char *)this + 0x211) && *(unsigned char *)((char *)this + 0x210)) {
        float t4 = *(float *)((char *)this + 0x208) - *(float *)((char *)this + 0x20c);
        float v1;
        if (t4 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t4;
        }
        float v8;
        if (t3 > 0.0f) {
            float t5 = (t3 - *(float *)((char *)this + 0x20c)) / v1;
            float v2;
            if (t5 < 1.0f) {
                v2 = t5;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t5 < 1.0f) {
                    v3 = t5;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t6 = (t3 + *(float *)((char *)this + 0x20c)) / v1;
            float v5;
            if (t6 < 0.0f) {
                v5 = t6;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t6 < 0.0f) {
                    v6 = t6;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        if (*(int *)((char *)t2 + 0x3c) && *(int *)((char *)*(int *)((char *)t2 + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x3c) + 0x8) + 0x8)) {
            *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x3c) + 0x8) + 0x8) + 0x10) = 1.0f + v8;
        }
    }
    int v10;
    if (*(float *)((char *)this + 0x214) < 0.0f) {
        v10 = 0;
    } else {
        float t7 = *(float *)((char *)this + 0x214) - dt;
        *(float *)((char *)this + 0x214) = t7;
        int v9;
        if (t7 < 0.0f) {
            *(float *)((char *)this + 0x214) = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    if (v10 == 2) {
        int t8 = zNPCStateResult::TimerDone.data;
    } else {
        int t9 = *(int *)((char *)*(int *)this + 0x58);
        int v14;
        if (*(int *)((char *)t9 + 0x3c) && *(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) + 0x8) + 0x4) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20)) {
            int v13;
            if (*(int *)((char *)this + 0x1f8) && (unsigned int)*(int *)((char *)this + 0x1f8) != *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x10)) {
                v13 = 0;
            } else {
                int v12;
                if (*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x14) & 112) {
                    v12 = 0;
                } else {
                    int v11;
                    if (*(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) + 0x8) + 0x8) >= *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20) + 0x10) && 0.0f == *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x3c) + 0x8) + 0x8) + 0xc)) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                    v12 = v11;
                }
                v13 = v12;
            }
            v14 = v13;
        } else {
            v14 = 0;
        }
        if (v14) {
            int t10 = zNPCStateResult::AnimDone.data;
            return zNPCStateResult::AnimDone;
        } else {
            if (*(float *)((char *)*(int *)((char *)t9 + 0x58) + 0xd0) * *(float *)((char *)*(int *)((char *)t9 + 0x58) + 0xd0) + (*(float *)((char *)*(int *)((char *)t9 + 0x58) + 0xc8) * *(float *)((char *)*(int *)((char *)t9 + 0x58) + 0xc8) + *(float *)((char *)*(int *)((char *)t9 + 0x58) + 0xcc) * *(float *)((char *)*(int *)((char *)t9 + 0x58) + 0xcc)) < *(float *)((char *)this + 0x218)) {
                float t11 = *(float *)((char *)this + 0x21c) * dt + *(float *)((char *)this + 0x224);
                float v15;
                if (t11 < *(float *)((char *)this + 0x220)) {
                    v15 = t11;
                } else {
                    v15 = *(float *)((char *)this + 0x220);
                }
                *(float *)((char *)this + 0x224) = v15;
            } else {
                *(float *)((char *)this + 0x224) = 1.0f;
            }
            if (*(unsigned char *)((char *)this + 0x22c)) {
                int t12 = ((VObj_10_13_005A *)this)->f13();
                int v17;
                if (*(unsigned char *)((char *)t12 + 0x1da)) {
                    int v16;
                    if (*(unsigned char *)((char *)t12 + 0x1d8)) {
                        v16 = t12 + 452;
                    } else {
                        v16 = t12 + 432;
                    }
                    v17 = v16;
                } else {
                    int t13 = *(int *)((char *)t12 + 0x64);
                    v17 = t13;
                }
                int t14 = *(int *)((char *)*(int *)this + 0x58);
                float t15 = *(float *)((char *)v17 + 0x8) - *(float *)((char *)*(int *)((char *)t14 + 0x58) + 0x38);
                float t16 = *(float *)v17 - *(float *)((char *)*(int *)((char *)t14 + 0x58) + 0x30);
                float t17 = t16 * t16 + t15 * t15;
                float v18;
                if (*(float *)((char *)t14 + 0xfc) > *(float *)((char *)t14 + 0x104)) {
                    v18 = *(float *)((char *)t14 + 0xfc);
                } else {
                    v18 = *(float *)((char *)t14 + 0x104);
                }
                float v20;
                if (*(float *)((char *)t14 + 0x100) > v18) {
                    v20 = v18;
                } else {
                    float v19;
                    if (*(float *)((char *)t14 + 0xfc) < *(float *)((char *)t14 + 0x104)) {
                        v19 = *(float *)((char *)t14 + 0xfc);
                    } else {
                        v19 = *(float *)((char *)t14 + 0x104);
                    }
                    v20 = v19;
                }
                if (t17 < *(float *)((char *)this + 0x228) * (v20 * v20) * (*(float *)((char *)this + 0x224) * *(float *)((char *)this + 0x224))) {
                    return zNPCStateResult::Arrived;
                } else {
                    return zNPCStateResult::NotDone;
                }
            } else {
                int t18 = zNPCStateResult::NotDone.data;
            }
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

#ifdef NON_MATCHING
// 0x800FEC10, size 0x3BC, line 1479. Compiles, but does not match the original code.
void zNPCFollowNPCOnPathControl::GetCurPathTangent(xVec3 &tan) {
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

#ifdef NON_MATCHING
// 0x800FEFD0, size 0x1D8, line 1517. Compiles, but does not match the original code.
void zNPCFollowNPCOnPathControl::UpdateOrientation() {
    xVec3 pathDir;
    if (this->destNPC) {
        xEntFrame *t1 = this->destNPC->npcEntity->frame;
        if (t1->vel.z * t1->vel.z + (t1->vel.x * t1->vel.x + t1->vel.y * t1->vel.y) < 0.25f && this->npcBase->npcEntity->frame->vel.z * this->npcBase->npcEntity->frame->vel.z + (this->npcBase->npcEntity->frame->vel.x * this->npcBase->npcEntity->frame->vel.x + this->npcBase->npcEntity->frame->vel.y * this->npcBase->npcEntity->frame->vel.y) < 0.25f) {
            zNPCSteeringMoveToControl *t2 = this->SteeringControl();
            t2->headingCalcType = (eHeadingCalcType)8;
            zNPCSteeringMoveToControl *t3 = this->SteeringControl();
            t3->customHeading.pDest = &t1->mat.pos;
        } else {
            zNPCSteeringMoveToControl *t4 = this->SteeringControl();
            t4->headingCalcType = (eHeadingCalcType)2;
        }
    } else {
        if (this->npcBase->npcEntity->frame->vel.z * this->npcBase->npcEntity->frame->vel.z + (this->npcBase->npcEntity->frame->vel.x * this->npcBase->npcEntity->frame->vel.x + this->npcBase->npcEntity->frame->vel.y * this->npcBase->npcEntity->frame->vel.y) < 0.25f && this->lastMovePoint) {
            float t5 = this->curMovePoint->pos->y - this->lastMovePoint->pos->y;
            float t6 = this->curMovePoint->pos->z - this->lastMovePoint->pos->z;
            pathDir.x = this->curMovePoint->pos->x - this->lastMovePoint->pos->x;
            pathDir.y = t5;
            pathDir.z = t6;
            zNPCSteeringMoveToControl *t7 = this->SteeringControl();
            t7->headingCalcType = (eHeadingCalcType)7;
            zNPCSteeringMoveToControl *t8 = this->SteeringControl();
            t8->customHeading.pDest = (xVec3 *)&t8->customHeading;
            t8->customHeading.dest.x = pathDir.x;
            t8->customHeading.dest.y = pathDir.y;
            t8->customHeading.dest.z = pathDir.z;
        } else {
            zNPCSteeringMoveToControl *t9 = this->SteeringControl();
            t9->headingCalcType = (eHeadingCalcType)2;
        }
    }
}
#endif

// 0x800FF1B0, size 0x64C, line 1556
// TODO: bool zNPCFollowNPCOnPathControl::UpdateDestinationWithFollowPoint()
//   locals: xMovePointPathPoint destNPCPathPoint; xVec3 destNPCPathPos; float destNPCPathDist2; float destNPCBoundR; float
//            searchDistance; xVec3 dest; xVec3 tan; float lastLegLength; xVec3 seperation; xVec3 curNPCFollowPos

// 0x800FF800, size 0x3B4, line 1691
// TODO: void zNPCFollowNPCOnPathControl::UpdateDestination()
//   locals: xMovePoint *nextMP; bool foundRealNext; float boundXZ; float dist2; float searchDistance; float destNPCPathDis
//           t2; xVec3 destNPCPathPos; xMovePointPathPoint destNPCPathPoint

#ifdef NON_MATCHING
// 0x800FFBC0, size 0xE8, line 1777. Compiles, but does not match the original code.
void zNPCFollowNPCOnPathControl::Exit() {
    zNPCSteering *t3;
    zNPCInfoNode *t1;
    zNPCInfoNode *v1;
    zNPCSteeringMoveToControl *t2;
    t1 = this->npcBase->npcInfoNodesFront;
    v1 = t1;
    while (v1) {
        if (v1->infoNodeType == 2) {
            goto lab7_1;
        }
        v1 = v1->next;
    }
    v1 = 0;
    lab7_1:;
    *(int *)((char *)v1 + 0x10) = 0;
    if (this->isActivated) {
        this->Deactivate();
        this->isActivated = false;
    }
    t2 = this->SteeringControl();
    t3 = this->npcBase->npcSteering;
    if (t3->curControl && t3->curControl == t2) {
        t3->curControl->Exit();
        t3->curControl->steering = 0;
        t3->curControl->npcBase = 0;
        t3->curControl = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800FFCB0, size 0x2BC, line 1791. Compiles, but does not match the original code.
zNPCStateResult zNPCFollowEntControl::Enter() {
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
            if (this->actionAnim.animStateID && this->actionAnim.animStateID != t18->model->Anim->Single->State->ID) {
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
// TODO: void zNPCFollowEntWithFidgetControl::Initialize()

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
// TODO: zNPCStateResult zNPCFollowEntWithFidgetControl::Enter()

// 0x80100890, size 0x1B0, line 1895
// TODO: zNPCStateResult zNPCFollowEntWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: unsigned int curWeight; unsigned int animNumToPush; float blendTime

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
zNPCStateResult zNPCFollowPlayerControl::ActionUpdate(float dt) {
    xVec3 tmp1;
    xVec3 drivenByVel;
    int t10;
    float t1;
    int t2;
    float t3;
    int t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    int t11;
    float t12;
    float t13;
    float t14;
    float t15;
    int t16;
    int t17;
    float t18;
    float t19;
    float v2;
    float v9;
    float t20;
    float v3;
    float v5;
    float v4;
    float t21;
    float v6;
    float v8;
    float v7;
    int v11;
    float t22;
    int v10;
    int t23;
    int t24;
    int v15;
    int v14;
    int v13;
    int v12;
    int t25;
    float t26;
    float v16;
    int t27;
    int v18;
    int v17;
    int t28;
    int t29;
    float t30;
    float t31;
    float t32;
    float v19;
    float v21;
    float v20;
    int t33;
    t1 = (float)(1.0 / dt);
    t2 = *(int *)((char *)*(int *)this + 0x60);
    t3 = *(int *)((char *)*(int *)((char *)this + 0x428) + 0x1098) * t1;
    t4 = *(int *)((char *)*(int *)((char *)this + 0x428) + 0x10a0);
    t5 = *(int *)((char *)*(int *)((char *)this + 0x428) + 0x109c) * t1;
    *(float *)((char *)t2 + 0x24) = *(float *)((char *)t2 + 0x24) + t3;
    t6 = *(float *)((char *)t2 + 0x28);
    drivenByVel.x = t3;
    t7 = t4 * t1;
    t8 = t6 + t5;
    drivenByVel.y = t5;
    *(float *)((char *)t2 + 0x28) = t8;
    t9 = *(float *)((char *)t2 + 0x2c);
    drivenByVel.z = t7;
    *(float *)((char *)t2 + 0x2c) = t9 + t7;
    if (*(unsigned char *)((char *)this + 0x42c)) {
        if (!(*(int *)((char *)*(int *)((char *)this + 0x428) + 0x654) & 0x2000000)) {
            *(int *)((char *)((VObj_10_13_005A *)this)->f13() + 0x8) = 7;
            t10 = *(int *)((char *)*(int *)((char *)this + 0x428) + 0x58);
            t11 = ((VObj_10_13_005A *)this)->f13() + 12;
            *(int *)((char *)t11 + 0xc) = t11;
            *(float *)t11 = *(float *)((char *)t10 + 0x20);
            *(float *)((char *)t11 + 0x4) = *(float *)((char *)t10 + 0x24);
            *(float *)((char *)t11 + 0x8) = *(float *)((char *)t10 + 0x28);
        } else {
            *(int *)((char *)((VObj_10_13_005A *)this)->f13() + 0x8) = 2;
        }
    }
    if (!(dt < 1e-05f)) {
        t12 = 1.0f / dt;
        t13 = t12 * (*(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x30) - *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x70));
        t14 = t12 * (*(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x34) - *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x74));
        t15 = t12 * (*(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x38) - *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x428) + 0x58) + 0x78));
    }
    this->GetDesiredDestination(tmp1, t15 * t15 + (t13 * t13 + t14 * t14) < 0.5f == 0);
    t16 = ((VObj_10_13_005A *)this)->f13() + 88;
    *(int *)((char *)t16 + 0xc) = t16;
    *(float *)t16 = tmp1.x;
    *(float *)((char *)t16 + 0x4) = tmp1.y;
    *(float *)((char *)t16 + 0x8) = tmp1.z;
    ((zNPCSteering *)*(int *)((char *)*(int *)this + 0x60))->ApplySteering(dt);
    t17 = *(int *)((char *)*(int *)this + 0x58);
    t18 = *(float *)((char *)*(int *)((char *)*(int *)this + 0x60) + 0x94);
    if (*(unsigned char *)((char *)this + 0x211) && *(unsigned char *)((char *)this + 0x210)) {
        t19 = *(float *)((char *)this + 0x208) - *(float *)((char *)this + 0x20c);
        if (t19 < 1e-05f) {
            v2 = 1e-05f;
        } else {
            v2 = t19;
        }
        if (t18 > 0.0f) {
            t20 = (t18 - *(float *)((char *)this + 0x20c)) / v2;
            if (t20 < 1.0f) {
                v3 = t20;
            } else {
                v3 = 1.0f;
            }
            if (0.0f > v3) {
                v5 = 0.0f;
            } else {
                if (t20 < 1.0f) {
                    v4 = t20;
                } else {
                    v4 = 1.0f;
                }
                v5 = v4;
            }
            v9 = v5;
        } else {
            t21 = (t18 + *(float *)((char *)this + 0x20c)) / v2;
            if (t21 < 0.0f) {
                v6 = t21;
            } else {
                v6 = 0.0f;
            }
            if (-1.0f > v6) {
                v8 = -1.0f;
            } else {
                if (t21 < 0.0f) {
                    v7 = t21;
                } else {
                    v7 = 0.0f;
                }
                v8 = v7;
            }
            v9 = v8;
        }
        if (*(int *)((char *)t17 + 0x3c) && *(int *)((char *)*(int *)((char *)t17 + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)t17 + 0x3c) + 0x8) + 0x8)) {
            *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t17 + 0x3c) + 0x8) + 0x8) + 0x10) = 1.0f + v9;
        }
    }
    if (*(float *)((char *)this + 0x214) < 0.0f) {
        v11 = 0;
    } else {
        t22 = *(float *)((char *)this + 0x214) - dt;
        *(float *)((char *)this + 0x214) = t22;
        if (t22 < 0.0f) {
            *(float *)((char *)this + 0x214) = 0.0f;
            v10 = 2;
        } else {
            v10 = 1;
        }
        v11 = v10;
    }
    if (v11 == 2) {
        t23 = zNPCStateResult::TimerDone.data;
    } else {
        t24 = *(int *)((char *)*(int *)this + 0x58);
        if (*(int *)((char *)t24 + 0x3c) && *(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) + 0x8) + 0x4) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20)) {
            if (*(int *)((char *)this + 0x1f8) && (unsigned int)*(int *)((char *)this + 0x1f8) != *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x10)) {
                v14 = 0;
            } else {
                if (*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x14) & 112) {
                    v13 = 0;
                } else {
                    if (*(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) + 0x8) + 0x8) >= *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20) + 0x10) && 0.0f == *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t24 + 0x3c) + 0x8) + 0x8) + 0xc)) {
                        v12 = 1;
                    } else {
                        v12 = 0;
                    }
                    v13 = v12;
                }
                v14 = v13;
            }
            v15 = v14;
        } else {
            v15 = 0;
        }
        if (v15) {
            t25 = zNPCStateResult::AnimDone.data;
            return zNPCStateResult::AnimDone;
        } else {
            if (*(float *)((char *)*(int *)((char *)t24 + 0x58) + 0xd0) * *(float *)((char *)*(int *)((char *)t24 + 0x58) + 0xd0) + (*(float *)((char *)*(int *)((char *)t24 + 0x58) + 0xc8) * *(float *)((char *)*(int *)((char *)t24 + 0x58) + 0xc8) + *(float *)((char *)*(int *)((char *)t24 + 0x58) + 0xcc) * *(float *)((char *)*(int *)((char *)t24 + 0x58) + 0xcc)) < *(float *)((char *)this + 0x218)) {
                t26 = *(float *)((char *)this + 0x21c) * dt + *(float *)((char *)this + 0x224);
                if (t26 < *(float *)((char *)this + 0x220)) {
                    v16 = t26;
                } else {
                    v16 = *(float *)((char *)this + 0x220);
                }
                *(float *)((char *)this + 0x224) = v16;
            } else {
                *(float *)((char *)this + 0x224) = 1.0f;
            }
            if (*(unsigned char *)((char *)this + 0x22c)) {
                t27 = ((VObj_10_13_005A *)this)->f13();
                if (*(unsigned char *)((char *)t27 + 0x1da)) {
                    if (*(unsigned char *)((char *)t27 + 0x1d8)) {
                        v17 = t27 + 452;
                    } else {
                        v17 = t27 + 432;
                    }
                    v18 = v17;
                } else {
                    t28 = *(int *)((char *)t27 + 0x64);
                    v18 = t28;
                }
                t29 = *(int *)((char *)*(int *)this + 0x58);
                t30 = *(float *)((char *)v18 + 0x8) - *(float *)((char *)*(int *)((char *)t29 + 0x58) + 0x38);
                t31 = *(float *)v18 - *(float *)((char *)*(int *)((char *)t29 + 0x58) + 0x30);
                t32 = t31 * t31 + t30 * t30;
                if (*(float *)((char *)t29 + 0xfc) > *(float *)((char *)t29 + 0x104)) {
                    v19 = *(float *)((char *)t29 + 0xfc);
                } else {
                    v19 = *(float *)((char *)t29 + 0x104);
                }
                if (*(float *)((char *)t29 + 0x100) > v19) {
                    v21 = v19;
                } else {
                    if (*(float *)((char *)t29 + 0xfc) < *(float *)((char *)t29 + 0x104)) {
                        v20 = *(float *)((char *)t29 + 0xfc);
                    } else {
                        v20 = *(float *)((char *)t29 + 0x104);
                    }
                    v21 = v20;
                }
                if (t32 < *(float *)((char *)this + 0x228) * (v21 * v21) * (*(float *)((char *)this + 0x224) * *(float *)((char *)this + 0x224))) {
                    return zNPCStateResult::Arrived;
                } else {
                    return zNPCStateResult::NotDone;
                }
            } else {
                t33 = zNPCStateResult::NotDone.data;
            }
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

#ifdef NON_MATCHING
// 0x80101370, size 0x384, line 2032. Compiles, but does not match the original code.
void zNPCFollowPlayerControl::GetDesiredDestination(xVec3 &destPos, bool skipLOSCheck) {
    xVec3 playerToNPC;
    xVec3 playerPos;
    xVec3 npcPos;
    int t1 = *(int *)((char *)*(int *)((char *)this + 0x428) + 0x58);
    int t2 = *(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x58);
    *((int *)&playerPos) = *(int *)((char *)t1 + 0x30);
    *((int *)&npcPos) = *(int *)((char *)t2 + 0x30);
    *(int *)((char *)&npcPos + 0x8) = *(int *)((char *)t2 + 0x38);
    *(int *)((char *)&playerPos + 0x8) = *(int *)((char *)t1 + 0x38);
    float t3 = npcPos.x - playerPos.x;
    int t4 = *(int *)((char *)t1 + 0x34);
    float t5 = t3 * t3 + 0.0f * 0.0f;
    float t6 = npcPos.z - playerPos.z;
    *(int *)((char *)&npcPos + 0x4) = *(int *)((char *)t2 + 0x34);
    *(int *)((char *)&playerPos + 0x4) = t4;
    float t7 = t6 * t6 + t5;
    playerToNPC.x = t3;
    playerToNPC.z = t6;
    playerToNPC.y = 0.0f;
    float dist;
    if (t7 < 9.9999994e-11f) {
        dist = 0.0f;
    } else {
        float t8 = t7 * xrsqrt(t7);
        float t9 = 1.0f / t8;
        float t10 = playerToNPC.y * t9;
        float t12 = playerToNPC.z * t9;
        playerToNPC.x = playerToNPC.x * t9;
        playerToNPC.y = t10;
        playerToNPC.z = t12;
        dist = t8;
    }
    if (dist < 1e-05f) {
        int t13 = *(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x58);
        float t14 = *(float *)((char *)t13 + 0x20);
        playerToNPC.x = t14;
        float t15 = t14 * t14 + 0.0f * 0.0f;
        playerToNPC.y = *(float *)((char *)t13 + 0x24);
        float t16 = *(float *)((char *)t13 + 0x28);
        playerToNPC.z = t16;
        float t17 = t16 * t16 + t15;
        playerToNPC.y = 0.0f;
        float v1;
        if (t17 < 9.9999994e-11f) {
            v1 = 0.0f;
        } else {
            float t18 = t17 * xrsqrt(t17);
            float t19 = 1.0f / t18;
            float t20 = playerToNPC.y * t19;
            float t21 = playerToNPC.z * t19;
            playerToNPC.x = playerToNPC.x * t19;
            playerToNPC.y = t20;
            playerToNPC.z = t21;
            v1 = t18;
        }
        if (v1 < 1e-05f) {
            float t22 = xVec3::m_UnitAxisZ.y;
            float t23 = xVec3::m_UnitAxisZ.z;
            playerToNPC.x = xVec3::m_UnitAxisZ.x;
            playerToNPC.y = t22;
            playerToNPC.z = t23;
        }
    }
    if (*(unsigned char *)((char *)this + 0x448) && !skipLOSCheck) {
        this->AvoidLOS(playerToNPC, playerToNPC, dist);
    }
    if (*(unsigned char *)((char *)this + 0x449)) {
        this->AvoidCamera(playerToNPC, playerToNPC, dist);
    }
    if (dist < *(float *)((char *)this + 0x434)) {
        float t24 = playerToNPC.y * *(float *)((char *)this + 0x434);
        float t25 = playerToNPC.z * *(float *)((char *)this + 0x434);
        playerToNPC.x = playerToNPC.x * *(float *)((char *)this + 0x434);
        playerToNPC.y = t24;
        playerToNPC.z = t25;
    } else {
        if (dist > *(float *)((char *)this + 0x438)) {
            float t26 = playerToNPC.y * *(float *)((char *)this + 0x438);
            float t27 = playerToNPC.z * *(float *)((char *)this + 0x438);
            playerToNPC.x = playerToNPC.x * *(float *)((char *)this + 0x438);
            playerToNPC.y = t26;
            playerToNPC.z = t27;
        } else {
            float t28 = playerToNPC.y * dist;
            float t29 = playerToNPC.z * dist;
            playerToNPC.x = playerToNPC.x * dist;
            playerToNPC.y = t28;
            playerToNPC.z = t29;
        }
    }
    float t30 = playerPos.x;
    float t31 = playerToNPC.x;
    playerToNPC.y = *(float *)((char *)this + 0x43c);
    float t32 = playerPos.y;
    *(float *)&destPos = t30 + t31;
    float t33 = playerPos.z;
    *(float *)((char *)&destPos + 0x4) = t32 + playerToNPC.y;
    *(float *)((char *)&destPos + 0x8) = t33 + playerToNPC.z;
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
void zNPCFollowPlayerControl::AvoidCamera(xVec3 &a0, const xVec3 &a1, float a2) {
    xVec3 rightBorder;
    xVec3 leftBorder;
    xVec3 playerToCam;
    xVec3 playerPos;
    int t1 = *(int *)((char *)this + 0x428);
    float t2 = *(float *)((char *)this + 0x444);
    float v3;
    if (!(signed char)*(unsigned char *)((char *)t1 + 0x1154)) {
        v3 = 1.5707964f;
    } else {
        float v2;
        if (a2 < *(float *)((char *)this + 0x438)) {
            float v1;
            if (a2 < 1e-05f) {
                v1 = 1.5707964f;
            } else {
                float t3 = t2 * (*(float *)((char *)this + 0x438) / a2);
                float avoidAngle;
                if (t3 > 1.5707964f) {
                    avoidAngle = 1.5707964f;
                } else {
                    avoidAngle = t3;
                }
                v1 = avoidAngle;
            }
            v2 = v1;
        } else {
            v2 = t2;
        }
        v3 = v2;
    }
    int t4 = *(int *)((char *)t1 + 0x104);
    int t5 = *(int *)((char *)*(int *)((char *)t1 + 0x58) + 0x34);
    int t6 = *(int *)((char *)*(int *)((char *)t1 + 0x58) + 0x38);
    *((int *)&playerPos) = *(int *)((char *)*(int *)((char *)t1 + 0x58) + 0x30);
    *(int *)((char *)&playerPos + 0x4) = t5;
    *(int *)((char *)&playerPos + 0x8) = t6;
    zCam *t7 = zViewportGetCamera(t4);
    float t8 = playerPos.y;
    float t9 = *(float *)((char *)t7 + 0xd0) - playerPos.x;
    float t10 = playerPos.z;
    playerToCam.x = t9;
    float t11 = t9 * t9 + 0.0f * 0.0f;
    playerToCam.y = *(float *)((char *)t7 + 0xd4) - t8;
    float t12 = *(float *)((char *)t7 + 0xd8) - t10;
    playerToCam.y = 0.0f;
    playerToCam.z = t12;
    float t13 = t12 * t12 + t11;
    if (!(t13 < 9.9999994e-11f)) {
        float t14 = 1.0f / (t13 * xrsqrt(t13));
        float t15 = playerToCam.y * t14;
        float t19 = playerToCam.z * t14;
        playerToCam.x = playerToCam.x * t14;
        playerToCam.y = t15;
        playerToCam.z = t19;
    }
    float t20 = playerToCam.z * *(float *)((char *)&a1 + 0x8) + (playerToCam.x * *(float *)&a1 + playerToCam.y * *(float *)((char *)&a1 + 0x4));
    if (t20 > 0.01f + (float)cos(v3)) {
        xVec3RotateOnAxis(leftBorder, playerToCam, xVec3::m_UnitAxisY, v3);
        xVec3RotateOnAxis(rightBorder, playerToCam, xVec3::m_UnitAxisY, -v3);
        float t21 = leftBorder.z * leftBorder.z + (leftBorder.x * leftBorder.x + leftBorder.y * leftBorder.y);
        if (!(t21 < 9.9999994e-11f)) {
            float t22 = 1.0f / (t21 * xrsqrt(t21));
            float t23 = leftBorder.y * t22;
            float t24 = leftBorder.z * t22;
            leftBorder.x = leftBorder.x * t22;
            leftBorder.y = t23;
            leftBorder.z = t24;
        }
        float t25 = rightBorder.z * rightBorder.z + (rightBorder.x * rightBorder.x + rightBorder.y * rightBorder.y);
        if (!(t25 < 9.9999994e-11f)) {
            float t26 = 1.0f / (t25 * xrsqrt(t25));
            float t27 = rightBorder.y * t26;
            float t28 = rightBorder.z * t26;
            rightBorder.x = rightBorder.x * t26;
            rightBorder.y = t27;
            rightBorder.z = t28;
        }
        if (leftBorder.z * *(float *)((char *)&a1 + 0x8) + (leftBorder.x * *(float *)&a1 + leftBorder.y * *(float *)((char *)&a1 + 0x4)) > rightBorder.z * *(float *)((char *)&a1 + 0x8) + (rightBorder.x * *(float *)&a1 + rightBorder.y * *(float *)((char *)&a1 + 0x4))) {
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

// 0x80101F10, size 0x3D4, line 2229
// TODO: void zNPCFollowPlayerWithFidgetControl::Initialize()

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
// TODO: zNPCStateResult zNPCFollowPlayerWithFidgetControl::Enter()

// 0x80102470, size 0x1B0, line 2272
// TODO: zNPCStateResult zNPCFollowPlayerWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: unsigned int curWeight; unsigned int animNumToPush; float blendTime
