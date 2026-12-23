// 0x800CC270, size 0x50, line 134
void zCamDriverNS::zNearFarHitCollector::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
    float t1 = a1.m_hitFraction;
    if (!(t1 > this->minDistance)) {
        return;
    }
    float t2 = this->nearDist;
    this->hitIt = true;
    if (t2 > t1) {
        bool t3 = this->allHits;
        this->nearDist = t1;
        if (!t3) {
            this->m_earlyOutHitFraction = t1;
        }
    }
    if (!(this->farDist < a1.m_hitFraction)) {
        return;
    }
    this->farDist = a1.m_hitFraction;
}

// 0x800976C0, size 0x44, line 206
void zCamRayHelper::castRay(const xVec3 &a0, zCamRayHelper::rayInfo &result) {
    result.hit = zCamDriver::CastCameraRay(&a0, &result.endpoint, result.hitDist, 0.0f);
}

// 0x80097710, size 0x558, line 235
// TODO: void zCamTargetHistory::add(const xVec3 &)
//   locals: int index; xVec3 v1; xVec3 previousPoint; float dist1; float dist2; xVec3 v2; float hitDist

#ifdef NON_MATCHING
// 0x80097D50, size 0x1DC, line 356. Compiles, but does not match the original code.
void zCamDriver::blend_targets(const zCamTarget **a0, int a1, xVec3 &a2, xVec3 &a3, xVec3 &a4) {
    a2.assign((*a0)->loc.x, (*a0)->loc.y, (*a0)->loc.z);
    a3.assign((*a0)->loc_unrooted.x, (*a0)->loc_unrooted.y, (*a0)->loc_unrooted.z);
    a4.assign((*a0)->loc_motion.x, (*a0)->loc_motion.y, (*a0)->loc_motion.z);
    if (a1 > 1) {
        const zCamTarget **v1 = a0 + 1;
        int i;
        const zCamTarget *v2;
        for (i = 0; i < a1 - 1; i++) {
            a2.Add((*v1)->loc);
            a3.Add((*v1)->loc_unrooted);
            v2 = *v1;
            v1++;
            a4.Add(v2->loc_motion);
        }
        a2.operator/=((float)a1);
        a3.operator/=((float)a1);
        a4.operator/=((float)a1);
    }
}
#endif

// 0x80097F30, size 0x54, line 378
void zCamDriver::create() {
    this->xCam::create();
    this->flags = this->flags | 258;
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
}

// 0x80097F90, size 0x190, line 418
// TODO: void zCamDriver::start()

#ifdef NON_MATCHING
// 0x80098120, size 0x2D8, line 426. Compiles, but does not match the original code.
void zCamDriver::reset(xVec3 &targetLoc, zCamBasis &basis, zCamRestConfig &restConfig) {
    float t7;
    float t5;
    float t4;
    float t6;
    int ii;
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    float t1;
    float t2;
    float t3;
    if (this->targetCount > 0) {
        ii = 0;
        for (; ii < this->targetCount; ii++) {
            ((VObj_30_0_663C *)this->targets[ii])->f0();
        }
        ((VObj_0_18_BF28 *)this)->f18(this->targets);
    } else {
        targetLoc.assign(0.0f);
        this->targetMotion.assign(0.0f);
    }
    restConfig.userPlaced = false;
    restConfig.holdStill = false;
    restConfig.returnToCenter = false;
    restConfig.overrideDist = false;
    restConfig.doCloseup = false;
    restConfig.idleTimer = 0.0f;
    restConfig.vOffset = 0.0f;
    restConfig.hOffset = 0.0f;
    restConfig.dOffset = 0.0f;
    restConfig.offsetReturnTimer = 0.0f;
    restConfig.vOffsetMin = -1.0f;
    restConfig.vOffsetMax = 1.0f;
    basis.origin.assign(targetLoc.x, targetLoc.y, targetLoc.z);
    basis.origin.y += ((VObj_0_28_100F *)this)->f28();
    if (this->resetComponents & 16) {
        v1 = this->resetBasis.dist;
    } else {
        v1 = restConfig.dist;
    }
    basis.dist = v1;
    if (this->resetComponents & 8) {
        v2 = this->resetBasis.phi;
    } else {
        v2 = restConfig.phi;
    }
    basis.phi = v2;
    if (this->resetComponents & 64) {
        v3 = this->resetBasis.yaw;
    } else {
        v3 = 0.0f;
    }
    basis.yaw = v3;
    if (this->resetComponents & 32) {
        v4 = this->resetBasis.pitch;
    } else {
        v4 = 0.0f;
    }
    basis.pitch = v4;
    if (this->resetComponents & 4) {
        v5 = this->resetBasis.theta;
    } else {
        t1 = this->mat.at.z;
        t2 = this->mat.at.x;
        t3 = (float)atan2(t2, t1);
        v5 = 3.1415927f + xAngleClampFast(t3);
        if (v5 < 0.0f) {
            v5 = 6.2831855f + v5;
        } else if (v5 >= 6.2831855f) {
            v5 -= 6.2831855f;
        }
    }
    basis.theta = v5;
    this->userVel.theta = 0.0f;
    this->userVel.phi = 0.0f;
    this->resetComponents = 0;
    t4 = basis.phi;
    t5 = basis.dist;
    t6 = basis.theta;
    t7 = t5 * xcos(t4);
    basis.loc.x = t7 * xsin(t6) + basis.origin.x;
    basis.loc.y = t5 * xsin(t4) + basis.origin.y;
    basis.loc.z = t7 * xcos(t6) + basis.origin.z;
    this->lookLocVel = 0.0f;
    this->occludeTimer = 0.0f;
    this->wasOccluded = false;
}
#endif

