// 0x8009BF50, size 0x104, line 368
void zCamFollowNS::adjustRestPosition(float a0, zCamRestConfig &a1) {
    if (a1.doCloseup) {
        float v1;
        if (a0 > 0.017453292f) {
            v1 = (a0 - 0.017453292f) / 1.1868238f;
        } else {
            v1 = (a0 - 0.017453292f) / 0.13962634f;
        }
        float t1 = (float)(double)v1;
        a1.vOffset = v1;
        float v2;
        if (t1 < 1.0f) {
            v2 = t1;
        } else {
            v2 = 1.0f;
        }
        float v4;
        if (-1.0f > v2) {
            v4 = -1.0f;
        } else {
            float v3;
            if (a1.vOffset < 1.0f) {
                v3 = a1.vOffset;
            } else {
                v3 = 1.0f;
            }
            v4 = v3;
        }
        a1.vOffset = v4;
    } else {
        float v5;
        if (a0 > 0.2268928f) {
            v5 = (a0 - 0.2268928f) / 0.9773843f;
        } else {
            v5 = (a0 - 0.2268928f) / 0.34906584f;
        }
        float t2 = (float)(double)v5;
        a1.vOffset = v5;
        float v6;
        if (t2 < 1.0f) {
            v6 = t2;
        } else {
            v6 = 1.0f;
        }
        float v8;
        if (-1.0f > v6) {
            v8 = -1.0f;
        } else {
            float v7;
            if (a1.vOffset < 1.0f) {
                v7 = a1.vOffset;
            } else {
                v7 = 1.0f;
            }
            v8 = v7;
        }
        a1.vOffset = v8;
    }
    a1.holdStill = true;
}

// 0x8009F320, size 0x34, line 378
void zCamFollowNS::adjustRestMaxOffset(float a0, zCamRestConfig &a1) {
    a1.offsetReturnTimer = 0.0f;
    if (!(a0 < a1.vOffsetMax)) {
        return;
    }
    a1.vOffsetMax = a0;
    if (!((float)(double)a0 < a1.vOffsetMin)) {
        return;
    }
    a1.vOffsetMin = a0;
}

// 0x8009F360, size 0x34, line 389
void zCamFollowNS::adjustRestMinOffset(float a0, zCamRestConfig &a1) {
    a1.offsetReturnTimer = 0.0f;
    if (!(a0 > a1.vOffsetMin)) {
        return;
    }
    a1.vOffsetMin = a0;
    if (!((float)(double)a0 > a1.vOffsetMax)) {
        return;
    }
    a1.vOffsetMax = a0;
}

#ifdef NON_MATCHING
// 0x8009C060, size 0x1C0, line 401. Compiles, but does not match the original code.
bool zCamFollowNS::castConeRay(float a0, float a1, const xVec3 &a2, const xVec3 &a3, float a4, const xVec3 &a5, const xVec3 &a6, zCamRayHelper::rayInfo &result) {
    xVec3 desty = a5;
    desty.x *= a0;
    desty.y *= a0;
    desty.z *= a0;
    xVec3 destx = a6;
    destx.x *= a1;
    destx.y *= a1;
    destx.z *= a1;
    float coneScale = 1.0f;
    if (a4 > 4.0f) {
        coneScale = 0.05f * (a4 - 4.0f) + coneScale;
    }
    result.endpoint.x = a3.x + (desty.x + destx.x) * coneScale;
    result.endpoint.y = a3.y + (desty.y + destx.y) * coneScale;
    result.endpoint.z = a3.z + (desty.z + destx.z) * coneScale;
    result.hit = zCamDriver::CastCameraRay(&a2, &result.endpoint, result.hitDist, 0.0f);
    return result.hit;
}
#endif

// 0x8009F270, size 0xAC, line 419
void zCamFollowNS::combineApproach(const zCamRayHelper::rayInfo &a0, const xVec3 &a1, zCamRayHelper::rayInfo &a2, const xVec3 &a3, xVec3 &a4) {
    bool t1 = a0.hit;
    if (t1 && a2.hit) {
        if (a0.hitDist < a2.hitDist) {
            a4 = a1;
            return;
        } else {
            a4 = a3;
            return;
        }
    } else {
        if (t1) {
            a4 = a1;
            return;
        } else {
            if (!a2.hit) {
                return;
            }
            a4 = a3;
            return;
        }
    }
}

// 0x8009F1F0, size 0x78, line 456
float zCamFollowNS::getCurrentDefaultDistance(const zCamRestConfig &a0, int a1) {
    float dist;
    if (!a0.doCloseup) {
        float t1 = a0.vOffset;
        float v1;
        if (t1 >= 0.0f) {
            v1 = 4.5f;
        } else {
            v1 = 0.5f;
        }
        dist = t1 * v1 + 4.0f;
        float t2 = sCamTweakDistMultCur;
        dist += t2;
        return dist;
    }
    float t3 = a0.vOffset;
    float v2;
    if (t3 >= 0.0f) {
        v2 = 6.1f;
    } else {
        v2 = -1.0999999f;
    }
    dist = t3 * v2 + 2.4f;
    return dist;
}

