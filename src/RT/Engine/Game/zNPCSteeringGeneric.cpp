// 0x80135D90, size 0xD4, line 132
void zNPCSteeringGeneric::Attached(const zNPCStatus *a0) {
    if (!this->steeringParameters) {
        this->steeringParameters = &gDefaultSteeringBasicParams;
    }
    this->prevWanderDir = xVec3::m_UnitAxisZ;
    xVec3Copy(&this->prevRandomizerDir, &xVec3::m_UnitAxisZ);
    this->destination = 0;
    this->facingPos = 0;
    this->destinationVel = 0;
    this->steeringParametersChanged = false;
    this->wallNetDestination.isValid = false;
    this->wallNetNav.calculateDirAndDist = false;
    this->wallNetNav.validSolutionFound = false;
    this->wallNetNav.destinationIsOnDirectPath = false;
    this->wallNetNav.startIsOutsideOfWallNet = false;
    this->wallNetNav.destIsOutsideOfWallNet = false;
    this->wallNetNav.edgeWallNet = 0;
    this->wallNetNav.triWallNet = 0;
    this->wallNetNav.edgeID = 4097;
    this->wallNetNav.triID = 255;
    this->PIDController.Reset(this->steeringParameters->PIDControllerP, this->steeringParameters->PIDControllerI, this->steeringParameters->PIDControllerD);
    this->jumpParabolaInit = false;
}

// 0x80135E70, size 0x120, line 157
static inline float AllAttached_inl1(float t2, zNPCSteeringGeneric *t3) {
    t3->oldAcc = xVec3::m_Null;
    if (t3->owner->npcAsset->WallNet.internalUid) {
        xBase *b = zSceneFindObject(t3->owner->npcAsset->WallNet.internalUid);
        if (b && b->baseType == 1237647360) {
            t3->wallNetPosition.SetupPosition(t3->owner->npcEntity->frame->mat.pos, (const zWallNet *)b);
            if (t3->destination) {
                zNPCEntity *t4 = t3->owner->npcEntity;
                t2 = t4->npcBound.extent.x > t4->npcBound.extent.z ? t4->npcBound.extent.x : t4->npcBound.extent.z;
                t3->wallNetDestination.SetupPosition(*t3->destination, t3->wallNetPosition.curWallNet, t2);
            }
        }
    } else {
        t3->wallNetPosition.SetOutOfWallNet();
    }
    return t2;
}
void zNPCSteeringGeneric::AllAttached() {
    float t1 = this->owner->npcEntity->frame->mat.at.z;
    this->turnSpring.mGoal = t1 = xAngleClampFast((float)atan2(this->owner->npcEntity->frame->mat.at.x, t1));
    this->turnSpring.mCurrent = (float)this->turnSpring.mGoal;
    this->turnSpring.mVelocity = 0.0f;
    this->acc = xVec3::m_Null;
    float &t5 = t1;
    t5 = AllAttached_inl1(t5, this);
}

// 0x80135F90, size 0x84, line 202
void zNPCSteeringGeneric::SetSteeringParams(zNPCSteeringParams *a0) {
    this->steeringParameters = (zNPCSteeringGenericParams *)a0;
    this->destination = 0;
    this->facingPos = 0;
    this->destinationVel = 0;
    this->steeringParametersChanged = true;
    this->wallNetDestination.isValid = false;
    this->wallNetNav.calculateDirAndDist = false;
    this->wallNetNav.validSolutionFound = false;
    this->wallNetNav.destinationIsOnDirectPath = false;
    this->wallNetNav.startIsOutsideOfWallNet = false;
    this->wallNetNav.destIsOutsideOfWallNet = false;
    this->wallNetNav.edgeWallNet = 0;
    this->wallNetNav.triWallNet = 0;
    this->wallNetNav.edgeID = 4097;
    this->wallNetNav.triID = 255;
    switch (((zNPCSteeringGenericParams *)a0)->steeringType) {
    default:
        return;
    case (eSteeringType)8:
        this->PIDController.Reset(((zNPCSteeringGenericParams *)a0)->PIDControllerP, ((zNPCSteeringGenericParams *)a0)->PIDControllerI, ((zNPCSteeringGenericParams *)a0)->PIDControllerD);
        return;
    case (eSteeringType)10:
        this->jumpParabolaInit = false;
        return;
    }
}

// 0x80136020, size 0x44, line 226
void zNPCSteeringGeneric::SetDestination(const xVec3 *a0) {
    zWallNet *t1 = this->wallNetPosition.curWallNet;
    zNPCEntity *t2 = this->owner->npcEntity;
    this->destination = (xVec3 *)a0;
    if (t1) {
        float v1;
        if (t2->npcBound.extent.x > t2->npcBound.extent.z) {
            float x128 = t2->npcBound.extent.x;
            v1 = x128;
        } else {
            v1 = t2->npcBound.extent.z;
        }
        this->wallNetDestination.SetupPosition(*a0, t1, v1);
        return;
    } else {
        this->wallNetDestination.isValid = false;
        return;
    }
}

// 0x80136070, size 0xC, line 248
void zNPCSteeringGeneric::Detached(zNPCStatus *a0) {
    this->steeringParameters = 0;
}

// 0x80136080, size 0x4, line 253
void zNPCSteeringGeneric::Reset(const zNPCStatus *a0) {
}

