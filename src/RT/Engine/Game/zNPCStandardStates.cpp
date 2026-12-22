#ifdef NON_MATCHING
// 0x8012C700, size 0xA0, line 31. Compiles, but does not match the original code.
void zNPCStateStandardAnimWithSteering::SetupAnim(const char *a0, float a1, float a2, const zStandardStatesLeanData *a3) {
    this->animStateID = xStrHash(a0);
    this->blendTime = a1;
    this->animStartTime = a2;
    if (a3) {
        float t1 = a3->leanMaxTurnRate;
        float t2 = a3->leanMinTurnRate;
        this->stateFlags = this->stateFlags | 32;
        this->leanData.leanMaxTurnRate = t1;
        this->leanData.leanMinTurnRate = t2;
    }
    this->stateFlags = this->stateFlags | 1;
}
#endif

#ifdef NON_MATCHING
// 0x8012C7A0, size 0x100, line 49. Compiles, but does not match the original code.
void zNPCStateStandardAnimWithSteering::SetupSteering(const zNPCSteeringGenericParams *a0) {
    if (a0) {
        this->steeringParams.type = a0->type;
        unsigned int t1 = this->stateFlags;
        this->steeringParams.steeringType = a0->steeringType;
        unsigned int t2 = t1 | 2;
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
        this->stateFlags = t2;
        return;
    } else {
        this->stateFlags = this->stateFlags & -3;
        return;
    }
}
#endif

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
// TODO: void zNPCStateStandardAnimWithSteering::Enter(zNPCBase *)

#ifdef NON_MATCHING
// 0x8012CAF0, size 0x8C, line 136. Compiles, but does not match the original code.
void zNPCStateStandardAnimWithSteering::Activate(zNPCBase *a0) {
    zNPCEntity *t1 = a0->npcEntity;
    zNPCEntity::SetAnimState((unsigned int)t1, this->blendTime, this->animStartTime, (xModelInstance *)this->animStateID, 0);
    if (this->stateFlags & 32 && t1->model && t1->model->Anim && t1->model->Anim->Single) {
        t1->model->Anim->Single->BilinearLerp[0] = 1.0f;
    }
}
#endif

// 0x8012CB80, size 0x210, line 151
// TODO: void zNPCStateStandardAnimWithSteering::Update(zNPCBase *, float)
//   locals: float leanAmt; float turnRate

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
        float t1 = this->requestedDestination.y;
        float t2 = this->requestedDestination.z;
        this->destination.x = this->requestedDestination.x;
        this->destination.y = t1;
        this->destination.z = t2;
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

// 0x8012CE40, size 0x3A0, line 230
// TODO: void zNPCStateStandardMove::Update(zNPCBase *, float)
//   locals: float distance

// 0x8012D1E0, size 0x4D4, line 254
// TODO: void zNPCStateStandardMove::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)
//   locals: bool destinationReachable; xVec3 *currentDestination

// 0x8012D6C0, size 0x500, line 323
// TODO: void zNPCStateStandardFollowPath::Update(zNPCBase *, float)
//   locals: float distance

// 0x8012DBC0, size 0x78, line 336
// TODO: void zNPCStateStandardFollowPath::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)
//   locals: bool destinationReachable

// 0x8012DC40, size 0x3B8, line 356
// TODO: void zNPCStateStandardAnimateOnce::Update(zNPCBase *, float)

// 0x8012E000, size 0x144, line 375
// TODO: void zNPCStateStandardMain::Enter(zNPCBase *)

// 0x8012E150, size 0xC, line 413
void zNPCStateStandardJumpTo::Enter(zNPCBase *a0) {
    this->curStatus = (JumpState)1;
}

// 0x8012E170, size 0x3B8, line 424
// TODO: void zNPCStateStandardJumpTo::Update(zNPCBase *, float)
//   locals: eSteeringResultOld steeringResult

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
// TODO: void zNPCStateStandardCustomAnimation::SetupAnimByIndex(int, float, float, const zStandardStatesLeanData *)
//   locals: char *baseCustomName; char customName[20]

// 0x8012E7C0, size 0x35C, line 550
// TODO: void zNPCStateStandardCustomSequence::SetupAnimByIndex(int, float, float, const zStandardStatesLeanData *)
//   locals: char *baseSequenceEnter; char *baseSequenceLoop; char *baseSequenceExit

// 0x8012EB20, size 0x660, line 596
// TODO: void zNPCStateStandardCustomSequence::Update(zNPCBase *, float)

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

#ifdef NON_MATCHING
// 0x8012F250, size 0x9C, line 652. Compiles, but does not match the original code.
void zNPCStateStandardIdle::Activate(zNPCBase *a0) {
    unsigned int t1 = this->idleAnimStateID;
    this->animStateID = t1;
    float t2 = this->blendTime;
    this->cycleCount = 0;
    zNPCEntity *t3 = a0->npcEntity;
    zNPCEntity::SetAnimState((unsigned int)t3, t2, this->animStartTime, (xModelInstance *)t1, 0);
    if (this->stateFlags & 32 && t3->model && t3->model->Anim && t3->model->Anim->Single) {
        t3->model->Anim->Single->BilinearLerp[0] = 1.0f;
    }
}
#endif

// 0x8012F2F0, size 0x384, line 665
// TODO: void zNPCStateStandardIdle::Update(zNPCBase *, float)

// 0x8012F680, size 0x11C, line 696
// TODO: void zNPCStateStandardTeleport::Update(zNPCBase *, float)