#ifdef NON_MATCHING
// 0x8009C220, size 0x9F8, line 528. Compiles, but does not match the original code.
bool zCamFollowNS::tryCut(const zCamBasis &a0, float deltaTheta, zCamBasis &cutBasis, zCamBasis &goalBasis, zCamRestConfig &restConfig) {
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
    float t5 = v36 * (0.2268928f - goalBasis.phi) + goalBasis.phi;
    cutBasis.phi = t5;
    float distTweak;
    deltaTheta = v36 * (4.0f + sCamTweakDistMultCur - goalBasis.dist) + goalBasis.dist;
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
        distTweak = cutBasis.dist;
        float t13 = viewNorm.x;
        float t14 = viewNorm.y;
        float t15 = viewNorm.z;
        viewNorm.x *= 1.0f / distTweak;
        viewNorm.y *= 1.0f / distTweak;
        viewNorm.z *= 1.0f / distTweak;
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
        if (distTweak > 4.0f) {
            v39 = 0.05f * (distTweak - 4.0f) + 1.0f;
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
            if (t19 > 4.0f) {
                v40 = 0.05f * (t19 - 4.0f) + 1.0f;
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
            distTweak = 1.0f;
            float t21 = cutBasis.dist;
            tmp9.x *= 0.0f;
            tmp9.y *= 0.0f;
            tmp9.z *= 0.0f;
            tmp10.x *= distTweak;
            tmp10.y *= distTweak;
            tmp10.z *= distTweak;
            if (t21 > 4.0f) {
                distTweak = 0.05f * (t21 - 4.0f) + distTweak;
            }
            xVec3 tmp14;
            tmp14.z = tmp9.z + tmp10.z;
            tmp14.x = tmp9.x + tmp10.x;
            tmp14.y = tmp9.y + tmp10.y;
            xVec3 tmp13 = tmp14;
            xVec3 tmp15;
            tmp15.x = tmp13.x * distTweak;
            tmp15.y = tmp13.y * distTweak;
            tmp15.z = tmp13.z * distTweak;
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
                if (t23 > 4.0f) {
                    v41 = 0.05f * (t23 - 4.0f) + 1.0f;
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

// 0x8009CC20, size 0x18, line 616
zCamFollowTarget::zCamFollowTarget() {
    this->playerIdx = 0;
}

// 0x8009CC40, size 0xA8, line 621
void zCamFollowTarget::reset() {
    if (xglobals->players.playerArray[this->playerIdx]) {
        this->loc_base = xglobals->players.playerArray[this->playerIdx]->GetPositionToTarget();
        this->mount_height = this->floor_height = this->loc_base.y;
        this->mount_vel = this->mount_offset = 0.0f;
        this->blended_loc.assign(this->loc_base.x, this->mount_height, this->loc_base.z);
        this->loc.assign(this->blended_loc.x, this->loc_base.y + this->mount_vel, this->blended_loc.z);
    }
}

// 0x8009CCF0, size 0x4D0, line 647
// TODO: bool zCamFollowTarget::update(float, const zCamBlendValues *)
//   locals: xVec3 player_loc; float dfloor; float dmount; float prev_mount_height

// 0x8009D1D0, size 0x54, line 739
void zCamFollow::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
    this->flags = this->flags | 2306;
}

// 0x8009D230, size 0x88, line 745
void zCamFollow::update_position(float a0, bool a1, xVec3 &a2, xVec3 &a3, xVec3 &a4) {
    xVec3 pos = a3;
    pos.y += 0.5f;
    if (a1) {
        this->targetHistory.lastKnownLoc = pos;
        this->targetHistory.lastIndex = 0;
        this->targetHistory.indexCount = 1;
    } else {
        this->targetHistory.add(pos);
    }
}

// 0x8009D2C0, size 0x150, line 757
void zCamFollow::reset(xVec3 &targetLoc, zCamBasis &a1, zCamRestConfig &a2) {
    a2.dist = 4.0f;
    a2.phi = 0.2268928f;
    this->zCamDriver::reset(targetLoc, a1, a2);
    float cosangle = 4.0f / xsqrt(17.0f);
    xVec3 point1 = targetLoc;
    point1.y += this->getCurrentDefaultHeight();
    this->targetHistory.cosangle = cosangle;
    this->targetHistory.lastKnownLoc.x = point1.x;
    this->targetHistory.lastKnownLoc.y = point1.y;
    this->targetHistory.lastKnownLoc.z = point1.z;
    this->targetHistory.lastIndex = 0;
    this->targetHistory.indexCount = 1;
    this->updateRestDist = false;
    this->distOccludeOn = false;
    this->lastDistTweak = sCamTweakDistMultCur;
}

// 0x8009D410, size 0x70, line 794
void zCamFollow::AddTarget(int a0) {
    playerFollowTargets[a0].playerIdx = a0;
    ((VObj_30_0_663C *)&playerFollowTargets[a0])->f0();
    this->targets[this->targetCount++] = &playerFollowTargets[a0];
}

// 0x8009D480, size 0x6C, line 800
static inline void RemoveTarget_inl1_3(int t1, zCamFollow *t2) {
    int v1;
    for (v1 = 0; v1 < t2->targetCount; v1++) {
        zCamFollowTarget *t3 = &playerFollowTargets[t1];
        if (t2->targets[v1] == (zCamTarget *)t3) {
            t2->targetCount--;
            t2->targets[v1] = t2->targets[t2->targetCount];
            return;
        }
    }
}
void zCamFollow::RemoveTarget(int a0) {
    RemoveTarget_inl1_3(a0, this);
}

#ifdef NON_MATCHING
// 0x8009D4F0, size 0x744, line 810. Compiles, but does not match the original code.
void zCamFollow::update_goal(float a0, const zCamBasis &a1, const zCamRestConfig &a2, const zCamTarget **a3, int a4, const xVec3 &a5, const xVec3 &a6, zCamVelocity &a7, zCamBasis &a8) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 cameraDir;
    xVec3 playerDir;
    float t9;
    float t15;
    float t20;
    float t10;
    float t16;
    float t18;
    float t28;
    float t37;
    float t60;
    float t69;
    float t92;
    float t101;
    float t14;
    float t11;
    float t17;
    float t7;
    float t23;
    float t55;
    float t87;
    float t3;
    float t12;
    float t13;
    float v1;
    float v2;
    float t22;
    float t26;
    float t31;
    float t36;
    float t38;
    float t41;
    float t46;
    float t47;
    float v4;
    float t53;
    float v7;
    float v6;
    float t54;
    float t58;
    float t63;
    float t68;
    float t70;
    float t73;
    float t78;
    float t79;
    float v9;
    float t85;
    float v14;
    float v13;
    float t86;
    float t90;
    float t95;
    float t100;
    float t102;
    float t105;
    float t110;
    float t111;
    float v17;
    float t117;
    float v22;
    float v21;
    float t120;
    float v23;
    float t126;
    float v28;
    float v27;
    float t128;
    float v30;
    float t134;
    float v35;
    float v34;
    float t2;
    float t24;
    float t40;
    float t45;
    float t50;
    float t52;
    float t56;
    float t72;
    float t77;
    float t82;
    float t84;
    float t88;
    float t104;
    float t109;
    float t114;
    float t116;
    float relDir;
    float t123;
    float t125;
    float v29;
    float t131;
    float t133;
    zPlayer *t21;
    float t27;
    float t35;
    float t42;
    zCamBlendValues *t48;
    float t51;
    float v5;
    float t59;
    float t67;
    float t74;
    zCamBlendValues *t80;
    float t83;
    float v12;
    float t91;
    float t99;
    float t106;
    zCamBlendValues *t112;
    float t115;
    float v20;
    zPlayer *t118;
    float v24;
    zCamBlendValues *t121;
    float t124;
    float v26;
    float v31;
    zCamBlendValues *t129;
    float t132;
    float v33;
    float t1;
    float t19;
    float length;
    float t25;
    float t29;
    float t44;
    float autoTheta;
    float t49;
    float diffAngle;
    float autoPhi;
    float t57;
    float t61;
    float t76;
    float v10;
    float t81;
    float v11;
    float v15;
    float t89;
    float t93;
    float t108;
    float v18;
    float t113;
    float v19;
    float t119;
    float t122;
    float v25;
    float t127;
    float t130;
    float v32;
    float t4;
    float t34;
    float t43;
    float t66;
    float t75;
    float t98;
    float t107;
    float t32;
    float t39;
    float t64;
    float t71;
    float t96;
    float t103;
    float t30;
    float v3;
    float t62;
    float v8;
    float t94;
    float v16;
    float t33;
    float t65;
    float t97;
    a8.origin = a5;
    t1 = a8.origin.y + this->getCurrentDefaultHeight();
    t2 = a1.loc.y;
    t3 = a1.loc.z;
    t4 = (float)a1.loc.x;
    a8.origin.y = t1;
    t7 = (float)t2;
    a8.loc = a1.loc;
    t9 = t4 - a8.origin.x;
    t10 = (float)t3 - a8.origin.z;
    t11 = t10 * t10 + (t9 * t9 + (t7 - t1) * (t7 - t1));
    a8.dist = t11 * xrsqrt(t11);
    t12 = (float)atan2(t9, t10);
    a8.theta = xAngleClampFast(t12);
    t13 = (t7 - t1) / a8.dist;
    if (t13 > 1.0f) {
        v1 = 1.0f;
    } else {
        v1 = t13;
    }
    if (v1 < -1.0f) {
        v2 = -1.0f;
    } else {
        v2 = v1;
    }
    asin(v2);
    t14 = a2.phi;
    a8.phi = t14;
    t15 = a2.dist;
    a8.dist = t15;
    t16 = a8.theta;
    t17 = t15 * (float)cos(t14);
    a8.loc.x = t17 * (float)sin(t16) + a8.origin.x;
    a8.loc.y = t15 * (float)sin(t14) + a8.origin.y;
    t18 = a6.x * a6.x + a6.z * a6.z;
    a8.loc.z = t17 * (float)cos(t16) + a8.origin.z;
    a8.pitch = 0.0f;
    a8.yaw = 0.0f;
    t19 = t18 * xrsqrt(t18);
    t20 = t19 / a0;
    if (!a2.userPlaced) {
        t21 = xglobals->players.playerArray[*(int *)((char *)*a3 + 0x50)];
        if (t20 <= 1.0f) {
            if (t21 && !t21->eName && *(unsigned char *)((char *)t21 + 0x15a3)) {
                if (t19 > 0.1f) {
                    t22 = a6.y;
                    t23 = a6.z;
                    playerDir.x = a6.x;
                    playerDir.y = t22;
                    playerDir.z = t23;
                    length = t19;
                } else {
                    t24 = t21->frame->mat.at.z;
                    t25 = t21->frame->mat.at.x;
                    t26 = t24 * t24;
                    t27 = t21->frame->mat.at.y;
                    playerDir.x = t25;
                    t28 = t25 * t25 + t26;
                    playerDir.y = t27;
                    playerDir.z = t24;
                    t29 = t28 * xrsqrt(t28);
                    length = t29;
                }
                if (length > 0.1f) {
                    t30 = 1.0f / length;
                    t31 = a1.origin.x - a1.loc.x;
                    t32 = playerDir.x * t30;
                    t33 = a1.origin.y - a1.loc.y;
                    t34 = playerDir.y * t30;
                    t35 = playerDir.z * t30;
                    *(float *)((char *)&cameraDir + 0x8) = a1.origin.z - a1.loc.z;
                    t36 = cameraDir.z;
                    *((float *)&cameraDir) = t31;
                    t37 = cameraDir.x * cameraDir.x + t36 * t36;
                    playerDir.x = t32;
                    playerDir.y = t34;
                    playerDir.z = t35;
                    *(float *)((char *)&cameraDir + 0x4) = t33;
                    t38 = t37 * xrsqrt(t37);
                    if (t38 > 0.1f) {
                        t39 = 1.0f / t38;
                        t40 = playerDir.z;
                        t41 = playerDir.x;
                        t42 = cameraDir.z * t39;
                        t43 = cameraDir.x * t39;
                        t44 = cameraDir.y * t39;
                        cameraDir.z = t42;
                        t45 = t42 * t40;
                        cameraDir.x = t43;
                        t46 = t43 * t41 + t45;
                        cameraDir.y = t44;
                        if (t46 < 0.9659f) {
                            t47 = (t46 - 0.9659f) / -1.9659f;
                            if (t47 < 1.0f) {
                                v3 = t47;
                            } else {
                                v3 = 1.0f;
                            }
                            if (0.0f > v3) {
                                autoTheta = 0.0f;
                            } else {
                                if (t47 < 1.0f) {
                                    v4 = t47;
                                } else {
                                    v4 = 1.0f;
                                }
                                autoTheta = v4;
                            }
                            t48 = this->blendValues;
                            t49 = autoTheta * t48->input.input_theta_max;
                            if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                                diffAngle = -t49;
                            } else {
                                diffAngle = t49;
                            }
                            t50 = t48->input.blend_vmax;
                            t51 = 60.0f * t48->input.blend_scale * a0;
                            if (t51 < 1.0f) {
                                v5 = t51;
                            } else {
                                v5 = 1.0f;
                            }
                            t52 = 60.0f * t50 * a0;
                            t53 = v5 * (diffAngle - a7.auto_theta);
                            if (t53 > t52) {
                                v7 = t52;
                            } else {
                                if (t53 < -t52) {
                                    v6 = -t52;
                                } else {
                                    v6 = t53;
                                }
                                v7 = v6;
                            }
                            a7.auto_theta = a7.auto_theta + v7;
                        } else {
                            a7.auto_theta = 0.0f;
                        }
                    } else {
                        a7.auto_theta = 0.0f;
                    }
                } else {
                    a7.auto_theta = 0.0f;
                }
            } else {
                if (a2.idleTimer > 0.0001f) {
                    if (t19 > 0.1f) {
                        t54 = a6.y;
                        t55 = a6.z;
                        playerDir.x = a6.x;
                        playerDir.y = t54;
                        playerDir.z = t55;
                        autoPhi = t19;
                    } else {
                        t56 = t21->frame->mat.at.z;
                        t57 = t21->frame->mat.at.x;
                        t58 = t56 * t56;
                        t59 = t21->frame->mat.at.y;
                        playerDir.x = t57;
                        t60 = t57 * t57 + t58;
                        playerDir.y = t59;
                        playerDir.z = t56;
                        t61 = t60 * xrsqrt(t60);
                        autoPhi = t61;
                    }
                    if (autoPhi > 0.1f) {
                        t62 = 1.0f / autoPhi;
                        t63 = a1.origin.x - a1.loc.x;
                        t64 = playerDir.x * t62;
                        t65 = a1.origin.y - a1.loc.y;
                        t66 = playerDir.y * t62;
                        t67 = playerDir.z * t62;
                        *(float *)((char *)&cameraDir + 0x8) = a1.origin.z - a1.loc.z;
                        t68 = cameraDir.z;
                        *((float *)&cameraDir) = t63;
                        t69 = cameraDir.x * cameraDir.x + t68 * t68;
                        playerDir.x = t64;
                        playerDir.y = t66;
                        playerDir.z = t67;
                        *(float *)((char *)&cameraDir + 0x4) = t65;
                        t70 = t69 * xrsqrt(t69);
                        if (t70 > 0.1f) {
                            t71 = 1.0f / t70;
                            t72 = playerDir.z;
                            t73 = playerDir.x;
                            t74 = cameraDir.z * t71;
                            t75 = cameraDir.x * t71;
                            t76 = cameraDir.y * t71;
                            cameraDir.z = t74;
                            t77 = t74 * t72;
                            cameraDir.x = t75;
                            t78 = t75 * t73 + t77;
                            cameraDir.y = t76;
                            if (t78 < 0.9659f) {
                                t79 = (t78 - 0.9659f) / -1.9659f;
                                if (t79 < 1.0f) {
                                    v8 = t79;
                                } else {
                                    v8 = 1.0f;
                                }
                                if (0.0f > v8) {
                                    v10 = 0.0f;
                                } else {
                                    if (t79 < 1.0f) {
                                        v9 = t79;
                                    } else {
                                        v9 = 1.0f;
                                    }
                                    v10 = v9;
                                }
                                t80 = this->blendValues;
                                t81 = v10 * t80->input.input_theta_max;
                                if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                                    v11 = -t81;
                                } else {
                                    v11 = t81;
                                }
                                t82 = t80->input.blend_vmax;
                                t83 = 60.0f * t80->input.blend_scale * a0;
                                if (t83 < 1.0f) {
                                    v12 = t83;
                                } else {
                                    v12 = 1.0f;
                                }
                                t84 = 60.0f * t82 * a0;
                                t85 = v12 * (v11 - a7.auto_theta);
                                if (t85 > t84) {
                                    v14 = t84;
                                } else {
                                    if (t85 < -t84) {
                                        v13 = -t84;
                                    } else {
                                        v13 = t85;
                                    }
                                    v14 = v13;
                                }
                                a7.auto_theta = a7.auto_theta + v14;
                            } else {
                                a7.auto_theta = 0.0f;
                            }
                        } else {
                            a7.auto_theta = 0.0f;
                        }
                    } else {
                        a7.auto_theta = 0.0f;
                    }
                } else {
                    a7.auto_theta = 0.0f;
                }
            }
        } else {
            if (t19 > 0.1f) {
                t86 = a6.y;
                t87 = a6.z;
                playerDir.x = a6.x;
                playerDir.y = t86;
                playerDir.z = t87;
                v15 = t19;
            } else {
                t88 = t21->frame->mat.at.z;
                t89 = t21->frame->mat.at.x;
                t90 = t88 * t88;
                t91 = t21->frame->mat.at.y;
                playerDir.x = t89;
                t92 = t89 * t89 + t90;
                playerDir.y = t91;
                playerDir.z = t88;
                t93 = t92 * xrsqrt(t92);
                v15 = t93;
            }
            if (v15 > 0.1f) {
                t94 = 1.0f / v15;
                t95 = a1.origin.x - a1.loc.x;
                t96 = playerDir.x * t94;
                t97 = a1.origin.y - a1.loc.y;
                t98 = playerDir.y * t94;
                t99 = playerDir.z * t94;
                *(float *)((char *)&cameraDir + 0x8) = a1.origin.z - a1.loc.z;
                t100 = cameraDir.z;
                *((float *)&cameraDir) = t95;
                t101 = cameraDir.x * cameraDir.x + t100 * t100;
                playerDir.x = t96;
                playerDir.y = t98;
                playerDir.z = t99;
                *(float *)((char *)&cameraDir + 0x4) = t97;
                t102 = t101 * xrsqrt(t101);
                if (t102 > 0.1f) {
                    t103 = 1.0f / t102;
                    t104 = playerDir.z;
                    t105 = playerDir.x;
                    t106 = cameraDir.z * t103;
                    t107 = cameraDir.x * t103;
                    t108 = cameraDir.y * t103;
                    cameraDir.z = t106;
                    t109 = t106 * t104;
                    cameraDir.x = t107;
                    t110 = t107 * t105 + t109;
                    cameraDir.y = t108;
                    if (t110 < 0.9659f) {
                        t111 = (t110 - 0.9659f) / -1.9659f;
                        if (t111 < 1.0f) {
                            v16 = t111;
                        } else {
                            v16 = 1.0f;
                        }
                        if (0.0f > v16) {
                            v18 = 0.0f;
                        } else {
                            if (t111 < 1.0f) {
                                v17 = t111;
                            } else {
                                v17 = 1.0f;
                            }
                            v18 = v17;
                        }
                        t112 = this->blendValues;
                        t113 = v18 * t112->input.input_theta_max;
                        if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                            v19 = -t113;
                        } else {
                            v19 = t113;
                        }
                        t114 = t112->input.blend_vmax;
                        t115 = 60.0f * t112->input.blend_scale * a0;
                        if (t115 < 1.0f) {
                            v20 = t115;
                        } else {
                            v20 = 1.0f;
                        }
                        t116 = 60.0f * t114 * a0;
                        t117 = v20 * (v19 - a7.auto_theta);
                        if (t117 > t116) {
                            v22 = t116;
                        } else {
                            if (t117 < -t116) {
                                v21 = -t116;
                            } else {
                                v21 = t117;
                            }
                            v22 = v21;
                        }
                        a7.auto_theta = a7.auto_theta + v22;
                    } else {
                        a7.auto_theta = 0.0f;
                    }
                } else {
                    a7.auto_theta = 0.0f;
                }
            } else {
                a7.auto_theta = 0.0f;
            }
        }
    } else {
        a7.auto_theta = 0.0f;
    }
    t118 = xglobals->players.playerArray[*(int *)((char *)*a3 + 0x50)];
    if (t20 <= 1.0f && a2.idleTimer <= 0.0001f) {
        a7.auto_phi = 0.0f;
    } else {
        if (t118 && !t118->eName && *(unsigned char *)((char *)t118 + 0x15a3)) {
            t119 = 0.2268928f - a8.phi;
            if (fabsf(t119) > 0.08726646f) {
                t120 = (fabsf(t119) - 0.08726646f) / 1.4835299f;
                if (t120 < 1.0f) {
                    relDir = t120;
                } else {
                    relDir = 1.0f;
                }
                if (0.0f > relDir) {
                    v24 = 0.0f;
                } else {
                    if (t120 < 1.0f) {
                        v23 = t120;
                    } else {
                        v23 = 1.0f;
                    }
                    v24 = v23;
                }
                t121 = this->blendValues;
                t122 = v24 * t121->input.input_phi_max;
                if (t119 < 0.0f) {
                    v25 = -t122;
                } else {
                    v25 = t122;
                }
                t123 = t121->input.blend_vmax;
                t124 = 60.0f * t121->input.blend_scale * a0;
                if (t124 < 1.0f) {
                    v26 = t124;
                } else {
                    v26 = 1.0f;
                }
                t125 = 60.0f * t123 * a0;
                t126 = v26 * (v25 - a7.auto_phi);
                if (t126 > t125) {
                    v28 = t125;
                } else {
                    if (t126 < -t125) {
                        v27 = -t125;
                    } else {
                        v27 = t126;
                    }
                    v28 = v27;
                }
                a7.auto_phi = a7.auto_phi + v28;
            } else {
                a7.auto_phi = 0.0f;
            }
        } else {
            if (!a2.doCloseup) {
                t127 = 0.2268928f - a8.phi;
                if (fabsf(t127) > 0.08726646f) {
                    t128 = (fabsf(t127) - 0.08726646f) / 1.4835299f;
                    if (t128 < 1.0f) {
                        v29 = t128;
                    } else {
                        v29 = 1.0f;
                    }
                    if (0.0f > v29) {
                        v31 = 0.0f;
                    } else {
                        if (t128 < 1.0f) {
                            v30 = t128;
                        } else {
                            v30 = 1.0f;
                        }
                        v31 = v30;
                    }
                    t129 = this->blendValues;
                    t130 = v31 * t129->input.input_phi_max;
                    if (t127 < 0.0f) {
                        v32 = -t130;
                    } else {
                        v32 = t130;
                    }
                    t131 = t129->input.blend_vmax;
                    t132 = 60.0f * t129->input.blend_scale * a0;
                    if (t132 < 1.0f) {
                        v33 = t132;
                    } else {
                        v33 = 1.0f;
                    }
                    t133 = 60.0f * t131 * a0;
                    t134 = v33 * (v32 - a7.auto_phi);
                    if (t134 > t133) {
                        v35 = t133;
                    } else {
                        if (t134 < -t133) {
                            v34 = -t133;
                        } else {
                            v34 = t134;
                        }
                        v35 = v34;
                    }
                    a7.auto_phi = a7.auto_phi + v35;
                } else {
                    a7.auto_phi = 0.0f;
                }
            } else {
                a7.auto_phi = 0.0f;
            }
        }
    }
}
#endif