// 0x80136090, size 0xEC, line 257
static inline float SystemEvent_inl1() {
    float v2;
    return v2;
}
static inline xBase *SystemEvent_inl2(int *t1, Sext::EventAny *t2) {
    xBase *v1 = 0;
    if (t2 && (unsigned int)((EventActionSwitchWallNet *)t2)->paramWidgetAssetID.internalUid | *t1) {
        v1 = zSceneFindObject(((EventActionSwitchWallNet *)t2)->paramWidgetAssetID.internalUid);
        if (!v1) {
            v1 = (xBase *)xSTFindAsset(((EventActionSwitchWallNet *)t2)->paramWidgetAssetID.internalUid, 0);
        }
    }
    return v1;
}
bool zNPCSteeringGeneric::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *genericParams) {
    if (a2 == 0x6a4e593b) {
        xBase *v1 = SystemEvent_inl2((int *)genericParams, genericParams);
        if (!v1 || v1->baseType != 0x49c50000) {
            return true;
        } else {
            float t3 = this->owner->npcEntity->npcBound.extent.x;
            float v2 = SystemEvent_inl1();
            v2 = xmax(t3, this->owner->npcEntity->npcBound.extent.z);
            this->wallNetDestination.SwitchWallNet((const zWallNet *)v1, v2);
            this->wallNetPosition.SwitchWallNet((const zWallNet *)v1);
            return false;
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 0x80136180, size 0x36C, line 387. Compiles, but does not match the original code.
bool zNPCSteeringGeneric::TurnToFaceXZ(zNPCEntity *a0, const xVec3 *a1, float a2, float a3) {
    xVec3 tmp1;
    xVec3 targetV;
    xEntFrame *t6;
    float t20;
    float t5;
    float t17;
    float v2;
    float t18;
    float currentYaw;
    float t28;
    float t2;
    float t4;
    float t19;
    float t32;
    float t34;
    float t3;
    float t12;
    float t15;
    float t21;
    float t27;
    float t33;
    float t36;
    float t13;
    float t29;
    float t39;
    float t11;
    float t23;
    float t35;
    float t9;
    float t22;
    float t37;
    float t7;
    float t14;
    float t24;
    float t25;
    float v4;
    float t26;
    float v3;
    xEntFrame *t30;
    float t38;
    float t10;
    float t31;
    float t8;
    float t16;
    *((int *)&targetV) = *(int *)a1;
    t2 = targetV.x;
    *(int *)((char *)&targetV + 0x8) = *(int *)((char *)a1 + 0x8);
    t3 = t2 * t2 + 0.0f * 0.0f;
    t4 = targetV.z;
    *(int *)((char *)&targetV + 0x4) = *(int *)((char *)a1 + 0x4);
    t5 = t4 * t4 + t3;
    targetV.y = 0.0f;
    if (t5 < 0.1f) {
        return true;
    }
    t6 = a0->frame;
    t7 = t6->mat.at.y;
    t8 = 1.0f / (t5 * xrsqrt(t5));
    t9 = t6->mat.at.x;
    t10 = targetV.y * t8;
    t11 = t6->mat.at.z;
    t12 = targetV.x * t8;
    t13 = targetV.z * t8;
    targetV.y = t10;
    t14 = t7 * t10;
    targetV.x = t12;
    targetV.z = t13;
    if (t11 * t13 + (t9 * t12 + t14) > 0.9999f) {
        return true;
    }
    this->turnSpring.mResponse = a3;
    t15 = (float)atan2(t12, t13);
    t16 = xAngleClampFast(t15);
    this->turnSpring.mGoal = t16;
    if (a3 < 100.0f) {
        t17 = (float)t16 - this->turnSpring.mCurrent;
        if (t17 < -3.1415927f) {
            t18 = 6.2831855f + t17;
            v2 = t18;
        } else {
            if (t17 >= 3.1415927f) {
                currentYaw = t17 - 6.2831855f;
            } else {
                currentYaw = t17;
            }
            v2 = currentYaw;
        }
        if (fabsf(this->turnSpring.mVelocity) > this->turnSpring.mVelocitySaveMax) {
            this->turnSpring.mVelocitySaveMax = fabsf(this->turnSpring.mVelocity);
        }
        t19 = this->turnSpring.mVelocityMax;
        if (0.0f != t19 && fabsf(this->turnSpring.mVelocity) > t19) {
            if (this->turnSpring.mVelocity < 0.0f) {
                this->turnSpring.mVelocity = -t19;
            } else {
                this->turnSpring.mVelocity = t19;
            }
        }
        t20 = this->turnSpring.mResponse;
        t21 = -t20 * a2;
        t22 = (float)exp(t21);
        t23 = t20 * v2 + this->turnSpring.mVelocity;
        t24 = t22 * (t23 * a2 + v2);
        t25 = this->turnSpring.mGoal - t24;
        this->turnSpring.mVelocity = t23 * t22 - t20 * t24;
        if (t25 < 0.0f) {
            t26 = 6.2831855f + t25;
            v4 = t26;
        } else {
            if (t25 >= 6.2831855f) {
                v3 = t25 - 6.2831855f;
            } else {
                v3 = t25;
            }
            v4 = v3;
        }
        this->turnSpring.mCurrent = v4;
    } else {
        t27 = (float)t16;
        this->turnSpring.mVelocity = 0.0f;
        this->turnSpring.mCurrent = t27;
    }
    t28 = this->turnSpring.mCurrent;
    t29 = (float)sin(t28);
    tmp1.y = 0.0f;
    tmp1.x = t29;
    t30 = a0->frame;
    t31 = (float)cos(t28);
    t30->mat.at.x = tmp1.x;
    t30->mat.at.y = tmp1.y;
    t32 = tmp1.x;
    t30->mat.at.z = t31;
    t33 = -t32;
    t30->mat.up = xVec3::m_UnitAxisY;
    t30->mat.right.x = t31;
    t34 = targetV.y;
    t30->mat.right.y = 0.0f;
    t35 = targetV.x;
    t30->mat.right.z = t33;
    t36 = targetV.z;
    t37 = t6->mat.at.x;
    t38 = t6->mat.at.y * t34;
    t39 = t6->mat.at.z;
    tmp1.z = t31;
    if (t39 * t36 + (t37 * t35 + t38) > 0.9999f) {
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x801364F0, size 0x3F0, line 446. Compiles, but does not match the original code.
eSteeringResultOld zNPCSteeringGeneric::ApplySteering(zNPCEntity *npcEnt, float dt) {
    this->oldAcc = this->acc;
    this->acc = xVec3::m_Null;
    zSteeringGenericDynamics steeringDynamics;
    steeringDynamics.npcEnt = npcEnt;
    steeringDynamics.oldPos = &((const zNPCEntity *)npcEnt)->frame->oldmat.pos;
    steeringDynamics.pos = &((const zNPCEntity *)npcEnt)->frame->mat.pos;
    steeringDynamics.oldVel = &((const zNPCEntity *)npcEnt)->frame->oldvel;
    steeringDynamics.vel = &((const zNPCEntity *)npcEnt)->frame->vel;
    steeringDynamics.heading = &npcEnt->frame->mat.at;
    float v2;
    if (npcEnt->npcBound.extent.x > npcEnt->npcBound.extent.z) {
        v2 = npcEnt->npcBound.extent.x;
    } else {
        v2 = npcEnt->npcBound.extent.z;
    }
    steeringDynamics.boundRadiusXZ = v2;
    steeringDynamics.curResult = (eSteeringResultOld)0;
    this->wallNetPosition.UpdatePosition(npcEnt->frame->mat.pos);
    xVec3 dVel;
    xVec3 facing;
    this->CalculateAcc(this->acc, steeringDynamics, dt);
    float t1 = (this->acc.z + this->oldAcc.z) * (0.5f * dt) + ((const zNPCEntity *)npcEnt)->frame->oldvel.z;
    float t2 = this->steeringParameters->maxSpeedXZ;
    float t3 = ((this->acc.x + this->oldAcc.x) * (0.5f * dt) + ((const zNPCEntity *)npcEnt)->frame->oldvel.x) * ((this->acc.x + this->oldAcc.x) * (0.5f * dt) + ((const zNPCEntity *)npcEnt)->frame->oldvel.x) + t1 * t1;
    float t4 = this->steeringParameters->maxSpeedDownY;
    float t5 = (this->acc.y + this->oldAcc.y) * (0.5f * dt) + ((const zNPCEntity *)npcEnt)->frame->oldvel.y;
    xVec3 tmp1;
    tmp1.x = (this->acc.x + this->oldAcc.x) * (0.5f * dt) + ((const zNPCEntity *)npcEnt)->frame->oldvel.x;
    tmp1.y = t5;
    tmp1.z = t1;
    if (t3 > t2 * t2) {
        float t6 = t2 / (t3 * xrsqrt(t3));
        tmp1.x *= t6;
        tmp1.z *= t6;
    }
    if (tmp1.y < -t4) {
        tmp1.y = -t4;
    }
    npcEnt->frame->vel = tmp1;
    int v3 = 0;
    dVel = xVec3::m_Null;
    if (this->steeringParametersChanged && this->steeringParameters->forceInitialSpeed) {
        v3 = 1;
        float t7 = xVec3::m_Null.y + (steeringDynamics.heading->y * this->steeringParameters->initialSpeed - steeringDynamics.vel->y);
        float t8 = xVec3::m_Null.z + (steeringDynamics.heading->z * this->steeringParameters->initialSpeed - steeringDynamics.vel->z);
        dVel.x = xVec3::m_Null.x + (steeringDynamics.heading->x * this->steeringParameters->initialSpeed - steeringDynamics.vel->x);
        dVel.y = t7;
        dVel.z = t8;
    }
    if (this->steeringParameters->frictionOn) {
        if (this->GetFrictionDVel(dVel, steeringDynamics, dt)) {
            v3 = 1;
        }
    }
    if (v3) {
        xEntFrame *t9 = npcEnt->frame;
        t9->vel.x += dVel.x;
        t9->vel.y += dVel.y;
        t9->vel.z += dVel.z;
    }
    this->CalculateFacing(facing, steeringDynamics, dt);
    this->TurnToFaceXZ(npcEnt, &facing, dt, this->steeringParameters->turnSpringK);
    npcEnt->UpdateWithVelocity(dt);
    if (this->steeringParametersChanged) {
        this->steeringParametersChanged = false;
    }
    return steeringDynamics.curResult;
}
#endif

#ifdef NON_MATCHING
// 0x801368F0, size 0x570, line 508. Compiles, but does not match the original code.
void zNPCSteeringGeneric::CalculateAcc(xVec3 &acc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    acc.operator=(xVec3::m_Null);
    float accMagXZ;
    accMagXZ = 0.0f;
    zNPCSteeringGenericParams *t1 = this->Params();
    xVec3 mainAcc;
    xVec3 wanderAcc;
    float wanderMagXZ;
    switch (t1->steeringType) {
    case (eSteeringType)3: {
        if (t1->gravityOn && globals.sceneCur->flags & 1) {
            acc.y = globals.sceneCur->gravity;
        }
        xVec3 CircleAvoidanceAcc;
        float CircleAvoidanceMag;
        if (!t1->wallAvoidanceOn) {
            if (!t1->circleAvoidanceOn) {
                wanderMagXZ = this->GetSeekAcc(mainAcc, steeringDynamics, dt);
                float t2 = t1->maxAcc;
                if (!this->AccumulateVecXZ(acc, accMagXZ, t2, mainAcc, wanderMagXZ) && t1->wanderOn) {
                    wanderMagXZ = this->GetWanderAcc(wanderAcc, steeringDynamics, dt);
                    float t3 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t3, wanderAcc, wanderMagXZ)) {
                    }
                }
            } else {
                CircleAvoidanceMag = this->GetCircleAvoidanceAcc(CircleAvoidanceAcc, steeringDynamics, dt);
                float t4 = t1->maxAcc;
                if (!this->AccumulateVecXZ(acc, accMagXZ, t4, CircleAvoidanceAcc, CircleAvoidanceMag)) {
                    wanderMagXZ = this->GetSeekAcc(mainAcc, steeringDynamics, dt);
                    float t5 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t5, mainAcc, wanderMagXZ) && t1->wanderOn) {
                        wanderMagXZ = this->GetWanderAcc(wanderAcc, steeringDynamics, dt);
                        float t6 = t1->maxAcc;
                        if (!this->AccumulateVecXZ(acc, accMagXZ, t6, wanderAcc, wanderMagXZ)) {
                        }
                    }
                }
            }
        } else {
            xVec3 WallAvoidanceAcc;
            float WallAvoidanceMag = this->GetWallAvoidanceAcc(WallAvoidanceAcc, steeringDynamics, dt);
            float t7 = t1->maxAcc;
            if (!this->AccumulateVecXZ(acc, accMagXZ, t7, WallAvoidanceAcc, WallAvoidanceMag)) {
                if (!t1->circleAvoidanceOn) {
                    wanderMagXZ = this->GetSeekAcc(mainAcc, steeringDynamics, dt);
                    float t8 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t8, mainAcc, wanderMagXZ) && t1->wanderOn) {
                        wanderMagXZ = this->GetWanderAcc(wanderAcc, steeringDynamics, dt);
                        float t9 = t1->maxAcc;
                        if (!this->AccumulateVecXZ(acc, accMagXZ, t9, wanderAcc, wanderMagXZ)) {
                        }
                    }
                } else {
                    CircleAvoidanceMag = this->GetCircleAvoidanceAcc(CircleAvoidanceAcc, steeringDynamics, dt);
                    float t10 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t10, CircleAvoidanceAcc, CircleAvoidanceMag)) {
                        wanderMagXZ = this->GetSeekAcc(mainAcc, steeringDynamics, dt);
                        float t11 = t1->maxAcc;
                        if (!this->AccumulateVecXZ(acc, accMagXZ, t11, mainAcc, wanderMagXZ) && t1->wanderOn) {
                            wanderMagXZ = this->GetWanderAcc(wanderAcc, steeringDynamics, dt);
                            float t12 = t1->maxAcc;
                            if (!this->AccumulateVecXZ(acc, accMagXZ, t12, wanderAcc, wanderMagXZ)) {
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    case (eSteeringType)8: {
        if (t1->gravityOn && globals.sceneCur->flags & 1) {
            acc.y = globals.sceneCur->gravity;
        }
        if (!t1->circleAvoidanceOn) {
            wanderMagXZ = this->GetArriveAcc(mainAcc, steeringDynamics, dt);
            float t13 = t1->maxAcc;
            if (!this->AccumulateVecXZ(acc, accMagXZ, t13, mainAcc, wanderMagXZ)) {
            }
        } else {
            xVec3 CircleAvoidanceAcc_2;
            float CircleAvoidanceMag_2 = this->GetCircleAvoidanceAcc(CircleAvoidanceAcc_2, steeringDynamics, dt);
            float t14 = t1->maxAcc;
            if (!this->AccumulateVecXZ(acc, accMagXZ, t14, CircleAvoidanceAcc_2, CircleAvoidanceMag_2)) {
                wanderMagXZ = this->GetArriveAcc(mainAcc, steeringDynamics, dt);
                float t15 = t1->maxAcc;
                if (!this->AccumulateVecXZ(acc, accMagXZ, t15, mainAcc, wanderMagXZ)) {
                }
            }
        }
        break;
    }
    case (eSteeringType)9: {
        if (t1->gravityOn && globals.sceneCur->flags & 1) {
            acc.y = globals.sceneCur->gravity;
        }
        wanderMagXZ = this->GetSeekDirAcc(mainAcc, steeringDynamics, dt);
        float t16 = t1->maxAcc;
        if (!this->AccumulateVecXZ(acc, accMagXZ, t16, mainAcc, wanderMagXZ)) {
        }
        break;
    }
    case (eSteeringType)1:
    case (eSteeringType)2:
        if (t1->gravityOn && globals.sceneCur->flags & 1) {
            acc.y = globals.sceneCur->gravity;
        }
        break;
    case (eSteeringType)4: {
        if (t1->gravityOn && globals.sceneCur->flags & 1) {
            acc.y = globals.sceneCur->gravity;
        }
        xVec3 CircleAvoidanceAcc_3;
        float CircleAvoidanceMag_3;
        if (!t1->wallAvoidanceOn) {
            if (!t1->circleAvoidanceOn) {
                wanderMagXZ = this->GetPursuitAcc(mainAcc, steeringDynamics, dt);
                float t17 = t1->maxAcc;
                if (!this->AccumulateVecXZ(acc, accMagXZ, t17, mainAcc, wanderMagXZ) && t1->wanderOn) {
                    wanderMagXZ = this->GetWanderAcc(wanderAcc, steeringDynamics, dt);
                    float t18 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t18, wanderAcc, wanderMagXZ)) {
                    }
                }
            } else {
                CircleAvoidanceMag_3 = this->GetCircleAvoidanceAcc(CircleAvoidanceAcc_3, steeringDynamics, dt);
                float t19 = t1->maxAcc;
                if (!this->AccumulateVecXZ(acc, accMagXZ, t19, CircleAvoidanceAcc_3, CircleAvoidanceMag_3)) {
                    wanderMagXZ = this->GetPursuitAcc(mainAcc, steeringDynamics, dt);
                    float t20 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t20, mainAcc, wanderMagXZ) && t1->wanderOn) {
                        wanderMagXZ = this->GetWanderAcc(wanderAcc, steeringDynamics, dt);
                        float t21 = t1->maxAcc;
                        if (!this->AccumulateVecXZ(acc, accMagXZ, t21, wanderAcc, wanderMagXZ)) {
                        }
                    }
                }
            }
        } else {
            xVec3 WallAvoidanceAcc_2;
            float WallAvoidanceMag_2 = this->GetWallAvoidanceAcc(WallAvoidanceAcc_2, steeringDynamics, dt);
            float t22 = t1->maxAcc;
            if (!this->AccumulateVecXZ(acc, accMagXZ, t22, WallAvoidanceAcc_2, WallAvoidanceMag_2)) {
                if (!t1->circleAvoidanceOn) {
                    wanderMagXZ = this->GetPursuitAcc(mainAcc, steeringDynamics, dt);
                    float t23 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t23, mainAcc, wanderMagXZ) && t1->wanderOn) {
                        wanderMagXZ = this->GetWanderAcc(wanderAcc, steeringDynamics, dt);
                        float t24 = t1->maxAcc;
                        if (!this->AccumulateVecXZ(acc, accMagXZ, t24, wanderAcc, wanderMagXZ)) {
                        }
                    }
                } else {
                    CircleAvoidanceMag_3 = this->GetCircleAvoidanceAcc(CircleAvoidanceAcc_3, steeringDynamics, dt);
                    float t25 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t25, CircleAvoidanceAcc_3, CircleAvoidanceMag_3)) {
                        wanderMagXZ = this->GetPursuitAcc(mainAcc, steeringDynamics, dt);
                        float t26 = t1->maxAcc;
                        if (!this->AccumulateVecXZ(acc, accMagXZ, t26, mainAcc, wanderMagXZ) && t1->wanderOn) {
                            wanderMagXZ = this->GetWanderAcc(wanderAcc, steeringDynamics, dt);
                            float t27 = t1->maxAcc;
                            if (!this->AccumulateVecXZ(acc, accMagXZ, t27, wanderAcc, wanderMagXZ)) {
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    case (eSteeringType)6:
    case (eSteeringType)7: {
        if (t1->gravityOn && globals.sceneCur->flags & 1) {
            acc.y = globals.sceneCur->gravity;
        }
        xVec3 CircleAvoidanceAcc_4;
        float CircleAvoidanceMag_4;
        if (!t1->wallAvoidanceOn) {
            if (!t1->circleAvoidanceOn) {
                wanderMagXZ = this->GetFleeAcc(mainAcc, steeringDynamics, dt);
                float t28 = t1->maxAcc;
                if (!this->AccumulateVecXZ(acc, accMagXZ, t28, mainAcc, wanderMagXZ)) {
                }
            } else {
                CircleAvoidanceMag_4 = this->GetCircleAvoidanceAcc(CircleAvoidanceAcc_4, steeringDynamics, dt);
                float t29 = t1->maxAcc;
                if (!this->AccumulateVecXZ(acc, accMagXZ, t29, CircleAvoidanceAcc_4, CircleAvoidanceMag_4)) {
                    wanderMagXZ = this->GetFleeAcc(mainAcc, steeringDynamics, dt);
                    float t30 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t30, mainAcc, wanderMagXZ)) {
                    }
                }
            }
        } else {
            xVec3 WallAvoidanceAcc_3;
            float WallAvoidanceMag_3 = this->GetWallAvoidanceAcc(WallAvoidanceAcc_3, steeringDynamics, dt);
            float t31 = t1->maxAcc;
            if (!this->AccumulateVecXZ(acc, accMagXZ, t31, WallAvoidanceAcc_3, WallAvoidanceMag_3)) {
                if (!t1->circleAvoidanceOn) {
                    wanderMagXZ = this->GetFleeAcc(mainAcc, steeringDynamics, dt);
                    float t32 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t32, mainAcc, wanderMagXZ)) {
                    }
                } else {
                    CircleAvoidanceMag_4 = this->GetCircleAvoidanceAcc(CircleAvoidanceAcc_4, steeringDynamics, dt);
                    float t33 = t1->maxAcc;
                    if (!this->AccumulateVecXZ(acc, accMagXZ, t33, CircleAvoidanceAcc_4, CircleAvoidanceMag_4)) {
                        wanderMagXZ = this->GetFleeAcc(mainAcc, steeringDynamics, dt);
                        float t34 = t1->maxAcc;
                        if (!this->AccumulateVecXZ(acc, accMagXZ, t34, mainAcc, wanderMagXZ)) {
                        }
                    }
                }
            }
        }
        break;
    }
    case (eSteeringType)5:
        if (t1->gravityOn && globals.sceneCur->flags & 1) {
            acc.y = globals.sceneCur->gravity;
        }
        break;
    }
}
#endif

