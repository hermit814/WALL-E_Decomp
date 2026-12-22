#ifdef NON_MATCHING
// 0x800A0B90, size 0x110, line 41. Compiles, but does not match the original code.
void zCamFirstPerson::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)1;
    this->flags = this->flags | 512;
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

// 0x800A0D30, size 0x43C, line 125
// TODO: void zCamFirstPerson::update(xScene &, float)
//   locals: float c; float offsetMultiplier; float extraYOffset; xMat4x3 tmpMat; xVec3 atVec; xVec3 upVec; float y; float 
//           dAngle

#ifdef NON_MATCHING
// 0x800A1170, size 0x254, line 226. Compiles, but does not match the original code.
void zCamFirstPerson::UpdateFOV() {
    zPlayer *t1 = this->mPlayerOwner;
    if (!t1->FirstPersonCamZoomAllowed()) {
        this->fov = this->fovMax;
        this->timerZoomIn = 0.0f;
        this->timerZoomOut = 0.0f;
    } else {
        zPlayerInput *t2 = this->pad;
        float t3 = Globals::dt;
        if (t2->ZoomIn() && this->timerZoomIn < 0.0001f && this->timerZoomOut < 0.0001f && this->fov > 0.001f + this->fovMin) {
            float t5 = this->fovMin - 0.001f;
            float t6 = this->fovShift;
            float t7 = this->fovCurMin - t6;
            float t8 = this->fovStepMin;
            this->timerZoomIn = this->TIME_TO_ZOOM;
            this->fovStep = t8;
            if (t7 > t5) {
                float t9 = t7 + t6;
                this->fovCurMin = t7;
                this->fovCurMax = t9;
            }
        }
        if (this->timerZoomIn > 0.0f) {
            this->timerZoomIn -= t3;
            if (this->timerZoomIn < 0.0f) {
                this->timerZoomIn = 0.0f;
            } else {
                float t10 = this->fovStep;
                float t11 = this->fovCurMin;
                this->fov -= t10;
                if (this->fov < t11) {
                    this->fov = t11;
                } else {
                    float t12 = this->fovStepMax;
                    float t13 = this->fovStepChange * this->multipl + t10;
                    this->fovStep = t13;
                    if (t13 > t12) {
                        this->fovStep = t12;
                    }
                }
            }
        }
        zPlayerInput *t14 = this->pad;
        if (t14->ZoomOut() && this->timerZoomIn < 0.0001f && this->timerZoomOut < 0.0001f && this->fov < this->fovMax - 0.001f) {
            float t15 = 0.001f + this->fovMax;
            float t16 = this->fovShift;
            float t17 = this->fovCurMax + t16;
            float t18 = this->fovStepMin;
            this->timerZoomOut = this->TIME_TO_ZOOM;
            this->fovStep = t18;
            if (t17 < t15) {
                this->fovCurMin += t16;
                this->fovCurMax = this->fovCurMin + t16;
            }
        }
        if (this->timerZoomOut > 0.0f) {
            this->timerZoomOut -= t3;
            if (this->timerZoomOut < 0.0f) {
                this->timerZoomOut = 0.0f;
            } else {
                float t19 = this->fovStep;
                float t20 = this->fovCurMax;
                this->fov += t19;
                if (this->fov > t20) {
                    this->fov = t20;
                } else {
                    float t21 = this->fovStepMax;
                    float t22 = this->fovStepChange * this->multipl + t19;
                    this->fovStep = t22;
                    if (t22 > t21) {
                        this->fovStep = t21;
                    }
                }
            }
        }
    }
}
#endif