// 0x8009DC40, size 0x294, line 918
static inline float apply_input_inl1(const float &p1253, float p1254) {
    return 60.0f * p1254 * p1253;
}
static inline float apply_input_inl2(zCamFollow *p1550) {
    return p1550->blendValues->rest.phi_scale;
}
static inline void apply_input_inl3(float p1655, float p1656, zCamBlendValues *p1657, float p1658, float &p1659, float &p1660) {
    if (p1656 < 1.0f) {
        p1660 = p1658;
        p1659 = 60.0f * p1657->input.input_theta_scale * p1655;
    } else {
        float v2 = p1658;
        p1659 = 1.0f;
        p1660 = v2;
    }
}
static inline float apply_input_inl4(float p2497) {
    return (float)ceil(p2497);
}
void zCamFollow::apply_input(float dt, const zCamRestConfig &restConfig, zCamBasis &basis, zCamVelocity &a3) {
    float p781;
    float theta;
    float p403;
    if (fabsf(theta = a3.theta) > fabsf(a3.auto_theta)) {
        theta = theta;
    } else {
        float p2297 = a3.auto_theta;
        theta = p2297;
    }
    if (theta == 0.0f && basis.phi == restConfig.phi) {
        return;
    }
    float t9;
    if (0.0f != theta) {
        float goalTheta;
        float v1;
        goalTheta = theta < 0.0f ? basis.theta - 3.1415927f : 3.1415927f + basis.theta;
        float t1 = this->blendValues->input.input_theta_vmax * (float)__fabs(theta);
        float p1380 = (float)this->blendValues->input.input_theta_scale * 60.0f * dt;
        p403 = p1380;
        apply_input_inl3(dt, p403, this->blendValues, t1, theta, v1);
        float p549 = 60.0f * v1;
        float v3 = theta * (goalTheta - basis.theta);
        float p747 = p549 * dt;
        if (v3 > p747) {
            float p326;
            v3 = p326 = apply_input_inl1(dt, v1);
        } else if (v3 < -apply_input_inl1(dt, v1)) {
            v3 = -apply_input_inl1(dt, v1);
        }
        p781 = (&(const zCamBasis &)basis)->theta;
        float t2 = p781;
        float t3 = t2 + v3;
        basis.theta = t3;
        float t4 = 0.15915494f * (t2 + v3);
        float v4;
        if (t4 < 0.0f) {
            t1 = 6.2831855f * (1.0f + (t4 - apply_input_inl4(t4)));
            v4 = t1;
        } else if (t4 >= 1.0f) {
            double t6;
            const double p2614 = floor(t4);
            v4 = 6.2831855f * (t4 - (float)p2614);
        } else {
            v4 = t3;
        }
        basis.theta = v4;
    }
    if (!(((const zCamBasis &)basis).phi == restConfig.phi)) {
        zCamDriver::pc_interp1d(basis.phi, (float)restConfig.phi, dt, apply_input_inl2(this));
    }
    float t7 = basis.phi;
    dt = basis.dist;
    const float t8 = basis.theta;
    t9 = dt * xcos(t7);
    xVec3 *p1526 = &basis.origin;
    xVec3 *p2204 = &basis.loc;
    p2204->x = sinf(t8) * t9 + p1526->x;
    float p1691 = dt * sinf(t7) + p1526->y;
    p2204->y = p1691;
    p2204->z = t9 * xcos(t8) + (&basis.origin)->z;
}

