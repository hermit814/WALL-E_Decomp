// 0x800A0B90, size 0x110, line 41
// TODO: void zCamFirstPerson::create()

// 0x800A0CA0, size 0x48, line 101
void zCamFirstPerson::start() {
    this->xCam::start();
    zPlayer *t1 = this->mPlayerOwner;
    this->cfg_common.priority = 129;
    if (t1) {
        t1->HideInViewport(this->viewportIndex);
    }
}

// 0x800A0CF0, size 0x3C, line 114
void zCamFirstPerson::stop() {
    this->xCam::stop();
    if (this->mPlayerOwner) {
        this->mPlayerOwner->ShowInAllViewports();
    }
}

// 0x800A0D30, size 0x43C, line 125
// TODO: void zCamFirstPerson::update(xScene &, float)
//   locals: float c; float offsetMultiplier; float extraYOffset; xMat4x3 tmpMat; xVec3 atVec; xVec3 upVec; float y; float 
//           dAngle

// 0x800A1170, size 0x254, line 226
// TODO: void zCamFirstPerson::UpdateFOV()
//   locals: float dt
