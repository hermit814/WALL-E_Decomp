// 0x800CB520, size 0x40, line 104
void zNearHitCollector::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
    if (!(a1.m_hitFraction > *(float *)((char *)this + 0x8))) {
        return;
    }
    *(unsigned char *)((char *)this + 0xc) = 1;
    if (!(a1.m_hitFraction < *(float *)((char *)this + 0x10))) {
        return;
    }
    *(float *)((char *)this + 0x10) = a1.m_hitFraction;
    *(__vec2x32float__ *)((char *)this + 0x20) = a1.m_normal.m_quad.m_a;
    *(__vec2x32float__ *)((char *)this + 0x28) = a1.m_normal.m_quad.m_b;
    *(float *)((char *)this + 0x4) = a1.m_hitFraction;
}

#ifdef NON_MATCHING
// 0x800CB4D0, size 0x44, line 144. Compiles, but does not match the original code.
void zNearHitSphereCollector::addCdPoint(const hkpCdPoint &a0) {
    if (!(*(float *)((char *)&a0 + 0x1c) > this->minDistance)) {
        return;
    }
    if (!(*(float *)((char *)&a0 + 0x1c) < this->closestDistance)) {
        return;
    }
    this->hit = true;
    this->closestDistance = *(float *)((char *)&a0 + 0x1c);
    this->hitNormal.m_quad.m_a = a0.m_contact.m_separatingNormal.m_quad.m_a;
    this->hitNormal.m_quad.m_b = a0.m_contact.m_separatingNormal.m_quad.m_b;
    this->m_earlyOutDistance = *(float *)((char *)&a0 + 0x1c);
}
#endif

// 0x800CB4C0, size 0x10, line 155
void zNearHitSphereCollector::Reset() {
    this->m_earlyOutDistance = 3.40282e+38f;
}

#ifdef NON_MATCHING
// 0x800A95F0, size 0x110, line 246. Compiles, but does not match the original code.
void zCamTail::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)0;
    this->flags |= 1024;
    this->cfg_common.priority = 129;
    this->tailToFollowBlend = 0.5f;
    this->collisionFrac = 1.0f;
    this->fov = 1.5707964f;
    this->smoothSpeed = 0.0f;
    this->upOffset = 1.0f;
    this->atOffset = -10.0f;
    this->poleDist = Math::sqrt(-10.0f * -10.0f + 1.0f * 1.0f);
    this->tunnelCurve = 0;
    this->driver = 0;
}
#endif

// 0x800A9700, size 0x34, line 272
void zCamTail::start() {
    this->xCam::start();
    this->cfg_common.priority = 129;
}

// 0x800A9740, size 0x4, line 278
void zCamTail::stop() {
    this->xCam::stop();
}

#ifdef NON_MATCHING
// 0x800A9750, size 0x160, line 283. Compiles, but does not match the original code.
void zCamTail::SetDriver(xEnt *a0) {
    this->driver = a0;
    xEntFrame *t1 = a0->frame;
    float t2 = t1->oldmat.pos.x;
    this->prevFollowPos = t1->oldmat.pos;
    float t3 = t1->oldmat.pos.y;
    float t4 = t1->oldmat.pos.z;
    float t5 = t1->oldmat.at.z * this->atOffset;
    float t6 = t2 + t1->oldmat.at.x * this->atOffset;
    float t7 = t3 + t1->oldmat.at.y * this->atOffset;
    this->prevFollowPos.x = t6;
    this->prevFollowPos.y = t7;
    this->prevFollowPos.z = t4 + t5;
    float t8 = t1->oldmat.up.z * this->upOffset;
    float t9 = t6 + t1->oldmat.up.x * this->upOffset;
    float t10 = t7 + t1->oldmat.up.y * this->upOffset;
    this->prevFollowPos.x = t9;
    this->prevFollowPos.y = t10;
    this->prevFollowPos.z = t4 + t5 + t8;
    float t11 = a0->frame->oldmat.up.z * 1.0f;
    float t12 = t10 + a0->frame->oldmat.up.y * 1.0f;
    this->prevFollowPos.x = t9 + a0->frame->oldmat.up.x * 1.0f;
    this->prevFollowPos.y = t12;
    this->prevFollowPos.z = t4 + t5 + t8 + t11;
}
#endif