// 0x80136E60, size 0x364, line 715
void zNPCSteeringGeneric::CalculateFacing(xVec3 &a0, zSteeringGenericDynamics &a1, float a2) {
    switch (this->steeringParameters->steeringType) {
    case (eSteeringType)1:
    case (eSteeringType)3:
    case (eSteeringType)4:
    case (eSteeringType)5:
    case (eSteeringType)7:
    case (eSteeringType)8: {
        if (this->facingPos) {
            a0.Sub(*this->facingPos, *a1.pos);
            return;
        }
        if (0.0f == this->steeringParameters->facingAccVelRatio) {
            a0 = *a1.vel;
            return;
        }
        a0.Lerp(*a1.vel, this->acc, this->steeringParameters->facingAccVelRatio);
        return;
    }
    case (eSteeringType)2:
    case (eSteeringType)9: {
        if (this->facingPos) {
            a0 = *this->facingPos;
            return;
        }
        if (0.0f == this->steeringParameters->facingAccVelRatio) {
            a0 = *a1.vel;
            return;
        }
        a0.Lerp(*a1.vel, this->acc, this->steeringParameters->facingAccVelRatio);
        return;
    }
    case (eSteeringType)6: {
        if (this->facingPos) {
            a0.Sub(*this->facingPos, *a1.pos);
            return;
        }
        if (0.0f == this->steeringParameters->facingAccVelRatio) {
            a0 = *a1.vel;
        } else {
            a0.Lerp(*a1.vel, this->acc, this->steeringParameters->facingAccVelRatio);
        }
        a0.Scale(-1.0f);
        return;
    }
    case (eSteeringType)10: {
        if (this->facingPos) {
            a0.Sub(*this->facingPos, *a1.pos);
            return;
        }
        if (!this->jumpParabolaInit) {
            a0 = xVec3::m_Null;
            return;
        }
        float t1 = this->parabola.maxTime;
        if (t1 - this->parabola.minTime < 0.0f) {
            a0.x = this->parabola.initVel.x;
            a0.y = this->parabola.initVel.y - this->parabola.gravity * t1;
            a0.z = this->parabola.initVel.z;
            return;
        }
        a0.x = this->parabola.initVel.x;
        a0.y = this->parabola.initVel.y - this->parabola.gravity * t1;
        a0.z = this->parabola.initVel.z;
        return;
    }
    case (eSteeringType)0:
    default: {
        a0 = *a1.vel;
        return;
    }
    }
}

