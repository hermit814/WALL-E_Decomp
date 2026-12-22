// 0x801DA1C0, size 0x38, line 173
bool zEvePlayer::FirstPersonCamZoomAllowed() {
    return this->flightSpeed >= -1e-05f && this->flightSpeed <= 1e-05f;
}

// 0x801DA1B0, size 0x8, line 174
xCam *zEvePlayer::GetDefaultCamera() {
    return &this->flyTailCam;
}

// 0x801ACCA0, size 0xC, line 176
float zEvePlayer::GetRigidBodyHeight() {
    return 0.0f;
}

// 0x801DA1A0, size 0x8, line 184
xMat4x3 *zEvePlayer::GetMat() {
    return (xMat4x3 *)this->frame;
}

// 0x801DA190, size 0x8, line 185
xVec3 *zEvePlayer::GetDPos() {
    return &this->dpos;
}
