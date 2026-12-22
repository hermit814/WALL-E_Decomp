// 0x800CB520, size 0x40, line 104
// TODO: void zNearHitCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)

// 0x800CB4D0, size 0x44, line 144
// TODO: void zNearHitSphereCollector::addCdPoint(const hkpCdPoint &)

// 0x800CB4C0, size 0x10, line 155
void zNearHitSphereCollector::Reset() {
    this->m_earlyOutDistance = 3.40282e+38f;
}

// 0x800A95F0, size 0x110, line 246
// TODO: void zCamTail::create()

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
    *(xEnt **)((char *)this + 0x1ac) = a0;
    float t1 = *(float *)((char *)this + 0x150);
    int t2 = *(int *)((char *)a0 + 0x58);
    float t3 = *(float *)((char *)this + 0x154);
    float t4 = *(float *)((char *)t2 + 0x70);
    *(float *)((char *)this + 0x140) = t4;
    float t5 = *(float *)((char *)t2 + 0x74);
    *(float *)((char *)this + 0x144) = t5;
    float t6 = *(float *)((char *)t2 + 0x78);
    *(float *)((char *)this + 0x148) = t6;
    float t7 = *(float *)((char *)t2 + 0x68) * t1;
    float t8 = t4 + *(float *)((char *)t2 + 0x60) * t1;
    float t9 = t5 + *(float *)((char *)t2 + 0x64) * t1;
    *(float *)((char *)this + 0x140) = t8;
    float t10 = t6 + t7;
    *(float *)((char *)this + 0x144) = t9;
    *(float *)((char *)this + 0x148) = t10;
    float t11 = *(float *)((char *)t2 + 0x58) * t3;
    float t12 = t8 + *(float *)((char *)t2 + 0x50) * t3;
    float t13 = t9 + *(float *)((char *)t2 + 0x54) * t3;
    *(float *)((char *)this + 0x140) = t12;
    float t14 = t10 + t11;
    *(float *)((char *)this + 0x144) = t13;
    *(float *)((char *)this + 0x148) = t14;
    float t15 = *(float *)((char *)*(int *)((char *)a0 + 0x58) + 0x58) * 1.0f;
    float t16 = t13 + *(float *)((char *)*(int *)((char *)a0 + 0x58) + 0x54) * 1.0f;
    *(float *)((char *)this + 0x140) = t12 + *(float *)((char *)*(int *)((char *)a0 + 0x58) + 0x50) * 1.0f;
    float t17 = t14 + t15;
    *(float *)((char *)this + 0x144) = t16;
    *(float *)((char *)this + 0x148) = t17;
}
#endif

#ifdef NON_MATCHING
// 0x800A98B0, size 0xEC, line 291. Compiles, but does not match the original code.
void zCamTail::SetTailPos(const xMat4x3 &a0, xVec3 *a1) {
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    t1 = a0.pos.x;
    t2 = a0.pos.y;
    t3 = a0.pos.z;
    *a1 = a0.pos;
    t4 = this->atOffset;
    t5 = a0.up.z;
    t6 = a0.at.z * t4;
    t7 = a0.up.y;
    t8 = a0.up.x;
    t9 = t1 + a0.at.x * t4;
    t10 = t2 + a0.at.y * t4;
    a1->x = t9;
    t11 = t3 + t6;
    a1->y = t10;
    a1->z = t11;
    t12 = this->upOffset;
    t13 = t5 * t12;
    t14 = t10 + t7 * t12;
    a1->x = t9 + t8 * t12;
    t15 = t11 + t13;
    a1->y = t14;
    a1->z = t15;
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
        float t6 = safety.y;
        float t7 = safety.z;
        a1->x = safety.x;
        a1->y = t6;
        a1->z = t7;
    } else {
        float t8 = 1.0f / t5;
        float t9 = a1->y * t8;
        float t10 = a1->z * t8;
        a1->x = a1->x * t8;
        a1->y = t9;
        a1->z = t10;
    }
}
#endif