// 0x8009DEE0, size 0x1304, line 950
// TODO: bool zCamFollow::update_collision(float, const zCamBasis &, const zCamRayHelper::rayInfo, zCamRestConfig &, zCamBasis &, zCamVelocity &, bool &)
//   locals: bool isOccluded; float minDist; float absMinDist; float maxDist; bool userPushIn; bool userPushOut; bool userP
//           ushUp; bool collidedBehind; xVec3 viewNorm; float minBehindDistance; zCamRayHelper::rayInfo backRay; xVec3 up;
//            xVec3 right; float deltaTheta; float deltaThetaLong; float deltaPhi; float deltaPhiLong; int deltaThetaCount;
//            int deltaThetaLongCount; int deltaPhiCount; int deltaPhiLongCount; xVec3 approachTheta; xVec3 approachPhi; fl
//           oat restDist; zCamRayHelper::rayInfo rayRight; zCamRayHelper::rayInfo rayLeft; zCamRayHelper::rayInfo rayUp; z
//           CamRayHelper::rayInfo rayDown; float coneRayLength; xVec3 coneEndpoint; float newDist; zCamRayHelper::rayInfo 
//           basisRay; int playerIdx; zCamRayHelper::rayInfo targetRay; xVec3 approachDown; xVec3 approachUp; xVec3 approac
//           hLeft; xVec3 approachRight; float phi; float theta; float endPointDist; bool phiPushOut; bool phiPushIn; bool 
//           thetaPushOut; bool thetaPushIn; float saveInputPhi; float saveInputTheta; float newPhiLong; float newPhi; floa
//           t newThetaLong; float newTheta; float alen; float z; float x; float dist; xVec3 isectDir; xVec3 isectPoint

