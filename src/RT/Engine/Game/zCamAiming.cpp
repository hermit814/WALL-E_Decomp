#ifdef NON_MATCHING
// 0x80091260, size 0x9EC, line 282. Compiles, but does not match the original code.
bool zCamAimingNS::tryCut(const zCamBasis &a0, float deltaTheta, zCamBasis &cutBasis, zCamBasis &goalBasis, zCamRestConfig &restConfig) {
    float v34 = cutBasis.theta;
    float t1 = 0.15915494f * v34;
    if (t1 < 0.0f) {
        double t2 = ceil(t1);
        v34 = 6.2831855f * (1.0f + (t1 - (float)t2));
    } else if (t1 >= 1.0f) {
        double t3 = floor(t1);
        v34 = 6.2831855f * (t1 - (float)t3);
    }
    cutBasis.theta = v34;
    float s = 3.1415927f;
    float v35 = 1.0f;
    float t4 = (deltaTheta - 0.0f) / s;
    if (t4 < v35) {
        v35 = t4;
    }
    float v36;
    if (0.0f > v35) {
        v36 = 0.0f;
    } else {
        float v37 = t4;
        s = 1.0f;
        float v38;
        if (v37 < s) {
            v38 = v37;
        } else {
            v38 = s;
        }
        v36 = v38;
    }
    float t5 = v36 * (0.34906584f - goalBasis.phi) + goalBasis.phi;
    cutBasis.phi = t5;
    deltaTheta = v36 * (2.0f - goalBasis.dist) + goalBasis.dist;
    cutBasis.dist = deltaTheta;
    float t6 = cutBasis.theta;
    double t7 = cos(t5);
    float t8 = deltaTheta * (float)t7;
    double t9 = sin(t6);
    cutBasis.loc.x = t8 * (float)t9 + cutBasis.origin.x;
    double t10 = sin(t5);
    cutBasis.loc.y = deltaTheta * (float)t10 + cutBasis.origin.y;
    double t11 = cos(t6);
    cutBasis.loc.z = t8 * (float)t11 + cutBasis.origin.z;
    zCamRayHelper::rayInfo testRay;
    testRay.endpoint.x = cutBasis.loc.x;
    testRay.endpoint.y = cutBasis.loc.y;
    testRay.endpoint.z = t8 * (float)t11 + cutBasis.origin.z;
    bool t12 = zCamDriver::CastCameraRay((const xVec3 *)&cutBasis, &testRay.endpoint, testRay.hitDist, 0.0f);
    testRay.hit = t12;
    bool v43 = false;
    xVec3 viewNorm;
    xVec3 up;
    xVec3 right;
    bool isBlocked;
    if (t12) {
    } else {
        xVec3 tmp33;
        tmp33.z = cutBasis.origin.z - cutBasis.loc.z;
        tmp33.x = cutBasis.origin.x - cutBasis.loc.x;
        tmp33.y = cutBasis.origin.y - cutBasis.loc.y;
        viewNorm = tmp33;
        s = cutBasis.dist;
        float t13 = viewNorm.x;
        float t14 = viewNorm.y;
        float t15 = viewNorm.z;
        viewNorm.x *= 1.0f / s;
        viewNorm.y *= 1.0f / s;
        viewNorm.z *= 1.0f / s;
        float t16 = up.z;
        float t17 = up.x;
        right.y = viewNorm.z * t17 - t16 * viewNorm.x;
        right.x = viewNorm.y * t16 - up.y * viewNorm.z;
        right.z = viewNorm.x * up.y - t17 * viewNorm.y;
        up.z = (viewNorm.y * t16 - up.y * viewNorm.z) * viewNorm.y - viewNorm.x * (viewNorm.z * t17 - t16 * viewNorm.x);
        up.x = (viewNorm.z * t17 - t16 * viewNorm.x) * viewNorm.z - viewNorm.y * (viewNorm.x * up.y - t17 * viewNorm.y);
        up.y = (viewNorm.x * up.y - t17 * viewNorm.y) * viewNorm.x - viewNorm.z * (viewNorm.y * t16 - up.y * viewNorm.z);
        xVec3 tmp25 = up;
        xVec3 tmp26 = right;
        tmp25.x *= 1.0f;
        tmp25.y *= 1.0f;
        tmp25.z *= 1.0f;
        tmp26.x *= 0.0f;
        tmp26.y *= 0.0f;
        tmp26.z *= 0.0f;
        float v39 = 1.0f;
        if (s > 2.0f) {
            v39 = 0.05f * (s - 2.0f) + 1.0f;
        }
        xVec3 tmp30;
        tmp30.z = tmp25.z + tmp26.z;
        tmp30.x = tmp25.x + tmp26.x;
        tmp30.y = tmp25.y + tmp26.y;
        xVec3 tmp29 = tmp30;
        xVec3 tmp31;
        tmp31.x = tmp29.x * v39;
        tmp31.y = tmp29.y * v39;
        tmp31.z = tmp29.z * v39;
        xVec3 tmp28 = tmp31;
        xVec3 tmp32;
        tmp32.x = cutBasis.loc.x + tmp28.x;
        tmp32.y = cutBasis.loc.y + tmp28.y;
        tmp32.z = cutBasis.loc.z + tmp28.z;
        xVec3 tmp27 = tmp32;
        testRay.endpoint = tmp27;
        bool t18 = zCamDriver::CastCameraRay((const xVec3 *)&cutBasis, &testRay.endpoint, testRay.hitDist, 0.0f);
        isBlocked = t18;
        testRay.hit = t18;
        if (!t18) {
            xVec3 tmp17 = up;
            xVec3 tmp18 = right;
            float t19 = cutBasis.dist;
            tmp17.y *= -1.0f;
            tmp17.x *= -1.0f;
            tmp17.z *= -1.0f;
            tmp18.x *= 0.0f;
            tmp18.y *= 0.0f;
            tmp18.z *= 0.0f;
            float v40 = 1.0f;
            if (t19 > 2.0f) {
                v40 = 0.05f * (t19 - 2.0f) + 1.0f;
            }
            xVec3 tmp22;
            tmp22.z = tmp17.z + tmp18.z;
            tmp22.x = tmp17.x + tmp18.x;
            tmp22.y = tmp17.y + tmp18.y;
            xVec3 tmp21 = tmp22;
            xVec3 tmp23;
            tmp23.x = tmp21.x * v40;
            tmp23.y = tmp21.y * v40;
            tmp23.z = tmp21.z * v40;
            xVec3 tmp20 = tmp23;
            xVec3 tmp24;
            tmp24.x = cutBasis.loc.x + tmp20.x;
            tmp24.y = cutBasis.loc.y + tmp20.y;
            tmp24.z = cutBasis.loc.z + tmp20.z;
            xVec3 tmp19 = tmp24;
            testRay.endpoint = tmp19;
            bool t20 = zCamDriver::CastCameraRay((const xVec3 *)&cutBasis, &testRay.endpoint, testRay.hitDist, 0.0f);
            testRay.hit = t20;
            isBlocked = t20;
        }
        if (isBlocked) {
            xVec3 tmp9 = up;
            xVec3 tmp10 = right;
            s = 1.0f;
            float t21 = cutBasis.dist;
            tmp9.x *= 0.0f;
            tmp9.y *= 0.0f;
            tmp9.z *= 0.0f;
            tmp10.x *= s;
            tmp10.y *= s;
            tmp10.z *= s;
            if (t21 > 2.0f) {
                s = 0.05f * (t21 - 2.0f) + s;
            }
            xVec3 tmp14;
            tmp14.z = tmp9.z + tmp10.z;
            tmp14.x = tmp9.x + tmp10.x;
            tmp14.y = tmp9.y + tmp10.y;
            xVec3 tmp13 = tmp14;
            xVec3 tmp15;
            tmp15.x = tmp13.x * s;
            tmp15.y = tmp13.y * s;
            tmp15.z = tmp13.z * s;
            xVec3 tmp12 = tmp15;
            xVec3 tmp16;
            tmp16.x = cutBasis.loc.x + tmp12.x;
            tmp16.y = cutBasis.loc.y + tmp12.y;
            tmp16.z = cutBasis.loc.z + tmp12.z;
            xVec3 tmp11 = tmp16;
            testRay.endpoint = tmp11;
            bool t22 = zCamDriver::CastCameraRay((const xVec3 *)&cutBasis, &testRay.endpoint, testRay.hitDist, 0.0f);
            isBlocked = t22;
            testRay.hit = t22;
            if (!t22) {
                xVec3 tmp1 = up;
                xVec3 tmp2 = right;
                float t23 = cutBasis.dist;
                tmp1.y *= 0.0f;
                tmp1.x *= 0.0f;
                tmp1.z *= 0.0f;
                tmp2.x *= -1.0f;
                tmp2.y *= -1.0f;
                tmp2.z *= -1.0f;
                float v41 = 1.0f;
                if (t23 > 2.0f) {
                    v41 = 0.05f * (t23 - 2.0f) + 1.0f;
                }
                xVec3 tmp6;
                tmp6.z = tmp1.z + tmp2.z;
                tmp6.x = tmp1.x + tmp2.x;
                tmp6.y = tmp1.y + tmp2.y;
                xVec3 tmp5 = tmp6;
                xVec3 tmp7;
                tmp7.x = tmp5.x * v41;
                tmp7.y = tmp5.y * v41;
                tmp7.z = tmp5.z * v41;
                xVec3 tmp4 = tmp7;
                xVec3 tmp8;
                tmp8.x = cutBasis.loc.x + tmp4.x;
                tmp8.y = cutBasis.loc.y + tmp4.y;
                tmp8.z = cutBasis.loc.z + tmp4.z;
                xVec3 tmp3 = tmp8;
                testRay.endpoint = tmp3;
                bool t24 = zCamDriver::CastCameraRay((const xVec3 *)&cutBasis, &testRay.endpoint, testRay.hitDist, 0.0f);
                testRay.hit = t24;
                isBlocked = t24;
            }
        }
        bool v42 = false;
        if (!isBlocked) {
            v42 = true;
            goalBasis = cutBasis;
            isBlocked = false;
            restConfig.holdStill = isBlocked;
            restConfig.returnToCenter = isBlocked;
        }
        v43 = v42;
    }
    return v43;
}
#endif