// 0x800A9B20, size 0x22C, line 310
// TODO: void zCamTail::CapVector(xVec3 *, const xVec3 &, const xVec3 &, const float)
//   locals: float angleToReference; xQuat capRotQuat; xVec3 rotAxis; float blendedAngle; float capFraction

// 0x800A9D90, size 0x31C, line 381
// TODO: void zCamTail::UpdateSphereCollisionMoveIn(const xMat4x3 &, const xVec3 &, xVec3 *, float)
//   locals: zNearHitSphereCollector hitCollector; hkVector4 fromPos; hkVector4 toPos; hkMonitorStream *mStream; hkMonitorS
//           tream::TimerCommand *h

#ifdef NON_MATCHING
// 0x800AA3D0, size 0x2FC, line 419. Compiles, but does not match the original code.
void zCamTail::LookAtUsingTargetUp(const xMat4x3 &a0, const xVec3 &a1, const xVec3 &a2, xMat3x3 *a3) {
    float t1 = a0.pos.y - a1.y;
    float t2 = a0.pos.x - a1.x;
    float t3 = a0.pos.z - a1.z;
    float t4 = t2 * t2 + t1 * t1;
    float n2 = t1;
    float n1 = t2;
    float n3 = t3;
    a3->at.x = n1;
    float t5 = t3 * t3 + t4;
    a3->at.y = n2;
    a3->at.z = n3;
    if (!(t5 < 9.9999994e-11f)) {
        float t6 = 1.0f / (t5 * xrsqrt(t5));
        float n4 = a3->at.x * t6;
        float n5 = a3->at.y * t6;
        float n6 = a3->at.z * t6;
        a3->at.x = n4;
        a3->at.y = n5;
        a3->at.z = n6;
    }
    float t7 = a3->at.z;
    float t8 = a2.x;
    float t9 = a3->at.y;
    float t10 = a2.z;
    float t11 = a3->at.x;
    float t12 = a2.y;
    float t13 = t10 * t11 - t7 * t8;
    float t14 = t12 * t7 - t9 * t10;
    float t15 = t13 * t13;
    float n7 = t13;
    float n8 = t14;
    float n9 = t8 * t9 - t11 * t12;
    a3->right.y = n7;
    float t16 = t8 * t9 - t11 * t12;
    a3->right.x = n8;
    float t17 = t14 * t14 + t15;
    a3->right.z = n9;
    float t18 = t16 * t16 + t17;
    if (!(t18 < 9.9999994e-11f)) {
        float t19 = 1.0f / (t18 * xrsqrt(t18));
        float n10 = a3->right.x * t19;
        float n11 = a3->right.y * t19;
        float n12 = a3->right.z * t19;
        a3->right.x = n10;
        a3->right.y = n11;
        a3->right.z = n12;
    }
    float t20 = a3->right.z;
    float t21 = a3->at.x;
    float t22 = a3->right.y;
    float t23 = a3->at.z;
    float t24 = a3->right.x;
    float t25 = a3->at.y;
    float t26 = t23 * t24 - t20 * t21;
    float t27 = t25 * t20 - t22 * t23;
    float t28 = t26 * t26;
    float n13 = t26;
    float n14 = t27;
    float n15 = t21 * t22 - t24 * t25;
    a3->up.y = n13;
    float t29 = t21 * t22 - t24 * t25;
    a3->up.x = n14;
    float t30 = t27 * t27 + t28;
    a3->up.z = n15;
    float t31 = t29 * t29 + t30;
    if (!(t31 < 9.9999994e-11f)) {
        float t32 = 1.0f / (t31 * xrsqrt(t31));
        float n16 = a3->up.x * t32;
        float n17 = a3->up.y * t32;
        float n18 = a3->up.z * t32;
        a3->up.x = n16;
        a3->up.y = n17;
        a3->up.z = n18;
    }
}
#endif