#ifdef NON_MATCHING
// 0x8009F3A0, size 0xAB0, line 1457. Compiles, but does not match the original code.
bool zCamFollow::update_occlude(float dt, const zCamBasis &basis, zCamRestConfig &restConfig, zCamBasis &goalBasis, xVec3 &occludeTarget) {
int d__ __attribute__((aligned(16))); (void)d__;
    float hitDist;
    xVec3 goalPoint;
    xVec3 newPoint;
    xVec3 oldPoint;
    xVec3 historyPoint;
    xVec3 targetPoint;
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    float t1;
    float yLimit;
    float v82;
    float v58;
    float v56;
    float v32;
    float t57;
    float t100;
    float t141;
    int index;
    int v81;
    int v57;
    int v55;
    int v31;
    int v30;
    int v54;
    int v80;
    float t6;
    float t7;
    float v7;
    float t73;
    float t116;
    float t157;
    float t48;
    float t62;
    float t91;
    float t105;
    float t132;
    float t146;
    float t47;
    float t72;
    float t90;
    float t115;
    float t131;
    float t156;
    float t46;
    float t66;
    float t89;
    float t109;
    float t130;
    float t150;
    float t16;
    float t18;
    float t20;
    float t34;
    float t50;
    float t54;
    float t67;
    float t93;
    float t97;
    float t110;
    float t134;
    float t138;
    float t151;
    bool v4;
    xVec3 *v6;
    int t2;
    int v5;
    float t3;
    float t4;
    float t5;
    int v8;
    xVec3 *v10;
    int t8;
    int v9;
    float t9;
    bool t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t17;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    bool t33;
    float t35;
    float t36;
    float t37;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float v17;
    float v16;
    float v15;
    float t44;
    float distTweak;
    float v11;
    float prevYLimit;
    float t45;
    float v12;
    float v14;
    float v13;
    float v18;
    double t49;
    double t51;
    double t52;
    double t53;
    float t55;
    bool t56;
    bool t58;
    float v19;
    float t59;
    float t60;
    float t61;
    float t63;
    float t64;
    float t65;
    float t68;
    float t69;
    float t70;
    float t71;
    float t74;
    double t75;
    float t76;
    float t77;
    float t78;
    float v20;
    float v21;
    double t79;
    float t80;
    float v22;
    float t81;
    float v23;
    float v25;
    float v24;
    float v26;
    float t82;
    float v27;
    float v29;
    float v28;
    float t83;
    float t84;
    float t85;
    float t86;
    float v41;
    float v40;
    float v39;
    float t87;
    float v33;
    float v35;
    float v34;
    float t88;
    float v36;
    float v38;
    float v37;
    float v42;
    double t92;
    double t94;
    double t95;
    double t96;
    float t98;
    bool t99;
    bool t101;
    float v43;
    float t102;
    float t103;
    float t104;
    float t106;
    float t107;
    float t108;
    float t111;
    float t112;
    float t113;
    float t114;
    float t117;
    double t118;
    float t119;
    float t120;
    float t121;
    float v44;
    float v45;
    double t122;
    float t123;
    float v46;
    float t124;
    float v47;
    float v49;
    float v48;
    float v50;
    float t125;
    float v51;
    float v53;
    float v52;
    float t126;
    float t127;
    float v67;
    float v66;
    float v65;
    float t128;
    float v59;
    float v61;
    float v60;
    float t129;
    float v62;
    float v64;
    float v63;
    float v68;
    double t133;
    double t135;
    double t136;
    double t137;
    float t139;
    bool t140;
    bool t142;
    float v69;
    float t143;
    float t144;
    float t145;
    float t147;
    float t148;
    float t149;
    float t152;
    float t153;
    float t154;
    float t155;
    float t158;
    double t159;
    float t160;
    float t161;
    float t162;
    float v70;
    float v71;
    double t163;
    float t164;
    float v72;
    float t165;
    float v73;
    float v75;
    float v74;
    float v76;
    float t166;
    float v77;
    float v79;
    float v78;
    float t167;
    float t168;
    bool t169;
    t1 = 1000.0f + basis.origin.y;
    if (-this->targetHistory.indexCount >= 0) {
        v4 = false;
    } else {
        v4 = false;
    }
    if (!v4) {
        v6 = &this->targetHistory.lastKnownLoc;
    } else {
        t2 = v4 + this->targetHistory.lastIndex + 1;
        if (t2 < 0) {
            v5 = t2 + 32;
        } else {
            v5 = t2;
        }
        v6 = (xVec3 *)(((char *)this + v5 * 12) + 696);
    }
    t3 = *(int *)v6;
    t4 = *(int *)((char *)v6 + 0x4);
    t5 = *(int *)((char *)v6 + 0x8);
    *((int *)&targetPoint) = t3;
    *(int *)((char *)&targetPoint + 0x4) = t4;
    *(int *)((char *)&targetPoint + 0x8) = t5;
    t6 = targetPoint.x;
    *((int *)&historyPoint) = t3;
    t7 = targetPoint.z;
    *(int *)((char *)&historyPoint + 0x4) = t4;
    *(int *)((char *)&historyPoint + 0x8) = t5;
    v7 = t7;
    yLimit = t1;
    index = -1;
    while (index > -this->targetHistory.indexCount) {
        occludeTarget.x = historyPoint.x;
        occludeTarget.y = historyPoint.y;
        occludeTarget.z = historyPoint.z;
        if (index <= 0 && index > -this->targetHistory.indexCount) {
            v8 = index;
        } else {
            v8 = 0;
        }
        if (!v8) {
            v10 = &this->targetHistory.lastKnownLoc;
        } else {
            t8 = v8 + this->targetHistory.lastIndex + 1;
            if (t8 < 0) {
                v9 = t8 + 32;
            } else {
                v9 = t8;
            }
            v10 = (xVec3 *)(((char *)this + v9 * 12) + 696);
        }
        t9 = *(int *)v10;
        *(int *)((char *)&oldPoint + 0x4) = *(int *)((char *)v10 + 0x4);
        *((int *)&oldPoint) = t9;
        *(int *)((char *)&oldPoint + 0x8) = *(int *)((char *)v10 + 0x8);
        t10 = zCamDriver::CastCameraRay(&oldPoint, &historyPoint, hitDist, 0.0f);
        if (!t10) {
            t11 = oldPoint.z;
            t12 = t11 - v7;
            t13 = oldPoint.y;
            t14 = oldPoint.x - t6;
            historyPoint.x = oldPoint.x;
            t16 = t14 * t14 + t12 * t12;
            historyPoint.y = t13;
            historyPoint.z = t11;
            t17 = xrsqrt(t16);
            t18 = t16 * t17;
            t20 = 0.2f + (4.0f + sCamTweakDistMultCur);
            if (t18 < t20) {
                if (t18 >= 0.01f) {
                    t21 = 1.0f / t18;
                    t22 = targetPoint.z;
                    t23 = oldPoint.z - t22;
                    t24 = targetPoint.x;
                    t25 = oldPoint.y;
                    t26 = targetPoint.y;
                    *((float *)&newPoint) = oldPoint.x - t24;
                    t27 = t25 - t26;
                    t28 = oldPoint.y;
                    *(float *)((char *)&newPoint + 0x8) = t23;
                    t29 = newPoint.x * t21;
                    t30 = newPoint.z * t21;
                    *(float *)((char *)&newPoint + 0x4) = t27;
                    t31 = t29 * t20;
                    newPoint.y = t28;
                    t32 = t30 * t20 + t22;
                    newPoint.x = t31 + t24;
                    newPoint.z = t32;
                    t33 = zCamDriver::CastCameraRay(&oldPoint, &newPoint, hitDist, 0.0f);
                    if (t33) {
                        t34 = t18 + hitDist - 0.2f;
                        if (t34 >= 1.6f) {
                            t35 = 1.0f / t18;
                            t36 = oldPoint.z;
                            t37 = (newPoint.z - t36) * t35 * t34;
                            t38 = (newPoint.y - oldPoint.y) * t35 * t34 + oldPoint.y;
                            newPoint.x = (newPoint.x - oldPoint.x) * t35 * t34 + oldPoint.x;
                            t39 = t37 + t36;
                            newPoint.y = t38;
                            newPoint.z = t39;
                            t40 = newPoint.y;
                            t41 = newPoint.z;
                            oldPoint.x = newPoint.x;
                            oldPoint.y = t40;
                            oldPoint.z = t41;
                            t42 = *(int *)((char *)&oldPoint + 0x4);
                            t43 = *(int *)((char *)&oldPoint + 0x8);
                            *((int *)&goalPoint) = *((int *)&oldPoint);
                            *(int *)((char *)&goalPoint + 0x4) = t42;
                            *(int *)((char *)&goalPoint + 0x8) = t43;
                            if (t34 < 3.5f) {
                                v17 = -1.0f;
                            } else {
                                if (t34 > 8.5f) {
                                    v16 = 1.0f;
                                } else {
                                    if (t34 < 4.0f) {
                                        t44 = (t34 - 3.5f) / 0.5f;
                                        if (t44 < 1.0f) {
                                            distTweak = t44;
                                        } else {
                                            distTweak = 1.0f;
                                        }
                                        if (0.0f > distTweak) {
                                            v11 = 0.0f;
                                        } else {
                                            if (t44 < 1.0f) {
                                                prevYLimit = t44;
                                            } else {
                                                prevYLimit = 1.0f;
                                            }
                                            v11 = prevYLimit;
                                        }
                                        v15 = -1.0f + v11;
                                    } else {
                                        t45 = (t34 - 4.0f) / 4.5f;
                                        if (t45 < 1.0f) {
                                            v12 = t45;
                                        } else {
                                            v12 = 1.0f;
                                        }
                                        if (0.0f > v12) {
                                            v14 = 0.0f;
                                        } else {
                                            if (t45 < 1.0f) {
                                                v13 = t45;
                                            } else {
                                                v13 = 1.0f;
                                            }
                                            v14 = v13;
                                        }
                                        v15 = v14;
                                    }
                                    v16 = v15;
                                }
                                v17 = v16;
                            }
                            tmp1.x = 0.0f;
                            tmp1.y = 0.0f;
                            tmp1.z = 0.0f;
                            tmp2.x = 0.0f;
                            if (v17 >= 0.0f) {
                                v18 = 0.9773843f;
                            } else {
                                v18 = 0.34906584f;
                            }
                            t46 = (float)t34;
                            tmp2.z = t34;
                            t47 = v17 * v18 + 0.2268928f;
                            t48 = tmp2.x;
                            tmp2.y = t47;
                            t49 = cos(t47);
                            t50 = t46 * (float)t49;
                            t51 = sin(t48);
                            tmp3.x = t50 * (float)t51 + tmp1.x;
                            t52 = sin(t47);
                            tmp3.y = t46 * (float)t52 + tmp1.y;
                            t53 = cos(t48);
                            t54 = tmp3.y;
                            tmp3.z = t50 * (float)t53 + tmp1.z;
                            t55 = this->getCurrentDefaultHeight();
                            goalPoint.y = goalPoint.y + (t54 + t55 - 0.5f);
                            t56 = zCamDriver::CastCameraRay(&oldPoint, &goalPoint, hitDist, 0.0f);
                            if (t56) {
                                goalPoint.y = oldPoint.y + hitDist - 0.2f;
                            }
                            t57 = goalPoint.y;
                            if (t57 >= oldPoint.y) {
                                if (yLimit > oldPoint.y && t57 > yLimit) {
                                    goalPoint.y = yLimit;
                                }
                                t58 = zCamDriver::CastCameraRay(&basis.loc, &goalPoint, hitDist, 0.0f);
                                if (!t58) {
                                    goalBasis.loc = basis.loc;
                                    if (60.0f * 0.7f * dt < 1.0f) {
                                        v19 = 60.0f * 0.7f * dt;
                                    } else {
                                        v19 = 1.0f;
                                    }
                                    t59 = (goalPoint.y - goalBasis.loc.y) * v19;
                                    t60 = (goalPoint.x - goalBasis.loc.x) * v19;
                                    t61 = (goalPoint.z - goalBasis.loc.z) * v19;
                                    t62 = t61 * t61 + (t60 * t60 + t59 * t59);
                                    t63 = xrsqrt(t62);
                                    if (t62 * t63 > 60.0f * 0.5f * dt) {
                                    }
                                    t64 = goalBasis.loc.y + t59;
                                    t65 = goalBasis.loc.x + t60;
                                    t66 = t64 - goalBasis.origin.y;
                                    t67 = t65 - goalBasis.origin.x;
                                    t68 = t66 * t66;
                                    t69 = goalBasis.origin.z;
                                    t70 = goalBasis.loc.z + t61;
                                    goalBasis.loc.x = t65;
                                    t71 = t67 * t67 + t68;
                                    t72 = t70 - t69;
                                    goalBasis.loc.y = t64;
                                    goalBasis.loc.z = t70;
                                    t73 = t72 * t72 + t71;
                                    t74 = xrsqrt(t73);
                                    goalBasis.dist = t73 * t74;
                                    t75 = atan2(t67, t72);
                                    t76 = (float)t75;
                                    t77 = xAngleClampFast(t76);
                                    t78 = t66 / goalBasis.dist;
                                    goalBasis.theta = t77;
                                    if (t78 > 1.0f) {
                                        v20 = 1.0f;
                                    } else {
                                        v20 = t78;
                                    }
                                    if (v20 < -1.0f) {
                                        v21 = -1.0f;
                                    } else {
                                        v21 = v20;
                                    }
                                    t79 = asin(v21);
                                    t80 = (float)t79;
                                    goalBasis.phi = t80;
                                    if (restConfig.doCloseup) {
                                        if (t80 > 0.017453292f) {
                                            v22 = (t80 - 0.017453292f) / 1.1868238f;
                                        } else {
                                            v22 = (t80 - 0.017453292f) / 0.13962634f;
                                        }
                                        t81 = (float)(double)v22;
                                        restConfig.vOffset = v22;
                                        if (t81 < 1.0f) {
                                            v23 = t81;
                                        } else {
                                            v23 = 1.0f;
                                        }
                                        if (-1.0f > v23) {
                                            v25 = -1.0f;
                                        } else {
                                            if (restConfig.vOffset < 1.0f) {
                                                v24 = restConfig.vOffset;
                                            } else {
                                                v24 = 1.0f;
                                            }
                                            v25 = v24;
                                        }
                                        restConfig.vOffset = v25;
                                    } else {
                                        if (t80 > 0.2268928f) {
                                            v26 = (t80 - 0.2268928f) / 0.9773843f;
                                        } else {
                                            v26 = (t80 - 0.2268928f) / 0.34906584f;
                                        }
                                        t82 = (float)(double)v26;
                                        restConfig.vOffset = v26;
                                        if (t82 < 1.0f) {
                                            v27 = t82;
                                        } else {
                                            v27 = 1.0f;
                                        }
                                        if (-1.0f > v27) {
                                            v29 = -1.0f;
                                        } else {
                                            if (restConfig.vOffset < 1.0f) {
                                                v28 = restConfig.vOffset;
                                            } else {
                                                v28 = 1.0f;
                                            }
                                            v29 = v28;
                                        }
                                        restConfig.vOffset = v29;
                                    }
                                    restConfig.holdStill = true;
                                    return false;
                                }
                                v30 = index - 1;
                            } else {
                                v30 = index - 1;
                            }
                            v31 = v30;
                            v32 = t57;
                        } else {
                            v31 = index - 1;
                            v32 = yLimit;
                        }
                        v55 = v31;
                        v56 = v32;
                    } else {
                        t83 = newPoint.y;
                        t84 = newPoint.z;
                        oldPoint.x = newPoint.x;
                        oldPoint.y = t83;
                        oldPoint.z = t84;
                        t85 = *(int *)((char *)&oldPoint + 0x4);
                        t86 = *(int *)((char *)&oldPoint + 0x8);
                        *((int *)&goalPoint) = *((int *)&oldPoint);
                        *(int *)((char *)&goalPoint + 0x4) = t85;
                        *(int *)((char *)&goalPoint + 0x8) = t86;
                        if (t20 < 3.5f) {
                            v41 = -1.0f;
                        } else {
                            if (t20 > 8.5f) {
                                v40 = 1.0f;
                            } else {
                                if (t20 < 4.0f) {
                                    t87 = (t20 - 3.5f) / 0.5f;
                                    if (t87 < 1.0f) {
                                        v33 = t87;
                                    } else {
                                        v33 = 1.0f;
                                    }
                                    if (0.0f > v33) {
                                        v35 = 0.0f;
                                    } else {
                                        if (t87 < 1.0f) {
                                            v34 = t87;
                                        } else {
                                            v34 = 1.0f;
                                        }
                                        v35 = v34;
                                    }
                                    v39 = -1.0f + v35;
                                } else {
                                    t88 = (t20 - 4.0f) / 4.5f;
                                    if (t88 < 1.0f) {
                                        v36 = t88;
                                    } else {
                                        v36 = 1.0f;
                                    }
                                    if (0.0f > v36) {
                                        v38 = 0.0f;
                                    } else {
                                        if (t88 < 1.0f) {
                                            v37 = t88;
                                        } else {
                                            v37 = 1.0f;
                                        }
                                        v38 = v37;
                                    }
                                    v39 = v38;
                                }
                                v40 = v39;
                            }
                            v41 = v40;
                        }
                        tmp1.x = 0.0f;
                        tmp1.y = 0.0f;
                        tmp1.z = 0.0f;
                        tmp2.x = 0.0f;
                        if (v41 >= 0.0f) {
                            v42 = 0.9773843f;
                        } else {
                            v42 = 0.34906584f;
                        }
                        t89 = (float)t20;
                        tmp2.z = t20;
                        t90 = v41 * v42 + 0.2268928f;
                        t91 = tmp2.x;
                        tmp2.y = t90;
                        t92 = cos(t90);
                        t93 = t89 * (float)t92;
                        t94 = sin(t91);
                        tmp3.x = t93 * (float)t94 + tmp1.x;
                        t95 = sin(t90);
                        tmp3.y = t89 * (float)t95 + tmp1.y;
                        t96 = cos(t91);
                        t97 = tmp3.y;
                        tmp3.z = t93 * (float)t96 + tmp1.z;
                        t98 = this->getCurrentDefaultHeight();
                        goalPoint.y = goalPoint.y + (t97 + t98 - 0.5f);
                        t99 = zCamDriver::CastCameraRay(&oldPoint, &goalPoint, hitDist, 0.0f);
                        if (t99) {
                            goalPoint.y = oldPoint.y + hitDist - 0.2f;
                        }
                        t100 = goalPoint.y;
                        if (t100 >= oldPoint.y) {
                            if (yLimit > oldPoint.y && t100 > yLimit) {
                                goalPoint.y = yLimit;
                            }
                            t101 = zCamDriver::CastCameraRay(&basis.loc, &goalPoint, hitDist, 0.0f);
                            if (!t101) {
                                goalBasis.loc = basis.loc;
                                if (60.0f * 0.7f * dt < 1.0f) {
                                    v43 = 60.0f * 0.7f * dt;
                                } else {
                                    v43 = 1.0f;
                                }
                                t102 = (goalPoint.y - goalBasis.loc.y) * v43;
                                t103 = (goalPoint.x - goalBasis.loc.x) * v43;
                                t104 = (goalPoint.z - goalBasis.loc.z) * v43;
                                t105 = t104 * t104 + (t103 * t103 + t102 * t102);
                                t106 = xrsqrt(t105);
                                if (t105 * t106 > 60.0f * 0.5f * dt) {
                                }
                                t107 = goalBasis.loc.y + t102;
                                t108 = goalBasis.loc.x + t103;
                                t109 = t107 - goalBasis.origin.y;
                                t110 = t108 - goalBasis.origin.x;
                                t111 = t109 * t109;
                                t112 = goalBasis.origin.z;
                                t113 = goalBasis.loc.z + t104;
                                goalBasis.loc.x = t108;
                                t114 = t110 * t110 + t111;
                                t115 = t113 - t112;
                                goalBasis.loc.y = t107;
                                goalBasis.loc.z = t113;
                                t116 = t115 * t115 + t114;
                                t117 = xrsqrt(t116);
                                goalBasis.dist = t116 * t117;
                                t118 = atan2(t110, t115);
                                t119 = (float)t118;
                                t120 = xAngleClampFast(t119);
                                t121 = t109 / goalBasis.dist;
                                goalBasis.theta = t120;
                                if (t121 > 1.0f) {
                                    v44 = 1.0f;
                                } else {
                                    v44 = t121;
                                }
                                if (v44 < -1.0f) {
                                    v45 = -1.0f;
                                } else {
                                    v45 = v44;
                                }
                                t122 = asin(v45);
                                t123 = (float)t122;
                                goalBasis.phi = t123;
                                if (restConfig.doCloseup) {
                                    if (t123 > 0.017453292f) {
                                        v46 = (t123 - 0.017453292f) / 1.1868238f;
                                    } else {
                                        v46 = (t123 - 0.017453292f) / 0.13962634f;
                                    }
                                    t124 = (float)(double)v46;
                                    restConfig.vOffset = v46;
                                    if (t124 < 1.0f) {
                                        v47 = t124;
                                    } else {
                                        v47 = 1.0f;
                                    }
                                    if (-1.0f > v47) {
                                        v49 = -1.0f;
                                    } else {
                                        if (restConfig.vOffset < 1.0f) {
                                            v48 = restConfig.vOffset;
                                        } else {
                                            v48 = 1.0f;
                                        }
                                        v49 = v48;
                                    }
                                    restConfig.vOffset = v49;
                                } else {
                                    if (t123 > 0.2268928f) {
                                        v50 = (t123 - 0.2268928f) / 0.9773843f;
                                    } else {
                                        v50 = (t123 - 0.2268928f) / 0.34906584f;
                                    }
                                    t125 = (float)(double)v50;
                                    restConfig.vOffset = v50;
                                    if (t125 < 1.0f) {
                                        v51 = t125;
                                    } else {
                                        v51 = 1.0f;
                                    }
                                    if (-1.0f > v51) {
                                        v53 = -1.0f;
                                    } else {
                                        if (restConfig.vOffset < 1.0f) {
                                            v52 = restConfig.vOffset;
                                        } else {
                                            v52 = 1.0f;
                                        }
                                        v53 = v52;
                                    }
                                    restConfig.vOffset = v53;
                                }
                                restConfig.holdStill = true;
                                return false;
                            }
                            v54 = index - 1;
                        } else {
                            v54 = index - 1;
                        }
                        v55 = v54;
                        v56 = t100;
                    }
                    v57 = v55;
                    v58 = v56;
                } else {
                    v57 = index - 1;
                    v58 = yLimit;
                }
                v81 = v57;
                v82 = v58;
            } else {
                t126 = *(int *)((char *)&oldPoint + 0x4);
                t127 = *(int *)((char *)&oldPoint + 0x8);
                *((int *)&goalPoint) = *((int *)&oldPoint);
                *(int *)((char *)&goalPoint + 0x4) = t126;
                *(int *)((char *)&goalPoint + 0x8) = t127;
                if (t18 < 3.5f) {
                    v67 = -1.0f;
                } else {
                    if (t18 > 8.5f) {
                        v66 = 1.0f;
                    } else {
                        if (t18 < 4.0f) {
                            t128 = (t18 - 3.5f) / 0.5f;
                            if (t128 < 1.0f) {
                                v59 = t128;
                            } else {
                                v59 = 1.0f;
                            }
                            if (0.0f > v59) {
                                v61 = 0.0f;
                            } else {
                                if (t128 < 1.0f) {
                                    v60 = t128;
                                } else {
                                    v60 = 1.0f;
                                }
                                v61 = v60;
                            }
                            v65 = -1.0f + v61;
                        } else {
                            t129 = (t18 - 4.0f) / 4.5f;
                            if (t129 < 1.0f) {
                                v62 = t129;
                            } else {
                                v62 = 1.0f;
                            }
                            if (0.0f > v62) {
                                v64 = 0.0f;
                            } else {
                                if (t129 < 1.0f) {
                                    v63 = t129;
                                } else {
                                    v63 = 1.0f;
                                }
                                v64 = v63;
                            }
                            v65 = v64;
                        }
                        v66 = v65;
                    }
                    v67 = v66;
                }
                tmp1.x = 0.0f;
                tmp1.y = 0.0f;
                tmp1.z = 0.0f;
                tmp2.x = 0.0f;
                if (v67 >= 0.0f) {
                    v68 = 0.9773843f;
                } else {
                    v68 = 0.34906584f;
                }
                t130 = (float)t18;
                tmp2.z = t18;
                t131 = v67 * v68 + 0.2268928f;
                t132 = tmp2.x;
                tmp2.y = t131;
                t133 = cos(t131);
                t134 = t130 * (float)t133;
                t135 = sin(t132);
                tmp3.x = t134 * (float)t135 + tmp1.x;
                t136 = sin(t131);
                tmp3.y = t130 * (float)t136 + tmp1.y;
                t137 = cos(t132);
                t138 = tmp3.y;
                tmp3.z = t134 * (float)t137 + tmp1.z;
                t139 = this->getCurrentDefaultHeight();
                goalPoint.y = goalPoint.y + (t138 + t139 - 0.5f);
                t140 = zCamDriver::CastCameraRay(&oldPoint, &goalPoint, hitDist, 0.0f);
                if (t140) {
                    goalPoint.y = oldPoint.y + hitDist - 0.2f;
                }
                t141 = goalPoint.y;
                if (t141 >= oldPoint.y) {
                    if (yLimit > oldPoint.y && t141 > yLimit) {
                        goalPoint.y = yLimit;
                    }
                    t142 = zCamDriver::CastCameraRay(&basis.loc, &goalPoint, hitDist, 0.0f);
                    if (!t142) {
                        goalBasis.loc = basis.loc;
                        if (60.0f * 0.7f * dt < 1.0f) {
                            v69 = 60.0f * 0.7f * dt;
                        } else {
                            v69 = 1.0f;
                        }
                        t143 = (goalPoint.y - goalBasis.loc.y) * v69;
                        t144 = (goalPoint.x - goalBasis.loc.x) * v69;
                        t145 = (goalPoint.z - goalBasis.loc.z) * v69;
                        t146 = t145 * t145 + (t144 * t144 + t143 * t143);
                        t147 = xrsqrt(t146);
                        if (t146 * t147 > 60.0f * 0.5f * dt) {
                        }
                        t148 = goalBasis.loc.y + t143;
                        t149 = goalBasis.loc.x + t144;
                        t150 = t148 - goalBasis.origin.y;
                        t151 = t149 - goalBasis.origin.x;
                        t152 = t150 * t150;
                        t153 = goalBasis.origin.z;
                        t154 = goalBasis.loc.z + t145;
                        goalBasis.loc.x = t149;
                        t155 = t151 * t151 + t152;
                        t156 = t154 - t153;
                        goalBasis.loc.y = t148;
                        goalBasis.loc.z = t154;
                        t157 = t156 * t156 + t155;
                        t158 = xrsqrt(t157);
                        goalBasis.dist = t157 * t158;
                        t159 = atan2(t151, t156);
                        t160 = (float)t159;
                        t161 = xAngleClampFast(t160);
                        t162 = t150 / goalBasis.dist;
                        goalBasis.theta = t161;
                        if (t162 > 1.0f) {
                            v70 = 1.0f;
                        } else {
                            v70 = t162;
                        }
                        if (v70 < -1.0f) {
                            v71 = -1.0f;
                        } else {
                            v71 = v70;
                        }
                        t163 = asin(v71);
                        t164 = (float)t163;
                        goalBasis.phi = t164;
                        if (restConfig.doCloseup) {
                            if (t164 > 0.017453292f) {
                                v72 = (t164 - 0.017453292f) / 1.1868238f;
                            } else {
                                v72 = (t164 - 0.017453292f) / 0.13962634f;
                            }
                            t165 = (float)(double)v72;
                            restConfig.vOffset = v72;
                            if (t165 < 1.0f) {
                                v73 = t165;
                            } else {
                                v73 = 1.0f;
                            }
                            if (-1.0f > v73) {
                                v75 = -1.0f;
                            } else {
                                if (restConfig.vOffset < 1.0f) {
                                    v74 = restConfig.vOffset;
                                } else {
                                    v74 = 1.0f;
                                }
                                v75 = v74;
                            }
                            restConfig.vOffset = v75;
                        } else {
                            if (t164 > 0.2268928f) {
                                v76 = (t164 - 0.2268928f) / 0.9773843f;
                            } else {
                                v76 = (t164 - 0.2268928f) / 0.34906584f;
                            }
                            t166 = (float)(double)v76;
                            restConfig.vOffset = v76;
                            if (t166 < 1.0f) {
                                v77 = t166;
                            } else {
                                v77 = 1.0f;
                            }
                            if (-1.0f > v77) {
                                v79 = -1.0f;
                            } else {
                                if (restConfig.vOffset < 1.0f) {
                                    v78 = restConfig.vOffset;
                                } else {
                                    v78 = 1.0f;
                                }
                                v79 = v78;
                            }
                            restConfig.vOffset = v79;
                        }
                        restConfig.holdStill = true;
                        return false;
                    }
                    v80 = index - 1;
                } else {
                    v80 = index - 1;
                }
                v81 = v80;
                v82 = t141;
            }
        } else {
            break;
        }
        yLimit = v82;
        index = v81;
    }
    t167 = targetPoint.y;
    t168 = targetPoint.z;
    occludeTarget.x = targetPoint.x;
    occludeTarget.y = t167;
    occludeTarget.z = t168;
    t169 = this->performCut(basis, goalBasis, restConfig);
    if (!t169) {
        return false;
    }
    return true;
}
#endif

