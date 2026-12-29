#ifdef NON_MATCHING
// 0x80133070, size 0x170, line 54. Compiles, but does not match the original code.
float zNPCSteeringVecLimiter::Get(const xVec3 *a0, const xMat3x3 *a1) {
int d__ __attribute__((aligned(16))); (void)d__;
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
    bool v3;
    float t2;
    bool v2;
    bool v1;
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
    if (1e-05f + t1 > a0) {
        v3 = true;
    } else {
        t2 = a1->mag;
        if (t2 < 1e-05f) {
            v2 = false;
        } else {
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
                v1 = true;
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
                v1 = false;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    return v3;
}
#endif

// 0x801332F0, size 0x36C, line 175
// TODO: bool zNPCSteeringControl::GetWallAvoidanceAcc(const zNPCSteering *, zNPCSteeringControl::zWallAvoidanceData *, zNPCSteeringVec *, float)
//   locals: float speedXZ; xVec3 swcDir; float sweepDist; zWallNetPosition swcStart; zWallNetCollis wallNetAvoidanceCollis
//           ; float boundRadius; xVec3 avoidanceAccVec; unsigned int i; float avoidanceAccMag

#ifdef NON_MATCHING
// 0x80133770, size 0x288, line 241. Compiles, but does not match the original code.
bool zNPCSteeringControl::GetWanderAcc(const zNPCSteering *steering, zNPCSteeringControl::zWanderData *wanderData, zNPCSteeringVec *wanderAcc, float a3) {
    if (!wanderData->enabled) {
        return false;
    }
    float JitterThisTimeSlice = wanderData->wanderJitterPerSec * a3;
    xVec3 RandomVector;
    float t1 = xrand_GenRandFloat();
    RandomVector.x = t1 * 1.0f + (1.0f - t1) / -1.0f;
    RandomVector.y = 0.0f;
    float t2 = xrand_GenRandFloat();
    float t3 = RandomVector.y;
    float t4 = RandomVector.x;
    RandomVector.x *= JitterThisTimeSlice;
    RandomVector.y *= JitterThisTimeSlice;
    RandomVector.z = (t2 * 1.0f + (1.0f - t2) / -1.0f) * JitterThisTimeSlice;
    float t5 = wanderData->prevWanderDir.y;
    float t6 = wanderData->prevWanderDir.x;
    float t7 = wanderData->prevWanderDir.z;
    wanderData->prevWanderDir.x += RandomVector.x;
    wanderData->prevWanderDir.y += RandomVector.y;
    wanderData->prevWanderDir.z += (t2 * 1.0f + (1.0f - t2) / -1.0f) * JitterThisTimeSlice;
    float t8 = 1.0f / ((wanderData->prevWanderDir.z * wanderData->prevWanderDir.z + (wanderData->prevWanderDir.x * wanderData->prevWanderDir.x + wanderData->prevWanderDir.y * wanderData->prevWanderDir.y)) * xrsqrt(wanderData->prevWanderDir.z * wanderData->prevWanderDir.z + (wanderData->prevWanderDir.x * wanderData->prevWanderDir.x + wanderData->prevWanderDir.y * wanderData->prevWanderDir.y)));
    wanderData->prevWanderDir.x *= t8;
    wanderData->prevWanderDir.y *= t8;
    wanderData->prevWanderDir.z *= t8;
    float magForward = wanderData->wanderAcc;
    float magRandom = magForward * wanderData->wanderFOV;
    xVec3 wanderAccLocal;
    wanderAccLocal.x = wanderData->prevWanderDir.x * magRandom;
    wanderAccLocal.y = wanderData->prevWanderDir.y * magRandom;
    wanderAccLocal.z = wanderData->prevWanderDir.z * magRandom + magForward;
    zNPCEntity *t9 = steering->owner->npcEntity;
    xEntFrame *t10 = t9->frame;
    float t11 = t10->mat.at.x;
    float t12 = t10->mat.at.z;
    xVec3 wanderAccVec;
    wanderAccVec.y = wanderAccLocal.y;
    float t13 = t12 * wanderAccLocal.x + t11 * (wanderData->prevWanderDir.z * magRandom + magForward);
    float t14 = t12 * wanderAccLocal.z - t11 * wanderAccLocal.x;
    wanderAccVec.x = t13;
    wanderAccVec.z = t14;
    float t15 = wanderData->prevWanderDir.y * magRandom * (wanderData->prevWanderDir.y * magRandom);
    wanderAcc->dir = wanderAccVec;
    float t16 = wanderAccVec.z * wanderAccVec.z + (t13 * t13 + t15);
    float t17 = t16 * xrsqrt(t16);
    wanderAcc->mag = t17;
    wanderAcc->dir.x *= 1.0f / t17;
    wanderAcc->dir.y *= 1.0f / t17;
    wanderAcc->dir.z *= 1.0f / t17;
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80133A00, size 0x1C4, line 283. Compiles, but does not match the original code.
bool zNPCSteeringControl::GetVelCorrectionAcc(const xVec3 &a0, const xVec3 &a1, const xMat3x3 &curOri, zNPCSteeringVecLimiter *accLimiter, zNPCSteeringVec *correctionAcc, float dt, bool a6) {
    xVec3 diffVelocity;
    float accMag;
    diffVelocity.Sub(a0, a1);
    if (a6) {
        diffVelocity.y = 0.0f;
    }
    float t1 = diffVelocity.normalize();
    if (t1 < 1e-05f) {
        return false;
    }
    float t2 = t1;
    if (dt < 1e-05f) {
        accMag = 3.4028235e+38f;
    } else {
        accMag = t2 / dt;
    }
    float maxAcc = accLimiter->Get(&diffVelocity, &curOri);
    if (accMag > maxAcc) {
        accMag = maxAcc;
    }
    correctionAcc->dir.assign(diffVelocity.x, diffVelocity.y, diffVelocity.z);
    float t3 = diffVelocity.y;
    float t4 = diffVelocity.z;
    correctionAcc->mag = accMag;
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80133BD0, size 0x1B8, line 326. Compiles, but does not match the original code.
bool zNPCSteeringStopControl::CalculateVelConstraints(const xVec3 &a0, const xVec3 &a1, float a2, xVec3 *a3) {
int d__ __attribute__((aligned(16))); (void)d__;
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

// 0x80133D90, size 0xE0, line 335
void zNPCSteeringWanderControl::CalculateAcc(xVec3 *acc, float dt) {
    this->accAccum.curAccumulatedVec = xVec3::m_Null;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t1 = this->steering;
    zNPCSteeringVec wallAvoidanceAcc;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t1, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    zNPCSteering *t2 = this->steering;
    zNPCSteeringVec wanderAcc;
    if (zNPCSteeringControl::GetWanderAcc(t2, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    *acc = this->accAccum.curAccumulatedVec;
}

// 0x80133E70, size 0x158, line 362
void zNPCSteeringMoveToControl::CalculateAcc(xVec3 *acc, float dt) {
    this->accAccum.curAccumulatedVec = xVec3::m_Null;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t1 = this->steering;
    zNPCSteeringVec wallAvoidanceAcc;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t1, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    if (this->arriveToDest) {
        zNPCSteeringVec arriveAcc;
        if (this->GetArriveAcc(&arriveAcc, dt)) {
            this->accAccum.Accumulate(this->maxAcc, &arriveAcc);
        }
    } else {
        zNPCSteeringVec seekAcc;
        if (this->GetSeekAcc(&seekAcc, dt)) {
            this->accAccum.Accumulate(this->maxAcc, &seekAcc);
        }
    }
    zNPCSteering *t2 = this->steering;
    zNPCSteeringVec wanderAcc;
    if (zNPCSteeringControl::GetWanderAcc(t2, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    *acc = this->accAccum.curAccumulatedVec;
}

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

#ifdef NON_MATCHING
// 0x80134030, size 0x3E0, line 419. Compiles, but does not match the original code.
bool zNPCSteeringMoveToControl::GetArriveAcc(zNPCSteeringVec *arriveAcc, float dt) {
    xVec3 *t1 = this->destination.pDest;
    if (!t1) {
        return false;
    }
    if (this->wallNetDestination.isValid) {
        float boundRadius = this->npcBase->npcEntity->npcBound.extent.x;
        boundRadius = boundRadius > this->npcBase->npcEntity->npcBound.extent.z ? boundRadius : this->npcBase->npcEntity->npcBound.extent.z;
        this->wallNetDestination.UpdatePosition(*t1, boundRadius);
        zWallNetNav wallNetNav;
        wallNetNav.edgeWallNet = 0;
        wallNetNav.triWallNet = 0;
        wallNetNav.edgeID = 4097;
        wallNetNav.triID = 255;
        wallNetNav.calculateDirAndDist = false;
        wallNetNav.validSolutionFound = false;
        wallNetNav.destinationIsOnDirectPath = false;
        wallNetNav.startIsOutsideOfWallNet = false;
        wallNetNav.destIsOutsideOfWallNet = false;
        wallNetNav.calculateDirAndDist = true;
        zWallNetPosition *v1;
        if (this->wallNetDestination.isWantedModified) {
            v1 = &this->wallNetDestination.modifiedDestination;
        } else {
            v1 = (zWallNetPosition *)&this->wallNetDestination;
        }
        zIWallNet::GetWallNetNav(&this->steering->wallNetPosition, v1, boundRadius, wallNetNav);
        if (!this->wallNetDestination.isWantedReachable) {
            wallNetNav.destIsOutsideOfWallNet = true;
        }
        if (wallNetNav.validSolutionFound) {
            if (wallNetNav.destinationIsOnDirectPath) {
                int t2 = -wallNetNav.validSolutionFound | wallNetNav.validSolutionFound;
                xEntFrame *t3 = this->npcBase->npcEntity->frame;
                if (((xVec3 *)((unsigned int)&wallNetNav.curDest & (t2 >> 31)))->Distance2XZ(t3->mat.pos) < this->arriveTolerance2) {
                    return zNPCSteeringControl::GetVelCorrectionAcc(xVec3::m_Null, t3->vel, *(const xMat3x3 *)this->npcBase->npcEntity->frame, &this->moveToAccLimiter, arriveAcc, dt, this->ignoreYComponent);
                }
                xVec3 PIDOutput;
                this->pidController.Update(PIDOutput, (const xVec3 *)((unsigned int)&wallNetNav.curDest & (t2 >> 31)), &t3->mat.pos, dt);
                if (this->ignoreYComponent) {
                    PIDOutput.y = 0.0f;
                }
                return zNPCSteeringControl::GetVelCorrectionAcc(PIDOutput, this->npcBase->npcEntity->frame->vel, *(const xMat3x3 *)this->npcBase->npcEntity->frame, &this->moveToAccLimiter, arriveAcc, dt, this->ignoreYComponent);
            }
            float t4 = this->speedLimitXZ;
            xVec3 desiredVelocity;
            int v2 = 0;
            if (wallNetNav.validSolutionFound && wallNetNav.calculateDirAndDist) {
                v2 = 1;
            }
            desiredVelocity.Scale(*(const xVec3 *)((unsigned int)&wallNetNav & ((-v2 | v2) >> 31)), t4);
            return zNPCSteeringControl::GetVelCorrectionAcc(desiredVelocity, this->npcBase->npcEntity->frame->vel, *(const xMat3x3 *)this->npcBase->npcEntity->frame, &this->moveToAccLimiter, arriveAcc, dt, this->ignoreYComponent);
        }
        return false;
    }
    float dist;
    float v5;
    zNPCEntity *v3;
    xVec3 *v4;
    if (this->ignoreYComponent) {
        v3 = this->npcBase->npcEntity;
        v4 = &v3->frame->mat.pos;
        dist = (v3->frame->mat.pos.z - t1->z) * (v3->frame->mat.pos.z - t1->z);
        v5 = (v3->frame->mat.pos.x - t1->x) * (v3->frame->mat.pos.x - t1->x) + dist;
    } else {
        v3 = this->npcBase->npcEntity;
        v4 = &v3->frame->mat.pos;
        dist = (v3->frame->mat.pos.x - t1->x) * (v3->frame->mat.pos.x - t1->x) + (v3->frame->mat.pos.y - t1->y) * (v3->frame->mat.pos.y - t1->y);
        v5 = (v3->frame->mat.pos.z - t1->z) * (v3->frame->mat.pos.z - t1->z) + dist;
    }
    if (v5 < this->arriveTolerance2) {
        return zNPCSteeringControl::GetVelCorrectionAcc(xVec3::m_Null, v3->frame->vel, *(const xMat3x3 *)v3->frame, &this->moveToAccLimiter, arriveAcc, dt, this->ignoreYComponent);
    }
    xVec3 PIDOutput_2;
    this->pidController.Update(PIDOutput_2, t1, v4, dt);
    if (this->ignoreYComponent) {
        PIDOutput_2.y = 0.0f;
    }
    return zNPCSteeringControl::GetVelCorrectionAcc(PIDOutput_2, this->npcBase->npcEntity->frame->vel, *(const xMat3x3 *)this->npcBase->npcEntity->frame, &this->moveToAccLimiter, arriveAcc, dt, this->ignoreYComponent);
}
#endif

#ifdef NON_MATCHING
// 0x80134410, size 0x2D4, line 506. Compiles, but does not match the original code.
bool zNPCSteeringMoveToControl::GetSeekAcc(zNPCSteeringVec *seekAcc, float dt) {
    xVec3 *t1 = this->destination.pDest;
    if (!t1) {
        return false;
    }
    if (this->wallNetDestination.isValid) {
        float boundRadius = this->npcBase->npcEntity->npcBound.extent.x;
        boundRadius = boundRadius > this->npcBase->npcEntity->npcBound.extent.z ? boundRadius : this->npcBase->npcEntity->npcBound.extent.z;
        this->wallNetDestination.UpdatePosition(*t1, boundRadius);
        zWallNetNav wallNetNav;
        wallNetNav.edgeWallNet = 0;
        wallNetNav.triWallNet = 0;
        wallNetNav.edgeID = 4097;
        wallNetNav.triID = 255;
        wallNetNav.calculateDirAndDist = false;
        wallNetNav.validSolutionFound = false;
        wallNetNav.destinationIsOnDirectPath = false;
        wallNetNav.startIsOutsideOfWallNet = false;
        wallNetNav.destIsOutsideOfWallNet = false;
        wallNetNav.calculateDirAndDist = true;
        zWallNetPosition *v1;
        if (this->wallNetDestination.isWantedModified) {
            v1 = &this->wallNetDestination.modifiedDestination;
        } else {
            v1 = (zWallNetPosition *)&this->wallNetDestination;
        }
        zIWallNet::GetWallNetNav(&this->steering->wallNetPosition, v1, boundRadius, wallNetNav);
        if (!this->wallNetDestination.isWantedReachable) {
            wallNetNav.destIsOutsideOfWallNet = true;
        }
        if (wallNetNav.validSolutionFound) {
            float t2 = this->speedLimitXZ;
            xVec3 desiredVelocity;
            int v2 = 0;
            if (wallNetNav.validSolutionFound && wallNetNav.calculateDirAndDist) {
                v2 = 1;
            }
            desiredVelocity.Scale(*(const xVec3 *)((unsigned int)&wallNetNav & ((-v2 | v2) >> 31)), t2);
            return zNPCSteeringControl::GetVelCorrectionAcc(desiredVelocity, ((const zNPCEntity *)this->npcBase->npcEntity)->frame->vel, *(const xMat3x3 *)this->npcBase->npcEntity->frame, &this->moveToAccLimiter, seekAcc, dt, this->ignoreYComponent);
        }
        return false;
    }
    float t3 = t1->z - ((const zNPCSteeringMoveToControl *)this)->npcBase->npcEntity->frame->mat.pos.z;
    xVec3 diff;
    diff.x = t1->x - ((const zNPCSteeringMoveToControl *)this)->npcBase->npcEntity->frame->mat.pos.x;
    diff.z = t3;
    diff.y = 0.0f;
    float diffMag = xrsqrt(diff.z * diff.z + (diff.x * diff.x + 0.0f * 0.0f));
    if ((diff.z * diff.z + (diff.x * diff.x + 0.0f * 0.0f)) * diffMag < 1e-05f) {
        return false;
    }
    xVec3 desiredVelocity_2;
    desiredVelocity_2.Scale(diff, this->speedLimitXZ / ((diff.z * diff.z + (diff.x * diff.x + 0.0f * 0.0f)) * diffMag));
    return zNPCSteeringControl::GetVelCorrectionAcc(desiredVelocity_2, ((const zNPCEntity *)this->npcBase->npcEntity)->frame->vel, *(const xMat3x3 *)this->npcBase->npcEntity->frame, &this->moveToAccLimiter, seekAcc, dt, this->ignoreYComponent);
}
#endif

#ifdef NON_MATCHING
// 0x801346F0, size 0x278, line 571. Compiles, but does not match the original code.
void zNPCSteeringFleeControl::CalculateAcc(xVec3 *acc, float dt) {
    this->accAccum.curAccumulatedVec.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteeringVec wallAvoidanceAcc;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(this->steering, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    zNPCSteeringVec fleeAcc;
    bool v2;
    if (!this->fleeDestination.pDest) {
        v2 = false;
    } else {
        xEntFrame *t1 = this->npcBase->npcEntity->frame;
        xVec3 tmp1;
        tmp1.Sub(t1->mat.pos, *this->fleeDestination.pDest);
        tmp1.y = 0.0f;
        if (!(tmp1.z * tmp1.z + (tmp1.x * tmp1.x + 0.0f * 0.0f) < 9.9999994e-11f)) {
            tmp1.Scale(xinvsqrt(tmp1.z * tmp1.z + (tmp1.x * tmp1.x + 0.0f * 0.0f)));
        }
        tmp1.Scale(this->speedLimitXZ);
        xEntFrame *t2 = this->npcBase->npcEntity->frame;
        bool t3 = zNPCSteeringControl::GetVelCorrectionAcc(tmp1, ((const zNPCEntity *)this->npcBase->npcEntity)->frame->vel, *(const xMat3x3 *)t2, &this->fleeAccLimiter, &fleeAcc, dt, true);
        v2 = t3;
    }
    if (v2) {
        this->accAccum.Accumulate(this->maxAcc, &fleeAcc);
    }
    zNPCSteeringVec wanderAcc;
    if (zNPCSteeringControl::GetWanderAcc(this->steering, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    acc->assign(this->accAccum.curAccumulatedVec.x, this->accAccum.curAccumulatedVec.y, this->accAccum.curAccumulatedVec.z);
    float t4 = this->accAccum.curAccumulatedVec.y;
    float t5 = this->accAccum.curAccumulatedVec.z;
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

// 0x801349C0, size 0x184, line 627
void zNPCSteeringFollowPlayerControl::CalculateAcc(xVec3 *acc, float dt) {
    this->accAccum.curAccumulatedVec = xVec3::m_Null;
    this->accAccum.curAccumulatedMag = 0.0f;
    zNPCSteering *t1 = this->steering;
    zNPCSteeringVec wallAvoidanceAcc;
    if (zNPCSteeringControl::GetWallAvoidanceAcc(t1, &this->wallAvoidanceData, &wallAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wallAvoidanceAcc);
    }
    if (this->arriveToDest) {
        zNPCSteeringVec arriveAcc;
        if (this->GetArriveAcc(&arriveAcc, dt)) {
            this->accAccum.Accumulate(this->maxAcc, &arriveAcc);
        }
    } else {
        zNPCSteeringVec seekAcc;
        if (this->GetSeekAcc(&seekAcc, dt)) {
            this->accAccum.Accumulate(this->maxAcc, &seekAcc);
        }
    }
    zNPCSteeringVec objectAvoidanceAcc;
    if (this->GetObjectAvoidanceAcc(&this->objectAvoidanceData, &objectAvoidanceAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &objectAvoidanceAcc);
    }
    zNPCSteering *t2 = this->steering;
    zNPCSteeringVec wanderAcc;
    if (zNPCSteeringControl::GetWanderAcc(t2, &this->wanderData, &wanderAcc, dt)) {
        this->accAccum.Accumulate(this->maxAcc, &wanderAcc);
    }
    *acc = this->accAccum.curAccumulatedVec;
}

// 0x80135390, size 0x3C, line 688
zNPCSteeringFollowPlayerClosestHitCollector::zNPCSteeringFollowPlayerClosestHitCollector(const xBase *a, const xBase *b) {
    *(const xBase **)((char *)this + 0x40) = a;
    *(const xBase **)((char *)this + 0x44) = b;
}

#ifdef NON_MATCHING
// 0x80150680, size 0x124, line 693. Compiles, but does not match the original code.
void zNPCSteeringFollowPlayerClosestHitCollector::addCdPoint(const hkpCdPoint &a0) {
    hkpWorldObject *worldObjectA;
    hkpCdBody *v1 = a0.m_cdBodyA;
    while ((worldObjectA = (hkpWorldObject *)v1->m_parent) != 0) {
        v1 = v1->m_parent;
    }
    worldObjectA = (hkpWorldObject *)((hkpCollidable *)v1)->m_ownerOffset;
    int t1 = *(int *)((char *)v1 + (int)worldObjectA + 0xc);
    hkpWorldObject *worldObjectB;
    hkpCdBody *v2 = a0.m_cdBodyB;
    while ((worldObjectB = (hkpWorldObject *)v2->m_parent) != 0) {
        v2 = v2->m_parent;
    }
    worldObjectB = (hkpWorldObject *)((hkpCollidable *)v2)->m_ownerOffset;
    int t2 = *(int *)((char *)v2 + (int)worldObjectB + 0xc);
    if (!t1) {
        if (!t2) {
            return;
        }
    }
    if (t1) {
        if ((unsigned int)t1 == (unsigned int)this->ignoreStart) {
            return;
        }
        if ((unsigned int)t1 == (unsigned int)this->ignoreBase) {
            return;
        }
    }
    if (t2) {
        if ((unsigned int)t2 == (unsigned int)this->ignoreStart) {
            return;
        }
        if ((unsigned int)t2 == (unsigned int)this->ignoreBase) {
            return;
        }
    }
    this->m_hitPoint.m_contact.m_position.operator=(a0.m_contact.m_position);
    this->m_hitPoint.m_contact.m_separatingNormal.operator=(a0.m_contact.m_separatingNormal);
    hkpCdBody *v3;
    for (v3 = a0.m_cdBodyA; v3->m_parent; v3 = v3->m_parent) {
    }
    this->m_hitPoint.m_rootCollidableA = (hkpCollidable *)v3;
    this->m_hitPoint.m_shapeKeyA = a0.m_cdBodyA->m_shapeKey;
    hkpCdBody *v4;
    for (v4 = a0.m_cdBodyB; v4->m_parent; v4 = v4->m_parent) {
    }
    this->m_hitPoint.m_rootCollidableB = (hkpCollidable *)v4;
    this->m_hitPoint.m_shapeKeyB = a0.m_cdBodyB->m_shapeKey;
    this->m_earlyOutDistance = *(float *)((char *)&a0 + 0x1c);
}
#endif

// 0x80134B50, size 0x510, line 718
// TODO: bool zNPCSteeringFollowPlayerControl::GetObjectAvoidanceAcc(zNPCSteeringFollowPlayerControl::zObjectAvoidanceData *, zNPCSteeringVec *, float)
//   locals: zNPCEntity *npcEnt; float speed; xVec3 castDir; float castLen; xVec3 castFrom; hkVector4 castFrom4; xVec3 cast
//           To; hkVector4 castTo4; hkVector4 halfExtent; xVec3 castRight; xVec3 castUp; hkRotation rt; hkTransform cylinde
//           rTransform; xVec3 avoidanceAccVec; zNPCSteeringFollowPlayerClosestHitCollector hitCollector; bool avoidanceAcc
//           Set; float distToContactPt; xVec3 toContactPt; xVec3 pos; hkVector4 pos4; xVec3 castedPlayer; xVec3 toPlayer; 
//           xVec3 normal; hkVector4 normal4; hkContactPoint contact; float avoidanceAccMag; float multiplier
