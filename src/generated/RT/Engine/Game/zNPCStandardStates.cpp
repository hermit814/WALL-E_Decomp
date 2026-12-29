// 0x8012C700, size 0xA0, line 31
void zNPCStateStandardAnimWithSteering::SetupAnim(const char *a0, float a1, float a2, const zStandardStatesLeanData *a3) {
    float t2;
    float t1;
    this->animStateID = xStrHash(a0);
    this->blendTime = a1;
    this->animStartTime = a2;
    if (a3) {
        t1 = a3->leanMaxTurnRate;
        t2 = a3->leanMinTurnRate;
        this->stateFlags = this->stateFlags | 32;
        this->leanData.leanMaxTurnRate = t1;
        this->leanData.leanMinTurnRate = t2;
    }
    this->stateFlags = this->stateFlags | 1;
}

// 0x8012C7A0, size 0x100, line 49
void zNPCStateStandardAnimWithSteering::SetupSteering(const zNPCSteeringGenericParams *a0) {
    if (a0) {
        this->steeringParams.type = a0->type;
        this->steeringParams.steeringType = a0->steeringType;
        this->steeringParams.maxAcc = a0->maxAcc;
        this->steeringParams.maxSpeedXZ = a0->maxSpeedXZ;
        this->steeringParams.maxSpeedDownY = a0->maxSpeedDownY;
        this->steeringParams.turnSpringK = a0->turnSpringK;
        this->steeringParams.gravity = a0->gravity;
        this->steeringParams.avoidanceTime = a0->avoidanceTime;
        this->steeringParams.wanderRatio = a0->wanderRatio;
        this->steeringParams.wanderFOV = a0->wanderFOV;
        this->steeringParams.wanderJitterPerSec = a0->wanderJitterPerSec;
        this->steeringParams.frictionK = a0->frictionK;
        this->steeringParams.maxPredictionTime = a0->maxPredictionTime;
        this->steeringParams.initialSpeed = a0->initialSpeed;
        this->steeringParams.facingAccVelRatio = a0->facingAccVelRatio;
        this->steeringParams.PIDControllerP = a0->PIDControllerP;
        this->steeringParams.PIDControllerI = a0->PIDControllerI;
        this->steeringParams.PIDControllerD = a0->PIDControllerD;
        this->steeringParams.sweepIgnoreFlags = a0->sweepIgnoreFlags;
        this->steeringParams.collisionChk = a0->collisionChk;
        this->steeringParams.wallAvoidanceOn = a0->wallAvoidanceOn;
        this->steeringParams.circleAvoidanceOn = a0->circleAvoidanceOn;
        this->steeringParams.wanderOn = a0->wanderOn;
        this->steeringParams.frictionOn = a0->frictionOn;
        this->steeringParams.gravityOn = a0->gravityOn;
        this->steeringParams.forceInitialSpeed = a0->forceInitialSpeed;
        this->steeringParams.collisionsOn = a0->collisionsOn;
        this->stateFlags = (this->stateFlags | 2);
        return;
    } else {
        this->stateFlags = this->stateFlags & -3;
        return;
    }
}

// 0x8012C8A0, size 0x44, line 62
void zNPCStateStandardAnimWithSteering::SetDestination(const xVec3 &a0) {
    this->destination.x = a0.x;
    this->destination.y = a0.y;
    this->destination.z = a0.z;
    this->pDestination = &this->destination;
    if (&this->destination) {
        this->stateFlags = this->stateFlags | 4;
        return;
    } else {
        this->stateFlags = this->stateFlags & -5;
        return;
    }
}

// 0x8012C8F0, size 0x2C, line 69
void zNPCStateStandardAnimWithSteering::SetDestinationPtr(const xVec3 *a0) {
    this->pDestination = (xVec3 *)a0;
    if (a0) {
        this->stateFlags = this->stateFlags | 4;
        return;
    } else {
        this->stateFlags = this->stateFlags & -5;
        return;
    }
}

// 0x8012C920, size 0x44, line 79
void zNPCStateStandardAnimWithSteering::SetFacing(const xVec3 &a0) {
    this->facing.x = a0.x;
    this->facing.y = a0.y;
    this->facing.z = a0.z;
    this->pFacing = &this->facing;
    if (&this->facing) {
        this->stateFlags = this->stateFlags | 8;
        return;
    } else {
        this->stateFlags = this->stateFlags & -9;
        return;
    }
}

// 0x8012C970, size 0x2C, line 86
void zNPCStateStandardAnimWithSteering::SetFacingPtr(const xVec3 *a0) {
    this->pFacing = (xVec3 *)a0;
    if (a0) {
        this->stateFlags = this->stateFlags | 8;
        return;
    } else {
        this->stateFlags = this->stateFlags & -9;
        return;
    }
}

// 0x8012C9A0, size 0x44, line 96
void zNPCStateStandardAnimWithSteering::SetDestinationVel(const xVec3 &a0) {
    this->destinationVel.x = a0.x;
    this->destinationVel.y = a0.y;
    this->destinationVel.z = a0.z;
    this->pDestinationVel = &this->destinationVel;
    if (&this->destinationVel) {
        this->stateFlags = this->stateFlags | 16;
        return;
    } else {
        this->stateFlags = this->stateFlags & -17;
        return;
    }
}

// 0x8012C9F0, size 0x2C, line 103
void zNPCStateStandardAnimWithSteering::SetDestinationVelPtr(const xVec3 *a0) {
    this->pDestinationVel = (xVec3 *)a0;
    if (a0) {
        this->stateFlags = this->stateFlags | 16;
        return;
    } else {
        this->stateFlags = this->stateFlags & -17;
        return;
    }
}

// 0x8012CA20, size 0xC4, line 113
void zNPCStateStandardAnimWithSteering::Enter(zNPCBase *a0) {
    if (this->stateFlags & 2) {
        zNPCSteeringOld *t1 = a0->npcSteeringOld;
        t1->SetSteeringParams(&this->steeringParams);
        if (this->stateFlags & 4) {
            t1->SetDestination(this->pDestination);
        }
        if (this->stateFlags & 8) {
            t1->SetFacing(this->pFacing);
        }
        if (this->stateFlags & 16) {
            t1->SetDestinationVel(this->pDestinationVel);
        }
    }
}

// 0x8012CAF0, size 0x8C, line 136
void zNPCStateStandardAnimWithSteering::Activate(zNPCBase *a0) {
    zNPCEntity *t1 = a0->npcEntity;
    t1->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, 0);
    if (this->stateFlags & 32 && t1->model && t1->model->Anim && t1->model->Anim->Single) {
        t1->model->Anim->Single->BilinearLerp[0] = 1.0f;
    }
}

