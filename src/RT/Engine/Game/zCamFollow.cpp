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
    xVec3 cameraDir;
    xVec3 playerDir;
    float t10;
    float t19;
    float t29;
    float t11;
    float t20;
    float t26;
    float t37;
    float t47;
    float t71;
    float t81;
    float t105;
    float t115;
    float t18;
    float t12;
    float t22;
    float t8;
    float t32;
    float t66;
    float t100;
    float t4;
    float t15;
    float t17;
    float v1;
    float v2;
    float t31;
    float t35;
    float t41;
    float t46;
    float t49;
    float t52;
    float t57;
    float t58;
    float v4;
    float t64;
    float v7;
    float v6;
    float t65;
    float t69;
    float t75;
    float t80;
    float t83;
    float t86;
    float t91;
    float t92;
    float v9;
    float t98;
    float v14;
    float v13;
    float t99;
    float t103;
    float t109;
    float t114;
    float t117;
    float t120;
    float t125;
    float t126;
    float v17;
    float t132;
    float v22;
    float v21;
    float t135;
    float v23;
    float t141;
    float v28;
    float v27;
    float t143;
    float v30;
    float t149;
    float v35;
    float v34;
    float t3;
    float t33;
    float t51;
    float t56;
    float t61;
    float t63;
    float t67;
    float t85;
    float t90;
    float t95;
    float t97;
    float t101;
    float t119;
    float t124;
    float t129;
    float t131;
    float relDir;
    float t138;
    float t140;
    float v29;
    float t146;
    float t148;
    zPlayer *t30;
    float t36;
    float t45;
    float t53;
    zCamBlendValues *t59;
    float t62;
    float v5;
    float t70;
    float t79;
    float t87;
    zCamBlendValues *t93;
    float t96;
    float v12;
    float t104;
    float t113;
    float t121;
    zCamBlendValues *t127;
    float t130;
    float v20;
    zPlayer *t133;
    float v24;
    zCamBlendValues *t136;
    float t139;
    float v26;
    float v31;
    zCamBlendValues *t144;
    float t147;
    float v33;
    float t2;
    float t28;
    float length;
    float t34;
    float t39;
    float t55;
    float autoTheta;
    float t60;
    float diffAngle;
    float autoPhi;
    float t68;
    float t73;
    float t89;
    float v10;
    float t94;
    float v11;
    float v15;
    float t102;
    float t107;
    float t123;
    float v18;
    float t128;
    float v19;
    float t134;
    float t137;
    float v25;
    float t142;
    float t145;
    float v32;
    float t5;
    float t44;
    float t54;
    float t78;
    float t88;
    float t112;
    float t122;
    float t42;
    float t50;
    float t76;
    float t84;
    float t110;
    float t118;
    float t40;
    float v3;
    float t74;
    float v8;
    float t108;
    float v16;
    float t43;
    float t77;
    float t111;
    float t1;
    float t13;
    double t14;
    float t16;
    double t21;
    double t23;
    double t24;
    double t25;
    float t27;
    float t38;
    float t48;
    float t72;
    float t82;
    float t106;
    float t116;
    a8.origin = a5;
    t1 = this->getCurrentDefaultHeight();
    t2 = a8.origin.y + t1;
    t3 = a1.loc.y;
    t4 = a1.loc.z;
    t5 = (float)a1.loc.x;
    a8.origin.y = t2;
    t8 = (float)t3;
    a8.loc = a1.loc;
    t10 = t5 - a8.origin.x;
    t11 = (float)t4 - a8.origin.z;
    t12 = t11 * t11 + (t10 * t10 + (t8 - t2) * (t8 - t2));
    t13 = xrsqrt(t12);
    a8.dist = t12 * t13;
    t14 = atan2(t10, t11);
    t15 = (float)t14;
    t16 = xAngleClampFast(t15);
    a8.theta = t16;
    t17 = (t8 - t2) / a8.dist;
    if (t17 > 1.0f) {
        v1 = 1.0f;
    } else {
        v1 = t17;
    }
    if (v1 < -1.0f) {
        v2 = -1.0f;
    } else {
        v2 = v1;
    }
    asin(v2);
    t18 = a2.phi;
    a8.phi = t18;
    t19 = a2.dist;
    a8.dist = t19;
    t20 = a8.theta;
    t21 = cos(t18);
    t22 = t19 * (float)t21;
    t23 = sin(t20);
    a8.loc.x = t22 * (float)t23 + a8.origin.x;
    t24 = sin(t18);
    a8.loc.y = t19 * (float)t24 + a8.origin.y;
    t25 = cos(t20);
    t26 = a6.x * a6.x + a6.z * a6.z;
    a8.loc.z = t22 * (float)t25 + a8.origin.z;
    a8.pitch = 0.0f;
    a8.yaw = 0.0f;
    t27 = xrsqrt(t26);
    t28 = t26 * t27;
    t29 = t28 / a0;
    if (!a2.userPlaced) {
        t30 = xglobals->players.playerArray[*(int *)((char *)*a3 + 0x50)];
        if (t29 <= 1.0f) {
            if (t30 && !t30->eName && *(unsigned char *)((char *)t30 + 0x15a3)) {
                if (t28 > 0.1f) {
                    t31 = a6.y;
                    t32 = a6.z;
                    playerDir.x = a6.x;
                    playerDir.y = t31;
                    playerDir.z = t32;
                    length = t28;
                } else {
                    t33 = t30->frame->mat.at.z;
                    t34 = t30->frame->mat.at.x;
                    t35 = t33 * t33;
                    t36 = t30->frame->mat.at.y;
                    playerDir.x = t34;
                    t37 = t34 * t34 + t35;
                    playerDir.y = t36;
                    playerDir.z = t33;
                    t38 = xrsqrt(t37);
                    t39 = t37 * t38;
                    length = t39;
                }
                if (length > 0.1f) {
                    t40 = 1.0f / length;
                    t41 = a1.origin.x - a1.loc.x;
                    t42 = playerDir.x * t40;
                    t43 = a1.origin.y - a1.loc.y;
                    t44 = playerDir.y * t40;
                    t45 = playerDir.z * t40;
                    *(float *)((char *)&cameraDir + 0x8) = a1.origin.z - a1.loc.z;
                    t46 = cameraDir.z;
                    *((float *)&cameraDir) = t41;
                    t47 = cameraDir.x * cameraDir.x + t46 * t46;
                    playerDir.x = t42;
                    playerDir.y = t44;
                    playerDir.z = t45;
                    *(float *)((char *)&cameraDir + 0x4) = t43;
                    t48 = xrsqrt(t47);
                    t49 = t47 * t48;
                    if (t49 > 0.1f) {
                        t50 = 1.0f / t49;
                        t51 = playerDir.z;
                        t52 = playerDir.x;
                        t53 = cameraDir.z * t50;
                        t54 = cameraDir.x * t50;
                        t55 = cameraDir.y * t50;
                        cameraDir.z = t53;
                        t56 = t53 * t51;
                        cameraDir.x = t54;
                        t57 = t54 * t52 + t56;
                        cameraDir.y = t55;
                        if (t57 < 0.9659f) {
                            t58 = (t57 - 0.9659f) / -1.9659f;
                            if (t58 < 1.0f) {
                                v3 = t58;
                            } else {
                                v3 = 1.0f;
                            }
                            if (0.0f > v3) {
                                autoTheta = 0.0f;
                            } else {
                                if (t58 < 1.0f) {
                                    v4 = t58;
                                } else {
                                    v4 = 1.0f;
                                }
                                autoTheta = v4;
                            }
                            t59 = this->blendValues;
                            t60 = autoTheta * t59->input.input_theta_max;
                            if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                                diffAngle = -t60;
                            } else {
                                diffAngle = t60;
                            }
                            t61 = t59->input.blend_vmax;
                            t62 = 60.0f * t59->input.blend_scale * a0;
                            if (t62 < 1.0f) {
                                v5 = t62;
                            } else {
                                v5 = 1.0f;
                            }
                            t63 = 60.0f * t61 * a0;
                            t64 = v5 * (diffAngle - a7.auto_theta);
                            if (t64 > t63) {
                                v7 = t63;
                            } else {
                                if (t64 < -t63) {
                                    v6 = -t63;
                                } else {
                                    v6 = t64;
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
                    if (t28 > 0.1f) {
                        t65 = a6.y;
                        t66 = a6.z;
                        playerDir.x = a6.x;
                        playerDir.y = t65;
                        playerDir.z = t66;
                        autoPhi = t28;
                    } else {
                        t67 = t30->frame->mat.at.z;
                        t68 = t30->frame->mat.at.x;
                        t69 = t67 * t67;
                        t70 = t30->frame->mat.at.y;
                        playerDir.x = t68;
                        t71 = t68 * t68 + t69;
                        playerDir.y = t70;
                        playerDir.z = t67;
                        t72 = xrsqrt(t71);
                        t73 = t71 * t72;
                        autoPhi = t73;
                    }
                    if (autoPhi > 0.1f) {
                        t74 = 1.0f / autoPhi;
                        t75 = a1.origin.x - a1.loc.x;
                        t76 = playerDir.x * t74;
                        t77 = a1.origin.y - a1.loc.y;
                        t78 = playerDir.y * t74;
                        t79 = playerDir.z * t74;
                        *(float *)((char *)&cameraDir + 0x8) = a1.origin.z - a1.loc.z;
                        t80 = cameraDir.z;
                        *((float *)&cameraDir) = t75;
                        t81 = cameraDir.x * cameraDir.x + t80 * t80;
                        playerDir.x = t76;
                        playerDir.y = t78;
                        playerDir.z = t79;
                        *(float *)((char *)&cameraDir + 0x4) = t77;
                        t82 = xrsqrt(t81);
                        t83 = t81 * t82;
                        if (t83 > 0.1f) {
                            t84 = 1.0f / t83;
                            t85 = playerDir.z;
                            t86 = playerDir.x;
                            t87 = cameraDir.z * t84;
                            t88 = cameraDir.x * t84;
                            t89 = cameraDir.y * t84;
                            cameraDir.z = t87;
                            t90 = t87 * t85;
                            cameraDir.x = t88;
                            t91 = t88 * t86 + t90;
                            cameraDir.y = t89;
                            if (t91 < 0.9659f) {
                                t92 = (t91 - 0.9659f) / -1.9659f;
                                if (t92 < 1.0f) {
                                    v8 = t92;
                                } else {
                                    v8 = 1.0f;
                                }
                                if (0.0f > v8) {
                                    v10 = 0.0f;
                                } else {
                                    if (t92 < 1.0f) {
                                        v9 = t92;
                                    } else {
                                        v9 = 1.0f;
                                    }
                                    v10 = v9;
                                }
                                t93 = this->blendValues;
                                t94 = v10 * t93->input.input_theta_max;
                                if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                                    v11 = -t94;
                                } else {
                                    v11 = t94;
                                }
                                t95 = t93->input.blend_vmax;
                                t96 = 60.0f * t93->input.blend_scale * a0;
                                if (t96 < 1.0f) {
                                    v12 = t96;
                                } else {
                                    v12 = 1.0f;
                                }
                                t97 = 60.0f * t95 * a0;
                                t98 = v12 * (v11 - a7.auto_theta);
                                if (t98 > t97) {
                                    v14 = t97;
                                } else {
                                    if (t98 < -t97) {
                                        v13 = -t97;
                                    } else {
                                        v13 = t98;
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
            if (t28 > 0.1f) {
                t99 = a6.y;
                t100 = a6.z;
                playerDir.x = a6.x;
                playerDir.y = t99;
                playerDir.z = t100;
                v15 = t28;
            } else {
                t101 = t30->frame->mat.at.z;
                t102 = t30->frame->mat.at.x;
                t103 = t101 * t101;
                t104 = t30->frame->mat.at.y;
                playerDir.x = t102;
                t105 = t102 * t102 + t103;
                playerDir.y = t104;
                playerDir.z = t101;
                t106 = xrsqrt(t105);
                t107 = t105 * t106;
                v15 = t107;
            }
            if (v15 > 0.1f) {
                t108 = 1.0f / v15;
                t109 = a1.origin.x - a1.loc.x;
                t110 = playerDir.x * t108;
                t111 = a1.origin.y - a1.loc.y;
                t112 = playerDir.y * t108;
                t113 = playerDir.z * t108;
                *(float *)((char *)&cameraDir + 0x8) = a1.origin.z - a1.loc.z;
                t114 = cameraDir.z;
                *((float *)&cameraDir) = t109;
                t115 = cameraDir.x * cameraDir.x + t114 * t114;
                playerDir.x = t110;
                playerDir.y = t112;
                playerDir.z = t113;
                *(float *)((char *)&cameraDir + 0x4) = t111;
                t116 = xrsqrt(t115);
                t117 = t115 * t116;
                if (t117 > 0.1f) {
                    t118 = 1.0f / t117;
                    t119 = playerDir.z;
                    t120 = playerDir.x;
                    t121 = cameraDir.z * t118;
                    t122 = cameraDir.x * t118;
                    t123 = cameraDir.y * t118;
                    cameraDir.z = t121;
                    t124 = t121 * t119;
                    cameraDir.x = t122;
                    t125 = t122 * t120 + t124;
                    cameraDir.y = t123;
                    if (t125 < 0.9659f) {
                        t126 = (t125 - 0.9659f) / -1.9659f;
                        if (t126 < 1.0f) {
                            v16 = t126;
                        } else {
                            v16 = 1.0f;
                        }
                        if (0.0f > v16) {
                            v18 = 0.0f;
                        } else {
                            if (t126 < 1.0f) {
                                v17 = t126;
                            } else {
                                v17 = 1.0f;
                            }
                            v18 = v17;
                        }
                        t127 = this->blendValues;
                        t128 = v18 * t127->input.input_theta_max;
                        if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                            v19 = -t128;
                        } else {
                            v19 = t128;
                        }
                        t129 = t127->input.blend_vmax;
                        t130 = 60.0f * t127->input.blend_scale * a0;
                        if (t130 < 1.0f) {
                            v20 = t130;
                        } else {
                            v20 = 1.0f;
                        }
                        t131 = 60.0f * t129 * a0;
                        t132 = v20 * (v19 - a7.auto_theta);
                        if (t132 > t131) {
                            v22 = t131;
                        } else {
                            if (t132 < -t131) {
                                v21 = -t131;
                            } else {
                                v21 = t132;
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
    t133 = xglobals->players.playerArray[*(int *)((char *)*a3 + 0x50)];
    if (t29 <= 1.0f && a2.idleTimer <= 0.0001f) {
        a7.auto_phi = 0.0f;
    } else {
        if (t133 && !t133->eName && *(unsigned char *)((char *)t133 + 0x15a3)) {
            t134 = 0.2268928f - a8.phi;
            if (fabsf(t134) > 0.08726646f) {
                t135 = (fabsf(t134) - 0.08726646f) / 1.4835299f;
                if (t135 < 1.0f) {
                    relDir = t135;
                } else {
                    relDir = 1.0f;
                }
                if (0.0f > relDir) {
                    v24 = 0.0f;
                } else {
                    if (t135 < 1.0f) {
                        v23 = t135;
                    } else {
                        v23 = 1.0f;
                    }
                    v24 = v23;
                }
                t136 = this->blendValues;
                t137 = v24 * t136->input.input_phi_max;
                if (t134 < 0.0f) {
                    v25 = -t137;
                } else {
                    v25 = t137;
                }
                t138 = t136->input.blend_vmax;
                t139 = 60.0f * t136->input.blend_scale * a0;
                if (t139 < 1.0f) {
                    v26 = t139;
                } else {
                    v26 = 1.0f;
                }
                t140 = 60.0f * t138 * a0;
                t141 = v26 * (v25 - a7.auto_phi);
                if (t141 > t140) {
                    v28 = t140;
                } else {
                    if (t141 < -t140) {
                        v27 = -t140;
                    } else {
                        v27 = t141;
                    }
                    v28 = v27;
                }
                a7.auto_phi = a7.auto_phi + v28;
            } else {
                a7.auto_phi = 0.0f;
            }
        } else {
            if (!a2.doCloseup) {
                t142 = 0.2268928f - a8.phi;
                if (fabsf(t142) > 0.08726646f) {
                    t143 = (fabsf(t142) - 0.08726646f) / 1.4835299f;
                    if (t143 < 1.0f) {
                        v29 = t143;
                    } else {
                        v29 = 1.0f;
                    }
                    if (0.0f > v29) {
                        v31 = 0.0f;
                    } else {
                        if (t143 < 1.0f) {
                            v30 = t143;
                        } else {
                            v30 = 1.0f;
                        }
                        v31 = v30;
                    }
                    t144 = this->blendValues;
                    t145 = v31 * t144->input.input_phi_max;
                    if (t142 < 0.0f) {
                        v32 = -t145;
                    } else {
                        v32 = t145;
                    }
                    t146 = t144->input.blend_vmax;
                    t147 = 60.0f * t144->input.blend_scale * a0;
                    if (t147 < 1.0f) {
                        v33 = t147;
                    } else {
                        v33 = 1.0f;
                    }
                    t148 = 60.0f * t146 * a0;
                    t149 = v33 * (v32 - a7.auto_phi);
                    if (t149 > t148) {
                        v35 = t148;
                    } else {
                        if (t149 < -t148) {
                            v34 = -t148;
                        } else {
                            v34 = t149;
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

#ifdef NON_MATCHING
// 0x8009DC40, size 0x294, line 918. Compiles, but does not match the original code.
void zCamFollow::apply_input(float a0, const zCamRestConfig &a1, zCamBasis &a2, zCamVelocity &a3) {
    float t12;
    float t6;
    float t14;
    float t11;
    float t13;
    float theta;
    float goalTheta;
    float t1;
    float t2;
    float v1;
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
    float t10;
    float v6;
    if (fabsf(a3.theta) > fabsf(a3.auto_theta)) {
        theta = a3.theta;
    } else {
        theta = a3.auto_theta;
    }
    if (0.0f != theta || a2.phi != a1.phi) {
        if (0.0f != theta) {
            if (theta < 0.0f) {
                goalTheta = a2.theta - 3.1415927f;
            } else {
                goalTheta = 3.1415927f + a2.theta;
            }
            t1 = this->blendValues->input.input_theta_vmax * fabsf(theta);
            t2 = 60.0f * this->blendValues->input.input_theta_scale * a0;
            if (t2 < 1.0f) {
                v1 = t2;
            } else {
                v1 = 1.0f;
            }
            t3 = 60.0f * t1 * a0;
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
    float yLimit = 1000.0f + basis.origin.y;
    xVec3 targetPoint;
    int v1 = 0;
    if (-this->targetHistory.indexCount >= 0) {
        v1 = 0;
    }
    xVec3 *v2;
    if (!v1) {
        v2 = &this->targetHistory.lastKnownLoc;
    } else {
        int v3 = v1 + this->targetHistory.lastIndex + 1;
        if (v3 < 0) {
            v3 += 32;
        }
        v2 = &this->targetHistory.locations[v3];
    }
    float t1 = *(int *)v2;
    float t2 = *(int *)((char *)v2 + 0x4);
    float t3 = *(int *)((char *)v2 + 0x8);
    xVec3 historyPoint;
    int index = -1;
    targetPoint.assign(t1, t2, t3);
    historyPoint.assign(t1, t2, t3);
    float dist;
    float distTweak;
    float prevYLimit;
    int v4;
    xVec3 *v5;
    int v6;
    float v7;
    float v8;
    float v9;
    float v10;
    float v11;
    float v12;
    float v13;
    float v14;
    float v15;
    for (; index > -this->targetHistory.indexCount; index--) {
        float hitDist;
        occludeTarget.assign(historyPoint.x, historyPoint.y, historyPoint.z);
        float t4 = historyPoint.y;
        float t5 = historyPoint.z;
        v4 = index;
        if (index > 0 || index <= -this->targetHistory.indexCount) {
            v4 = 0;
        }
        if (!v4) {
            v5 = &this->targetHistory.lastKnownLoc;
        } else {
            v6 = v4 + this->targetHistory.lastIndex + 1;
            if (v6 < 0) {
                v6 += 32;
            }
            v5 = &this->targetHistory.locations[v6];
        }
        xVec3 oldPoint = *v5;
        if (zCamDriver::CastCameraRay(&oldPoint, &historyPoint, hitDist, 0.0f)) {
            break;
        }
        xVec3Copy(&historyPoint, &oldPoint);
        dist = targetPoint.DistanceXZ(oldPoint);
        v7 = 0.2f + (4.0f + sCamTweakDistMultCur);
        xVec3 goalPoint;
        if (dist < v7) {
            if (dist >= 0.01f) {
                xVec3 newPoint;
                *((float *)&newPoint) = oldPoint.x - targetPoint.x;
                *(float *)((char *)&newPoint + 0x8) = oldPoint.z - targetPoint.z;
                *(float *)((char *)&newPoint + 0x4) = oldPoint.y - targetPoint.y;
                newPoint.x = newPoint.x * (1.0f / dist) * v7 + targetPoint.x;
                newPoint.z = newPoint.z * (1.0f / dist) * v7 + targetPoint.z;
                newPoint.y = oldPoint.y;
                if (zCamDriver::CastCameraRay(&oldPoint, &newPoint, hitDist, 0.0f)) {
                    v7 = dist + hitDist - 0.2f;
                    if (v7 >= 1.6f) {
                        distTweak = newPoint.x - oldPoint.x;
                        v8 = distTweak * (1.0f / dist);
                        distTweak = newPoint.z - oldPoint.z;
                        distTweak *= 1.0f / dist;
                        distTweak *= v7;
                        newPoint.assign(v8 * v7 + oldPoint.x, (newPoint.y - oldPoint.y) * (1.0f / dist) * v7 + oldPoint.y, distTweak + oldPoint.z);
                        float t6 = distTweak + oldPoint.z;
                        dist = v7;
                        oldPoint.assign(newPoint.x, newPoint.y, newPoint.z);
                        goalPoint.assign(*((int *)&oldPoint), *(int *)((char *)&oldPoint + 0x4), *(int *)((char *)&oldPoint + 0x8));
                        if (dist < 3.5f) {
                            v9 = -1.0f;
                        } else if (dist > 8.5f) {
                            v9 = 1.0f;
                        } else if (dist < 4.0f) {
                            distTweak = xmin((dist - 3.5f) / 0.5f, 1.0f);
                            if (0.0f > distTweak) {
                                v10 = 0.0f;
                            } else {
                                v10 = xmin((dist - 3.5f) / 0.5f, 1.0f);
                            }
                            v9 = -1.0f + v10;
                        } else {
                            distTweak = xmin((dist - 4.0f) / 4.5f, 1.0f);
                            if (0.0f > distTweak) {
                                v9 = 0.0f;
                            } else {
                                v9 = xmin((dist - 4.0f) / 4.5f, 1.0f);
                            }
                        }
                        if (v9 >= 0.0f) {
                            v11 = 0.9773843f;
                        } else {
                            v11 = 0.34906584f;
                        }
                        xcos(v9 * v11 + 0.2268928f);
                        xsin(0.0f);
                        xcos(0.0f);
                        goalPoint.y += (float)(double)dist * xsin(v9 * v11 + 0.2268928f) + 0.0f + this->getCurrentDefaultHeight() - 0.5f;
                        if (zCamDriver::CastCameraRay(&oldPoint, &goalPoint, hitDist, 0.0f)) {
                            goalPoint.y = oldPoint.y + hitDist - 0.2f;
                        }
                        prevYLimit = yLimit;
                        yLimit = goalPoint.y;
                        distTweak = oldPoint.y;
                        if (yLimit >= distTweak) {
                            if (prevYLimit > distTweak && yLimit > prevYLimit) {
                                goalPoint.y = prevYLimit;
                            }
                            if (!zCamDriver::CastCameraRay(&basis.loc, &goalPoint, hitDist, 0.0f)) {
                                goalBasis.loc.assign(basis.loc.x, basis.loc.y, basis.loc.z);
                                float t7 = basis.loc.y;
                                float t8 = basis.loc.z;
                                float t9 = dt;
                                v12 = xmin(60.0f * 0.7f * t9, 1.0f);
                                if (Math::sqrt((goalPoint.z - goalBasis.loc.z) * v12 * ((goalPoint.z - goalBasis.loc.z) * v12) + ((goalPoint.x - goalBasis.loc.x) * v12 * ((goalPoint.x - goalBasis.loc.x) * v12) + (goalPoint.y - goalBasis.loc.y) * v12 * ((goalPoint.y - goalBasis.loc.y) * v12))) > 60.0f * 0.5f * dt) {
                                }
                                float t10 = goalBasis.loc.z + (goalPoint.z - goalBasis.loc.z) * v12;
                                float t11 = goalBasis.loc.y + (goalPoint.y - goalBasis.loc.y) * v12 - goalBasis.origin.y;
                                float t12 = goalBasis.loc.x + (goalPoint.x - goalBasis.loc.x) * v12 - goalBasis.origin.x;
                                goalBasis.loc.assign(goalBasis.loc.x + (goalPoint.x - goalBasis.loc.x) * v12, goalBasis.loc.y + (goalPoint.y - goalBasis.loc.y) * v12, t10);
                                float t13 = t10 - goalBasis.origin.z;
                                goalBasis.dist = Math::sqrt(t13 * t13 + (t12 * t12 + t11 * t11));
                                float t14 = xatan2(t12, t13);
                                v13 = t11 / goalBasis.dist;
                                goalBasis.theta = t14;
                                if (v13 > 1.0f) {
                                    v13 = 1.0f;
                                }
                                if (v13 < -1.0f) {
                                    v13 = -1.0f;
                                }
                                prevYLimit = (float)asin(v13);
                                goalBasis.phi = prevYLimit;
                                if (restConfig.doCloseup) {
                                    if (prevYLimit > 0.017453292f) {
                                        prevYLimit = (prevYLimit - 0.017453292f) / 1.1868238f;
                                    } else {
                                        prevYLimit = (prevYLimit - 0.017453292f) / 0.13962634f;
                                    }
                                    restConfig.vOffset = prevYLimit;
                                    v14 = xmin((float)(double)prevYLimit, 1.0f);
                                    if (-1.0f > v14) {
                                        prevYLimit = -1.0f;
                                    } else {
                                        prevYLimit = xmin(restConfig.vOffset, 1.0f);
                                    }
                                    restConfig.vOffset = prevYLimit;
                                } else {
                                    if (prevYLimit > 0.2268928f) {
                                        prevYLimit = (prevYLimit - 0.2268928f) / 0.9773843f;
                                    } else {
                                        prevYLimit = (prevYLimit - 0.2268928f) / 0.34906584f;
                                    }
                                    restConfig.vOffset = prevYLimit;
                                    v15 = xmin((float)(double)prevYLimit, 1.0f);
                                    if (-1.0f > v15) {
                                        prevYLimit = -1.0f;
                                    } else {
                                        prevYLimit = xmin(restConfig.vOffset, 1.0f);
                                    }
                                    restConfig.vOffset = prevYLimit;
                                }
                                restConfig.holdStill = true;
                                return false;
                            }
                        }
                    }
                } else {
                    dist = v7;
                    oldPoint.assign(newPoint.x, newPoint.y, newPoint.z);
                    goalPoint.assign(*((int *)&oldPoint), *(int *)((char *)&oldPoint + 0x4), *(int *)((char *)&oldPoint + 0x8));
                    if (dist < 3.5f) {
                        v9 = -1.0f;
                    } else if (dist > 8.5f) {
                        v9 = 1.0f;
                    } else if (dist < 4.0f) {
                        distTweak = xmin((dist - 3.5f) / 0.5f, 1.0f);
                        if (0.0f > distTweak) {
                            v10 = 0.0f;
                        } else {
                            v10 = xmin((dist - 3.5f) / 0.5f, 1.0f);
                        }
                        v9 = -1.0f + v10;
                    } else {
                        distTweak = xmin((dist - 4.0f) / 4.5f, 1.0f);
                        if (0.0f > distTweak) {
                            v9 = 0.0f;
                        } else {
                            v9 = xmin((dist - 4.0f) / 4.5f, 1.0f);
                        }
                    }
                    if (v9 >= 0.0f) {
                        v11 = 0.9773843f;
                    } else {
                        v11 = 0.34906584f;
                    }
                    xcos(v9 * v11 + 0.2268928f);
                    xsin(0.0f);
                    xcos(0.0f);
                    float t15 = goalPoint.y;
                    goalPoint.y += (float)(double)dist * xsin(v9 * v11 + 0.2268928f) + 0.0f + this->getCurrentDefaultHeight() - 0.5f;
                    if (zCamDriver::CastCameraRay(&oldPoint, &goalPoint, hitDist, 0.0f)) {
                        goalPoint.y = oldPoint.y + hitDist - 0.2f;
                    }
                    prevYLimit = yLimit;
                    float t16 = goalPoint.y;
                    yLimit = t16;
                    distTweak = oldPoint.y;
                    if (yLimit >= distTweak) {
                        if (prevYLimit > distTweak && yLimit > prevYLimit) {
                            goalPoint.y = prevYLimit;
                        }
                        if (!zCamDriver::CastCameraRay(&basis.loc, &goalPoint, hitDist, 0.0f)) {
                            goalBasis.loc.assign(basis.loc.x, basis.loc.y, basis.loc.z);
                            float t17 = basis.loc.y;
                            float t18 = basis.loc.z;
                            float t19 = dt;
                            v12 = xmin(60.0f * 0.7f * t19, 1.0f);
                            if (Math::sqrt((goalPoint.z - goalBasis.loc.z) * v12 * ((goalPoint.z - goalBasis.loc.z) * v12) + ((goalPoint.x - goalBasis.loc.x) * v12 * ((goalPoint.x - goalBasis.loc.x) * v12) + (goalPoint.y - goalBasis.loc.y) * v12 * ((goalPoint.y - goalBasis.loc.y) * v12))) > 60.0f * 0.5f * dt) {
                            }
                            float t20 = goalBasis.loc.z + (goalPoint.z - goalBasis.loc.z) * v12;
                            float t21 = goalBasis.loc.y + (goalPoint.y - goalBasis.loc.y) * v12 - goalBasis.origin.y;
                            float t22 = goalBasis.loc.x + (goalPoint.x - goalBasis.loc.x) * v12 - goalBasis.origin.x;
                            goalBasis.loc.assign(goalBasis.loc.x + (goalPoint.x - goalBasis.loc.x) * v12, goalBasis.loc.y + (goalPoint.y - goalBasis.loc.y) * v12, t20);
                            float t23 = t20 - goalBasis.origin.z;
                            goalBasis.dist = Math::sqrt(t23 * t23 + (t22 * t22 + t21 * t21));
                            float t24 = xatan2(t22, t23);
                            v13 = t21 / goalBasis.dist;
                            goalBasis.theta = t24;
                            if (v13 > 1.0f) {
                                v13 = 1.0f;
                            }
                            if (v13 < -1.0f) {
                                v13 = -1.0f;
                            }
                            prevYLimit = (float)asin(v13);
                            goalBasis.phi = prevYLimit;
                            if (restConfig.doCloseup) {
                                if (prevYLimit > 0.017453292f) {
                                    prevYLimit = (prevYLimit - 0.017453292f) / 1.1868238f;
                                } else {
                                    prevYLimit = (prevYLimit - 0.017453292f) / 0.13962634f;
                                }
                                restConfig.vOffset = prevYLimit;
                                v14 = xmin((float)(double)prevYLimit, 1.0f);
                                if (-1.0f > v14) {
                                    prevYLimit = -1.0f;
                                } else {
                                    float t25 = restConfig.vOffset;
                                    prevYLimit = xmin(t25, 1.0f);
                                }
                                restConfig.vOffset = prevYLimit;
                            } else {
                                if (prevYLimit > 0.2268928f) {
                                    prevYLimit = (prevYLimit - 0.2268928f) / 0.9773843f;
                                } else {
                                    prevYLimit = (prevYLimit - 0.2268928f) / 0.34906584f;
                                }
                                restConfig.vOffset = prevYLimit;
                                v15 = xmin((float)(double)prevYLimit, 1.0f);
                                if (-1.0f > v15) {
                                    prevYLimit = -1.0f;
                                } else {
                                    float t26 = restConfig.vOffset;
                                    prevYLimit = xmin(t26, 1.0f);
                                }
                                restConfig.vOffset = prevYLimit;
                            }
                            restConfig.holdStill = true;
                            return false;
                        }
                    }
                }
            }
        } else {
            goalPoint.assign(*((int *)&oldPoint), *(int *)((char *)&oldPoint + 0x4), *(int *)((char *)&oldPoint + 0x8));
            if (dist < 3.5f) {
                v9 = -1.0f;
            } else if (dist > 8.5f) {
                v9 = 1.0f;
            } else if (dist < 4.0f) {
                distTweak = xmin((dist - 3.5f) / 0.5f, 1.0f);
                if (0.0f > distTweak) {
                    v10 = 0.0f;
                } else {
                    v10 = xmin((dist - 3.5f) / 0.5f, 1.0f);
                }
                v9 = -1.0f + v10;
            } else {
                distTweak = xmin((dist - 4.0f) / 4.5f, 1.0f);
                if (0.0f > distTweak) {
                    v9 = 0.0f;
                } else {
                    v9 = xmin((dist - 4.0f) / 4.5f, 1.0f);
                }
            }
            if (v9 >= 0.0f) {
                v11 = 0.9773843f;
            } else {
                v11 = 0.34906584f;
            }
            xcos(v9 * v11 + 0.2268928f);
            xsin(0.0f);
            xcos(0.0f);
            float t27 = goalPoint.y;
            goalPoint.y += (float)(double)dist * xsin(v9 * v11 + 0.2268928f) + 0.0f + this->getCurrentDefaultHeight() - 0.5f;
            if (zCamDriver::CastCameraRay(&oldPoint, &goalPoint, hitDist, 0.0f)) {
                goalPoint.y = oldPoint.y + hitDist - 0.2f;
            }
            prevYLimit = yLimit;
            float t28 = goalPoint.y;
            yLimit = t28;
            distTweak = oldPoint.y;
            if (yLimit >= distTweak) {
                if (prevYLimit > distTweak && yLimit > prevYLimit) {
                    goalPoint.y = prevYLimit;
                }
                if (!zCamDriver::CastCameraRay(&basis.loc, &goalPoint, hitDist, 0.0f)) {
                    goalBasis.loc.assign(basis.loc.x, basis.loc.y, basis.loc.z);
                    float t29 = basis.loc.y;
                    float t30 = basis.loc.z;
                    float t31 = dt;
                    v12 = xmin(60.0f * 0.7f * t31, 1.0f);
                    if (Math::sqrt((goalPoint.z - goalBasis.loc.z) * v12 * ((goalPoint.z - goalBasis.loc.z) * v12) + ((goalPoint.x - goalBasis.loc.x) * v12 * ((goalPoint.x - goalBasis.loc.x) * v12) + (goalPoint.y - goalBasis.loc.y) * v12 * ((goalPoint.y - goalBasis.loc.y) * v12))) > 60.0f * 0.5f * dt) {
                    }
                    float t32 = goalBasis.loc.z + (goalPoint.z - goalBasis.loc.z) * v12;
                    float t33 = goalBasis.loc.y + (goalPoint.y - goalBasis.loc.y) * v12 - goalBasis.origin.y;
                    float t34 = goalBasis.loc.x + (goalPoint.x - goalBasis.loc.x) * v12 - goalBasis.origin.x;
                    goalBasis.loc.assign(goalBasis.loc.x + (goalPoint.x - goalBasis.loc.x) * v12, goalBasis.loc.y + (goalPoint.y - goalBasis.loc.y) * v12, t32);
                    float t35 = t32 - goalBasis.origin.z;
                    goalBasis.dist = Math::sqrt(t35 * t35 + (t34 * t34 + t33 * t33));
                    float t36 = xatan2(t34, t35);
                    v13 = t33 / goalBasis.dist;
                    goalBasis.theta = t36;
                    if (v13 > 1.0f) {
                        v13 = 1.0f;
                    }
                    if (v13 < -1.0f) {
                        v13 = -1.0f;
                    }
                    prevYLimit = (float)asin(v13);
                    goalBasis.phi = prevYLimit;
                    if (restConfig.doCloseup) {
                        if (prevYLimit > 0.017453292f) {
                            prevYLimit = (prevYLimit - 0.017453292f) / 1.1868238f;
                        } else {
                            prevYLimit = (prevYLimit - 0.017453292f) / 0.13962634f;
                        }
                        restConfig.vOffset = prevYLimit;
                        v14 = xmin((float)(double)prevYLimit, 1.0f);
                        if (-1.0f > v14) {
                            prevYLimit = -1.0f;
                        } else {
                            float t37 = restConfig.vOffset;
                            prevYLimit = xmin(t37, 1.0f);
                        }
                        restConfig.vOffset = prevYLimit;
                    } else {
                        if (prevYLimit > 0.2268928f) {
                            prevYLimit = (prevYLimit - 0.2268928f) / 0.9773843f;
                        } else {
                            prevYLimit = (prevYLimit - 0.2268928f) / 0.34906584f;
                        }
                        restConfig.vOffset = prevYLimit;
                        v15 = xmin((float)(double)prevYLimit, 1.0f);
                        if (-1.0f > v15) {
                            prevYLimit = -1.0f;
                        } else {
                            float t38 = restConfig.vOffset;
                            prevYLimit = xmin(t38, 1.0f);
                        }
                        restConfig.vOffset = prevYLimit;
                    }
                    restConfig.holdStill = true;
                    return false;
                }
            }
        }
    }
    occludeTarget.assign(targetPoint.x, targetPoint.y, targetPoint.z);
    if (this->performCut(basis, goalBasis, restConfig)) {
        return true;
    }
    return false;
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

#ifdef NON_MATCHING
// 0x800A09C0, size 0xA8, line 1794. Compiles, but does not match the original code.
void zCamFollow::post_process(const zCamBasis &a0, const xVec3 &a1, const zCamRestConfig &a2) {
    Graphics::Viewport::MoBlurSettings settings;
    float blur_scale;
    float blur_factor;
    float blur_zoom;
    if (a2.dOffset >= 0.0f) {
        blur_zoom = 1.0f;
        if (a2.dOffset >= blur_zoom) {
            blur_factor = 0.5f;
            blur_scale = 2.3f;
        } else {
            blur_factor = a2.dOffset * 0.0f + 0.5f;
            blur_zoom = a2.dOffset * 0.0f + blur_zoom;
            blur_scale = a2.dOffset * -1.7f + 4.0f;
        }
        settings.enabled = true;
        settings.blurAmt = blur_factor;
        settings.zoomAmt = blur_zoom;
        settings.blurCenter.Assign(0.0f, 0.0f);
        settings.blurMaskScale = blur_scale;
    } else {
        settings.enabled = false;
    }
    zViewportGet3DViewport(this->viewportIndex)->AmendMoBlurSettings(settings);
}
#endif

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
    float yaw_offset;
    if (a0.doCloseup) {
        return a0.vOffset * 0.0f + 0.0f;
    }
    yaw_offset = a0.vOffset * 0.0f + 0.0f;
    return yaw_offset;
}
#endif

// 0x800A0B70, size 0x1C, line 1896
zCamFollow::zCamFollow() {
    this->blendValues = (zCamBlendValues *)&zCamFollowNS::tweak::followBlendValues;
}
