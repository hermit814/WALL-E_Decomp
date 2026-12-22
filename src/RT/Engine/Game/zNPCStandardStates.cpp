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
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        zNPCEntity *t1 = owner->npcEntity;
        float v4;
        if (dt < 1e-05f) {
            v4 = 0.0f;
        } else {
            xEntFrame *t2 = t1->frame;
            float t3 = t2->mat.at.z;
            float t4 = t2->mat.at.x;
            float t5 = t2->oldmat.at.x * t4 + t2->oldmat.at.z * t3;
            float t6 = t2->oldmat.right.x * t4 + t2->oldmat.right.z * t3;
            float leanAmt;
            if (1.0f == t5) {
                leanAmt = 0.0f;
            } else {
                float v1;
                if (t5 > 1.0f) {
                    v1 = 1.0f;
                } else {
                    v1 = t5;
                }
                float v2;
                if (v1 < -1.0f) {
                    v2 = -1.0f;
                } else {
                    v2 = v1;
                }
                float t7 = (float)acos(v2);
                float v3;
                if (t6 < 0.0f) {
                    v3 = t7 * -1.0f;
                } else {
                    v3 = t7;
                }
                leanAmt = v3 * (1.0f / dt);
            }
            v4 = leanAmt;
        }
        float t8 = -v4;
        float t9 = this->leanData.leanMinTurnRate;
        float t10 = this->leanData.leanMaxTurnRate - t9;
        float v5;
        if (t10 < 1e-05f) {
            v5 = 1e-05f;
        } else {
            v5 = t10;
        }
        float v11;
        if (t8 > 0.0f) {
            float t11 = (t8 - t9) / v5;
            float v6;
            if (t11 < 1.0f) {
                v6 = t11;
            } else {
                v6 = 1.0f;
            }
            float turnRate;
            if (0.0f > v6) {
                turnRate = 0.0f;
            } else {
                float v7;
                if (t11 < 1.0f) {
                    v7 = t11;
                } else {
                    v7 = 1.0f;
                }
                turnRate = v7;
            }
            v11 = turnRate;
        } else {
            float t12 = (t8 + t9) / v5;
            float v8;
            if (t12 < 0.0f) {
                v8 = t12;
            } else {
                v8 = 0.0f;
            }
            float v10;
            if (-1.0f > v8) {
                v10 = -1.0f;
            } else {
                float v9;
                if (t12 < 0.0f) {
                    v9 = t12;
                } else {
                    v9 = 0.0f;
                }
                v10 = v9;
            }
            v11 = v10;
        }
        xModelInstance *t13 = t1->model;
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