#ifdef NON_MATCHING
// 0x8012CB80, size 0x210, line 151. Compiles, but does not match the original code.
void zNPCStateStandardAnimWithSteering::Update(zNPCBase *owner, float dt) {
    float t6;
    zNPCEntity *t1;
    float v4;
    float leanAmt;
    float t5;
    float v1;
    float v2;
    float t7;
    float v3;
    float t9;
    float v6;
    float t12;
    float v9;
    float t10;
    float v5;
    float t11;
    float v7;
    xEntFrame *t2;
    float t4;
    float v8;
    xModelInstance *t13;
    float t3;
    float t8;
    float v11;
    float turnRate;
    float v10;
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        t1 = owner->npcEntity;
        if (dt < 1e-05f) {
            v4 = 0.0f;
        } else {
            t2 = t1->frame;
            t3 = t2->mat.at.z;
            t4 = t2->mat.at.x;
            t5 = t2->oldmat.at.x * t4 + t2->oldmat.at.z * t3;
            t6 = t2->oldmat.right.x * t4 + t2->oldmat.right.z * t3;
            if (1.0f == t5) {
                leanAmt = 0.0f;
            } else {
                if (t5 > 1.0f) {
                    v1 = 1.0f;
                } else {
                    v1 = t5;
                }
                if (v1 < -1.0f) {
                    v2 = -1.0f;
                } else {
                    v2 = v1;
                }
                t7 = (float)acos(v2);
                if (t6 < 0.0f) {
                    v3 = t7 * -1.0f;
                } else {
                    v3 = t7;
                }
                leanAmt = v3 * (1.0f / dt);
            }
            v4 = leanAmt;
        }
        t8 = -v4;
        t9 = this->leanData.leanMinTurnRate;
        t10 = this->leanData.leanMaxTurnRate - t9;
        if (t10 < 1e-05f) {
            v5 = 1e-05f;
        } else {
            v5 = t10;
        }
        if (t8 > 0.0f) {
            t11 = (t8 - t9) / v5;
            if (t11 < 1.0f) {
                v6 = t11;
            } else {
                v6 = 1.0f;
            }
            if (0.0f > v6) {
                turnRate = 0.0f;
            } else {
                if (t11 < 1.0f) {
                    v7 = t11;
                } else {
                    v7 = 1.0f;
                }
                turnRate = v7;
            }
            v11 = turnRate;
        } else {
            t12 = (t8 + t9) / v5;
            if (t12 < 0.0f) {
                v8 = t12;
            } else {
                v8 = 0.0f;
            }
            if (-1.0f > v8) {
                v10 = -1.0f;
            } else {
                if (t12 < 0.0f) {
                    v9 = t12;
                } else {
                    v9 = 0.0f;
                }
                v10 = v9;
            }
            v11 = v10;
        }
        t13 = t1->model;
        if (t13 && t13->Anim && t13->Anim->Single) {
            t13->Anim->Single->BilinearLerp[0] = 1.0f + v11;
        }
    }
}
#endif

// 0x8012CD90, size 0x2C, line 185
void zNPCStateStandardMove::SetDestination(const xVec3 &a0) {
    this->requestedDestination.x = a0.x;
    this->requestedDestination.y = a0.y;
    this->requestedDestination.z = a0.z;
    this->SetDestinationPtr(&this->requestedDestination);
}

// 0x8012CDC0, size 0x74, line 192
static inline void SetP__(zNPCStateStandardMove *t, xVec3 *p) {
 t->pDestination = p;
 if (t->pDestination) t->stateFlags |= 4; else t->stateFlags &= -5;
}
void zNPCStateStandardMove::SetDestinationPtr(const xVec3 *a0) {
 this->pRequestedDestination = (xVec3 *)a0;
 if (a0) {
  this->destination = this->requestedDestination;
  SetP__(this, &this->destination);
 } else {
  SetP__(this, 0);
 }
}

