#ifdef NON_MATCHING
// 0x8008DD60, size 0x7F0, line 126. Compiles, but does not match the original code.
void zCam2Player::update_springs(float dt) {
    this->mBasis.origin.Update(dt);
    float v1;
    if (this->mBasis.theta.mGoal - this->mBasis.theta.mCurrent < -3.1415927f) {
        v1 = 6.2831855f + (this->mBasis.theta.mGoal - this->mBasis.theta.mCurrent);
    } else if (this->mBasis.theta.mGoal - this->mBasis.theta.mCurrent >= 3.1415927f) {
        v1 = this->mBasis.theta.mGoal - this->mBasis.theta.mCurrent - 6.2831855f;
    } else {
        v1 = this->mBasis.theta.mGoal - this->mBasis.theta.mCurrent;
    }
    if (fabsf(this->mBasis.theta.mVelocity) > this->mBasis.theta.mVelocitySaveMax) {
        this->mBasis.theta.mVelocitySaveMax = fabsf(this->mBasis.theta.mVelocity);
    }
    if (0.0f != this->mBasis.theta.mVelocityMax && fabsf(this->mBasis.theta.mVelocity) > this->mBasis.theta.mVelocityMax) {
        if (this->mBasis.theta.mVelocity < 0.0f) {
            this->mBasis.theta.mVelocity = -this->mBasis.theta.mVelocityMax;
        } else {
            this->mBasis.theta.mVelocity = this->mBasis.theta.mVelocityMax;
        }
    }
    float t1 = this->mBasis.theta.mResponse;
    float t2 = -t1 * dt;
    double t3 = exp(t2);
    float t4 = this->mBasis.theta.mVelocity;
    this->mBasis.theta.mVelocity = (t1 * v1 + t4) * (float)t3 - t1 * ((float)t3 * ((t1 * v1 + t4) * dt + v1));
    float v2;
    if (this->mBasis.theta.mGoal - (float)t3 * ((t1 * v1 + t4) * dt + v1) < 0.0f) {
        v2 = 6.2831855f + (this->mBasis.theta.mGoal - (float)t3 * ((t1 * v1 + t4) * dt + v1));
    } else if (this->mBasis.theta.mGoal - (float)t3 * ((t1 * v1 + t4) * dt + v1) >= 6.2831855f) {
        v2 = this->mBasis.theta.mGoal - (float)t3 * ((t1 * v1 + t4) * dt + v1) - 6.2831855f;
    } else {
        v2 = this->mBasis.theta.mGoal - (float)t3 * ((t1 * v1 + t4) * dt + v1);
    }
    this->mBasis.theta.mCurrent = v2;
    float v3;
    if (this->mBasis.phi.mGoal - this->mBasis.phi.mCurrent < -3.1415927f) {
        v3 = 6.2831855f + (this->mBasis.phi.mGoal - this->mBasis.phi.mCurrent);
    } else if (this->mBasis.phi.mGoal - this->mBasis.phi.mCurrent >= 3.1415927f) {
        v3 = this->mBasis.phi.mGoal - this->mBasis.phi.mCurrent - 6.2831855f;
    } else {
        v3 = this->mBasis.phi.mGoal - this->mBasis.phi.mCurrent;
    }
    if (fabsf(this->mBasis.phi.mVelocity) > this->mBasis.phi.mVelocitySaveMax) {
        this->mBasis.phi.mVelocitySaveMax = fabsf(this->mBasis.phi.mVelocity);
    }
    if (0.0f != this->mBasis.phi.mVelocityMax && fabsf(this->mBasis.phi.mVelocity) > this->mBasis.phi.mVelocityMax) {
        if (this->mBasis.phi.mVelocity < 0.0f) {
            this->mBasis.phi.mVelocity = -this->mBasis.phi.mVelocityMax;
        } else {
            this->mBasis.phi.mVelocity = this->mBasis.phi.mVelocityMax;
        }
    }
    float t5 = this->mBasis.phi.mResponse;
    float t6 = -t5 * dt;
    double t7 = exp(t6);
    float t8 = this->mBasis.phi.mVelocity;
    this->mBasis.phi.mVelocity = (t5 * v3 + t8) * (float)t7 - t5 * ((float)t7 * ((t5 * v3 + t8) * dt + v3));
    float v4;
    if (this->mBasis.phi.mGoal - (float)t7 * ((t5 * v3 + t8) * dt + v3) < 0.0f) {
        v4 = 6.2831855f + (this->mBasis.phi.mGoal - (float)t7 * ((t5 * v3 + t8) * dt + v3));
    } else if (this->mBasis.phi.mGoal - (float)t7 * ((t5 * v3 + t8) * dt + v3) >= 6.2831855f) {
        v4 = this->mBasis.phi.mGoal - (float)t7 * ((t5 * v3 + t8) * dt + v3) - 6.2831855f;
    } else {
        v4 = this->mBasis.phi.mGoal - (float)t7 * ((t5 * v3 + t8) * dt + v3);
    }
    float t9 = this->mBasis.dist.mCurrent;
    float t10 = this->mBasis.dist.mGoal - t9;
    this->mBasis.phi.mCurrent = v4;
    if (fabsf(this->mBasis.dist.mVelocity) > this->mBasis.dist.mVelocitySaveMax) {
        this->mBasis.dist.mVelocitySaveMax = fabsf(this->mBasis.dist.mVelocity);
    }
    if (0.0f != this->mBasis.dist.mVelocityMax && fabsf(this->mBasis.dist.mVelocity) > this->mBasis.dist.mVelocityMax) {
        if (this->mBasis.dist.mVelocity < 0.0f) {
            this->mBasis.dist.mVelocity = -this->mBasis.dist.mVelocityMax;
        } else {
            this->mBasis.dist.mVelocity = this->mBasis.dist.mVelocityMax;
        }
    }
    float t11 = this->mBasis.dist.mResponse;
    float t12 = -t11 * dt;
    double t13 = exp(t12);
    this->mBasis.dist.mCurrent = this->mBasis.dist.mGoal - (float)t13 * ((t11 * t10 + this->mBasis.dist.mVelocity) * dt + t10);
    this->mBasis.dist.mVelocity = (t11 * t10 + this->mBasis.dist.mVelocity) * (float)t13 - t11 * ((float)t13 * ((t11 * t10 + this->mBasis.dist.mVelocity) * dt + t10));
    float v5;
    if (this->mBasis.yaw.mGoal - this->mBasis.yaw.mCurrent < -3.1415927f) {
        v5 = 6.2831855f + (this->mBasis.yaw.mGoal - this->mBasis.yaw.mCurrent);
    } else if (this->mBasis.yaw.mGoal - this->mBasis.yaw.mCurrent >= 3.1415927f) {
        v5 = this->mBasis.yaw.mGoal - this->mBasis.yaw.mCurrent - 6.2831855f;
    } else {
        v5 = this->mBasis.yaw.mGoal - this->mBasis.yaw.mCurrent;
    }
    if (fabsf(this->mBasis.yaw.mVelocity) > this->mBasis.yaw.mVelocitySaveMax) {
        this->mBasis.yaw.mVelocitySaveMax = fabsf(this->mBasis.yaw.mVelocity);
    }
    if (0.0f != this->mBasis.yaw.mVelocityMax && fabsf(this->mBasis.yaw.mVelocity) > this->mBasis.yaw.mVelocityMax) {
        if (this->mBasis.yaw.mVelocity < 0.0f) {
            this->mBasis.yaw.mVelocity = -this->mBasis.yaw.mVelocityMax;
        } else {
            this->mBasis.yaw.mVelocity = this->mBasis.yaw.mVelocityMax;
        }
    }
    float t14 = this->mBasis.yaw.mResponse;
    float t15 = -t14 * dt;
    double t16 = exp(t15);
    float t17 = this->mBasis.yaw.mVelocity;
    this->mBasis.yaw.mVelocity = (t14 * v5 + t17) * (float)t16 - t14 * ((float)t16 * ((t14 * v5 + t17) * dt + v5));
    float v6;
    if (this->mBasis.yaw.mGoal - (float)t16 * ((t14 * v5 + t17) * dt + v5) < 0.0f) {
        v6 = 6.2831855f + (this->mBasis.yaw.mGoal - (float)t16 * ((t14 * v5 + t17) * dt + v5));
    } else if (this->mBasis.yaw.mGoal - (float)t16 * ((t14 * v5 + t17) * dt + v5) >= 6.2831855f) {
        v6 = this->mBasis.yaw.mGoal - (float)t16 * ((t14 * v5 + t17) * dt + v5) - 6.2831855f;
    } else {
        v6 = this->mBasis.yaw.mGoal - (float)t16 * ((t14 * v5 + t17) * dt + v5);
    }
    this->mBasis.yaw.mCurrent = v6;
    float v7;
    if (this->mBasis.thetaRestore.mGoal - this->mBasis.thetaRestore.mCurrent < -3.1415927f) {
        v7 = 6.2831855f + (this->mBasis.thetaRestore.mGoal - this->mBasis.thetaRestore.mCurrent);
    } else if (this->mBasis.thetaRestore.mGoal - this->mBasis.thetaRestore.mCurrent >= 3.1415927f) {
        v7 = this->mBasis.thetaRestore.mGoal - this->mBasis.thetaRestore.mCurrent - 6.2831855f;
    } else {
        v7 = this->mBasis.thetaRestore.mGoal - this->mBasis.thetaRestore.mCurrent;
    }
    if (fabsf(this->mBasis.thetaRestore.mVelocity) > this->mBasis.thetaRestore.mVelocitySaveMax) {
        this->mBasis.thetaRestore.mVelocitySaveMax = fabsf(this->mBasis.thetaRestore.mVelocity);
    }
    if (0.0f != this->mBasis.thetaRestore.mVelocityMax && fabsf(this->mBasis.thetaRestore.mVelocity) > this->mBasis.thetaRestore.mVelocityMax) {
        if (this->mBasis.thetaRestore.mVelocity < 0.0f) {
            this->mBasis.thetaRestore.mVelocity = -this->mBasis.thetaRestore.mVelocityMax;
        } else {
            this->mBasis.thetaRestore.mVelocity = this->mBasis.thetaRestore.mVelocityMax;
        }
    }
    float t18 = this->mBasis.thetaRestore.mResponse;
    float t19 = -t18 * dt;
    double t20 = exp(t19);
    float t21 = this->mBasis.thetaRestore.mVelocity;
    this->mBasis.thetaRestore.mVelocity = (t18 * v7 + t21) * (float)t20 - t18 * ((float)t20 * ((t18 * v7 + t21) * dt + v7));
    float v8;
    if (this->mBasis.thetaRestore.mGoal - (float)t20 * ((t18 * v7 + t21) * dt + v7) < 0.0f) {
        v8 = 6.2831855f + (this->mBasis.thetaRestore.mGoal - (float)t20 * ((t18 * v7 + t21) * dt + v7));
    } else if (this->mBasis.thetaRestore.mGoal - (float)t20 * ((t18 * v7 + t21) * dt + v7) >= 6.2831855f) {
        v8 = this->mBasis.thetaRestore.mGoal - (float)t20 * ((t18 * v7 + t21) * dt + v7) - 6.2831855f;
    } else {
        v8 = this->mBasis.thetaRestore.mGoal - (float)t20 * ((t18 * v7 + t21) * dt + v7);
    }
    float t22 = this->mBasis.phiRestore.mCurrent;
    float t23 = this->mBasis.phiRestore.mGoal - t22;
    this->mBasis.thetaRestore.mCurrent = v8;
    if (fabsf(this->mBasis.phiRestore.mVelocity) > this->mBasis.phiRestore.mVelocitySaveMax) {
        this->mBasis.phiRestore.mVelocitySaveMax = fabsf(this->mBasis.phiRestore.mVelocity);
    }
    if (0.0f != this->mBasis.phiRestore.mVelocityMax && fabsf(this->mBasis.phiRestore.mVelocity) > this->mBasis.phiRestore.mVelocityMax) {
        if (this->mBasis.phiRestore.mVelocity < 0.0f) {
            this->mBasis.phiRestore.mVelocity = -this->mBasis.phiRestore.mVelocityMax;
        } else {
            this->mBasis.phiRestore.mVelocity = this->mBasis.phiRestore.mVelocityMax;
        }
    }
    float t24 = this->mBasis.phiRestore.mResponse;
    float t25 = -t24 * dt;
    double t26 = exp(t25);
    float t27 = this->mBasis.distRestore.mCurrent;
    float t28 = this->mBasis.distRestore.mGoal - t27;
    this->mBasis.phiRestore.mCurrent = this->mBasis.phiRestore.mGoal - (float)t26 * ((t24 * t23 + this->mBasis.phiRestore.mVelocity) * dt + t23);
    this->mBasis.phiRestore.mVelocity = (t24 * t23 + this->mBasis.phiRestore.mVelocity) * (float)t26 - t24 * ((float)t26 * ((t24 * t23 + this->mBasis.phiRestore.mVelocity) * dt + t23));
    if (fabsf(this->mBasis.distRestore.mVelocity) > this->mBasis.distRestore.mVelocitySaveMax) {
        this->mBasis.distRestore.mVelocitySaveMax = fabsf(this->mBasis.distRestore.mVelocity);
    }
    if (0.0f != this->mBasis.distRestore.mVelocityMax && fabsf(this->mBasis.distRestore.mVelocity) > this->mBasis.distRestore.mVelocityMax) {
        if (this->mBasis.distRestore.mVelocity < 0.0f) {
            this->mBasis.distRestore.mVelocity = -this->mBasis.distRestore.mVelocityMax;
        } else {
            this->mBasis.distRestore.mVelocity = this->mBasis.distRestore.mVelocityMax;
        }
    }
    float t29 = this->mBasis.distRestore.mResponse;
    float t30 = -t29 * dt;
    double t31 = exp(t30);
    this->mBasis.distRestore.mCurrent = this->mBasis.distRestore.mGoal - (float)t31 * ((t29 * t28 + this->mBasis.distRestore.mVelocity) * dt + t28);
    this->mBasis.distRestore.mVelocity = (t29 * t28 + this->mBasis.distRestore.mVelocity) * (float)t31 - t29 * ((float)t31 * ((t29 * t28 + this->mBasis.distRestore.mVelocity) * dt + t28));
    float t32 = this->mMountY.mCurrent;
    float t33 = this->mMountY.mGoal - t32;
    if (fabsf(this->mMountY.mVelocity) > this->mMountY.mVelocitySaveMax) {
        this->mMountY.mVelocitySaveMax = fabsf(this->mMountY.mVelocity);
    }
    if (0.0f != this->mMountY.mVelocityMax && fabsf(this->mMountY.mVelocity) > this->mMountY.mVelocityMax) {
        if (this->mMountY.mVelocity < 0.0f) {
            this->mMountY.mVelocity = -this->mMountY.mVelocityMax;
        } else {
            this->mMountY.mVelocity = this->mMountY.mVelocityMax;
        }
    }
    float t34 = this->mMountY.mResponse;
    float t35 = -t34 * dt;
    double t36 = exp(t35);
    this->mMountY.mCurrent = this->mMountY.mGoal - (float)t36 * ((t34 * t33 + this->mMountY.mVelocity) * dt + t33);
    this->mMountY.mVelocity = (t34 * t33 + this->mMountY.mVelocity) * (float)t36 - t34 * ((float)t36 * ((t34 * t33 + this->mMountY.mVelocity) * dt + t33));
    float v9;
    if (this->mYawOffset.mGoal - this->mYawOffset.mCurrent < -3.1415927f) {
        v9 = 6.2831855f + (this->mYawOffset.mGoal - this->mYawOffset.mCurrent);
    } else if (this->mYawOffset.mGoal - this->mYawOffset.mCurrent >= 3.1415927f) {
        v9 = this->mYawOffset.mGoal - this->mYawOffset.mCurrent - 6.2831855f;
    } else {
        v9 = this->mYawOffset.mGoal - this->mYawOffset.mCurrent;
    }
    if (fabsf(this->mYawOffset.mVelocity) > this->mYawOffset.mVelocitySaveMax) {
        this->mYawOffset.mVelocitySaveMax = fabsf(this->mYawOffset.mVelocity);
    }
    if (0.0f != this->mYawOffset.mVelocityMax && fabsf(this->mYawOffset.mVelocity) > this->mYawOffset.mVelocityMax) {
        if (this->mYawOffset.mVelocity < 0.0f) {
            this->mYawOffset.mVelocity = -this->mYawOffset.mVelocityMax;
        } else {
            this->mYawOffset.mVelocity = this->mYawOffset.mVelocityMax;
        }
    }
    float t37 = this->mYawOffset.mResponse;
    float t38 = -t37 * dt;
    double t39 = exp(t38);
    float t40 = this->mYawOffset.mVelocity;
    this->mYawOffset.mVelocity = (t37 * v9 + t40) * (float)t39 - t37 * ((float)t39 * ((t37 * v9 + t40) * dt + v9));
    float v10;
    if (this->mYawOffset.mGoal - (float)t39 * ((t37 * v9 + t40) * dt + v9) < 0.0f) {
        v10 = 6.2831855f + (this->mYawOffset.mGoal - (float)t39 * ((t37 * v9 + t40) * dt + v9));
    } else if (this->mYawOffset.mGoal - (float)t39 * ((t37 * v9 + t40) * dt + v9) >= 6.2831855f) {
        v10 = this->mYawOffset.mGoal - (float)t39 * ((t37 * v9 + t40) * dt + v9) - 6.2831855f;
    } else {
        v10 = this->mYawOffset.mGoal - (float)t39 * ((t37 * v9 + t40) * dt + v9);
    }
    this->mYawOffset.mCurrent = v10;
}
#endif