// 0x801371D0, size 0xEC, line 822
bool zNPCSteeringGeneric::AccumulateVecXZ(xVec3 &a0, float &a1, float a2, const xVec3 &a3, float a4) {
    if (a1 + 1e-05f > a2) {
        return 1;
    }
    if (a4 < 1e-05f) {
        return false;
    }
    if (a1 + a4 >= a2) {
        float wantedMagXZ = a2 - a1;
        xVec3 truncatedVector;
        float scale_ = wantedMagXZ / a4;
        truncatedVector.x = a3.x * scale_;
        truncatedVector.y = a3.y;
        truncatedVector.z = a3.z * scale_;
        scale_ = a0.x + truncatedVector.x;
        a0.y += truncatedVector.y;
        a0.x = scale_;
        a0.z += truncatedVector.z;
        a1 += wantedMagXZ;
        return true;
    }
    a0 += a3;
    a1 += a4;
    return false;
}

#ifdef NON_MATCHING
// 0x801372C0, size 0x250, line 855. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetWanderAcc(xVec3 &a0, zSteeringGenericDynamics &a1, float a2) {
    xVec3 wanderAccLocal;
    xVec3 RandomVector;
    zNPCSteeringGenericParams *t1;
    float t3;
    float t13;
    float t27;
    float t12;
    float t25;
    float t26;
    float t7;
    xVec3 *t19;
    float t10;
    float t14;
    float t17;
    float t24;
    float t11;
    float t16;
    float t23;
    float t6;
    float t15;
    float t22;
    float t9;
    float t18;
    float t21;
    float t4;
    float t5;
    t1 = this->steeringParameters;
    a0 = xVec3::m_Null;
    t3 = t1->wanderJitterPerSec * a2;
    t4 = xrand_GenRandFloat();
    RandomVector.y = 0.0f;
    RandomVector.x = t4 * 1.0f + (1.0f - t4) * -1.0f;
    t5 = xrand_GenRandFloat();
    t6 = RandomVector.y * t3;
    t7 = this->prevWanderDir.y + t6;
    t9 = RandomVector.x * t3;
    t10 = this->prevWanderDir.x + t9;
    t11 = (t5 * 1.0f + (1.0f - t5) * -1.0f) * t3;
    RandomVector.x = t9;
    t12 = this->prevWanderDir.z + t11;
    RandomVector.y = t6;
    RandomVector.z = t11;
    t13 = t12 * t12 + (t10 * t10 + t7 * t7);
    this->prevWanderDir.x = t10;
    this->prevWanderDir.y = t7;
    this->prevWanderDir.z = t12;
    t14 = 1.0f / (t13 * xrsqrt(t13));
    t15 = this->prevWanderDir.x * t14;
    t16 = this->prevWanderDir.y * t14;
    t17 = this->prevWanderDir.z * t14;
    this->prevWanderDir.x = t15;
    this->prevWanderDir.y = t16;
    this->prevWanderDir.z = t17;
    t18 = t1->maxAcc * t1->wanderRatio;
    t19 = a1.heading;
    t21 = t18 * t1->wanderFOV;
    t22 = t15 * t21;
    t23 = t16 * t21;
    t24 = t17 * t21 + t18;
    wanderAccLocal.x = t22;
    a0.y = t23;
    wanderAccLocal.y = t23;
    t25 = t19->z * t22 + t19->x * t24;
    wanderAccLocal.z = t24;
    a0.x = t25;
    t26 = t19->z * t24 - t19->x * t22;
    a0.z = t26;
    t27 = t26 * t26 + (t25 * t25 + t23 * t23);
    return t27 * xrsqrt(t27);
}
#endif