#ifdef NON_MATCHING
// 0x8012CE40, size 0x3A0, line 230. Compiles, but does not match the original code.
void zNPCStateStandardMove::Update(zNPCBase *owner, float dt) {
    xVec3 tmp1;
    void *t1;
    zNPCEntity *t16;
    float t6;
    float t21;
    float t9;
    float t12;
    float v5;
    float distance;
    float t5;
    float t8;
    float t11;
    float t20;
    float v2;
    float v3;
    float t22;
    float v4;
    float t25;
    float v6;
    float t26;
    float v8;
    float t27;
    float v11;
    float t24;
    float v7;
    float t10;
    xVec3 *t13;
    zNPCSteeringOld *t15;
    xEntFrame *t17;
    float t19;
    float t23;
    float v13;
    float v9;
    float v12;
    xModelInstance *t28;
    float t4;
    float t14;
    float t18;
    float v10;
    xEntFrame *t3;
    float t7;
    xVec3 *t2;
    t1 = (void *)&xVec3::m_UnitAxisX;
    t2 = this->pRequestedDestination;
    t3 = owner->npcEntity->frame;
    tmp1.y = 0.0f;
    t4 = t2->x - t3->mat.pos.x;
    t5 = t2->z - t3->mat.pos.z;
    tmp1.x = t4;
    tmp1.z = t5;
    t6 = t5 * t5 + (t4 * t4 + 0.0f * 0.0f);
    t7 = t6 * xrsqrt(t6);
    if (t7 < 1e-05f) {
        t8 = *(float *)((char *)t1 + 0x4);
        t9 = *(float *)((char *)t1 + 0x8);
        tmp1.x = *(float *)t1;
        tmp1.y = t8;
        tmp1.z = t9;
    } else {
        t10 = 1.0f / t7;
        t11 = tmp1.y * t10;
        t12 = tmp1.z * t10;
        tmp1.x = tmp1.x * t10;
        tmp1.y = t11;
        tmp1.z = t12;
    }
    t13 = this->pRequestedDestination;
    t14 = -this->stopRange;
    this->destination.x = tmp1.x * t14 + t13->x;
    this->destination.y = tmp1.y * t14 + t13->y;
    this->destination.z = tmp1.z * t14 + t13->z;
    t15 = owner->npcSteeringOld;
    if (t7 >= this->faceRange && !(this->stateFlags & 64)) {
        t15->SetFacing(0);
    } else {
        t15->SetFacing(&this->destination);
    }
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        t16 = owner->npcEntity;
        if (dt < 1e-05f) {
            v5 = 0.0f;
        } else {
            t17 = t16->frame;
            t18 = t17->mat.at.z;
            t19 = t17->mat.at.x;
            t20 = t17->oldmat.at.x * t19 + t17->oldmat.at.z * t18;
            t21 = t17->oldmat.right.x * t19 + t17->oldmat.right.z * t18;
            if (1.0f == t20) {
                distance = 0.0f;
            } else {
                if (t20 > 1.0f) {
                    v2 = 1.0f;
                } else {
                    v2 = t20;
                }
                if (v2 < -1.0f) {
                    v3 = -1.0f;
                } else {
                    v3 = v2;
                }
                t22 = (float)acos(v3);
                if (t21 < 0.0f) {
                    v4 = t22 * -1.0f;
                } else {
                    v4 = t22;
                }
                distance = v4 * (1.0f / dt);
            }
            v5 = distance;
        }
        t23 = -v5;
        t24 = this->leanData.leanMinTurnRate;
        t25 = this->leanData.leanMaxTurnRate - t24;
        if (t25 < 1e-05f) {
            v6 = 1e-05f;
        } else {
            v6 = t25;
        }
        if (t23 > 0.0f) {
            t26 = (t23 - t24) / v6;
            if (t26 < 1.0f) {
                v7 = t26;
            } else {
                v7 = 1.0f;
            }
            if (0.0f > v7) {
                v9 = 0.0f;
            } else {
                if (t26 < 1.0f) {
                    v8 = t26;
                } else {
                    v8 = 1.0f;
                }
                v9 = v8;
            }
            v13 = v9;
        } else {
            t27 = (t23 + t24) / v6;
            if (t27 < 0.0f) {
                v10 = t27;
            } else {
                v10 = 0.0f;
            }
            if (-1.0f > v10) {
                v12 = -1.0f;
            } else {
                if (t27 < 0.0f) {
                    v11 = t27;
                } else {
                    v11 = 0.0f;
                }
                v12 = v11;
            }
            v13 = v12;
        }
        t28 = t16->model;
        if (t28 && t28->Anim && t28->Anim->Single) {
            t28->Anim->Single->BilinearLerp[0] = 1.0f + v13;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8012D1E0, size 0x4D4, line 254. Compiles, but does not match the original code.
void zNPCStateStandardMove::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus status) {
    bool t3;
    zNPCEntity *t1;
    zNPCSteeringOld *t2;
    zNPCStateMachine *t4;
    zNPCStateOld *v3;
    int v2;
    zNPCStateMachine *t5;
    zNPCStateOld *v5;
    int v4;
    zNPCStateMachine *t6;
    zNPCStateOld *v7;
    int v6;
    zNPCStateMachine *t7;
    zNPCStateOld *v9;
    int v8;
    zNPCStateMachine *t8;
    zNPCStateOld *v11;
    int v10;
    zNPCStateMachine *t9;
    zNPCStateOld *v13;
    int v12;
    t1 = a0->npcEntity;
    t2 = a0->npcSteeringOld;
    t3 = t2->IsDestinationReachable();
    if (t1->frame->mat.pos.Distance2XZ(*t2->GetCurrentDestination()) <= this->stopTolerance * this->stopTolerance) {
        if (this->faceRange > 0.0f) {
            xVec3 tmp1;
            tmp1.assign(this->destination.x - t1->frame->mat.pos.x, 0.0f, this->destination.z - t1->frame->mat.pos.z);
            if (!((this->destination.z - t1->frame->mat.pos.z) * (this->destination.z - t1->frame->mat.pos.z) + ((this->destination.x - t1->frame->mat.pos.x) * (this->destination.x - t1->frame->mat.pos.x) + 0.0f * 0.0f) < 9.9999994e-11f)) {
                tmp1.Scale(xinvsqrt((this->destination.z - t1->frame->mat.pos.z) * (this->destination.z - t1->frame->mat.pos.z) + ((this->destination.x - t1->frame->mat.pos.x) * (this->destination.x - t1->frame->mat.pos.x) + 0.0f * 0.0f)));
            }
            if (t1->frame->mat.at.dot(tmp1) >= 1.0f - this->faceTolerance) {
                if (t3) {
                    if (!status) {
                        t4 = this->stateMachine;
                        for (v2 = 0; v2 < t4->numberOfStates; v2++) {
                            if (this->stateEnum == t4->states[v2]->stateEnum) {
                                v3 = t4->states[v2];
                                goto lab13_1;
                            }
                        }
                        v3 = t4->states[t4->numberOfStates - 1];
                        lab13_1:;
                        if (v3 && t4->eventsBuffer.poolUsed < t4->eventsBuffer.poolSize) {
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].fromState = v3;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].toState = 0;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                            t4->eventsBuffer.end++;
                            if (t4->eventsBuffer.end > t4->eventsBuffer.poolSize) {
                                t4->eventsBuffer.end = 0;
                            }
                            t4->eventsBuffer.poolUsed++;
                        }
                    } else {
                        t5 = this->stateMachine;
                        for (v4 = 0; v4 < t5->numberOfStates; v4++) {
                            if (this->stateEnum == t5->states[v4]->stateEnum) {
                                v5 = t5->states[v4];
                                goto lab23_2;
                            }
                        }
                        v5 = t5->states[t5->numberOfStates - 1];
                        lab23_2:;
                        if (v5 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = v5;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = 0;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                            t5->eventsBuffer.end++;
                            if (t5->eventsBuffer.end > t5->eventsBuffer.poolSize) {
                                t5->eventsBuffer.end = 0;
                            }
                            t5->eventsBuffer.poolUsed++;
                        }
                    }
                } else {
                    t6 = this->stateMachine;
                    for (v6 = 0; v6 < t6->numberOfStates; v6++) {
                        if (this->stateEnum == t6->states[v6]->stateEnum) {
                            v7 = t6->states[v6];
                            goto lab33_3;
                        }
                    }
                    v7 = t6->states[t6->numberOfStates - 1];
                    lab33_3:;
                    if (v7 && t6->eventsBuffer.poolUsed < t6->eventsBuffer.poolSize) {
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].fromState = v7;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].toState = 0;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                        t6->eventsBuffer.end++;
                        if (t6->eventsBuffer.end > t6->eventsBuffer.poolSize) {
                            t6->eventsBuffer.end = 0;
                        }
                        t6->eventsBuffer.poolUsed++;
                    }
                }
            }
        } else if (t3) {
            if (!status) {
                t7 = this->stateMachine;
                for (v8 = 0; v8 < t7->numberOfStates; v8++) {
                    if (this->stateEnum == t7->states[v8]->stateEnum) {
                        v9 = t7->states[v8];
                        goto lab13_4;
                    }
                }
                v9 = t7->states[t7->numberOfStates - 1];
                lab13_4:;
                if (v9 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
                    t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = v9;
                    t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
                    t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                    t7->eventsBuffer.end++;
                    if (t7->eventsBuffer.end > t7->eventsBuffer.poolSize) {
                        t7->eventsBuffer.end = 0;
                    }
                    t7->eventsBuffer.poolUsed++;
                }
            } else {
                t8 = this->stateMachine;
                for (v10 = 0; v10 < t8->numberOfStates; v10++) {
                    if (this->stateEnum == t8->states[v10]->stateEnum) {
                        v11 = t8->states[v10];
                        goto lab23_5;
                    }
                }
                v11 = t8->states[t8->numberOfStates - 1];
                lab23_5:;
                if (v11 && t8->eventsBuffer.poolUsed < t8->eventsBuffer.poolSize) {
                    t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].fromState = v11;
                    t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].toState = 0;
                    t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                    t8->eventsBuffer.end++;
                    if (t8->eventsBuffer.end > t8->eventsBuffer.poolSize) {
                        t8->eventsBuffer.end = 0;
                    }
                    t8->eventsBuffer.poolUsed++;
                }
            }
        } else {
            t9 = this->stateMachine;
            for (v12 = 0; v12 < t9->numberOfStates; v12++) {
                if (this->stateEnum == t9->states[v12]->stateEnum) {
                    v13 = t9->states[v12];
                    goto lab33_6;
                }
            }
            v13 = t9->states[t9->numberOfStates - 1];
            lab33_6:;
            if (v13 && t9->eventsBuffer.poolUsed < t9->eventsBuffer.poolSize) {
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].fromState = v13;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].toState = 0;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                t9->eventsBuffer.end++;
                if (t9->eventsBuffer.end > t9->eventsBuffer.poolSize) {
                    t9->eventsBuffer.end = 0;
                }
                t9->eventsBuffer.poolUsed++;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8012D6C0, size 0x500, line 323. Compiles, but does not match the original code.
