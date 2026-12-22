// 0x80150830, size 0xC, line 108
void zNPCStateStandardAnimWithSteering::ChangeAnimParams(float a0, float a1) {
    this->blendTime = a0;
    this->animStartTime = a1;
}

// 0x80150820, size 0x8, line 110
zNPCSteeringGenericParams *zNPCStateStandardAnimWithSteering::GetCurrentSteering() {
    return &this->steeringParams;
}

// 0x80150810, size 0x10, line 120
void zNPCStateStandardAnimWithSteering::Resume(zNPCBase *a0, eStatePopMsg a1, int a2) {
    this->Enter(a0);
}

// 0x80150880, size 0xC, line 144
void zNPCStateStandardMove::SetStopRange(float a0, float a1) {
    this->stopRange = a0;
    this->stopTolerance = a1;
}

// 0x80150870, size 0xC, line 145
void zNPCStateStandardMove::SetFaceRange(float a0, float a1) {
    this->faceRange = a0;
    this->faceTolerance = a1;
}

// 0x80150840, size 0x28, line 146
void zNPCStateStandardMove::SetAlwaysFace(bool a0) {
    if (a0) {
        this->stateFlags = this->stateFlags | 64;
        return;
    } else {
        this->stateFlags = this->stateFlags & -65;
        return;
    }
}
