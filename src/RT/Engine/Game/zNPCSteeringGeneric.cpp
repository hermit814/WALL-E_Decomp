#ifdef NON_MATCHING
// 0x80135D90, size 0xD4, line 132. Compiles, but does not match the original code.
void zNPCSteeringGeneric::Attached(const zNPCStatus *a0) {
    if (!*(int *)((char *)this + 0x320)) {
        *(zNPCSteeringGenericParams **)((char *)this + 0x320) = &gDefaultSteeringBasicParams;
    }
    unsigned char t1 = *(unsigned char *)((char *)this + 0x74);
    int t2 = *(unsigned char *)((char *)this + 0x360) & -129;
    this->prevWanderDir = xVec3::m_UnitAxisZ;
    this->prevRandomizerDir = xVec3::m_UnitAxisZ;
    *(int *)((char *)this + 0x354) = 0;
    *(int *)((char *)this + 0x358) = 0;
    *(int *)((char *)this + 0x35c) = 0;
    *(unsigned char *)((char *)this + 0x360) = t2;
    *(unsigned char *)((char *)this + 0x46) = 0;
    *(unsigned char *)((char *)this + 0x74) = t1 & -249;
    *(int *)((char *)this + 0x64) = 0;
    *(int *)((char *)this + 0x6c) = 0;
    *(int *)((char *)this + 0x60) = 4097;
    *(int *)((char *)this + 0x68) = 255;
    this->PIDController.Reset(*(float *)((char *)*(int *)((char *)this + 0x320) + 0x3c), *(float *)((char *)*(int *)((char *)this + 0x320) + 0x40), *(float *)((char *)*(int *)((char *)this + 0x320) + 0x44));
    *(unsigned char *)((char *)this + 0x360) = *(unsigned char *)((char *)this + 0x360) & -33;
}
#endif

#ifdef NON_MATCHING
// 0x80135E70, size 0x120, line 157. Compiles, but does not match the original code.
void zNPCSteeringGeneric::AllAttached() {
    float t1 = this->owner->npcEntity->frame->mat.at.z;
    float t2 = this->owner->npcEntity->frame->mat.at.x;
    float t3 = (float)atan2(t2, t1);
    float t4 = xAngleClampFast(t3);
    float n3 = (float)t4;
    float n4 = xVec3::m_Null.x;
    float n7 = xVec3::m_Null.x;
    float n5 = xVec3::m_Null.y;
    float n8 = xVec3::m_Null.y;
    float n6 = xVec3::m_Null.z;
    float n9 = xVec3::m_Null.z;
    float n2 = t4;
    this->turnSpring.mGoal = n2;
    zNPCBase *t5 = this->owner;
    this->turnSpring.mCurrent = n3;
    this->turnSpring.mVelocity = 0.0f;
    this->acc.x = n4;
    this->acc.y = n5;
    this->acc.z = n6;
    this->oldAcc.x = n7;
    this->oldAcc.y = n8;
    this->oldAcc.z = n9;
    unsigned long long t6 = t5->npcAsset->WallNet.internalUid;
    if (t6 != 0) {
        xBase *t7 = zSceneFindObject(t6);
        if (t7 && t7->baseType == 0x49c50000) {
            this->wallNetPosition.SetupPosition(this->owner->npcEntity->frame->mat.pos, (const zWallNet *)t7);
            xVec3 *t8 = this->destination;
            if (t8) {
                float v1;
                if (this->owner->npcEntity->npcBound.extent.x > this->owner->npcEntity->npcBound.extent.z) {
                    v1 = this->owner->npcEntity->npcBound.extent.x;
                } else {
                    v1 = this->owner->npcEntity->npcBound.extent.z;
                }
                this->wallNetDestination.SetupPosition(*t8, this->wallNetPosition.curWallNet, v1);
            }
        }
    } else {
        this->wallNetPosition.SetOutOfWallNet();
    }
}
#endif