void zNPCStateStandardFollowPath::Update(zNPCBase *owner, float dt) {
    xVec3 tmp2;
    xVec3 tmp1;
    void *t1;
    void *t17;
    zNPCEntity *t31;
    float t6;
    float t21;
    float t36;
    float t9;
    float t12;
    float t24;
    float t27;
    float v6;
    float distance;
    float t5;
    float t8;
    float t11;
    float t23;
    float t26;
    float t35;
    float v3;
    float v4;
    float t37;
    float v5;
    float t38;
    float v8;
    float t42;
    float v12;
    float t20;
    float t39;
    float t41;
    float v9;
    float t10;
    xVec3 *t13;
    xEntFrame *t18;
    float t25;
    xVec3 *t28;
    zNPCSteeringOld *t30;
    xEntFrame *t32;
    float t34;
    float t40;
    float v7;
    float v14;
    float v10;
    float v13;
    xModelInstance *t43;
    float t4;
    float t14;
    xMovePoint *t15;
    xVec3 *t16;
    float t19;
    float t22;
    float t33;
    float v11;
    xEntFrame *t3;
    float t7;
    float t29;
    xVec3 *t2;
    t1 = (void *)&xVec3::m_UnitAxisX;
    t2 = this->pRequestedDestination;
    t3 = owner->npcEntity->frame;
    t4 = t2->x - t3->mat.pos.x;
    tmp2.y = 0.0f;
    t5 = t2->z - t3->mat.pos.z;
    tmp2.x = t4;
    tmp2.z = t5;
    t6 = t5 * t5 + (t4 * t4 + 0.0f * 0.0f);
    t7 = t6 * xrsqrt(t6);
    if (t7 < 1e-05f) {
        t8 = *(float *)((char *)t1 + 0x4);
        t9 = *(float *)((char *)t1 + 0x8);
        tmp2.x = *(float *)t1;
        tmp2.y = t8;
        tmp2.z = t9;
    } else {
        t10 = 1.0f / t7;
        t11 = tmp2.y * t10;
        t12 = tmp2.z * t10;
        tmp2.x = tmp2.x * t10;
        tmp2.y = t11;
        tmp2.z = t12;
    }
    t13 = this->pRequestedDestination;
    t14 = -this->stopRange;
    this->destination.x = tmp2.x * t14 + t13->x;
    this->destination.y = tmp2.y * t14 + t13->y;
    this->destination.z = tmp2.z * t14 + t13->z;
    if (t7 < this->stopTolerance) {
        this->pathPoint->GetRandomChildren(&this->pathPoint, 0, 0);
        t15 = this->pathPoint;
        if (t15) {
            this->SetDestination(*t15->pos);
        }
    }
    t16 = this->pRequestedDestination;
    t17 = (void *)&xVec3::m_UnitAxisX;
    t18 = owner->npcEntity->frame;
    t19 = t16->x - t18->mat.pos.x;
    t20 = t16->z - t18->mat.pos.z;
    tmp1.x = t19;
    tmp1.z = t20;
    t21 = t20 * t20 + (t19 * t19 + 0.0f * 0.0f);
    tmp1.y = 0.0f;
    t22 = t21 * xrsqrt(t21);
    if (t22 < 1e-05f) {
        t23 = *(float *)((char *)t17 + 0x4);
        t24 = *(float *)((char *)t17 + 0x8);
        tmp1.x = *(float *)t17;
        tmp1.y = t23;
        tmp1.z = t24;
    } else {
        t25 = 1.0f / t22;
        t26 = tmp1.y * t25;
        t27 = tmp1.z * t25;
        tmp1.x = tmp1.x * t25;
        tmp1.y = t26;
        tmp1.z = t27;
    }
    t28 = this->pRequestedDestination;
    t29 = -this->stopRange;
    this->destination.x = tmp1.x * t29 + t28->x;
    this->destination.y = tmp1.y * t29 + t28->y;
    this->destination.z = tmp1.z * t29 + t28->z;
    t30 = owner->npcSteeringOld;
    if (t22 >= this->faceRange && !(this->stateFlags & 64)) {
        t30->SetFacing(0);
    } else {
        t30->SetFacing(&this->destination);
    }
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        t31 = owner->npcEntity;
        if (dt < 1e-05f) {
            v6 = 0.0f;
        } else {
            t32 = t31->frame;
            t33 = t32->mat.at.z;
            t34 = t32->mat.at.x;
            t35 = t32->oldmat.at.x * t34 + t32->oldmat.at.z * t33;
            t36 = t32->oldmat.right.x * t34 + t32->oldmat.right.z * t33;
            if (1.0f == t35) {
                distance = 0.0f;
            } else {
                if (t35 > 1.0f) {
                    v3 = 1.0f;
                } else {
                    v3 = t35;
                }
                if (v3 < -1.0f) {
                    v4 = -1.0f;
                } else {
                    v4 = v3;
                }
                t37 = (float)acos(v4);
                if (t36 < 0.0f) {
                    v5 = t37 * -1.0f;
                } else {
                    v5 = t37;
                }
                distance = v5 * (1.0f / dt);
            }
            v6 = distance;
        }
        t38 = -v6;
        t39 = this->leanData.leanMinTurnRate;
        t40 = this->leanData.leanMaxTurnRate - t39;
        if (t40 < 1e-05f) {
            v7 = 1e-05f;
        } else {
            v7 = t40;
        }
        if (t38 > 0.0f) {
            t41 = (t38 - t39) / v7;
            if (t41 < 1.0f) {
                v8 = t41;
            } else {
                v8 = 1.0f;
            }
            if (0.0f > v8) {
                v10 = 0.0f;
            } else {
                if (t41 < 1.0f) {
                    v9 = t41;
                } else {
                    v9 = 1.0f;
                }
                v10 = v9;
            }
            v14 = v10;
        } else {
            t42 = (t38 + t39) / v7;
            if (t42 < 0.0f) {
                v11 = t42;
            } else {
                v11 = 0.0f;
            }
            if (-1.0f > v11) {
                v13 = -1.0f;
            } else {
                if (t42 < 0.0f) {
                    v12 = t42;
                } else {
                    v12 = 0.0f;
                }
                v13 = v12;
            }
            v14 = v13;
        }
        t43 = t31->model;
        if (t43 && t43->Anim && t43->Anim->Single) {
            t43->Anim->Single->BilinearLerp[0] = 1.0f + v14;
        }
    }
}
#endif

// 0x8012DBC0, size 0x78, line 336
void zNPCStateStandardFollowPath::CheckTransitions(zNPCBase *owner, eCheckTrasitionStatus status) {
    zNPCSteeringOld *t1 = owner->npcSteeringOld;
    if (!t1->IsDestinationReachable() || !this->pathPoint) {
        this->zNPCStateStandardMove::CheckTransitions(owner, status);
    }
}