#ifdef NON_MATCHING
// 0x80137510, size 0x29C, line 896. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetWallAvoidanceAcc(xVec3 &avoidanceAcc, zSteeringGenericDynamics &steeringDynamics, float a2) {
    avoidanceAcc.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    zWallNet *t1 = this->wallNetPosition.curWallNet;
    if (!t1) {
        return 0.0f;
    }
    float t2 = steeringDynamics.vel->dot(*steeringDynamics.vel);
    float speed = xrsqrt(t2);
    float t3 = t2 * speed;
    if (t3 < 1e-05f) {
        return 0.0f;
    }
    xVec3 swcDir;
    float sweepDist;
    zWallNetPosition swcStart;
    __ct__16zWallNetPositionFRC16zWallNetPosition(&swcStart, &this->wallNetPosition);
    float t4 = steeringDynamics.vel->x;
    swcDir.x = t4;
    float t5 = steeringDynamics.vel->y;
    swcDir.y = t5;
    swcDir.assign(swcDir.x * (1.0f / t3), swcDir.y * (1.0f / t3), steeringDynamics.vel->z * (1.0f / t3));
    sweepDist = t3 * this->steeringParameters->avoidanceTime;
    if (sweepDist <= 0.0f) {
        __dt__16zWallNetPositionFv(&swcStart, -1);
        return 0.0f;
    }
    zWallNetCollis wallNetAvoidanceCollis;
    wallNetAvoidanceCollis.numberOfCollisions = 0;
    wallNetAvoidanceCollis.closestCollision = 0;
    wallNetAvoidanceCollis.wallNet = 0;
    wallNetAvoidanceCollis.calculateDistance = false;
    wallNetAvoidanceCollis.calculateNormal = false;
    wallNetAvoidanceCollis.calculateExactPoint = false;
    wallNetAvoidanceCollis.consumed = false;
    wallNetAvoidanceCollis.hitIt = false;
    wallNetAvoidanceCollis.calculateDistance = true;
    wallNetAvoidanceCollis.calculateNormal = true;
    zIWallNet::IntersectsSweptCircle(t1, &swcStart, &swcDir, steeringDynamics.boundRadiusXZ, sweepDist, wallNetAvoidanceCollis);
    if (wallNetAvoidanceCollis.hitIt) {
        unsigned int t6 = wallNetAvoidanceCollis.closestCollision;
        int v1 = 0;
        if (wallNetAvoidanceCollis.consumed && wallNetAvoidanceCollis.calculateNormal) {
            v1 = 1;
        }
        xVec3 *v2;
        if (v1) {
            v2 = &wallNetAvoidanceCollis.collisionNormals[t6];
        } else {
            v2 = 0;
        }
        zNPCSteeringGenericParams *t7 = this->steeringParameters;
        int v3 = 0;
        if (wallNetAvoidanceCollis.consumed && wallNetAvoidanceCollis.calculateDistance) {
            v3 = 1;
        }
        if (v3) {
            speed = wallNetAvoidanceCollis.movableDist;
        } else {
            speed = wallNetAvoidanceCollis.sweepDist;
        }
        float t8 = t7->maxAcc;
        float avoidanceAccScale = (1.0f - speed / sweepDist) * t8;
        float t9 = v2->x;
        avoidanceAcc.x = t9 * avoidanceAccScale;
        avoidanceAcc.y = 0.0f;
        avoidanceAcc.z = v2->z * avoidanceAccScale;
        __dt__16zWallNetPositionFv(&swcStart, -1);
        return avoidanceAccScale;
    }
    __dt__16zWallNetPositionFv(&swcStart, -1);
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801377B0, size 0x2C0, line 993. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetSeekAcc(xVec3 &seekAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    seekAcc = xVec3::m_Null;
    float v5;
    if (this->destination) {
        this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
        this->wallNetNav.edgeWallNet = 0;
        this->wallNetNav.triWallNet = 0;
        this->wallNetNav.edgeID = 4097;
        this->wallNetNav.triID = 255;
        this->wallNetNav.calculateDirAndDist = false;
        this->wallNetNav.validSolutionFound = false;
        this->wallNetNav.destinationIsOnDirectPath = false;
        this->wallNetNav.startIsOutsideOfWallNet = false;
        this->wallNetNav.destIsOutsideOfWallNet = false;
        this->wallNetNav.calculateDirAndDist = true;
        float t1 = steeringDynamics.boundRadiusXZ;
        zWallNetPosition *v2;
        if (this->wallNetDestination.isWantedModified) {
            v2 = &this->wallNetDestination.modifiedDestination;
        } else {
            v2 = (zWallNetPosition *)&this->wallNetDestination;
        }
        zIWallNet::GetWallNetNav(&this->wallNetPosition, v2, t1, this->wallNetNav);
        if (!this->wallNetDestination.isWantedReachable) {
            this->wallNetNav.destIsOutsideOfWallNet = true;
        }
        if (this->wallNetNav.validSolutionFound) {
            xVec3 desiredVelocity;
            int v3 = 0;
            float t2 = this->steeringParameters->maxSpeedXZ;
            if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                v3 = 1;
            }
            zWallNetNav *v4;
            if (v3) {
                v4 = &this->wallNetNav;
            } else {
                v4 = 0;
            }
            float t3 = v4->dir.x * t2;
            float t4 = v4->dir.y * t2;
            float t5 = v4->dir.z * t2;
            desiredVelocity.x = t3;
            desiredVelocity.y = t4;
            desiredVelocity.z = t5;
            seekAcc = xVec3::m_Null;
            float t6 = steeringDynamics.vel->z;
            float t7 = desiredVelocity.x - steeringDynamics.vel->x;
            xVec3 tmp1;
            tmp1.x = t7;
            tmp1.z = t5 - t6;
            tmp1.y = 0.0f;
            float t8 = ((t5 - t6) * (t5 - t6) + (t7 * t7 + 0.0f * 0.0f)) * xrsqrt((t5 - t6) * (t5 - t6) + (t7 * t7 + 0.0f * 0.0f));
            if (t8 < 1e-05f) {
                v5 = 0.0f;
                return v5;
            }
            tmp1.x *= 1.0f / t8;
            tmp1.y *= 1.0f / t8;
            tmp1.z *= 1.0f / t8;
            if (dt < 1e-05f) {
                v5 = 3.4028235e+38f;
            } else {
                v5 = t8 / dt;
            }
            if (v5 > this->steeringParameters->maxAcc) {
                v5 = this->steeringParameters->maxAcc;
            }
            float t9 = tmp1.y * v5;
            float t10 = tmp1.z * v5;
            seekAcc.x = tmp1.x * v5;
            seekAcc.y = t9;
            seekAcc.z = t10;
            return v5;
        }
    }
    v5 = 0.0f;
    return v5;
}
#endif

