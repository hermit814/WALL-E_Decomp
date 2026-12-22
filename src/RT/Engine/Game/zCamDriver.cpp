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
// TODO: void zCamRayHelper::castRay(const xVec3 &, zCamRayHelper::rayInfo &)

// 0x80097710, size 0x558, line 235
// TODO: void zCamTargetHistory::add(const xVec3 &)
//   locals: int index; xVec3 v1; xVec3 previousPoint; float dist1; float dist2; xVec3 v2; float hitDist

#ifdef NON_MATCHING
// 0x80097D50, size 0x1DC, line 356. Compiles, but does not match the original code.
void zCamDriver::blend_targets(const zCamTarget **a0, int a1, xVec3 &a2, xVec3 &a3, xVec3 &a4) {
    a2 = (*a0)->loc;
    a3 = (*a0)->loc_unrooted;
    a4 = (*a0)->loc_motion;
    if (a1 > 1) {
        if (a1 > 1) {
            const zCamTarget **v1 = a0 + 1;
            for (int i1 = 0; i1 < a1 - 1; i1++) {
                const zCamTarget *t2 = *v1;
                float t3 = a2.y;
                float t4 = a2.z;
                a2.x = a2.x + t2->loc.x;
                a2.y = t3 + t2->loc.y;
                a2.z = t4 + t2->loc.z;
                const zCamTarget *t5 = *v1;
                float t6 = a3.y;
                float t7 = a3.z;
                a3.x = a3.x + t5->loc_unrooted.x;
                a3.y = t6 + t5->loc_unrooted.y;
                a3.z = t7 + t5->loc_unrooted.z;
                const zCamTarget *t8 = *v1;
                float t9 = a4.y;
                float t10 = a4.z;
                a4.x = a4.x + t8->loc_motion.x;
                a4.y = t9 + t8->loc_motion.y;
                a4.z = t10 + t8->loc_motion.z;
                v1++;
            }
        }
        float t11 = a2.y;
        float t12 = 1.0f / (float)a1;
        float t13 = a2.z;
        a2.x = a2.x * t12;
        float t14 = 1.0f / (float)a1;
        a2.y = t11 * t12;
        a2.z = t13 * t12;
        float t15 = a3.y;
        float t16 = a3.z;
        a3.x = a3.x * t14;
        float t17 = 1.0f / (float)a1;
        a3.y = t15 * t14;
        a3.z = t16 * t14;
        a4.x = a4.x * t17;
        a4.y = a4.y * t17;
        a4.z = a4.z * t17;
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
    float t10;
    float t8;
    zCamDriver *v1;
    float t7;
    float t9;
    int ii;
    float v2;
    float v3;
    float v4;
    float v5;
    float v8;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float v7;
    float t6;
    float v6;
    if (*(int *)((char *)this + 0x14c) > 0) {
        ii = 0;
        v1 = this;
        while (ii < *(int *)((char *)this + 0x14c)) {
            ((VObj_30_0_663C *)*(int *)((char *)v1 + 0x13c))->f0();
            ii++;
            v1 = (zCamDriver *)&v1->mat;
        }
        ((VObj_0_18_BF28 *)this)->f18(this->targets);
    } else {
        *(float *)&targetLoc = 0.0f;
        *(float *)((char *)&targetLoc + 0x4) = 0.0f;
        *(float *)((char *)&targetLoc + 0x8) = 0.0f;
        *(float *)((char *)this + 0x1cc) = 0.0f;
        *(float *)((char *)this + 0x1d0) = 0.0f;
        *(float *)((char *)this + 0x1d4) = 0.0f;
    }
    *(unsigned char *)((char *)&restConfig + 0x4) = 0;
    *(unsigned char *)&restConfig = 0;
    *(unsigned char *)((char *)&restConfig + 0x1) = 0;
    *(unsigned char *)((char *)&restConfig + 0x2) = 0;
    *(unsigned char *)((char *)&restConfig + 0x3) = 0;
    *(float *)((char *)&restConfig + 0x8) = 0.0f;
    *(float *)((char *)&restConfig + 0xc) = 0.0f;
    *(float *)((char *)&restConfig + 0x10) = 0.0f;
    *(float *)((char *)&restConfig + 0x14) = 0.0f;
    *(float *)((char *)&restConfig + 0x20) = 0.0f;
    *(float *)((char *)&restConfig + 0x24) = -1.0f;
    *(float *)((char *)&restConfig + 0x28) = 1.0f;
    basis.origin = targetLoc;
    *(float *)((char *)&basis + 0x4) = *(float *)((char *)&basis + 0x4) + ((VObj_0_28_100F *)this)->f28();
    if (*(int *)((char *)this + 0x180) & 16) {
        v2 = *(float *)((char *)this + 0x164);
    } else {
        v2 = *(float *)((char *)&restConfig + 0x1c);
    }
    *(float *)((char *)&basis + 0x14) = v2;
    if (*(int *)((char *)this + 0x180) & 8) {
        v3 = *(float *)((char *)this + 0x160);
    } else {
        v3 = *(float *)((char *)&restConfig + 0x18);
    }
    *(float *)((char *)&basis + 0x10) = v3;
    if (*(int *)((char *)this + 0x180) & 64) {
        v4 = *(float *)((char *)this + 0x178);
    } else {
        v4 = 0.0f;
    }
    *(float *)((char *)&basis + 0x28) = v4;
    if (*(int *)((char *)this + 0x180) & 32) {
        v5 = *(float *)((char *)this + 0x174);
    } else {
        v5 = 0.0f;
    }
    *(float *)((char *)&basis + 0x24) = v5;
    if (*(int *)((char *)this + 0x180) & 4) {
        t1 = *(float *)((char *)this + 0x15c);
        v8 = t1;
    } else {
        t2 = *(float *)((char *)this + 0x2c);
        t3 = *(float *)((char *)this + 0x24);
        t4 = (float)atan2(t3, t2);
        t5 = 3.1415927f + xAngleClampFast(t4);
        if (t5 < 0.0f) {
            t6 = 6.2831855f + t5;
            v7 = t6;
        } else {
            if (t5 >= 6.2831855f) {
                v6 = t5 - 6.2831855f;
            } else {
                v6 = t5;
            }
            v7 = v6;
        }
        v8 = v7;
    }
    *(float *)((char *)&basis + 0xc) = v8;
    *(float *)((char *)this + 0x288) = 0.0f;
    *(float *)((char *)this + 0x284) = 0.0f;
    *(int *)((char *)this + 0x180) = 0;
    t7 = *(float *)((char *)&basis + 0x10);
    t8 = *(float *)((char *)&basis + 0x14);
    t9 = *(float *)((char *)&basis + 0xc);
    t10 = t8 * (float)cos(t7);
    *(float *)((char *)&basis + 0x18) = t10 * (float)sin(t9) + *(float *)&basis;
    *(float *)((char *)&basis + 0x1c) = t8 * (float)sin(t7) + *(float *)((char *)&basis + 0x4);
    *(float *)((char *)&basis + 0x20) = t10 * (float)cos(t9) + *(float *)((char *)&basis + 0x8);
    *(float *)((char *)this + 0x2a0) = 0.0f;
    *(float *)((char *)this + 0x26c) = 0.0f;
    *(unsigned char *)((char *)this + 0x270) = 0;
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
    zCamVelocity vel;
    float t3 = this->analog.y;
    zCamBlendValues *t4 = this->blendValues;
    float t5 = this->analog.x;
    float t6 = t5 * t5 + t3 * t3;
    float t7 = t4->input.theta_falloff_scale;
    float t8 = t4->input.input_theta_max * (t6 * this->analog.x);
    float n7 = t4->input.input_phi_max * (t6 * this->analog.y);
    float n8 = t8;
    vel.phi = n7;
    vel.theta = n8;
    if (0.0f != t7 && a1.dist > t4->input.theta_falloff_min_dist) {
        float t9 = t4->input.theta_falloff_max_dist;
        if (a1.dist > t9) {
            vel.theta = t8 * t7;
        } else {
            vel.theta = t8 * (t7 + (1.0f - t7) * (t9 - a1.dist) / (t9 - t4->input.theta_falloff_min_dist));
        }
    }
    float t10 = t4->input.blend_vmax;
    float t11 = 60.0f * t4->input.blend_scale * a0;
    float v1;
    if (t11 < 1.0f) {
        v1 = t11;
    } else {
        v1 = 1.0f;
    }
    float t12 = 60.0f * t10 * a0;
    float t13 = v1 * (vel.phi - this->userVel.phi);
    float v3;
    if (t13 > t12) {
        v3 = t12;
    } else {
        float t14 = -t12;
        float v2;
        if (t13 < t14) {
            v2 = t14;
        } else {
            v2 = t13;
        }
        v3 = v2;
    }
    zCamBlendValues *t15 = this->blendValues;
    this->userVel.phi = this->userVel.phi + v3;
    float t16 = vel.theta;
    float t17 = t15->input.blend_vmax;
    float t18 = 60.0f * t15->input.blend_scale * a0;
    float v4;
    if (t18 < 1.0f) {
        v4 = t18;
    } else {
        v4 = 1.0f;
    }
    float t19 = 60.0f * t17 * a0;
    float t20 = v4 * (t16 - this->userVel.theta);
    float v6;
    if (t20 > t19) {
        v6 = t19;
    } else {
        float t21 = -t19;
        float v5;
        if (t20 < t21) {
            v5 = t21;
        } else {
            v5 = t20;
        }
        v6 = v5;
    }
    this->userVel.theta = this->userVel.theta + v6;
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
void zCamDriver::update_goal(float a0, const zCamBasis &a1, const zCamRestConfig &a2, const zCamTarget **a3, int a4, const xVec3 &a5, const xVec3 &a6, zCamVelocity &a7, zCamBasis &a8) {
    a8.origin = a5;
    float t1 = a8.origin.y + this->getCurrentDefaultHeight();
    float t2 = a1.loc.y;
    float t3 = a1.loc.z;
    float t4 = (float)a1.loc.x;
    float n4 = a1.loc.x;
    float n3 = t1;
    float n5 = t2;
    float n6 = t3;
    a8.origin.y = n3;
    float t5 = (float)t2;
    a8.loc.x = n4;
    float t6 = (float)t3;
    float t7 = t5 - t1;
    a8.loc.y = n5;
    a8.loc.z = n6;
    float t8 = t4 - a8.origin.x;
    float t9 = t6 - a8.origin.z;
    float t10 = t9 * t9 + (t8 * t8 + t7 * t7);
    a8.dist = t10 * xrsqrt(t10);
    float t11 = (float)atan2(t8, t9);
    a8.theta = xAngleClampFast(t11);
    float v1 = t7 / a8.dist;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2 = v1;
    if (v2 < -1.0f) {
        v2 = -1.0f;
    }
    asin(v2);
    float t12 = a2.phi;
    a8.phi = t12;
    float t13 = a2.dist;
    a8.dist = t13;
    float t14 = a8.theta;
    float t15 = t13 * (float)cos(t12);
    a8.loc.x = t15 * (float)sin(t14) + a8.origin.x;
    a8.loc.y = t13 * (float)sin(t12) + a8.origin.y;
    a8.loc.z = t15 * (float)cos(t14) + a8.origin.z;
    a8.pitch = 0.0f;
    a8.yaw = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80099530, size 0x278, line 855. Compiles, but does not match the original code.
void zCamDriver::apply_input(float a0, const zCamRestConfig &a1, zCamBasis &a2, zCamVelocity &a3) {
    float t12;
    float t6;
    float t14;
    float t11;
    float t13;
    float t3;
    float t4;
    float v3;
    float v2;
    float t5;
    float v5;
    float t7;
    float v4;
    float t8;
    float t9;
    float t2;
    float t10;
    float v6;
    float t1;
    float v1;
    float goalTheta;
    if (0.0f != a3.theta || a2.phi != a1.phi) {
        if (0.0f != a3.theta) {
            if (a3.theta < 0.0f) {
                goalTheta = a2.theta - 3.1415927f;
            } else {
                goalTheta = 3.1415927f + a2.theta;
            }
            t1 = 60.0f * this->blendValues->input.input_theta_scale * a0;
            t2 = this->blendValues->input.input_theta_vmax * fabsf(a3.theta);
            if (t1 < 1.0f) {
                v1 = t1;
            } else {
                v1 = 1.0f;
            }
            t3 = 60.0f * t2 * a0;
            t4 = v1 * (goalTheta - a2.theta);
            if (t4 > t3) {
                v3 = t3;
            } else {
                if (t4 < -t3) {
                    v2 = -t3;
                } else {
                    v2 = t4;
                }
                v3 = v2;
            }
            t5 = a2.theta + v3;
            a2.theta = t5;
            t6 = 0.15915494f * t5;
            if (t6 < 0.0f) {
                t7 = 6.2831855f * (1.0f + (t6 - (float)ceil(t6)));
                v5 = t7;
            } else {
                if (t6 >= 1.0f) {
                    t8 = 6.2831855f * (t6 - (float)floor(t6));
                    v4 = t8;
                } else {
                    v4 = t5;
                }
                v5 = v4;
            }
            a2.theta = v5;
        }
        t9 = a1.phi;
        if (a2.phi != t9) {
            t10 = 60.0f * this->blendValues->rest.phi_scale * a0;
            if (t10 < 1.0f) {
                v6 = t10;
            } else {
                v6 = 1.0f;
            }
            a2.phi = v6 * (t9 - a2.phi) + a2.phi;
        }
        t11 = a2.phi;
        t12 = a2.dist;
        t13 = a2.theta;
        t14 = t12 * (float)cos(t11);
        a2.loc.x = t14 * (float)sin(t13) + a2.origin.x;
        a2.loc.y = t12 * (float)sin(t11) + a2.origin.y;
        a2.loc.z = t14 * (float)cos(t13) + a2.origin.z;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800997B0, size 0x214, line 881. Compiles, but does not match the original code.
void zCamDriver::apply_basis() {
    xVec3 tmp1;
    xVec3 heading;
    xMat3x3 tmp2;
    float t1 = this->fov;
    float t2 = this->basis.fov;
    this->mat.pos = this->basis.loc;
    if (t2 != t1) {
        this->fov = t2;
    }
    float t3 = this->lookLoc.z - this->basis.loc.z;
    float t5 = this->lookLoc.y - this->basis.loc.y;
    *((float *)&tmp1) = this->lookLoc.x - this->basis.loc.x;
    *(float *)((char *)&tmp1 + 0x4) = t5;
    *(float *)((char *)&tmp1 + 0x8) = t3;
    this->spatial.coord.cart = this->lookLoc;
    float t6 = xMat3x3LookVec(&tmp2, &tmp1);
    this->spatial.coord.cylinder.dist = t6;
    xQuatFromMat((xQuat *)&this->spatial.coord.cylinder.height, &tmp2);
    float t8 = this->lookLoc.x;
    float t9 = this->lookLoc.z - this->mat.pos.z;
    float t10 = this->mat.pos.x;
    heading.z = 0.0f;
    float t11 = t8 - t10;
    float t12 = t9 * t9;
    heading.x = 0.0f;
    float t13 = t11 * t11 + t12;
    heading.y = 0.0f;
    heading.x = t11;
    heading.z = t9;
    if (t13 >= 0.001f) {
        double t14 = atan2(t11, t9);
        float t15 = (float)t14;
        float t16 = xAngleClampFast(t15);
        float t17 = this->getCurrentYawOffset(this->restConfig);
        float t18 = 3.1415927f + (this->basis.yaw + t16 + t17);
        float t20 = 0.15915494f * t18;
        float v4;
        if (t20 < 0.0f) {
            double t21 = ceil(t20);
            float t22 = 6.2831855f * (1.0f + (t20 - (float)t21));
            v4 = t22;
        } else {
            float v3;
            if (t20 >= 1.0f) {
                double t23 = floor(t20);
                float t24 = 6.2831855f * (t20 - (float)t23);
                v3 = t24;
            } else {
                v3 = t18;
            }
            v4 = v3;
        }
        float t25 = this->getCurrentPitchOffset(this->restConfig);
        xMat3x3Euler(&this->mat, v4 - 3.1415927f, this->basis.phi - this->basis.pitch - t25, 0.0f);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
    }
}
#endif

// 0x800999E0, size 0x238, line 969
// TODO: bool zCamDriver::CastCameraRay(const xVec3 *, const xVec3 *, float &, float)
//   locals: hkVector4 rayFrom; hkVector4 rayTo; hkVector4 ray; float rayLength; zCamDriverNS::zNearFarHitCollector nearFar
//           HitCollector; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