#ifdef NON_MATCHING
// 0x8012CDC0, size 0x74, line 192. Compiles, but does not match the original code.
void zNPCStateStandardMove::SetDestinationPtr(const xVec3 *a0) {
    this->pRequestedDestination = (xVec3 *)a0;
    if (a0) {
        this->destination = this->requestedDestination;
        this->pDestination = &this->destination;
        if (&this->destination) {
            this->stateFlags = this->stateFlags | 4;
            return;
        } else {
            this->stateFlags = this->stateFlags & -5;
            return;
        }
    } else {
        this->pDestination = 0;
        this->stateFlags = this->stateFlags & -5;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8012CE40, size 0x3A0, line 230. Compiles, but does not match the original code.
void zNPCStateStandardMove::Update(zNPCBase *owner, float dt) {
    xVec3 tmp1;
    xVec3 *t1 = this->pRequestedDestination;
    xEntFrame *t2 = owner->npcEntity->frame;
    float n14 = t1->x - t2->mat.pos.x;
    float n15 = t1->z - t2->mat.pos.z;
    tmp1.y = 0.0f;
    float t3 = t1->x - t2->mat.pos.x;
    float t4 = t1->z - t2->mat.pos.z;
    tmp1.x = n14;
    float t5 = t3 * t3 + 0.0f * 0.0f;
    tmp1.z = n15;
    float t6 = t4 * t4 + t5;
    float t7 = t6 * xrsqrt(t6);
    if (t7 < 1e-05f) {
        float n16 = xVec3::m_UnitAxisX.x;
        float n17 = xVec3::m_UnitAxisX.y;
        float n18 = xVec3::m_UnitAxisX.z;
        tmp1.x = n16;
        tmp1.y = n17;
        tmp1.z = n18;
    } else {
        float t8 = 1.0f / t7;
        float n19 = tmp1.x * t8;
        float n20 = tmp1.y * t8;
        float n21 = tmp1.z * t8;
        tmp1.x = n19;
        tmp1.y = n20;
        tmp1.z = n21;
    }
    xVec3 *t9 = this->pRequestedDestination;
    float t10 = -this->stopRange;
    float t11 = this->faceRange;
    float n22 = tmp1.x * t10 + t9->x;
    float n23 = tmp1.y * t10 + t9->y;
    float n24 = tmp1.z * t10 + t9->z;
    this->destination.x = n22;
    this->destination.y = n23;
    this->destination.z = n24;
    zNPCSteeringOld *t12 = owner->npcSteeringOld;
    if (t7 >= t11 && !(this->stateFlags & 64)) {
        t12->SetFacing(0);
    } else {
        t12->SetFacing(&this->destination);
    }
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        zNPCEntity *t13 = owner->npcEntity;
        float v5;
        if (dt < 1e-05f) {
            v5 = 0.0f;
        } else {
            xEntFrame *t14 = t13->frame;
            float t15 = t14->mat.at.z;
            float t16 = t14->mat.at.x;
            float t17 = t14->oldmat.at.x * t16 + t14->oldmat.at.z * t15;
            float t18 = t14->oldmat.right.x * t16 + t14->oldmat.right.z * t15;
            float distance;
            if (1.0f == t17) {
                distance = 0.0f;
            } else {
                float v2;
                if (t17 > 1.0f) {
                    v2 = 1.0f;
                } else {
                    v2 = t17;
                }
                float v3;
                if (v2 < -1.0f) {
                    v3 = -1.0f;
                } else {
                    v3 = v2;
                }
                float t19 = (float)acos(v3);
                float v4;
                if (t18 < 0.0f) {
                    v4 = t19 * -1.0f;
                } else {
                    v4 = t19;
                }
                distance = v4 * (1.0f / dt);
            }
            v5 = distance;
        }
        float t20 = -v5;
        float t21 = this->leanData.leanMinTurnRate;
        float t22 = this->leanData.leanMaxTurnRate - t21;
        float v6;
        if (t22 < 1e-05f) {
            v6 = 1e-05f;
        } else {
            v6 = t22;
        }
        float v13;
        if (t20 > 0.0f) {
            float t23 = (t20 - t21) / v6;
            float v7;
            if (t23 < 1.0f) {
                v7 = t23;
            } else {
                v7 = 1.0f;
            }
            float v9;
            if (0.0f > v7) {
                v9 = 0.0f;
            } else {
                float v8;
                if (t23 < 1.0f) {
                    v8 = t23;
                } else {
                    v8 = 1.0f;
                }
                v9 = v8;
            }
            v13 = v9;
        } else {
            float t24 = (t20 + t21) / v6;
            float v10;
            if (t24 < 0.0f) {
                v10 = t24;
            } else {
                v10 = 0.0f;
            }
            float v12;
            if (-1.0f > v10) {
                v12 = -1.0f;
            } else {
                float v11;
                if (t24 < 0.0f) {
                    v11 = t24;
                } else {
                    v11 = 0.0f;
                }
                v12 = v11;
            }
            v13 = v12;
        }
        xModelInstance *t25 = t13->model;
        if (t25 && t25->Anim && t25->Anim->Single) {
            t25->Anim->Single->BilinearLerp[0] = 1.0f + v13;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8012D1E0, size 0x4D4, line 254. Compiles, but does not match the original code.
void zNPCStateStandardMove::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    xVec3 tmp1;
    xVec3 tmp2;
    bool t4;
    xEntFrame *t3;
    float t11;
    zNPCEntity *t2;
    zNPCSteeringOld *t1;
    xVec3 *t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t12;
    float t13;
    float t14;
    zNPCStateMachine *t15;
    int t16;
    int t17;
    zNPCStateOld *v4;
    int v3;
    int t19;
    zNPCStateOld *t20;
    int t21;
    zNPCStateMachine *t22;
    int t23;
    int t24;
    zNPCStateOld *v6;
    int v5;
    int t26;
    zNPCStateOld *t27;
    int t28;
    zNPCStateMachine *t29;
    int t30;
    int t31;
    zNPCStateOld *v8;
    int v7;
    int t33;
    zNPCStateOld *t34;
    int t35;
    zNPCStateMachine *t36;
    int t37;
    int t38;
    zNPCStateOld *v10;
    int v9;
    int t40;
    zNPCStateOld *t41;
    int t42;
    zNPCStateMachine *t43;
    int t44;
    int t45;
    zNPCStateOld *v12;
    int v11;
    int t47;
    zNPCStateOld *t48;
    int t49;
    zNPCStateMachine *t50;
    int t51;
    int t52;
    zNPCStateOld *v14;
    int v13;
    int t54;
    zNPCStateOld *t55;
    int t56;
    t1 = a0->npcSteeringOld;
    t2 = a0->npcEntity;
    t3 = t2->frame;
    t4 = t1->IsDestinationReachable();
    t5 = t1->GetCurrentDestination();
    t6 = t5->z - t3->mat.pos.z;
    t7 = t5->x - t3->mat.pos.x;
    tmp2.y = 0.0f;
    tmp2.x = t7;
    tmp2.z = t6;
    if (t7 * t7 + t6 * t6 <= this->stopTolerance * this->stopTolerance) {
        if (this->faceRange > 0.0f) {
            t8 = this->destination.x - t2->frame->mat.pos.x;
            t9 = this->destination.z - t2->frame->mat.pos.z;
            tmp1.x = t8;
            t10 = t8 * t8 + 0.0f * 0.0f;
            tmp1.y = 0.0f;
            t11 = t9 * t9 + t10;
            tmp1.z = t9;
            if (!(t11 < 9.9999994e-11f)) {
                t12 = 1.0f / (t11 * xrsqrt(t11));
                t13 = tmp1.y * t12;
                t14 = tmp1.z * t12;
                tmp1.x = tmp1.x * t12;
                tmp1.y = t13;
                tmp1.z = t14;
            }
            if (t2->frame->mat.at.z * tmp1.z + (t2->frame->mat.at.x * tmp1.x + t2->frame->mat.at.y * tmp1.y) >= 1.0f - this->faceTolerance) {
                if (t4) {
                    if (!a1) {
                        t15 = this->stateMachine;
                        t16 = this->stateEnum;
                        t17 = t15->numberOfStates;
                        if (t17 > 0) {
                            v3 = 0;
                            for (int i18 = 0; i18 < t17; i18++) {
                                if (t16 == t15->states[v3]->stateEnum) {
                                    v4 = t15->states[v3];
                                    goto lab13_1;
                                }
                                v3++;
                            }
                            v4 = t15->states[t17 - 1];
                            lab13_1:;
                            if (v4 && t15->eventsBuffer.poolUsed < t15->eventsBuffer.poolSize) {
                                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].fromState = v4;
                                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].toState = 0;
                                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                                t19 = t15->eventsBuffer.end + 1;
                                t15->eventsBuffer.end = t19;
                                if (t19 > t15->eventsBuffer.poolSize) {
                                    t15->eventsBuffer.end = 0;
                                }
                                t15->eventsBuffer.poolUsed = t15->eventsBuffer.poolUsed + 1;
                            }
                            return;
                        } else {
                            t20 = t15->states[t17 - 1];
                            if (t20 && t15->eventsBuffer.poolUsed < t15->eventsBuffer.poolSize) {
                                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].fromState = t20;
                                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].toState = 0;
                                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                                t21 = t15->eventsBuffer.end + 1;
                                t15->eventsBuffer.end = t21;
                                if (t21 > t15->eventsBuffer.poolSize) {
                                    t15->eventsBuffer.end = 0;
                                }
                                t15->eventsBuffer.poolUsed = t15->eventsBuffer.poolUsed + 1;
                            }
                            return;
                        }
                    } else {
                        t22 = this->stateMachine;
                        t23 = this->stateEnum;
                        t24 = t22->numberOfStates;
                        if (t24 > 0) {
                            v5 = 0;
                            for (int i25 = 0; i25 < t24; i25++) {
                                if (t23 == t22->states[v5]->stateEnum) {
                                    v6 = t22->states[v5];
                                    goto lab23_2;
                                }
                                v5++;
                            }
                            v6 = t22->states[t24 - 1];
                            lab23_2:;
                            if (v6 && t22->eventsBuffer.poolUsed < t22->eventsBuffer.poolSize) {
                                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].fromState = v6;
                                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].toState = 0;
                                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                                t26 = t22->eventsBuffer.end + 1;
                                t22->eventsBuffer.end = t26;
                                if (t26 > t22->eventsBuffer.poolSize) {
                                    t22->eventsBuffer.end = 0;
                                }
                                t22->eventsBuffer.poolUsed = t22->eventsBuffer.poolUsed + 1;
                            }
                            return;
                        } else {
                            t27 = t22->states[t24 - 1];
                            if (t27 && t22->eventsBuffer.poolUsed < t22->eventsBuffer.poolSize) {
                                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].fromState = t27;
                                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].toState = 0;
                                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                                t28 = t22->eventsBuffer.end + 1;
                                t22->eventsBuffer.end = t28;
                                if (t28 > t22->eventsBuffer.poolSize) {
                                    t22->eventsBuffer.end = 0;
                                }
                                t22->eventsBuffer.poolUsed = t22->eventsBuffer.poolUsed + 1;
                            }
                            return;
                        }
                    }
                } else {
                    t29 = this->stateMachine;
                    t30 = this->stateEnum;
                    t31 = t29->numberOfStates;
                    if (t31 > 0) {
                        v7 = 0;
                        for (int i32 = 0; i32 < t31; i32++) {
                            if (t30 == t29->states[v7]->stateEnum) {
                                v8 = t29->states[v7];
                                goto lab33_3;
                            }
                            v7++;
                        }
                        v8 = t29->states[t31 - 1];
                        lab33_3:;
                        if (v8 && t29->eventsBuffer.poolUsed < t29->eventsBuffer.poolSize) {
                            t29->eventsBuffer.eventsPool[t29->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t29->eventsBuffer.eventsPool[t29->eventsBuffer.end].fromState = v8;
                            t29->eventsBuffer.eventsPool[t29->eventsBuffer.end].toState = 0;
                            t29->eventsBuffer.eventsPool[t29->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                            t33 = t29->eventsBuffer.end + 1;
                            t29->eventsBuffer.end = t33;
                            if (t33 > t29->eventsBuffer.poolSize) {
                                t29->eventsBuffer.end = 0;
                            }
                            t29->eventsBuffer.poolUsed = t29->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t34 = t29->states[t31 - 1];
                        if (t34 && t29->eventsBuffer.poolUsed < t29->eventsBuffer.poolSize) {
                            t29->eventsBuffer.eventsPool[t29->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t29->eventsBuffer.eventsPool[t29->eventsBuffer.end].fromState = t34;
                            t29->eventsBuffer.eventsPool[t29->eventsBuffer.end].toState = 0;
                            t29->eventsBuffer.eventsPool[t29->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                            t35 = t29->eventsBuffer.end + 1;
                            t29->eventsBuffer.end = t35;
                            if (t35 > t29->eventsBuffer.poolSize) {
                                t29->eventsBuffer.end = 0;
                            }
                            t29->eventsBuffer.poolUsed = t29->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                }
            } else {
                return;
            }
        } else {
            if (t4) {
                if (!a1) {
                    t36 = this->stateMachine;
                    t37 = this->stateEnum;
                    t38 = t36->numberOfStates;
                    if (t38 > 0) {
                        v9 = 0;
                        for (int i39 = 0; i39 < t38; i39++) {
                            if (t37 == t36->states[v9]->stateEnum) {
                                v10 = t36->states[v9];
                                goto lab13_4;
                            }
                            v9++;
                        }
                        v10 = t36->states[t38 - 1];
                        lab13_4:;
                        if (v10 && t36->eventsBuffer.poolUsed < t36->eventsBuffer.poolSize) {
                            t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].fromState = v10;
                            t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].toState = 0;
                            t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                            t40 = t36->eventsBuffer.end + 1;
                            t36->eventsBuffer.end = t40;
                            if (t40 > t36->eventsBuffer.poolSize) {
                                t36->eventsBuffer.end = 0;
                            }
                            t36->eventsBuffer.poolUsed = t36->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t41 = t36->states[t38 - 1];
                        if (t41 && t36->eventsBuffer.poolUsed < t36->eventsBuffer.poolSize) {
                            t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].fromState = t41;
                            t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].toState = 0;
                            t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                            t42 = t36->eventsBuffer.end + 1;
                            t36->eventsBuffer.end = t42;
                            if (t42 > t36->eventsBuffer.poolSize) {
                                t36->eventsBuffer.end = 0;
                            }
                            t36->eventsBuffer.poolUsed = t36->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    t43 = this->stateMachine;
                    t44 = this->stateEnum;
                    t45 = t43->numberOfStates;
                    if (t45 > 0) {
                        v11 = 0;
                        for (int i46 = 0; i46 < t45; i46++) {
                            if (t44 == t43->states[v11]->stateEnum) {
                                v12 = t43->states[v11];
                                goto lab23_5;
                            }
                            v11++;
                        }
                        v12 = t43->states[t45 - 1];
                        lab23_5:;
                        if (v12 && t43->eventsBuffer.poolUsed < t43->eventsBuffer.poolSize) {
                            t43->eventsBuffer.eventsPool[t43->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t43->eventsBuffer.eventsPool[t43->eventsBuffer.end].fromState = v12;
                            t43->eventsBuffer.eventsPool[t43->eventsBuffer.end].toState = 0;
                            t43->eventsBuffer.eventsPool[t43->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                            t47 = t43->eventsBuffer.end + 1;
                            t43->eventsBuffer.end = t47;
                            if (t47 > t43->eventsBuffer.poolSize) {
                                t43->eventsBuffer.end = 0;
                            }
                            t43->eventsBuffer.poolUsed = t43->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t48 = t43->states[t45 - 1];
                        if (t48 && t43->eventsBuffer.poolUsed < t43->eventsBuffer.poolSize) {
                            t43->eventsBuffer.eventsPool[t43->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t43->eventsBuffer.eventsPool[t43->eventsBuffer.end].fromState = t48;
                            t43->eventsBuffer.eventsPool[t43->eventsBuffer.end].toState = 0;
                            t43->eventsBuffer.eventsPool[t43->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                            t49 = t43->eventsBuffer.end + 1;
                            t43->eventsBuffer.end = t49;
                            if (t49 > t43->eventsBuffer.poolSize) {
                                t43->eventsBuffer.end = 0;
                            }
                            t43->eventsBuffer.poolUsed = t43->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                }
            } else {
                t50 = this->stateMachine;
                t51 = this->stateEnum;
                t52 = t50->numberOfStates;
                if (t52 > 0) {
                    v13 = 0;
                    for (int i53 = 0; i53 < t52; i53++) {
                        if (t51 == t50->states[v13]->stateEnum) {
                            v14 = t50->states[v13];
                            goto lab33_6;
                        }
                        v13++;
                    }
                    v14 = t50->states[t52 - 1];
                    lab33_6:;
                    if (v14 && t50->eventsBuffer.poolUsed < t50->eventsBuffer.poolSize) {
                        t50->eventsBuffer.eventsPool[t50->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t50->eventsBuffer.eventsPool[t50->eventsBuffer.end].fromState = v14;
                        t50->eventsBuffer.eventsPool[t50->eventsBuffer.end].toState = 0;
                        t50->eventsBuffer.eventsPool[t50->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                        t54 = t50->eventsBuffer.end + 1;
                        t50->eventsBuffer.end = t54;
                        if (t54 > t50->eventsBuffer.poolSize) {
                            t50->eventsBuffer.end = 0;
                        }
                        t50->eventsBuffer.poolUsed = t50->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t55 = t50->states[t52 - 1];
                    if (t55 && t50->eventsBuffer.poolUsed < t50->eventsBuffer.poolSize) {
                        t50->eventsBuffer.eventsPool[t50->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t50->eventsBuffer.eventsPool[t50->eventsBuffer.end].fromState = t55;
                        t50->eventsBuffer.eventsPool[t50->eventsBuffer.end].toState = 0;
                        t50->eventsBuffer.eventsPool[t50->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                        t56 = t50->eventsBuffer.end + 1;
                        t50->eventsBuffer.end = t56;
                        if (t56 > t50->eventsBuffer.poolSize) {
                            t50->eventsBuffer.end = 0;
                        }
                        t50->eventsBuffer.poolUsed = t50->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            }
        }
    } else {
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8012D6C0, size 0x500, line 323. Compiles, but does not match the original code.
void zNPCStateStandardFollowPath::Update(zNPCBase *owner, float dt) {
    xVec3 tmp1;
    xVec3 tmp2;
    zNPCEntity *t34;
    float t6;
    float t21;
    float t36;
    float t5;
    float t9;
    float t12;
    float t15;
    float t20;
    float t24;
    float t27;
    float t30;
    float v6;
    float distance;
    float t3;
    float t4;
    float t8;
    float t11;
    float t17;
    float t23;
    float t26;
    float t32;
    float t35;
    float v3;
    float v4;
    float t37;
    float v5;
    float v8;
    float t41;
    float v12;
    float t16;
    float t19;
    float t31;
    float t38;
    float t40;
    float v9;
    float t1;
    float t10;
    xVec3 *t13;
    float t25;
    xVec3 *t28;
    zNPCSteeringOld *t33;
    float t39;
    float v7;
    float v14;
    float v10;
    float v13;
    float t2;
    float t14;
    float t18;
    float t22;
    float v11;
    float t7;
    float t29;
    t1 = this->pRequestedDestination->z;
    t2 = this->pRequestedDestination->x - owner->npcEntity->frame->mat.pos.x;
    t3 = owner->npcEntity->frame->mat.pos.z;
    tmp2.y = 0.0f;
    t4 = t1 - t3;
    t5 = t2 * t2 + 0.0f * 0.0f;
    tmp2.x = t2;
    tmp2.z = t4;
    t6 = t4 * t4 + t5;
    t7 = t6 * xrsqrt(t6);
    if (t7 < 1e-05f) {
        t8 = xVec3::m_UnitAxisX.y;
        t9 = xVec3::m_UnitAxisX.z;
        tmp2.x = xVec3::m_UnitAxisX.x;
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
    t15 = this->stopTolerance;
    t16 = tmp2.y;
    t17 = tmp2.z;
    this->destination.x = tmp2.x * t14 + t13->x;
    this->destination.y = t16 * t14 + t13->y;
    this->destination.z = t17 * t14 + t13->z;
    if (t7 < t15) {
        this->pathPoint->GetRandomChildren(&this->pathPoint, 0, 0);
        if (this->pathPoint) {
            this->SetDestination(*this->pathPoint->pos);
        }
    }
    t18 = this->pRequestedDestination->x - owner->npcEntity->frame->mat.pos.x;
    t19 = this->pRequestedDestination->z - owner->npcEntity->frame->mat.pos.z;
    tmp1.x = t18;
    t20 = t18 * t18 + 0.0f * 0.0f;
    tmp1.z = t19;
    t21 = t19 * t19 + t20;
    tmp1.y = 0.0f;
    t22 = t21 * xrsqrt(t21);
    if (t22 < 1e-05f) {
        t23 = xVec3::m_UnitAxisX.y;
        t24 = xVec3::m_UnitAxisX.z;
        tmp1.x = xVec3::m_UnitAxisX.x;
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
    t30 = this->faceRange;
    t31 = tmp1.y;
    t32 = tmp1.z;
    this->destination.x = tmp1.x * t29 + t28->x;
    this->destination.y = t31 * t29 + t28->y;
    this->destination.z = t32 * t29 + t28->z;
    t33 = owner->npcSteeringOld;
    if (t22 >= t30 && !(this->stateFlags & 64)) {
        t33->SetFacing(0);
    } else {
        t33->SetFacing(&this->destination);
    }
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        t34 = owner->npcEntity;
        if (dt < 1e-05f) {
            v6 = 0.0f;
        } else {
            t35 = t34->frame->oldmat.at.x * t34->frame->mat.at.x + t34->frame->oldmat.at.z * t34->frame->mat.at.z;
            t36 = t34->frame->oldmat.right.x * t34->frame->mat.at.x + t34->frame->oldmat.right.z * t34->frame->mat.at.z;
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
        t38 = this->leanData.leanMinTurnRate;
        t39 = this->leanData.leanMaxTurnRate - t38;
        if (t39 < 1e-05f) {
            v7 = 1e-05f;
        } else {
            v7 = t39;
        }
        if (-v6 > 0.0f) {
            t40 = (-v6 - t38) / v7;
            if (t40 < 1.0f) {
                v8 = t40;
            } else {
                v8 = 1.0f;
            }
            if (0.0f > v8) {
                v10 = 0.0f;
            } else {
                if (t40 < 1.0f) {
                    v9 = t40;
                } else {
                    v9 = 1.0f;
                }
                v10 = v9;
            }
            v14 = v10;
        } else {
            t41 = (-v6 + t38) / v7;
            if (t41 < 0.0f) {
                v11 = t41;
            } else {
                v11 = 0.0f;
            }
            if (-1.0f > v11) {
                v13 = -1.0f;
            } else {
                if (t41 < 0.0f) {
                    v12 = t41;
                } else {
                    v12 = 0.0f;
                }
                v13 = v12;
            }
            v14 = v13;
        }
        if (t34->model && t34->model->Anim && t34->model->Anim->Single) {
            t34->model->Anim->Single->BilinearLerp[0] = 1.0f + v14;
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
    float t6;
    zNPCEntity *t1;
    float v5;
    xEntFrame *t2;
    float t3;
    float t4;
    float t5;
    float v4;
    float v1;
    float v2;
    float t7;
    float v3;
    float t8;
    float t9;
    float t10;
    float v6;
    float v13;
    float t11;
    float v7;
    float v9;
    float v8;
    float t12;
    float v10;
    float v12;
    float v11;
    xModelInstance *t13;
    unsigned int t14;
    xModelInstance *t15;
    int v17;
    int v16;
    int v15;
    int v14;
    zNPCStateMachine *t16;
    int t17;
    int t18;
    int v18;
    int v19;
    zNPCStateOld **t20;
    int t21;
    zNPCStateOld *t22;
    int t23;
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        t1 = owner->npcEntity;
        if (dt < 1e-05f) {
            v5 = 0.0f;
        } else {
            t2 = t1->frame;
            t3 = t2->mat.at.z;
            t4 = t2->mat.at.x;
            t5 = t2->oldmat.at.x * t4 + t2->oldmat.at.z * t3;
            t6 = t2->oldmat.right.x * t4 + t2->oldmat.right.z * t3;
            if (1.0f == t5) {
                v4 = 0.0f;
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
                v4 = v3 * (1.0f / dt);
            }
            v5 = v4;
        }
        t8 = -v5;
        t9 = this->leanData.leanMinTurnRate;
        t10 = this->leanData.leanMaxTurnRate - t9;
        if (t10 < 1e-05f) {
            v6 = 1e-05f;
        } else {
            v6 = t10;
        }
        if (t8 > 0.0f) {
            t11 = (t8 - t9) / v6;
            if (t11 < 1.0f) {
                v7 = t11;
            } else {
                v7 = 1.0f;
            }
            if (0.0f > v7) {
                v9 = 0.0f;
            } else {
                if (t11 < 1.0f) {
                    v8 = t11;
                } else {
                    v8 = 1.0f;
                }
                v9 = v8;
            }
            v13 = v9;
        } else {
            t12 = (t8 + t9) / v6;
            if (t12 < 0.0f) {
                v10 = t12;
            } else {
                v10 = 0.0f;
            }
            if (-1.0f > v10) {
                v12 = -1.0f;
            } else {
                if (t12 < 0.0f) {
                    v11 = t12;
                } else {
                    v11 = 0.0f;
                }
                v12 = v11;
            }
            v13 = v12;
        }
        t13 = t1->model;
        if (t13 && t13->Anim && t13->Anim->Single) {
            t13->Anim->Single->BilinearLerp[0] = 1.0f + v13;
        }
    }
    t14 = this->animStateID;
    t15 = owner->npcEntity->model;
    if (t15 && t15->Anim && t15->Anim->Single && t15->Anim->Single->State && t15->Anim->Single->State->Data) {
        if (t14 && t14 != t15->Anim->Single->State->ID) {
            v16 = 0;
        } else {
            if (t15->Anim->Single->State->Flags & 112) {
                v15 = 0;
            } else {
                if (t15->Anim->Single->Time >= t15->Anim->Single->State->Data->Duration && 0.0f == t15->Anim->Single->CurrentSpeed) {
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
        t16 = this->stateMachine;
        t17 = this->stateEnum;
        t18 = t16->numberOfStates;
        if (t18 > 0) {
            v18 = 0;
            v19 = 0;
            for (int i19 = 0; i19 < t18; i19++) {
                t20 = t16->states;
                if (t17 == *(int *)*(int *)((char *)t20 + v19)) {
                    v19 = (int)t20[v18];
                    goto lab57_1;
                }
                v18++;
                v19 += 4;
            }
            v19 = (int)t16->states[t18 - 1];
            lab57_1:;
            if (v19 && t16->eventsBuffer.poolUsed < t16->eventsBuffer.poolSize) {
                t16->eventsBuffer.eventsPool[t16->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t16->eventsBuffer.eventsPool[t16->eventsBuffer.end].fromState = (zNPCStateOld *)v19;
                t16->eventsBuffer.eventsPool[t16->eventsBuffer.end].toState = 0;
                t16->eventsBuffer.eventsPool[t16->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t21 = t16->eventsBuffer.end + 1;
                t16->eventsBuffer.end = t21;
                if (t21 > t16->eventsBuffer.poolSize) {
                    t16->eventsBuffer.end = 0;
                }
                t16->eventsBuffer.poolUsed = t16->eventsBuffer.poolUsed + 1;
            }
            return;
        } else {
            t22 = t16->states[t18 - 1];
            if (t22 && t16->eventsBuffer.poolUsed < t16->eventsBuffer.poolSize) {
                t16->eventsBuffer.eventsPool[t16->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t16->eventsBuffer.eventsPool[t16->eventsBuffer.end].fromState = t22;
                t16->eventsBuffer.eventsPool[t16->eventsBuffer.end].toState = 0;
                t16->eventsBuffer.eventsPool[t16->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t23 = t16->eventsBuffer.end + 1;
                t16->eventsBuffer.end = t23;
                if (t23 > t16->eventsBuffer.poolSize) {
                    t16->eventsBuffer.end = 0;
                }
                t16->eventsBuffer.poolUsed = t16->eventsBuffer.poolUsed + 1;
            }
            return;
        }
    } else {
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8012E000, size 0x144, line 375. Compiles, but does not match the original code.
void zNPCStateStandardMain::Enter(zNPCBase *a0) {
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
    zNPCEntity *t2;
    zNPCSteeringOld *t1;
    eSteeringResultOld t3;
    xModelInstance *t4;
    float v6;
    float v7;
    eSteeringResultOld v5;
    eSteeringResultOld v4;
    eSteeringResultOld v3;
    eSteeringResultOld steeringResult;
    zNPCStateMachine *t5;
    int t6;
    int t7;
    int v1;
    int v2;
    zNPCStateOld *t9;
    t1 = a0->npcSteeringOld;
    t2 = a0->npcEntity;
    t3 = t1->ApplySteering(t2, a1);
    switch (this->curStatus) {
    case (JumpState)1:
        t1->SetSteeringParams(&this->jumpStartEndSteeringParams);
        t1->SetFacing(&this->destination);
        t2->SetAnimState(this->jumpStartAnimStateID, 0.1f, 0, 0);
        this->curStatus = (JumpState)2;
        return;
    case (JumpState)2: {
        t4 = t2->model;
        if (t4 && t4->Anim && t4->Anim->Single && t4->Anim->Single->State) {
            v6 = t4->Anim->Single->Time;
        } else {
            v6 = 0.0f;
        }
        if (t4 && t4->Anim && t4->Anim->Single && t4->Anim->Single->State) {
            v7 = t4->Anim->Single->State->Data->Duration;
        } else {
            v7 = 0.0f;
        }
        if (v6 > v7 - 0.16666667f) {
            t1->SetSteeringParams(&this->jumpInAirSteeringParams);
            t1->SetDestination(&this->destination);
            t2->SetAnimState(this->jumpInAirAnimStateID, 0.1f, 0, 0);
            this->curStatus = (JumpState)3;
        }
        return;
    }
    case (JumpState)3:
        if (t3 == 1) {
            t1->SetSteeringParams(&this->jumpStartEndSteeringParams);
            t2->SetAnimState(this->jumpLandAnimStateID, 0.16666667f, 0, 0);
            this->curStatus = (JumpState)4;
        }
        return;
    case (JumpState)4: {
        if (t2->model && t2->model->Anim && t2->model->Anim->Single && t2->model->Anim->Single->State && t2->model->Anim->Single->State->Data) {
            if (this->jumpLandAnimStateID && this->jumpLandAnimStateID != t2->model->Anim->Single->State->ID) {
                v4 = (eSteeringResultOld)0;
            } else {
                if (t2->model->Anim->Single->State->Flags & 112) {
                    v3 = (eSteeringResultOld)0;
                } else {
                    if (t2->model->Anim->Single->Time >= t2->model->Anim->Single->State->Data->Duration && 0.0f == t2->model->Anim->Single->CurrentSpeed) {
                        steeringResult = (eSteeringResultOld)1;
                    } else {
                        steeringResult = (eSteeringResultOld)0;
                    }
                    v3 = steeringResult;
                }
                v4 = v3;
            }
            v5 = v4;
        } else {
            v5 = (eSteeringResultOld)0;
        }
        if (v5) {
            this->curStatus = (JumpState)5;
        }
        return;
    }
    case (JumpState)5: {
        t5 = this->stateMachine;
        t6 = this->stateEnum;
        t7 = t5->numberOfStates;
        if (t7 > 0) {
            v1 = 0;
            v2 = 0;
            for (int i8 = 0; i8 < t7; i8++) {
                if (t6 == *(int *)*(int *)((char *)t5->states + v2)) {
                    v2 = (int)t5->states[v1];
                    goto lab45_1;
                }
                v1++;
                v2 += 4;
            }
            v2 = (int)t5->states[t7 - 1];
            lab45_1:;
            if (v2 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = (zNPCStateOld *)v2;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = 0;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                ++t5->eventsBuffer.end;
                if (t5->eventsBuffer.end > t5->eventsBuffer.poolSize) {
                    t5->eventsBuffer.end = 0;
                }
                t5->eventsBuffer.poolUsed = t5->eventsBuffer.poolUsed + 1;
            }
            return;
        } else {
            t9 = t5->states[t7 - 1];
            if (t9 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = t9;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = 0;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                ++t5->eventsBuffer.end;
                if (t5->eventsBuffer.end > t5->eventsBuffer.poolSize) {
                    t5->eventsBuffer.end = 0;
                }
                t5->eventsBuffer.poolUsed = t5->eventsBuffer.poolUsed + 1;
            }
            return;
        }
        break;
    }
    default: {
        return;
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

#ifdef NON_MATCHING
// 0x8012E5E0, size 0x1D8, line 522. Compiles, but does not match the original code.
void zNPCStateStandardCustomAnimation::SetupAnimByIndex(int animationPostfix, float blendTime, float animStartTime, const zStandardStatesLeanData *leanData) {
    char customName[20];
    zNPCEntity *t1;
    zNPCEntity *t5;
    int v2;
    unsigned int t2;
    xAnimTable *t3;
    xAnimState *t4;
    unsigned int t6;
    sprintf(customName, "CUSTOM_%d", animationPostfix);
    t1 = this->stateMachine->owner->npcEntity;
    v2 = 0;
    if (t1->model && t1->model->Anim && t1->model->Anim->Table) {
        t2 = xStrHash(customName);
        t3 = t1->model->Anim->Table;
        t4 = xAnimTableGetStateID(t3, t2);
        if (t4 && !(t4->UserFlags & 0x40000000)) {
            v2 = 1;
        }
    }
    if (!v2) {
        sprintf(customName, "CUSTOM_%d", 0);
        t5 = this->stateMachine->owner->npcEntity;
        if (t5->model && t5->model->Anim && t5->model->Anim->Table) {
            xAnimTableGetStateID(t5->model->Anim->Table, xStrHash(customName));
        }
    }
    this->animStateID = xStrHash(customName);
    this->blendTime = blendTime;
    this->animStartTime = animStartTime;
    if (leanData) {
        this->stateFlags = this->stateFlags | 32;
        this->leanData = *leanData;
    }
    t6 = this->stateFlags;
    this->steeringParams.turnSpringK = 10.0f;
    this->stateFlags = t6 | 1;
    this->steeringParams.steeringType = (eSteeringType)1;
    this->steeringParams.frictionK = 20.0f;
    this->steeringParams.wanderOn = false;
    this->steeringParams.frictionOn = true;
}
#endif

#ifdef NON_MATCHING
// 0x8012E7C0, size 0x35C, line 550. Compiles, but does not match the original code.
void zNPCStateStandardCustomSequence::SetupAnimByIndex(int sequenceNumber, float blendTime, float animStartTime, const zStandardStatesLeanData *leanData) {
    sprintf(this->sequenceLoop, "SEQUENCE_%d_LOOP", sequenceNumber);
    zNPCEntity *t1 = this->stateMachine->owner->npcEntity;
    int v2 = 0;
    if (t1->model && t1->model->Anim && t1->model->Anim->Table) {
        unsigned int t2 = xStrHash(this->sequenceLoop);
        xAnimTable *t3 = t1->model->Anim->Table;
        xAnimState *t4 = xAnimTableGetStateID(t3, t2);
        int v1 = 0;
        if (t4 && !(t4->UserFlags & 0x40000000)) {
            v1 = 1;
        }
        v2 = v1;
    }
    if (!v2) {
        sprintf(this->sequenceLoop, "SEQUENCE_%d_LOOP", 0);
        zNPCEntity *t5 = this->stateMachine->owner->npcEntity;
        if (t5->model && t5->model->Anim && t5->model->Anim->Table) {
            xAnimTableGetStateID(t5->model->Anim->Table, xStrHash(this->sequenceLoop));
        }
    }
    sprintf(this->sequenceEnter, "SEQUENCE_%d_ENTER", sequenceNumber);
    zNPCEntity *t6 = this->stateMachine->owner->npcEntity;
    int v4 = 0;
    if (t6->model && t6->model->Anim && t6->model->Anim->Table) {
        unsigned int t7 = xStrHash(this->sequenceEnter);
        xAnimTable *t8 = t6->model->Anim->Table;
        xAnimState *t9 = xAnimTableGetStateID(t8, t7);
        int v3 = 0;
        if (t9 && !(t9->UserFlags & 0x40000000)) {
            v3 = 1;
        }
        v4 = v3;
    }
    if (!v4) {
        this->sequenceEnter[0] = 0;
    }
    sprintf(this->sequenceExit, "SEQUENCE_%d_EXIT", sequenceNumber);
    zNPCEntity *t10 = this->stateMachine->owner->npcEntity;
    int v6 = 0;
    if (t10->model && t10->model->Anim && t10->model->Anim->Table) {
        unsigned int t11 = xStrHash(this->sequenceExit);
        xAnimTable *t12 = t10->model->Anim->Table;
        xAnimState *t13 = xAnimTableGetStateID(t12, t11);
        int v5 = 0;
        if (t13 && !(t13->UserFlags & 0x40000000)) {
            v5 = 1;
        }
        v6 = v5;
    }
    if (!v6) {
        this->sequenceExit[0] = 0;
    }
    if (this->sequenceEnter[0]) {
        this->animStateID = xStrHash(this->sequenceEnter);
        this->blendTime = blendTime;
        this->animStartTime = animStartTime;
        if (leanData) {
            this->stateFlags = this->stateFlags | 32;
            this->leanData = *leanData;
        }
        unsigned int t14 = this->stateFlags;
        this->currentPhase = 0;
        this->stateFlags = t14 | 1;
    } else {
        this->animStateID = xStrHash(this->sequenceLoop);
        this->blendTime = blendTime;
        this->animStartTime = animStartTime;
        if (leanData) {
            this->stateFlags = this->stateFlags | 32;
            this->leanData = *leanData;
        }
        unsigned int t15 = this->stateFlags;
        this->currentPhase = 1;
        this->stateFlags = t15 | 1;
    }
    this->steeringParams.turnSpringK = 10.0f;
    this->steeringParams.steeringType = (eSteeringType)1;
    this->steeringParams.frictionK = 20.0f;
    this->steeringParams.wanderOn = false;
    this->steeringParams.frictionOn = true;
}
#endif

#ifdef NON_MATCHING
// 0x8012EB20, size 0x660, line 596. Compiles, but does not match the original code.
void zNPCStateStandardCustomSequence::Update(zNPCBase *owner, float dt) {
    zNPCEntity *t1;
    zNPCEntity *t7;
    float t12;
    unsigned int t2;
    xModelInstance *t3;
    int v4;
    int v3;
    int v2;
    int v1;
    int t4;
    xModelInstance *t5;
    unsigned int t6;
    int v8;
    int v7;
    int v6;
    int v5;
    int v12;
    int v11;
    int v10;
    int v9;
    float v17;
    xEntFrame *t8;
    float t9;
    float t10;
    float t11;
    float v16;
    float v13;
    float v14;
    float t13;
    float v15;
    float t14;
    float t15;
    float t16;
    float v18;
    float v25;
    float t17;
    float v19;
    float v21;
    float v20;
    float t18;
    float v22;
    float v24;
    float v23;
    xModelInstance *t19;
    unsigned int t20;
    xModelInstance *t21;
    int v29;
    int v28;
    int v27;
    int v26;
    zNPCStateMachine *t22;
    int t23;
    int t24;
    int v30;
    int v31;
    zNPCStateOld **t26;
    int t27;
    zNPCStateOld *t28;
    int t29;
    t1 = owner->npcEntity;
    t2 = this->animStateID;
    t3 = t1->model;
    if (t3 && t3->Anim && t3->Anim->Single && t3->Anim->Single->State && t3->Anim->Single->State->Data) {
        if (t2 && t2 != t3->Anim->Single->State->ID) {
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
        t4 = this->currentPhase;
        if (t4) {
            if (t4 == 1) {
                if (this->sequenceExit[0]) {
                    t1->SetAnimState(xStrHash(this->sequenceExit), 0.1f, 0, 0);
                }
                t5 = t1->model;
                t6 = this->animStateID;
                if (t5 && t5->Anim && t5->Anim->Single && t5->Anim->Single->State && t5->Anim->Single->State->Data) {
                    if (t6 && t6 != t5->Anim->Single->State->ID) {
                        v7 = 0;
                    } else {
                        if (t5->Anim->Single->State->Flags & 112) {
                            v6 = 0;
                        } else {
                            if (t5->Anim->Single->Time >= t5->Anim->Single->State->Data->Duration && 0.0f == t5->Anim->Single->CurrentSpeed) {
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
            }
        } else {
            if (t3 && t3->Anim && t3->Anim->Single && t3->Anim->Single->State && t3->Anim->Single->State->Data) {
                if (t2 && t2 != t3->Anim->Single->State->ID) {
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
        }
    }
    if (this->stateFlags & 2) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 32) {
        t7 = owner->npcEntity;
        if (dt < 1e-05f) {
            v17 = 0.0f;
        } else {
            t8 = t7->frame;
            t9 = t8->mat.at.z;
            t10 = t8->mat.at.x;
            t11 = t8->oldmat.at.x * t10 + t8->oldmat.at.z * t9;
            t12 = t8->oldmat.right.x * t10 + t8->oldmat.right.z * t9;
            if (1.0f == t11) {
                v16 = 0.0f;
            } else {
                if (t11 > 1.0f) {
                    v13 = 1.0f;
                } else {
                    v13 = t11;
                }
                if (v13 < -1.0f) {
                    v14 = -1.0f;
                } else {
                    v14 = v13;
                }
                t13 = (float)acos(v14);
                if (t12 < 0.0f) {
                    v15 = t13 * -1.0f;
                } else {
                    v15 = t13;
                }
                v16 = v15 * (1.0f / dt);
            }
            v17 = v16;
        }
        t14 = -v17;
        t15 = this->leanData.leanMinTurnRate;
        t16 = this->leanData.leanMaxTurnRate - t15;
        if (t16 < 1e-05f) {
            v18 = 1e-05f;
        } else {
            v18 = t16;
        }
        if (t14 > 0.0f) {
            t17 = (t14 - t15) / v18;
            if (t17 < 1.0f) {
                v19 = t17;
            } else {
                v19 = 1.0f;
            }
            if (0.0f > v19) {
                v21 = 0.0f;
            } else {
                if (t17 < 1.0f) {
                    v20 = t17;
                } else {
                    v20 = 1.0f;
                }
                v21 = v20;
            }
            v25 = v21;
        } else {
            t18 = (t14 + t15) / v18;
            if (t18 < 0.0f) {
                v22 = t18;
            } else {
                v22 = 0.0f;
            }
            if (-1.0f > v22) {
                v24 = -1.0f;
            } else {
                if (t18 < 0.0f) {
                    v23 = t18;
                } else {
                    v23 = 0.0f;
                }
                v24 = v23;
            }
            v25 = v24;
        }
        t19 = t7->model;
        if (t19 && t19->Anim && t19->Anim->Single) {
            t19->Anim->Single->BilinearLerp[0] = 1.0f + v25;
        }
    }
    t20 = this->animStateID;
    t21 = owner->npcEntity->model;
    if (t21 && t21->Anim && t21->Anim->Single && t21->Anim->Single->State && t21->Anim->Single->State->Data) {
        if (t20 && t20 != t21->Anim->Single->State->ID) {
            v28 = 0;
        } else {
            if (t21->Anim->Single->State->Flags & 112) {
                v27 = 0;
            } else {
                if (t21->Anim->Single->Time >= t21->Anim->Single->State->Data->Duration && 0.0f == t21->Anim->Single->CurrentSpeed) {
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
        t22 = this->stateMachine;
        t23 = this->stateEnum;
        t24 = t22->numberOfStates;
        if (t24 > 0) {
            v30 = 0;
            v31 = 0;
            for (int i25 = 0; i25 < t24; i25++) {
                t26 = t22->states;
                if (t23 == *(int *)*(int *)((char *)t26 + v31)) {
                    v31 = (int)t26[v30];
                    goto lab110_1;
                }
                v30++;
                v31 += 4;
            }
            v31 = (int)t22->states[t24 - 1];
            lab110_1:;
            if (v31 && t22->eventsBuffer.poolUsed < t22->eventsBuffer.poolSize) {
                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].fromState = (zNPCStateOld *)v31;
                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].toState = 0;
                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t27 = t22->eventsBuffer.end + 1;
                t22->eventsBuffer.end = t27;
                if (t27 > t22->eventsBuffer.poolSize) {
                    t22->eventsBuffer.end = 0;
                }
                t22->eventsBuffer.poolUsed = t22->eventsBuffer.poolUsed + 1;
            }
            return;
        } else {
            t28 = t22->states[t24 - 1];
            if (t28 && t22->eventsBuffer.poolUsed < t22->eventsBuffer.poolSize) {
                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].fromState = t28;
                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].toState = 0;
                t22->eventsBuffer.eventsPool[t22->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t29 = t22->eventsBuffer.end + 1;
                t22->eventsBuffer.end = t29;
                if (t29 > t22->eventsBuffer.poolSize) {
                    t22->eventsBuffer.end = 0;
                }
                t22->eventsBuffer.poolUsed = t22->eventsBuffer.poolUsed + 1;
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

// 0x8012F2F0, size 0x384, line 665
// TODO: void zNPCStateStandardIdle::Update(zNPCBase *, float)

#ifdef NON_MATCHING
// 0x8012F680, size 0x11C, line 696. Compiles, but does not match the original code.
void zNPCStateStandardTeleport::Update(zNPCBase *a0, float a1) {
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
