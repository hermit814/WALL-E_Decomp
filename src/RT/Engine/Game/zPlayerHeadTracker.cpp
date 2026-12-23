#ifdef NON_MATCHING
// 0x80175F10, size 0xFC, line 53. Compiles, but does not match the original code.
void zPlayerHeadTracker::Init(zPlayer *a0, int a1, int a2, int a3, bool a4) {
    this->player = a0;
    this->rootBone = a1;
    this->lastHeadBone = a2;
    this->facingDirBone = a3;
    this->stopTrackingWhenClipped = false;
    this->pitchMin = 1.0f;
    this->pitchMax = -1.0f;
    this->yawMin = 1.0f;
    this->yawMax = -1.0f;
    this->rollMin = 1.0f;
    this->rollMax = -1.0f;
    this->distanceThreshold = -1.0f;
    this->currentPitch = 0.0f;
    this->currentYaw = 0.0f;
    this->currentRoll = 0.0f;
    this->lookAtLocation = xVec3::m_UnitAxisZ;
    this->lastAtVector = xVec3::m_UnitAxisZ;
    this->lastSetAtVector = xVec3::m_UnitAxisZ;
    this->trackingState = (zPlayerHeadTracker::eTrackingState)0;
    this->stopTrackingWhenClipped = false;
    this->usePlayerFrame = a4;
    this->blendAmt = 0.0f;
    this->blendTimer = 0.0f;
    this->blendIncrement = 0.0f;
    this->prevResultQuat = g_IQ;
    this->lookAtSet = false;
    this->BLEND_TIME = 0.5f;
}
#endif

// 0x80176010, size 0x80, line 81
void zPlayerHeadTracker::Reset() {
    this->lookAtLocation = xVec3::m_UnitAxisZ;
    this->lastAtVector = xVec3::m_UnitAxisZ;
    this->lastSetAtVector = xVec3::m_UnitAxisZ;
    this->trackingState = (zPlayerHeadTracker::eTrackingState)0;
    this->blendAmt = 0.0f;
    this->blendTimer = 0.0f;
    this->blendIncrement = 0.0f;
    this->prevResultQuat = g_IQ;
    this->lookAtSet = false;
}

#ifdef NON_MATCHING
// 0x80176090, size 0x6C, line 108. Compiles, but does not match the original code.
void zPlayerHeadTracker::ChangeState(zPlayerHeadTracker::eTrackingState a0) {
    this->trackingState = a0;
    switch (a0) {
    case (zPlayerHeadTracker::eTrackingState)1:
        this->blendAmt = 0.0f;
        this->blendIncrement = 0.0f;
        this->blendTimer = 0.0f;
        return;
    case (zPlayerHeadTracker::eTrackingState)3:
        this->blendAmt = 0.0f;
        this->blendIncrement = 0.0f;
        this->blendTimer = 0.0f;
        return;
    default:
        this->trackingState = (zPlayerHeadTracker::eTrackingState)2;
        return;
    case (zPlayerHeadTracker::eTrackingState)0:
    case (zPlayerHeadTracker::eTrackingState)2:
    case (zPlayerHeadTracker::eTrackingState)4:
        return;
    }
}
#endif

// 0x80176100, size 0x130, line 171
void zPlayerHeadTracker::Update(float dt) {
    switch (this->trackingState) {
    case (zPlayerHeadTracker::eTrackingState)0:
        if (this->lookAtSet) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)1);
        }
        break;
    case (zPlayerHeadTracker::eTrackingState)1:
        if (1.0f == this->blendAmt) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
        }
        if (!this->lookAtSet) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)4);
        }
        break;
    case (zPlayerHeadTracker::eTrackingState)2:
        if (!this->lookAtSet) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)4);
        }
        break;
    case (zPlayerHeadTracker::eTrackingState)3:
        if (1.0f == this->blendAmt) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
        }
        break;
    case (zPlayerHeadTracker::eTrackingState)4:
        if (0.0f == this->blendAmt) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)0);
        }
        break;
    default: {
        this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
    }
    }
    this->UpdateBlend(dt);
    this->lookAtSet = false;
}