#ifdef NON_MATCHING
// 0x80137A70, size 0x288, line 1030. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetSeekDirAcc(xVec3 &seekDirAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    seekDirAcc = xVec3::m_Null;
    float v2;
    if (((const zNPCSteeringGeneric *)this)->destination) {
        float destLength = xrsqrt(((const zNPCSteeringGeneric *)this)->destination->x * ((const zNPCSteeringGeneric *)this)->destination->x + ((const zNPCSteeringGeneric *)this)->destination->z * ((const zNPCSteeringGeneric *)this)->destination->z);
        if ((((const zNPCSteeringGeneric *)this)->destination->x * ((const zNPCSteeringGeneric *)this)->destination->x + ((const zNPCSteeringGeneric *)this)->destination->z * ((const zNPCSteeringGeneric *)this)->destination->z) * destLength < 1e-05f) {
            v2 = 0.0f;
            return v2;
        }
        float t1 = this->steeringParameters->maxSpeedXZ / ((((const zNPCSteeringGeneric *)this)->destination->x * ((const zNPCSteeringGeneric *)this)->destination->x + ((const zNPCSteeringGeneric *)this)->destination->z * ((const zNPCSteeringGeneric *)this)->destination->z) * destLength);
        float t2 = this->destination->y;
        float t3 = this->destination->z;
        float t4 = this->destination->x * t1;
        xVec3 desiredVelocity;
        desiredVelocity.x = t4;
        desiredVelocity.y = t2 * t1;
        desiredVelocity.z = t3 * t1;
        seekDirAcc = xVec3::m_Null;
        float t5 = steeringDynamics.vel->z;
        float t6 = desiredVelocity.x - steeringDynamics.vel->x;
        xVec3 tmp1;
        tmp1.x = t6;
        tmp1.z = t3 * t1 - t5;
        tmp1.y = 0.0f;
        float t7 = ((t3 * t1 - t5) * (t3 * t1 - t5) + (t6 * t6 + 0.0f * 0.0f)) * xrsqrt((t3 * t1 - t5) * (t3 * t1 - t5) + (t6 * t6 + 0.0f * 0.0f));
        if (t7 < 1e-05f) {
            v2 = 0.0f;
            return v2;
        }
        tmp1.x *= 1.0f / t7;
        tmp1.y *= 1.0f / t7;
        tmp1.z *= 1.0f / t7;
        if (dt < 1e-05f) {
            v2 = 3.4028235e+38f;
        } else {
            v2 = t7 / dt;
        }
        if (v2 > this->steeringParameters->maxAcc) {
            v2 = this->steeringParameters->maxAcc;
        }
        float t8 = tmp1.y * v2;
        float t9 = tmp1.z * v2;
        seekDirAcc.x = tmp1.x * v2;
        seekDirAcc.y = t8;
        seekDirAcc.z = t9;
        return v2;
    }
    v2 = 0.0f;
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x80137D00, size 0x420, line 1047. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetArriveAcc(xVec3 &arriveAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    arriveAcc = xVec3::m_Null;
    float v5;
    if (this->destination) {
        this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
        this->wallNetNav.edgeWallNet = 0;
        this->wallNetNav.triWallNet = 0;
        this->wallNetNav.edgeID = 4097;
        this->wallNetNav.triID = 255;
        this->wallNetNav.calculateDirAndDist = false;
        this->wallNetNav.validSolutionFound = false;
        this->wallNetNav.destinationIsOnDirectPath = false;
        this->wallNetNav.startIsOutsideOfWallNet = false;
        this->wallNetNav.destIsOutsideOfWallNet = false;
        this->wallNetNav.calculateDirAndDist = true;
        float t1 = steeringDynamics.boundRadiusXZ;
        zWallNetPosition *v3;
        if (this->wallNetDestination.isWantedModified) {
            v3 = &this->wallNetDestination.modifiedDestination;
        } else {
            v3 = (zWallNetPosition *)&this->wallNetDestination;
        }
        zIWallNet::GetWallNetNav(&this->wallNetPosition, v3, t1, this->wallNetNav);
        if (!this->wallNetDestination.isWantedReachable) {
            this->wallNetNav.destIsOutsideOfWallNet = true;
        }
        if (this->wallNetNav.validSolutionFound) {
            if (this->wallNetNav.destinationIsOnDirectPath) {
                xVec3 PIDOutput;
                xVec3 *v4;
                if (this->wallNetNav.validSolutionFound) {
                    v4 = &this->wallNetNav.curDest;
                } else {
                    v4 = 0;
                }
                this->PIDController.Update(PIDOutput, v4, steeringDynamics.oldPos, dt);
                PIDOutput.y = 0.0f;
                arriveAcc = xVec3::m_Null;
                float t2 = PIDOutput.x - steeringDynamics.vel->x;
                float t3 = steeringDynamics.vel->z;
                xVec3 tmp2;
                tmp2.y = 0.0f;
                tmp2.x = t2;
                tmp2.z = PIDOutput.z - t3;
                float t4 = (tmp2.z * tmp2.z + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(tmp2.z * tmp2.z + (t2 * t2 + 0.0f * 0.0f));
                if (t4 < 1e-05f) {
                    v5 = 0.0f;
                    return v5;
                }
                tmp2.x *= 1.0f / t4;
                tmp2.y *= 1.0f / t4;
                tmp2.z *= 1.0f / t4;
                if (dt < 1e-05f) {
                    v5 = 3.4028235e+38f;
                } else {
                    v5 = t4 / dt;
                }
                if (v5 > this->steeringParameters->maxAcc) {
                    v5 = this->steeringParameters->maxAcc;
                }
                float t5 = tmp2.y * v5;
                float t6 = tmp2.z * v5;
                arriveAcc.x = tmp2.x * v5;
                arriveAcc.y = t5;
                arriveAcc.z = t6;
                return v5;
            }
            xVec3 desiredVelocity;
            int v6 = 0;
            float t7 = this->steeringParameters->maxSpeedXZ;
            if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                v6 = 1;
            }
            zWallNetNav *v7;
            if (v6) {
                v7 = &this->wallNetNav;
            } else {
                v7 = 0;
            }
            float t8 = v7->dir.x * t7;
            float t9 = v7->dir.y * t7;
            float t10 = v7->dir.z * t7;
            desiredVelocity.x = t8;
            desiredVelocity.y = t9;
            desiredVelocity.z = t10;
            arriveAcc = xVec3::m_Null;
            float t11 = steeringDynamics.vel->z;
            float t12 = desiredVelocity.x - steeringDynamics.vel->x;
            xVec3 tmp1;
            tmp1.x = t12;
            tmp1.z = t10 - t11;
            tmp1.y = 0.0f;
            float t13 = ((t10 - t11) * (t10 - t11) + (t12 * t12 + 0.0f * 0.0f)) * xrsqrt((t10 - t11) * (t10 - t11) + (t12 * t12 + 0.0f * 0.0f));
            if (t13 < 1e-05f) {
                v5 = 0.0f;
                return v5;
            }
            tmp1.x *= 1.0f / t13;
            tmp1.y *= 1.0f / t13;
            tmp1.z *= 1.0f / t13;
            if (dt < 1e-05f) {
                v5 = 3.4028235e+38f;
            } else {
                v5 = t13 / dt;
            }
            if (v5 > this->steeringParameters->maxAcc) {
                v5 = this->steeringParameters->maxAcc;
            }
            float t14 = tmp1.y * v5;
            float t15 = tmp1.z * v5;
            arriveAcc.x = tmp1.x * v5;
            arriveAcc.y = t14;
            arriveAcc.z = t15;
            return v5;
        }
    }
    v5 = 0.0f;
    return v5;
}
#endif

