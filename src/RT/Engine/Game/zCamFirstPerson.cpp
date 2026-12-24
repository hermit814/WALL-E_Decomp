// 0x800A0B90, size 0x110, line 41
static inline void create_inl1(float p308, float p309, zCamFirstPerson *p310) {
    float p462;
    p310->fovCurMax = p309;
    float p679 = p310->fovCurMax;
    p310->fovCurMin = p679 - 0.4f;
    p310->timerZoomIn = p308;
    p310->timerZoomOut = ((const zCamFirstPerson *)p310)->timerZoomIn;
    p310->multipl = 30.0f;
    p310->TIME_TO_ZOOM = 0.3f;
    p310->angleStepMin = 0.05f;
    p310->angleStepMax = 1.0f;
    p310->accumulatedTime = p310->timerZoomOut;
    p462 = maxYAngle * 3.14f;
    p310->maxYAngleRad = p462 / 360.0f;
    p310->maxXAngleRad = 3.14f * maxXAngle / 360.0f;
}
static inline void create_inl2(zCamFirstPerson *p342) {
    p342->coord_type = (xCamCoordType)0;
    p342->orient_type = (xCamOrientType)1;
    p342->flags = 512 | p342->flags;
    (&p342->cfg_common)->priority = 129;
    p342->xRot = (float)0.0f;
    p342->yRot = (float)0.0f;
    p342->yOffset = (float)0.0f;
    p342->atOffset = (double)(float)0.0f;
    p342->fovStepMin = 0.01f;
    p342->fovStepMax = 0.15f;
    p342->fovStep = 0.01f;
    p342->fovStepChange = 0.0005f;
    p342->fovMin = 0.13f;
    p342->fovMax = 1.73f;
    float p7 = 1.73f;
    p342->fovShift = 0.4f;
    float p708 = (float)0.0f;
    create_inl1((float)0.0f, 1.73f, p342);
}
void zCamFirstPerson::create() {
    this->xCam::create();
    create_inl2(this);
}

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

// 0x800A1170, size 0x254, line 226
static inline void UpdateFOV_inl1(zCamFirstPerson *const &p1214) {
    if ((p1214->fov -= p1214->fovStep) < p1214->fovCurMin) {
        p1214->fov = p1214->fovCurMin;
    } else {
        p1214->fovStep += p1214->fovStepChange * p1214->multipl;
        if (p1214->fovStep > p1214->fovStepMax) {
            p1214->fovStep = p1214->fovStepMax;
        }
    }
}
static inline void UpdateFOV_inl2(float &p1590, float &p1591, zCamFirstPerson *p1592) {
    if (!p1592->mPlayerOwner->FirstPersonCamZoomAllowed()) {
        p1592->fov = p1592->fovMax;
        p1592->timerZoomOut = p1592->timerZoomIn = 0.0f;
    } else {
        p1591 = Globals::dt;
        if (p1592->pad->ZoomIn() && p1592->timerZoomIn < 0.0001f && p1592->timerZoomOut < 0.0001f) {
            if (p1592->fov > 0.001f + p1592->fovMin) {
                p1592->timerZoomIn = p1592->TIME_TO_ZOOM;
                p1592->fovStep = p1592->fovStepMin;
                if (p1592->fovCurMin - p1592->fovShift > p1592->fovMin - 0.001f) {
                    p1592->fovCurMin -= p1592->fovShift;
                    float p1666 = p1592->fovCurMin;
                    p1592->fovCurMax = p1666 + p1592->fovShift;
                }
            }
        }
        float p1088;
        p1590 = p1592->timerZoomIn;
        zPlayerInput *p1770 = p1592->pad;
        if (p1590 > 0.0f) {
            p1592->timerZoomIn = p1590 - p1591;
            if (p1590 - p1591 < 0.0f) {
                p1592->timerZoomIn = 0.0f;
            } else {
                UpdateFOV_inl1(p1592);
            }
        }
        if (p1592->pad->ZoomOut() && p1592->timerZoomIn < 0.0001f && p1592->timerZoomOut < 0.0001f && p1592->fov < p1592->fovMax - 0.001f) {
            p1592->timerZoomOut = p1592->TIME_TO_ZOOM;
            p1592->fovStep = p1592->fovStepMin;
            if (p1592->fovCurMax + p1592->fovShift < 0.001f + p1592->fovMax) {
                float p891 = p1592->fovShift;
                p1590 = p1592->fovCurMin + p891;
                p1592->fovCurMax = p1590 + p891;
                p1592->fovCurMin = p1590;
            }
        }
        float p1400 = p1592->timerZoomOut;
        if (p1400 > 0.0f) {
            p1592->timerZoomOut = p1400 - (float)p1591;
            if (p1400 - (float)p1591 < 0.0f) {
                p1592->timerZoomOut = 0.0f;
            } else {
                const float t6 = p1592->fov;
                p1592->fov = t6 + (p1590 = p1592->fovStep);
                if (p1590 + t6 > p1592->fovCurMax) {
                    p1592->fov = p1592->fovCurMax;
                } else {
                    p1592->fovStep = p1592->fovStepChange * p1592->multipl + p1590;
                    if (p1592->fovStepChange * p1592->multipl + p1590 > p1592->fovStepMax) {
                        p1592->fovStep = p1592->fovStepMax;
                    }
                }
            }
        }
        zPlayerInput *const  t5 = p1770;
    }
}
void zCamFirstPerson::UpdateFOV() {
    float dt;
    float t2;
    UpdateFOV_inl2(dt, t2, this);
}