// 0x8009FE50, size 0x1EC, line 1594
bool zCamFollow::performCut(const zCamBasis &basis, zCamBasis &goalBasis, zCamRestConfig &restConfig) {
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
        if (zCamFollowNS::tryCut(basis, deltaTheta, cutBasis, goalBasis, restConfig)) {
            return true;
        } else {
            cutBasis.theta = *(float *)((char *)&goalBasis + 0xc) - deltaTheta;
            if (zCamFollowNS::tryCut(basis, deltaTheta, cutBasis, goalBasis, restConfig)) {
                return true;
            }
        }
        deltaTheta += 0.17453292f;
    }
    float v1 = 3.1415927f;
    while (v1 > 1.5707964f) {
        cutBasis.theta = *(float *)((char *)&goalBasis + 0xc) + v1;
        if (zCamFollowNS::tryCut(basis, v1, cutBasis, goalBasis, restConfig)) {
            return true;
        } else {
            cutBasis.theta = *(float *)((char *)&goalBasis + 0xc) - v1;
            if (zCamFollowNS::tryCut(basis, v1, cutBasis, goalBasis, restConfig)) {
                return true;
            }
        }
        v1 -= 0.17453292f;
    }
    return false;
}

#ifdef NON_MATCHING
// 0x800A0040, size 0x980, line 1639. Compiles, but does not match the original code.
void zCamFollow::update_rest(float dt, const zCamTarget **a1, int a2, const xVec3 &targetMotion, const zCamBasis &a4, const zCamBasis &a5, const zCamVelocity &a6, zCamRestConfig &restConfig) {
    if (this->updateRestDist) {
        restConfig.dist = a4.dist;
        this->updateRestDist = false;
    }
    bool inStorkJump = false;
    int ii;
    bool v1 = inStorkJump;
    for (ii = 0; ii < a2; ii++) {
        if (xglobals->players.playerArray[((zCamFollowTarget *)a1[ii])->playerIdx] && !xglobals->players.playerArray[((zCamFollowTarget *)a1[ii])->playerIdx]->eName && ((zWallePlayer *)xglobals->players.playerArray[((zCamFollowTarget *)a1[ii])->playerIdx])->inStorkJump) {
            inStorkJump = true;
            v1 = inStorkJump;
            break;
        }
    }
    if (fabsf(a6.phi) > 0.001f || fabsf(a6.theta) != 0.0f) {
        restConfig.userPlaced = true;
    }
    float phi;
    phi = a6.phi;
    phi = fabsf(phi) > fabsf(a6.auto_phi) ? phi : a6.auto_phi;
    bool userPhi = fabsf(phi) > 0.001f;
    float t1 = restConfig.idleTimer;
    restConfig.idleTimer += dt;
    if (!restConfig.userPlaced && restConfig.idleTimer > 10.0f) {
        restConfig.returnToCenter = true;
    }
    if (!restConfig.userPlaced && restConfig.idleTimer > 15.0f) {
        restConfig.doCloseup = true;
    }
    restConfig.offsetReturnTimer += dt;
    bool userMove = false;
    if (targetMotion.length() > 0.01f) {
        userMove = true;
    }
    float v2;
    float v4;
    float v6;
    xVec3 moveDir;
    float moveDist;
    float xzDist;
    float ySpeed;
    float v8;
    float v9;
    float climbGoal;
    float v11;
    float v12;
    float v13;
    float v14;
    float v15;
    float v16;
    float v17;
    float v18;
    float v19;
    if (!userMove && !userPhi) {
        if (!restConfig.userPlaced && !restConfig.holdStill && restConfig.returnToCenter) {
            if (restConfig.offsetReturnTimer > 1.0f || v1) {
                v2 = xmax(0.005f, 0.2f * fabsf(phi));
                zCamDriver::pc_interp1d(restConfig.vOffsetMin, -1.0f, dt, v2);
                v4 = xmax(0.005f, 0.2f * fabsf(phi));
                zCamDriver::pc_interp1d(restConfig.vOffsetMax, 1.0f, dt, v4);
            }
            if (userMove) {
                restConfig.idleTimer = 0.0f;
                restConfig.userPlaced = false;
            }
            if (userMove || restConfig.userPlaced) {
                restConfig.doCloseup = false;
            }
            if (fabsf(phi) > 0.001f) {
                if (phi < 0.0f) {
                    v6 = -1.0f;
                } else {
                    v6 = 1.0f;
                }
                zCamDriver::pc_interp1d(restConfig.vOffset, v6, dt, 0.2f * fabsf(phi));
            } else if (v1) {
                moveDir = targetMotion;
                float t2 = moveDir.dot(moveDir);
                moveDist = xrsqrt(t2);
                if (t2 * moveDist / dt > 0.001f) {
                    float t3 = moveDir.z;
                    float t4 = moveDir.x;
                    moveDir.z *= 1.0f / (t2 * moveDist);
                    moveDir.x *= 1.0f / (t2 * moveDist);
                    moveDir.y *= 1.0f / (t2 * moveDist);
                    xzDist = xrsqrt(moveDir.x * moveDir.x + moveDir.z * moveDir.z);
                    float t5 = (moveDir.x * moveDir.x + moveDir.z * moveDir.z) * xzDist;
                    if (moveDir.y >= 0.0f) {
                        ySpeed = 0.15f * targetMotion.y / dt;
                        v8 = 1.0f;
                        if (ySpeed < v8) {
                            v8 = ySpeed;
                        }
                        if (0.0f > v8) {
                            v9 = 0.0f;
                        } else {
                            ySpeed = ySpeed < 1.0f ? ySpeed : 1.0f;
                            v9 = ySpeed;
                        }
                        float v10 = t5;
                        xzDist = 0.5f;
                        climbGoal = xzDist * (1.0f - v9);
                        v11 = v10 * (xzDist - climbGoal) + climbGoal;
                    } else if (moveDir.y < -0.1f) {
                        v11 = 1.0f - 0.5f * t5;
                    } else {
                        v11 = restConfig.vOffset;
                    }
                    v12 = xmax(v11, restConfig.vOffsetMin);
                    v13 = xmin(v12, restConfig.vOffsetMax);
                    v14 = xmin(60.0f * 0.08f * dt, 1.0f);
                    v15 = v14 * (v13 - restConfig.vOffset);
                    if (v15 > 60.0f * 0.018f * dt) {
                        v15 = 60.0f * 0.018f * dt;
                    } else if (v15 < -(60.0f * 0.018f * dt)) {
                        v15 = -(60.0f * 0.018f * dt);
                    }
                    restConfig.vOffset += v15;
                }
            } else {
                v16 = xmax(0.0f, restConfig.vOffsetMin);
                v17 = xmin(v16, restConfig.vOffsetMax);
                v18 = xmin(60.0f * 0.05f * dt, 1.0f);
                v19 = v18 * (v17 - restConfig.vOffset);
                if (v19 > 60.0f * 0.003f * dt) {
                    v19 = 60.0f * 0.003f * dt;
                } else if (v19 < -(60.0f * 0.003f * dt)) {
                    v19 = -(60.0f * 0.003f * dt);
                }
                restConfig.vOffset += v19;
            }
            if (fabsf(restConfig.vOffset) < 0.01f) {
                restConfig.holdStill = false;
                restConfig.returnToCenter = false;
            }
        } else if (v1) {
            if (restConfig.offsetReturnTimer > 1.0f || v1) {
                v2 = xmax(0.005f, 0.2f * fabsf(phi));
                zCamDriver::pc_interp1d(restConfig.vOffsetMin, -1.0f, dt, v2);
                v4 = xmax(0.005f, 0.2f * fabsf(phi));
                zCamDriver::pc_interp1d(restConfig.vOffsetMax, 1.0f, dt, v4);
            }
            if (userMove) {
                restConfig.idleTimer = 0.0f;
                restConfig.userPlaced = false;
            }
            if (userMove || restConfig.userPlaced) {
                restConfig.doCloseup = false;
            }
            if (fabsf(phi) > 0.001f) {
                if (phi < 0.0f) {
                    v6 = -1.0f;
                } else {
                    v6 = 1.0f;
                }
                zCamDriver::pc_interp1d(restConfig.vOffset, v6, dt, 0.2f * fabsf(phi));
            } else if (v1) {
                moveDir = targetMotion;
                float t6 = moveDir.dot(moveDir);
                moveDist = xrsqrt(t6);
                if (t6 * moveDist / dt > 0.001f) {
                    float t7 = moveDir.z;
                    float t8 = moveDir.x;
                    float t9 = moveDir.y;
                    moveDir.z *= 1.0f / (t6 * moveDist);
                    moveDir.x *= 1.0f / (t6 * moveDist);
                    moveDir.y *= 1.0f / (t6 * moveDist);
                    xzDist = xrsqrt(moveDir.x * moveDir.x + moveDir.z * moveDir.z);
                    float t10 = (moveDir.x * moveDir.x + moveDir.z * moveDir.z) * xzDist;
                    if (moveDir.y >= 0.0f) {
                        ySpeed = 0.15f * targetMotion.y / dt;
                        v8 = 1.0f;
                        if (ySpeed < v8) {
                            v8 = ySpeed;
                        }
                        if (0.0f > v8) {
                            v9 = 0.0f;
                        } else {
                            ySpeed = ySpeed < 1.0f ? ySpeed : 1.0f;
                            v9 = ySpeed;
                        }
                        float v20 = t10;
                        xzDist = 0.5f;
                        climbGoal = xzDist * (1.0f - v9);
                        v11 = v20 * (xzDist - climbGoal) + climbGoal;
                    } else if (moveDir.y < -0.1f) {
                        v11 = 1.0f - 0.5f * t10;
                    } else {
                        float t11 = restConfig.vOffset;
                        v11 = t11;
                    }
                    v12 = xmax(v11, restConfig.vOffsetMin);
                    v13 = xmin(v12, restConfig.vOffsetMax);
                    v14 = xmin(60.0f * 0.08f * dt, 1.0f);
                    float t12 = restConfig.vOffset;
                    v15 = v14 * (v13 - t12);
                    if (v15 > 60.0f * 0.018f * dt) {
                        v15 = 60.0f * 0.018f * dt;
                    } else if (v15 < -(60.0f * 0.018f * dt)) {
                        v15 = -(60.0f * 0.018f * dt);
                    }
                    float t13 = ((const zCamRestConfig &)restConfig).vOffset;
                    restConfig.vOffset += v15;
                }
            } else {
                v16 = xmax(0.0f, restConfig.vOffsetMin);
                v17 = xmin(v16, restConfig.vOffsetMax);
                v18 = xmin(60.0f * 0.05f * dt, 1.0f);
                float t14 = restConfig.vOffset;
                v19 = v18 * (v17 - t14);
                if (v19 > 60.0f * 0.003f * dt) {
                    v19 = 60.0f * 0.003f * dt;
                } else if (v19 < -(60.0f * 0.003f * dt)) {
                    v19 = -(60.0f * 0.003f * dt);
                }
                float t15 = ((const zCamRestConfig &)restConfig).vOffset;
                restConfig.vOffset += v19;
            }
            if (fabsf(restConfig.vOffset) < 0.01f) {
                restConfig.holdStill = false;
                restConfig.returnToCenter = false;
            }
        }
    } else {
        if (restConfig.offsetReturnTimer > 1.0f || v1) {
            v2 = xmax(0.005f, 0.2f * fabsf(phi));
            zCamDriver::pc_interp1d(restConfig.vOffsetMin, -1.0f, dt, v2);
            v4 = xmax(0.005f, 0.2f * fabsf(phi));
            zCamDriver::pc_interp1d(restConfig.vOffsetMax, 1.0f, dt, v4);
        }
        if (userMove) {
            restConfig.idleTimer = 0.0f;
            restConfig.userPlaced = false;
        }
        if (userMove || restConfig.userPlaced) {
            restConfig.doCloseup = false;
        }
        if (fabsf(phi) > 0.001f) {
            if (phi < 0.0f) {
                v6 = -1.0f;
            } else {
                v6 = 1.0f;
            }
            zCamDriver::pc_interp1d(restConfig.vOffset, v6, dt, 0.2f * fabsf(phi));
        } else if (v1) {
            moveDir = targetMotion;
            float t16 = moveDir.dot(moveDir);
            moveDist = xrsqrt(t16);
            if (t16 * moveDist / dt > 0.001f) {
                float t17 = moveDir.z;
                float t18 = moveDir.x;
                float t19 = moveDir.y;
                moveDir.z *= 1.0f / (t16 * moveDist);
                moveDir.x *= 1.0f / (t16 * moveDist);
                moveDir.y *= 1.0f / (t16 * moveDist);
                xzDist = xrsqrt(moveDir.x * moveDir.x + moveDir.z * moveDir.z);
                float t20 = (moveDir.x * moveDir.x + moveDir.z * moveDir.z) * xzDist;
                if (moveDir.y >= 0.0f) {
                    ySpeed = 0.15f * targetMotion.y / dt;
                    v8 = 1.0f;
                    if (ySpeed < v8) {
                        v8 = ySpeed;
                    }
                    if (0.0f > v8) {
                        v9 = 0.0f;
                    } else {
                        ySpeed = ySpeed < 1.0f ? ySpeed : 1.0f;
                        v9 = ySpeed;
                    }
                    float v21 = t20;
                    xzDist = 0.5f;
                    climbGoal = xzDist * (1.0f - v9);
                    v11 = v21 * (xzDist - climbGoal) + climbGoal;
                } else if (moveDir.y < -0.1f) {
                    v11 = 1.0f - 0.5f * t20;
                } else {
                    float t21 = restConfig.vOffset;
                    v11 = t21;
                }
                v12 = xmax(v11, restConfig.vOffsetMin);
                v13 = xmin(v12, restConfig.vOffsetMax);
                v14 = xmin(60.0f * 0.08f * dt, 1.0f);
                float t22 = restConfig.vOffset;
                v15 = v14 * (v13 - t22);
                if (v15 > 60.0f * 0.018f * dt) {
                    v15 = 60.0f * 0.018f * dt;
                } else if (v15 < -(60.0f * 0.018f * dt)) {
                    v15 = -(60.0f * 0.018f * dt);
                }
                float t23 = ((const zCamRestConfig &)restConfig).vOffset;
                restConfig.vOffset += v15;
            }
        } else {
            v16 = xmax(0.0f, restConfig.vOffsetMin);
            v17 = xmin(v16, restConfig.vOffsetMax);
            v18 = xmin(60.0f * 0.05f * dt, 1.0f);
            float t24 = restConfig.vOffset;
            v19 = v18 * (v17 - t24);
            if (v19 > 60.0f * 0.003f * dt) {
                v19 = 60.0f * 0.003f * dt;
            } else if (v19 < -(60.0f * 0.003f * dt)) {
                v19 = -(60.0f * 0.003f * dt);
            }
            float t25 = ((const zCamRestConfig &)restConfig).vOffset;
            restConfig.vOffset += v19;
        }
        if (fabsf(restConfig.vOffset) < 0.01f) {
            restConfig.holdStill = false;
            restConfig.returnToCenter = false;
        }
    }
    if (restConfig.doCloseup) {
        float v22;
        if (restConfig.vOffset >= 0.0f) {
            v22 = 1.1868238f;
        } else {
            v22 = 0.13962634f;
        }
        restConfig.phi = restConfig.vOffset * v22 + 0.017453292f;
        this->lastDistTweak = -1.0f;
    } else {
        float v23;
        if (restConfig.vOffset >= 0.0f) {
            v23 = 0.9773843f;
        } else {
            v23 = 0.34906584f;
        }
        restConfig.phi = restConfig.vOffset * v23 + 0.2268928f;
    }
    float newDist;
    float v26;
    if (!restConfig.doCloseup) {
        newDist = 0.0f;
        float v24;
        if (restConfig.vOffset >= newDist) {
            v24 = 4.5f;
        } else {
            v24 = 0.5f;
        }
        newDist = 4.0f;
        v26 = restConfig.vOffset * v24 + newDist + sCamTweakDistMultCur;
    } else {
        newDist = 0.0f;
        float v25;
        if (restConfig.vOffset >= newDist) {
            v25 = 6.1f;
        } else {
            v25 = -1.0999999f;
        }
        newDist = 2.4f;
        v26 = restConfig.vOffset * v25 + newDist;
    }
    float t26 = sCamTweakDistMultCur;
    if (!restConfig.overrideDist || t26 != this->lastDistTweak) {
        this->lastDistTweak = t26;
        if (restConfig.doCloseup) {
            float v27 = xmin(60.0f * 0.06f * dt, 1.0f);
            float v28 = v27 * (v26 - restConfig.dist);
            if (v28 > 60.0f * 0.015f * dt) {
                v28 = 60.0f * 0.015f * dt;
            } else if (v28 < -(60.0f * 0.015f * dt)) {
                v28 = -(60.0f * 0.015f * dt);
            }
            restConfig.dist += v28;
        } else {
            float v29 = xmin(60.0f * 0.5f * dt, 1.0f);
            float v30 = v29 * (v26 - restConfig.dist);
            if (v30 > 60.0f * 0.1f * dt) {
                v30 = 60.0f * 0.1f * dt;
            } else if (v30 < -(60.0f * 0.1f * dt)) {
                v30 = -(60.0f * 0.1f * dt);
            }
            restConfig.dist += v30;
        }
    }
    if (restConfig.overrideDist && fabsf(restConfig.dist - v26) < 0.01f) {
        restConfig.overrideDist = false;
        restConfig.dist = v26;
    }
    restConfig.dOffset = (targetMotion.length() - 0.1f) / 0.1f;
}
#endif

