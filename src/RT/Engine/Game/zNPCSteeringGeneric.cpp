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
bool zNPCSteeringGeneric::TurnToFaceXZ(zNPCEntity *ent, const xVec3 *a1, float dt, float turnSpringK) {
    xVec3 targetV;
    targetV.assign(*(int *)a1, *(int *)((char *)a1 + 0x4), *(int *)((char *)a1 + 0x8));
    float t1 = *(int *)((char *)a1 + 0x8);
    float t2 = *(int *)((char *)a1 + 0x4);
    targetV.y = 0.0f;
    float targetVDistance2 = targetV.z;
    if (targetVDistance2 * targetVDistance2 + (targetV.x * targetV.x + 0.0f * 0.0f) < 0.1f) {
        return true;
    }
    float t3 = xinvsqrt(targetVDistance2 * targetVDistance2 + (targetV.x * targetV.x + 0.0f * 0.0f));
    float t4 = targetV.y * t3;
    float t5 = targetV.x * t3;
    float t6 = targetV.z * t3;
    xEntFrame *t7 = ent->frame;
    float t8 = t7->mat.at.y;
    float t9 = t7->mat.at.x;
    float t10 = t7->mat.at.z;
    targetV.Scale(t3);
    if (t10 * t6 + (t9 * t5 + t8 * t4) > 0.9999f) {
        return true;
    }
    this->turnSpring.mResponse = turnSpringK;
    float t11 = xatan2(t5, t6);
    this->turnSpring.mGoal = t11;
    float currentYaw;
    if (turnSpringK < 100.0f) {
        if ((float)t11 - this->turnSpring.mCurrent < -3.1415927f) {
            currentYaw = 6.2831855f + ((float)t11 - this->turnSpring.mCurrent);
        } else if ((float)t11 - this->turnSpring.mCurrent >= 3.1415927f) {
            currentYaw = (float)t11 - this->turnSpring.mCurrent - 6.2831855f;
        } else {
            currentYaw = (float)t11 - this->turnSpring.mCurrent;
        }
        if (fabsf(this->turnSpring.mVelocity) > this->turnSpring.mVelocitySaveMax) {
            this->turnSpring.mVelocitySaveMax = fabsf(this->turnSpring.mVelocity);
        }
        if (0.0f != this->turnSpring.mVelocityMax && fabsf(this->turnSpring.mVelocity) > this->turnSpring.mVelocityMax) {
            if (this->turnSpring.mVelocity < 0.0f) {
                this->turnSpring.mVelocity = -this->turnSpring.mVelocityMax;
            } else {
                this->turnSpring.mVelocity = this->turnSpring.mVelocityMax;
            }
        }
        float t12 = this->turnSpring.mResponse;
        float t13 = -t12 * dt;
        double t14 = exp(t13);
        float t15 = this->turnSpring.mVelocity;
        this->turnSpring.mVelocity = (t12 * currentYaw + t15) * (float)t14 - t12 * ((float)t14 * ((t12 * currentYaw + t15) * dt + currentYaw));
        float v1;
        if (this->turnSpring.mGoal - (float)t14 * ((t12 * currentYaw + t15) * dt + currentYaw) < 0.0f) {
            v1 = 6.2831855f + (this->turnSpring.mGoal - (float)t14 * ((t12 * currentYaw + t15) * dt + currentYaw));
        } else if (this->turnSpring.mGoal - (float)t14 * ((t12 * currentYaw + t15) * dt + currentYaw) >= 6.2831855f) {
            v1 = this->turnSpring.mGoal - (float)t14 * ((t12 * currentYaw + t15) * dt + currentYaw) - 6.2831855f;
        } else {
            v1 = this->turnSpring.mGoal - (float)t14 * ((t12 * currentYaw + t15) * dt + currentYaw);
        }
        this->turnSpring.mCurrent = v1;
    } else {
        this->turnSpring.mVelocity = 0.0f;
        this->turnSpring.mCurrent = (float)t11;
    }
    currentYaw = this->turnSpring.mCurrent;
    float t16 = xsin(currentYaw);
    float t17 = xcos(currentYaw);
    xEntFrame *t18 = ent->frame;
    t18->mat.at.assign(t16, 0.0f, t17);
    t18->mat.up.assign(xVec3::m_UnitAxisY.x, xVec3::m_UnitAxisY.y, xVec3::m_UnitAxisY.z);
    t18->mat.right.assign(t17, 0.0f, -t16);
    if (t7->mat.at.dot(targetV) > 0.9999f) {
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x801364F0, size 0x3F0, line 446. Compiles, but does not match the original code.
eSteeringResultOld zNPCSteeringGeneric::ApplySteering(zNPCEntity *npcEnt, float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 facing;
    xVec3 dVel;
    zSteeringGenericDynamics steeringDynamics;
    this->oldAcc = this->acc;
    this->acc = xVec3::m_Null;
    steeringDynamics.npcEnt = npcEnt;
    xEntFrame *t1 = npcEnt->frame;
    steeringDynamics.oldPos = &t1->oldmat.pos;
    steeringDynamics.pos = &t1->mat.pos;
    steeringDynamics.oldVel = &t1->oldvel;
    steeringDynamics.vel = &t1->vel;
    steeringDynamics.heading = &npcEnt->frame->mat.at;
    float v5;
    if (npcEnt->npcBound.extent.x > npcEnt->npcBound.extent.z) {
        v5 = npcEnt->npcBound.extent.x;
    } else {
        v5 = npcEnt->npcBound.extent.z;
    }
    steeringDynamics.boundRadiusXZ = v5;
    steeringDynamics.curResult = (eSteeringResultOld)0;
    this->wallNetPosition.UpdatePosition(npcEnt->frame->mat.pos);
    this->CalculateAcc(this->acc, steeringDynamics, dt);
    float t2 = 0.5f * dt;
    xEntFrame *t3 = npcEnt->frame;
    float t4 = this->acc.x + this->oldAcc.x;
    zNPCSteeringGenericParams *t5 = this->steeringParameters;
    float t6 = (this->acc.z + this->oldAcc.z) * t2;
    float t7 = t4 * t2;
    float t8 = t6 + t3->oldvel.z;
    float t9 = this->acc.y + this->oldAcc.y;
    float t10 = t5->maxSpeedXZ;
    float t11 = t7 + t3->oldvel.x;
    float t12 = t8 * t8;
    tmp4.x = t4;
    float t13 = t9 * t2;
    tmp4.y = t9;
    float t14 = t10 * t10;
    float t15 = t11 * t11 + t12;
    float t16 = t5->maxSpeedDownY;
    float t17 = t13 + t3->oldvel.y;
    tmp4.x = t7;
    tmp4.y = t13;
    tmp4.z = t6;
    tmp3.x = t11;
    tmp3.y = t17;
    tmp3.z = t8;
    if (t15 > t14) {
        float t18 = t10 / (t15 * xrsqrt(t15));
        float t19 = tmp3.z * t18;
        tmp3.x = tmp3.x * t18;
        tmp3.z = t19;
    }
    if (tmp3.y < -t16) {
        tmp3.y = -t16;
    }
    xEntFrame *t20 = npcEnt->frame;
    t20->vel.x = tmp3.x;
    t20->vel.y = tmp3.y;
    t20->vel.z = tmp3.z;
    float t21 = xVec3::m_Null.x;
    float t22 = xVec3::m_Null.y;
    float t23 = xVec3::m_Null.z;
    dVel.x = t21;
    dVel.y = t22;
    dVel.z = t23;
    int v6 = 0;
    if (this->steeringParametersChanged && this->steeringParameters->forceInitialSpeed) {
        float t24 = steeringDynamics.heading->y * this->steeringParameters->initialSpeed;
        xVec3 *t25 = steeringDynamics.vel;
        float t26 = steeringDynamics.heading->z * this->steeringParameters->initialSpeed;
        float t27 = steeringDynamics.heading->x * this->steeringParameters->initialSpeed;
        tmp1.y = t24;
        float t28 = t24 - t25->y;
        float t29 = t25->z;
        float t30 = t27 - t25->x;
        tmp1.x = t27;
        float t31 = t26 - t29;
        float t32 = t22 + t28;
        float t33 = t21 + t30;
        tmp1.z = t26;
        float t34 = t23 + t31;
        tmp2.x = t30;
        tmp2.y = t28;
        tmp2.z = t31;
        dVel.x = t33;
        dVel.y = t32;
        dVel.z = t34;
        v6 = 1;
    }
    int v8;
    if (this->steeringParameters->frictionOn) {
        if (this->GetFrictionDVel(dVel, steeringDynamics, dt)) {
            v8 = 1;
        } else {
            v8 = v6;
        }
    } else {
        v8 = v6;
    }
    if (v8) {
        xEntFrame *t35 = npcEnt->frame;
        t35->vel.x = t35->vel.x + dVel.x;
        t35->vel.y = t35->vel.y + dVel.y;
        t35->vel.z = t35->vel.z + dVel.z;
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
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 wanderAccLocal;
    xVec3 RandomVector;
    zNPCSteeringGenericParams *t1 = this->steeringParameters;
    a0 = xVec3::m_Null;
    float t3 = t1->wanderJitterPerSec * a2;
    float t4 = xrand_GenRandFloat();
    RandomVector.y = 0.0f;
    RandomVector.x = t4 * 1.0f + (1.0f - t4) * -1.0f;
    float t5 = xrand_GenRandFloat();
    float t6 = RandomVector.y * t3;
    float t7 = this->prevWanderDir.y + t6;
    float t9 = RandomVector.x * t3;
    float t10 = this->prevWanderDir.x + t9;
    float t11 = (t5 * 1.0f + (1.0f - t5) * -1.0f) * t3;
    RandomVector.x = t9;
    float t12 = this->prevWanderDir.z + t11;
    RandomVector.y = t6;
    RandomVector.z = t11;
    float t13 = t12 * t12 + (t10 * t10 + t7 * t7);
    this->prevWanderDir.x = t10;
    this->prevWanderDir.y = t7;
    this->prevWanderDir.z = t12;
    float t14 = 1.0f / (t13 * xrsqrt(t13));
    float t15 = this->prevWanderDir.x * t14;
    float t16 = this->prevWanderDir.y * t14;
    float t17 = this->prevWanderDir.z * t14;
    this->prevWanderDir.x = t15;
    this->prevWanderDir.y = t16;
    this->prevWanderDir.z = t17;
    float t18 = t1->maxAcc * t1->wanderRatio;
    xVec3 *t19 = a1.heading;
    float t21 = t18 * t1->wanderFOV;
    float t22 = t15 * t21;
    float t23 = t16 * t21;
    float t24 = t17 * t21 + t18;
    wanderAccLocal.x = t22;
    a0.y = t23;
    wanderAccLocal.y = t23;
    float t25 = t19->z * t22 + t19->x * t24;
    wanderAccLocal.z = t24;
    a0.x = t25;
    float t26 = t19->z * t24 - t19->x * t22;
    a0.z = t26;
    float t27 = t26 * t26 + (t25 * t25 + t23 * t23);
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
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 desiredVelocity;
    seekDirAcc = xVec3::m_Null;
    float v6;
    if (this->destination) {
        float t1 = this->destination->x * this->destination->x + this->destination->z * this->destination->z;
        float t2 = t1 * xrsqrt(t1);
        float v5;
        if (t2 < 1e-05f) {
            v5 = 0.0f;
        } else {
            float t3 = this->steeringParameters->maxSpeedXZ / t2;
            float t4 = this->destination->y;
            float t5 = this->destination->z;
            float t6 = this->destination->x * t3;
            seekDirAcc = xVec3::m_Null;
            xVec3 *t7 = steeringDynamics.vel;
            desiredVelocity.x = t6;
            float t8 = t7->z;
            float t9 = t6 - t7->x;
            desiredVelocity.y = t4 * t3;
            float t10 = t5 * t3 - t8;
            desiredVelocity.z = t5 * t3;
            float t12 = t9 * t9 + 0.0f * 0.0f;
            tmp1.x = t9;
            float t13 = t10 * t10 + t12;
            tmp1.z = t10;
            tmp1.y = 0.0f;
            float t14 = t13 * xrsqrt(t13);
            float v4;
            if (t14 < 1e-05f) {
                v4 = 0.0f;
            } else {
                float t15 = 1.0f / t14;
                float t16 = tmp1.y * t15;
                float t17 = tmp1.z * t15;
                tmp1.x = tmp1.x * t15;
                tmp1.y = t16;
                tmp1.z = t17;
                float v2;
                if (dt < 1e-05f) {
                    v2 = 3.4028235e+38f;
                } else {
                    v2 = t14 / dt;
                }
                float v3;
                if (v2 > this->steeringParameters->maxAcc) {
                    v3 = this->steeringParameters->maxAcc;
                } else {
                    v3 = v2;
                }
                float t18 = tmp1.y * v3;
                float t19 = tmp1.z * v3;
                seekDirAcc.x = tmp1.x * v3;
                seekDirAcc.y = t18;
                seekDirAcc.z = t19;
                v4 = v3;
            }
            v5 = v4;
        }
        v6 = v5;
    } else {
        v6 = 0.0f;
    }
    return v6;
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
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 tmp5;
    xVec3 desiredVelocity;
    xVec3 predictedPos;
    xVec3 toDestination;
    float t23;
    float t15;
    float t22;
    float t35;
    float t47;
    float t62;
    bool t2;
    float t14;
    float t19;
    float t21;
    bool t24;
    float t34;
    float t39;
    float t41;
    bool t51;
    float t61;
    float t66;
    float t68;
    float t3;
    float t18;
    float speedSum;
    float v9;
    float t25;
    float t38;
    float v13;
    float v14;
    float t44;
    float t46;
    float t52;
    float t65;
    float v18;
    float v19;
    float t9;
    float t11;
    float t20;
    float t31;
    float t33;
    float t40;
    float t45;
    float t48;
    float predictionTime;
    float t58;
    float t60;
    float t67;
    float t4;
    int v7;
    xVec3 *t8;
    float t10;
    float t17;
    float t26;
    int v11;
    xVec3 *t30;
    float t32;
    float t37;
    float t42;
    float t53;
    int v16;
    xVec3 *t57;
    float t59;
    float t64;
    zWallNetPosition *v6;
    float t7;
    float t16;
    zWallNetPosition *v10;
    float t29;
    float t36;
    float t43;
    zWallNetPosition *v15;
    float t56;
    float t63;
    zWallNetNav *v8;
    float t6;
    zWallNetNav *v12;
    float t28;
    xVec3 *t50;
    zWallNetNav *v17;
    float t55;
    xVec3 *t1;
    float t5;
    float t27;
    xVec3 *t49;
    float t54;
    pursuitAcc = xVec3::m_Null;
    if (this->destination) {
        t1 = this->destinationVel;
        if (!t1) {
            pursuitAcc = xVec3::m_Null;
            if (this->destination) {
                this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
                t2 = this->wallNetDestination.isWantedModified;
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
                t3 = steeringDynamics.boundRadiusXZ;
                if (t2) {
                    v6 = &this->wallNetDestination.modifiedDestination;
                } else {
                    v6 = (zWallNetPosition *)&this->wallNetDestination;
                }
                zIWallNet::GetWallNetNav(&this->wallNetPosition, v6, t3, this->wallNetNav);
                if (!this->wallNetDestination.isWantedReachable) {
                    this->wallNetNav.destIsOutsideOfWallNet = true;
                }
                if (this->wallNetNav.validSolutionFound) {
                    t4 = this->steeringParameters->maxSpeedXZ;
                    if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                        v7 = 1;
                    } else {
                        v7 = 0;
                    }
                    if (v7) {
                        v8 = &this->wallNetNav;
                    } else {
                        v8 = 0;
                    }
                    t5 = v8->dir.x * t4;
                    t6 = v8->dir.y * t4;
                    t7 = v8->dir.z * t4;
                    pursuitAcc = xVec3::m_Null;
                    t8 = steeringDynamics.vel;
                    tmp4.x = t5;
                    t9 = t8->z;
                    t10 = t5 - t8->x;
                    tmp4.y = t6;
                    t11 = t7 - t9;
                    tmp4.z = t7;
                    t14 = t10 * t10 + 0.0f * 0.0f;
                    tmp5.x = t10;
                    t15 = t11 * t11 + t14;
                    tmp5.z = t11;
                    tmp5.y = 0.0f;
                    t16 = t15 * xrsqrt(t15);
                    if (!(t16 < 1e-05f)) {
                        t17 = 1.0f / t16;
                        t18 = tmp5.y * t17;
                        t19 = tmp5.z * t17;
                        tmp5.x = tmp5.x * t17;
                        tmp5.y = t18;
                        tmp5.z = t19;
                        if (dt < 1e-05f) {
                            speedSum = 3.4028235e+38f;
                        } else {
                            speedSum = t16 / dt;
                        }
                        if (speedSum > this->steeringParameters->maxAcc) {
                            v9 = this->steeringParameters->maxAcc;
                        } else {
                            v9 = speedSum;
                        }
                        t20 = tmp5.y * v9;
                        t21 = tmp5.z * v9;
                        pursuitAcc.x = tmp5.x * v9;
                        pursuitAcc.y = t20;
                        pursuitAcc.z = t21;
                        return v9;
                    }
                    return 0.0f;
                }
                return 0.0f;
            }
            return 0.0f;
        } else {
            t22 = t1->z * t1->z + (t1->x * t1->x + t1->y * t1->y);
            t23 = t22 * xrsqrt(t22);
            if (t23 < 1e-05f) {
                pursuitAcc = xVec3::m_Null;
                if (this->destination) {
                    this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
                    t24 = this->wallNetDestination.isWantedModified;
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
                    t25 = steeringDynamics.boundRadiusXZ;
                    if (t24) {
                        v10 = &this->wallNetDestination.modifiedDestination;
                    } else {
                        v10 = (zWallNetPosition *)&this->wallNetDestination;
                    }
                    zIWallNet::GetWallNetNav(&this->wallNetPosition, v10, t25, this->wallNetNav);
                    if (!this->wallNetDestination.isWantedReachable) {
                        this->wallNetNav.destIsOutsideOfWallNet = true;
                    }
                    if (this->wallNetNav.validSolutionFound) {
                        t26 = this->steeringParameters->maxSpeedXZ;
                        if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                            v11 = 1;
                        } else {
                            v11 = 0;
                        }
                        if (v11) {
                            v12 = &this->wallNetNav;
                        } else {
                            v12 = 0;
                        }
                        t27 = v12->dir.x * t26;
                        t28 = v12->dir.y * t26;
                        t29 = v12->dir.z * t26;
                        pursuitAcc = xVec3::m_Null;
                        t30 = steeringDynamics.vel;
                        tmp2.x = t27;
                        t31 = t30->z;
                        t32 = t27 - t30->x;
                        tmp2.y = t28;
                        t33 = t29 - t31;
                        tmp2.z = t29;
                        t34 = t32 * t32 + 0.0f * 0.0f;
                        tmp3.x = t32;
                        t35 = t33 * t33 + t34;
                        tmp3.z = t33;
                        tmp3.y = 0.0f;
                        t36 = t35 * xrsqrt(t35);
                        if (!(t36 < 1e-05f)) {
                            t37 = 1.0f / t36;
                            t38 = tmp3.y * t37;
                            t39 = tmp3.z * t37;
                            tmp3.x = tmp3.x * t37;
                            tmp3.y = t38;
                            tmp3.z = t39;
                            if (dt < 1e-05f) {
                                v13 = 3.4028235e+38f;
                            } else {
                                v13 = t36 / dt;
                            }
                            if (v13 > this->steeringParameters->maxAcc) {
                                v14 = this->steeringParameters->maxAcc;
                            } else {
                                v14 = v13;
                            }
                            t40 = tmp3.y * v14;
                            t41 = tmp3.z * v14;
                            pursuitAcc.x = tmp3.x * v14;
                            pursuitAcc.y = t40;
                            pursuitAcc.z = t41;
                            return v14;
                        }
                        return 0.0f;
                    }
                    return 0.0f;
                }
                return 0.0f;
            } else {
                t42 = this->destination->y - steeringDynamics.pos->y;
                t43 = this->destination->x - steeringDynamics.pos->x;
                t44 = t42 * t42;
                t45 = this->destination->z - steeringDynamics.pos->z;
                toDestination.x = t43;
                t46 = t43 * t43 + t44;
                toDestination.y = t42;
                t47 = t45 * t45 + t46;
                toDestination.z = t45;
                t48 = t47 * xrsqrt(t47) / (t23 + this->steeringParameters->maxSpeedXZ);
                if (t48 > this->steeringParameters->maxPredictionTime) {
                    predictionTime = this->steeringParameters->maxPredictionTime;
                } else {
                    predictionTime = t48;
                }
                t49 = this->destinationVel;
                t50 = this->destination;
                predictedPos.x = t49->x * predictionTime + t50->x;
                predictedPos.y = t49->y * predictionTime + t50->y;
                predictedPos.z = t49->z * predictionTime + t50->z;
                this->wallNetDestination.UpdatePosition(predictedPos, steeringDynamics.boundRadiusXZ);
                t51 = this->wallNetDestination.isWantedModified;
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
                t52 = steeringDynamics.boundRadiusXZ;
                if (t51) {
                    v15 = &this->wallNetDestination.modifiedDestination;
                } else {
                    v15 = (zWallNetPosition *)&this->wallNetDestination;
                }
                zIWallNet::GetWallNetNav(&this->wallNetPosition, v15, t52, this->wallNetNav);
                if (!this->wallNetDestination.isWantedReachable) {
                    this->wallNetNav.destIsOutsideOfWallNet = true;
                }
                if (this->wallNetNav.validSolutionFound) {
                    t53 = this->steeringParameters->maxSpeedXZ;
                    if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                        v16 = 1;
                    } else {
                        v16 = 0;
                    }
                    if (v16) {
                        v17 = &this->wallNetNav;
                    } else {
                        v17 = 0;
                    }
                    t54 = v17->dir.x * t53;
                    t55 = v17->dir.y * t53;
                    t56 = v17->dir.z * t53;
                    pursuitAcc = xVec3::m_Null;
                    t57 = steeringDynamics.vel;
                    desiredVelocity.x = t54;
                    t58 = t57->z;
                    t59 = t54 - t57->x;
                    desiredVelocity.y = t55;
                    t60 = t56 - t58;
                    desiredVelocity.z = t56;
                    t61 = t59 * t59 + 0.0f * 0.0f;
                    tmp1.x = t59;
                    t62 = t60 * t60 + t61;
                    tmp1.z = t60;
                    tmp1.y = 0.0f;
                    t63 = t62 * xrsqrt(t62);
                    if (!(t63 < 1e-05f)) {
                        t64 = 1.0f / t63;
                        t65 = tmp1.y * t64;
                        t66 = tmp1.z * t64;
                        tmp1.x = tmp1.x * t64;
                        tmp1.y = t65;
                        tmp1.z = t66;
                        if (dt < 1e-05f) {
                            v18 = 3.4028235e+38f;
                        } else {
                            v18 = t63 / dt;
                        }
                        if (v18 > this->steeringParameters->maxAcc) {
                            v19 = this->steeringParameters->maxAcc;
                        } else {
                            v19 = v18;
                        }
                        t67 = tmp1.y * v19;
                        t68 = tmp1.z * v19;
                        pursuitAcc.x = tmp1.x * v19;
                        pursuitAcc.y = t67;
                        pursuitAcc.z = t68;
                        return v19;
                    }
                    return 0.0f;
                }
            }
        }
        return 0.0f;
    }
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801389A0, size 0x2CC, line 1163. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetFleeAcc(xVec3 &fleeAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 desiredVelocity;
    float t6;
    float t17;
    float t9;
    float t16;
    float t21;
    float t23;
    float t3;
    float t5;
    float t8;
    float t20;
    float v2;
    float v3;
    float t13;
    float t15;
    float t22;
    float t1;
    float t4;
    float t7;
    float t14;
    float t19;
    float t2;
    float t12;
    float t18;
    float t11;
    float t10;
    fleeAcc = xVec3::m_Null;
    if (this->destination) {
        t1 = steeringDynamics.pos->z;
        t2 = steeringDynamics.pos->x - this->destination->x;
        t3 = this->destination->z;
        desiredVelocity.y = 0.0f;
        t4 = t1 - t3;
        t5 = t2 * t2 + 0.0f * 0.0f;
        desiredVelocity.x = t2;
        t6 = t4 * t4 + t5;
        desiredVelocity.z = t4;
        if (!(t6 < 9.9999994e-11f)) {
            t7 = 1.0f / (t6 * xrsqrt(t6));
            t8 = desiredVelocity.y * t7;
            t9 = desiredVelocity.z * t7;
            desiredVelocity.x = desiredVelocity.x * t7;
            desiredVelocity.y = t8;
            desiredVelocity.z = t9;
        }
        t10 = this->steeringParameters->maxSpeedXZ;
        fleeAcc = xVec3::m_Null;
        t11 = desiredVelocity.y * t10;
        t12 = desiredVelocity.z * t10;
        t13 = steeringDynamics.vel->z;
        t14 = desiredVelocity.x * t10 - steeringDynamics.vel->x;
        desiredVelocity.x = desiredVelocity.x * t10;
        t15 = t12 - t13;
        desiredVelocity.y = t11;
        t16 = t14 * t14 + 0.0f * 0.0f;
        desiredVelocity.z = t12;
        t17 = t15 * t15 + t16;
        tmp1.x = t14;
        tmp1.z = t15;
        tmp1.y = 0.0f;
        t18 = t17 * xrsqrt(t17);
        if (!(t18 < 1e-05f)) {
            t19 = 1.0f / t18;
            t20 = tmp1.y * t19;
            t21 = tmp1.z * t19;
            tmp1.x = tmp1.x * t19;
            tmp1.y = t20;
            tmp1.z = t21;
            if (dt < 1e-05f) {
                v2 = 3.4028235e+38f;
            } else {
                v2 = t18 / dt;
            }
            if (v2 > this->steeringParameters->maxAcc) {
                v3 = this->steeringParameters->maxAcc;
            } else {
                v3 = v2;
            }
            t22 = tmp1.y * v3;
            t23 = tmp1.z * v3;
            fleeAcc.x = tmp1.x * v3;
            fleeAcc.y = t22;
            fleeAcc.z = t23;
            return v3;
        }
        return 0.0f;
    }
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80138C70, size 0x1B4, line 1635. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetCircleAvoidanceAcc(xVec3 &a0, zSteeringGenericDynamics &a1, float a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    xSphere sphere;
    xVec3 curVelXZ;
    xVec3 avoidanceDir;
    a0 = xVec3::m_Null;
    float v1;
    if (!this->destination) {
        v1 = 0.0f;
    } else {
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
        v1 = 0.0f;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x80138E30, size 0x1D8, line 1685. Compiles, but does not match the original code.
bool zNPCSteeringGeneric::GetFrictionDVel(xVec3 &a0, zSteeringGenericDynamics &a1, float a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 curFinalVelXZ;
    xVec3 frictionDVel;
    float t1 = a1.vel->x + a0.x;
    float n1 = t1;
    float n2 = a1.vel->z + a0.z;
    curFinalVelXZ.y = 0.0f;
    float t2 = a1.vel->z + a0.z;
    curFinalVelXZ.x = n1;
    float t5 = t1 * t1 + 0.0f * 0.0f;
    curFinalVelXZ.z = n2;
    float t6 = t2 * t2 + t5;
    if (0.0f != t6) {
        float t8 = this->steeringParameters->frictionK;
        float t9 = t6 * xrsqrt(t6);
        if (a2 > t9 / t8) {
            float n3 = -curFinalVelXZ.x;
            float n4 = -curFinalVelXZ.z;
            frictionDVel.y = 0.0f;
            frictionDVel.x = n3;
            frictionDVel.z = n4;
        } else {
            float t10 = 1.0f / t9;
            float t11 = curFinalVelXZ.x * t10;
            float t12 = curFinalVelXZ.y * t10;
            float t13 = curFinalVelXZ.z * t10;
            float n5 = t11;
            float n6 = t12;
            float n7 = t13;
            float n8 = t11 * -t8 * a2;
            float n9 = t12 * -t8 * a2;
            float n10 = t13 * -t8 * a2;
            curFinalVelXZ.x = n5;
            curFinalVelXZ.y = n6;
            curFinalVelXZ.z = n7;
            frictionDVel.x = n8;
            frictionDVel.y = n9;
            frictionDVel.z = n10;
        }
        float n11 = a0.x + frictionDVel.x;
        float n12 = a0.y + frictionDVel.y;
        float n13 = a0.z + frictionDVel.z;
        a0.x = n11;
        a0.y = n12;
        a0.z = n13;
        return true;
    }
    return false;
}
#endif