// 0x80098410, size 0x800, line 481
// TODO: void zCamDriver::update(xScene &, float)
//   locals: bool isCheating; bool teleported; bool noBlend; zCamRayHelper::rayInfo pivotRay; zCamBasis collisionBasis; zCa
//           mBasis collisionGoalBasis; zCamRayHelper::rayInfo centerRay; bool isOccluded; bool doJumpCut; int ii; xVec3 is
//           ectDir; xVec3 isectPoint; zCamRayHelper::rayInfo basisRay; xVec3 occludeTarget; zCamBasis occludeGoalBasis; zC
//           amBasis occludeBasis; float scale; float vmax

#ifdef NON_MATCHING
// 0x80099120, size 0x1E0, line 794. Compiles, but does not match the original code.
void zCamDriver::update_input(float a0, const zCamBasis &a1, zCamRestConfig &a2, zCamVelocity &a3) {
    zCamBlendValues *t1 = this->blendValues;
    float mag = this->analog.x;
    zCamVelocity vel;
    vel.phi = t1->input.input_phi_max * ((mag * mag + this->analog.y * this->analog.y) * this->analog.y);
    float t2 = t1->input.input_theta_max * ((mag * mag + this->analog.y * this->analog.y) * this->analog.x);
    vel.theta = t2;
    float t3 = t1->input.theta_falloff_scale;
    if (0.0f != t3 && a1.dist > t1->input.theta_falloff_min_dist) {
        float dist;
        dist = t1->input.theta_falloff_max_dist;
        if (a1.dist > dist) {
            vel.theta = t2 * t3;
        } else {
            vel.theta = t2 * (t3 + (1.0f - t3) * (dist - a1.dist) / (dist - t1->input.theta_falloff_min_dist));
        }
    }
    float t4 = t1->input.blend_vmax;
    float t5 = 60.0f * t1->input.blend_scale * a0;
    float v1 = xmin(t5, 1.0f);
    float t6 = 60.0f * t4 * a0;
    float v2 = v1 * (vel.phi - this->userVel.phi);
    if (v2 > t6) {
        v2 = t6;
    } else {
        float t7 = -t6;
        if (v2 < t7) {
            v2 = t7;
        }
    }
    this->userVel.phi += v2;
    float t8 = vel.theta;
    float t9 = this->blendValues->input.blend_vmax;
    float t10 = 60.0f * this->blendValues->input.blend_scale * a0;
    float v3 = xmin(t10, 1.0f);
    float t11 = 60.0f * t9 * a0;
    float v4 = v3 * (t8 - this->userVel.theta);
    if (v4 > t11) {
        v4 = t11;
    } else {
        float t12 = -t11;
        if (v4 < t12) {
            v4 = t12;
        }
    }
    this->userVel.theta += v4;
    if (fabsf(this->userVel.phi) < 1e-05f) {
        this->userVel.phi = 0.0f;
    }
    if (fabsf(this->userVel.theta) < 1e-05f) {
        this->userVel.theta = 0.0f;
    }
    a3.phi = this->userVel.phi;
    a3.theta = this->userVel.theta;
}
#endif