// 0x800A09C0, size 0xA8, line 1794
static inline float post_process_inl1() {
    return -1.7f;
}
static inline void post_process_inl2(float p497, float p498, float p499, Graphics::Viewport::MoBlurSettings &p500) {
    p500.enabled = 1;
    p500.blurAmt = p497;
    p500.zoomAmt = p499;
    p500.blurCenter.Assign(0.0f, 0.0f);
    p500.blurMaskScale = p498;
}
static inline void post_process_inl3(float &p1027, float &p1028, float &p1029, float p1030) {
    float p240;
    p240 = 0.0f;
    p1027 = p1030 * p240 + 0.5f;
    p1029 = p1030 * p240 + p1029;
    p1028 = 4.0f + p1030 * post_process_inl1();
}
static inline float post_process_inl4(const zCamRestConfig &p1980) {
    return p1980.dOffset;
}
void zCamFollow::post_process(const zCamBasis &a0, const xVec3 &a1, const zCamRestConfig &a2) {
    Graphics::Viewport::MoBlurSettings settings;
    float blur_scale;
    float p1556 = post_process_inl4(a2);
    float p1133 = p1556;
    float blur_factor;
    const float p813 = p1556;
    float p66 = p813;
    float blur_zoom;
    if (p813 >= 0.0f) {
        float p1557 = 1.0f;
        if (p813 >= (blur_zoom = p1557)) {
            blur_factor = 0.5f;
            blur_scale = 2.3f;
        } else {
            post_process_inl3(blur_factor, blur_scale, blur_zoom, p66);
        }
        post_process_inl2(blur_factor, blur_scale, blur_zoom, settings);
    } else {
        settings.enabled = false;
    }
    const zCamFollow *p2276 = (const zCamFollow *)this;
    Graphics::Viewport *p496 = zViewportGet3DViewport(p2276->viewportIndex);
    p496->AmendMoBlurSettings(settings);
}

