// 0x80175F10, size 0xFC, line 53
// TODO: void zPlayerHeadTracker::Init(zPlayer *, int, int, int, bool)

// 0x80176010, size 0x80, line 81
// TODO: void zPlayerHeadTracker::Reset()

#ifdef NON_MATCHING
// 0x80176090, size 0x6C, line 108. Compiles, but does not match the original code.
void zPlayerHeadTracker::ChangeState(zPlayerHeadTracker::eTrackingState a0) {
    this->trackingState = a0;
    if (!a0) {
        return;
    }
    if (a0 != 1) {
        if (a0 == 2) {
            return;
        }
        if (a0 != 3) {
            if (a0 == 4) {
                return;
            }
            this->trackingState = (zPlayerHeadTracker::eTrackingState)2;
            return;
        } else {
            this->blendAmt = 0.0f;
            this->blendIncrement = 0.0f;
            this->blendTimer = 0.0f;
            return;
        }
    } else {
        this->blendAmt = 0.0f;
        this->blendIncrement = 0.0f;
        this->blendTimer = 0.0f;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80176100, size 0x130, line 171. Compiles, but does not match the original code.
void zPlayerHeadTracker::Update(float dt) {
    if (this->trackingState) {
        if (this->trackingState != 1) {
            if (this->trackingState != 2) {
                if (this->trackingState != 3) {
                    if (this->trackingState != 4) {
                        this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
                    } else {
                        if (0.0f == this->blendAmt) {
                            this->ChangeState((zPlayerHeadTracker::eTrackingState)0);
                        }
                    }
                } else {
                    if (1.0f == this->blendAmt) {
                        this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
                    }
                }
            } else {
                if (!this->lookAtSet) {
                    this->ChangeState((zPlayerHeadTracker::eTrackingState)4);
                }
            }
        } else {
            if (1.0f == this->blendAmt) {
                this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
            }
            if (!this->lookAtSet) {
                this->ChangeState((zPlayerHeadTracker::eTrackingState)4);
            }
        }
    } else {
        if (this->lookAtSet) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)1);
        }
    }
    this->UpdateBlend(dt);
    this->lookAtSet = false;
}
#endif

#ifdef NON_MATCHING
// 0x80176230, size 0xF0, line 212. Compiles, but does not match the original code.
void zPlayerHeadTracker::UpdateBlend(float a0) {
    float multiplier;
    float endBlendTime;
    if (this->trackingState == 4) {
        multiplier = -1.0f;
        endBlendTime = 0.0f;
    } else {
        multiplier = 1.0f;
        endBlendTime = this->BLEND_TIME;
    }
    if (this->blendTimer == endBlendTime) {
        return;
    }
    float t1 = multiplier * a0 + this->blendTimer;
    float t2 = this->BLEND_TIME;
    this->blendTimer = t1;
    float v1;
    if (t1 < t2) {
        v1 = t1;
    } else {
        v1 = t2;
    }
    float v3;
    if (0.0f > v1) {
        v3 = 0.0f;
    } else {
        float v2;
        if (this->blendTimer < this->BLEND_TIME) {
            v2 = this->blendTimer;
        } else {
            v2 = this->BLEND_TIME;
        }
        v3 = v2;
    }
    float t3 = (float)v3;
    float t4 = this->BLEND_TIME;
    zPlayerHeadTracker::eTrackingState t5 = this->trackingState;
    float t6 = t4 - t3;
    float t7 = this->blendAmt;
    this->blendTimer = v3;
    float remainingAmt;
    float remainingTime;
    if (t5 == 4) {
        remainingAmt = t7;
        remainingTime = t3;
    } else {
        remainingAmt = 1.0f - t7;
        remainingTime = t6;
    }
    if (0.0f == this->blendTimer) {
        this->blendIncrement = 1.0f;
    } else {
        this->blendIncrement = a0 * (remainingAmt / remainingTime);
    }
    this->blendIncrement = this->blendIncrement * multiplier;
}
#endif

// 0x80176320, size 0xB08, line 424
// TODO: void zPlayerHeadTracker::zPlayerHeadTrackerAfterAnimatrices(xAnimPlay *, Math::Matrix43 *, xQuat *, xVec3 *, xVec3 *, int)
//   locals: xVec3 localTargetDir; xMat3x3 targetMat; xQuat targetQuat; xQuat currentQuat; xQuat blendedTargetQuat; xMat4x3
//            diffMat; xMat4x3 rootMat; xMat4x3 facingMat; xQuat facingQuat; xMat4x3 invTransMat; xQuat rotQuat; xMat4x3 ro
//           tMat; xMat4x3 transMat; float targetPitch; xVec3 localTargetDirYZ; float targetYaw; xMat4x3 modelMat; xMat4x3 
//           currentMat; int i; Math::Matrix43 diffMatNG