#ifdef NON_MATCHING
// 0x800A98B0, size 0xEC, line 291. Compiles, but does not match the original code.
void zCamTail::SetTailPos(const xMat4x3 &a0, xVec3 *a1) {
    *a1 = a0.pos;
    float t1 = a0.at.z * this->atOffset;
    float t2 = a0.pos.x + a0.at.x * this->atOffset;
    float t3 = a0.pos.y + a0.at.y * this->atOffset;
    a1->x = t2;
    a1->y = t3;
    a1->z = a0.pos.z + t1;
    float t4 = a0.up.z * this->upOffset;
    float t5 = t3 + a0.up.y * this->upOffset;
    a1->x = t2 + a0.up.x * this->upOffset;
    a1->y = t5;
    a1->z = a0.pos.z + t1 + t4;
}
#endif

#ifdef NON_MATCHING
// 0x800A99A0, size 0x17C, line 299. Compiles, but does not match the original code.
void zCamTail::UpdateFollowVec(const xMat4x3 &a0, xVec3 *a1) {
    xVec3 safety;
    float t1 = this->prevFollowPos.x - a0.pos.x;
    *(int *)((char *)&safety + 0x4) = *(int *)((char *)&a0 + 0x24);
    a1->x = t1;
    *((int *)&safety) = *(int *)((char *)&a0 + 0x20);
    float t2 = this->prevFollowPos.y - a0.pos.y;
    a1->y = t2;
    *(int *)((char *)&safety + 0x8) = *(int *)((char *)&a0 + 0x28);
    float t3 = this->prevFollowPos.z - a0.pos.z;
    a1->z = t3;
    float t4 = t3 * t3 + (t1 * t1 + t2 * t2);
    safety.x = -safety.x;
    safety.y = -safety.y;
    safety.z = -safety.z;
    float t5 = t4 * xrsqrt(t4);
    if (t5 < 1e-05f) {
        float n1 = safety.x;
        float n2 = safety.y;
        float n3 = safety.z;
        a1->x = n1;
        a1->y = n2;
        a1->z = n3;
    } else {
        float t6 = 1.0f / t5;
        float n4 = a1->x * t6;
        float n5 = a1->y * t6;
        float n6 = a1->z * t6;
        a1->x = n4;
        a1->y = n5;
        a1->z = n6;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A9B20, size 0x22C, line 310. Compiles, but does not match the original code.
void zCamTail::CapVector(xVec3 *cappedVec, const xVec3 &referenceVec, const xVec3 &inputVec, float angle) {
    float angleToReference = referenceVec.x;
    float v2;
    if (inputVec.z * referenceVec.z + (inputVec.x * angleToReference + inputVec.y * referenceVec.y) > 1.0f) {
        v2 = 1.0f;
    } else {
        v2 = inputVec.z * referenceVec.z + (inputVec.x * angleToReference + inputVec.y * referenceVec.y);
    }
    if (v2 < -1.0f) {
        v2 = -1.0f;
    }
    float t1 = (float)acos(v2);
    if (t1 > angle) {
        float capFraction = angle / t1;
        float blendedAngle = t1 * capFraction + angle * (1.0f - capFraction);
        xVec3 rotAxis;
        rotAxis.y = referenceVec.z * inputVec.x - inputVec.z * referenceVec.x;
        rotAxis.x = referenceVec.y * inputVec.z - inputVec.y * referenceVec.z;
        rotAxis.z = referenceVec.x * inputVec.y - inputVec.x * referenceVec.y;
        angle = (referenceVec.x * inputVec.y - inputVec.x * referenceVec.y) * (referenceVec.x * inputVec.y - inputVec.x * referenceVec.y) + ((referenceVec.y * inputVec.z - inputVec.y * referenceVec.z) * (referenceVec.y * inputVec.z - inputVec.y * referenceVec.z) + (referenceVec.z * inputVec.x - inputVec.z * referenceVec.x) * (referenceVec.z * inputVec.x - inputVec.z * referenceVec.x));
        float t2 = 1.0f / (angle * xrsqrt(angle));
        rotAxis.x *= t2;
        rotAxis.y *= t2;
        rotAxis.z *= t2;
        xQuat capRotQuat;
        xQuatFromAxisAngle(&capRotQuat, &rotAxis, blendedAngle);
        xQuat tmp1;
        xQuatInit(&tmp1, 0.0f, &referenceVec);
        xQuatMul(&tmp1, &capRotQuat, &tmp1);
        xQuatMul(&tmp1, &tmp1, &capRotQuat);
        *cappedVec = tmp1.v;
        return;
    }
    *cappedVec = inputVec;
}
#endif

// 0x800A9D90, size 0x31C, line 381
// TODO: void zCamTail::UpdateSphereCollisionMoveIn(const xMat4x3 &, const xVec3 &, xVec3 *, float)
//   locals: zNearHitSphereCollector hitCollector; hkVector4 fromPos; hkVector4 toPos; hkMonitorStream *mStream; hkMonitorS
//           tream::TimerCommand *h

#ifdef NON_MATCHING
// 0x800AA3D0, size 0x2FC, line 419. Compiles, but does not match the original code.
void zCamTail::LookAtUsingTargetUp(const xMat4x3 &a0, const xVec3 &a1, const xVec3 &upOrient, xMat3x3 *outMat) {
    outMat->at.Sub(a0.pos, a1);
    float t1 = a1.Distance2(a0.pos);
    if (!(t1 < 9.9999994e-11f)) {
        outMat->at.Scale(xinvsqrt(t1));
    }
    outMat->right.y = upOrient.z * outMat->at.x - outMat->at.z * upOrient.x;
    outMat->right.x = upOrient.y * outMat->at.z - outMat->at.y * upOrient.z;
    outMat->right.z = upOrient.x * outMat->at.y - outMat->at.x * upOrient.y;
    if (!((upOrient.x * outMat->at.y - outMat->at.x * upOrient.y) * (upOrient.x * outMat->at.y - outMat->at.x * upOrient.y) + ((upOrient.y * outMat->at.z - outMat->at.y * upOrient.z) * (upOrient.y * outMat->at.z - outMat->at.y * upOrient.z) + (upOrient.z * outMat->at.x - outMat->at.z * upOrient.x) * (upOrient.z * outMat->at.x - outMat->at.z * upOrient.x)) < 9.9999994e-11f)) {
        outMat->right.Scale(xinvsqrt((upOrient.x * outMat->at.y - outMat->at.x * upOrient.y) * (upOrient.x * outMat->at.y - outMat->at.x * upOrient.y) + ((upOrient.y * outMat->at.z - outMat->at.y * upOrient.z) * (upOrient.y * outMat->at.z - outMat->at.y * upOrient.z) + (upOrient.z * outMat->at.x - outMat->at.z * upOrient.x) * (upOrient.z * outMat->at.x - outMat->at.z * upOrient.x))));
    }
    outMat->up.y = outMat->at.z * outMat->right.x - outMat->right.z * outMat->at.x;
    outMat->up.x = outMat->at.y * outMat->right.z - outMat->right.y * outMat->at.z;
    outMat->up.z = outMat->at.x * outMat->right.y - outMat->right.x * outMat->at.y;
    if ((outMat->at.x * outMat->right.y - outMat->right.x * outMat->at.y) * (outMat->at.x * outMat->right.y - outMat->right.x * outMat->at.y) + ((outMat->at.y * outMat->right.z - outMat->right.y * outMat->at.z) * (outMat->at.y * outMat->right.z - outMat->right.y * outMat->at.z) + (outMat->at.z * outMat->right.x - outMat->right.z * outMat->at.x) * (outMat->at.z * outMat->right.x - outMat->right.z * outMat->at.x)) < 9.9999994e-11f) {
        return;
    }
    outMat->up.Scale(xinvsqrt((outMat->at.x * outMat->right.y - outMat->right.x * outMat->at.y) * (outMat->at.x * outMat->right.y - outMat->right.x * outMat->at.y) + ((outMat->at.y * outMat->right.z - outMat->right.y * outMat->at.z) * (outMat->at.y * outMat->right.z - outMat->right.y * outMat->at.z) + (outMat->at.z * outMat->right.x - outMat->right.z * outMat->at.x) * (outMat->at.z * outMat->right.x - outMat->right.z * outMat->at.x))));
}
#endif

// 0x800AA6D0, size 0x158, line 441
void zCamTail::FadeEntitySpecial(float a0) {
    if (a0 < 2.0f) {
        float fadeAmount = 0.0f;
        if (a0 > 0.5f) {
            fadeAmount = (a0 - 0.5f) / 1.5f;
            fadeAmount *= 0.8f;
        }
        fadeAmount += 0.2f;
        World::xOGEntity *t1 = this->driver->worldEntity;
        int i;
        int t2 = ((VObj_4_10_005A *)t1)->f10();
        i = 0;
        for (; i < *(unsigned short *)((char *)t2 + 0x70); i++) {
            int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x60) + i * 4);
            if (*(unsigned short *)((char *)t3 + 0x24) != 65535) {
                if (i == 2) {
                    void (Graphics::Renderable::*fn1)(float) = &Graphics::Renderable::SetColorMulAlpha;
                    ((Graphics::Renderable *)t3->*fn1)(0.0f);
                } else {
                    void (Graphics::Renderable::*fn2)(float) = &Graphics::Renderable::SetColorMulAlpha;
                    ((Graphics::Renderable *)t3->*fn2)(fadeAmount);
                }
            }
        }
    } else {
        ((VObj_4_19_6488 *)this->driver->worldEntity)->f19(1.0f);
    }
}