// 0x8008E7C0, size 0x268, line 144
static inline float reset_basis_inl1(zCam2Player *p783) {
    p783->mBasis.distRestore.mVelocity = 0.0f;
    float p443 = p783->rest.input_center_phi;
    p783->mBasis.phi.mGoal = p443;
    p783->mBasis.phi.mCurrent = p443;
    return p443;
}
static inline float reset_basis_inl2(float p1690, float p1691, zCam2Player *p1692, float p1693, float p1694) {
    p1692->mBasis.theta.mCurrent = (float)(double)p1692->mBasis.theta.mGoal;
    p1692->mBasis.theta.mVelocity = 0.0f;
    p1692->mBasis.yaw.mGoal = p1693;
    float p58 = (double)(float)(double)((const zCam2Player *)p1692)->mBasis.theta.mGoal;
    p1692->mBasis.yaw.mCurrent = p1691;
    p1692->mBasis.yaw.mVelocity = 0.0f;
    p1692->mBasis.thetaRestore.mGoal = (float)(double)p1692->mBasis.theta.mGoal;
    p1692->mBasis.thetaRestore.mCurrent = p58;
    p1692->mBasis.thetaRestore.mVelocity = 0.0f;
    float t9 = p1690;
    p1692->mBasis.dist.mGoal = t9;
    p1692->mBasis.dist.mCurrent = t9;
    p1692->mBasis.dist.mVelocity = 0.0f;
    p1692->mBasis.distRestore.mGoal = t9;
    p1692->mBasis.distRestore.mCurrent = t9;
    float p443 = reset_basis_inl1(p1692);
    xSpringyAngle &p2138 = p1692->mBasis.phi;
    p2138.mVelocity = 0.0f;
    xSpringyF32 &p1759 = p1692->mBasis.phiRestore;
    p1759.mGoal = p443;
    p1759.mCurrent = p443;
    p1759.mVelocity = 0.0f;
    p1692->mPreCollideThetaRestoreGoal = p58;
    const float t11 = t9 * xcos(p443);
    p1692->mBasis.location.x = t11 * xsin(p58) + p1692->mBasis.origin.mGoal.x;
    float p129 = sinf(p443) * t9 + p1692->mBasis.origin.mGoal.y;
    xVec3 *p2028 = &p1692->mBasis.location;
    p2028->y = p129;
    p2028->z = xcos(p58) * t11 + p1692->mBasis.origin.mGoal.z;
    p1692->mBasis.thetaRestore.mResponse = 15.0f;
    p1759.mResponse = (float)10.0f;
    p1692->mBasis.distRestore.mResponse = 10.0f;
    p1692->mBasis.yaw.mVelocityMax = 2.0f;
    p1694 = 2.0f;
    p1692->mBasis.theta.mVelocityMax = p1694;
    p1692->mBasis.dist.mVelocityMax = p1694;
    return p1692->mBasis.dist.mVelocityMax;
}
static inline float reset_basis_inl3(zCam2Player *p1760) {
    return p1760->mat.at.z;
}
void zCam2Player::reset_basis() {
    float yaw;
    float v1;
    if (this->mHaveSecondary) {
        if (this->mSecondary.ent) {
            this->mSecondary.position.x = this->mSecondary.ent->bound.sph.center.x;
            this->mSecondary.position.y = this->mSecondary.ent->bound.sph.center.y;
            this->mSecondary.position.z = this->mSecondary.ent->bound.sph.center.z;
        }
        float t3 = this->mSecondary.position.z - this->mBasis.origin.mGoal.z;
        const float t5 = xatan2(this->mSecondary.position.x - ((const zCam2Player *)this)->mBasis.origin.mGoal.x, t3);
        v1 = t5;
        if (t5 < 0.0f) {
            v1 = 6.2831855f + t5;
        } else if (t5 >= 6.2831855f) {
            v1 = t5 - 6.2831855f;
        }
    } else {
        float t6 = reset_basis_inl3(this);
        float t7 = this->mat.at.x;
        float t8 = xatan2(t7, t6);
        v1 = t8;
        if (t8 < 0.0f) {
            v1 = t8 + 6.2831855f;
        } else if (t8 >= 6.2831855f) {
            float p2140 = t8 - 6.2831855f;
            v1 = p2140;
        }
    }
    float v2;
    if (v1 - this->mYawOffset.mGoal - 3.1415927f < 0.0f) {
        v2 = 6.2831855f + (v1 - this->mYawOffset.mGoal - 3.1415927f);
    } else if (v1 - this->mYawOffset.mGoal - 3.1415927f >= 6.2831855f) {
        float p2139 = 6.2831855f;
        v2 = v1 - this->mYawOffset.mGoal - 3.1415927f - p2139;
    } else {
        v2 = v1 - this->mYawOffset.mGoal - 3.1415927f;
    }
    this->mBasis.theta.mGoal = v2;
    yaw = reset_basis_inl2(this->rest.dist, (float)(double)v1, this, v1, yaw);
}