// 0x800AA6D0, size 0x158, line 441
// TODO: void zCamTail::FadeEntitySpecial(float)
//   locals: Graphics::Model *model; int i; float fadeAmount

#ifdef NON_MATCHING
// 0x800AA830, size 0x7B8, line 476. Compiles, but does not match the original code.
void zCamTail::update(xScene &a0, float a1) {
    Math::Quaternion followQuat;
    Math::Quaternion tailQuat;
    xVec3 blendPos;
    xVec3 endLocToTarget;
    xQuat targetOrientation;
    xQuat currentOrientation;
    xVec3 followPos;
    xVec3 tailPos;
    xVec3 followVec;
    xVec3 tailVec;
    xVec3 tmp16;
    xVec3 tmp17;
    xVec3 vel;
    Graphics::Viewport::MoBlurSettings settings;
    xMat3x3 lookOffset;
    xMat3x3 tmp18;
    xMat4x3 driverMat;
    float t30;
    float blendAmount;
    float *t32;
    xEnt *t10;
    float *t31;
    float t12;
    float t16;
    float t17;
    float t15;
    float t29;
    float t14;
    float t18;
    int t33;
    float t11;
    float t24;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    xEntFrame *t1;
    float t22;
    float t25;
    float t28;
    float t23;
    float t21;
    float t19;
    float blend;
    float t27;
    float t20;
    float t26;
    float tailToFollowBlendTarget;
    t1 = this->driver->frame;
    t2 = *(int *)((char *)t1 + 0x40);
    *(int *)((char *)&driverMat + 0x4) = *(int *)((char *)t1 + 0x44);
    *((int *)&driverMat) = t2;
    t3 = *(int *)((char *)t1 + 0x48);
    driverMat.flags = t1->oldmat.flags;
    *(int *)((char *)&driverMat + 0x8) = t3;
    t4 = *(int *)((char *)t1 + 0x50);
    *(int *)((char *)&driverMat + 0x14) = *(int *)((char *)t1 + 0x54);
    *(int *)((char *)&driverMat + 0x10) = t4;
    t5 = *(int *)((char *)t1 + 0x58);
    driverMat.pad1 = t1->oldmat.pad1;
    *(int *)((char *)&driverMat + 0x18) = t5;
    t6 = *(int *)((char *)t1 + 0x60);
    *(int *)((char *)&driverMat + 0x24) = *(int *)((char *)t1 + 0x64);
    *(int *)((char *)&driverMat + 0x20) = t6;
    t7 = *(int *)((char *)t1 + 0x68);
    driverMat.pad2 = t1->oldmat.pad2;
    *(int *)((char *)&driverMat + 0x28) = t7;
    t8 = *(int *)((char *)t1 + 0x70);
    *(int *)((char *)&driverMat + 0x34) = *(int *)((char *)t1 + 0x74);
    *(int *)((char *)&driverMat + 0x30) = t8;
    t9 = *(int *)((char *)t1 + 0x78);
    driverMat.pad3 = t1->oldmat.pad3;
    *(int *)((char *)&driverMat + 0x38) = t9;
    xVec3 tmp15 = operator*(driverMat.up, 1.0f);
    driverMat.pos.operator+=(tmp15);
    t10 = this->driver;
    if (((zPlayer *)t10)->Get_defeated()) {
        this->LookAtUsingTargetUp(driverMat, this->mat.pos, xVec3::m_UnitAxisY, &this->mat);
        xVec3 tmp14 = operator-(this->mat.pos, driverMat.pos);
        this->FadeEntitySpecial(tmp14.length());
    } else {
        xVec3 tmp13 = operator-(this->driver->frame->mat.pos, this->driver->frame->oldmat.pos);
        t11 = *(int *)((char *)&tmp13 + 0x4);
        t12 = *(int *)((char *)&tmp13 + 0x8);
        *((int *)&vel) = *((int *)&tmp13);
        *(int *)((char *)&vel + 0x4) = t11;
        *(int *)((char *)&vel + 0x8) = t12;
        t14 = vel.length() / a1;
        t15 = this->smoothSpeed;
        if (t15 < t14) {
            t16 = 30.0f * a1 + t15;
            this->smoothSpeed = t16;
            if (t16 > t14) {
                this->smoothSpeed = t14;
            }
        } else {
            if (t15 > t14) {
                t17 = t15 - 30.0f * a1;
                this->smoothSpeed = t17;
                if (t17 < t14) {
                    this->smoothSpeed = t14;
                }
            }
        }
        t18 = this->smoothSpeed;
        if (t18 <= 30.0f) {
            t19 = (t18 - 1.5f) / 28.5f;
            if (t19 < 0.0f) {
                blend = 0.0f;
            } else {
                blend = t19;
            }
            t20 = 0.5f * blend;
            t21 = this->tailToFollowBlend;
            t22 = 1.0f - blend;
            t23 = t20 - t21;
            t24 = t22 + blend;
            this->upOffset = t24;
            t25 = 0.1f * t23 + t21;
            this->blurZoomBlend = t24;
            this->tailToFollowBlend = t25;
            this->fov = 1.5707964f * t22 + 1.5707964f * blend;
            this->atOffset = -10.0f * t22 + -10.0f * blend;
            this->blurFactorBlend = 0.5f * t22 + t20;
            this->blurScaleBlend = 4.0f * t22 + 2.3f * blend;
        } else {
            t26 = (t18 - 30.0f) / 15.0f;
            if (t26 > 1.0f) {
                tailToFollowBlendTarget = 1.0f;
            } else {
                tailToFollowBlendTarget = t26;
            }
            t27 = 1.0f - tailToFollowBlendTarget;
            t28 = 0.1f * (0.5f * t27 + 0.2f * tailToFollowBlendTarget - this->tailToFollowBlend) + this->tailToFollowBlend;
            this->fov = 1.5707964f * t27 + 1.9198622f * tailToFollowBlendTarget;
            this->tailToFollowBlend = t28;
            this->upOffset = 0.6f * tailToFollowBlendTarget + t27;
            this->atOffset = -10.0f * t27 + -6.0f * tailToFollowBlendTarget;
            this->blurFactorBlend = 0.5f * t27 + 0.7f * tailToFollowBlendTarget;
            this->blurScaleBlend = 2.3f * t27 + 1.5f * tailToFollowBlendTarget;
            this->blurZoomBlend = t27 + tailToFollowBlendTarget;
        }
        t29 = this->atOffset * this->atOffset + this->upOffset * this->upOffset;
        this->poleDist = xsqrt(t29);
        if (((zPlayer *)t10)->IsCheating()) {
            this->UpdateFollowVec(driverMat, &tmp17);
            xVec3 tmp11 = operator*(tmp17, -this->atOffset);
            xVec3 tmp12 = operator+(tmp11, driverMat.pos);
            tmp16.operator=(tmp12);
            this->prevFollowPos.operator=(tmp16);
            xVec3 tmp10 = operator*(driverMat.up, this->upOffset);
            tmp16.operator+=(tmp10);
            this->mat.pos.operator=(tmp16);
            this->FadeEntitySpecial(this->poleDist);
            this->LookAtUsingTargetUp(driverMat, this->mat.pos, driverMat.up, &this->mat);
            xMat3x3Euler(&tmp18, 0.0f, -0.0996583f, 0.0f);
            xMat3x3Mul(&this->mat, &tmp18, &this->mat);
            xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
        } else {
            this->SetTailPos(driverMat, &tailPos);
            tailVec.operator=(driverMat.at);
            tailVec.Negate();
            this->UpdateFollowVec(driverMat, &followVec);
            if (!this->tunnelCurve) {
                this->CapVector(&followVec, tailVec, followVec, 0.7853982f);
            }
            xVec3 tmp8 = operator*(followVec, -this->atOffset);
            xVec3 tmp9 = operator+(tmp8, driverMat.pos);
            followPos.operator=(tmp9);
            this->prevFollowPos.operator=(followPos);
            xVec3 tmp7 = operator*(driverMat.up, this->upOffset);
            followPos.operator+=(tmp7);
            if (this->tunnelCurve) {
                this->tunnelCurve->UpdateCamera(followPos);
                xQuatFromMat(&currentOrientation, &this->railCameraBlend);
                xQuatFromMat(&targetOrientation, &this->tunnelCurve->cameraMat);
                t30 = 3.0f * a1;
                if (t30 > 1.0) {
                    blendAmount = 1.0f;
                } else {
                    blendAmount = t30;
                }
                xQuatSlerp(&currentOrientation, &currentOrientation, &targetOrientation, blendAmount);
                xQuatToMat(&currentOrientation, &this->railCameraBlend);
                xVec3Lerp(&this->railCameraBlend.pos, &this->railCameraBlend.pos, &this->tunnelCurve->cameraMat.pos, blendAmount);
                this->tunnelCurve->UpdatePlayer(driverMat.pos, false);
                xVec3Sub(&endLocToTarget, &this->railCameraBlend.pos, &this->tunnelCurve->playerMat.pos);
                endLocToTarget.normalize();
                endLocToTarget.Scale(-this->atOffset);
                this->mat.operator=(this->railCameraBlend);
                xVec3 tmp6 = operator+(this->tunnelCurve->playerMat.pos, endLocToTarget);
                this->mat.pos.operator=(tmp6);
                xVec3 tmp4 = operator*(driverMat.up, this->upOffset);
                xVec3 tmp5 = operator-(this->mat.pos, tmp4);
                this->prevFollowPos.operator=(tmp5);
                this->tailToFollowBlend = 1.0f;
                this->FadeEntitySpecial(this->poleDist);
                xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
            } else {
                if (this->smoothSpeed > 1.5f) {
                    __ct__Q24Math10QuaternionFffff(&tailQuat, tailVec.x, tailVec.y, tailVec.z, 0.0f);
                    __ct__Q24Math10QuaternionFffff(&followQuat, followVec.x, followVec.y, followVec.z, 0.0f);
                    Math::Slerp(followQuat, tailQuat, followQuat, this->tailToFollowBlend);
                    t31 = followQuat.z();
                    t32 = followQuat.y();
                    blendPos.assign(*followQuat.x(), *t32, *t31);
                    blendPos.operator*=(-this->atOffset);
                    xVec3 tmp3 = operator*(driverMat.up, this->upOffset);
                    blendPos.operator+=(tmp3);
                    blendPos.operator+=(driverMat.pos);
                } else {
                    blendPos.operator=(tailPos);
                    xVec3 tmp1 = operator*(tailVec, -this->atOffset);
                    xVec3 tmp2 = operator+(tmp1, driverMat.pos);
                    this->prevFollowPos.operator=(tmp2);
                }
                this->UpdateSphereCollisionMoveIn(driverMat, blendPos, &this->mat.pos, a1);
                this->FadeEntitySpecial(this->collisionFrac * this->poleDist);
                this->LookAtUsingTargetUp(driverMat, this->mat.pos, driverMat.up, &this->mat);
                xMat3x3Euler(&lookOffset, 0.0f, -0.0996583f, 0.0f);
                xMat3x3Mul(&this->mat, &lookOffset, &this->mat);
                xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
                __ct__Q38Graphics8Viewport14MoBlurSettingsFv(&settings);
                settings.enabled = true;
                settings.blurAmt = this->blurFactorBlend;
                settings.zoomAmt = this->blurZoomBlend;
                settings.blurCenter.Assign(0.0f, 0.0f);
                settings.blurMaskScale = this->blurScaleBlend;
                t33 = this->viewportIndex;
                zViewportGet3DViewport(t33)->AmendMoBlurSettings(settings);
            }
        }
    }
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
