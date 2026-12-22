// 0x80133070, size 0x170, line 54
// TODO: float zNPCSteeringVecLimiter::Get(const xVec3 *, const xMat3x3 *)
//   locals: float mag; float magNum; float magDenum; float limitZ2; float limitY2; float limitX2; float dirLocalZ2; float 
//           dirLocalY2; float dirLocalX2; xVec3 dirLocal

#ifdef NON_MATCHING
// 0x801331E0, size 0x104, line 96. Compiles, but does not match the original code.
bool zNPCSteeringAccumulator::Accumulate(float a0, zNPCSteeringVec *a1) {
    xVec3 vecToAdd;
    xVec3 truncatedVector;
    float t1 = this->curAccumulatedMag;
    if (!(1e-05f + t1 > a0)) {
        float t2 = a1->mag;
        if (!(t2 < 1e-05f)) {
            if (t1 + t2 >= a0) {
                float t4 = a0 - t1;
                float t5 = a1->dir.y;
                float t6 = a1->dir.z;
                float t7 = a1->dir.x * t4;
                float t8 = this->curAccumulatedVec.x;
                float t9 = t5 * t4;
                float t10 = this->curAccumulatedVec.y;
                float t11 = t6 * t4;
                float t12 = this->curAccumulatedVec.z;
                float t13 = t8 + t7;
                truncatedVector.x = t7;
                float t14 = t10 + t9;
                float t15 = t12 + t11;
                truncatedVector.y = t9;
                float t16 = t1 + t4;
                truncatedVector.z = t11;
                this->curAccumulatedVec.x = t13;
                this->curAccumulatedVec.y = t14;
                this->curAccumulatedVec.z = t15;
                this->curAccumulatedMag = t16;
                return true;
            } else {
                float t17 = a1->dir.y;
                float t18 = a1->dir.x * t2;
                float t19 = a1->dir.z;
                float t20 = t17 * t2;
                float t21 = this->curAccumulatedVec.x;
                float t22 = t19 * t2;
                float t23 = this->curAccumulatedVec.y;
                float t24 = this->curAccumulatedVec.z;
                float t25 = t21 + t18;
                float t26 = t23 + t20;
                vecToAdd.x = t18;
                float t27 = t24 + t22;
                this->curAccumulatedVec.x = t25;
                this->curAccumulatedVec.y = t26;
                this->curAccumulatedVec.z = t27;
                float t28 = a1->mag;
                vecToAdd.y = t20;
                float t29 = t1 + t28;
                vecToAdd.z = t22;
                this->curAccumulatedMag = t29;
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

// 0x80133770, size 0x288, line 241
// TODO: bool zNPCSteeringControl::GetWanderAcc(const zNPCSteering *, zNPCSteeringControl::zWanderData *, zNPCSteeringVec *, float)
//   locals: float JitterThisTimeSlice; xVec3 RandomVector; float magForward; float magRandom; xVec3 wanderAccLocal; xVec3 
//           wanderAccVec

// 0x80133A00, size 0x1C4, line 283
// TODO: bool zNPCSteeringControl::GetVelCorrectionAcc(const xVec3 &, const xVec3 &, const xMat3x3 &, zNPCSteeringVecLimiter *, zNPCSteeringVec *, float, bool)
//   locals: xVec3 diffVelocity; float diffVelocityMag; float accMag; float maxAcc

// 0x80133BD0, size 0x1B8, line 326
// TODO: bool zNPCSteeringStopControl::CalculateVelConstraints(const xVec3 &, const xVec3 &, float, xVec3 *)

#ifdef NON_MATCHING
// 0x80133D90, size 0xE0, line 335. Compiles, but does not match the original code.
void zNPCSteeringWanderControl::CalculateAcc(xVec3 *acc, float dt) {
    zNPCSteeringVec wanderAcc;
    zNPCSteeringVec wallAvoidanceAcc;
    float t1 = xVec3::m_Null.y;
    float t2 = xVec3::m_Null.z;
    this->accAccum.curAccumulatedVec.x = xVec3::m_Null.x;
    this->accAccum.curAccumulatedVec.y = t1;
    this->accAccum.curAccumulatedVec.z = t2;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t3 = this->steering;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t3, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    zNPCSteering *t4 = this->steering;
    if (zNPCSteeringControl::GetWanderAcc(t4, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    acc->x = this->accAccum.curAccumulatedVec.x;
    acc->y = this->accAccum.curAccumulatedVec.y;
    acc->z = this->accAccum.curAccumulatedVec.z;
}
#endif

#ifdef NON_MATCHING
// 0x80133E70, size 0x158, line 362. Compiles, but does not match the original code.
void zNPCSteeringMoveToControl::CalculateAcc(xVec3 *acc, float dt) {
    zNPCSteeringVec wanderAcc;
    zNPCSteeringVec seekAcc;
    zNPCSteeringVec arriveAcc;
    zNPCSteeringVec wallAvoidanceAcc;
    float t1 = xVec3::m_Null.y;
    float t2 = xVec3::m_Null.z;
    this->accAccum.curAccumulatedVec.x = xVec3::m_Null.x;
    this->accAccum.curAccumulatedVec.y = t1;
    this->accAccum.curAccumulatedVec.z = t2;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t3 = this->steering;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t3, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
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
    zNPCSteering *t4 = this->steering;
    if (zNPCSteeringControl::GetWanderAcc(t4, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    acc->x = this->accAccum.curAccumulatedVec.x;
    acc->y = this->accAccum.curAccumulatedVec.y;
    acc->z = this->accAccum.curAccumulatedVec.z;
}
#endif

// 0x80133FD0, size 0x50, line 410
// TODO: void zNPCSteeringMoveToControl::Enter(const zNPCSteeringControl *)

// 0x80134030, size 0x3E0, line 419
// TODO: bool zNPCSteeringMoveToControl::GetArriveAcc(zNPCSteeringVec *, float)
//   locals: zWallNetNav wallNetNav; float boundRadius; xVec3 PIDOutput; xVec3 desiredVelocity; float dist

// 0x80134410, size 0x2D4, line 506
// TODO: bool zNPCSteeringMoveToControl::GetSeekAcc(zNPCSteeringVec *, float)
//   locals: zWallNetNav wallNetNav; float boundRadius; xVec3 desiredVelocity; float diffMag; xVec3 diff

// 0x801346F0, size 0x278, line 571
// TODO: void zNPCSteeringFleeControl::CalculateAcc(xVec3 *, float)
//   locals: zNPCSteeringVec wallAvoidanceAcc; zNPCSteeringVec fleeAcc; zNPCSteeringVec wanderAcc

// 0x80134970, size 0x50, line 620
// TODO: void zNPCSteeringFollowPlayerControl::Enter(const zNPCSteeringControl *)

#ifdef NON_MATCHING
// 0x801349C0, size 0x184, line 627. Compiles, but does not match the original code.
void zNPCSteeringFollowPlayerControl::CalculateAcc(xVec3 *acc, float dt) {
    zNPCSteeringVec wanderAcc;
    zNPCSteeringVec objectAvoidanceAcc;
    zNPCSteeringVec seekAcc;
    zNPCSteeringVec arriveAcc;
    zNPCSteeringVec wallAvoidanceAcc;
    float t1 = xVec3::m_Null.y;
    float t2 = xVec3::m_Null.z;
    this->accAccum.curAccumulatedVec.x = xVec3::m_Null.x;
    this->accAccum.curAccumulatedVec.y = t1;
    this->accAccum.curAccumulatedVec.z = t2;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t3 = this->steering;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t3, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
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
    zNPCSteering *t4 = this->steering;
    if (zNPCSteeringControl::GetWanderAcc(t4, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    acc->x = this->accAccum.curAccumulatedVec.x;
    acc->y = this->accAccum.curAccumulatedVec.y;
    acc->z = this->accAccum.curAccumulatedVec.z;
}
#endif

// 0x80135390, size 0x3C, line 688
// TODO: zNPCSteeringFollowPlayerClosestHitCollector::zNPCSteeringFollowPlayerClosestHitCollector(const xBase *, const xBase *)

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