#ifdef NON_MATCHING
// 0x80138120, size 0x87C, line 1096. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetPursuitAcc(xVec3 &pursuitAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    pursuitAcc.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    float speedSum;
    if (((const zNPCSteeringGeneric *)this)->destination) {
        xVec3 *t1 = ((const zNPCSteeringGeneric *)this)->destinationVel;
        if (!t1) {
            pursuitAcc.assign(pursuitAcc.x, pursuitAcc.y, pursuitAcc.z);
            if (this->destination) {
                this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
                this->wallNetNav.edgeWallNet = 0;
                this->wallNetNav.triWallNet = 0;
                this->wallNetNav.edgeID = 4097;
                this->wallNetNav.triID = 255;
                this->wallNetNav.calculateDirAndDist = false;
                this->wallNetNav.validSolutionFound = false;
                this->wallNetNav.destinationIsOnDirectPath = false;
                this->wallNetNav.startIsOutsideOfWallNet = false;
                this->wallNetNav.destIsOutsideOfWallNet = false;
                this->wallNetNav.calculateDirAndDist = true;
                float t2 = steeringDynamics.boundRadiusXZ;
                zWallNetPosition *v4;
                if (this->wallNetDestination.isWantedModified) {
                    v4 = &this->wallNetDestination.modifiedDestination;
                } else {
                    v4 = (zWallNetPosition *)&this->wallNetDestination;
                }
                zIWallNet::GetWallNetNav(&this->wallNetPosition, v4, t2, this->wallNetNav);
                if (!this->wallNetDestination.isWantedReachable) {
                    this->wallNetNav.destIsOutsideOfWallNet = true;
                }
                if (this->wallNetNav.validSolutionFound) {
                    int v5 = 0;
                    float t3 = this->steeringParameters->maxSpeedXZ;
                    if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                        v5 = 1;
                    }
                    zWallNetNav *v6;
                    if (v5) {
                        v6 = &this->wallNetNav;
                    } else {
                        v6 = 0;
                    }
                    float t4 = v6->dir.x * t3;
                    float t5 = v6->dir.z * t3;
                    pursuitAcc.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
                    float t6 = t5 - steeringDynamics.vel->z;
                    float t7 = (t4 - steeringDynamics.vel->x) * (t4 - steeringDynamics.vel->x) + 0.0f * 0.0f;
                    xVec3 tmp3;
                    tmp3.x = t4 - steeringDynamics.vel->x;
                    tmp3.z = t6;
                    tmp3.y = 0.0f;
                    float t8 = Math::sqrt(t6 * t6 + t7);
                    if (t8 < 1e-05f) {
                        speedSum = 0.0f;
                        return speedSum;
                    }
                    tmp3.Scale(xinvsqrt(t6 * t6 + t7));
                    if (dt < 1e-05f) {
                        speedSum = 3.4028235e+38f;
                    } else {
                        speedSum = t8 / dt;
                    }
                    if (speedSum > this->steeringParameters->maxAcc) {
                        speedSum = this->steeringParameters->maxAcc;
                    }
                    pursuitAcc.Scale(tmp3, speedSum);
                    return speedSum;
                }
                speedSum = 0.0f;
                return speedSum;
            }
            speedSum = 0.0f;
            return speedSum;
        }
        float t9 = t1->dot(*t1);
        float destinationSpeed = xrsqrt(t9);
        float t10 = t9 * destinationSpeed;
        if (t10 < 1e-05f) {
            pursuitAcc.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            if (this->destination) {
                this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
                this->wallNetNav.edgeWallNet = 0;
                this->wallNetNav.triWallNet = 0;
                this->wallNetNav.edgeID = 4097;
                this->wallNetNav.triID = 255;
                this->wallNetNav.calculateDirAndDist = false;
                this->wallNetNav.validSolutionFound = false;
                this->wallNetNav.destinationIsOnDirectPath = false;
                this->wallNetNav.startIsOutsideOfWallNet = false;
                this->wallNetNav.destIsOutsideOfWallNet = false;
                this->wallNetNav.calculateDirAndDist = true;
                float t11 = steeringDynamics.boundRadiusXZ;
                zWallNetPosition *v7;
                if (this->wallNetDestination.isWantedModified) {
                    v7 = &this->wallNetDestination.modifiedDestination;
                } else {
                    v7 = (zWallNetPosition *)&this->wallNetDestination;
                }
                zIWallNet::GetWallNetNav(&this->wallNetPosition, v7, t11, this->wallNetNav);
                if (!this->wallNetDestination.isWantedReachable) {
                    this->wallNetNav.destIsOutsideOfWallNet = true;
                }
                if (this->wallNetNav.validSolutionFound) {
                    int v8 = 0;
                    float t12 = this->steeringParameters->maxSpeedXZ;
                    if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                        v8 = 1;
                    }
                    zWallNetNav *v9;
                    if (v8) {
                        v9 = &this->wallNetNav;
                    } else {
                        v9 = 0;
                    }
                    float t13 = v9->dir.x * t12;
                    float t14 = v9->dir.z * t12;
                    pursuitAcc.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
                    float t15 = t14 - steeringDynamics.vel->z;
                    float t16 = (t13 - steeringDynamics.vel->x) * (t13 - steeringDynamics.vel->x) + 0.0f * 0.0f;
                    xVec3 tmp2;
                    tmp2.x = t13 - steeringDynamics.vel->x;
                    tmp2.z = t15;
                    tmp2.y = 0.0f;
                    float t17 = Math::sqrt(t15 * t15 + t16);
                    if (t17 < 1e-05f) {
                        speedSum = 0.0f;
                        return speedSum;
                    }
                    tmp2.Scale(xinvsqrt(t15 * t15 + t16));
                    if (dt < 1e-05f) {
                        speedSum = 3.4028235e+38f;
                    } else {
                        speedSum = t17 / dt;
                    }
                    if (speedSum > this->steeringParameters->maxAcc) {
                        speedSum = this->steeringParameters->maxAcc;
                    }
                    pursuitAcc.Scale(tmp2, speedSum);
                    return speedSum;
                }
                speedSum = 0.0f;
                return speedSum;
            }
            speedSum = 0.0f;
            return speedSum;
        }
        float t18 = this->destination->z - steeringDynamics.pos->z;
        float t19 = (this->destination->y - steeringDynamics.pos->y) * (this->destination->y - steeringDynamics.pos->y);
        xVec3 toDestination;
        toDestination.Sub(*this->destination, *steeringDynamics.pos);
        float distance = xrsqrt(t18 * t18 + (toDestination.x * toDestination.x + t19));
        speedSum = t10 + this->steeringParameters->maxSpeedXZ;
        float predictionTime = (t18 * t18 + (toDestination.x * toDestination.x + t19)) * distance / speedSum;
        if (predictionTime > this->steeringParameters->maxPredictionTime) {
            predictionTime = this->steeringParameters->maxPredictionTime;
        }
        xVec3 predictedPos;
        predictedPos.AddScale(*this->destination, *this->destinationVel, predictionTime);
        this->wallNetDestination.UpdatePosition(predictedPos, steeringDynamics.boundRadiusXZ);
        this->wallNetNav.edgeWallNet = 0;
        this->wallNetNav.triWallNet = 0;
        this->wallNetNav.edgeID = 4097;
        this->wallNetNav.triID = 255;
        this->wallNetNav.calculateDirAndDist = false;
        this->wallNetNav.validSolutionFound = false;
        this->wallNetNav.destinationIsOnDirectPath = false;
        this->wallNetNav.startIsOutsideOfWallNet = false;
        this->wallNetNav.destIsOutsideOfWallNet = false;
        this->wallNetNav.calculateDirAndDist = true;
        float t20 = steeringDynamics.boundRadiusXZ;
        zWallNetPosition *v10;
        if (this->wallNetDestination.isWantedModified) {
            v10 = &this->wallNetDestination.modifiedDestination;
        } else {
            v10 = (zWallNetPosition *)&this->wallNetDestination;
        }
        zIWallNet::GetWallNetNav(&this->wallNetPosition, v10, t20, this->wallNetNav);
        if (!this->wallNetDestination.isWantedReachable) {
            this->wallNetNav.destIsOutsideOfWallNet = true;
        }
        if (this->wallNetNav.validSolutionFound) {
            xVec3 desiredVelocity;
            int v11 = 0;
            float t21 = this->steeringParameters->maxSpeedXZ;
            if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                v11 = 1;
            }
            zWallNetNav *v12;
            if (v11) {
                v12 = &this->wallNetNav;
            } else {
                v12 = 0;
            }
            float t22 = v12->dir.z * t21;
            pursuitAcc.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            desiredVelocity.Scale(v12->dir, t21);
            float t23 = steeringDynamics.vel->z;
            float t24 = desiredVelocity.x - steeringDynamics.vel->x;
            xVec3 tmp1;
            tmp1.x = t24;
            tmp1.z = t22 - t23;
            tmp1.y = 0.0f;
            float t25 = Math::sqrt((t22 - t23) * (t22 - t23) + (t24 * t24 + 0.0f * 0.0f));
            if (t25 < 1e-05f) {
                speedSum = 0.0f;
                return speedSum;
            }
            tmp1.Scale(xinvsqrt((t22 - t23) * (t22 - t23) + (t24 * t24 + 0.0f * 0.0f)));
            if (dt < 1e-05f) {
                speedSum = 3.4028235e+38f;
            } else {
                speedSum = t25 / dt;
            }
            if (speedSum > this->steeringParameters->maxAcc) {
                speedSum = this->steeringParameters->maxAcc;
            }
            pursuitAcc.Scale(tmp1, speedSum);
            return speedSum;
        }
    }
    speedSum = 0.0f;
    return speedSum;
}
#endif

