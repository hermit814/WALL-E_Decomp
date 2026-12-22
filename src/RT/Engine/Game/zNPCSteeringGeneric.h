// 0x8012C650, size 0xA4, line 106
void zNPCSteeringGenericParams::SetDefaults() {
    this->type = (eType)0;
    this->steeringType = (eSteeringType)0;
    this->maxAcc = 20.0f;
    this->maxSpeedXZ = 8.0f;
    this->maxSpeedDownY = 19.0f;
    this->turnSpringK = 10.0f;
    this->gravity = 9.8f;
    this->avoidanceTime = 1.0f;
    this->wanderRatio = 0.5f;
    this->wanderFOV = 0.5f;
    this->wanderJitterPerSec = 10.0f;
    this->frictionK = 10.0f;
    this->maxPredictionTime = 2.0f;
    this->initialSpeed = 0.0f;
    this->facingAccVelRatio = 0.0f;
    this->PIDControllerP = 1.8f;
    this->PIDControllerI = 2.0f;
    this->PIDControllerD = 1.0f;
    this->sweepIgnoreFlags = (eSweptSphereHackIgnore)0;
    this->wallAvoidanceOn = true;
    this->circleAvoidanceOn = true;
    this->wanderOn = true;
    this->frictionOn = false;
    this->gravityOn = true;
    this->forceInitialSpeed = false;
    this->collisionsOn = true;
}

// 0x80151B10, size 0x8, line 239
void zNPCSteeringGeneric::SetFacing(const xVec3 *a0) {
    this->facingPos = (xVec3 *)a0;
}

// 0x80151B00, size 0x8, line 240
void zNPCSteeringGeneric::SetDestinationVel(const xVec3 *a0) {
    this->destinationVel = (xVec3 *)a0;
}

// 0x80151AF0, size 0x8, line 243
bool zNPCSteeringGeneric::IsDestinationReachable() {
    return this->wallNetDestination.isWantedReachable;
}

// 0x80151AD0, size 0x1C, line 244
xVec3 *zNPCSteeringGeneric::GetCurrentDestination() {
    if (this->wallNetDestination.isWantedModified) {
        return (xVec3 *)&this->wallNetDestination.modifiedDestination;
    } else {
        return (xVec3 *)&this->wallNetDestination;
    }
}

// 0x801368E0, size 0x8, line 256
zNPCSteeringGenericParams *zNPCSteeringGeneric::Params() {
    return this->steeringParameters;
}