#ifdef NON_MATCHING
// 0x800AA830, size 0x7B8, line 476. Compiles, but does not match the original code.
void zCamTail::update(xScene &a0, float dt) {
    xEntFrame *t1 = this->driver->frame;
    xMat4x3 driverMat = t1->oldmat;
    xVec3 tmp15 = operator*(driverMat.up, 1.0f);
    __apl__5xVec3FRC5xVec3(&driverMat.pos, &tmp15);
    zEvePlayer *eve = (zEvePlayer *)this->driver;
    if (Get_defeated__7zPlayerCFv(eve)) {
        this->LookAtUsingTargetUp(driverMat, this->mat.pos, xVec3::m_UnitAxisY, &this->mat);
        xVec3 tmp14 = operator-(this->mat.pos, driverMat.pos);
        this->FadeEntitySpecial(length__5xVec3CFv(&tmp14));
        return;
    }
    xEntFrame *t2 = this->driver->frame;
    xVec3 vel;
    vel = operator-(t2->mat.pos, t2->oldmat.pos);
    float speed = length__5xVec3CFv(&vel) / dt;
    float t3 = this->smoothSpeed;
    if (t3 < speed) {
        this->smoothSpeed = 30.0f * dt + t3;
        if (30.0f * dt + t3 > speed) {
            this->smoothSpeed = speed;
        }
    } else if (t3 > speed) {
        this->smoothSpeed = t3 - 30.0f * dt;
        if (t3 - 30.0f * dt < speed) {
            this->smoothSpeed = speed;
        }
    }
    speed = this->smoothSpeed;
    if (speed <= 30.0f) {
        float blend = (speed - 1.5f) / 28.5f;
        if (blend < 0.0f) {
            blend = 0.0f;
        }
        float tailToFollowBlendTarget = 0.5f * blend;
        this->tailToFollowBlend = 0.1f * (tailToFollowBlendTarget - this->tailToFollowBlend) + this->tailToFollowBlend;
        this->fov = 1.5707964f * (1.0f - blend) + 1.5707964f * blend;
        this->upOffset = 1.0f - blend + blend;
        this->atOffset = -10.0f * (1.0f - blend) + -10.0f * blend;
        this->blurFactorBlend = 0.5f * (1.0f - blend) + tailToFollowBlendTarget;
        this->blurScaleBlend = 4.0f * (1.0f - blend) + 2.3f * blend;
        this->blurZoomBlend = 1.0f - blend + blend;
    } else {
        float blend_2 = (speed - 30.0f) / 15.0f;
        if (blend_2 > 1.0f) {
            blend_2 = 1.0f;
        }
        float tailToFollowBlendTarget_2 = 0.5f * (1.0f - blend_2) + 0.2f * blend_2;
        this->tailToFollowBlend = 0.1f * (tailToFollowBlendTarget_2 - this->tailToFollowBlend) + this->tailToFollowBlend;
        this->fov = 1.5707964f * (1.0f - blend_2) + 1.9198622f * blend_2;
        this->upOffset = 0.6f * blend_2 + (1.0f - blend_2);
        this->atOffset = -10.0f * (1.0f - blend_2) + -6.0f * blend_2;
        this->blurFactorBlend = 0.5f * (1.0f - blend_2) + 0.7f * blend_2;
        this->blurScaleBlend = 2.3f * (1.0f - blend_2) + 1.5f * blend_2;
        this->blurZoomBlend = 1.0f - blend_2 + blend_2;
    }
    this->poleDist = xsqrt__Ff(this->atOffset * this->atOffset + this->upOffset * this->upOffset);
    if (eve->IsCheating()) {
        xVec3 followVec_2;
        xVec3 followPos_2;
        this->UpdateFollowVec(driverMat, &followVec_2);
        followPos_2.operator=(operator+(operator*(followVec_2, -this->atOffset), driverMat.pos));
        this->prevFollowPos.operator=(followPos_2);
        xVec3 tmp10 = operator*(driverMat.up, this->upOffset);
        __apl__5xVec3FRC5xVec3(&followPos_2, &tmp10);
        this->mat.pos.operator=(followPos_2);
        this->FadeEntitySpecial(this->poleDist);
        this->LookAtUsingTargetUp(driverMat, this->mat.pos, driverMat.up, &this->mat);
        xMat3x3 lookOffset_2;
        xMat3x3Euler(&lookOffset_2, 0.0f, -0.0996583f, 0.0f);
        xMat3x3Mul(&this->mat, &lookOffset_2, &this->mat);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
        return;
    }
    xVec3 tailVec;
    xVec3 followVec;
    xVec3 tailPos;
    this->SetTailPos(driverMat, &tailPos);
    tailVec.operator=(driverMat.at);
    Negate__5xVec3Fv(&tailVec);
    xVec3 followPos;
    this->UpdateFollowVec(driverMat, &followVec);
    if (!this->tunnelCurve) {
        this->CapVector(&followVec, tailVec, followVec, 0.7853982f);
    }
    followPos.operator=(operator+(operator*(followVec, -this->atOffset), driverMat.pos));
    this->prevFollowPos.operator=(followPos);
    xVec3 tmp7 = operator*(driverMat.up, this->upOffset);
    __apl__5xVec3FRC5xVec3(&followPos, &tmp7);
    if (this->tunnelCurve) {
        this->tunnelCurve->UpdateCamera(followPos);
        xQuat currentOrientation;
        xQuatFromMat(&currentOrientation, &this->railCameraBlend);
        xQuat targetOrientation;
        xQuatFromMat(&targetOrientation, &this->tunnelCurve->cameraMat);
        float blendAmount = 3.0f * dt;
        if (blendAmount > 1.0) {
            blendAmount = 1.0f;
        }
        xQuatSlerp(&currentOrientation, &currentOrientation, &targetOrientation, blendAmount);
        xQuatToMat(&currentOrientation, &this->railCameraBlend);
        xVec3Lerp__FP5xVec3PC5xVec3PC5xVec3f(&this->railCameraBlend.pos, &this->railCameraBlend.pos, &this->tunnelCurve->cameraMat.pos, blendAmount);
        this->tunnelCurve->UpdatePlayer(driverMat.pos, false);
        xVec3 endLocToTarget;
        xVec3Sub__FP5xVec3PC5xVec3PC5xVec3(&endLocToTarget, &this->railCameraBlend.pos, &this->tunnelCurve->playerMat.pos);
        normalize__5xVec3Fv(&endLocToTarget);
        Scale__5xVec3Ff(&endLocToTarget, -this->atOffset);
        this->mat.operator=(this->railCameraBlend);
        this->mat.pos.operator=(operator+(this->tunnelCurve->playerMat.pos, endLocToTarget));
        this->prevFollowPos.operator=(operator-(this->mat.pos, operator*(driverMat.up, this->upOffset)));
        this->tailToFollowBlend = 1.0f;
        this->FadeEntitySpecial(this->poleDist);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
        return;
    }
    xVec3 blendPos;
    if (this->smoothSpeed > 1.5f) {
        Math::Quaternion tailQuat;
        __ct__Q24Math10QuaternionFffff(&tailQuat, tailVec.x, tailVec.y, tailVec.z, 0.0f);
        Math::Quaternion followQuat;
        __ct__Q24Math10QuaternionFffff(&followQuat, followVec.x, followVec.y, followVec.z, 0.0f);
        Math::Slerp(followQuat, tailQuat, followQuat, this->tailToFollowBlend);
        float *t4 = followQuat.z();
        float *t5 = followQuat.y();
        assign__5xVec3Ffff(&blendPos, *followQuat.x(), *t5, *t4);
        __amu__5xVec3Ff(&blendPos, -this->atOffset);
        xVec3 tmp3 = operator*(driverMat.up, this->upOffset);
        __apl__5xVec3FRC5xVec3(&blendPos, &tmp3);
        __apl__5xVec3FRC5xVec3(&blendPos, &driverMat.pos);
    } else {
        blendPos.operator=(tailPos);
        this->prevFollowPos.operator=(operator+(operator*(tailVec, -this->atOffset), driverMat.pos));
    }
    this->UpdateSphereCollisionMoveIn(driverMat, blendPos, &this->mat.pos, dt);
    this->FadeEntitySpecial(this->collisionFrac * this->poleDist);
    this->LookAtUsingTargetUp(driverMat, this->mat.pos, driverMat.up, &this->mat);
    xMat3x3 lookOffset;
    xMat3x3Euler(&lookOffset, 0.0f, -0.0996583f, 0.0f);
    xMat3x3Mul(&this->mat, &lookOffset, &this->mat);
    xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
    Graphics::Viewport::MoBlurSettings settings;
    __ct__Q38Graphics8Viewport14MoBlurSettingsFv(&settings);
    settings.enabled = true;
    settings.blurAmt = this->blurFactorBlend;
    settings.zoomAmt = this->blurZoomBlend;
    Assign__Q24Math7Vector2Fff(&settings.blurCenter, 0.0f, 0.0f);
    settings.blurMaskScale = this->blurScaleBlend;
    zViewportGet3DViewport(this->viewportIndex)->AmendMoBlurSettings(settings);
}
#endif

// 0x800AB050, size 0xC, line 716
void zCamTail::SetSpaceHubMode() {
    this->tunnelCurve = 0;
}

// 0x800AB060, size 0xC, line 720
void zCamTail::SetEarthHubMode() {
    this->tunnelCurve = 0;
}

// 0x800AB070, size 0x98, line 724
void zCamTail::SetSpeedwayMode(zTunnelCurve *a0) {
    this->tunnelCurve = a0;
    this->railCameraBlend = this->mat;
}