#ifdef NON_MATCHING
// 0x8012DC40, size 0x3B8, line 356. Compiles, but does not match the original code.
void zNPCStateStandardAnimateOnce::Update(zNPCBase *owner, float dt) {
    zNPCEntity *t1;
    float v3;
    float t2;
    float t3;
    float t4;
    float v2;
    float v1;
    float t5;
    float v7;
    float v4;
    unsigned int t6;
    int v10;
    zNPCStateMachine *t7;
    int v11;
    zNPCStateOld *v12;
    int t8;
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        t1 = owner->npcEntity;
        if (dt < 1e-05f) {
            v3 = 0.0f;
        } else {
            t2 = t1->frame->oldmat.at.dotXZ(t1->frame->mat.at);
            t3 = t1->frame->oldmat.right.dotXZ(t1->frame->mat.at);
            if (1.0f == t2) {
                v3 = 0.0f;
            } else {
                t4 = xacos(t2);
                if (t3 < 0.0f) {
                    v2 = t4 / -1.0f;
                } else {
                    v2 = t4;
                }
                v3 = v2 * (1.0f / dt);
            }
        }
        t5 = -v3;
        v7 = ((zNPCActionAnim *)((char *)this + 0x14))->FindLeanAmt(t5);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v7;
        }
    }
    t6 = this->animStateID;
    if (owner->npcEntity->model && owner->npcEntity->model->Anim && owner->npcEntity->model->Anim->Single && owner->npcEntity->model->Anim->Single->State && owner->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t6 && t6 != owner->npcEntity->model->Anim->Single->State->ID) {
            v10 = 0;
        } else if (owner->npcEntity->model->Anim->Single->State->Flags & 112) {
            v10 = 0;
        } else {
            v10 = 0;
            if (owner->npcEntity->model->Anim->Single->Time >= owner->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == owner->npcEntity->model->Anim->Single->CurrentSpeed) {
                v10 = 1;
            }
        }
    } else {
        v10 = 0;
    }
    if (v10) {
        t7 = this->stateMachine;
        for (v11 = 0; v11 < t7->numberOfStates; v11++) {
            if (this->stateEnum == t7->states[v11]->stateEnum) {
                v12 = t7->states[v11];
                goto lab57_1;
            }
        }
        v12 = t7->states[t7->numberOfStates - 1];
        lab57_1:;
        if (v12 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
            t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
            t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = v12;
            t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
            t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t8 = t7->eventsBuffer.end;
            t7->eventsBuffer.end++;
            if (t7->eventsBuffer.end > t7->eventsBuffer.poolSize) {
                t7->eventsBuffer.end = 0;
            }
            t7->eventsBuffer.poolUsed++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8012E000, size 0x144, line 375. Compiles, but does not match the original code.
void zNPCStateStandardMain::Enter(zNPCBase *a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1;
    int t2;
    int t3;
    int v3;
    int v1;
    int v2;
    int v4;
    int v5;
    int v6;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int v7;
    int v8;
    int v9;
    int t12;
    int t13;
    int t14;
    t1 = *(int *)((char *)this + 0x4);
    t2 = *(int *)this;
    t3 = *(int *)((char *)t1 + 0x20);
    if (t3 > 0) {
        v1 = 0;
        v2 = 0;
        for (int i4 = 0; i4 < t3; i4++) {
            if (t2 == *(int *)*(int *)((char *)*(int *)((char *)t1 + 0x24) + v2)) {
                v2 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + v1 * 4);
                v3 = *(int *)((char *)t1 + 0x24);
                goto lab5_1;
            }
            v1++;
            v2 += 4;
        }
        v2 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + (t3 - 1) * 4);
        v3 = *(int *)((char *)t1 + 0x24);
        lab5_1:;
        if (!v2) {
            return;
        }
        if (t3 > 0) {
            v4 = v3;
            v5 = 0;
            v6 = v3;
            for (int i5 = 0; i5 < t3; i5++) {
                if (*(int *)*(int *)v4 == 9) {
                    v6 = *(int *)((char *)v6 + v5 * 4);
                    goto lab11_2;
                }
                v4 += 4;
                v5++;
            }
            v6 = *(int *)((char *)v6 + (t3 - 1) * 4);
            lab11_2:;
            if (!v6) {
                return;
            }
            if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                return;
            }
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 1;
            *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = v2;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = v6;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
            t6 = *(int *)((char *)t1 + 0x18) + 1;
            *(int *)((char *)t1 + 0x18) = t6;
            if (t6 > *(int *)((char *)t1 + 0xc)) {
                *(int *)((char *)t1 + 0x18) = 0;
            }
            *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
            return;
        } else {
            t7 = *(int *)((char *)v3 + (t3 - 1) * 4);
            if (!t7) {
                return;
            }
            if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                return;
            }
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 1;
            *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = v2;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = t7;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
            t8 = *(int *)((char *)t1 + 0x18) + 1;
            *(int *)((char *)t1 + 0x18) = t8;
            if (t8 > *(int *)((char *)t1 + 0xc)) {
                *(int *)((char *)t1 + 0x18) = 0;
            }
            *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
            return;
        }
    } else {
        t9 = *(int *)((char *)t1 + 0x24);
        t10 = *(int *)((char *)t9 + (t3 - 1) * 4);
        if (!t10) {
            return;
        }
        if (t3 > 0) {
            v7 = t9;
            v8 = 0;
            v9 = t9;
            for (int i11 = 0; i11 < t3; i11++) {
                if (*(int *)*(int *)v7 == 9) {
                    v9 = *(int *)((char *)v9 + v8 * 4);
                    goto lab11_3;
                }
                v7 += 4;
                v8++;
            }
            v9 = *(int *)((char *)v9 + (t3 - 1) * 4);
            lab11_3:;
            if (!v9) {
                return;
            }
            if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                return;
            }
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 1;
            *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = t10;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = v9;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
            t12 = *(int *)((char *)t1 + 0x18) + 1;
            *(int *)((char *)t1 + 0x18) = t12;
            if (t12 > *(int *)((char *)t1 + 0xc)) {
                *(int *)((char *)t1 + 0x18) = 0;
            }
            *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
            return;
        } else {
            t13 = *(int *)((char *)t9 + (t3 - 1) * 4);
            if (!t13) {
                return;
            }
            if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                return;
            }
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 1;
            *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = t10;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = t13;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
            t14 = *(int *)((char *)t1 + 0x18) + 1;
            *(int *)((char *)t1 + 0x18) = t14;
            if (t14 > *(int *)((char *)t1 + 0xc)) {
                *(int *)((char *)t1 + 0x18) = 0;
            }
            *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
            return;
        }
    }
}
#endif

// 0x8012E150, size 0xC, line 413
void zNPCStateStandardJumpTo::Enter(zNPCBase *a0) {
    this->curStatus = (JumpState)1;
}

#ifdef NON_MATCHING
// 0x8012E170, size 0x3B8, line 424. Compiles, but does not match the original code.
void zNPCStateStandardJumpTo::Update(zNPCBase *a0, float a1) {
    zNPCEntity *t1;
    zNPCSteeringOld *t2;
    eSteeringResultOld t3;
    eSteeringResultOld steeringResult;
    float v1;
    float v2;
    zNPCStateMachine *t4;
    int v3;
    zNPCStateOld *v4;
    t1 = a0->npcEntity;
    t2 = a0->npcSteeringOld;
    t3 = t2->ApplySteering(t1, a1);
    steeringResult = (eSteeringResultOld)this->curStatus;
    switch (steeringResult) {
    case (eSteeringResultOld)1:
        t2->SetSteeringParams(&this->jumpStartEndSteeringParams);
        t2->SetFacing(&this->destination);
        t1->SetAnimState(this->jumpStartAnimStateID, 0.1f, 0, 0);
        this->curStatus = (JumpState)2;
        break;
    case (eSteeringResultOld)2: {
        if (t1->model && t1->model->Anim && t1->model->Anim->Single && t1->model->Anim->Single->State) {
            v1 = t1->model->Anim->Single->Time;
        } else {
            v1 = 0.0f;
        }
        if (t1->model && t1->model->Anim && t1->model->Anim->Single && t1->model->Anim->Single->State) {
            v2 = t1->model->Anim->Single->State->Data->Duration;
        } else {
            v2 = 0.0f;
        }
        if (v1 > v2 - 0.16666667f) {
            t2->SetSteeringParams(&this->jumpInAirSteeringParams);
            t2->SetDestination(&this->destination);
            t1->SetAnimState(this->jumpInAirAnimStateID, 0.1f, 0, 0);
            this->curStatus = (JumpState)3;
        }
        break;
    }
    case (eSteeringResultOld)3:
        if (t3 == 1) {
            t2->SetSteeringParams(&this->jumpStartEndSteeringParams);
            t1->SetAnimState(this->jumpLandAnimStateID, 0.16666667f, 0, 0);
            this->curStatus = (JumpState)4;
        }
        break;
    case (eSteeringResultOld)4: {
        if (t1->model && t1->model->Anim && t1->model->Anim->Single && t1->model->Anim->Single->State && t1->model->Anim->Single->State->Data) {
            if (this->jumpLandAnimStateID && this->jumpLandAnimStateID != t1->model->Anim->Single->State->ID) {
                steeringResult = (eSteeringResultOld)0;
            } else if (t1->model->Anim->Single->State->Flags & 112) {
                steeringResult = (eSteeringResultOld)0;
            } else {
                steeringResult = (eSteeringResultOld)0;
                if (t1->model->Anim->Single->Time >= t1->model->Anim->Single->State->Data->Duration && 0.0f == t1->model->Anim->Single->CurrentSpeed) {
                    steeringResult = (eSteeringResultOld)1;
                }
            }
        } else {
            steeringResult = (eSteeringResultOld)0;
        }
        if (steeringResult) {
            this->curStatus = (JumpState)5;
        }
        break;
    }
    case (eSteeringResultOld)5: {
        t4 = this->stateMachine;
        for (v3 = 0; v3 < t4->numberOfStates; v3++) {
            if (this->stateEnum == t4->states[v3]->stateEnum) {
                v4 = t4->states[v3];
                goto lab44_1;
            }
        }
        v4 = t4->states[t4->numberOfStates - 1];
        lab44_1:;
        if (v4 && t4->eventsBuffer.poolUsed < t4->eventsBuffer.poolSize) {
            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].transitionType = (eStateTransitionType)2;
            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].fromState = v4;
            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].toState = 0;
            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t4->eventsBuffer.end++;
            if (t4->eventsBuffer.end > t4->eventsBuffer.poolSize) {
                t4->eventsBuffer.end = 0;
            }
            t4->eventsBuffer.poolUsed++;
        }
        break;
    }
    }
}
#endif

