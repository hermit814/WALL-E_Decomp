// 0x800F2280, size 0x60, line 83
void zNPCActionAnim::Init(const char *a0, float a1, float a2) {
    this->animationName = (char *)a0;
    this->animStateID = xStrHash(a0);
    this->blendTime = a1;
    this->animStartTime = a2;
    this->backupAnimStateID = 0;
}

// 0x800F2F30, size 0x8, line 127
void zNPCStateTimer::Enable(float a0) {
    this->curTime = a0;
}

// 0x800FA830, size 0x8, line 303
zNPCSteeringStopControl *zNPCOneShotAnimAction::SteeringControl() {
    return &this->stopControl;
}

// 0x800F3530, size 0x8, line 304
zNPCActionAnim *zNPCOneShotAnimAction::Anim() {
    return &this->actionAnim;
}

// 0x800F22E0, size 0x8, line 377
zNPCSteeringMoveToControl *zNPCMoveToAction::SteeringControl() {
    return &this->moveToControl;
}

// 0x800F8350, size 0x8, line 421
zNPCSteeringMoveToControl *zNPCSeekAction::SteeringControl() {
    return &this->moveToControl;
}

// 0x800F8330, size 0x8, line 422
zNPCActionAnim *zNPCSeekAction::Anim() {
    return &this->actionAnim;
}

// 0x80121BB0, size 0x8, line 423
zNPCStateTimer *zNPCSeekAction::Timer() {
    return &this->timer;
}

// 0x800F8340, size 0x10, line 428
void zNPCSeekAction::SetDestinationEnt(const xEnt *a0) {
    this->moveToControl.destination.pDest = &a0->frame->mat.pos;
}

// 0x800F8360, size 0x8, line 430
void zNPCSeekAction::SetMaxSpeed(float a0) {
    this->moveToControl.speedLimitXZ = a0;
}

// 0x80100D50, size 0x8, line 830
// TODO: zNPCSteeringFollowPlayerControl * zNPCFollowPlayerControl::SteeringControl()