#ifdef NON_MATCHING
// 0x80099300, size 0x230, line 833. Compiles, but does not match the original code.
void zCamDriver::update_goal(float a0, const zCamBasis &basis, const zCamRestConfig &restConfig, const zCamTarget **a3, int a4, const xVec3 &a5, const xVec3 &a6, zCamVelocity &a7, zCamBasis &goalBasis) {
    goalBasis.origin.assign(a5.x, a5.y, a5.z);
    float t1 = a5.y;
    float t2 = a5.z;
    goalBasis.origin.y += this->getCurrentDefaultHeight();
    goalBasis.loc.assign(basis.loc.x, basis.loc.y, basis.loc.z);
    float t3 = (float)basis.loc.y - goalBasis.origin.y;
    float t4 = (float)basis.loc.x - goalBasis.origin.x;
    float t5 = (float)basis.loc.z - goalBasis.origin.z;
    goalBasis.dist = Math::sqrt(t5 * t5 + (t4 * t4 + t3 * t3));
    float t6 = xatan2(t4, t5);
    goalBasis.theta = t6;
    xasin(t3 / goalBasis.dist);
    float t7 = restConfig.phi;
    goalBasis.phi = t7;
    float t8 = restConfig.dist;
    goalBasis.dist = t8;
    float t9 = goalBasis.theta;
    float t10 = t8 * xcos(t7);
    goalBasis.loc.x = t10 * xsin(t9) + goalBasis.origin.x;
    goalBasis.loc.y = t8 * xsin(t7) + goalBasis.origin.y;
    goalBasis.loc.z = t10 * xcos(t9) + goalBasis.origin.z;
    goalBasis.pitch = 0.0f;
    goalBasis.yaw = 0.0f;
    return;
    float v1;
}
#endif

#ifdef NON_MATCHING
// 0x80099530, size 0x278, line 855. Compiles, but does not match the original code.
void zCamDriver::apply_input(float dt, const zCamRestConfig &restConfig, zCamBasis &basis, zCamVelocity &a3) {
    if (0.0f != ((const zCamVelocity &)a3).theta || basis.phi != restConfig.phi) {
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
        if (((const zCamBasis &)basis).phi != restConfig.phi) {
            zCamDriver::pc_interp1d(basis.phi, restConfig.phi, dt, this->blendValues->rest.phi_scale);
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
// 0x800997B0, size 0x214, line 881. Compiles, but does not match the original code.
void zCamDriver::apply_basis() {
    this->mat.pos.assign(this->basis.loc.x, this->basis.loc.y, this->basis.loc.z);
    if (this->basis.fov != this->fov) {
        this->fov = this->basis.fov;
    }
    xVec3 tmp1;
    tmp1.assign(this->lookLoc.x - this->basis.loc.x, this->lookLoc.y - this->basis.loc.y, this->lookLoc.z - this->basis.loc.z);
    xVec3Copy(&this->spatial.coord.cart, &this->lookLoc);
    xMat3x3 tmp2;
    this->spatial.coord.cylinder.dist = xMat3x3LookVec(&tmp2, &tmp1);
    xQuatFromMat((xQuat *)&this->spatial.coord.cylinder.height, &tmp2);
    xVec3 heading;
    heading.z = 0.0f;
    heading.x = 0.0f;
    heading.y = 0.0f;
    heading.x = this->lookLoc.x - this->mat.pos.x;
    heading.z = this->lookLoc.z - this->mat.pos.z;
    float xzdist2 = this->mat.pos.Distance2XZ(this->lookLoc);
    if (xzdist2 >= 0.001f) {
        float t1 = xatan2(heading.x, heading.z);
        float t2 = 3.1415927f + (this->basis.yaw + t1 + this->getCurrentYawOffset(this->restConfig));
        float yaw = 0.15915494f * t2;
        float v3;
        if (yaw < 0.0f) {
            float t3 = 6.2831855f * (1.0f + (yaw - (float)ceil(yaw)));
            v3 = t3;
        } else if (yaw >= 1.0f) {
            double t4 = floor(yaw);
            v3 = 6.2831855f * (yaw - (float)t4);
        } else {
            v3 = t2;
        }
        yaw = v3 - 3.1415927f;
        float pitch = this->basis.phi - this->basis.pitch - this->getCurrentPitchOffset(this->restConfig);
        xMat3x3Euler(&this->mat, yaw, pitch, 0.0f);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
    }
}
#endif

// 0x800999E0, size 0x238, line 969
// TODO: bool zCamDriver::CastCameraRay(const xVec3 *, const xVec3 *, float &, float)
//   locals: hkVector4 rayFrom; hkVector4 rayTo; hkVector4 ray; float rayLength; zCamDriverNS::zNearFarHitCollector nearFar
//           HitCollector; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