// 0x8012E530, size 0x4, line 495
void zNPCStateStandardJumpPath::Activate(zNPCBase *a0) {
}

// 0x8012E550, size 0x90, line 502
void zNPCStateStandardJumpPath::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    if (this->curStatus == 5 && this->pathPoint) {
        this->pathPoint->GetRandomChildren(&this->pathPoint, 0, 0);
        xMovePoint *t1 = this->pathPoint;
        if (t1) {
            this->curStatus = (JumpState)1;
            if (t1) {
                xVec3 *t2 = t1->pos;
                unsigned int t3 = this->stateFlags;
                this->destination.x = t2->x;
                unsigned int t4 = t3 | 4;
                this->destination.y = t2->y;
                this->destination.z = t2->z;
                this->stateFlags = t4;
            }
        }
    }
}

// 0x8012E5E0, size 0x1D8, line 522
static inline void SetupAnimByIndex_inl1(float t2, int t3, char *t5, float t6, const zStandardStatesLeanData *t7, zNPCStateStandardCustomAnimation *t8) {
    char customName[20];
    sprintf(customName, t5, t3);
    zNPCEntity *t1 = t8->stateMachine->owner->npcEntity;
    int v1;
    if (!(t1->model && t1->model->Anim && t1->model->Anim->Table)) {
        v1 = 0;
    } else {
        xAnimState *t4 = xAnimTableGetStateID(t1->model->Anim->Table, xStrHash(customName));
        v1 = 0;
        if (t4) {
            t3 = t4->UserFlags;
            if (!(t3 & 0x40000000)) {
                v1 = 1;
            }
        }
    }
    if (!v1) {
        sprintf(customName, t5, 0);
        t1 = t8->stateMachine->owner->npcEntity;
        if (t1->model && t1->model->Anim && t1->model->Anim->Table) {
            xAnimTableGetStateID(t1->model->Anim->Table, xStrHash(customName));
        }
    }
    t8->animStateID = xStrHash(customName);
    t8->blendTime = t6;
    t8->animStartTime = t2;
    if (t7) {
        t8->stateFlags = t3 = t8->stateFlags | 32;
        t8->leanData = *t7;
    }
    t3 = t8->stateFlags;
    t8->steeringParams.turnSpringK = 10.0f;
    t8->stateFlags = t3 | 1;
    t8->steeringParams.steeringType = (eSteeringType)1;
    t8->steeringParams.frictionK = 20.0f;
    t8->steeringParams.wanderOn = t3 = 0;
    t8->steeringParams.frictionOn = 1;
}
void zNPCStateStandardCustomAnimation::SetupAnimByIndex(int animationPostfix, float blendTime, float animStartTime, const zStandardStatesLeanData *leanData) {
    char *baseCustomName = (char *)"CUSTOM_%d";
    SetupAnimByIndex_inl1(animStartTime, animationPostfix, baseCustomName, blendTime, leanData, this);
}

// 0x8012E7C0, size 0x35C, line 550
void zNPCStateStandardCustomSequence::SetupAnimByIndex(int sequenceNumber, float blendTime, float animStartTime, const zStandardStatesLeanData *leanData) {
    char *baseSequenceEnter = (char *)"SEQUENCE_%d_ENTER";
    char *baseSequenceLoop = (char *)"SEQUENCE_%d_LOOP";
    char *baseSequenceExit = (char *)"SEQUENCE_%d_EXIT";
    sprintf(this->sequenceLoop, baseSequenceLoop, sequenceNumber);
    int v1;
    if (!this->stateMachine->owner->npcEntity->model || !this->stateMachine->owner->npcEntity->model->Anim || !this->stateMachine->owner->npcEntity->model->Anim->Table) {
        v1 = 0;
    } else {
        zNPCEntity *t2 = this->stateMachine->owner->npcEntity;
        xAnimState *t4 = xAnimTableGetStateID((xAnimTable *)t2->model->Anim->Table, xStrHash(this->sequenceLoop));
        v1 = 0;
        int &t3 = v1;
        if (t4 && !(t4->UserFlags & 0x40000000)) {
            t3 = 1;
        }
    }
    if (!v1) {
        sprintf(this->sequenceLoop, baseSequenceLoop, 0);
        zNPCEntity *t5 = this->stateMachine->owner->npcEntity;
        if (t5->model && t5->model->Anim) {
            if (t5->model->Anim->Table) {
                xAnimTableGetStateID(t5->model->Anim->Table, xStrHash(this->sequenceLoop));
            }
        }
    }
    sprintf(this->sequenceEnter, baseSequenceEnter, sequenceNumber);
    zNPCEntity *t6 = this->stateMachine->owner->npcEntity;
    if (!t6->model || !t6->model->Anim || !t6->model->Anim->Table) {
        v1 = 0;
    } else {
        xAnimState *t9 = xAnimTableGetStateID(t6->model->Anim->Table, xStrHash(this->sequenceEnter));
        v1 = t9 && !(t9->UserFlags & 0x40000000);
    }
    if (!v1) {
        this->sequenceEnter[0] = 0;
    }
    sprintf(this->sequenceExit, baseSequenceExit, sequenceNumber);
    t6 = this->stateMachine->owner->npcEntity;
    if (!t6->model || !t6->model->Anim || !t6->model->Anim->Table) {
        v1 = 0;
    } else {
        xAnimState *t13 = xAnimTableGetStateID(t6->model->Anim->Table, xStrHash(this->sequenceExit));
        v1 = t13 && !(((const xAnimState *)t13)->UserFlags & 0x40000000);
    }
    if (!v1) {
        this->sequenceExit[0] = 0;
    }
    if (this->sequenceEnter[0]) {
        this->animStateID = xStrHash(this->sequenceEnter);
        this->blendTime = blendTime;
        this->animStartTime = animStartTime;
        if (leanData) {
            this->stateFlags |= 32;
            this->leanData = *leanData;
        }
        this->stateFlags |= 1;
        this->currentPhase = 0;
    } else {
        this->animStateID = xStrHash(this->sequenceLoop);
        this->blendTime = blendTime;
        this->animStartTime = animStartTime;
        if (leanData) {
            this->stateFlags |= 32;
            this->leanData = *leanData;
        }
        this->stateFlags |= 1;
        this->currentPhase = 1;
    }
    this->steeringParams.turnSpringK = 10;
    this->steeringParams.steeringType = (eSteeringType)1;
    this->steeringParams.frictionK = 20.0f;
    this->steeringParams.wanderOn = false;
    this->steeringParams.frictionOn = true;
}