#ifdef NON_MATCHING
// 0x8008EA50, size 0x3E0, line 180. Compiles, but does not match the original code.
void zCam2Player::inherit_basis() {
    xCamBlend *t1 = this->blender;
    zCam2Player *t2 = t1->get_zCam2Player();
    if (t2) {
        this->mBasis.location = t2->mBasis.location;
        this->mBasis.origin = t2->mBasis.origin;
        this->mBasis.theta.mResponse = t2->mBasis.theta.mResponse;
        this->mBasis.theta.mVelocityMax = t2->mBasis.theta.mVelocityMax;
        this->mBasis.theta.mVelocity = t2->mBasis.theta.mVelocity;
        this->mBasis.theta.mGoal = t2->mBasis.theta.mGoal;
        this->mBasis.theta.mCurrent = t2->mBasis.theta.mCurrent;
        this->mBasis.phi.mResponse = t2->mBasis.phi.mResponse;
        this->mBasis.phi.mVelocityMax = t2->mBasis.phi.mVelocityMax;
        this->mBasis.phi.mVelocity = t2->mBasis.phi.mVelocity;
        this->mBasis.phi.mGoal = t2->mBasis.phi.mGoal;
        this->mBasis.phi.mCurrent = t2->mBasis.phi.mCurrent;
        this->mBasis.dist.mResponse = t2->mBasis.dist.mResponse;
        this->mBasis.dist.mVelocityMax = t2->mBasis.dist.mVelocityMax;
        this->mBasis.dist.mVelocity = t2->mBasis.dist.mVelocity;
        this->mBasis.dist.mGoal = t2->mBasis.dist.mGoal;
        this->mBasis.dist.mCurrent = t2->mBasis.dist.mCurrent;
        this->mBasis.yaw.mResponse = t2->mBasis.yaw.mResponse;
        this->mBasis.yaw.mVelocityMax = t2->mBasis.yaw.mVelocityMax;
        this->mBasis.yaw.mVelocity = t2->mBasis.yaw.mVelocity;
        this->mBasis.yaw.mGoal = t2->mBasis.yaw.mGoal;
        this->mBasis.yaw.mCurrent = t2->mBasis.yaw.mCurrent;
        this->mBasis.thetaRestore.mResponse = t2->mBasis.thetaRestore.mResponse;
        this->mBasis.thetaRestore.mVelocityMax = t2->mBasis.thetaRestore.mVelocityMax;
        this->mBasis.thetaRestore.mVelocity = t2->mBasis.thetaRestore.mVelocity;
        this->mBasis.thetaRestore.mGoal = t2->mBasis.thetaRestore.mGoal;
        this->mBasis.thetaRestore.mCurrent = t2->mBasis.thetaRestore.mCurrent;
        this->mBasis.phiRestore.mResponse = t2->mBasis.phiRestore.mResponse;
        this->mBasis.phiRestore.mVelocityMax = t2->mBasis.phiRestore.mVelocityMax;
        this->mBasis.phiRestore.mVelocity = t2->mBasis.phiRestore.mVelocity;
        this->mBasis.phiRestore.mGoal = t2->mBasis.phiRestore.mGoal;
        this->mBasis.phiRestore.mCurrent = t2->mBasis.phiRestore.mCurrent;
        this->mBasis.distRestore.mResponse = t2->mBasis.distRestore.mResponse;
        this->mBasis.distRestore.mVelocityMax = t2->mBasis.distRestore.mVelocityMax;
        this->mBasis.distRestore.mVelocity = t2->mBasis.distRestore.mVelocity;
        this->mBasis.distRestore.mGoal = t2->mBasis.distRestore.mGoal;
        this->mBasis.distRestore.mCurrent = t2->mBasis.distRestore.mCurrent;
    } else {
        this->mBasis.location = this->coll_mat.pos;
        float t3 = this->coll_mat.pos.y - this->mBasis.origin.mGoal.y;
        float t4 = this->coll_mat.pos.x - this->mBasis.origin.mGoal.x;
        float t5 = this->coll_mat.pos.z - this->mBasis.origin.mGoal.z;
        float t6 = (t5 * t5 + (t4 * t4 + t3 * t3)) * xrsqrt(t5 * t5 + (t4 * t4 + t3 * t3));
        float t7 = (float)atan2(t4, t5);
        float t8 = xAngleClampFast(t7);
        float loc_8[1];
        if (t6 > 0.001f) {
            float v1 = t3 / t6;
            if (v1 > 1.0f) {
                v1 = 1.0f;
            }
            if (v1 < -1.0f) {
                v1 = -1.0f;
            }
            loc_8[0] = (float)asin(v1);
        }
        this->mBasis.theta.mGoal = (float)t8;
        this->mBasis.phi.mGoal = loc_8[0];
        this->mBasis.dist.mGoal = t6;
        this->mBasis.thetaRestore.mGoal = (float)t8;
        this->mBasis.thetaRestore.mCurrent = (float)t8;
        this->mBasis.thetaRestore.mVelocity = 0.0f;
        this->mBasis.phiRestore.mGoal = loc_8[0];
        this->mBasis.phiRestore.mCurrent = loc_8[0];
        this->mBasis.phiRestore.mVelocity = 0.0f;
        this->mBasis.distRestore.mGoal = t6;
        this->mBasis.distRestore.mCurrent = t6;
        this->mBasis.distRestore.mVelocity = 0.0f;
        float t9 = this->coll_mat.at.z;
        float t10 = this->coll_mat.at.x;
        float t11 = (float)atan2(t10, t9);
        this->mBasis.yaw.mGoal = xAngleClampFast(t11);
    }
    this->mBasis.origin.mCurrent = this->mBasis.origin.mGoal;
    this->mBasis.origin.mVelocity.z = 0.0f;
    this->mBasis.origin.mVelocity.y = 0.0f;
    this->mBasis.origin.mVelocity.x = 0.0f;
    this->mBasis.theta.mCurrent = this->mBasis.theta.mGoal;
    this->mBasis.theta.mVelocity = 0.0f;
    this->mBasis.phi.mCurrent = this->mBasis.phi.mGoal;
    this->mBasis.phi.mVelocity = 0.0f;
    this->mBasis.dist.mCurrent = this->mBasis.dist.mGoal;
    this->mBasis.dist.mVelocity = 0.0f;
    this->mBasis.yaw.mCurrent = this->mBasis.yaw.mGoal;
    this->mBasis.yaw.mVelocity = 0.0f;
    this->mBasis.thetaRestore.mCurrent = this->mBasis.thetaRestore.mGoal;
    this->mBasis.thetaRestore.mVelocity = 0.0f;
    this->mBasis.phiRestore.mCurrent = this->mBasis.phiRestore.mGoal;
    this->mBasis.phiRestore.mVelocity = 0.0f;
    this->mBasis.distRestore.mCurrent = this->mBasis.distRestore.mGoal;
    this->mBasis.distRestore.mVelocity = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x8008F160, size 0x39C, line 198. Compiles, but does not match the original code.
void zCam2Player::clamp_secondary(float a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 camToTarget;
    if (this->mHaveSecondary) {
        xEnt *t2 = this->mSecondary.ent;
        float t4 = this->mSecondary.radius;
        if (this->mHaveSecondary && t2) {
            this->mSecondary.position.x = t2->bound.sph.center.x;
            this->mSecondary.position.y = t2->bound.sph.center.y;
            this->mSecondary.position.z = t2->bound.sph.center.z;
        }
        float t5 = this->mSecondary.position.x;
        float t7 = this->mSecondary.position.z - this->mBasis.origin.mGoal.z;
        float t10 = this->mBasis.origin.mGoal.x;
        camToTarget.z = 0.0f;
        float t11 = t5 - t10;
        float t12 = t7 * t7;
        camToTarget.x = 0.0f;
        float t13 = t11 * t11 + t12;
        camToTarget.y = 0.0f;
        camToTarget.x = t11;
        camToTarget.z = t7;
        float t14 = t13 * xrsqrt(t13);
        float t15 = this->mBasis.phi.mGoal;
        float t16 = this->mBasis.dist.mGoal * fabsf((float)cos(t15)) + t14;
        float t17 = (float)atan2(t4, t16);
        float radius = xAngleClampFast(t17) - this->mSecondary.marginAngle;
        if (radius < 0.0f) {
            radius = 0.0f;
        }
        float t18 = this->mSecondary.position.z;
        float t19 = this->mSecondary.position.x;
        float t20 = t18 - this->mBasis.origin.mGoal.z;
        float t21 = t19 - this->mBasis.origin.mGoal.x;
        if (t21 * t21 + t20 * t20 > 0.5625f) {
            float v9;
            if (radius >= 0.5f * this->fov) {
                float t22 = this->mBasis.origin.mGoal.z - t18;
                float t23 = this->mBasis.origin.mGoal.x - t19;
                float t24 = (float)atan2(t23, t22);
                float t25 = xAngleClampFast(t24) - this->mYawOffset.mGoal;
                float t26 = 0.15915494f * t25;
                float v1;
                if (t26 < 0.0f) {
                    float t27 = 6.2831855f * (1.0f + (t26 - (float)ceil(t26)));
                    v1 = t27;
                } else {
                    float deltaMax;
                    if (t26 >= 1.0f) {
                        float t28 = 6.2831855f * (t26 - (float)floor(t26));
                        deltaMax = t28;
                    } else {
                        deltaMax = t25;
                    }
                    v1 = deltaMax;
                }
                float t29 = 3.1415927f + v1 + this->mYawOffset.mGoal;
                float deltaYaw;
                if (t29 < 0.0f) {
                    float t30 = 6.2831855f + t29;
                    deltaYaw = t30;
                } else {
                    float dist2;
                    if (t29 >= 6.2831855f) {
                        dist2 = t29 - 6.2831855f;
                    } else {
                        dist2 = t29;
                    }
                    deltaYaw = dist2;
                }
                this->mBasis.yaw.mGoal = deltaYaw;
                v9 = v1;
            } else {
                float t31 = t18 - this->mBasis.origin.mGoal.z;
                float t32 = t19 - this->mBasis.origin.mGoal.x;
                float t33 = (float)atan2(t32, t31);
                float t34 = xAngleClampFast(t33);
                float t35 = 3.1415927f + this->mBasis.theta.mGoal + this->mYawOffset.mGoal;
                float t36 = 0.5f * this->fov - radius;
                float v2;
                if (t35 < 0.0f) {
                    float t37 = 6.2831855f + t35;
                    v2 = t37;
                } else {
                    float endYaw;
                    if (t35 >= 6.2831855f) {
                        endYaw = t35 - 6.2831855f;
                    } else {
                        endYaw = t35;
                    }
                    v2 = endYaw;
                }
                float t38 = 3.1415927f + (v2 - t34);
                float v4;
                if (t38 < 0.0f) {
                    float t39 = 6.2831855f + t38;
                    v4 = t39;
                } else {
                    float v3;
                    if (t38 >= 6.2831855f) {
                        v3 = t38 - 6.2831855f;
                    } else {
                        v3 = t38;
                    }
                    v4 = v3;
                }
                float t40 = v4 - 3.1415927f;
                float v6;
                if (t40 > t36) {
                    float t41 = v2 - (t40 - t36);
                    v6 = t41;
                } else {
                    float v5;
                    if (t40 < -t36) {
                        v5 = v2 - (t40 + t36);
                    } else {
                        v5 = v2;
                    }
                    v6 = v5;
                }
                float t42 = v6 - this->mYawOffset.mGoal - 3.1415927f;
                float v8;
                if (t42 < 0.0f) {
                    float t43 = 6.2831855f + t42;
                    v8 = t43;
                } else {
                    float v7;
                    if (t42 >= 6.2831855f) {
                        v7 = t42 - 6.2831855f;
                    } else {
                        v7 = t42;
                    }
                    v8 = v7;
                }
                this->mBasis.yaw.mGoal = v6;
                v9 = v8;
            }
            this->mBasis.thetaRestore.mGoal = v9;
        }
        this->mBasis.theta.mGoal = this->mBasis.thetaRestore.mCurrent;
    }
}
#endif

// 0x8008F5A0, size 0x98, line 273
void zCam2Player::update_target_info(float dt) {
    int t1 = this->viewportIndex;
    this->mTargetPos.mGoal = zViewportGetCamera(t1)->cameraLookAt;
    this->mTargetPos.Update(dt);
    int t2 = this->viewportIndex;
    float t3 = zViewportGetCamera(t2)->blendedFloorMount.mResult.y;
    this->mMountY.mGoal = t3;
    float t4 = this->mMountY.mCurrent;
    this->mBasis.origin.mGoal.assign(this->mTargetPos.mGoal.x, this->mPivotYOffset + t4, this->mTargetPos.mGoal.z);
}

// 0x8008F660, size 0xC0, line 287
void zCam2Player::reset_target_info() {
    this->mTargetPos.SetGoal(zViewportGetCamera(this->viewportIndex)->cameraLookAt);
    this->mTargetPos.mCurrent.assign(this->mTargetPos.mGoal.x, this->mTargetPos.mGoal.y, this->mTargetPos.mGoal.z);
    this->mTargetPos.mVelocity.operator=(0.0f);
    float t1 = zViewportGetCamera(this->viewportIndex)->blendedFloorMount.mResult.y;
    this->mMountY.mGoal = t1;
    this->mMountY.mCurrent = this->mMountY.mGoal;
    this->mMountY.mVelocity = 0.0f;
    this->mBasis.origin.mGoal.assign(this->mTargetPos.mGoal.x, this->mPivotYOffset + t1, this->mTargetPos.mGoal.z);
    this->mBasis.origin.mCurrent.assign(this->mBasis.origin.mGoal.x, this->mBasis.origin.mGoal.y, this->mBasis.origin.mGoal.z);
    this->mBasis.origin.mVelocity.operator=(0.0f);
}

#ifdef NON_MATCHING
// 0x8008F720, size 0x53C, line 322. Compiles, but does not match the original code.
int zCam2Player::yaw_past_limit(float &pastLimit, float guardBandYaw) {
    float t5;
    float t2;
    float player0Arc;
    float t1;
    zPlayer *v2;
    float dYawFromPlayer0;
    float t4;
    float player1Arc;
    zPlayer *v4;
    float t3;
    xGlobals *v1;
    zPlayerContainer *v3;
    zPlayer *t6;
    zPlayer *t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float v5;
    float toPlayer0Yaw;
    float dYawFromPlayer1;
    float t12;
    float t13;
    float t14;
    float t15;
    float v6;
    float dYawMax;
    float adjustedDYawP0;
    float adjustedDYawP1;
    float dYawPastLimit;
    t1 = this->mBasis.phi.mGoal;
    t2 = this->mBasis.theta.mGoal;
    t3 = this->mBasis.dist.mGoal;
    xVec3 camPos;
    t4 = t3 * xcos(t1);
    camPos.x = t4 * xsin(t2) + this->mBasis.origin.mGoal.x;
    camPos.y = t3 * xsin(t1) + this->mBasis.origin.mGoal.y;
    v1 = xglobals;
    camPos.z = t4 * xcos(t2) + this->mBasis.origin.mGoal.z;
    t5 = this->mBasis.yaw.mGoal;
    if (v1->players.numPlayers < 2) {
        v2 = v1->players.playerArray[0];
        v3 = &v1->players;
    } else {
        t6 = v1->players.playerArray[0];
        if (t6->GetCameraFocus()) {
            v1 = xglobals;
            v2 = v1->players.playerArray[0];
            v3 = &v1->players;
        } else {
            v1 = xglobals;
            v2 = v1->players.playerArray[1];
            v3 = &v1->players;
        }
    }
    if (v1->players.numPlayers < 2) {
        v4 = v3->playerArray[0];
    } else {
        t7 = v3->playerArray[1];
        if (t7->GetCameraFocus()) {
            v4 = xglobals->players.playerArray[1];
        } else {
            v4 = xglobals->players.playerArray[0];
        }
    }
    xVec3 player0Pos = v2->frame->mat.pos;
    xVec3 camGoalToPlayer0;
    camGoalToPlayer0.Sub(player0Pos, camPos);
    t8 = (float)atan2(0.6499999761581421, camPos.Distance(player0Pos));
    player0Arc = xAngleClampFast(t8);
    t9 = camGoalToPlayer0.z;
    t10 = camGoalToPlayer0.x;
    t11 = (float)atan2(t10, t9);
    v5 = xAngleClampFast(t11);
    toPlayer0Yaw = 0.0f;
    if (v5 < toPlayer0Yaw) {
        toPlayer0Yaw = 6.2831855f;
        v5 = toPlayer0Yaw + v5;
    } else {
        toPlayer0Yaw = 6.2831855f;
        if (v5 >= toPlayer0Yaw) {
            v5 -= toPlayer0Yaw;
        }
    }
    dYawFromPlayer0 = t5 - v5;
    if (dYawFromPlayer0 < -3.1415927f) {
        dYawFromPlayer0 = 6.2831855f + dYawFromPlayer0;
    } else if (dYawFromPlayer0 >= 3.1415927f) {
        dYawFromPlayer0 -= 6.2831855f;
    }
    xVec3 player1Pos;
    xVec3 camGoalToPlayer1;
    if (v2 == v4) {
        player1Pos.x = player0Pos.x;
        camGoalToPlayer1.x = camGoalToPlayer0.x;
        player1Arc = player0Arc;
        dYawFromPlayer1 = dYawFromPlayer0;
    } else {
        dYawFromPlayer1 = v4->frame->mat.pos.y;
        player1Pos.assign(v4->frame->mat.pos.x, dYawFromPlayer1, v4->frame->mat.pos.z);
        camGoalToPlayer1.assign(v4->frame->mat.pos.x - camPos.x, dYawFromPlayer1 - camPos.y, v4->frame->mat.pos.z - camPos.z);
        t12 = (float)atan2(0.6499999761581421, Math::sqrt((v4->frame->mat.pos.z - camPos.z) * (v4->frame->mat.pos.z - camPos.z) + ((v4->frame->mat.pos.x - camPos.x) * (v4->frame->mat.pos.x - camPos.x) + (dYawFromPlayer1 - camPos.y) * (dYawFromPlayer1 - camPos.y))));
        player1Arc = xAngleClampFast(t12);
        t13 = camGoalToPlayer1.x;
        t14 = camGoalToPlayer1.z;
        t15 = (float)atan2(t13, t14);
        v6 = xAngleClampFast(t15);
        if (v6 < 0.0f) {
            v6 = 6.2831855f + v6;
        } else if (v6 >= 6.2831855f) {
            v6 -= 6.2831855f;
        }
        dYawFromPlayer1 = t5 - v6;
        if (dYawFromPlayer1 < -3.1415927f) {
            dYawFromPlayer1 = 6.2831855f + dYawFromPlayer1;
        } else if (dYawFromPlayer1 >= 3.1415927f) {
            dYawFromPlayer1 -= 6.2831855f;
        }
    }
    dYawMax = 0.5f * this->fov - guardBandYaw;
    if (fabsf(dYawFromPlayer0) + player0Arc > dYawMax || fabsf(dYawFromPlayer1) + player1Arc > dYawMax) {
        if (dYawFromPlayer0 < 0.0f != dYawFromPlayer1 < 0.0f && 0.5f * (player1Arc + (player0Arc + (fabsf(dYawFromPlayer0) + fabsf(dYawFromPlayer1)))) > dYawMax) {
            if (dYawFromPlayer0 > dYawFromPlayer1) {
                adjustedDYawP0 = dYawFromPlayer0 + player0Arc;
                adjustedDYawP1 = dYawFromPlayer1 - player1Arc;
            } else {
                adjustedDYawP0 = dYawFromPlayer0 - player0Arc;
                adjustedDYawP1 = dYawFromPlayer1 + player1Arc;
            }
            pastLimit = 0.5f * (adjustedDYawP0 + adjustedDYawP1);
            return 2;
        }
        if (!(fabsf(dYawFromPlayer0) > fabsf(dYawFromPlayer1))) {
            player0Arc = player1Arc;
            dYawFromPlayer0 = dYawFromPlayer1;
        }
        dYawPastLimit = player0Arc + fabsf(dYawFromPlayer0) - dYawMax;
        if (dYawFromPlayer0 < 0.0f) {
            if (dYawPastLimit > 0.0f) {
                dYawPastLimit = -dYawPastLimit;
            }
        } else if (dYawPastLimit < 0.0f) {
            dYawPastLimit = -dYawPastLimit;
        }
        pastLimit = dYawPastLimit;
        return 1;
    }
    pastLimit = 0.0f;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8008FC60, size 0x3A4, line 489. Compiles, but does not match the original code.
void zCam2Player::clamp_players_nearwall() {
    xVec3 camGoalToOriginN;
    xVec3 atXZ;
    xVec3 camPos;
    float t8;
    float t15;
    float v1;
    float deltaD;
    float v3;
    float v2;
    float t20;
    float t1;
    float t6;
    float t5;
    float t32;
    float t4;
    float t43;
    float t24;
    float t26;
    float t31;
    float t29;
    float t30;
    float t36;
    float t42;
    float t45;
    float t27;
    float t35;
    float t40;
    float t41;
    float v5;
    float t47;
    float v4;
    float finalDist;
    zPlayer *t16;
    zPlayer *t18;
    float t25;
    float t37;
    xGlobals *t14;
    float t39;
    float t38;
    float t34;
    double t7;
    double t9;
    double t10;
    double t11;
    double t12;
    double t13;
    int t17;
    int t19;
    float t33;
    double t44;
    double t46;
    t1 = this->mBasis.phi.mGoal;
    t4 = this->mBasis.yaw.mGoal;
    t5 = this->mBasis.theta.mGoal;
    t6 = this->mBasis.dist.mGoal;
    t7 = cos(t1);
    t8 = t6 * (float)t7;
    t9 = sin(t5);
    camPos.x = t8 * (float)t9 + this->mBasis.origin.mGoal.x;
    t10 = sin(t1);
    camPos.y = t6 * (float)t10 + this->mBasis.origin.mGoal.y;
    t11 = cos(t5);
    atXZ.x = 0.0f;
    atXZ.y = 0.0f;
    camPos.z = t8 * (float)t11 + this->mBasis.origin.mGoal.z;
    atXZ.z = 0.0f;
    t12 = sin(t4);
    atXZ.x = (float)t12;
    t13 = cos(t4);
    t14 = xglobals;
    t15 = zPlayerConstrainer::sFarWall;
    atXZ.z = (float)t13;
    if (t14->players.numPlayers > 0) {
        t16 = t14->players.playerArray[0];
        t17 = t16->GetCameraFocus();
        if (t17 && atXZ.x * (xglobals->players.playerArray[0]->frame->mat.pos.x - camPos.x) + atXZ.z * (xglobals->players.playerArray[0]->frame->mat.pos.z - camPos.z) < t15) {
            deltaD = atXZ.x * (xglobals->players.playerArray[0]->frame->mat.pos.x - camPos.x) + atXZ.z * (xglobals->players.playerArray[0]->frame->mat.pos.z - camPos.z);
        } else {
            deltaD = t15;
        }
        v1 = deltaD;
    } else {
        v1 = t15;
    }
    if (xglobals->players.numPlayers > 1) {
        t18 = xglobals->players.playerArray[1];
        t19 = t18->GetCameraFocus();
        if (t19 && atXZ.x * (xglobals->players.playerArray[1]->frame->mat.pos.x - camPos.x) + atXZ.z * (xglobals->players.playerArray[1]->frame->mat.pos.z - camPos.z) < v1) {
            v2 = atXZ.x * (xglobals->players.playerArray[1]->frame->mat.pos.x - camPos.x) + atXZ.z * (xglobals->players.playerArray[1]->frame->mat.pos.z - camPos.z);
        } else {
            v2 = v1;
        }
        v3 = v2;
    } else {
        v3 = v1;
    }
    t20 = v3 - zPlayerConstrainer::sNearWall;
    if (t20 < 0.0f) {
        camGoalToOriginN.y = 0.0f;
        t24 = camGoalToOriginN.y;
        t25 = this->mBasis.origin.mGoal.x - camPos.x;
        camGoalToOriginN.x = 0.0f;
        t26 = t24 * t24;
        t27 = this->mBasis.origin.mGoal.z;
        t29 = camPos.z;
        camGoalToOriginN.z = 0.0f;
        t30 = t27 - t29;
        t31 = t25 * t25 + t26;
        camGoalToOriginN.x = t25;
        camGoalToOriginN.z = t30;
        t32 = t30 * t30 + t31;
        t33 = xrsqrt(t32);
        t34 = 1.0f / (t32 * t33);
        t35 = atXZ.z;
        t36 = atXZ.x;
        t37 = camGoalToOriginN.z * t34;
        t38 = camGoalToOriginN.x * t34;
        t39 = camGoalToOriginN.y * t34;
        camGoalToOriginN.z = t37;
        t40 = t35 * t37;
        camGoalToOriginN.x = t38;
        t41 = t36 * t38 + t40;
        camGoalToOriginN.y = t39;
        if (fabsf(t41) > 1e-05f) {
            t42 = this->mBasis.phi.mGoal;
            t43 = -t20 / t41;
            t44 = cos(t42);
            if (fabsf((float)t44) > 1e-05f) {
                t45 = this->mBasis.phi.mGoal;
                t46 = cos(t45);
                t47 = t43 / (float)t46 + this->mBasis.dist.mGoal;
                if (t47 > 15.0f) {
                    v4 = 15.0f;
                } else {
                    if (t47 < this->rest.dist) {
                        finalDist = this->rest.dist;
                    } else {
                        finalDist = t47;
                    }
                    v4 = finalDist;
                }
                v5 = v4;
            } else {
                v5 = 15.0f;
            }
            this->mBasis.dist.mGoal = v5;
            this->mBasis.distRestore.mGoal = v5;
            this->mBasis.distRestore.mCurrent = (float)(double)v5;
            this->mBasis.distRestore.mVelocity = 0.0f;
        } else {
            this->mBasis.dist.mGoal = 15.0f;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80090020, size 0x320, line 646. Compiles, but does not match the original code.
void zCam2Player::apply_basis() {
int d__ __attribute__((aligned(16))); (void)d__;
    float t5;
    float t18;
    float t28;
    float t3;
    float t15;
    float t25;
    float t1;
    float t14;
    float t24;
    float t2;
    float t16;
    float t26;
    double t4;
    double t6;
    double t7;
    double t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    double t17;
    double t19;
    double t20;
    double t21;
    float t22;
    float t23;
    double t27;
    double t29;
    double t30;
    double t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    if (zCam2PlayerNS::tweak::spring::enable != 0.0f) {
        t1 = this->mBasis.phi.mGoal;
        t2 = this->mBasis.theta.mGoal;
        t3 = this->mBasis.dist.mGoal;
        t4 = cos(t1);
        t5 = t3 * (float)t4;
        t6 = sin(t2);
        this->coll_spatial.coord.cart.x = t5 * (float)t6 + this->mBasis.origin.mGoal.x;
        t7 = sin(t1);
        this->coll_spatial.coord.cart.y = t3 * (float)t7 + this->mBasis.origin.mGoal.y;
        t8 = cos(t2);
        t9 = this->coll_spatial.coord.cart.x;
        t10 = this->mBasis.phi.mGoal;
        t11 = t5 * (float)t8 + this->mBasis.origin.mGoal.z;
        t12 = this->coll_spatial.coord.cart.y;
        t13 = this->mBasis.yaw.mGoal;
        this->coll_spatial.coord.cart.z = t11;
        this->mBasis.location.x = t9;
        this->mBasis.location.y = t12;
        this->mBasis.location.z = t11;
        xMat3x3Euler(&this->coll_mat, t13, t10, 0.0f);
        xQuatFromMat((xQuat *)&this->coll_spatial.orient, &this->coll_mat);
        t14 = this->mBasis.phi.mCurrent;
        t15 = this->mBasis.theta.mCurrent;
        t16 = this->mBasis.dist.mCurrent;
        t17 = cos(t14);
        t18 = t16 * (float)t17;
        t19 = sin(t15);
        this->spatial.coord.cart.x = t18 * (float)t19 + this->mBasis.origin.mCurrent.x;
        t20 = sin(t14);
        this->spatial.coord.cart.y = t16 * (float)t20 + this->mBasis.origin.mCurrent.y;
        t21 = cos(t15);
        t22 = this->mBasis.phi.mCurrent;
        t23 = this->mBasis.yaw.mCurrent;
        this->spatial.coord.cart.z = t18 * (float)t21 + this->mBasis.origin.mCurrent.z;
        xMat3x3Euler(&this->mat, t23, t22, 0.0f);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
    } else {
        t24 = this->mBasis.phi.mGoal;
        t25 = this->mBasis.theta.mGoal;
        t26 = this->mBasis.dist.mGoal;
        t27 = cos(t24);
        t28 = t26 * (float)t27;
        t29 = sin(t25);
        this->coll_spatial.coord.cart.x = t28 * (float)t29 + this->mBasis.origin.mGoal.x;
        t30 = sin(t24);
        this->coll_spatial.coord.cart.y = t26 * (float)t30 + this->mBasis.origin.mGoal.y;
        t31 = cos(t25);
        t32 = this->coll_spatial.coord.cart.x;
        t33 = this->mBasis.phi.mGoal;
        t34 = t28 * (float)t31 + this->mBasis.origin.mGoal.z;
        t35 = this->coll_spatial.coord.cart.y;
        t36 = this->mBasis.yaw.mGoal;
        this->coll_spatial.coord.cart.z = t34;
        this->mBasis.location.x = t32;
        this->mBasis.location.y = t35;
        this->mBasis.location.z = t34;
        xMat3x3Euler(&this->coll_mat, t36, t33, 0.0f);
        xQuatFromMat((xQuat *)&this->coll_spatial.orient, &this->coll_mat);
        this->mat = this->coll_mat;
        this->spatial = this->coll_spatial;
    }
}
#endif

// 0x80090360, size 0x2C, line 676
void zCam2Player::GetTargets(xVec3 *a0, xVec3 *a1) const {
    float n3 = xglobals->players.playerArray[0]->frame->mat.pos.z;
    float n2 = xglobals->players.playerArray[0]->frame->mat.pos.y;
    float n1 = xglobals->players.playerArray[0]->frame->mat.pos.x;
    a0->x = n1;
    a0->y = n2;
    a0->z = n3;
}

// 0x80090390, size 0x54, line 684
void zCam2Player::create() {
    this->xCam::create();
    this->flags = this->flags | 128;
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)0;
    this->mHaveSecondary = false;
    this->mPivotYOffset = 2.0f;
}

// 0x800903F0, size 0x1F4, line 702
static inline float reset_inl1(zCam2Player *p135) {
    return p135->rest.yaw_offset;
}
static inline float reset_inl2(float p347, float p348) {
    return p348 = p347;
}
static inline void reset_inl3(zCam2Player *const &p535) {
    p535->mIsLocked = false;
    p535->mMountY.mResponse = 17.5f;
    p535->mYawOffset.mGoal = reset_inl1(p535);
}
static inline float reset_inl4() {
    float t5;
    return t5;
}
void zCam2Player::reset() {
    float t5 = reset_inl4();
    reset_inl3(this);
    float p1875 = this->mYawOffset.mGoal;
    this->mYawOffset.mCurrent = p1875;
    this->mYawOffset.mVelocity = 0.0f;
    this->mTargetPos.SetGoal(zViewportGetCamera(this->viewportIndex)->cameraLookAt);
    xSpringyVec3 *p940 = &this->mTargetPos;
    p940->mCurrent.assign((&this->mTargetPos)->mGoal.x, ((const zCam2Player *)this)->mTargetPos.mGoal.y, p940->mGoal.z);
    this-> mTargetPos.mVelocity.operator=(0.0f);
    zCam *p1221 = zViewportGetCamera(this->viewportIndex);
    float t1 = p1221->blendedFloorMount.mResult.y;
    this->mMountY.mGoal = t1;
    this->mMountY.mCurrent = t1;
    this->mMountY.mVelocity = 0;
    const zCam2Player *p1831 = (const zCam2Player *)this;
    xSpringyVec3 *p1145 = &this->mBasis.origin;
    p1145->mGoal.assign(p940->mGoal.x, this->mPivotYOffset + t1, p940->mGoal.z);
    xSpringyVec3 *p1778 = p1145;
    p1778->mCurrent.assign(p1831->mBasis.origin.mGoal.x, p1778->mGoal.y, p1778->mGoal.z);
    this-> mBasis.origin.mVelocity.operator=(0.0f);
    this->reset_basis();
    float p97 = this->mBasis.theta.mCurrent;
    float t2 = this->mBasis.phi.mCurrent;
    float t3 = p97;
    t1 = this->mBasis.dist.mCurrent;
    p1778->SetGoal(p940->mGoal);
    float p1490 = reset_inl2(xcos(t2) * t1, t5);
    float p1655 = (float)(xsin(t3) * p1490 + p1778->mCurrent.x);
    this->mBasis.location.x = p1655;
    xVec3 *p1326 = &this->mBasis.location;
    p1326->y = p1778->mCurrent.y + t1 * sinf(t2);
    p1326->z = p1490 * xcos(t3) + p1778->mCurrent.z;
    xCamSupportLOSBar::cfg.rail_ymin = -1.6f;
    xCamSupportLOSBar::cfg.rail_ymax = 0.0f;
    xCamSupportLOSBar::cfg.pivot_bar_radius = 0.5f;
    xCamSupportLOSBar::cfg.compress_bar_radius = 0.7f;
    xCamSupportLOSBar::cfg.compress_ball_radius = 0.495f;
    xCamSupportLOSBar::cfg.compress_dist_min = 3.0f;
    zCam2Player::basis_traits *const p134 = &this->mBasis;
    this->mLOSBar.reset(p1778->mCurrent, *(const xVec3 *)&this->mBasis);
}

// 0x800905F0, size 0x68, line 723
static inline zCamPlayer::rest_config *start_inl1(zCamPlayer::rest_config *p1968) {
    return p1968;
}
static inline void start_inl2(zCamPlayer::rest_config &p2575) {
    xVec3 *p2343;
    xVec3 *p1969;
    zCamPlayer::rest_config *p2482 = &p2575;
    p1969 = (xVec3 *)&p2575;
    p1969->y = 0.2617994f;
    p2575.pitch_offset = 0.0f;
    p2343 = (xVec3 *)start_inl1(&p2575);
    p2343->z = 0.0f;
}
void zCam2Player::start() {
    zCamPlayer::rest_config *p2170 = (zCamPlayer::rest_config *)&this->rest;
    this->xCam::start();
    zCamPlayer::rest_config cfg;
    ((xVec3 *)p2170)->assign(9.0f, 0.2617994f, 0.0f);
    zCam2Player *p2543 = this;
    p2543->rest.pitch_offset = 0.0f;
    ((xVec3 *)&cfg)->x = 9.0f;
    start_inl2(cfg);
}

// 0x80090660, size 0x4, line 740
void zCam2Player::stop() {
    this->xCam::stop();
}

#ifdef NON_MATCHING
// 0x80090670, size 0x4DC, line 748. Compiles, but does not match the original code.
void zCam2Player::update_camera_goals(float a0) {
    this->mBasis.phi.mGoal = this->mBasis.phiRestore.mCurrent;
    this->mBasis.dist.mGoal = this->mBasis.distRestore.mCurrent;
    this->clamp_secondary(a0);
    zPlayer *t1 = xglobals->players.playerArray[0];
    float tmp2;
    float tmp3;
    if (!t1->GetCameraFocus()) {
        if (xglobals->players.numPlayers != 1) {
            zPlayer *t2 = xglobals->players.playerArray[1];
            if (t2->GetCameraFocus()) {
                int t3 = this->viewportIndex;
                if (!zViewportGetCamera(t3)->blendedLookat.mBlending) {
                    this->clamp_players_nearwall();
                    if (fabsf(this->mYawOffset.mGoal) >= 1e-05f) {
                        tmp3 = 0.0f;
                        if (this->yaw_past_limit(tmp3, 0.10471976f)) {
                            float v5;
                            if (tmp3 + this->mBasis.theta.mGoal < 0.0f) {
                                v5 = 6.2831855f + (tmp3 + this->mBasis.theta.mGoal);
                            } else {
                                float v4;
                                if (tmp3 + this->mBasis.theta.mGoal >= 6.2831855f) {
                                    v4 = tmp3 + this->mBasis.theta.mGoal - 6.2831855f;
                                } else {
                                    v4 = tmp3 + this->mBasis.theta.mGoal;
                                }
                                v5 = v4;
                            }
                            this->mBasis.thetaRestore.mGoal = v5;
                            this->mBasis.thetaRestore.mCurrent = (float)(double)v5;
                            this->mBasis.thetaRestore.mVelocity = 0.0f;
                            this->mBasis.theta.mGoal = v5;
                        }
                    }
                    tmp2 = 0.0f;
                    if (this->yaw_past_limit(tmp2, 0.10471976f)) {
                        float v7;
                        if (this->mBasis.yaw.mGoal - tmp2 < 0.0f) {
                            v7 = 6.2831855f + (this->mBasis.yaw.mGoal - tmp2);
                        } else {
                            float v6;
                            if (this->mBasis.yaw.mGoal - tmp2 >= 6.2831855f) {
                                v6 = this->mBasis.yaw.mGoal - tmp2 - 6.2831855f;
                            } else {
                                v6 = this->mBasis.yaw.mGoal - tmp2;
                            }
                            v7 = v6;
                        }
                        this->mBasis.yaw.mGoal = v7;
                    }
                }
            }
        }
    } else {
        int t4 = this->viewportIndex;
        if (!zViewportGetCamera(t4)->blendedLookat.mBlending) {
            this->clamp_players_nearwall();
            if (fabsf(this->mYawOffset.mGoal) >= 1e-05f) {
                tmp3 = 0.0f;
                if (this->yaw_past_limit(tmp3, 0.10471976f)) {
                    float t5 = this->mBasis.theta.mGoal;
                    float v9;
                    if (tmp3 + t5 < 0.0f) {
                        v9 = 6.2831855f + (tmp3 + t5);
                    } else {
                        float v8;
                        if (tmp3 + t5 >= 6.2831855f) {
                            v8 = tmp3 + t5 - 6.2831855f;
                        } else {
                            v8 = tmp3 + t5;
                        }
                        v9 = v8;
                    }
                    this->mBasis.thetaRestore.mGoal = v9;
                    this->mBasis.thetaRestore.mCurrent = (float)(double)v9;
                    this->mBasis.thetaRestore.mVelocity = 0.0f;
                    this->mBasis.theta.mGoal = v9;
                }
            }
            tmp2 = 0.0f;
            if (this->yaw_past_limit(tmp2, 0.10471976f)) {
                float t6 = this->mBasis.yaw.mGoal;
                float v11;
                if (t6 - tmp2 < 0.0f) {
                    v11 = 6.2831855f + (t6 - tmp2);
                } else {
                    float v10;
                    if (t6 - tmp2 >= 6.2831855f) {
                        v10 = t6 - tmp2 - 6.2831855f;
                    } else {
                        v10 = t6 - tmp2;
                    }
                    v11 = v10;
                }
                this->mBasis.yaw.mGoal = v11;
            }
        }
    }
    this->mLOSBar.begin_update(this->mBasis.origin.mGoal);
    this->mLOSBar.precollide();
    this->mPreCollideThetaRestoreGoal = this->mBasis.thetaRestore.mGoal;
    float t7 = this->mBasis.phi.mGoal;
    float t8 = this->mBasis.theta.mGoal;
    float t9 = this->mBasis.dist.mGoal;
    float t10 = t9 * (float)cos(t7);
    this->mBasis.location.x = t10 * (float)sin(t8) + this->mBasis.origin.mGoal.x;
    this->mBasis.location.y = t9 * (float)sin(t7) + this->mBasis.origin.mGoal.y;
    this->mLOSBar.stern_loc.x = this->mBasis.location.x;
    this->mBasis.location.z = t10 * (float)cos(t8) + this->mBasis.origin.mGoal.z;
    this->mLOSBar.stern_loc.y = this->mBasis.location.y;
    this->mLOSBar.stern_loc.z = t10 * (float)cos(t8) + this->mBasis.origin.mGoal.z;
    if (this->mLOSBar.collide_pivot()) {
        float t11 = this->mLOSBar.stern_loc.y - this->mBasis.origin.mGoal.y;
        float t12 = this->mLOSBar.stern_loc.x - this->mBasis.origin.mGoal.x;
        float t13 = this->mLOSBar.stern_loc.z - this->mBasis.origin.mGoal.z;
        this->mBasis.location = this->mLOSBar.stern_loc;
        float t14 = (t13 * t13 + (t12 * t12 + t11 * t11)) * xrsqrt(t13 * t13 + (t12 * t12 + t11 * t11));
        float t15 = (float)atan2(t12, t13);
        float t16 = xAngleClampFast(t15);
        float loc_8[1];
        if (t14 > 0.001f) {
            float v12 = t11 / t14;
            if (v12 > 1.0f) {
                v12 = 1.0f;
            }
            if (v12 < -1.0f) {
                v12 = -1.0f;
            }
            loc_8[0] = (float)asin(v12);
        }
        this->mBasis.theta.mGoal = (float)t16;
        this->mBasis.phi.mGoal = loc_8[0];
        this->mBasis.dist.mGoal = t14;
        this->mBasis.thetaRestore.mGoal = (float)t16;
        this->mBasis.thetaRestore.mCurrent = (float)t16;
        this->mBasis.phiRestore.mGoal = loc_8[0];
        this->mBasis.phiRestore.mCurrent = loc_8[0];
        this->mBasis.distRestore.mGoal = t14;
        this->mBasis.distRestore.mCurrent = t14;
        this->mBasis.thetaRestore.mVelocity = 0.0f;
        this->mBasis.phiRestore.mVelocity = 0.0f;
        this->mBasis.distRestore.mVelocity = 0.0f;
        float tmp1;
        tmp1 = 0.0f;
        if (this->yaw_past_limit(tmp1, 0.10471976f)) {
            float v14;
            if (this->mBasis.yaw.mGoal - tmp1 < 0.0f) {
                v14 = 6.2831855f + (this->mBasis.yaw.mGoal - tmp1);
            } else {
                float v13;
                if (this->mBasis.yaw.mGoal - tmp1 >= 6.2831855f) {
                    v13 = this->mBasis.yaw.mGoal - tmp1 - 6.2831855f;
                } else {
                    v13 = this->mBasis.yaw.mGoal - tmp1;
                }
                v14 = v13;
            }
            this->mBasis.yaw.mGoal = v14;
        }
    }
    float t17 = this->mBasis.phi.mGoal;
    float t18 = this->mBasis.theta.mGoal;
    float t19 = this->mBasis.dist.mGoal;
    float t20 = t19 * (float)cos(t17);
    this->mBasis.location.x = t20 * (float)sin(t18) + this->mBasis.origin.mGoal.x;
    this->mBasis.location.y = t19 * (float)sin(t17) + this->mBasis.origin.mGoal.y;
    this->mBasis.location.z = t20 * (float)cos(t18) + this->mBasis.origin.mGoal.z;
    this->mLOSBar.stern_loc.x = this->mBasis.location.x;
    this->mLOSBar.stern_loc.y = this->mBasis.location.y;
    this->mLOSBar.stern_loc.z = t20 * (float)cos(t18) + this->mBasis.origin.mGoal.z;
    float t21 = this->mBasis.phi.mGoal;
    float t22 = this->mBasis.theta.mGoal;
    float t23 = this->mBasis.dist.mGoal;
    float t24 = t23 * (float)cos(t21);
    this->mBasis.location.x = t24 * (float)sin(t22) + this->mBasis.origin.mGoal.x;
    this->mBasis.location.y = t23 * (float)sin(t21) + this->mBasis.origin.mGoal.y;
    this->mBasis.location.z = t24 * (float)cos(t22) + this->mBasis.origin.mGoal.z;
}
#endif

#ifdef NON_MATCHING
// 0x80090B50, size 0x33C, line 768. Compiles, but does not match the original code.
void zCam2Player::update(xScene &a0, float a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    float pastLimit;
    float tmp1;
    xVec3 newOrigin;
    xVec3 range;
    xVec3 hiLoc;
    xVec3 loLoc;
    xVec3 diffOrigin;
    xVec3 origin;
    zCam2Player::basis_traits last_good;
    zCam2Player::basis_traits end;
    this->mLastBasis.operator=(this->mBasis);
    this->mYawOffset.operator=(this->rest.yaw_offset);
    this->update_target_info(a1);
    if (this->mFirstFrame) {
        this->reset_target_info();
        this->reset_basis();
        if (this->yaw_past_limit(tmp1, 0.06981317f) == 2) {
            if (blending__4xCamCFv(this)) {
                this->inherit_basis();
            }
        }
        this->mLastBasis.operator=(this->mBasis);
        this->mFirstFrame = false;
    }
    this->update_camera_goals(a1);
    pastLimit = 0.0f;
    if (this->yaw_past_limit(pastLimit, 0.06981317f) == 2) {
        this->mLastBasis.location.y = this->mBasis.location.y;
        xVec3 *t1 = this->mLastBasis.origin.Goal();
        float t2 = *(int *)t1;
        *(int *)((char *)&origin + 0x4) = *(int *)((char *)t1 + 0x4);
        *((int *)&origin) = t2;
        *(int *)((char *)&origin + 0x8) = *(int *)((char *)t1 + 0x8);
        origin.y = this->mBasis.origin.Goal()->y;
        SetGoal__12xSpringyVec3FRC5xVec3(&this->mLastBasis.origin, &origin);
        __ct__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits(&end, &this->mBasis);
        __ct__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits(&last_good, &this->mLastBasis);
        xVec3 *t3 = this->mLastBasis.origin.Goal();
        Sub__5xVec3FRC5xVec3RC5xVec3(&diffOrigin, end.origin.Goal(), t3);
        float t4 = *(int *)((char *)this + 0x2ac);
        *(int *)((char *)&loLoc + 0x4) = *(int *)((char *)this + 0x2b0);
        float t5 = *((int *)&end);
        *((int *)&loLoc) = t4;
        float t6 = *(int *)((char *)&end + 0x4);
        float t7 = *(int *)((char *)&end + 0x8);
        *(int *)((char *)&loLoc + 0x8) = *(int *)((char *)this + 0x2b4);
        *((int *)&hiLoc) = t5;
        *(int *)((char *)&hiLoc + 0x4) = t6;
        *(int *)((char *)&hiLoc + 0x8) = t7;
        Sub__5xVec3FRC5xVec3RC5xVec3(&range, &hiLoc, &loLoc);
        float t8 = length2__5xVec3CFv(&range);
        float rangeLen2 = t8;
        float hi = 1.0f;
        float lo = 0.0f;
        int i = 0;
        while (i < 8 && rangeLen2 > 0.25f) {
            this->mBasis.operator=(this->mLastBasis);
            float t10 = 0.5f * (lo + hi);
            AddScale__5xVec3FRC5xVec3RC5xVec3f(&newOrigin, this->mLastBasis.origin.Goal(), &diffOrigin, t10);
            SetGoal__12xSpringyVec3FRC5xVec3(&this->mBasis.origin, &newOrigin);
            this->update_camera_goals(a1);
            float v2;
            float v3;
            if (this->yaw_past_limit(pastLimit, 0.06981317f) == 2) {
                hiLoc.operator=(*(const xVec3 *)&this->mBasis);
                v2 = t10;
                v3 = lo;
            } else {
                last_good.operator=(this->mBasis);
                loLoc.operator=(*(const xVec3 *)&this->mBasis);
                v2 = hi;
                v3 = t10;
            }
            Sub__5xVec3FRC5xVec3RC5xVec3(&range, &hiLoc, &loLoc);
            rangeLen2 = length2__5xVec3CFv(&range);
            hi = v2;
            lo = v3;
            i++;
        }
        this->mBasis.operator=(last_good);
        this->mIsLocked = true;
        this->mBasis.phiRestore.SetGoal(this->rest.input_center_phi);
        this->mBasis.distRestore.SetGoal(this->rest.dist);
        this->update_springs(a1);
        this->apply_basis();
        return;
    } else {
        this->mBasis.phiRestore.SetGoal(this->rest.input_center_phi);
        this->mBasis.distRestore.SetGoal(this->rest.dist);
        this->update_springs(a1);
        this->apply_basis();
        return;
    }
}
#endif

// 0x800911A0, size 0x4, line 967
void zCam2Player::debug_render() {
}