#ifdef NON_MATCHING
// 0x80176230, size 0xF0, line 212. Compiles, but does not match the original code.
void zPlayerHeadTracker::UpdateBlend(float a0) {
    float multiplier = 1.0f;
    float endBlendTime = this->BLEND_TIME;
    if (this->trackingState == 4) {
        multiplier = -1.0f;
        endBlendTime = 0.0f;
    }
    float t1 = this->blendTimer;
    if (t1 == endBlendTime) {
        return;
    }
    this->blendTimer = multiplier * a0 + t1;
    float v1;
    if (multiplier * a0 + t1 < this->BLEND_TIME) {
        v1 = multiplier * a0 + t1;
    } else {
        v1 = this->BLEND_TIME;
    }
    float v2;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else if (this->blendTimer < this->BLEND_TIME) {
        v2 = this->blendTimer;
    } else {
        v2 = this->BLEND_TIME;
    }
    this->blendTimer = v2;
    float remainingAmt = 1.0f - this->blendAmt;
    float remainingTime = this->BLEND_TIME - (float)(double)v2;
    if (this->trackingState == 4) {
        remainingTime = (float)(double)v2;
        remainingAmt = this->blendAmt;
    }
    if (0.0f == this->blendTimer) {
        this->blendIncrement = 1.0f;
    } else {
        this->blendIncrement = a0 * (remainingAmt / remainingTime);
    }
    this->blendIncrement *= multiplier;
}
#endif