#ifdef NON_MATCHING
// 0x8012EB20, size 0x660, line 596. Compiles, but does not match the original code.
void zNPCStateStandardCustomSequence::Update(zNPCBase *owner, float dt) {
    zNPCEntity *t1;
    zNPCEntity *t6;
    float t11;
    int v4;
    int v3;
    int v2;
    int v1;
    int v12;
    int v11;
    int v10;
    int v9;
    int v8;
    int v7;
    int v6;
    int v5;
    float v17;
    float v16;
    int v29;
    int v28;
    int v27;
    int v26;
    float t10;
    float v13;
    float v14;
    float t12;
    float v15;
    float t13;
    float v19;
    float t17;
    float v23;
    float t14;
    float t16;
    float v20;
    unsigned int t5;
    xEntFrame *t7;
    float t9;
    float t15;
    float v18;
    float v25;
    float v21;
    float v24;
    xModelInstance *t18;
    xModelInstance *t20;
    zNPCStateMachine *t21;
    xModelInstance *t4;
    float t8;
    float v22;
    unsigned int t19;
    int t26;
    int t28;
    xModelInstance *t3;
    int t22;
    int v30;
    unsigned int t2;
    int v31;
    zNPCStateOld *t27;
    zNPCStateOld **t25;
    int t23;
    t1 = owner->npcEntity;
    t2 = this->animStateID;
    t3 = t1->model;
    if (t3 && t3->Anim && t3->Anim->Single && t3->Anim->Single->State && t3->Anim->Single->State->Data) {
        if ((int)t2 && t2 != t3->Anim->Single->State->ID) {
            v3 = 0;
        } else {
            if (t3->Anim->Single->State->Flags & 112) {
                v2 = 0;
            } else {
                if (t3->Anim->Single->Time >= t3->Anim->Single->State->Data->Duration && 0.0f == t3->Anim->Single->CurrentSpeed) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
                v2 = v1;
            }
            v3 = v2;
        }
        v4 = v3;
    } else {
        v4 = 0;
    }
    if (v4) {
        switch (this->currentPhase) {
        case 0: {
            if (t3 && t3->Anim && t3->Anim->Single && t3->Anim->Single->State && t3->Anim->Single->State->Data) {
                if ((int)t2 && t2 != t3->Anim->Single->State->ID) {
                    v11 = 0;
                } else {
                    if (t3->Anim->Single->State->Flags & 112) {
                        v10 = 0;
                    } else {
                        if (t3->Anim->Single->Time >= t3->Anim->Single->State->Data->Duration && 0.0f == t3->Anim->Single->CurrentSpeed) {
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
                t1->SetAnimState(xStrHash(this->sequenceLoop), 0.1f, 0, 0);
                this->currentPhase = this->currentPhase + 1;
            }
            break;
        }
        case 1: {
            if (this->sequenceExit[0]) {
                t1->SetAnimState(xStrHash(this->sequenceExit), 0.1f, 0, 0);
            }
            t4 = t1->model;
            t5 = this->animStateID;
            if (t4 && t4->Anim && t4->Anim->Single && t4->Anim->Single->State && t4->Anim->Single->State->Data) {
                if ((int)t5 && t5 != t4->Anim->Single->State->ID) {
                    v7 = 0;
                } else {
                    if (t4->Anim->Single->State->Flags & 112) {
                        v6 = 0;
                    } else {
                        if (t4->Anim->Single->Time >= t4->Anim->Single->State->Data->Duration && 0.0f == t4->Anim->Single->CurrentSpeed) {
                            v5 = 1;
                        } else {
                            v5 = 0;
                        }
                        v6 = v5;
                    }
                    v7 = v6;
                }
                v8 = v7;
            } else {
                v8 = 0;
            }
            if (v8) {
                t1->SetAnimState(xStrHash(this->sequenceLoop), 0.1f, 0, 0);
                this->currentPhase = this->currentPhase + 1;
            }
            break;
        }
        }
    }
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        t6 = owner->npcEntity;
        if (dt < 1e-05f) {
            v17 = 0.0f;
        } else {
            t7 = t6->frame;
            t8 = t7->mat.at.z;
            t9 = t7->mat.at.x;
            t10 = t7->oldmat.at.x * t9 + t7->oldmat.at.z * t8;
            t11 = t7->oldmat.right.x * t9 + t7->oldmat.right.z * t8;
            if (1.0f == t10) {
                v16 = 0.0f;
            } else {
                if (t10 > 1.0f) {
                    v13 = 1.0f;
                } else {
                    v13 = t10;
                }
                if (v13 < -1.0f) {
                    v14 = -1.0f;
                } else {
                    v14 = v13;
                }
                t12 = (float)acos(v14);
                if (t11 < 0.0f) {
                    v15 = t12 * -1.0f;
                } else {
                    v15 = t12;
                }
                v16 = v15 * (1.0f / dt);
            }
            v17 = v16;
        }
        t13 = -v17;
        t14 = this->leanData.leanMinTurnRate;
        t15 = this->leanData.leanMaxTurnRate - t14;
        if (t15 < 1e-05f) {
            v18 = 1e-05f;
        } else {
            v18 = t15;
        }
        if (t13 > 0.0f) {
            t16 = (t13 - t14) / v18;
            if (t16 < 1.0f) {
                v19 = t16;
            } else {
                v19 = 1.0f;
            }
            if (0.0f > v19) {
                v21 = 0.0f;
            } else {
                if (t16 < 1.0f) {
                    v20 = t16;
                } else {
                    v20 = 1.0f;
                }
                v21 = v20;
            }
            v25 = v21;
        } else {
            t17 = (t13 + t14) / v18;
            if (t17 < 0.0f) {
                v22 = t17;
            } else {
                v22 = 0.0f;
            }
            if (-1.0f > v22) {
                v24 = -1.0f;
            } else {
                if (t17 < 0.0f) {
                    v23 = t17;
                } else {
                    v23 = 0.0f;
                }
                v24 = v23;
            }
            v25 = v24;
        }
        t18 = t6->model;
        if (t18 && t18->Anim && t18->Anim->Single) {
            t18->Anim->Single->BilinearLerp[0] = 1.0f + v25;
        }
    }
    t19 = this->animStateID;
    t20 = owner->npcEntity->model;
    if (t20 && t20->Anim && t20->Anim->Single && t20->Anim->Single->State && t20->Anim->Single->State->Data) {
        if ((int)t19 && t19 != t20->Anim->Single->State->ID) {
            v28 = 0;
        } else {
            if (t20->Anim->Single->State->Flags & 112) {
                v27 = 0;
            } else {
                if (t20->Anim->Single->Time >= t20->Anim->Single->State->Data->Duration && 0.0f == t20->Anim->Single->CurrentSpeed) {
                    v26 = 1;
                } else {
                    v26 = 0;
                }
                v27 = v26;
            }
            v28 = v27;
        }
        v29 = v28;
    } else {
        v29 = 0;
    }
    if (v29) {
        t21 = this->stateMachine;
        t22 = this->stateEnum;
        t23 = t21->numberOfStates;
        if (t23 > 0) {
            v30 = 0;
            v31 = 0;
            for (int i24 = 0; i24 < t23; i24++) {
                t25 = t21->states;
                if (t22 == *(int *)*(int *)((char *)t25 + v31)) {
                    v31 = (int)t25[v30];
                    goto lab110_1;
                }
                v30++;
                v31 += 4;
            }
            v31 = (int)t21->states[t23 - 1];
            lab110_1:;
            if (v31 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = (zNPCStateOld *)v31;
                t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = 0;
                t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t26 = t21->eventsBuffer.end + 1;
                t21->eventsBuffer.end = t26;
                if (t26 > t21->eventsBuffer.poolSize) {
                    t21->eventsBuffer.end = 0;
                }
                t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
            }
            return;
        } else {
            t27 = t21->states[t23 - 1];
            if (t27 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = t27;
                t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = 0;
                t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t28 = t21->eventsBuffer.end + 1;
                t21->eventsBuffer.end = t28;
                if (t28 > t21->eventsBuffer.poolSize) {
                    t21->eventsBuffer.end = 0;
                }
                t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
            }
            return;
        }
    } else {
        return;
    }
}
#endif

// 0x8012F180, size 0x78, line 635
void zNPCStateStandardIdle::SetupAnimations(const char *a0, const char *a1, float a2, float a3) {
    this->idleAnimStateID = xStrHash(a0);
    this->commonFidgetAnimStateID = xStrHash(a1);
    this->stateFlags = this->stateFlags | 1;
    this->blendTime = a2;
    this->animStartTime = a3;
}

// 0x8012F200, size 0x4C, line 644
void zNPCStateStandardIdle::AddRareFidget(const char *a0) {
    this->rareFidgetAnimStateIDs[this->rareFidgetCount] = xStrHash(a0);
    this->rareFidgetCount = this->rareFidgetCount + 1;
}

// 0x8012F250, size 0x9C, line 652
void zNPCStateStandardIdle::Activate(zNPCBase *a0) {
    int t1 = *(int *)((char *)this + 0xb8);
    *(int *)((char *)this + 0x1c) = t1;
    float t2 = *(float *)((char *)this + 0x20);
    *(int *)((char *)this + 0xd0) = 0;
    int t3 = *(int *)((char *)a0 + 0x58);
    ((zNPCEntity *)t3)->SetAnimState(t1, t2, *(float *)((char *)this + 0x24), 0, 0);
    if (*(int *)((char *)this + 0x18) & 32 && *(int *)((char *)t3 + 0x3c) && *(int *)((char *)*(int *)((char *)t3 + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x3c) + 0x8) + 0x8)) {
        *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x3c) + 0x8) + 0x8) + 0x10) = 1.0f;
    }
}

