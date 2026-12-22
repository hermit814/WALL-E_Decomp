#ifdef NON_MATCHING
// 0x8008DD60, size 0x7F0, line 126. Compiles, but does not match the original code.
void zCam2Player::update_springs(float dt) {
    this->mBasis.origin.Update(dt);
    float t1 = this->mBasis.theta.mGoal - this->mBasis.theta.mCurrent;
    float v2;
    if (t1 < -3.1415927f) {
        float t2 = 6.2831855f + t1;
        v2 = t2;
    } else {
        float v1;
        if (t1 >= 3.1415927f) {
            v1 = t1 - 6.2831855f;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    if ((float)__fabs(this->mBasis.theta.mVelocity) > this->mBasis.theta.mVelocitySaveMax) {
        this->mBasis.theta.mVelocitySaveMax = (float)__fabs(this->mBasis.theta.mVelocity);
    }
    float t3 = this->mBasis.theta.mVelocityMax;
    if (0.0f != t3 && (float)__fabs(this->mBasis.theta.mVelocity) > t3) {
        if (this->mBasis.theta.mVelocity < 0.0f) {
            this->mBasis.theta.mVelocity = -t3;
        } else {
            this->mBasis.theta.mVelocity = t3;
        }
    }
    float t4 = this->mBasis.theta.mResponse;
    float t5 = -t4 * dt;
    float t6 = (float)exp(t5);
    float t7 = t4 * v2 + this->mBasis.theta.mVelocity;
    float t8 = t6 * (t7 * dt + v2);
    float t9 = this->mBasis.theta.mGoal - t8;
    this->mBasis.theta.mVelocity = t7 * t6 - t4 * t8;
    float v4;
    if (t9 < 0.0f) {
        float t10 = 6.2831855f + t9;
        v4 = t10;
    } else {
        float v3;
        if (t9 >= 6.2831855f) {
            v3 = t9 - 6.2831855f;
        } else {
            v3 = t9;
        }
        v4 = v3;
    }
    float t11 = this->mBasis.phi.mGoal - this->mBasis.phi.mCurrent;
    this->mBasis.theta.mCurrent = v4;
    float v6;
    if (t11 < -3.1415927f) {
        float t12 = 6.2831855f + t11;
        v6 = t12;
    } else {
        float v5;
        if (t11 >= 3.1415927f) {
            v5 = t11 - 6.2831855f;
        } else {
            v5 = t11;
        }
        v6 = v5;
    }
    if ((float)__fabs(this->mBasis.phi.mVelocity) > this->mBasis.phi.mVelocitySaveMax) {
        this->mBasis.phi.mVelocitySaveMax = (float)__fabs(this->mBasis.phi.mVelocity);
    }
    float t13 = this->mBasis.phi.mVelocityMax;
    if (0.0f != t13 && (float)__fabs(this->mBasis.phi.mVelocity) > t13) {
        if (this->mBasis.phi.mVelocity < 0.0f) {
            this->mBasis.phi.mVelocity = -t13;
        } else {
            this->mBasis.phi.mVelocity = t13;
        }
    }
    float t14 = this->mBasis.phi.mResponse;
    float t15 = -t14 * dt;
    float t16 = (float)exp(t15);
    float t17 = t14 * v6 + this->mBasis.phi.mVelocity;
    float t18 = t16 * (t17 * dt + v6);
    float t19 = this->mBasis.phi.mGoal - t18;
    this->mBasis.phi.mVelocity = t17 * t16 - t14 * t18;
    float v8;
    if (t19 < 0.0f) {
        float t20 = 6.2831855f + t19;
        v8 = t20;
    } else {
        float v7;
        if (t19 >= 6.2831855f) {
            v7 = t19 - 6.2831855f;
        } else {
            v7 = t19;
        }
        v8 = v7;
    }
    float t21 = this->mBasis.dist.mVelocity;
    float t22 = this->mBasis.dist.mVelocitySaveMax;
    float t23 = this->mBasis.dist.mGoal - this->mBasis.dist.mCurrent;
    this->mBasis.phi.mCurrent = v8;
    if ((float)__fabs(t21) > t22) {
        this->mBasis.dist.mVelocitySaveMax = (float)__fabs(t21);
    }
    float t24 = this->mBasis.dist.mVelocityMax;
    if (0.0f != t24 && (float)__fabs(this->mBasis.dist.mVelocity) > t24) {
        if (this->mBasis.dist.mVelocity < 0.0f) {
            this->mBasis.dist.mVelocity = -t24;
        } else {
            this->mBasis.dist.mVelocity = t24;
        }
    }
    float t25 = this->mBasis.dist.mResponse;
    float t26 = -t25 * dt;
    float t27 = (float)exp(t26);
    float t28 = t25 * t23 + this->mBasis.dist.mVelocity;
    float t29 = this->mBasis.yaw.mGoal - this->mBasis.yaw.mCurrent;
    float t30 = t27 * (t28 * dt + t23);
    float t31 = t28 * t27 - t25 * t30;
    this->mBasis.dist.mCurrent = this->mBasis.dist.mGoal - t30;
    this->mBasis.dist.mVelocity = t31;
    float v10;
    if (t29 < -3.1415927f) {
        float t32 = 6.2831855f + t29;
        v10 = t32;
    } else {
        float v9;
        if (t29 >= 3.1415927f) {
            v9 = t29 - 6.2831855f;
        } else {
            v9 = t29;
        }
        v10 = v9;
    }
    if ((float)__fabs(this->mBasis.yaw.mVelocity) > this->mBasis.yaw.mVelocitySaveMax) {
        this->mBasis.yaw.mVelocitySaveMax = (float)__fabs(this->mBasis.yaw.mVelocity);
    }
    float t33 = this->mBasis.yaw.mVelocityMax;
    if (0.0f != t33 && (float)__fabs(this->mBasis.yaw.mVelocity) > t33) {
        if (this->mBasis.yaw.mVelocity < 0.0f) {
            this->mBasis.yaw.mVelocity = -t33;
        } else {
            this->mBasis.yaw.mVelocity = t33;
        }
    }
    float t34 = this->mBasis.yaw.mResponse;
    float t35 = -t34 * dt;
    float t36 = (float)exp(t35);
    float t37 = t34 * v10 + this->mBasis.yaw.mVelocity;
    float t38 = t36 * (t37 * dt + v10);
    float t39 = this->mBasis.yaw.mGoal - t38;
    this->mBasis.yaw.mVelocity = t37 * t36 - t34 * t38;
    float v12;
    if (t39 < 0.0f) {
        float t40 = 6.2831855f + t39;
        v12 = t40;
    } else {
        float v11;
        if (t39 >= 6.2831855f) {
            v11 = t39 - 6.2831855f;
        } else {
            v11 = t39;
        }
        v12 = v11;
    }
    float t41 = this->mBasis.thetaRestore.mGoal - this->mBasis.thetaRestore.mCurrent;
    this->mBasis.yaw.mCurrent = v12;
    float v14;
    if (t41 < -3.1415927f) {
        float t42 = 6.2831855f + t41;
        v14 = t42;
    } else {
        float v13;
        if (t41 >= 3.1415927f) {
            v13 = t41 - 6.2831855f;
        } else {
            v13 = t41;
        }
        v14 = v13;
    }
    if ((float)__fabs(this->mBasis.thetaRestore.mVelocity) > this->mBasis.thetaRestore.mVelocitySaveMax) {
        this->mBasis.thetaRestore.mVelocitySaveMax = (float)__fabs(this->mBasis.thetaRestore.mVelocity);
    }
    float t43 = this->mBasis.thetaRestore.mVelocityMax;
    if (0.0f != t43 && (float)__fabs(this->mBasis.thetaRestore.mVelocity) > t43) {
        if (this->mBasis.thetaRestore.mVelocity < 0.0f) {
            this->mBasis.thetaRestore.mVelocity = -t43;
        } else {
            this->mBasis.thetaRestore.mVelocity = t43;
        }
    }
    float t44 = this->mBasis.thetaRestore.mResponse;
    float t45 = -t44 * dt;
    float t46 = (float)exp(t45);
    float t47 = t44 * v14 + this->mBasis.thetaRestore.mVelocity;
    float t48 = t46 * (t47 * dt + v14);
    float t49 = this->mBasis.thetaRestore.mGoal - t48;
    this->mBasis.thetaRestore.mVelocity = t47 * t46 - t44 * t48;
    float v16;
    if (t49 < 0.0f) {
        float t50 = 6.2831855f + t49;
        v16 = t50;
    } else {
        float v15;
        if (t49 >= 6.2831855f) {
            v15 = t49 - 6.2831855f;
        } else {
            v15 = t49;
        }
        v16 = v15;
    }
    float t51 = this->mBasis.phiRestore.mVelocity;
    float t52 = this->mBasis.phiRestore.mVelocitySaveMax;
    float t53 = this->mBasis.phiRestore.mGoal - this->mBasis.phiRestore.mCurrent;
    this->mBasis.thetaRestore.mCurrent = v16;
    if ((float)__fabs(t51) > t52) {
        this->mBasis.phiRestore.mVelocitySaveMax = (float)__fabs(t51);
    }
    float t54 = this->mBasis.phiRestore.mVelocityMax;
    if (0.0f != t54 && (float)__fabs(this->mBasis.phiRestore.mVelocity) > t54) {
        if (this->mBasis.phiRestore.mVelocity < 0.0f) {
            this->mBasis.phiRestore.mVelocity = -t54;
        } else {
            this->mBasis.phiRestore.mVelocity = t54;
        }
    }
    float t55 = this->mBasis.phiRestore.mResponse;
    float t56 = -t55 * dt;
    float t57 = (float)exp(t56);
    float t58 = t55 * t53 + this->mBasis.phiRestore.mVelocity;
    float t59 = this->mBasis.distRestore.mGoal - this->mBasis.distRestore.mCurrent;
    float t60 = this->mBasis.distRestore.mVelocitySaveMax;
    float t61 = t57 * (t58 * dt + t53);
    float t62 = t58 * t57 - t55 * t61;
    this->mBasis.phiRestore.mCurrent = this->mBasis.phiRestore.mGoal - t61;
    this->mBasis.phiRestore.mVelocity = t62;
    if ((float)__fabs(this->mBasis.distRestore.mVelocity) > t60) {
        this->mBasis.distRestore.mVelocitySaveMax = (float)__fabs(this->mBasis.distRestore.mVelocity);
    }
    float t63 = this->mBasis.distRestore.mVelocityMax;
    if (0.0f != t63 && (float)__fabs(this->mBasis.distRestore.mVelocity) > t63) {
        if (this->mBasis.distRestore.mVelocity < 0.0f) {
            this->mBasis.distRestore.mVelocity = -t63;
        } else {
            this->mBasis.distRestore.mVelocity = t63;
        }
    }
    float t64 = this->mBasis.distRestore.mResponse;
    float t65 = -t64 * dt;
    float t66 = (float)exp(t65);
    float t67 = t64 * t59 + this->mBasis.distRestore.mVelocity;
    float t68 = this->mMountY.mGoal - this->mMountY.mCurrent;
    float t69 = this->mMountY.mVelocitySaveMax;
    float t70 = t66 * (t67 * dt + t59);
    float t71 = t67 * t66 - t64 * t70;
    this->mBasis.distRestore.mCurrent = this->mBasis.distRestore.mGoal - t70;
    this->mBasis.distRestore.mVelocity = t71;
    if ((float)__fabs(this->mMountY.mVelocity) > t69) {
        this->mMountY.mVelocitySaveMax = (float)__fabs(this->mMountY.mVelocity);
    }
    float t72 = this->mMountY.mVelocityMax;
    if (0.0f != t72 && (float)__fabs(this->mMountY.mVelocity) > t72) {
        if (this->mMountY.mVelocity < 0.0f) {
            this->mMountY.mVelocity = -t72;
        } else {
            this->mMountY.mVelocity = t72;
        }
    }
    float t73 = this->mMountY.mResponse;
    float t74 = -t73 * dt;
    float t75 = (float)exp(t74);
    float t76 = t73 * t68 + this->mMountY.mVelocity;
    float t77 = this->mYawOffset.mGoal - this->mYawOffset.mCurrent;
    float t78 = t75 * (t76 * dt + t68);
    float t79 = t76 * t75 - t73 * t78;
    this->mMountY.mCurrent = this->mMountY.mGoal - t78;
    this->mMountY.mVelocity = t79;
    float v18;
    if (t77 < -3.1415927f) {
        float t80 = 6.2831855f + t77;
        v18 = t80;
    } else {
        float v17;
        if (t77 >= 3.1415927f) {
            v17 = t77 - 6.2831855f;
        } else {
            v17 = t77;
        }
        v18 = v17;
    }
    if ((float)__fabs(this->mYawOffset.mVelocity) > this->mYawOffset.mVelocitySaveMax) {
        this->mYawOffset.mVelocitySaveMax = (float)__fabs(this->mYawOffset.mVelocity);
    }
    float t81 = this->mYawOffset.mVelocityMax;
    if (0.0f != t81 && (float)__fabs(this->mYawOffset.mVelocity) > t81) {
        if (this->mYawOffset.mVelocity < 0.0f) {
            this->mYawOffset.mVelocity = -t81;
        } else {
            this->mYawOffset.mVelocity = t81;
        }
    }
    float t82 = this->mYawOffset.mResponse;
    float t83 = -t82 * dt;
    float t84 = (float)exp(t83);
    float t85 = t82 * v18 + this->mYawOffset.mVelocity;
    float t86 = t84 * (t85 * dt + v18);
    float t87 = this->mYawOffset.mGoal - t86;
    this->mYawOffset.mVelocity = t85 * t84 - t82 * t86;
    float v20;
    if (t87 < 0.0f) {
        float t88 = 6.2831855f + t87;
        v20 = t88;
    } else {
        float v19;
        if (t87 >= 6.2831855f) {
            v19 = t87 - 6.2831855f;
        } else {
            v19 = t87;
        }
        v20 = v19;
    }
    this->mYawOffset.mCurrent = v20;
}
#endif

#ifdef NON_MATCHING
// 0x8008E7C0, size 0x268, line 144. Compiles, but does not match the original code.
void zCam2Player::reset_basis() {
    float t16;
    float t17;
    float t14;
    float t15;
    float v5;
    xEnt *t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float v2;
    float t6;
    float v1;
    float t7;
    float t8;
    float t9;
    float t10;
    float v4;
    float t11;
    float v3;
    float t12;
    float v7;
    float t13;
    float v6;
    float t18;
    if (this->mHaveSecondary) {
        t1 = this->mSecondary.ent;
        if (t1) {
            this->mSecondary.position.x = t1->bound.sph.center.x;
            this->mSecondary.position.y = t1->bound.sph.center.y;
            this->mSecondary.position.z = t1->bound.sph.center.z;
        }
        t2 = this->mSecondary.position.z - this->mBasis.origin.mGoal.z;
        t3 = this->mSecondary.position.x - this->mBasis.origin.mGoal.x;
        t4 = (float)atan2(t3, t2);
        t5 = xAngleClampFast(t4);
        if (t5 < 0.0f) {
            t6 = 6.2831855f + t5;
            v2 = t6;
        } else {
            if (t5 >= 6.2831855f) {
                v1 = t5 - 6.2831855f;
            } else {
                v1 = t5;
            }
            v2 = v1;
        }
        v5 = v2;
    } else {
        t7 = this->mat.at.z;
        t8 = this->mat.at.x;
        t9 = (float)atan2(t8, t7);
        t10 = xAngleClampFast(t9);
        if (t10 < 0.0f) {
            t11 = 6.2831855f + t10;
            v4 = t11;
        } else {
            if (t10 >= 6.2831855f) {
                v3 = t10 - 6.2831855f;
            } else {
                v3 = t10;
            }
            v4 = v3;
        }
        v5 = v4;
    }
    t12 = v5 - this->mYawOffset.mGoal - 3.1415927f;
    if (t12 < 0.0f) {
        t13 = 6.2831855f + t12;
        v7 = t13;
    } else {
        if (t12 >= 6.2831855f) {
            v6 = t12 - 6.2831855f;
        } else {
            v6 = t12;
        }
        v7 = v6;
    }
    t14 = this->rest.input_center_phi;
    t15 = (float)(double)v7;
    t16 = this->rest.dist;
    this->mBasis.theta.mGoal = v7;
    this->mBasis.theta.mCurrent = t15;
    this->mBasis.theta.mVelocity = 0.0f;
    this->mBasis.yaw.mGoal = v5;
    this->mBasis.yaw.mCurrent = (float)(double)v5;
    this->mBasis.yaw.mVelocity = 0.0f;
    this->mBasis.thetaRestore.mGoal = t15;
    this->mBasis.thetaRestore.mCurrent = t15;
    this->mBasis.thetaRestore.mVelocity = 0.0f;
    this->mBasis.dist.mGoal = t16;
    this->mBasis.dist.mCurrent = t16;
    this->mBasis.dist.mVelocity = 0.0f;
    this->mBasis.distRestore.mGoal = t16;
    this->mBasis.distRestore.mCurrent = t16;
    this->mBasis.distRestore.mVelocity = 0.0f;
    this->mBasis.phi.mGoal = t14;
    this->mBasis.phi.mCurrent = t14;
    this->mBasis.phi.mVelocity = 0.0f;
    this->mBasis.phiRestore.mGoal = t14;
    this->mBasis.phiRestore.mCurrent = t14;
    this->mBasis.phiRestore.mVelocity = 0.0f;
    this->mPreCollideThetaRestoreGoal = t15;
    t17 = t16 * (float)cos(t14);
    this->mBasis.location.x = t17 * (float)sin(t15) + this->mBasis.origin.mGoal.x;
    this->mBasis.location.y = t16 * (float)sin(t14) + this->mBasis.origin.mGoal.y;
    t18 = t17 * (float)cos(t15) + this->mBasis.origin.mGoal.z;
    this->mBasis.thetaRestore.mResponse = 15.0f;
    this->mBasis.location.z = t18;
    this->mBasis.phiRestore.mResponse = 10.0f;
    this->mBasis.distRestore.mResponse = 10.0f;
    this->mBasis.yaw.mVelocityMax = 2.0f;
    this->mBasis.theta.mVelocityMax = 2.0f;
    this->mBasis.dist.mVelocityMax = 2.0f;
}
#endif

// 0x8008EA50, size 0x3E0, line 180
// TODO: void zCam2Player::inherit_basis()
//   locals: zCam2Player *srcCam

#ifdef NON_MATCHING
// 0x8008F160, size 0x39C, line 198. Compiles, but does not match the original code.
void zCam2Player::clamp_secondary(float a0) {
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

#ifdef NON_MATCHING
// 0x8008F5A0, size 0x98, line 273. Compiles, but does not match the original code.
void zCam2Player::update_target_info(float dt) {
    int t1 = this->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    this->mTargetPos.mGoal = t2->cameraLookAt;
    this->mTargetPos.Update(dt);
    int t3 = this->viewportIndex;
    zCam *t4 = zViewportGetCamera(t3);
    float t5 = this->mPivotYOffset + this->mMountY.mCurrent;
    float t6 = this->mTargetPos.mGoal.z;
    float t7 = this->mTargetPos.mGoal.x;
    this->mMountY.mGoal = t4->blendedFloorMount.mResult.y;
    this->mBasis.origin.mGoal.x = t7;
    this->mBasis.origin.mGoal.y = t5;
    this->mBasis.origin.mGoal.z = t6;
}
#endif

#ifdef NON_MATCHING
// 0x8008F660, size 0xC0, line 287. Compiles, but does not match the original code.
void zCam2Player::reset_target_info() {
    float t7;
    float t5;
    int t1;
    int t3;
    float t6;
    float t4;
    zCam *t2;
    t1 = this->viewportIndex;
    t2 = zViewportGetCamera(t1);
    this->mTargetPos.mGoal = t2->cameraLookAt;
    t3 = this->viewportIndex;
    this->mTargetPos.mCurrent = t2->cameraLookAt;
    this->mTargetPos.mVelocity.z = 0.0f;
    this->mTargetPos.mVelocity.y = 0.0f;
    this->mTargetPos.mVelocity.x = 0.0f;
    t4 = zViewportGetCamera(t3)->blendedFloorMount.mResult.y;
    t5 = this->mPivotYOffset + t4;
    t6 = this->mTargetPos.mGoal.z;
    t7 = this->mTargetPos.mGoal.x;
    this->mMountY.mGoal = t4;
    this->mMountY.mCurrent = t4;
    this->mMountY.mVelocity = 0.0f;
    this->mBasis.origin.mGoal.x = t7;
    this->mBasis.origin.mGoal.y = t5;
    this->mBasis.origin.mGoal.z = t6;
    this->mBasis.origin.mCurrent.x = t7;
    this->mBasis.origin.mCurrent.y = t5;
    this->mBasis.origin.mCurrent.z = t6;
    this->mBasis.origin.mVelocity.z = 0.0f;
    this->mBasis.origin.mVelocity.y = 0.0f;
    this->mBasis.origin.mVelocity.x = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x8008F720, size 0x53C, line 322. Compiles, but does not match the original code.
int zCam2Player::yaw_past_limit(float &pastLimit, float guardBandYaw) {
    xVec3 camGoalToPlayer1;
    xVec3 player1Pos;
    xVec3 camGoalToPlayer0;
    xVec3 player0Pos;
    xVec3 camPos;
    float t1 = this->mBasis.phi.mGoal;
    float t2 = this->mBasis.theta.mGoal;
    float t3 = this->mBasis.dist.mGoal;
    double t4 = cos(t1);
    float t5 = t3 * (float)t4;
    double t6 = sin(t2);
    camPos.x = t5 * (float)t6 + this->mBasis.origin.mGoal.x;
    double t7 = sin(t1);
    camPos.y = t3 * (float)t7 + this->mBasis.origin.mGoal.y;
    double t8 = cos(t2);
    xGlobals *t9 = xglobals;
    int t10 = t9->players.numPlayers;
    float t11 = this->mBasis.yaw.mGoal;
    camPos.z = t5 * (float)t8 + this->mBasis.origin.mGoal.z;
    zPlayerContainer *v4;
    xGlobals *v5;
    zPlayer *v6;
    if (t10 < 2) {
        zPlayer *t12 = t9->players.playerArray[0];
        v4 = &t9->players;
        v5 = t9;
        v6 = t12;
    } else {
        zPlayer *t13 = t9->players.playerArray[0];
        int t14 = t13->GetCameraFocus();
        zPlayerContainer *v1;
        xGlobals *v2;
        zPlayer *v3;
        if (t14) {
            v1 = &xglobals->players;
            v2 = xglobals;
            v3 = xglobals->players.playerArray[0];
        } else {
            v1 = &xglobals->players;
            v2 = xglobals;
            v3 = xglobals->players.playerArray[1];
        }
        v4 = v1;
        v5 = v2;
        v6 = v3;
    }
    zPlayer *v8;
    if (v5->players.numPlayers < 2) {
        zPlayer *t15 = v4->playerArray[0];
        v8 = t15;
    } else {
        zPlayer *t16 = v4->playerArray[1];
        int t17 = t16->GetCameraFocus();
        zPlayer *v7;
        if (t17) {
            v7 = xglobals->players.playerArray[1];
        } else {
            v7 = xglobals->players.playerArray[0];
        }
        v8 = v7;
    }
    xEntFrame *t18 = v6->frame;
    float t26 = camPos.y;
    *(int *)((char *)&player0Pos + 0x4) = *(int *)((char *)t18 + 0x34);
    float t27 = player0Pos.y;
    *((int *)&player0Pos) = *(int *)((char *)t18 + 0x30);
    float t29 = t27 - t26;
    float t30 = player0Pos.x;
    float t31 = camPos.x;
    *(int *)((char *)&player0Pos + 0x8) = *(int *)((char *)t18 + 0x38);
    float t32 = t29 * t29;
    float t33 = t30 - t31;
    float t34 = player0Pos.z - camPos.z;
    camGoalToPlayer0.x = t33;
    float t35 = t33 * t33 + t32;
    camGoalToPlayer0.y = t29;
    float t36 = t34 * t34 + t35;
    camGoalToPlayer0.z = t34;
    float t37 = xrsqrt(t36);
    float t38 = t36 * t37;
    double t39 = atan2(0.6499999761581421, t38);
    float t40 = (float)t39;
    float t41 = xAngleClampFast(t40);
    float t42 = camGoalToPlayer0.z;
    float t43 = camGoalToPlayer0.x;
    double t44 = atan2(t43, t42);
    float t45 = (float)t44;
    float t46 = xAngleClampFast(t45);
    float adjustedDYawP1;
    if (t46 < 0.0f) {
        float t47 = 6.2831855f + t46;
        adjustedDYawP1 = t47;
    } else {
        float dYawPastLimit;
        if (t46 >= 6.2831855f) {
            dYawPastLimit = t46 - 6.2831855f;
        } else {
            dYawPastLimit = t46;
        }
        adjustedDYawP1 = dYawPastLimit;
    }
    float t48 = t11 - adjustedDYawP1;
    float v9;
    if (t48 < -3.1415927f) {
        float t49 = 6.2831855f + t48;
        v9 = t49;
    } else {
        float dYawFromPlayer0;
        if (t48 >= 3.1415927f) {
            dYawFromPlayer0 = t48 - 6.2831855f;
        } else {
            dYawFromPlayer0 = t48;
        }
        v9 = dYawFromPlayer0;
    }
    float player1Arc;
    float v13;
    if (v6 == v8) {
        float t50 = camGoalToPlayer0.x;
        player1Pos.x = player0Pos.x;
        camGoalToPlayer1.x = t50;
        player1Arc = t41;
        v13 = v9;
    } else {
        float t51 = v8->frame->mat.pos.y;
        float t52 = t51 - camPos.y;
        float t53 = v8->frame->mat.pos.z;
        float t54 = v8->frame->mat.pos.x - camPos.x;
        float t55 = t52 * t52;
        float t56 = t53 - camPos.z;
        player1Pos.x = v8->frame->mat.pos.x;
        float t57 = t54 * t54 + t55;
        player1Pos.y = t51;
        float t58 = t56 * t56 + t57;
        player1Pos.z = t53;
        camGoalToPlayer1.x = t54;
        camGoalToPlayer1.y = t52;
        camGoalToPlayer1.z = t56;
        float t59 = xrsqrt(t58);
        float t60 = t58 * t59;
        double t61 = atan2(0.6499999761581421, t60);
        float t62 = (float)t61;
        float t63 = xAngleClampFast(t62);
        float t64 = camGoalToPlayer1.x;
        float t65 = camGoalToPlayer1.z;
        double t66 = atan2(t64, t65);
        float t67 = (float)t66;
        float t68 = xAngleClampFast(t67);
        float v11;
        if (t68 < 0.0f) {
            float t69 = 6.2831855f + t68;
            v11 = t69;
        } else {
            float v10;
            if (t68 >= 6.2831855f) {
                v10 = t68 - 6.2831855f;
            } else {
                v10 = t68;
            }
            v11 = v10;
        }
        float t70 = t11 - v11;
        float v12;
        if (t70 < -3.1415927f) {
            float t71 = 6.2831855f + t70;
            v12 = t71;
        } else {
            float dYawFromPlayer1;
            if (t70 >= 3.1415927f) {
                dYawFromPlayer1 = t70 - 6.2831855f;
            } else {
                dYawFromPlayer1 = t70;
            }
            v12 = dYawFromPlayer1;
        }
        player1Arc = t63;
        v13 = v12;
    }
    float t72 = 0.5f * this->fov - guardBandYaw;
    if (fabsf(v9) + t41 <= t72 && fabsf(v13) + player1Arc <= t72) {
        pastLimit = 0.0f;
    } else {
        if (v9 < 0.0f != v13 < 0.0f && 0.5f * (player1Arc + (t41 + (fabsf(v9) + fabsf(v13)))) > t72) {
            float v14;
            float camGoalYaw;
            if (v9 > v13) {
                v14 = v13 - player1Arc;
                camGoalYaw = v9 + t41;
            } else {
                v14 = v13 + player1Arc;
                camGoalYaw = v9 - t41;
            }
            pastLimit = 0.5f * (camGoalYaw + v14);
            return 2;
        } else {
            float v15;
            float player0Arc;
            if (fabsf(v9) > fabsf(v13)) {
                v15 = v9;
                player0Arc = t41;
            } else {
                v15 = v13;
                player0Arc = player1Arc;
            }
            float t73 = player0Arc + fabsf(v15) - t72;
            float v18;
            if (v15 < 0.0f) {
                float v16;
                if (t73 > 0.0f) {
                    v16 = -t73;
                } else {
                    v16 = t73;
                }
                v18 = v16;
            } else {
                float v17;
                if (t73 < 0.0f) {
                    v17 = -t73;
                } else {
                    v17 = t73;
                }
                v18 = v17;
            }
            pastLimit = v18;
            return 1;
        }
    }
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
    float t21;
    float v1;
    float deltaD;
    float v3;
    float v2;
    float t27;
    float t1;
    float t6;
    float t5;
    float t36;
    float t4;
    float t47;
    double t7;
    double t9;
    double t10;
    double t11;
    float t12;
    float t16;
    float t17;
    double t18;
    double t19;
    xGlobals *t20;
    int t22;
    zPlayer *t23;
    int t24;
    zPlayer *t25;
    int t26;
    float t28;
    float t29;
    float t30;
    float t31;
    float t33;
    float t34;
    float t35;
    float t37;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    double t48;
    float v5;
    float t49;
    double t50;
    float t51;
    float v4;
    float finalDist;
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
    t12 = (float)t11;
    t16 = this->mBasis.origin.mGoal.z;
    atXZ.x = 0.0f;
    t17 = t8 * t12 + t16;
    atXZ.y = 0.0f;
    camPos.z = t17;
    atXZ.z = 0.0f;
    t18 = sin(t4);
    atXZ.x = (float)t18;
    t19 = cos(t4);
    t20 = xglobals;
    t21 = zPlayerConstrainer::sFarWall;
    t22 = t20->players.numPlayers;
    atXZ.z = (float)t19;
    if (t22 > 0) {
        t23 = t20->players.playerArray[0];
        t24 = t23->GetCameraFocus();
        if (t24 && atXZ.x * (xglobals->players.playerArray[0]->frame->mat.pos.x - camPos.x) + atXZ.z * (xglobals->players.playerArray[0]->frame->mat.pos.z - camPos.z) < t21) {
            deltaD = atXZ.x * (xglobals->players.playerArray[0]->frame->mat.pos.x - camPos.x) + atXZ.z * (xglobals->players.playerArray[0]->frame->mat.pos.z - camPos.z);
        } else {
            deltaD = t21;
        }
        v1 = deltaD;
    } else {
        v1 = t21;
    }
    if (xglobals->players.numPlayers > 1) {
        t25 = xglobals->players.playerArray[1];
        t26 = t25->GetCameraFocus();
        if (t26 && atXZ.x * (xglobals->players.playerArray[1]->frame->mat.pos.x - camPos.x) + atXZ.z * (xglobals->players.playerArray[1]->frame->mat.pos.z - camPos.z) < v1) {
            v2 = atXZ.x * (xglobals->players.playerArray[1]->frame->mat.pos.x - camPos.x) + atXZ.z * (xglobals->players.playerArray[1]->frame->mat.pos.z - camPos.z);
        } else {
            v2 = v1;
        }
        v3 = v2;
    } else {
        v3 = v1;
    }
    t27 = v3 - zPlayerConstrainer::sNearWall;
    if (t27 < 0.0f) {
        camGoalToOriginN.y = 0.0f;
        t28 = camGoalToOriginN.y;
        t29 = this->mBasis.origin.mGoal.x - camPos.x;
        camGoalToOriginN.x = 0.0f;
        t30 = t28 * t28;
        t31 = this->mBasis.origin.mGoal.z;
        t33 = camPos.z;
        camGoalToOriginN.z = 0.0f;
        t34 = t31 - t33;
        t35 = t29 * t29 + t30;
        camGoalToOriginN.x = t29;
        camGoalToOriginN.z = t34;
        t36 = t34 * t34 + t35;
        t37 = xrsqrt(t36);
        t38 = 1.0f / (t36 * t37);
        t39 = atXZ.z;
        t40 = atXZ.x;
        t41 = camGoalToOriginN.z * t38;
        t42 = camGoalToOriginN.x * t38;
        t43 = camGoalToOriginN.y * t38;
        camGoalToOriginN.z = t41;
        t44 = t39 * t41;
        camGoalToOriginN.x = t42;
        t45 = t40 * t42 + t44;
        camGoalToOriginN.y = t43;
        if (fabsf(t45) > 1e-05f) {
            t46 = this->mBasis.phi.mGoal;
            t47 = -t27 / t45;
            t48 = cos(t46);
            if (fabsf((float)t48) > 1e-05f) {
                t49 = this->mBasis.phi.mGoal;
                t50 = cos(t49);
                t51 = t47 / (float)t50 + this->mBasis.dist.mGoal;
                if (t51 > 15.0f) {
                    v4 = 15.0f;
                } else {
                    if (t51 < this->rest.dist) {
                        finalDist = this->rest.dist;
                    } else {
                        finalDist = t51;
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

#ifdef NON_MATCHING
// 0x800903F0, size 0x1F4, line 702. Compiles, but does not match the original code.
void zCam2Player::reset() {
    float t1 = this->rest.yaw_offset;
    float n1 = t1;
    float n2 = t1;
    this->mIsLocked = false;
    this->mMountY.mResponse = 17.5f;
    this->mYawOffset.mGoal = n1;
    this->mYawOffset.mCurrent = n2;
    this->mYawOffset.mVelocity = 0.0f;
    int t2 = this->viewportIndex;
    zCam *t3 = zViewportGetCamera(t2);
    float t4 = t3->cameraLookAt.x;
    float n3 = t4;
    float n6 = t4;
    float n4 = t3->cameraLookAt.y;
    float n7 = t3->cameraLookAt.y;
    float n5 = t3->cameraLookAt.z;
    float n8 = t3->cameraLookAt.z;
    this->mTargetPos.mGoal.x = n3;
    float t5 = t3->cameraLookAt.y;
    this->mTargetPos.mGoal.y = n4;
    float t6 = t3->cameraLookAt.z;
    this->mTargetPos.mGoal.z = n5;
    int t7 = this->viewportIndex;
    this->mTargetPos.mCurrent.x = n6;
    this->mTargetPos.mCurrent.y = n7;
    this->mTargetPos.mCurrent.z = n8;
    this->mTargetPos.mVelocity.z = 0.0f;
    this->mTargetPos.mVelocity.y = 0.0f;
    this->mTargetPos.mVelocity.x = 0.0f;
    float t8 = zViewportGetCamera(t7)->blendedFloorMount.mResult.y;
    float t9 = this->mPivotYOffset + t8;
    float t10 = this->mTargetPos.mGoal.z;
    float t11 = this->mTargetPos.mGoal.x;
    float n9 = t8;
    float n10 = t8;
    float n12 = t9;
    float n15 = t9;
    float n13 = t10;
    float n16 = t10;
    float n11 = t11;
    float n14 = t11;
    this->mMountY.mGoal = n9;
    this->mMountY.mCurrent = n10;
    this->mMountY.mVelocity = 0.0f;
    this->mBasis.origin.mGoal.x = n11;
    this->mBasis.origin.mGoal.y = n12;
    this->mBasis.origin.mGoal.z = n13;
    this->mBasis.origin.mCurrent.x = n14;
    this->mBasis.origin.mCurrent.y = n15;
    this->mBasis.origin.mCurrent.z = n16;
    this->mBasis.origin.mVelocity.z = 0.0f;
    this->mBasis.origin.mVelocity.y = 0.0f;
    this->mBasis.origin.mVelocity.x = 0.0f;
    this->reset_basis();
    float t12 = this->mBasis.phi.mCurrent;
    float t13 = this->mBasis.theta.mCurrent;
    float n17 = this->mTargetPos.mGoal.x;
    float n18 = this->mTargetPos.mGoal.y;
    float n19 = this->mTargetPos.mGoal.z;
    this->mBasis.origin.mGoal.x = n17;
    float t14 = this->mBasis.dist.mCurrent;
    this->mBasis.origin.mGoal.y = n18;
    this->mBasis.origin.mGoal.z = n19;
    float t15 = t14 * (float)cos(t12);
    this->mBasis.location.x = t15 * (float)sin(t13) + this->mBasis.origin.mCurrent.x;
    this->mBasis.location.y = t14 * (float)sin(t12) + this->mBasis.origin.mCurrent.y;
    this->mBasis.location.z = t15 * (float)cos(t13) + this->mBasis.origin.mCurrent.z;
    xCamSupportLOSBar::cfg.rail_ymin = -1.6f;
    xCamSupportLOSBar::cfg.rail_ymax = 0.0f;
    xCamSupportLOSBar::cfg.pivot_bar_radius = 0.5f;
    xCamSupportLOSBar::cfg.compress_bar_radius = 0.7f;
    xCamSupportLOSBar::cfg.compress_ball_radius = 0.495f;
    xCamSupportLOSBar::cfg.compress_dist_min = 3.0f;
    this->mLOSBar.reset(this->mBasis.origin.mCurrent, *(const xVec3 *)&this->mBasis);
}
#endif

#ifdef NON_MATCHING
// 0x800905F0, size 0x68, line 723. Compiles, but does not match the original code.
void zCam2Player::start() {
    zCamPlayer::rest_config cfg;
    this->xCam::start();
    this->rest.dist = 9.0f;
    this->rest.input_center_phi = 0.2617994f;
    this->rest.yaw_offset = 0.0f;
    this->rest.pitch_offset = 0.0f;
    cfg.dist = 9.0f;
    cfg.input_center_phi = 0.2617994f;
    cfg.pitch_offset = 0.0f;
    cfg.yaw_offset = 0.0f;
}
#endif

// 0x80090660, size 0x4, line 740
void zCam2Player::stop() {
    this->xCam::stop();
}

// 0x80090670, size 0x4DC, line 748
// TODO: void zCam2Player::update_camera_goals(float)

#ifdef NON_MATCHING
// 0x80090B50, size 0x33C, line 768. Compiles, but does not match the original code.
void zCam2Player::update(xScene &a0, float a1) {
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
            if (this->blending()) {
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
        this->mLastBasis.origin.SetGoal(origin);
        __ct__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits(&end, &this->mBasis);
        __ct__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits(&last_good, &this->mLastBasis);
        xVec3 *t3 = this->mLastBasis.origin.Goal();
        diffOrigin.Sub(*end.origin.Goal(), *t3);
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
        range.Sub(hiLoc, loLoc);
        float t8 = range.length2();
        float rangeLen2 = t8;
        float hi = 1.0f;
        float lo = 0.0f;
        int i = 0;
        while (i < 8 && rangeLen2 > 0.25f) {
            this->mBasis.operator=(this->mLastBasis);
            float t10 = 0.5f * (lo + hi);
            newOrigin.AddScale(*this->mLastBasis.origin.Goal(), diffOrigin, t10);
            this->mBasis.origin.SetGoal(newOrigin);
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
            range.Sub(hiLoc, loLoc);
            rangeLen2 = range.length2();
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