#ifdef NON_MATCHING
// 0x80176320, size 0xB08, line 424. Compiles, but does not match the original code.
void zPlayerHeadTracker::zPlayerHeadTrackerAfterAnimatrices(xAnimPlay *a0, Math::Matrix43 *skinMat, xQuat *a2, xVec3 *a3, xVec3 *a4, int a5) {
    xVec3 localTargetDir;
    float targetPitch;
    xMat3x3 targetMat;
    xQuat targetQuat;
    xQuat currentQuat;
    xMat4x3 currentMat;
    xQuat blendedTargetQuat;
    xMat4x3 diffMat;
    xMat4x3 rootMat;
    xMat4x3 facingMat;
    xQuat facingQuat;
    xMat4x3 invTransMat;
    xQuat rotQuat;
    xMat4x3 rotMat;
    xMat4x3 transMat;
    int i;
    Math::Matrix43 diffMatNG;
    switch (this->trackingState) {
    case (zPlayerHeadTracker::eTrackingState)4: {
        localTargetDir = this->lastSetAtVector;
        targetMat.at = localTargetDir;
        targetMat.right.x = xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z;
        targetMat.right.y = xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x;
        targetMat.right.z = xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y;
        float t1 = ((xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y) * (xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y) + ((xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z) * (xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z) + (xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x) * (xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x))) * xrsqrt((xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y) * (xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y) + ((xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z) * (xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z) + (xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x) * (xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x)));
        if (t1 < 1e-05f) {
            targetMat.right = xVec3::m_UnitAxisX;
        } else {
            targetMat.right.x *= 1.0f / t1;
            targetMat.right.y *= 1.0f / t1;
            targetMat.right.z *= 1.0f / t1;
        }
        targetMat.up.y = localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x;
        targetMat.up.x = localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z;
        targetMat.up.z = localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y;
        float t2 = ((localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y) * (localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y) + ((localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z) * (localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z) + (localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x) * (localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x))) * xrsqrt((localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y) * (localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y) + ((localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z) * (localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z) + (localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x) * (localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x)));
        if (t2 < 1e-05f) {
            targetMat.up = xVec3::m_UnitAxisY;
        } else {
            targetMat.up.x *= 1.0f / t2;
            targetMat.up.y *= 1.0f / t2;
            targetMat.up.z *= 1.0f / t2;
        }
        xQuatFromMat(&targetQuat, &targetMat);
        xQuatNormalize(&targetQuat, &targetQuat);
        float t3 = this->blendAmt;
        float t4 = t3 + this->blendIncrement;
        this->blendAmt = t4;
        if (t4 < 1.0f) {
            targetPitch = t4;
        } else {
            targetPitch = 1.0f;
        }
        float v2;
        if (0.0f > targetPitch) {
            v2 = 0.0f;
        } else {
            float t5 = this->blendAmt;
            float v1;
            if (t5 < 1.0f) {
                v1 = t5;
            } else {
                v1 = 1.0f;
            }
            v2 = v1;
        }
        this->blendAmt = v2;
        if (this->trackingState == 3) {
            currentQuat = this->prevResultQuat;
        } else {
            currentMat.right.y = skinMat[this->facingDirBone].v[1].data.x;
            currentMat.right.x = skinMat[this->facingDirBone].v[0].data.x;
            currentMat.right.z = skinMat[this->facingDirBone].v[2].data.x;
            currentMat.up.x = skinMat[this->facingDirBone].v[0].data.y;
            currentMat.up.y = skinMat[this->facingDirBone].v[1].data.y;
            currentMat.up.z = skinMat[this->facingDirBone].v[2].data.y;
            currentMat.at.x = skinMat[this->facingDirBone].v[0].data.z;
            currentMat.at.y = skinMat[this->facingDirBone].v[1].data.z;
            currentMat.at.z = skinMat[this->facingDirBone].v[2].data.z;
            currentMat.pos.x = skinMat[this->facingDirBone].v[0].data.w;
            currentMat.pos.y = skinMat[this->facingDirBone].v[1].data.w;
            currentMat.pos.z = skinMat[this->facingDirBone].v[2].data.w;
            xQuatFromMat(&currentQuat, &currentMat);
        }
        xQuatSlerp(&blendedTargetQuat, &currentQuat, &targetQuat, this->blendAmt);
        rootMat.right.x = skinMat[this->rootBone].v[0].data.x;
        rootMat.right.y = skinMat[this->rootBone].v[1].data.x;
        rootMat.right.z = skinMat[this->rootBone].v[2].data.x;
        rootMat.up.x = skinMat[this->rootBone].v[0].data.y;
        rootMat.up.y = skinMat[this->rootBone].v[1].data.y;
        rootMat.up.z = skinMat[this->rootBone].v[2].data.y;
        rootMat.at.x = skinMat[this->rootBone].v[0].data.z;
        rootMat.at.y = skinMat[this->rootBone].v[1].data.z;
        rootMat.at.z = skinMat[this->rootBone].v[2].data.z;
        rootMat.pos.x = skinMat[this->rootBone].v[0].data.w;
        rootMat.pos.y = skinMat[this->rootBone].v[1].data.w;
        rootMat.pos.z = skinMat[this->rootBone].v[2].data.w;
        facingMat.right.x = skinMat[this->facingDirBone].v[0].data.x;
        facingMat.right.y = skinMat[this->facingDirBone].v[1].data.x;
        facingMat.right.z = skinMat[this->facingDirBone].v[2].data.x;
        facingMat.up.x = skinMat[this->facingDirBone].v[0].data.y;
        facingMat.up.y = skinMat[this->facingDirBone].v[1].data.y;
        facingMat.up.z = skinMat[this->facingDirBone].v[2].data.y;
        facingMat.at.x = skinMat[this->facingDirBone].v[0].data.z;
        facingMat.at.y = skinMat[this->facingDirBone].v[1].data.z;
        facingMat.at.z = skinMat[this->facingDirBone].v[2].data.z;
        facingMat.pos.x = skinMat[this->facingDirBone].v[0].data.w;
        facingMat.pos.y = skinMat[this->facingDirBone].v[1].data.w;
        facingMat.pos.z = skinMat[this->facingDirBone].v[2].data.w;
        xQuatFromMat(&facingQuat, &facingMat);
        invTransMat = g_I3;
        invTransMat.pos.x = -rootMat.pos.x;
        invTransMat.pos.y = -rootMat.pos.y;
        invTransMat.pos.z = -rootMat.pos.z;
        xQuatDiff(&rotQuat, &facingQuat, &blendedTargetQuat);
        xQuatToMat(&rotQuat, &rotMat);
        rotMat.pos.y = g_O3.y;
        rotMat.pos.z = g_O3.z;
        rotMat.pos = xVec3::m_Null;
        transMat = g_I3;
        transMat.pos = rootMat.pos;
        xMat4x3Mul(&diffMat, &invTransMat, &rotMat);
        xMat4x3Mul(&diffMat, &diffMat, &transMat);
        i = this->rootBone;
        if (i <= this->lastHeadBone) {
            Math::Matrix43 *v3;
            for (v3 = &skinMat[i]; i <= this->lastHeadBone; i++, v3 = (Math::Matrix43 *)((char *)v3 + 0x30)) {
                diffMatNG.v[0].data.x = diffMat.right.x;
                diffMatNG.v[0].data.y = diffMat.up.x;
                diffMatNG.v[0].data.z = diffMat.at.x;
                diffMatNG.v[0].data.w = diffMat.pos.x;
                diffMatNG.v[1].data.x = diffMat.right.y;
                diffMatNG.v[1].data.y = diffMat.up.y;
                diffMatNG.v[1].data.z = diffMat.at.y;
                diffMatNG.v[1].data.w = diffMat.pos.y;
                diffMatNG.v[2].data.x = diffMat.right.z;
                diffMatNG.v[2].data.y = diffMat.up.z;
                diffMatNG.v[2].data.z = diffMat.at.z;
                diffMatNG.v[2].data.w = diffMat.pos.z;
                PSMTXConcat(&diffMatNG, v3, v3);
            }
        }
        if (this->trackingState != 4) {
            this->lastSetAtVector = localTargetDir;
        }
        this->lastAtVector = localTargetDir;
        this->prevResultQuat = blendedTargetQuat;
        break;
    }
    default: {
        xMat4x3 modelMat = this->player->model->Mat;
        localTargetDir.x = this->lookAtLocation.x - modelMat.pos.x;
        localTargetDir.y = this->lookAtLocation.y - modelMat.pos.y;
        localTargetDir.y = (modelMat.up.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.up.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.up.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.up.z * modelMat.up.z + (modelMat.up.x * modelMat.up.x + modelMat.up.y * modelMat.up.y));
        localTargetDir.x = (modelMat.right.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.right.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.right.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.right.z * modelMat.right.z + (modelMat.right.x * modelMat.right.x + modelMat.right.y * modelMat.right.y));
        localTargetDir.z = (modelMat.at.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.at.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.at.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.at.z * modelMat.at.z + (modelMat.at.x * modelMat.at.x + modelMat.at.y * modelMat.at.y));
        float t6 = ((modelMat.at.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.at.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.at.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.at.z * modelMat.at.z + (modelMat.at.x * modelMat.at.x + modelMat.at.y * modelMat.at.y)) * ((modelMat.at.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.at.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.at.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.at.z * modelMat.at.z + (modelMat.at.x * modelMat.at.x + modelMat.at.y * modelMat.at.y))) + ((modelMat.right.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.right.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.right.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.right.z * modelMat.right.z + (modelMat.right.x * modelMat.right.x + modelMat.right.y * modelMat.right.y)) * ((modelMat.right.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.right.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.right.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.right.z * modelMat.right.z + (modelMat.right.x * modelMat.right.x + modelMat.right.y * modelMat.right.y))) + (modelMat.up.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.up.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.up.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.up.z * modelMat.up.z + (modelMat.up.x * modelMat.up.x + modelMat.up.y * modelMat.up.y)) * ((modelMat.up.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.up.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.up.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.up.z * modelMat.up.z + (modelMat.up.x * modelMat.up.x + modelMat.up.y * modelMat.up.y))))) * xrsqrt((modelMat.at.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.at.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.at.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.at.z * modelMat.at.z + (modelMat.at.x * modelMat.at.x + modelMat.at.y * modelMat.at.y)) * ((modelMat.at.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.at.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.at.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.at.z * modelMat.at.z + (modelMat.at.x * modelMat.at.x + modelMat.at.y * modelMat.at.y))) + ((modelMat.right.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.right.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.right.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.right.z * modelMat.right.z + (modelMat.right.x * modelMat.right.x + modelMat.right.y * modelMat.right.y)) * ((modelMat.right.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.right.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.right.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.right.z * modelMat.right.z + (modelMat.right.x * modelMat.right.x + modelMat.right.y * modelMat.right.y))) + (modelMat.up.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.up.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.up.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.up.z * modelMat.up.z + (modelMat.up.x * modelMat.up.x + modelMat.up.y * modelMat.up.y)) * ((modelMat.up.z * (this->lookAtLocation.z - modelMat.pos.z) + (modelMat.up.x * (this->lookAtLocation.x - modelMat.pos.x) + modelMat.up.y * (this->lookAtLocation.y - modelMat.pos.y))) / (modelMat.up.z * modelMat.up.z + (modelMat.up.x * modelMat.up.x + modelMat.up.y * modelMat.up.y)))));
        if (t6 < 1e-05f) {
            localTargetDir = this->lastAtVector;
        } else {
            localTargetDir.x *= 1.0f / t6;
            localTargetDir.y *= 1.0f / t6;
            localTargetDir.z *= 1.0f / t6;
        }
        float t7 = localTargetDir.z;
        float t8 = localTargetDir.x;
        float t9 = (float)atan2(t8, t7);
        float t10 = xAngleClampFast(t9);
        float targetYaw = t10;
        if (t10 < -3.1415927f) {
            targetYaw = 6.2831855f + t10;
        } else if (t10 >= 3.1415927f) {
            targetYaw = t10 - 6.2831855f;
        }
        xVec3 localTargetDirYZ;
        xVec3RotateOnAxis(localTargetDirYZ, localTargetDir, xVec3::m_UnitAxisY, -targetYaw);
        float t11 = localTargetDirYZ.z;
        float t12 = localTargetDirYZ.y;
        float t13 = (float)atan2(t12, t11);
        targetPitch = xAngleClampFast(t13);
        if (targetPitch < -3.1415927f) {
            targetPitch = 6.2831855f + targetPitch;
        } else if (targetPitch >= 3.1415927f) {
            targetPitch -= 6.2831855f;
        }
        if (((targetYaw < this->yawMin || targetYaw > this->yawMax) || targetPitch < this->pitchMin) || targetPitch > this->pitchMax) {
            float t14 = this->yawMax;
            float v4;
            if (targetYaw < t14) {
                v4 = targetYaw;
            } else {
                v4 = t14;
            }
            float t15 = this->yawMin;
            float v5;
            if (t15 > v4) {
                v5 = t15;
            } else {
                float t16 = this->yawMax;
                targetYaw = targetYaw < t16 ? targetYaw : t16;
                v5 = targetYaw;
            }
            float t17 = this->pitchMax;
            float v6;
            if (targetPitch < t17) {
                v6 = targetPitch;
            } else {
                v6 = t17;
            }
            float t18 = this->pitchMin;
            float v7;
            if (t18 > v6) {
                v7 = t18;
            } else {
                float t19 = this->pitchMax;
                targetPitch = targetPitch < t19 ? targetPitch : t19;
                v7 = targetPitch;
            }
            xVec3RotateOnAxis(localTargetDirYZ, xVec3::m_UnitAxisZ, xVec3::m_UnitAxisX, -v7);
            xVec3RotateOnAxis(localTargetDir, localTargetDirYZ, xVec3::m_UnitAxisY, v5);
        }
        targetMat.at = localTargetDir;
        targetMat.right.x = xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z;
        targetMat.right.y = xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x;
        targetMat.right.z = xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y;
        float t20 = ((xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y) * (xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y) + ((xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z) * (xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z) + (xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x) * (xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x))) * xrsqrt((xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y) * (xVec3::m_UnitAxisY.x * localTargetDir.y - localTargetDir.x * xVec3::m_UnitAxisY.y) + ((xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z) * (xVec3::m_UnitAxisY.y * localTargetDir.z - localTargetDir.y * xVec3::m_UnitAxisY.z) + (xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x) * (xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * xVec3::m_UnitAxisY.x)));
        if (t20 < 1e-05f) {
            targetMat.right = xVec3::m_UnitAxisX;
        } else {
            float t21 = targetMat.right.x;
            float t22 = targetMat.right.y;
            float t23 = targetMat.right.z;
            targetMat.right.x *= 1.0f / t20;
            targetMat.right.y *= 1.0f / t20;
            targetMat.right.z *= 1.0f / t20;
        }
        targetMat.up.y = localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x;
        targetMat.up.x = localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z;
        targetMat.up.z = localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y;
        float t24 = ((localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y) * (localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y) + ((localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z) * (localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z) + (localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x) * (localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x))) * xrsqrt((localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y) * (localTargetDir.x * targetMat.right.y - targetMat.right.x * localTargetDir.y) + ((localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z) * (localTargetDir.y * targetMat.right.z - targetMat.right.y * localTargetDir.z) + (localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x) * (localTargetDir.z * targetMat.right.x - targetMat.right.z * localTargetDir.x)));
        if (t24 < 1e-05f) {
            targetMat.up = xVec3::m_UnitAxisY;
        } else {
            float t25 = targetMat.up.x;
            float t26 = targetMat.up.y;
            float t27 = targetMat.up.z;
            targetMat.up.x *= 1.0f / t24;
            targetMat.up.y *= 1.0f / t24;
            targetMat.up.z *= 1.0f / t24;
        }
        xQuatFromMat(&targetQuat, &targetMat);
        xQuatNormalize(&targetQuat, &targetQuat);
        float t28 = this->blendAmt;
        float t29 = t28 + this->blendIncrement;
        this->blendAmt = t29;
        float v8;
        if (t29 < 1.0f) {
            v8 = t29;
        } else {
            v8 = 1.0f;
        }
        float v10;
        if (0.0f > v8) {
            v10 = 0.0f;
        } else {
            float t30 = this->blendAmt;
            float v9;
            if (t30 < 1.0f) {
                v9 = t30;
            } else {
                v9 = 1.0f;
            }
            v10 = v9;
        }
        this->blendAmt = v10;
        if (this->trackingState == 3) {
            currentQuat = this->prevResultQuat;
        } else {
            currentMat.right.y = skinMat[this->facingDirBone].v[1].data.x;
            currentMat.right.x = skinMat[this->facingDirBone].v[0].data.x;
            currentMat.right.z = skinMat[this->facingDirBone].v[2].data.x;
            currentMat.up.x = skinMat[this->facingDirBone].v[0].data.y;
            currentMat.up.y = skinMat[this->facingDirBone].v[1].data.y;
            currentMat.up.z = skinMat[this->facingDirBone].v[2].data.y;
            currentMat.at.x = skinMat[this->facingDirBone].v[0].data.z;
            currentMat.at.y = skinMat[this->facingDirBone].v[1].data.z;
            currentMat.at.z = skinMat[this->facingDirBone].v[2].data.z;
            currentMat.pos.x = skinMat[this->facingDirBone].v[0].data.w;
            currentMat.pos.y = skinMat[this->facingDirBone].v[1].data.w;
            currentMat.pos.z = skinMat[this->facingDirBone].v[2].data.w;
            xQuatFromMat(&currentQuat, &currentMat);
        }
        xQuatSlerp(&blendedTargetQuat, &currentQuat, &targetQuat, this->blendAmt);
        rootMat.right.x = skinMat[this->rootBone].v[0].data.x;
        rootMat.right.y = skinMat[this->rootBone].v[1].data.x;
        rootMat.right.z = skinMat[this->rootBone].v[2].data.x;
        rootMat.up.x = skinMat[this->rootBone].v[0].data.y;
        rootMat.up.y = skinMat[this->rootBone].v[1].data.y;
        rootMat.up.z = skinMat[this->rootBone].v[2].data.y;
        rootMat.at.x = skinMat[this->rootBone].v[0].data.z;
        rootMat.at.y = skinMat[this->rootBone].v[1].data.z;
        rootMat.at.z = skinMat[this->rootBone].v[2].data.z;
        rootMat.pos.x = skinMat[this->rootBone].v[0].data.w;
        rootMat.pos.y = skinMat[this->rootBone].v[1].data.w;
        rootMat.pos.z = skinMat[this->rootBone].v[2].data.w;
        facingMat.right.x = skinMat[this->facingDirBone].v[0].data.x;
        facingMat.right.y = skinMat[this->facingDirBone].v[1].data.x;
        facingMat.right.z = skinMat[this->facingDirBone].v[2].data.x;
        facingMat.up.x = skinMat[this->facingDirBone].v[0].data.y;
        facingMat.up.y = skinMat[this->facingDirBone].v[1].data.y;
        facingMat.up.z = skinMat[this->facingDirBone].v[2].data.y;
        facingMat.at.x = skinMat[this->facingDirBone].v[0].data.z;
        facingMat.at.y = skinMat[this->facingDirBone].v[1].data.z;
        facingMat.at.z = skinMat[this->facingDirBone].v[2].data.z;
        facingMat.pos.x = skinMat[this->facingDirBone].v[0].data.w;
        facingMat.pos.y = skinMat[this->facingDirBone].v[1].data.w;
        facingMat.pos.z = skinMat[this->facingDirBone].v[2].data.w;
        xQuatFromMat(&facingQuat, &facingMat);
        invTransMat = g_I3;
        invTransMat.pos.x = -rootMat.pos.x;
        invTransMat.pos.y = -rootMat.pos.y;
        invTransMat.pos.z = -rootMat.pos.z;
        xQuatDiff(&rotQuat, &facingQuat, &blendedTargetQuat);
        xQuatToMat(&rotQuat, &rotMat);
        rotMat.pos.y = g_O3.y;
        rotMat.pos.z = g_O3.z;
        rotMat.pos = xVec3::m_Null;
        transMat = g_I3;
        transMat.pos = rootMat.pos;
        xMat4x3Mul(&diffMat, &invTransMat, &rotMat);
        xMat4x3Mul(&diffMat, &diffMat, &transMat);
        i = this->rootBone;
        if (i <= this->lastHeadBone) {
            Math::Matrix43 *v11;
            for (v11 = &skinMat[i]; i <= this->lastHeadBone; i++, v11 = (Math::Matrix43 *)((char *)v11 + 0x30)) {
                diffMatNG.v[0].data.x = diffMat.right.x;
                diffMatNG.v[0].data.y = diffMat.up.x;
                diffMatNG.v[0].data.z = diffMat.at.x;
                diffMatNG.v[0].data.w = diffMat.pos.x;
                diffMatNG.v[1].data.x = diffMat.right.y;
                diffMatNG.v[1].data.y = diffMat.up.y;
                diffMatNG.v[1].data.z = diffMat.at.y;
                diffMatNG.v[1].data.w = diffMat.pos.y;
                diffMatNG.v[2].data.x = diffMat.right.z;
                diffMatNG.v[2].data.y = diffMat.up.z;
                diffMatNG.v[2].data.z = diffMat.at.z;
                diffMatNG.v[2].data.w = diffMat.pos.z;
                PSMTXConcat(&diffMatNG, v11, v11);
            }
        }
        if (this->trackingState != 4) {
            this->lastSetAtVector = localTargetDir;
        }
        this->lastAtVector = localTargetDir;
        this->prevResultQuat = blendedTargetQuat;
        break;
    }
    }
}
#endif