#ifdef NON_MATCHING
// 0x8012F2F0, size 0x384, line 665. Compiles, but does not match the original code.
void zNPCStateStandardIdle::Update(zNPCBase *owner, float dt) {
    zNPCEntity *t1 = owner->npcEntity;
    unsigned int t2 = ((const zNPCStateStandardIdle *)this)->animStateID;
    int v1;
    if (t1->model && t1->model->Anim && t1->model->Anim->Single && t1->model->Anim->Single->State && t1->model->Anim->Single->State->Data) {
        if ((int)t2 && t2 != t1->model->Anim->Single->State->ID) {
            v1 = 0;
        } else if (t1->model->Anim->Single->State->Flags & 112) {
            v1 = 0;
        } else {
            v1 = 0;
            if (t1->model->Anim->Single->Time >= t1->model->Anim->Single->State->Data->Duration && 0.0f == t1->model->Anim->Single->CurrentSpeed) {
                v1 = 1;
            }
        }
    } else {
        v1 = 0;
    }
    if (v1) {
        this->cycleCount++;
        if (this->animStateID != this->idleAnimStateID) {
            this->animStateID = this->idleAnimStateID;
        }
        if (!(this->cycleCount % 3)) {
            if (!(this->cycleCount % 9) && this->rareFidgetCount) {
                this->animStateID = this->rareFidgetAnimStateIDs[this->cycleCount / 9 % this->rareFidgetCount];
            } else {
                this->animStateID = this->commonFidgetAnimStateID;
            }
        } else {
            this->animStateID = this->idleAnimStateID;
        }
        t1->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, 0);
    }
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        zNPCEntity *t3 = owner->npcEntity;
        float v4;
        if (dt < 1e-05f) {
            v4 = 0.0f;
        } else {
            float t4 = t3->frame->oldmat.at.dotXZ(t3->frame->mat.at);
            float t5 = t3->frame->oldmat.right.dotXZ(t3->frame->mat.at);
            if (1.0f == t4) {
                v4 = 0.0f;
            } else {
                float t6 = xacos(t4);
                float v3;
                if (t5 < 0.0f) {
                    v3 = t6 / -1.0f;
                } else {
                    v3 = t6;
                }
                v4 = v3 * (1.0f / dt);
                float v2;
            }
        }
        float t7 = -v4;
        float v8 = ((zNPCActionAnim *)((char *)this + 0x14))->FindLeanAmt(t7);
        if (t3->model && t3->model->Anim && t3->model->Anim->Single) {
            t3->model->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
        float v5;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8012F680, size 0x11C, line 696. Compiles, but does not match the original code.
void zNPCStateStandardTeleport::Update(zNPCBase *a0, float a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int v1;
    int v2;
    int t7;
    int t8;
    int t9;
    t1 = *(int *)((char *)*(int *)((char *)this + 0x1c) + 0x24);
    t2 = *(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x58);
    *(float *)((char *)t2 + 0x30) = *(float *)t1;
    *(float *)((char *)t2 + 0x34) = *(float *)((char *)t1 + 0x4);
    *(float *)((char *)t2 + 0x38) = *(float *)((char *)t1 + 0x8);
    t3 = *(int *)((char *)this + 0x4);
    t4 = *(int *)this;
    t5 = *(int *)((char *)t3 + 0x20);
    if (t5 > 0) {
        v1 = 0;
        v2 = 0;
        for (int i6 = 0; i6 < t5; i6++) {
            if (t4 == *(int *)*(int *)((char *)*(int *)((char *)t3 + 0x24) + v2)) {
                v2 = *(int *)((char *)*(int *)((char *)t3 + 0x24) + v1 * 4);
                goto lab5_1;
            }
            v1++;
            v2 += 4;
        }
        v2 = *(int *)((char *)*(int *)((char *)t3 + 0x24) + (t5 - 1) * 4);
        lab5_1:;
        if (!v2) {
            return;
        }
        if (*(int *)((char *)t3 + 0x10) >= *(int *)((char *)t3 + 0xc)) {
            return;
        }
        *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0x8) = 2;
        *(int *)((char *)*(int *)((char *)t3 + 0x8) + *(int *)((char *)t3 + 0x18) * 16) = v2;
        *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0x4) = 0;
        *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0xc) = 0;
        t7 = *(int *)((char *)t3 + 0x18) + 1;
        *(int *)((char *)t3 + 0x18) = t7;
        if (t7 > *(int *)((char *)t3 + 0xc)) {
            *(int *)((char *)t3 + 0x18) = 0;
        }
        *(int *)((char *)t3 + 0x10) = *(int *)((char *)t3 + 0x10) + 1;
        return;
    } else {
        t8 = *(int *)((char *)*(int *)((char *)t3 + 0x24) + (t5 - 1) * 4);
        if (!t8) {
            return;
        }
        if (*(int *)((char *)t3 + 0x10) >= *(int *)((char *)t3 + 0xc)) {
            return;
        }
        *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0x8) = 2;
        *(int *)((char *)*(int *)((char *)t3 + 0x8) + *(int *)((char *)t3 + 0x18) * 16) = t8;
        *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0x4) = 0;
        *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0xc) = 0;
        t9 = *(int *)((char *)t3 + 0x18) + 1;
        *(int *)((char *)t3 + 0x18) = t9;
        if (t9 > *(int *)((char *)t3 + 0xc)) {
            *(int *)((char *)t3 + 0x18) = 0;
        }
        *(int *)((char *)t3 + 0x10) = *(int *)((char *)t3 + 0x10) + 1;
        return;
    }
}
#endif