#ifdef NON_MATCHING
// 0x80091E50, size 0x68, line 349. Compiles, but does not match the original code.
void zCamAiming::create() {
    this->xCam::create();
    int t1 = this->flags;
    this->flags |= 258;
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
    this->flags |= 4354;
    this->cfg_common.blend_time = 1.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80091EC0, size 0x294, line 357. Compiles, but does not match the original code.
void zCamAiming::reset(xVec3 &targetLoc, zCamBasis &basis, zCamRestConfig &restConfig) {
    static const xVec3 yUp = { 0.0f, 1.0f };
    restConfig.dist = 2.0f;
    restConfig.phi = 0.34906584f;
    this->zCamDriver::reset(targetLoc, basis, restConfig);
    xVec3 tmp1;
    *((float *)&tmp1) = basis.origin.x - basis.loc.x;
    *(float *)((char *)&tmp1 + 0x8) = basis.origin.z - basis.loc.z;
    *(float *)((char *)&tmp1 + 0x4) = basis.origin.y - basis.loc.y;
    tmp1.y = 0.0f;
    float t1 = xinvsqrt(tmp1.z * tmp1.z + (tmp1.x * tmp1.x + 0.0f * 0.0f));
    float t2 = yUp.z * (tmp1.x * t1);
    tmp1.Scale(t1);
    float t3 = yUp.x * (tmp1.y * t1);
    float t4 = tmp1.y * t1 * yUp.z - yUp.y * (tmp1.z * t1);
    float t5 = (tmp1.z * t1 * yUp.x - t2) * 0.8f;
    basis.origin.assign(targetLoc.x + t4 * 0.8f, targetLoc.y + t5, targetLoc.z + (tmp1.x * yUp.y - t3) * 0.8f);
    basis.origin.y += this->getCurrentDefaultHeight();
    zCamDriver::polar_to_cart(basis);
    this->phiComposite = restConfig.phi;
}
#endif

// 0x80092160, size 0x70, line 391
void zCamAiming::AddTarget(int a0) {
    playerAimTargets[a0].playerIdx = a0;
    ((VObj_30_0_663C *)&playerAimTargets[a0])->f0();
    this->targets[this->targetCount++] = &playerAimTargets[a0];
}

// 0x800921D0, size 0x6C, line 397
static inline void RemoveTarget_inl1(zCamTarget *t1, zCamAiming *t2, int t3) {
    for (t3 = 0; t3 < t2->targetCount; t3++) {
        if (t2->targets[t3] == t1) {
            t2->targetCount--;
            t2->targets[t3] = t2->targets[t2->targetCount];
            return;
        }
    }
}
void zCamAiming::RemoveTarget(int a0) {
    int v1;
    RemoveTarget_inl1((zCamTarget *)&playerAimTargets[a0], this, v1);
}

#ifdef NON_MATCHING
// 0x80092240, size 0x62C, line 407. Compiles, but does not match the original code.
void zCamAiming::update_goal(float a0, const zCamBasis &basis, const zCamRestConfig &restConfig, const zCamTarget **a3, int a4, const xVec3 &targetLoc, const xVec3 &a6, zCamVelocity &a7, zCamBasis &goalBasis) {
    static const xVec3 yUp = { 0.0f, 1.0f };
    xVec3 tmp8;
    *((float *)&tmp8) = basis.origin.x - basis.loc.x;
    *(float *)((char *)&tmp8 + 0x8) = basis.origin.z - basis.loc.z;
    *(float *)((char *)&tmp8 + 0x4) = basis.origin.y - basis.loc.y;
    tmp8.y = 0.0f;
    float t1 = xinvsqrt(tmp8.z * tmp8.z + (tmp8.x * tmp8.x + 0.0f * 0.0f));
    float t2 = tmp8.x * t1;
    tmp8.assign(t2, tmp8.y * t1, tmp8.z * t1);
    float t3 = yUp.x * (tmp8.y * t1);
    float t4 = tmp8.y * t1 * yUp.z - yUp.y * (tmp8.z * t1);
    float t5 = tmp8.z * t1 * yUp.x - yUp.z * t2;
    goalBasis.origin.assign(targetLoc.x + t4 * 0.8f, targetLoc.y + t5 * 0.8f, targetLoc.z + (t2 * yUp.y - t3) * 0.8f);
    goalBasis.origin.y += this->getCurrentDefaultHeight();
    goalBasis.theta = basis.theta;
    goalBasis.phi = restConfig.phi;
    goalBasis.dist = restConfig.dist;
    float t6 = restConfig.phi - this->phiComposite;
    goalBasis.pitch = t6;
    if (t6 > 0.0f) {
        if (goalBasis.pitch >= 0.5235988f) {
            goalBasis.dist = 1.5f;
        } else {
            goalBasis.dist = goalBasis.pitch / 0.5235988f * (1.5f - restConfig.dist) + restConfig.dist;
        }
    }
    goalBasis.yaw = 0.0f;
    zCamDriver::polar_to_cart(goalBasis);
    zCamRayHelper::rayInfo goalRay;
    goalRay.endpoint.assign(goalBasis.loc.x, goalBasis.loc.y, goalBasis.loc.z);
    float t7 = goalBasis.loc.y;
    float t8 = goalBasis.loc.z;
    bool t9 = zCamDriver::CastCameraRay(&basis.loc, &goalRay.endpoint, goalRay.hitDist, 0.0f);
    goalRay.hit = t9;
    if (t9) {
        xVec3 isectPoint;
        xVec3 tmp5;
        tmp5.y = goalRay.endpoint.y - basis.loc.y;
        tmp5.x = goalRay.endpoint.x - basis.loc.x;
        xVec3 tmp3 = tmp5;
        tmp5.z = goalRay.endpoint.z - basis.loc.z;
        float t10 = tmp3.x;
        float t11 = xinvsqrt(tmp3.dot(tmp3));
        float t12 = tmp3.y;
        tmp3.x *= t11;
        tmp3.y *= t11;
        xVec3 tmp6;
        tmp6.assign(tmp3.x * goalRay.hitDist, tmp3.y * goalRay.hitDist, tmp3.z * t11 * goalRay.hitDist);
        xVec3 tmp4;
        tmp4.assign(*((int *)&tmp6), *(int *)((char *)&tmp6 + 0x4), *(int *)((char *)&tmp6 + 0x8));
        float t13 = *(int *)((char *)&tmp6 + 0x8);
        xVec3 tmp7;
        tmp7.Add(basis.loc, tmp4);
        isectPoint.assign(*((int *)&tmp7), *(int *)((char *)&tmp7 + 0x4), *(int *)((char *)&tmp7 + 0x8));
        xVec3 isectDir;
        xVec3 tmp2;
        tmp2.Sub(isectPoint, basis.loc);
        isectDir.assign(*((int *)&tmp2), *(int *)((char *)&tmp2 + 0x4), *(int *)((char *)&tmp2 + 0x8));
        tmp3.z *= t11;
        float t14 = *(int *)((char *)&tmp2 + 0x8);
        float t15 = basis.loc.x + isectDir.x * 0.9f;
        float t16 = basis.loc.y + isectDir.y * 0.9f;
        float t17 = basis.loc.z + isectDir.z * 0.9f;
        isectDir.Scale(0.9f);
        xVec3 tmp1;
        tmp1.assign(t15, t16, t17);
        float t18 = *(int *)((char *)&tmp1 + 0x4);
        float t19 = *(int *)((char *)&tmp1 + 0x8);
        float t20 = (float)*((int *)&tmp1);
        goalBasis.loc.assign(*((int *)&tmp1), t18, t19);
        float savePhi = goalBasis.phi;
        float t21 = (float)t18 - goalBasis.origin.y;
        float t22 = t20 - goalBasis.origin.x;
        float t23 = (float)t19 - goalBasis.origin.z;
        goalBasis.dist = Math::sqrt(t23 * t23 + (t22 * t22 + t21 * t21));
        float t24 = xatan2(t22, t23);
        goalBasis.theta = t24;
        float t25 = t21 / goalBasis.dist;
        float t26 = xasin(t25);
        goalBasis.phi = t26;
        goalBasis.pitch = (float)t26 - savePhi;
        float v9;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80092BB0, size 0x288, line 450. Compiles, but does not match the original code.
void zCamAiming::apply_input(float dt, const zCamRestConfig &a1, zCamBasis &basis, zCamVelocity &a3) {
    if (0.0f != ((const zCamVelocity &)a3).theta || this->phiComposite != basis.phi - basis.pitch) {
        if (0.0f != a3.theta) {
            float goalTheta;
            if (a3.theta < 0.0f) {
                goalTheta = basis.theta - 3.1415927f;
            } else {
                goalTheta = 3.1415927f + basis.theta;
            }
            float t1 = this->blendValues->input.input_theta_vmax * fabsf(a3.theta);
            float v1 = xmin(60.0f * this->blendValues->input.input_theta_scale * dt, 1.0f);
            float v2 = v1 * (goalTheta - basis.theta);
            if (v2 > 60.0f * t1 * dt) {
                v2 = 60.0f * t1 * dt;
            } else if (v2 < -(60.0f * t1 * dt)) {
                v2 = -(60.0f * t1 * dt);
            }
            float t2 = ((const zCamBasis &)basis).theta;
            float t3 = t2 + v2;
            basis.theta = t3;
            float t4 = 0.15915494f * t3;
            float v3;
            if (t4 < 0.0f) {
                float t5 = 6.2831855f * (1.0f + (t4 - (float)ceil(t4)));
                v3 = t5;
            } else if (t4 >= 1.0f) {
                double t6 = floor(t4);
                v3 = 6.2831855f * (t4 - (float)t6);
            } else {
                v3 = t3;
            }
            basis.theta = v3;
        }
        if (this->phiComposite != ((const zCamBasis &)basis).phi - basis.pitch) {
            zCamDriver::pc_interp1d(basis.phi, this->phiComposite, dt, this->blendValues->rest.phi_scale);
            basis.pitch = basis.phi - this->phiComposite;
        }
        float t7 = basis.phi;
        dt = basis.dist;
        float t8 = basis.theta;
        float t9 = dt * xcos(t7);
        basis.loc.x = t9 * xsin(t8) + basis.origin.x;
        basis.loc.y = dt * xsin(t7) + basis.origin.y;
        basis.loc.z = t9 * xcos(t8) + basis.origin.z;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80092F20, size 0xFF4, line 477. Compiles, but does not match the original code.
bool zCamAiming::update_collision(float a0, const zCamBasis &a1, zCamRayHelper::rayInfo center, zCamRestConfig &restConfig, zCamBasis &goalBasis, zCamVelocity &inputVel, bool &a6) {
    bool t1 = center.hit;
    bool isOccluded;
    bool userPushUp;
    userPushUp = false;
    xVec3 tmp35;
    tmp35.z = goalBasis.origin.z - goalBasis.loc.z;
    tmp35.y = goalBasis.origin.y - goalBasis.loc.y;
    tmp35.x = goalBasis.origin.x - goalBasis.loc.x;
    xVec3 viewNorm = tmp35;
    viewNorm.x *= 1.0f / goalBasis.dist;
    viewNorm.y *= 1.0f / goalBasis.dist;
    viewNorm.z *= 1.0f / goalBasis.dist;
    float minDist = 0.0f;
    float absMinDist = minDist;
    float maxDist = 1000.0f;
    if (t1) {
        zCamRayHelper::rayInfo targetRay;
        targetRay.endpoint = goalBasis.origin;
        bool t2 = zCamDriver::CastCameraRay(&goalBasis.loc, &targetRay.endpoint, targetRay.hitDist, minDist);
        targetRay.hit = t2;
        if (t2) {
            absMinDist = 0.2f + (goalBasis.dist - targetRay.hitDist);
        }
    }
    zCamRayHelper::rayInfo backRay;
    xVec3 tmp34;
    tmp34.x = viewNorm.x * 0.2f;
    tmp34.z = viewNorm.z * 0.2f;
    tmp34.y = viewNorm.y * 0.2f;
    xVec3 tmp36 = tmp34;
    xVec3 tmp33;
    tmp33.x = goalBasis.loc.x - tmp36.x;
    tmp33.y = goalBasis.loc.y - tmp36.y;
    tmp33.z = goalBasis.loc.z - tmp36.z;
    xVec3 tmp37 = tmp33;
    backRay.endpoint = tmp37;
    backRay.hit = zCamDriver::CastCameraRay(&goalBasis.loc, &backRay.endpoint, backRay.hitDist, 0.0f);
    xVec3 up;
    xVec3 right;
    right.z = viewNorm.x * up.y - up.x * viewNorm.y;
    right.x = viewNorm.y * up.z - up.y * viewNorm.z;
    right.y = viewNorm.z * up.x - up.z * viewNorm.x;
    up.y = (viewNorm.x * up.y - up.x * viewNorm.y) * viewNorm.x - viewNorm.z * (viewNorm.y * up.z - up.y * viewNorm.z);
    up.x = (viewNorm.z * up.x - up.z * viewNorm.x) * viewNorm.z - viewNorm.y * (viewNorm.x * up.y - up.x * viewNorm.y);
    up.z = (viewNorm.y * up.z - up.y * viewNorm.z) * viewNorm.y - viewNorm.x * (viewNorm.z * up.x - up.z * viewNorm.x);
    float deltaTheta = 0.0f;
    float deltaPhi = deltaTheta;
    int deltaThetaCount = 0;
    int deltaPhiCount = 0;
    zCamRayHelper::rayInfo rayDown;
    zCamRayHelper::rayInfo rayUp;
    zCamRayHelper::rayInfo rayLeft;
    zCamRayHelper::rayInfo rayRight;
    xVec3 tmp25 = up;
    xVec3 tmp26 = right;
    tmp25.x *= deltaTheta;
    tmp25.y *= deltaTheta;
    tmp25.z *= deltaTheta;
    tmp26.x *= 1.0f;
    tmp26.y *= 1.0f;
    tmp26.z *= 1.0f;
    float saveInputPhi;
    float newDist;
    if (goalBasis.dist > 2.0f) {
        newDist = 0.05f * (goalBasis.dist - 2.0f) + 1.0f;
    } else {
        newDist = 1.0f;
    }
    xVec3 tmp30;
    tmp30.z = tmp25.z + tmp26.z;
    tmp30.x = tmp25.x + tmp26.x;
    tmp30.y = tmp25.y + tmp26.y;
    xVec3 tmp29 = tmp30;
    xVec3 tmp31;
    tmp31.x = tmp29.x * newDist;
    tmp31.y = tmp29.y * newDist;
    tmp31.z = tmp29.z * newDist;
    xVec3 tmp28 = tmp31;
    xVec3 tmp32;
    tmp32.x = goalBasis.loc.x + tmp28.x;
    tmp32.y = goalBasis.loc.y + tmp28.y;
    tmp32.z = goalBasis.loc.z + tmp28.z;
    xVec3 tmp27 = tmp32;
    rayRight.endpoint = tmp27;
    bool t3 = zCamDriver::CastCameraRay((const xVec3 *)&goalBasis, &rayRight.endpoint, rayRight.hitDist, 0.0f);
    bool t4 = (t1 & t3) != 0;
    rayRight.hit = t3;
    xVec3 tmp17 = up;
    xVec3 tmp18 = right;
    tmp17.y *= 0.0f;
    tmp17.x *= 0.0f;
    tmp17.z *= 0.0f;
    tmp18.x *= -1.0f;
    tmp18.y *= -1.0f;
    tmp18.z *= -1.0f;
    float v38;
    if (goalBasis.dist > 2.0f) {
        v38 = 0.05f * (goalBasis.dist - 2.0f) + 1.0f;
    } else {
        v38 = 1.0f;
    }
    xVec3 tmp22;
    tmp22.z = tmp17.z + tmp18.z;
    tmp22.x = tmp17.x + tmp18.x;
    tmp22.y = tmp17.y + tmp18.y;
    xVec3 tmp21 = tmp22;
    xVec3 tmp23;
    tmp23.x = tmp21.x * v38;
    tmp23.y = tmp21.y * v38;
    tmp23.z = tmp21.z * v38;
    xVec3 tmp20 = tmp23;
    xVec3 tmp24;
    tmp24.x = goalBasis.loc.x + tmp20.x;
    tmp24.y = goalBasis.loc.y + tmp20.y;
    tmp24.z = goalBasis.loc.z + tmp20.z;
    xVec3 tmp19 = tmp24;
    rayLeft.endpoint = tmp19;
    bool t5 = zCamDriver::CastCameraRay((const xVec3 *)&goalBasis, &rayLeft.endpoint, rayLeft.hitDist, 0.0f);
    bool t6 = (t4 & t5) != 0;
    rayLeft.hit = t5;
    xVec3 tmp9 = up;
    xVec3 tmp10 = right;
    tmp9.x *= 1.0f;
    tmp9.y *= 1.0f;
    tmp9.z *= 1.0f;
    tmp10.x *= 0.0f;
    tmp10.y *= 0.0f;
    tmp10.z *= 0.0f;
    if (goalBasis.dist > 2.0f) {
        saveInputPhi = 0.05f * (goalBasis.dist - 2.0f) + 1.0f;
    } else {
        saveInputPhi = 1.0f;
    }
    xVec3 tmp14;
    tmp14.z = tmp9.z + tmp10.z;
    tmp14.x = tmp9.x + tmp10.x;
    tmp14.y = tmp9.y + tmp10.y;
    xVec3 tmp13 = tmp14;
    xVec3 tmp15;
    tmp15.x = tmp13.x * saveInputPhi;
    tmp15.y = tmp13.y * saveInputPhi;
    tmp15.z = tmp13.z * saveInputPhi;
    xVec3 tmp12 = tmp15;
    xVec3 tmp16;
    tmp16.x = goalBasis.loc.x + tmp12.x;
    tmp16.y = goalBasis.loc.y + tmp12.y;
    tmp16.z = goalBasis.loc.z + tmp12.z;
    xVec3 tmp11 = tmp16;
    rayUp.endpoint = tmp11;
    bool t7 = zCamDriver::CastCameraRay((const xVec3 *)&goalBasis, &rayUp.endpoint, rayUp.hitDist, 0.0f);
    bool t8 = (t6 & t7) != 0;
    rayUp.hit = t7;
    xVec3 tmp1 = up;
    xVec3 tmp2 = right;
    tmp1.y *= -1.0f;
    tmp1.x *= -1.0f;
    tmp1.z *= -1.0f;
    tmp2.x *= 0.0f;
    tmp2.y *= 0.0f;
    tmp2.z *= 0.0f;
    float v39;
    if (goalBasis.dist > 2.0f) {
        v39 = 0.05f * (goalBasis.dist - 2.0f) + 1.0f;
    } else {
        v39 = 1.0f;
    }
    xVec3 tmp6;
    tmp6.z = tmp1.z + tmp2.z;
    tmp6.x = tmp1.x + tmp2.x;
    tmp6.y = tmp1.y + tmp2.y;
    xVec3 tmp5 = tmp6;
    xVec3 tmp7;
    tmp7.x = tmp5.x * v39;
    tmp7.y = tmp5.y * v39;
    tmp7.z = tmp5.z * v39;
    xVec3 tmp4 = tmp7;
    xVec3 tmp8;
    tmp8.x = goalBasis.loc.x + tmp4.x;
    tmp8.y = goalBasis.loc.y + tmp4.y;
    tmp8.z = goalBasis.loc.z + tmp4.z;
    xVec3 tmp3 = tmp8;
    rayDown.endpoint = tmp3;
    bool t9 = zCamDriver::CastCameraRay((const xVec3 *)&goalBasis, &rayDown.endpoint, rayDown.hitDist, 0.0f);
    rayDown.hit = t9;
    bool t10 = (t8 & t9) != 0;
    if (!t10) {
        float theta;
        float phi;
        if (rayRight.hit) {
            zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayRight, viewNorm, up, right, 0, &theta, 0);
            deltaThetaCount = 1;
            deltaTheta += theta;
        }
        if (rayLeft.hit) {
            zCamHelperNS::accumulateAngleDepenetration(true, false, center.hit, goalBasis, goalBasis.loc, rayLeft, viewNorm, up, right, 0, &theta, 0);
            deltaThetaCount++;
            deltaTheta += theta;
        }
        if (rayUp.hit) {
            zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayUp, viewNorm, up, right, 0, 0, &phi);
            deltaPhiCount = 1;
            deltaPhi += phi;
        }
        if (rayDown.hit) {
            zCamHelperNS::accumulateAngleDepenetration(false, true, center.hit, goalBasis, goalBasis.loc, rayDown, viewNorm, up, right, 0, 0, &phi);
            deltaPhiCount++;
            deltaPhi += phi;
        }
        float newTheta = goalBasis.theta;
        float newPhi = goalBasis.phi;
        if (!deltaThetaCount && !deltaPhiCount) {
            if (newPhi != this->phiComposite) {
                restConfig.returnToCenter = true;
            }
        } else {
            if (deltaThetaCount) {
                deltaTheta /= (float)deltaThetaCount;
                newTheta += deltaTheta;
                if (0.15915494f * newTheta < 0.0f) {
                    newTheta = 6.2831855f * (1.0f + (0.15915494f * newTheta - (float)ceil(0.15915494f * newTheta)));
                } else if (0.15915494f * newTheta >= 1.0f) {
                    newTheta = 6.2831855f * (0.15915494f * newTheta - (float)floor(0.15915494f * newTheta));
                }
            }
            if (deltaPhiCount) {
                deltaPhi /= (float)deltaPhiCount;
                newPhi += deltaPhi;
                float v40 = 1.134464f;
                if (newPhi < v40) {
                    v40 = newPhi;
                }
                if (-0.5235988f > v40) {
                    saveInputPhi = -0.5235988f;
                } else {
                    if (!(newPhi < 1.134464f)) {
                        newPhi = 1.134464f;
                    }
                    saveInputPhi = newPhi;
                }
                newPhi = saveInputPhi;
            }
            bool thetaPushIn;
            isOccluded = false;
            thetaPushIn = isOccluded;
            bool thetaPushOut;
            thetaPushOut = isOccluded;
            bool phiPushIn;
            phiPushIn = isOccluded;
            bool phiPushOut;
            phiPushOut = isOccluded;
            zCamHelperNS::adjustInputTheta(goalBasis.theta, newTheta, inputVel, thetaPushIn, thetaPushOut);
            userPushUp = thetaPushIn;
            zCamHelperNS::adjustInputPhi(goalBasis.phi, newPhi, inputVel, phiPushIn, phiPushOut, userPushUp);
            if (0.0f != deltaTheta || 0.0f != deltaPhi) {
                if (fabsf(deltaTheta) > 0.017453292f) {
                    if (deltaTheta > 0.0f) {
                        newTheta -= 0.017453292f;
                    } else {
                        newTheta += 0.017453292f;
                    }
                } else {
                    newTheta -= deltaTheta;
                }
                if (0.15915494f * newTheta < 0.0f) {
                    newTheta = 6.2831855f * (1.0f + (0.15915494f * newTheta - (float)ceil(0.15915494f * newTheta)));
                } else if (0.15915494f * newTheta >= 1.0f) {
                    newTheta = 6.2831855f * (0.15915494f * newTheta - (float)floor(0.15915494f * newTheta));
                }
                goalBasis.theta = newTheta;
                if (fabsf(deltaPhi) > 0.017453292f) {
                    if (deltaPhi > 0.0f) {
                        newPhi -= 0.017453292f;
                    } else {
                        newPhi += 0.017453292f;
                    }
                } else {
                    newPhi -= deltaPhi;
                }
                saveInputPhi = 1.134464f;
                if (newPhi < saveInputPhi) {
                    saveInputPhi = newPhi;
                }
                float v41;
                if (-0.5235988f > saveInputPhi) {
                    v41 = -0.5235988f;
                } else {
                    if (!(newPhi < 1.134464f)) {
                        newPhi = 1.134464f;
                    }
                    v41 = newPhi;
                }
                if (goalBasis.phi != v41) {
                    goalBasis.phi = v41;
                    goalBasis.pitch = (float)(double)v41 - this->phiComposite;
                    restConfig.phi = (float)(double)v41;
                    float v42;
                    if ((float)(double)v41 > 0.34906584f) {
                        v42 = ((float)(double)v41 - 0.34906584f) / 0.7853982f;
                    } else {
                        v42 = ((float)(double)v41 - 0.34906584f) / 0.87266463f;
                    }
                    float v43 = (float)(double)v42;
                    restConfig.vOffset = v42;
                    if (!(v43 < 1.0f)) {
                        v43 = 1.0f;
                    }
                    float v44 = -1.0f;
                    if (!(v44 > v43)) {
                        v44 = restConfig.vOffset;
                        if (!(v44 < 1.0f)) {
                            v44 = 1.0f;
                        }
                    }
                    restConfig.vOffset = v44;
                    restConfig.returnToCenter = false;
                    if (rayUp.hit) {
                        restConfig.offsetReturnTimer = 0.0f;
                        if ((float)(double)v44 < restConfig.vOffsetMax) {
                            restConfig.vOffsetMax = (float)(double)v44;
                            if ((float)(double)v44 < restConfig.vOffsetMin) {
                                restConfig.vOffsetMin = (float)(double)v44;
                            }
                        }
                    }
                    if (rayDown.hit) {
                        restConfig.offsetReturnTimer = 0.0f;
                        if (restConfig.vOffset > restConfig.vOffsetMin) {
                            restConfig.vOffsetMin = restConfig.vOffset;
                            if (restConfig.vOffset > restConfig.vOffsetMax) {
                                restConfig.vOffsetMax = restConfig.vOffset;
                            }
                        }
                    }
                }
                float t11 = goalBasis.phi;
                float t12 = goalBasis.dist;
                float t13 = goalBasis.theta;
                float t14 = t12 * (float)cos(t11);
                goalBasis.loc.x = t14 * (float)sin(t13) + goalBasis.origin.x;
                goalBasis.loc.y = t12 * (float)sin(t11) + goalBasis.origin.y;
                goalBasis.loc.z = t14 * (float)cos(t13) + goalBasis.origin.z;
            }
        }
        float baseDist = goalBasis.dist;
        if (goalBasis.pitch > 0.0f) {
            if (goalBasis.pitch >= 0.5235988f) {
                baseDist = 1.5f;
            } else {
                baseDist = goalBasis.pitch / 0.5235988f * (1.5f - restConfig.dist) + restConfig.dist;
            }
        }
        if (minDist > absMinDist) {
            newDist = minDist;
        } else {
            newDist = absMinDist;
        }
        if (!(baseDist > newDist)) {
            if (!(minDist > absMinDist)) {
                minDist = absMinDist;
            }
            baseDist = minDist;
        }
        if (!(baseDist < maxDist)) {
            baseDist = maxDist;
        }
        if (baseDist != goalBasis.dist) {
            goalBasis.dist = baseDist;
            float t15 = goalBasis.phi;
            float t16 = goalBasis.theta;
            float t17 = (float)(double)baseDist * (float)cos(t15);
            goalBasis.loc.x = t17 * (float)sin(t16) + goalBasis.origin.x;
            goalBasis.loc.y = (float)(double)baseDist * (float)sin(t15) + goalBasis.origin.y;
            goalBasis.loc.z = t17 * (float)cos(t16) + goalBasis.origin.z;
        }
    }
    return t10;
}
#endif

// 0x80093F60, size 0x28, line 743
bool zCamAiming::update_occlude(float a0, const zCamBasis &a1, zCamRestConfig &a2, zCamBasis &a3, xVec3 &a4) {
    a4.x = a1.origin.x;
    a4.y = a1.origin.y;
    a4.z = a1.origin.z;
    return this->performCut(a1, a3, a2);
}

// 0x80093F90, size 0x1EC, line 753
bool zCamAiming::performCut(const zCamBasis &basis, zCamBasis &goalBasis, zCamRestConfig &restConfig) {
    zCamBasis cutBasis;
    int t1 = *(int *)&goalBasis;
    *(int *)((char *)&cutBasis + 0x4) = *(int *)((char *)&goalBasis + 0x4);
    *((int *)&cutBasis) = t1;
    *(int *)((char *)&cutBasis + 0x8) = *(int *)((char *)&goalBasis + 0x8);
    cutBasis.theta = *(float *)((char *)&goalBasis + 0xc);
    cutBasis.phi = *(float *)((char *)&goalBasis + 0x10);
    cutBasis.dist = *(float *)((char *)&goalBasis + 0x14);
    int t2 = *(int *)((char *)&goalBasis + 0x18);
    *(int *)((char *)&cutBasis + 0x1c) = *(int *)((char *)&goalBasis + 0x1c);
    *(int *)((char *)&cutBasis + 0x18) = t2;
    *(int *)((char *)&cutBasis + 0x20) = *(int *)((char *)&goalBasis + 0x20);
    cutBasis.pitch = *(float *)((char *)&goalBasis + 0x24);
    cutBasis.yaw = *(float *)((char *)&goalBasis + 0x28);
    cutBasis.fov = *(float *)((char *)&goalBasis + 0x2c);
    float deltaTheta = 0.5235988f;
    while (deltaTheta < 1.5707964f) {
        cutBasis.theta = *(float *)((char *)&goalBasis + 0xc) + deltaTheta;
        if (zCamAimingNS::tryCut(basis, deltaTheta, cutBasis, goalBasis, restConfig)) {
            return true;
        } else {
            cutBasis.theta = *(float *)((char *)&goalBasis + 0xc) - deltaTheta;
            if (zCamAimingNS::tryCut(basis, deltaTheta, cutBasis, goalBasis, restConfig)) {
                return true;
            }
        }
        deltaTheta += 0.17453292f;
    }
    float v1 = 3.1415927f;
    while (v1 > 1.5707964f) {
        cutBasis.theta = *(float *)((char *)&goalBasis + 0xc) + v1;
        if (zCamAimingNS::tryCut(basis, v1, cutBasis, goalBasis, restConfig)) {
            return true;
        } else {
            cutBasis.theta = *(float *)((char *)&goalBasis + 0xc) - v1;
            if (zCamAimingNS::tryCut(basis, v1, cutBasis, goalBasis, restConfig)) {
                return true;
            }
        }
        v1 -= 0.17453292f;
    }
    return false;
}

#ifdef NON_MATCHING
// 0x80094180, size 0x3D0, line 799. Compiles, but does not match the original code.
void zCamAiming::update_rest(float a0, const zCamTarget **a1, int a2, const xVec3 &a3, const zCamBasis &a4, const zCamBasis &a5, const zCamVelocity &a6, zCamRestConfig &a7) {
    float t2;
    float t4;
    float t17;
    float oldPhi;
    float v18;
    float t10;
    float t14;
    float v10;
    float v13;
    float v12;
    float t19;
    float t21;
    float t22;
    float t1;
    float t11;
    float v9;
    float restGoal;
    float t12;
    float deltaPhi;
    float v8;
    float v7;
    float t13;
    float v6;
    float t15;
    float v11;
    float t18;
    float v15;
    float v16;
    float v17;
    float v19;
    float v24;
    float v25;
    float vOffset;
    float t5;
    float v3;
    float t9;
    float v5;
    float t16;
    float v14;
    float t20;
    float v23;
    float t3;
    float v1;
    float t6;
    float v20;
    float v21;
    float v22;
    float v4;
    float v2;
    float t8;
    t1 = a7.offsetReturnTimer + a0;
    a7.offsetReturnTimer = t1;
    if (t1 > 0.0f) {
        t2 = 0.4f * fabsf(a6.phi);
        if (0.1f > t2) {
            vOffset = 0.1f;
        } else {
            vOffset = t2;
        }
        t3 = 60.0f * vOffset * a0;
        if (t3 < 1.0f) {
            v1 = t3;
        } else {
            v1 = 1.0f;
        }
        t4 = 0.4f * fabsf(a6.phi);
        a7.vOffsetMin = v1 * (-1.0f - a7.vOffsetMin) + a7.vOffsetMin;
        if (0.1f > t4) {
            v2 = 0.1f;
        } else {
            v2 = t4;
        }
        t5 = 60.0f * v2 * a0;
        if (t5 < 1.0f) {
            v3 = t5;
        } else {
            v3 = 1.0f;
        }
        a7.vOffsetMax = v3 * (1.0f - a7.vOffsetMax) + a7.vOffsetMax;
    }
    t6 = this->phiComposite;
    t8 = a7.phi - t6;
    if (fabsf(a6.phi) > 0.001f) {
        if (a6.phi < 0.0f) {
            v4 = -0.5235988f;
        } else {
            v4 = 1.134464f;
        }
        t9 = 60.0f * (0.4f * fabsf(a6.phi)) * a0;
        if (t9 < 1.0f) {
            v5 = t9;
        } else {
            v5 = 1.0f;
        }
        t10 = v5 * (v4 - this->phiComposite) + this->phiComposite;
        this->phiComposite = t10;
        t11 = t10 - t6;
        if (t11 < 0.0f && t8 < 0.0f) {
            if (t11 < 0.0f && t11 < t8) {
                t12 = t11 - t8;
                restGoal = t12;
            } else {
                if (t11 > 0.0f && t11 > t8) {
                    deltaPhi = t11 - t8;
                } else {
                    deltaPhi = 0.0f;
                }
                restGoal = deltaPhi;
            }
            v9 = restGoal;
        } else {
            if (t11 > 0.0f && t8 > 0.0f) {
                if (t11 < 0.0f && t11 < t8) {
                    t13 = t11 - t8;
                    v7 = t13;
                } else {
                    if (t11 > 0.0f && t11 > t8) {
                        v6 = t11 - t8;
                    } else {
                        v6 = 0.0f;
                    }
                    v7 = v6;
                }
                v8 = v7;
            } else {
                v8 = t11;
            }
            v9 = v8;
        }
        t14 = a7.phi + v9;
        a7.phi = t14;
        if (t14 > 0.34906584f) {
            v10 = (t14 - 0.34906584f) / 0.7853982f;
        } else {
            v10 = (t14 - 0.34906584f) / 0.87266463f;
        }
        t15 = (float)(double)v10;
        a7.vOffset = v10;
        if (t15 < 1.0f) {
            v11 = t15;
        } else {
            v11 = 1.0f;
        }
        if (-1.0f > v11) {
            v13 = -1.0f;
        } else {
            if (a7.vOffset < 1.0f) {
                v12 = a7.vOffset;
            } else {
                v12 = 1.0f;
            }
            v13 = v12;
        }
        t16 = (float)(double)v13;
        t17 = a7.vOffsetMax;
        a7.vOffset = v13;
        if (t16 < t17) {
            oldPhi = t16;
        } else {
            oldPhi = t17;
        }
        t18 = a7.vOffsetMin;
        if (t18 > oldPhi) {
            v15 = t18;
        } else {
            if (t16 < a7.vOffsetMax) {
                v14 = t16;
            } else {
                v14 = a7.vOffsetMax;
            }
            v15 = v14;
        }
        t19 = a7.vOffset;
        if (v15 != t19) {
            if (t19 >= 0.0f) {
                v16 = 0.7853982f;
            } else {
                v16 = 0.87266463f;
            }
            a7.phi = t19 * v16 + 0.34906584f;
        }
    } else {
        if (fabsf(t8) > 0.001f && a7.returnToCenter) {
            if (t6 > 0.34906584f) {
                v17 = (t6 - 0.34906584f) / 0.7853982f;
            } else {
                v17 = (t6 - 0.34906584f) / 0.87266463f;
            }
            if (v17 < 1.0f) {
                v18 = v17;
            } else {
                v18 = 1.0f;
            }
            if (-1.0f > v18) {
                v20 = -1.0f;
            } else {
                if (v17 < 1.0f) {
                    v19 = v17;
                } else {
                    v19 = 1.0f;
                }
                v20 = v19;
            }
            if (v20 > a7.vOffsetMin) {
                v21 = v20;
            } else {
                v21 = a7.vOffsetMin;
            }
            if (v21 < a7.vOffsetMax) {
                v22 = v21;
            } else {
                v22 = a7.vOffsetMax;
            }
            t20 = 60.0f * 0.1f * a0;
            if (t20 < 1.0f) {
                v23 = t20;
            } else {
                v23 = 1.0f;
            }
            t21 = v23 * (v22 - a7.vOffset) + a7.vOffset;
            a7.vOffset = t21;
            if (t21 >= 0.0f) {
                v24 = 0.7853982f;
            } else {
                v24 = 0.87266463f;
            }
            a7.phi = t21 * v24 + 0.34906584f;
        }
    }
    t22 = a7.vOffset;
    if (t22 >= 0.0f) {
        v25 = 0.5f;
    } else {
        v25 = 0.0f;
    }
    a7.dist = t22 * v25 + 2.0f;
}
#endif

// 0x80094590, size 0xC, line 852
float zCamAiming::getCurrentDefaultHeight() {
    return 0.4f;
}

#ifdef NON_MATCHING
// 0x800945A0, size 0x24, line 857. Compiles, but does not match the original code.
float zCamAiming::getCurrentPitchOffset(const zCamRestConfig &a0) {
    float pitch_offset;
    pitch_offset = a0.vOffset * 0.0f + 0.34906584f;
    return pitch_offset;
}
#endif

#ifdef NON_MATCHING
// 0x800945D0, size 0x24, line 865. Compiles, but does not match the original code.
float zCamAiming::getCurrentYawOffset(const zCamRestConfig &a0) {
    float yaw_offset;
    yaw_offset = a0.vOffset * 0.0f + 0.0f;
    return yaw_offset;
}
#endif

// 0x80094600, size 0x1C, line 908
zCamAiming::zCamAiming() {
    this->blendValues = (zCamBlendValues *)&zCamAimingNS::tweak::aimingBlendValues;
}