#ifdef NON_MATCHING
// 0x801389A0, size 0x2CC, line 1163. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetFleeAcc(xVec3 &fleeAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    fleeAcc = xVec3::m_Null;
    float v2;
    if (this->destination) {
        float t1 = steeringDynamics.pos->z;
        float t2 = steeringDynamics.pos->x - this->destination->x;
        float t3 = this->destination->z;
        xVec3 desiredVelocity;
        desiredVelocity.x = t2;
        desiredVelocity.z = t1 - t3;
        desiredVelocity.y = 0.0f;
        if (!((t1 - t3) * (t1 - t3) + (t2 * t2 + 0.0f * 0.0f) < 9.9999994e-11f)) {
            float t4 = 1.0f / (((t1 - t3) * (t1 - t3) + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt((t1 - t3) * (t1 - t3) + (t2 * t2 + 0.0f * 0.0f)));
            desiredVelocity.x *= t4;
            desiredVelocity.y *= t4;
            desiredVelocity.z *= t4;
        }
        float t5 = this->steeringParameters->maxSpeedXZ;
        float t6 = desiredVelocity.x;
        float t7 = desiredVelocity.y;
        float t8 = desiredVelocity.z;
        desiredVelocity.x *= t5;
        desiredVelocity.y *= t5;
        desiredVelocity.z *= t5;
        fleeAcc = xVec3::m_Null;
        float t9 = steeringDynamics.vel->z;
        float t10 = desiredVelocity.x - steeringDynamics.vel->x;
        xVec3 tmp1;
        tmp1.x = t10;
        tmp1.z = desiredVelocity.z - t9;
        tmp1.y = 0.0f;
        float t11 = ((desiredVelocity.z - t9) * (desiredVelocity.z - t9) + (t10 * t10 + 0.0f * 0.0f)) * xrsqrt((desiredVelocity.z - t9) * (desiredVelocity.z - t9) + (t10 * t10 + 0.0f * 0.0f));
        if (t11 < 1e-05f) {
            v2 = 0.0f;
            return v2;
        }
        tmp1.x *= 1.0f / t11;
        tmp1.y *= 1.0f / t11;
        tmp1.z *= 1.0f / t11;
        if (dt < 1e-05f) {
            v2 = 3.4028235e+38f;
        } else {
            v2 = t11 / dt;
        }
        if (v2 > this->steeringParameters->maxAcc) {
            v2 = this->steeringParameters->maxAcc;
        }
        float t12 = tmp1.y * v2;
        float t13 = tmp1.z * v2;
        fleeAcc.x = tmp1.x * v2;
        fleeAcc.y = t12;
        fleeAcc.z = t13;
        return v2;
    }
    v2 = 0.0f;
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x80138C70, size 0x1B4, line 1635. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetCircleAvoidanceAcc(xVec3 &a0, zSteeringGenericDynamics &a1, float a2) {
    xSphere sphere;
    xVec3 curVelXZ;
    xVec3 avoidanceDir;
    a0 = xVec3::m_Null;
    if (!this->destination) {
        return 0.0f;
    }
    xVec3 *t1 = a1.oldVel;
    *((int *)&curVelXZ) = *(int *)t1;
    float t3 = curVelXZ.x;
    *(int *)((char *)&curVelXZ + 0x8) = *(int *)((char *)t1 + 0x8);
    float t4 = t3 * t3 + 0.0f * 0.0f;
    float t5 = curVelXZ.z;
    *(int *)((char *)&curVelXZ + 0x4) = *(int *)((char *)t1 + 0x4);
    float t6 = t5 * t5 + t4;
    curVelXZ.y = 0.0f;
    if (t6 * xrsqrt(t6) < 1e-05f) {
        avoidanceDir.x = a1.heading->x;
    }
    sphere.center.x = a1.pos->x;
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80138E30, size 0x1D8, line 1685. Compiles, but does not match the original code.
bool zNPCSteeringGeneric::GetFrictionDVel(xVec3 &dVel, zSteeringGenericDynamics &a1, float dt) {
    float t1 = a1.vel->z;
    float t2 = a1.vel->x + ((const xVec3 &)dVel).x;
    xVec3 frictionDVel;
    xVec3 curFinalVelXZ;
    curFinalVelXZ.x = t2;
    curFinalVelXZ.z = t1 + ((const xVec3 &)dVel).z;
    curFinalVelXZ.y = 0.0f;
    float curSpeedXZ2 = curFinalVelXZ.x * curFinalVelXZ.x + 0.0f * 0.0f;
    if (0.0f != curFinalVelXZ.z * curFinalVelXZ.z + curSpeedXZ2) {
        float accMag = this->steeringParameters->frictionK;
        if (dt > Math::sqrt(curFinalVelXZ.z * curFinalVelXZ.z + curSpeedXZ2) / accMag) {
            frictionDVel.x = -curFinalVelXZ.x;
            frictionDVel.y = 0.0f;
            frictionDVel.z = -curFinalVelXZ.z;
        } else {
            float t3 = xinvsqrt(curFinalVelXZ.z * curFinalVelXZ.z + curSpeedXZ2);
            float curSpeedXZ;
            curFinalVelXZ.Scale(t3);
            float t4 = curFinalVelXZ.y * t3 * -accMag;
            curSpeedXZ = curFinalVelXZ.z * t3 * -accMag;
            frictionDVel.assign(curFinalVelXZ.x * -accMag * dt, t4 * dt, curSpeedXZ * dt);
        }
        dVel.Add(frictionDVel);
        return true;
    }
    return false;
}
#endif
