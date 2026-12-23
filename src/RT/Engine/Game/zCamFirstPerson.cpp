#ifdef NON_MATCHING
// 0x800A0B90, size 0x110, line 41. Compiles, but does not match the original code.
void zCamFirstPerson::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)1;
    this->flags |= 512;
    this->cfg_common.priority = 129;
    this->xRot = 0.0f;
    this->yRot = 0.0f;
    this->yOffset = 0.0f;
    this->atOffset = 0.0f;
    this->fovStepMin = 0.01f;
    this->fovStepMax = 0.15f;
    this->fovStep = 0.01f;
    this->fovStepChange = 0.0005f;
    this->fovMin = 0.13f;
    this->fovMax = 1.73f;
    this->fovShift = 0.4f;
    this->fovCurMax = 1.73f;
    this->fovCurMin = 1.73f - 0.4f;
    this->timerZoomIn = 0.0f;
    this->timerZoomOut = 0.0f;
    this->multipl = 30.0f;
    this->TIME_TO_ZOOM = 0.3f;
    this->angleStepMin = 0.05f;
    this->angleStepMax = 1.0f;
    this->accumulatedTime = 0.0f;
    this->maxYAngleRad = 3.14f * maxYAngle / 360.0f;
    this->maxXAngleRad = 3.14f * maxXAngle / 360.0f;
}
#endif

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

#ifdef NON_MATCHING
// 0x800A0D30, size 0x43C, line 125. Compiles, but does not match the original code.
void zCamFirstPerson::update(xScene &a0, float dt) {
    this->UpdateFOV();
    float c = this->angleStepMin;
    float t1 = 0.55f * (this->fov * this->angleStepMax / this->fovMax + this->fov * c / this->fovMin);
    this->accumulatedTime = dt * ACCELERATION + this->accumulatedTime;
    float offsetMultiplier = ZOOM_MOVEMENT_THRESHOLD;
    float v3 = 1.0f - t1;
    if (v3 < offsetMultiplier) {
        v3 = 0.0f;
    }
    float extraYOffset = AMPLITUDE * v3 * (float)sin(this->accumulatedTime);
    xMat4x3 tmpMat = *this->baseMat;
    tmpMat.pos = this->basePos;
    ePlayerName t2 = ((const zCamFirstPerson *)this)->mPlayerOwner->eName;
    if (t2 != 1) {
        tmpMat.pos.y += extraYOffset + this->yOffset;
    } else {
        xVec3 upVec;
        upVec.y = tmpMat.up.y * (extraYOffset + this->yOffset);
        upVec.x = tmpMat.up.x * (extraYOffset + this->yOffset);
        upVec.z = tmpMat.up.z * (extraYOffset + this->yOffset);
        tmpMat.pos.x += upVec.x;
        tmpMat.pos.y += upVec.y;
        tmpMat.pos.z += tmpMat.up.z * (extraYOffset + this->yOffset);
    }
    float t3 = tmpMat.at.x * this->atOffset;
    float t4 = tmpMat.at.y * this->atOffset;
    float t5 = tmpMat.at.z * this->atOffset;
    xVec3 atVec;
    atVec.x = t3;
    atVec.y = t4;
    atVec.z = t5;
    tmpMat.pos.x += t3;
    tmpMat.pos.y += t4;
    tmpMat.pos.z += t5;
    this->mat = tmpMat;
    ePlayerName t6 = this->mPlayerOwner->eName;
    if (t6 != 1) {
        xVec2 tmp2;
        tmp2 = this->pad->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        float y = -tmp2.y;
        xVec2 tmp1;
        tmp1 = this->pad->GetStickOffset(1, (zPlayerInputNS::PadType)2);
        y += tmp1.y;
        if (y > 1.0f) {
            y = 1.0f;
        }
        if (y < -1.0f) {
            y = -1.0f;
        }
        if (fabsf(y) > 0.0f) {
            extraYOffset = dt * (y * t1) + this->yRot;
            this->yRot = extraYOffset;
            if (y > 0.0f) {
                offsetMultiplier = this->maxYAngleRad;
                if (extraYOffset > offsetMultiplier) {
                    this->yRot = offsetMultiplier;
                }
            } else {
                offsetMultiplier = -this->maxYAngleRad;
                if (extraYOffset < offsetMultiplier) {
                    this->yRot = offsetMultiplier;
                }
            }
        }
        if (this->target->IsAutoReturning()) {
            float dAngle = 1.0f - ANGLE_STEP_RETURN * dt;
            this->yRot *= dAngle;
        }
        xMat3x3LMulRotX(&this->mat, &this->mat, this->yRot);
    }
    this->target->cameraMatrix = this->mat;
}
#endif

#ifdef NON_MATCHING
// 0x800A1170, size 0x254, line 226. Compiles, but does not match the original code.
void zCamFirstPerson::UpdateFOV() {
    zPlayer *t1 = this->mPlayerOwner;
    float dt;
    if (!t1->FirstPersonCamZoomAllowed()) {
        this->fov = this->fovMax;
        this->timerZoomIn = 0.0f;
        this->timerZoomOut = 0.0f;
    } else {
        float t2 = Globals::dt;
        zPlayerInput *t3 = this->pad;
        if (t3->ZoomIn() && this->timerZoomIn < 0.0001f && this->timerZoomOut < 0.0001f && this->fov > 0.001f + this->fovMin) {
            this->timerZoomIn = this->TIME_TO_ZOOM;
            this->fovStep = this->fovStepMin;
            if (this->fovCurMin - this->fovShift > this->fovMin - 0.001f) {
                this->fovCurMin -= this->fovShift;
                this->fovCurMax = this->fovCurMin + this->fovShift;
            }
        }
        dt = this->timerZoomIn;
        if (dt > 0.0f) {
            this->timerZoomIn = dt - t2;
            if (dt - t2 < 0.0f) {
                this->timerZoomIn = 0.0f;
            } else {
                float t4 = this->fovStep;
                this->fov -= t4;
                if (this->fov < this->fovCurMin) {
                    this->fov = this->fovCurMin;
                } else {
                    this->fovStep = this->fovStepChange * this->multipl + t4;
                    if (this->fovStepChange * this->multipl + t4 > this->fovStepMax) {
                        this->fovStep = this->fovStepMax;
                    }
                }
            }
        }
        zPlayerInput *t5 = this->pad;
        if (t5->ZoomOut() && this->timerZoomIn < 0.0001f && this->timerZoomOut < 0.0001f && this->fov < this->fovMax - 0.001f) {
            this->timerZoomOut = this->TIME_TO_ZOOM;
            this->fovStep = this->fovStepMin;
            if (this->fovCurMax + this->fovShift < 0.001f + this->fovMax) {
                dt = this->fovCurMin + this->fovShift;
                this->fovCurMin = dt;
                this->fovCurMax = dt + this->fovShift;
            }
        }
        dt = this->timerZoomOut;
        if (dt > 0.0f) {
            this->timerZoomOut = dt - t2;
            if (dt - t2 < 0.0f) {
                this->timerZoomOut = 0.0f;
            } else {
                float t6 = this->fovStep;
                this->fov += t6;
                if (this->fov > this->fovCurMax) {
                    this->fov = this->fovCurMax;
                } else {
                    this->fovStep = this->fovStepChange * this->multipl + t6;
                    if (this->fovStepChange * this->multipl + t6 > this->fovStepMax) {
                        this->fovStep = this->fovStepMax;
                    }
                }
            }
        }
    }
}
#endif
