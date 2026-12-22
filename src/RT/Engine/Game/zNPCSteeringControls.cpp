#ifdef NON_MATCHING
// 0x80133070, size 0x170, line 54. Compiles, but does not match the original code.
float zNPCSteeringVecLimiter::Get(const xVec3 *a0, const xMat3x3 *a1) {
    xVec3 dirLocal;
    if (this->isSphere) {
        float t2 = this->limitV.x;
        return t2;
    } else {
        float t4 = a1->right.z * a0->z + (a1->right.x * a0->x + a1->right.y * a0->y);
        float t6 = this->limitV.y * this->limitV.y;
        float t7 = a1->up.z * a0->z + (a1->up.x * a0->x + a1->up.y * a0->y);
        float t8 = this->limitV.x;
        float t10 = t4 * t4;
        float t11 = this->limitV.z;
        float n1 = t4;
        float n2 = t7;
        float n3 = a1->at.z * a0->z + (a1->at.x * a0->x + a1->at.y * a0->y);
        dirLocal.x = n1;
        float t13 = t8 * t8;
        float t14 = a1->at.z * a0->z + (a1->at.x * a0->x + a1->at.y * a0->y);
        float t16 = t7 * t7;
        float t17 = t11 * t11;
        dirLocal.y = n2;
        float t18 = t10 * t6;
        float t20 = t14 * t14;
        dirLocal.z = n3;
        float t22 = t6 * (t20 * t13) + (t17 * (t16 * t13) + t17 * t18);
        float t23 = this->limitV.z * (this->limitV.x * this->limitV.y) / (t22 * xrsqrt(t22));
        return t23;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801331E0, size 0x104, line 96. Compiles, but does not match the original code.
bool zNPCSteeringAccumulator::Accumulate(float a0, zNPCSteeringVec *a1) {
    xVec3 vecToAdd;
    xVec3 truncatedVector;
    float t9;
    float t13;
    float t17;
    float t20;
    float t21;
    float t22;
    float t7;
    float t12;
    float t19;
    float t11;
    float t18;
    float t2;
    float t10;
    float t16;
    float t8;
    float t15;
    float t6;
    float t14;
    float t5;
    float t1;
    float t4;
    t1 = this->curAccumulatedMag;
    if (!(1e-05f + t1 > a0)) {
        t2 = a1->mag;
        if (!(t2 < 1e-05f)) {
            if (t1 + t2 >= a0) {
                t4 = a0 - t1;
                t5 = a1->dir.x * t4;
                t6 = a1->dir.y * t4;
                t7 = this->curAccumulatedVec.y;
                t8 = a1->dir.z * t4;
                t9 = this->curAccumulatedVec.z;
                t10 = this->curAccumulatedVec.x + t5;
                truncatedVector.x = t5;
                t11 = t7 + t6;
                t12 = t9 + t8;
                truncatedVector.y = t6;
                t13 = t1 + t4;
                truncatedVector.z = t8;
                this->curAccumulatedVec.x = t10;
                this->curAccumulatedVec.y = t11;
                this->curAccumulatedVec.z = t12;
                this->curAccumulatedMag = t13;
                return true;
            } else {
                t14 = a1->dir.x * t2;
                t15 = a1->dir.y * t2;
                t16 = a1->dir.z * t2;
                t17 = this->curAccumulatedVec.z;
                t18 = this->curAccumulatedVec.x + t14;
                t19 = this->curAccumulatedVec.y + t15;
                vecToAdd.x = t14;
                t20 = t17 + t16;
                this->curAccumulatedVec.x = t18;
                this->curAccumulatedVec.y = t19;
                this->curAccumulatedVec.z = t20;
                t21 = a1->mag;
                vecToAdd.y = t15;
                t22 = t1 + t21;
                vecToAdd.z = t16;
                this->curAccumulatedMag = t22;
                return false;
            }
        }
        return false;
    }
    return true;
}
#endif

// 0x801332F0, size 0x36C, line 175
// TODO: bool zNPCSteeringControl::GetWallAvoidanceAcc(const zNPCSteering *, zNPCSteeringControl::zWallAvoidanceData *, zNPCSteeringVec *, float)
//   locals: float speedXZ; xVec3 swcDir; float sweepDist; zWallNetPosition swcStart; zWallNetCollis wallNetAvoidanceCollis
//           ; float boundRadius; xVec3 avoidanceAccVec; unsigned int i; float avoidanceAccMag

#ifdef NON_MATCHING
// 0x80133770, size 0x288, line 241. Compiles, but does not match the original code.
bool zNPCSteeringControl::GetWanderAcc(const zNPCSteering *a0, zNPCSteeringControl::zWanderData *a1, zNPCSteeringVec *a2, float a3) {
    xVec3 wanderAccVec;
    xVec3 wanderAccLocal;
    xVec3 RandomVector;
    float t2;
    float t15;
    float t40;
    float t45;
    float t47;
    float t10;
    float t13;
    float t25;
    float t30;
    float t39;
    float t43;
    float t46;
    float t9;
    float t14;
    float t17;
    float t28;
    float t33;
    float t36;
    float t38;
    float t42;
    float t4;
    float t7;
    zNPCBase *t20;
    float t24;
    zNPCEntity *t29;
    xEntFrame *t31;
    float t35;
    float t37;
    float t44;
    float t11;
    float t21;
    float t34;
    float t41;
    float t12;
    float t16;
    float t32;
    float t6;
    float t26;
    float t8;
    float t27;
    float t19;
    float t23;
    float t3;
    float t5;
    if (a1->enabled) {
        t2 = a1->wanderJitterPerSec * a3;
        t3 = xrand_GenRandFloat();
        t4 = 1.0f - t3;
        RandomVector.y = 0.0f;
        RandomVector.x = t3 * 1.0f + t4 * -1.0f;
        t5 = xrand_GenRandFloat();
        t6 = RandomVector.y * t2;
        t7 = a1->prevWanderDir.y + t6;
        t8 = RandomVector.x * t2;
        t9 = a1->prevWanderDir.z;
        t10 = t7 * t7;
        t11 = a1->prevWanderDir.x + t8;
        t12 = (t5 * 1.0f + (1.0f - t5) * -1.0f) * t2;
        RandomVector.x = t8;
        t13 = t11 * t11 + t10;
        t14 = t9 + t12;
        RandomVector.y = t6;
        RandomVector.z = t12;
        t15 = t14 * t14 + t13;
        a1->prevWanderDir.x = t11;
        a1->prevWanderDir.y = t7;
        a1->prevWanderDir.z = t14;
        t16 = 1.0f / (t15 * xrsqrt(t15));
        t17 = a1->prevWanderDir.z;
        t19 = a1->wanderAcc;
        t20 = a0->owner;
        t21 = a1->prevWanderDir.x * t16;
        t23 = t19 * a1->wanderFOV;
        t24 = a1->prevWanderDir.y * t16;
        a1->prevWanderDir.x = t21;
        t25 = t17 * t16;
        a1->prevWanderDir.y = t24;
        t26 = t24 * t23;
        a1->prevWanderDir.z = t25;
        t27 = t21 * t23;
        t28 = t25 * t23;
        t29 = t20->npcEntity;
        t30 = t26 * t26;
        wanderAccLocal.x = t27;
        t31 = t29->frame;
        t32 = t28 + t19;
        wanderAccLocal.y = t26;
        t33 = t31->mat.at.x;
        t34 = t31->mat.at.z;
        t35 = t33 * t32;
        wanderAccLocal.z = t32;
        t36 = t33 * t27;
        wanderAccVec.y = t26;
        t37 = t34 * t27 + t35;
        t38 = t34 * t32 - t36;
        a2->dir.y = t26;
        t39 = t37 * t37 + t30;
        wanderAccVec.x = t37;
        wanderAccVec.z = t38;
        t40 = t38 * t38 + t39;
        a2->dir.x = t37;
        a2->dir.z = t38;
        t41 = t40 * xrsqrt(t40);
        t42 = a2->dir.x;
        t43 = a2->dir.y;
        t44 = 1.0f / t41;
        t45 = a2->dir.z;
        a2->mag = t41;
        t46 = t43 * t44;
        t47 = t45 * t44;
        a2->dir.x = t42 * t44;
        a2->dir.y = t46;
        a2->dir.z = t47;
        return true;
    }
    return false;
}
#endif

// 0x80133A00, size 0x1C4, line 283
// TODO: bool zNPCSteeringControl::GetVelCorrectionAcc(const xVec3 &, const xVec3 &, const xMat3x3 &, zNPCSteeringVecLimiter *, zNPCSteeringVec *, float, bool)
//   locals: xVec3 diffVelocity; float diffVelocityMag; float accMag; float maxAcc

#ifdef NON_MATCHING
// 0x80133BD0, size 0x1B8, line 326. Compiles, but does not match the original code.
bool zNPCSteeringStopControl::CalculateVelConstraints(const xVec3 &a0, const xVec3 &a1, float a2, xVec3 *a3) {
    xVec3 tmp1;
    xVec3 tmp2;
    float t1 = a1.z;
    float t2 = a1.x * a1.x + 0.0f * 0.0f;
    tmp1.x = a1.x;
    float t3 = this->stopAcc;
    tmp1.y = 0.0f;
    float t4 = t1 * t1 + t2;
    tmp1.z = t1;
    bool v3;
    if (0.0f == t4) {
        v3 = false;
    } else {
        float t5 = t4 * xrsqrt(t4);
        if (a2 > t5 / t3) {
            *a3 = xVec3::m_Null;
        } else {
            float t6 = 1.0f / t5;
            float t7 = tmp1.z;
            float t8 = a1.x;
            float t9 = a1.y;
            float t10 = a1.z;
            float t11 = tmp1.x * t6;
            float t12 = tmp1.y * t6;
            float t13 = -t3 * a2;
            tmp1.x = t11;
            float t14 = t7 * t6;
            tmp1.y = t12;
            float t15 = t11 * t13;
            float t16 = t12 * t13;
            tmp1.z = t14;
            float t17 = t14 * t13;
            float t18 = t8 + t15;
            tmp2.x = t15;
            float t19 = t9 + t16;
            float t20 = t10 + t17;
            tmp2.y = t16;
            tmp2.z = t17;
            a3->x = t18;
            a3->y = t19;
            a3->z = t20;
        }
        v3 = true;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x80133D90, size 0xE0, line 335. Compiles, but does not match the original code.
void zNPCSteeringWanderControl::CalculateAcc(xVec3 *acc, float dt) {
    zNPCSteeringVec wanderAcc;
    zNPCSteeringVec wallAvoidanceAcc;
    float n1 = xVec3::m_Null.x;
    float n2 = xVec3::m_Null.y;
    float n3 = xVec3::m_Null.z;
    this->accAccum.curAccumulatedVec.x = n1;
    this->accAccum.curAccumulatedVec.y = n2;
    this->accAccum.curAccumulatedVec.z = n3;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t1 = this->steering;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t1, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    zNPCSteering *t2 = this->steering;
    if (zNPCSteeringControl::GetWanderAcc(t2, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    *acc = this->accAccum.curAccumulatedVec;
}
#endif

#ifdef NON_MATCHING
// 0x80133E70, size 0x158, line 362. Compiles, but does not match the original code.
void zNPCSteeringMoveToControl::CalculateAcc(xVec3 *acc, float dt) {
    zNPCSteeringVec wanderAcc;
    zNPCSteeringVec seekAcc;
    zNPCSteeringVec arriveAcc;
    zNPCSteeringVec wallAvoidanceAcc;
    this->accAccum.curAccumulatedVec = xVec3::m_Null;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t1 = this->steering;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t1, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    if (!this->arriveToDest) {
        if (this->GetSeekAcc(&seekAcc, dt)) {
            this->accAccum.Accumulate(this->maxAcc, &seekAcc);
        }
    } else {
        if (this->GetArriveAcc(&arriveAcc, dt)) {
            this->accAccum.Accumulate(this->maxAcc, &arriveAcc);
        }
    }
    zNPCSteering *t2 = this->steering;
    if (zNPCSteeringControl::GetWanderAcc(t2, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    *acc = this->accAccum.curAccumulatedVec;
}
#endif

// 0x80133FD0, size 0x50, line 410
void zNPCSteeringMoveToControl::Enter(const zNPCSteeringControl *a0) {
    this->wallNetDestination.isValid = false;
    xVec3 *t1 = this->destination.pDest;
    if (!t1) {
        return;
    }
    zWallNet *t2 = this->steering->wallNetPosition.curWallNet;
    if (!t2) {
        return;
    }
    float v1;
    if (this->npcBase->npcEntity->npcBound.extent.x > this->npcBase->npcEntity->npcBound.extent.z) {
        float x115 = this->npcBase->npcEntity->npcBound.extent.x;
        v1 = x115;
    } else {
        v1 = this->npcBase->npcEntity->npcBound.extent.z;
    }
    this->wallNetDestination.SetupPosition(*t1, t2, v1);
}

// 0x80134030, size 0x3E0, line 419
// TODO: bool zNPCSteeringMoveToControl::GetArriveAcc(zNPCSteeringVec *, float)
//   locals: zWallNetNav wallNetNav; float boundRadius; xVec3 PIDOutput; xVec3 desiredVelocity; float dist

// 0x80134410, size 0x2D4, line 506
// TODO: bool zNPCSteeringMoveToControl::GetSeekAcc(zNPCSteeringVec *, float)
//   locals: zWallNetNav wallNetNav; float boundRadius; xVec3 desiredVelocity; float diffMag; xVec3 diff

#ifdef NON_MATCHING
// 0x801346F0, size 0x278, line 571. Compiles, but does not match the original code.
void zNPCSteeringFleeControl::CalculateAcc(xVec3 *acc, float dt) {
    xVec3 tmp1;
    zNPCSteeringVec wanderAcc;
    zNPCSteeringVec fleeAcc;
    zNPCSteeringVec wallAvoidanceAcc;
    float t7;
    zNPCSteering *t1;
    xVec3 *t2;
    bool v2;
    xEntFrame *t3;
    float t4;
    float t5;
    float t6;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    zNPCEntity *t14;
    xEntFrame *t15;
    bool t16;
    zNPCSteering *t17;
    this->accAccum.curAccumulatedVec = xVec3::m_Null;
    this->accAccum.curAccumulatedMag = 0.0f;
    t1 = this->steering;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t1, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    t2 = this->fleeDestination.pDest;
    if (!t2) {
        v2 = false;
    } else {
        t3 = this->npcBase->npcEntity->frame;
        t4 = t3->mat.pos.x - t2->x;
        tmp1.x = t4;
        t5 = t4 * t4 + 0.0f * 0.0f;
        tmp1.y = t3->mat.pos.y - t2->y;
        t6 = t3->mat.pos.z - t2->z;
        tmp1.y = 0.0f;
        tmp1.z = t6;
        t7 = t6 * t6 + t5;
        if (!(t7 < 9.9999994e-11f)) {
            t8 = 1.0f / (t7 * xrsqrt(t7));
            t9 = tmp1.y * t8;
            t10 = tmp1.z * t8;
            tmp1.x = tmp1.x * t8;
            tmp1.y = t9;
            tmp1.z = t10;
        }
        t11 = this->speedLimitXZ;
        t12 = tmp1.y * t11;
        t13 = tmp1.z * t11;
        tmp1.x = tmp1.x * t11;
        tmp1.y = t12;
        tmp1.z = t13;
        t14 = this->npcBase->npcEntity;
        t15 = t14->frame;
        t16 = zNPCSteeringControl::GetVelCorrectionAcc(tmp1, t14->frame->vel, *(const xMat3x3 *)t15, &this->fleeAccLimiter, &fleeAcc, dt, true);
        v2 = t16;
    }
    if (v2) {
        this->accAccum.Accumulate(this->maxAcc, &fleeAcc);
    }
    t17 = this->steering;
    if (zNPCSteeringControl::GetWanderAcc(t17, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    *acc = this->accAccum.curAccumulatedVec;
}
#endif

// 0x80134970, size 0x50, line 620
void zNPCSteeringFollowPlayerControl::Enter(const zNPCSteeringControl *a0) {
    xVec3 *t1 = this->destination.pDest;
    this->wallNetDestination.isValid = false;
    if (!t1) {
        return;
    }
    zWallNet *t2 = this->steering->wallNetPosition.curWallNet;
    if (!t2) {
        return;
    }
    float v1;
    if (this->npcBase->npcEntity->npcBound.extent.x > this->npcBase->npcEntity->npcBound.extent.z) {
        float x6 = this->npcBase->npcEntity->npcBound.extent.x;
        v1 = x6;
    } else {
        v1 = this->npcBase->npcEntity->npcBound.extent.z;
    }
    this->wallNetDestination.SetupPosition(*t1, t2, v1);
}

#ifdef NON_MATCHING
// 0x801349C0, size 0x184, line 627. Compiles, but does not match the original code.
void zNPCSteeringFollowPlayerControl::CalculateAcc(xVec3 *acc, float dt) {
    zNPCSteeringVec wanderAcc;
    zNPCSteeringVec objectAvoidanceAcc;
    zNPCSteeringVec seekAcc;
    zNPCSteeringVec arriveAcc;
    zNPCSteeringVec wallAvoidanceAcc;
    float n1 = xVec3::m_Null.x;
    float n2 = xVec3::m_Null.y;
    float n3 = xVec3::m_Null.z;
    this->accAccum.curAccumulatedVec.x = n1;
    this->accAccum.curAccumulatedVec.y = n2;
    this->accAccum.curAccumulatedVec.z = n3;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t1 = this->steering;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t1, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    if (this->arriveToDest) {
        if (this->GetArriveAcc(&arriveAcc, dt)) {
            this->accAccum.Accumulate(this->maxAcc, &arriveAcc);
        }
    } else {
        if (this->GetSeekAcc(&seekAcc, dt)) {
            this->accAccum.Accumulate(this->maxAcc, &seekAcc);
        }
    }
    if (this->GetObjectAvoidanceAcc(&this->objectAvoidanceData, &objectAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &objectAvoidanceAcc);
    }
    zNPCSteering *t2 = this->steering;
    if (zNPCSteeringControl::GetWanderAcc(t2, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    *acc = this->accAccum.curAccumulatedVec;
}
#endif

#ifdef NON_MATCHING
// 0x80135390, size 0x3C, line 688. Compiles, but does not match the original code.
zNPCSteeringFollowPlayerClosestHitCollector::zNPCSteeringFollowPlayerClosestHitCollector(const xBase *a0, const xBase *a1) {
    *(int *)this = (int)__vt__19hkpCdPointCollector;
    *(int *)((char *)this + 0x30) = 0;
    *(float *)((char *)this + 0x2c) = 3.40282e+38f;
    *(float *)((char *)this + 0x4) = 3.40282e+38f;
    *(int *)this = (int)__vt__43zNPCSteeringFollowPlayerClosestHitCollector;
    *(const xBase **)((char *)this + 0x40) = a0;
    *(const xBase **)((char *)this + 0x44) = a1;
}
#endif

// 0x80150680, size 0x124, line 693
// TODO: void zNPCSteeringFollowPlayerClosestHitCollector::addCdPoint(const hkpCdPoint &)
//   locals: hkpWorldObject *worldObjectA; xBase *baseA; hkpWorldObject *worldObjectB; xBase *baseB

// 0x80134B50, size 0x510, line 718
// TODO: bool zNPCSteeringFollowPlayerControl::GetObjectAvoidanceAcc(zNPCSteeringFollowPlayerControl::zObjectAvoidanceData *, zNPCSteeringVec *, float)
//   locals: zNPCEntity *npcEnt; float speed; xVec3 castDir; float castLen; xVec3 castFrom; hkVector4 castFrom4; xVec3 cast
//           To; hkVector4 castTo4; hkVector4 halfExtent; xVec3 castRight; xVec3 castUp; hkRotation rt; hkTransform cylinde
//           rTransform; xVec3 avoidanceAccVec; zNPCSteeringFollowPlayerClosestHitCollector hitCollector; bool avoidanceAcc
//           Set; float distToContactPt; xVec3 toContactPt; xVec3 pos; hkVector4 pos4; xVec3 castedPlayer; xVec3 toPlayer; 
//           xVec3 normal; hkVector4 normal4; hkContactPoint contact; float avoidanceAccMag; float multiplier