// 0x800A0A70, size 0x18, line 1831
float zCamFollow::getCurrentDefaultHeight() {
    float t1 = sCamTweakPivotHeightCur;
    return 0.5f + t1;
}

// 0x800A0A90, size 0x78, line 1836
float zCamFollow::getCurrentPitchOffset(const zCamRestConfig &a0) {
    float pitch_offset;
    if (a0.doCloseup) {
        float t1 = a0.vOffset;
        float v1;
        if (t1 >= 0.0f) {
            v1 = -0.122173056f;
        } else {
            v1 = 0.06981318f;
        }
        float t2 = t1 * v1 + 0.2617994f;
        pitch_offset = t2;
    } else {
        float t3 = a0.vOffset;
        float v2;
        if (t3 >= 0.0f) {
            v2 = -0.122173056f;
        } else {
            v2 = 0.06981318f;
        }
        float t4 = t3 * v2 + 0.2617994f;
        pitch_offset = t4;
    }
    return pitch_offset + sCamTweakPitchCur;
}

#ifdef NON_MATCHING
// 0x800A0B10, size 0x54, line 1848. Compiles, but does not match the original code.
float zCamFollow::getCurrentYawOffset(const zCamRestConfig &a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (a0.doCloseup) {
        return a0.vOffset * 0.0f + 0.0f;
    } else {
        return a0.vOffset * 0.0f + 0.0f;
    }
}
#endif

// 0x800A0B70, size 0x1C, line 1896
zCamFollow::zCamFollow() {
    this->blendValues = (zCamBlendValues *)&zCamFollowNS::tweak::followBlendValues;
}