#ifdef NON_MATCHING
// 0x80135F90, size 0x84, line 202. Compiles, but does not match the original code.
void zNPCSteeringGeneric::SetSteeringParams(zNPCSteeringParams *a0) {
    int t1 = *(unsigned char *)((char *)this + 0x360) | 128;
    int t2 = *(unsigned char *)((char *)this + 0x74) & -249;
    *(zNPCSteeringParams **)((char *)this + 0x320) = a0;
    *(int *)((char *)this + 0x354) = 0;
    *(int *)((char *)this + 0x358) = 0;
    *(int *)((char *)this + 0x35c) = 0;
    *(unsigned char *)((char *)this + 0x360) = t1;
    *(unsigned char *)((char *)this + 0x46) = 0;
    *(unsigned char *)((char *)this + 0x74) = t2;
    *(int *)((char *)this + 0x64) = 0;
    *(int *)((char *)this + 0x6c) = 0;
    *(int *)((char *)this + 0x60) = 4097;
    *(int *)((char *)this + 0x68) = 255;
    switch (*(int *)((char *)a0 + 0x4)) {
    case 8:
        this->PIDController.Reset(*(float *)((char *)a0 + 0x3c), *(float *)((char *)a0 + 0x40), *(float *)((char *)a0 + 0x44));
        return;
    case 10:
        *(unsigned char *)((char *)this + 0x360) = (unsigned char)t1 & -33;
        return;
    default: {
        return;
    }
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x80136090, size 0xEC, line 257. Compiles, but does not match the original code.
bool zNPCSteeringGeneric::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 == 0x6a4e593b) {
        zWallNet *v1 = 0;
        if (a3 && *(unsigned long long *)a3 != 0) {
            xBase *t1 = zSceneFindObject(*(unsigned long long *)a3);
            if (!t1) {
                void *t2 = xSTFindAsset(*(unsigned long long *)a3, 0);
                v1 = (zWallNet *)t2;
            } else {
                v1 = (zWallNet *)t1;
            }
        }
        if (v1 && v1->baseType == 0x49c50000) {
            float v2;
            if (this->owner->npcEntity->npcBound.extent.x > this->owner->npcEntity->npcBound.extent.z) {
                v2 = this->owner->npcEntity->npcBound.extent.x;
            } else {
                v2 = this->owner->npcEntity->npcBound.extent.z;
            }
            this->wallNetDestination.SwitchWallNet(v1, v2);
            this->wallNetPosition.SwitchWallNet(v1);
            return false;
        }
        return true;
    }
    return false;
}
#endif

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
    if (!(t5 < 0.1f)) {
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
        if (!(t11 * t13 + (t9 * t12 + t14) > 0.9999f)) {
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
            if (!(t39 * t36 + (t37 * t35 + t38) > 0.9999f)) {
                return false;
            }
            return true;
        }
        return true;
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x801364F0, size 0x3F0, line 446. Compiles, but does not match the original code.
eSteeringResultOld zNPCSteeringGeneric::ApplySteering(zNPCEntity *npcEnt, float dt) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 facing;
    xVec3 dVel;
    zSteeringGenericDynamics steeringDynamics;
    float t10;
    float t15;
    int v6;
    int v8;
    float t16;
    float t14;
    float t19;
    float t29;
    float t34;
    float v5;
    float t12;
    float t17;
    float t32;
    float t8;
    float t18;
    float t33;
    float t2;
    xEntFrame *t3;
    float t27;
    float t31;
    xEntFrame *t35;
    zNPCSteeringGenericParams *t5;
    float t11;
    xVec3 *t25;
    float t28;
    float t6;
    xEntFrame *t20;
    float t30;
    float t13;
    float t26;
    float t7;
    float t24;
    xEntFrame *t1;
    float t9;
    float t23;
    float t4;
    float t22;
    float t21;
    this->oldAcc = this->acc;
    this->acc = xVec3::m_Null;
    steeringDynamics.npcEnt = npcEnt;
    t1 = npcEnt->frame;
    steeringDynamics.oldPos = &t1->oldmat.pos;
    steeringDynamics.pos = &t1->mat.pos;
    steeringDynamics.oldVel = &t1->oldvel;
    steeringDynamics.vel = &t1->vel;
    steeringDynamics.heading = &npcEnt->frame->mat.at;
    if (npcEnt->npcBound.extent.x > npcEnt->npcBound.extent.z) {
        v5 = npcEnt->npcBound.extent.x;
    } else {
        v5 = npcEnt->npcBound.extent.z;
    }
    steeringDynamics.boundRadiusXZ = v5;
    steeringDynamics.curResult = (eSteeringResultOld)0;
    this->wallNetPosition.UpdatePosition(npcEnt->frame->mat.pos);
    this->CalculateAcc(this->acc, steeringDynamics, dt);
    t2 = 0.5f * dt;
    t3 = npcEnt->frame;
    t4 = this->acc.x + this->oldAcc.x;
    t5 = this->steeringParameters;
    t6 = (this->acc.z + this->oldAcc.z) * t2;
    t7 = t4 * t2;
    t8 = t6 + t3->oldvel.z;
    t9 = this->acc.y + this->oldAcc.y;
    t10 = t5->maxSpeedXZ;
    t11 = t7 + t3->oldvel.x;
    t12 = t8 * t8;
    tmp4.x = t4;
    t13 = t9 * t2;
    tmp4.y = t9;
    t14 = t10 * t10;
    t15 = t11 * t11 + t12;
    t16 = t5->maxSpeedDownY;
    t17 = t13 + t3->oldvel.y;
    tmp4.x = t7;
    tmp4.y = t13;
    tmp4.z = t6;
    tmp3.x = t11;
    tmp3.y = t17;
    tmp3.z = t8;
    if (t15 > t14) {
        t18 = t10 / (t15 * xrsqrt(t15));
        t19 = tmp3.z * t18;
        tmp3.x = tmp3.x * t18;
        tmp3.z = t19;
    }
    if (tmp3.y < -t16) {
        tmp3.y = -t16;
    }
    t20 = npcEnt->frame;
    t20->vel.x = tmp3.x;
    t20->vel.y = tmp3.y;
    t20->vel.z = tmp3.z;
    t21 = xVec3::m_Null.x;
    t22 = xVec3::m_Null.y;
    t23 = xVec3::m_Null.z;
    dVel.x = t21;
    dVel.y = t22;
    dVel.z = t23;
    v6 = 0;
    if (this->steeringParametersChanged && this->steeringParameters->forceInitialSpeed) {
        t24 = steeringDynamics.heading->y * this->steeringParameters->initialSpeed;
        t25 = steeringDynamics.vel;
        t26 = steeringDynamics.heading->z * this->steeringParameters->initialSpeed;
        t27 = steeringDynamics.heading->x * this->steeringParameters->initialSpeed;
        tmp1.y = t24;
        t28 = t24 - t25->y;
        t29 = t25->z;
        t30 = t27 - t25->x;
        tmp1.x = t27;
        t31 = t26 - t29;
        t32 = t22 + t28;
        t33 = t21 + t30;
        tmp1.z = t26;
        t34 = t23 + t31;
        tmp2.x = t30;
        tmp2.y = t28;
        tmp2.z = t31;
        dVel.x = t33;
        dVel.y = t32;
        dVel.z = t34;
        v6 = 1;
    }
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
        t35 = npcEnt->frame;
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
    float accMagXZ;
    acc.operator=(xVec3::m_Null);
    accMagXZ = 0.0f;
    if ((unsigned int)this->Params()->steeringType <= 9) {
        ((int (*)())*(int *)((char *)"" + this->Params()->steeringType * 4))();
        return;
    } else {
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80136E60, size 0x364, line 715. Compiles, but does not match the original code.
void zNPCSteeringGeneric::CalculateFacing(xVec3 &a0, zSteeringGenericDynamics &a1, float a2) {
    if ((unsigned int)this->steeringParameters->steeringType <= 10) {
        ((int (*)())*(int *)((char *)"" + this->steeringParameters->steeringType * 4))();
        return;
    } else {
        a0 = *a1.vel;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801371D0, size 0xEC, line 822. Compiles, but does not match the original code.
bool zNPCSteeringGeneric::AccumulateVecXZ(xVec3 &a0, float &a1, float a2, const xVec3 &a3, float a4) {
    xVec3 truncatedVector;
    float t10;
    float t15;
    float t16;
    float t18;
    float t20;
    float t4;
    float t13;
    float t17;
    float t9;
    float t14;
    float t8;
    float t12;
    float t19;
    float t3;
    float t5;
    float t11;
    float t2;
    float t7;
    if (!(1e-05f + a1 > a2)) {
        if (!(a4 < 1e-05f)) {
            if (a1 + a4 >= a2) {
                t2 = a2 - a1;
                t3 = a3.y;
                t4 = a0.y;
                t5 = a3.x;
                t7 = t2 / a4;
                t8 = a3.z;
                t9 = a0.x;
                t10 = a0.z;
                truncatedVector.y = t3;
                t11 = t5 * t7;
                t12 = t8 * t7;
                t13 = t4 + t3;
                truncatedVector.x = t11;
                t14 = t9 + t11;
                t15 = t10 + t12;
                a0.y = t13;
                a0.x = t14;
                a0.z = t15;
                t16 = a1;
                truncatedVector.z = t12;
                a1 = t16 + t2;
                return true;
            } else {
                t17 = a0.z;
                t18 = a3.z;
                t19 = a0.y + a3.y;
                a0.x = a0.x + a3.x;
                t20 = t17 + t18;
                a0.y = t19;
                a0.z = t20;
                a1 = a1 + a4;
                return false;
            }
        }
        return false;
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x801372C0, size 0x250, line 855. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetWanderAcc(xVec3 &a0, zSteeringGenericDynamics &a1, float a2) {
    xVec3 wanderAccLocal;
    xVec3 RandomVector;
    zNPCSteeringGenericParams *t1;
    float t3;
    float t17;
    float t36;
    float t12;
    float t15;
    float t31;
    float t34;
    float t11;
    float t16;
    float t27;
    float t33;
    float t35;
    float t5;
    float t8;
    xVec3 *t23;
    float t24;
    float t32;
    float t13;
    float t18;
    float t21;
    float t30;
    float t14;
    float t20;
    float t29;
    float t7;
    float t19;
    float t28;
    float t10;
    float t22;
    float t26;
    float t4;
    float t6;
    t1 = this->steeringParameters;
    a0 = xVec3::m_Null;
    t3 = t1->wanderJitterPerSec * a2;
    t4 = xrand_GenRandFloat();
    t5 = 1.0f - t4;
    RandomVector.y = 0.0f;
    RandomVector.x = t4 * 1.0f + t5 * -1.0f;
    t6 = xrand_GenRandFloat();
    t7 = RandomVector.y * t3;
    t8 = this->prevWanderDir.y + t7;
    t10 = RandomVector.x * t3;
    t11 = this->prevWanderDir.z;
    t12 = t8 * t8;
    t13 = this->prevWanderDir.x + t10;
    t14 = (t6 * 1.0f + (1.0f - t6) * -1.0f) * t3;
    RandomVector.x = t10;
    t15 = t13 * t13 + t12;
    t16 = t11 + t14;
    RandomVector.y = t7;
    RandomVector.z = t14;
    t17 = t16 * t16 + t15;
    this->prevWanderDir.x = t13;
    this->prevWanderDir.y = t8;
    this->prevWanderDir.z = t16;
    t18 = 1.0f / (t17 * xrsqrt(t17));
    t19 = this->prevWanderDir.x * t18;
    t20 = this->prevWanderDir.y * t18;
    t21 = this->prevWanderDir.z * t18;
    this->prevWanderDir.x = t19;
    this->prevWanderDir.y = t20;
    this->prevWanderDir.z = t21;
    t22 = t1->maxAcc * t1->wanderRatio;
    t23 = a1.heading;
    t24 = t23->x;
    t26 = t22 * t1->wanderFOV;
    t27 = t23->z;
    t28 = t19 * t26;
    t29 = t20 * t26;
    t30 = t21 * t26 + t22;
    wanderAccLocal.x = t28;
    a0.y = t29;
    t31 = t29 * t29;
    t32 = t24 * t30;
    wanderAccLocal.y = t29;
    t33 = t27 * t28 + t32;
    wanderAccLocal.z = t30;
    a0.x = t33;
    t34 = t33 * t33 + t31;
    t35 = t23->z * t30 - t23->x * t28;
    a0.z = t35;
    t36 = t35 * t35 + t34;
    return t36 * xrsqrt(t36);
}
#endif

// 0x80137510, size 0x29C, line 896
// TODO: float zNPCSteeringGeneric::GetWallAvoidanceAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: float speed; xVec3 swcDir; float sweepDist; zWallNetPosition swcStart; zWallNetCollis wallNetAvoidanceCollis; 
//           float avoidanceAccScale

#ifdef NON_MATCHING
// 0x801377B0, size 0x2C0, line 993. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetSeekAcc(xVec3 &seekAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    xVec3 tmp1;
    xVec3 desiredVelocity;
    float t13;
    bool t1;
    float t12;
    float t17;
    float t19;
    float t3;
    float t16;
    float v5;
    float v6;
    float t9;
    float t11;
    float t18;
    float t4;
    int v3;
    xVec3 *t8;
    float t10;
    float t15;
    unsigned int t2;
    zWallNetPosition *v2;
    float t7;
    float t14;
    zWallNetNav *v4;
    float t6;
    float t5;
    seekAcc = xVec3::m_Null;
    if (this->destination) {
        this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
        t1 = this->wallNetDestination.isWantedModified;
        t2 = (*(unsigned char *)((char *)this + 0x74) & -249) | 128;
        this->wallNetNav.edgeWallNet = 0;
        this->wallNetNav.triWallNet = 0;
        this->wallNetNav.edgeID = 4097;
        this->wallNetNav.triID = 255;
        *(unsigned char *)((char *)this + 0x74) = t2;
        t3 = steeringDynamics.boundRadiusXZ;
        if (t1) {
            v2 = &this->wallNetDestination.modifiedDestination;
        } else {
            v2 = (zWallNetPosition *)&this->wallNetDestination;
        }
        zIWallNet::GetWallNetNav(&this->wallNetPosition, v2, t3, this->wallNetNav);
        if (!this->wallNetDestination.isWantedReachable) {
            this->wallNetNav.destIsOutsideOfWallNet = true;
        }
        if (this->wallNetNav.validSolutionFound) {
            t4 = this->steeringParameters->maxSpeedXZ;
            if (this->wallNetNav.validSolutionFound && this->wallNetNav.calculateDirAndDist) {
                v3 = 1;
            } else {
                v3 = 0;
            }
            if (v3) {
                v4 = &this->wallNetNav;
            } else {
                v4 = 0;
            }
            t5 = v4->dir.x * t4;
            t6 = v4->dir.y * t4;
            t7 = v4->dir.z * t4;
            seekAcc = xVec3::m_Null;
            t8 = steeringDynamics.vel;
            desiredVelocity.x = t5;
            t9 = t8->z;
            t10 = t5 - t8->x;
            desiredVelocity.y = t6;
            t11 = t7 - t9;
            desiredVelocity.z = t7;
            t12 = t10 * t10 + 0.0f * 0.0f;
            tmp1.x = t10;
            t13 = t11 * t11 + t12;
            tmp1.z = t11;
            tmp1.y = 0.0f;
            t14 = t13 * xrsqrt(t13);
            if (!(t14 < 1e-05f)) {
                t15 = 1.0f / t14;
                t16 = tmp1.y * t15;
                t17 = tmp1.z * t15;
                tmp1.x = tmp1.x * t15;
                tmp1.y = t16;
                tmp1.z = t17;
                if (dt < 1e-05f) {
                    v5 = 3.4028235e+38f;
                } else {
                    v5 = t14 / dt;
                }
                if (v5 > this->steeringParameters->maxAcc) {
                    v6 = this->steeringParameters->maxAcc;
                } else {
                    v6 = v5;
                }
                t18 = tmp1.y * v6;
                t19 = tmp1.z * v6;
                seekAcc.x = tmp1.x * v6;
                seekAcc.y = t18;
                seekAcc.z = t19;
                return v6;
            }
            return 0.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80137A70, size 0x288, line 1030. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetSeekDirAcc(xVec3 &seekDirAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    xVec3 tmp1;
    xVec3 desiredVelocity;
    float t1;
    float t13;
    float t12;
    float t17;
    float t19;
    float t16;
    float v2;
    float v3;
    float t2;
    float t8;
    float t10;
    float t18;
    xVec3 *t7;
    float t9;
    float t15;
    float t5;
    float t14;
    float t4;
    float t6;
    float t3;
    seekDirAcc = xVec3::m_Null;
    if (this->destination) {
        t1 = this->destination->x * this->destination->x + this->destination->z * this->destination->z;
        t2 = t1 * xrsqrt(t1);
        if (!(t2 < 1e-05f)) {
            t3 = this->steeringParameters->maxSpeedXZ / t2;
            t4 = this->destination->y;
            t5 = this->destination->z;
            t6 = this->destination->x * t3;
            seekDirAcc = xVec3::m_Null;
            t7 = steeringDynamics.vel;
            desiredVelocity.x = t6;
            t8 = t7->z;
            t9 = t6 - t7->x;
            desiredVelocity.y = t4 * t3;
            t10 = t5 * t3 - t8;
            desiredVelocity.z = t5 * t3;
            t12 = t9 * t9 + 0.0f * 0.0f;
            tmp1.x = t9;
            t13 = t10 * t10 + t12;
            tmp1.z = t10;
            tmp1.y = 0.0f;
            t14 = t13 * xrsqrt(t13);
            if (!(t14 < 1e-05f)) {
                t15 = 1.0f / t14;
                t16 = tmp1.y * t15;
                t17 = tmp1.z * t15;
                tmp1.x = tmp1.x * t15;
                tmp1.y = t16;
                tmp1.z = t17;
                if (dt < 1e-05f) {
                    v2 = 3.4028235e+38f;
                } else {
                    v2 = t14 / dt;
                }
                if (v2 > this->steeringParameters->maxAcc) {
                    v3 = this->steeringParameters->maxAcc;
                } else {
                    v3 = v2;
                }
                t18 = tmp1.y * v3;
                t19 = tmp1.z * v3;
                seekDirAcc.x = tmp1.x * v3;
                seekDirAcc.y = t18;
                seekDirAcc.z = t19;
                return v3;
            }
            return 0.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80137D00, size 0x420, line 1047. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetArriveAcc(xVec3 &arriveAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 desiredVelocity;
    xVec3 PIDOutput;
    float t9;
    float t25;
    bool t1;
    float t8;
    float t13;
    float t15;
    float t24;
    float t29;
    float t31;
    float t3;
    float t6;
    float t7;
    float t12;
    float v5;
    float v6;
    float t28;
    float v9;
    float v10;
    float t4;
    float t14;
    float t21;
    float t23;
    float t30;
    float t5;
    float t11;
    float t16;
    int v7;
    xVec3 *t20;
    float t22;
    float t27;
    unsigned int t2;
    zWallNetPosition *v3;
    float t10;
    float t19;
    float t26;
    xVec3 *v4;
    zWallNetNav *v8;
    float t18;
    float t17;
    arriveAcc = xVec3::m_Null;
    if (this->destination) {
        this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
        t1 = this->wallNetDestination.isWantedModified;
        t2 = (*(unsigned char *)((char *)this + 0x74) & -249) | 128;
        this->wallNetNav.edgeWallNet = 0;
        this->wallNetNav.triWallNet = 0;
        this->wallNetNav.edgeID = 4097;
        this->wallNetNav.triID = 255;
        *(unsigned char *)((char *)this + 0x74) = t2;
        t3 = steeringDynamics.boundRadiusXZ;
        if (t1) {
            v3 = &this->wallNetDestination.modifiedDestination;
        } else {
            v3 = (zWallNetPosition *)&this->wallNetDestination;
        }
        zIWallNet::GetWallNetNav(&this->wallNetPosition, v3, t3, this->wallNetNav);
        if (!this->wallNetDestination.isWantedReachable) {
            this->wallNetNav.destIsOutsideOfWallNet = true;
        }
        if (this->wallNetNav.validSolutionFound) {
            if (this->wallNetNav.destinationIsOnDirectPath) {
                if (this->wallNetNav.validSolutionFound) {
                    v4 = &this->wallNetNav.curDest;
                } else {
                    v4 = 0;
                }
                this->PIDController.Update(PIDOutput, v4, steeringDynamics.oldPos, dt);
                PIDOutput.y = 0.0f;
                arriveAcc = xVec3::m_Null;
                t4 = PIDOutput.z;
                t5 = PIDOutput.x - steeringDynamics.vel->x;
                t6 = steeringDynamics.vel->z;
                tmp2.y = 0.0f;
                t7 = t4 - t6;
                t8 = t5 * t5 + 0.0f * 0.0f;
                tmp2.x = t5;
                tmp2.z = t7;
                t9 = t7 * t7 + t8;
                t10 = t9 * xrsqrt(t9);
                if (!(t10 < 1e-05f)) {
                    t11 = 1.0f / t10;
                    t12 = tmp2.y * t11;
                    t13 = tmp2.z * t11;
                    tmp2.x = tmp2.x * t11;
                    tmp2.y = t12;
                    tmp2.z = t13;
                    if (dt < 1e-05f) {
                        v5 = 3.4028235e+38f;
                    } else {
                        v5 = t10 / dt;
                    }
                    if (v5 > this->steeringParameters->maxAcc) {
                        v6 = this->steeringParameters->maxAcc;
                    } else {
                        v6 = v5;
                    }
                    t14 = tmp2.y * v6;
                    t15 = tmp2.z * v6;
                    arriveAcc.x = tmp2.x * v6;
                    arriveAcc.y = t14;
                    arriveAcc.z = t15;
                    return v6;
                }
                return 0.0f;
            } else {
                t16 = this->steeringParameters->maxSpeedXZ;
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
                t17 = v8->dir.x * t16;
                t18 = v8->dir.y * t16;
                t19 = v8->dir.z * t16;
                arriveAcc = xVec3::m_Null;
                t20 = steeringDynamics.vel;
                desiredVelocity.x = t17;
                t21 = t20->z;
                t22 = t17 - t20->x;
                desiredVelocity.y = t18;
                t23 = t19 - t21;
                desiredVelocity.z = t19;
                t24 = t22 * t22 + 0.0f * 0.0f;
                tmp1.x = t22;
                t25 = t23 * t23 + t24;
                tmp1.z = t23;
                tmp1.y = 0.0f;
                t26 = t25 * xrsqrt(t25);
                if (!(t26 < 1e-05f)) {
                    t27 = 1.0f / t26;
                    t28 = tmp1.y * t27;
                    t29 = tmp1.z * t27;
                    tmp1.x = tmp1.x * t27;
                    tmp1.y = t28;
                    tmp1.z = t29;
                    if (dt < 1e-05f) {
                        v9 = 3.4028235e+38f;
                    } else {
                        v9 = t26 / dt;
                    }
                    if (v9 > this->steeringParameters->maxAcc) {
                        v10 = this->steeringParameters->maxAcc;
                    } else {
                        v10 = v9;
                    }
                    t30 = tmp1.y * v10;
                    t31 = tmp1.z * v10;
                    arriveAcc.x = tmp1.x * v10;
                    arriveAcc.y = t30;
                    arriveAcc.z = t31;
                    return v10;
                }
                return 0.0f;
            }
        }
        return 0.0f;
    }
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80138120, size 0x87C, line 1096. Compiles, but does not match the original code.
float zNPCSteeringGeneric::GetPursuitAcc(xVec3 &pursuitAcc, zSteeringGenericDynamics &steeringDynamics, float dt) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 tmp5;
    xVec3 desiredVelocity;
    xVec3 predictedPos;
    xVec3 toDestination;
    float t24;
    float t16;
    float t23;
    float t37;
    float t49;
    float t65;
    bool t2;
    float t15;
    float t20;
    float t22;
    bool t25;
    float t36;
    float t41;
    float t43;
    bool t53;
    float t64;
    float t69;
    float t71;
    float t4;
    float t19;
    float speedSum;
    float v9;
    float t27;
    float t40;
    float v13;
    float v14;
    float t46;
    float t48;
    float t55;
    float t68;
    float v18;
    float v19;
    float t10;
    float t12;
    float t21;
    float t33;
    float t35;
    float t42;
    float t47;
    float t50;
    float predictionTime;
    float t61;
    float t63;
    float t70;
    float t5;
    int v7;
    xVec3 *t9;
    float t11;
    float t18;
    float t28;
    int v11;
    xVec3 *t32;
    float t34;
    float t39;
    float t44;
    float t56;
    int v16;
    xVec3 *t60;
    float t62;
    float t67;
    unsigned int t3;
    zWallNetPosition *v6;
    float t8;
    float t17;
    unsigned int t26;
    zWallNetPosition *v10;
    float t31;
    float t38;
    float t45;
    unsigned int t54;
    zWallNetPosition *v15;
    float t59;
    float t66;
    zWallNetNav *v8;
    float t7;
    zWallNetNav *v12;
    float t30;
    xVec3 *t52;
    zWallNetNav *v17;
    float t58;
    xVec3 *t1;
    float t6;
    float t29;
    xVec3 *t51;
    float t57;
    pursuitAcc = xVec3::m_Null;
    if (this->destination) {
        t1 = this->destinationVel;
        if (!t1) {
            pursuitAcc = xVec3::m_Null;
            if (this->destination) {
                this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
                t2 = this->wallNetDestination.isWantedModified;
                t3 = (*(unsigned char *)((char *)this + 0x74) & -249) | 128;
                this->wallNetNav.edgeWallNet = 0;
                this->wallNetNav.triWallNet = 0;
                this->wallNetNav.edgeID = 4097;
                this->wallNetNav.triID = 255;
                *(unsigned char *)((char *)this + 0x74) = t3;
                t4 = steeringDynamics.boundRadiusXZ;
                if (t2) {
                    v6 = &this->wallNetDestination.modifiedDestination;
                } else {
                    v6 = (zWallNetPosition *)&this->wallNetDestination;
                }
                zIWallNet::GetWallNetNav(&this->wallNetPosition, v6, t4, this->wallNetNav);
                if (!this->wallNetDestination.isWantedReachable) {
                    this->wallNetNav.destIsOutsideOfWallNet = true;
                }
                if (this->wallNetNav.validSolutionFound) {
                    t5 = this->steeringParameters->maxSpeedXZ;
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
                    t6 = v8->dir.x * t5;
                    t7 = v8->dir.y * t5;
                    t8 = v8->dir.z * t5;
                    pursuitAcc = xVec3::m_Null;
                    t9 = steeringDynamics.vel;
                    tmp4.x = t6;
                    t10 = t9->z;
                    t11 = t6 - t9->x;
                    tmp4.y = t7;
                    t12 = t8 - t10;
                    tmp4.z = t8;
                    t15 = t11 * t11 + 0.0f * 0.0f;
                    tmp5.x = t11;
                    t16 = t12 * t12 + t15;
                    tmp5.z = t12;
                    tmp5.y = 0.0f;
                    t17 = t16 * xrsqrt(t16);
                    if (!(t17 < 1e-05f)) {
                        t18 = 1.0f / t17;
                        t19 = tmp5.y * t18;
                        t20 = tmp5.z * t18;
                        tmp5.x = tmp5.x * t18;
                        tmp5.y = t19;
                        tmp5.z = t20;
                        if (dt < 1e-05f) {
                            speedSum = 3.4028235e+38f;
                        } else {
                            speedSum = t17 / dt;
                        }
                        if (speedSum > this->steeringParameters->maxAcc) {
                            v9 = this->steeringParameters->maxAcc;
                        } else {
                            v9 = speedSum;
                        }
                        t21 = tmp5.y * v9;
                        t22 = tmp5.z * v9;
                        pursuitAcc.x = tmp5.x * v9;
                        pursuitAcc.y = t21;
                        pursuitAcc.z = t22;
                        return v9;
                    }
                    return 0.0f;
                }
                return 0.0f;
            }
            return 0.0f;
        } else {
            t23 = t1->z * t1->z + (t1->x * t1->x + t1->y * t1->y);
            t24 = t23 * xrsqrt(t23);
            if (t24 < 1e-05f) {
                pursuitAcc = xVec3::m_Null;
                if (this->destination) {
                    this->wallNetDestination.UpdatePosition(*this->destination, steeringDynamics.boundRadiusXZ);
                    t25 = this->wallNetDestination.isWantedModified;
                    t26 = (*(unsigned char *)((char *)this + 0x74) & -249) | 128;
                    this->wallNetNav.edgeWallNet = 0;
                    this->wallNetNav.triWallNet = 0;
                    this->wallNetNav.edgeID = 4097;
                    this->wallNetNav.triID = 255;
                    *(unsigned char *)((char *)this + 0x74) = t26;
                    t27 = steeringDynamics.boundRadiusXZ;
                    if (t25) {
                        v10 = &this->wallNetDestination.modifiedDestination;
                    } else {
                        v10 = (zWallNetPosition *)&this->wallNetDestination;
                    }
                    zIWallNet::GetWallNetNav(&this->wallNetPosition, v10, t27, this->wallNetNav);
                    if (!this->wallNetDestination.isWantedReachable) {
                        this->wallNetNav.destIsOutsideOfWallNet = true;
                    }
                    if (this->wallNetNav.validSolutionFound) {
                        t28 = this->steeringParameters->maxSpeedXZ;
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
                        t29 = v12->dir.x * t28;
                        t30 = v12->dir.y * t28;
                        t31 = v12->dir.z * t28;
                        pursuitAcc = xVec3::m_Null;
                        t32 = steeringDynamics.vel;
                        tmp2.x = t29;
                        t33 = t32->z;
                        t34 = t29 - t32->x;
                        tmp2.y = t30;
                        t35 = t31 - t33;
                        tmp2.z = t31;
                        t36 = t34 * t34 + 0.0f * 0.0f;
                        tmp3.x = t34;
                        t37 = t35 * t35 + t36;
                        tmp3.z = t35;
                        tmp3.y = 0.0f;
                        t38 = t37 * xrsqrt(t37);
                        if (!(t38 < 1e-05f)) {
                            t39 = 1.0f / t38;
                            t40 = tmp3.y * t39;
                            t41 = tmp3.z * t39;
                            tmp3.x = tmp3.x * t39;
                            tmp3.y = t40;
                            tmp3.z = t41;
                            if (dt < 1e-05f) {
                                v13 = 3.4028235e+38f;
                            } else {
                                v13 = t38 / dt;
                            }
                            if (v13 > this->steeringParameters->maxAcc) {
                                v14 = this->steeringParameters->maxAcc;
                            } else {
                                v14 = v13;
                            }
                            t42 = tmp3.y * v14;
                            t43 = tmp3.z * v14;
                            pursuitAcc.x = tmp3.x * v14;
                            pursuitAcc.y = t42;
                            pursuitAcc.z = t43;
                            return v14;
                        }
                        return 0.0f;
                    }
                    return 0.0f;
                }
                return 0.0f;
            } else {
                t44 = this->destination->y - steeringDynamics.pos->y;
                t45 = this->destination->x - steeringDynamics.pos->x;
                t46 = t44 * t44;
                t47 = this->destination->z - steeringDynamics.pos->z;
                toDestination.x = t45;
                t48 = t45 * t45 + t46;
                toDestination.y = t44;
                t49 = t47 * t47 + t48;
                toDestination.z = t47;
                t50 = t49 * xrsqrt(t49) / (t24 + this->steeringParameters->maxSpeedXZ);
                if (t50 > this->steeringParameters->maxPredictionTime) {
                    predictionTime = this->steeringParameters->maxPredictionTime;
                } else {
                    predictionTime = t50;
                }
                t51 = this->destinationVel;
                t52 = this->destination;
                predictedPos.x = t51->x * predictionTime + t52->x;
                predictedPos.y = t51->y * predictionTime + t52->y;
                predictedPos.z = t51->z * predictionTime + t52->z;
                this->wallNetDestination.UpdatePosition(predictedPos, steeringDynamics.boundRadiusXZ);
                t53 = this->wallNetDestination.isWantedModified;
                t54 = (*(unsigned char *)((char *)this + 0x74) & -249) | 128;
                this->wallNetNav.edgeWallNet = 0;
                this->wallNetNav.triWallNet = 0;
                this->wallNetNav.edgeID = 4097;
                this->wallNetNav.triID = 255;
                *(unsigned char *)((char *)this + 0x74) = t54;
                t55 = steeringDynamics.boundRadiusXZ;
                if (t53) {
                    v15 = &this->wallNetDestination.modifiedDestination;
                } else {
                    v15 = (zWallNetPosition *)&this->wallNetDestination;
                }
                zIWallNet::GetWallNetNav(&this->wallNetPosition, v15, t55, this->wallNetNav);
                if (!this->wallNetDestination.isWantedReachable) {
                    this->wallNetNav.destIsOutsideOfWallNet = true;
                }
                if (this->wallNetNav.validSolutionFound) {
                    t56 = this->steeringParameters->maxSpeedXZ;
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
                    t57 = v17->dir.x * t56;
                    t58 = v17->dir.y * t56;
                    t59 = v17->dir.z * t56;
                    pursuitAcc = xVec3::m_Null;
                    t60 = steeringDynamics.vel;
                    desiredVelocity.x = t57;
                    t61 = t60->z;
                    t62 = t57 - t60->x;
                    desiredVelocity.y = t58;
                    t63 = t59 - t61;
                    desiredVelocity.z = t59;
                    t64 = t62 * t62 + 0.0f * 0.0f;
                    tmp1.x = t62;
                    t65 = t63 * t63 + t64;
                    tmp1.z = t63;
                    tmp1.y = 0.0f;
                    t66 = t65 * xrsqrt(t65);
                    if (!(t66 < 1e-05f)) {
                        t67 = 1.0f / t66;
                        t68 = tmp1.y * t67;
                        t69 = tmp1.z * t67;
                        tmp1.x = tmp1.x * t67;
                        tmp1.y = t68;
                        tmp1.z = t69;
                        if (dt < 1e-05f) {
                            v18 = 3.4028235e+38f;
                        } else {
                            v18 = t66 / dt;
                        }
                        if (v18 > this->steeringParameters->maxAcc) {
                            v19 = this->steeringParameters->maxAcc;
                        } else {
                            v19 = v18;
                        }
                        t70 = tmp1.y * v19;
                        t71 = tmp1.z * v19;
                        pursuitAcc.x = tmp1.x * v19;
                        pursuitAcc.y = t70;
                        pursuitAcc.z = t71;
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
