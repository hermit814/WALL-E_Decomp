// 0x80096750, size 0x3C, line 499
void zCamChaseNS::adjustRestMaxVOffset(float a0, zCamRestConfig &a1) {
    a1.offsetReturnTimer = 0.0f;
    a1.returnToCenter = false;
    if (!(a0 < a1.vOffsetMax)) {
        return;
    }
    a1.vOffsetMax = a0;
    if (!((float)(double)a0 < a1.vOffsetMin)) {
        return;
    }
    a1.vOffsetMin = a0;
}

// 0x80096790, size 0x3C, line 511
void zCamChaseNS::adjustRestMinVOffset(float a0, zCamRestConfig &a1) {
    a1.offsetReturnTimer = 0.0f;
    a1.returnToCenter = false;
    if (!(a0 > a1.vOffsetMin)) {
        return;
    }
    a1.vOffsetMin = a0;
    if (!((float)(double)a0 > a1.vOffsetMax)) {
        return;
    }
    a1.vOffsetMax = a0;
}

// 0x80095760, size 0x23C, line 535
static inline unsigned char thetaRangeClamp_inl1(bool p312, int p313) {
    if (p312) {
        return 1;
    }
    return p313;
}
static inline void thetaRangeClamp_inl2(bool p1373, float p1374, float p1375, float &p1376, float p1377, int &p1378, float &p1379) {
    if (p1375 < p1374) {
        p1378 = p1375 <= p1377 && p1373 ? 1 : p1378;
    } else {
        p1378 = p1375 < p1377 || p1377 < p1374 ? 1 : p1378;
    }
    float v10;
    if (p1378) {
        float t6 = 3.1415927f + p1377;
        float p1285 = 0.15915494f * t6;
        float t7;
        if (p1285 < 0.0f) {
            double p341 = ceil(p1285);
            float t8 = 6.2831855f * (1.0f + (p1285 - (float)p341));
            v10 = t8;
        } else if (p1285 >= 1.0f) {
            p1376 = 6.2831855f * (p1285 - (float)floor(p1285));
            v10 = p1376;
        } else {
            v10 = t6;
        }
    } else {
        v10 = p1377;
    }
    int v13 = 0;
    float t10 = p1379;
    if (v10 < p1375) {
        v13 = thetaRangeClamp_inl1(v10 <= t10 && t10 <= p1375, v13);
    } else {
        v13 = v10 < t10 || t10 < p1375 ? 1 : v13;
    }
    if (v13) {
        p1379 = p1375;
    } else {
        p1379 = p1374;
    }
}
static inline float thetaRangeClamp_inl3(float p1412, float p1413) {
    float t4 = 6.2831855f * (1.0f + (p1412 - (float)ceil(p1412)));
    return p1413 = t4;
}
void zCamChaseNS::thetaRangeClamp(float min, float &val, const float max) {
    float t1 = val;
    float p2377 = t1;
    if (!!(min < max ? min <= p2377 && p2377 <= max : min < t1 || (double)p2377 < max ? true : (signed char)0)) {
        return;
    }
    {
        bool p2135 = p2377 <= max;
        int p1702 = min < max ? !(min <= p2377) || !p2135 ? 0 : 1 : p2377 > min || p2377 < max ? 1 : 0;
    }
    float p1071 = 0.5f;
    float p1160 = min + max;
    float t2 = p1160 * p1071;
    float p607 = t2 * 0.15915494f;
    float v4;
    float t3 = p607;
    if (t3 < 0.0f) {
        float p205 = t3;
        v4 = thetaRangeClamp_inl3(p205, v4);
    } else if (t3 >= 1.0f) {
        double p662 = floor(0.15915494f * t2);
        v4 = (t3 - (float)p662) * 6.2831855f;
    } else {
        v4 = t2;
    }
    int v7 = 0;
    thetaRangeClamp_inl2(v4 <= max, max, min, t2, v4, v7, val);
}

// 0x80096560, size 0x1E4, line 552
static inline float adjustRestMaxHOffset_inl1(const zCamRestConfig &p124) {
    float p2015 = p124.hOffsetMin;
    return p2015;
}
static inline double adjustRestMaxHOffset_inl2(float p148) {
    return (double)p148;
}
static inline int adjustRestMaxHOffset_inl3(int p435) {
    return 1;
}
static inline void adjustRestMaxHOffset_inl4(zCamRestConfig &p523, float p524) {
    p523.hOffsetMin = p524;
}
static inline void adjustRestMaxHOffset_inl5(zCamRestConfig &p731, int p732) {
    p731.returnToCenter = p732;
}
static inline float adjustRestMaxHOffset_inl6(double p1175) {
    return (float)p1175;
}
static inline float adjustRestMaxHOffset_inl7(float p2113) {
    float p194 = 0.034906585f;
    float p1387 = p194 + (float)adjustRestMaxHOffset_inl2(p2113);
    return p1387;
}
void zCamChaseNS::adjustRestMaxHOffset(float a0, zCamRestConfig &restConfig) {
    int v1 = 0;
    restConfig.offsetReturnTimer = 0.0f;
    const float p1000 = restConfig.hOffsetMax;
    adjustRestMaxHOffset_inl5(restConfig, v1);
    if ((float)adjustRestMaxHOffset_inl1(restConfig) < p1000) {
        if ((float)adjustRestMaxHOffset_inl1(restConfig) <= a0) {
            if (a0 <= p1000) {
                v1 = 1;
            }
        }
    } else if ((float)adjustRestMaxHOffset_inl1(restConfig) < a0 || a0 < p1000) {
        v1 = 1;
    }
    if (v1) {
        return;
    }
    restConfig.hOffsetMax = a0;
    if (adjustRestMaxHOffset_inl1(restConfig) < 0.0f) {
        float p1387 = adjustRestMaxHOffset_inl7(a0);
        float t3 = 0.15915494f * p1387;
        if (t3 < 0.0f) {
            p1387 = (float)(6.2831855f * (1.0f + (t3 - (float)ceil(p1387 * 0.15915494f))));
        } else if (t3 >= 1.0f) {
            p1387 = 6.2831855f * (t3 - adjustRestMaxHOffset_inl6(floor(t3)));
        }
        restConfig.hOffsetMin = p1387;
        return;
    }
    float v3 = a0 - 0.017453292f;
    float t4 = 0.15915494f * v3;
    if (t4 < 0.0f) {
        v3 = 6.2831855f * (float)(t4 - (float)ceil(t4) + 1.0f);
    } else if (0.15915494f * v3 >= 1.0f) {
        v3 = 6.2831855f * (t4 - (float)floor(t4));
    }
    float t5 = restConfig.hOffsetMax;
    float p2112 = adjustRestMaxHOffset_inl1(restConfig);
    if (p2112 < t5) {
        v1 = 0;
        if (p2112 <= v3 && v3 <= t5) {
            v1 = 1;
        }
    } else {
        v1 = 0;
        if (p2112 < v3 || v3 < restConfig.hOffsetMax) {
            v1 = adjustRestMaxHOffset_inl3(v1);
        }
    }
    if (!v1) {
        adjustRestMaxHOffset_inl4(restConfig, v3);
    }
}

// 0x80096370, size 0x1E4, line 570
static inline void adjustRestMinHOffset_inl1(float p36, const zCamRestConfig &p37, float p38, int &p39) {
    const float t2 = p37.hOffsetMin;
    if (t2 < p38) {
        if (t2 <= p36) {
            if (!(p36 <= p38)) {
                return;
            }
            p39 = 1;
        }
    } else if (t2 < p36 || p36 < p38) {
        p39 = 1;
    }
}
static inline char adjustRestMinHOffset_inl2(int p342) {
    return (unsigned short)p342;
}
static inline float adjustRestMinHOffset_inl3(const double p1356, float p1357) {
    float p1746 = p1357 - (float)p1356;
    return p1746 + 1.0f;
}
static inline double adjustRestMinHOffset_inl4(float p1689) {
    return (double)p1689;
}
static inline float adjustRestMinHOffset_inl5(float p1756, float p1757) {
    p1757 = 6.2831855f * (p1756 - (float)floor(p1756));
    return p1757;
}
void zCamChaseNS::adjustRestMinHOffset(float a0, zCamRestConfig &restConfig) {
    int v1 = 0;
    restConfig.offsetReturnTimer = 0.0f;
    restConfig.returnToCenter = adjustRestMinHOffset_inl2(v1);
    const float t1 = restConfig.hOffsetMax;
    adjustRestMinHOffset_inl1(a0, restConfig, t1, v1);
    if (!v1) {
        restConfig.hOffsetMin = a0;
        if (restConfig.hOffsetMax < 0.0f) {
            float v2 = (float)adjustRestMinHOffset_inl4(a0) - 0.034906585f;
            float t3 = 0.15915494f * v2;
            if (t3 < 0.0f) {
                v2 = (t3 - (float)ceil(t3) + 1.0f) * 6.2831855f;
            } else if (t3 >= 1.0f) {
                v2 = 6.2831855f * (t3 - (float)floor(t3));
            }
            restConfig.hOffsetMax = v2;
            return;
        }
        float v3 = a0 + 0.017453292f;
        float t4 = 0.15915494f * v3;
        if (t4 < 0.0f) {
            double p442 = ceil(t4);
            float p548 = 1.0f;
            const double p77 = p442;
            v3 = 6.2831855f * adjustRestMinHOffset_inl3(p77, t4);
        } else {
            v3 = t4 >= 1.0f ? adjustRestMinHOffset_inl5(t4, v3) : v3;
        }
        float t5 = restConfig.hOffsetMax;
        int v4;
        if (restConfig.hOffsetMin < t5) {
            v4 = 0;
            float p1282 = restConfig.hOffsetMin;
            if (p1282 <= v3 && v3 <= t5) {
                v4 = 1;
            }
        } else {
            v4 = 0;
            if (restConfig.hOffsetMin < v3 || v3 < t5) {
                v4 = 1;
            }
        }
        if (!v4) {
            restConfig.hOffsetMax = v3;
        }
    }
}

#ifdef NON_MATCHING
// 0x80094E20, size 0x1C4, line 589. Compiles, but does not match the original code.
bool zCamChaseNS::castConeRay(float a0, float a1, const xVec3 &a2, const xVec3 &a3, float a4, const xVec3 &a5, const xVec3 &a6, zCamRayHelper::rayInfo &result, const zCamChaseBlendValues *a8) {
    xVec3 desty = a5;
    desty.x *= a0;
    desty.y *= a0;
    desty.z *= a0;
    xVec3 destx = a6;
    destx.x *= a1;
    destx.y *= a1;
    destx.z *= a1;
    float coneScale = a8->collision.castbackConeRadius;
    if (a4 > a8->goal.zone_center.dist) {
        coneScale = a8->collision.castbackConeRadiusScale * (a4 / a8->goal.zone_center.dist) + 1.0f;
    }
    result.endpoint.x = a3.x + (desty.x + destx.x) * coneScale;
    result.endpoint.y = a3.y + (desty.y + destx.y) * coneScale;
    result.endpoint.z = a3.z + (desty.z + destx.z) * coneScale;
    result.hit = zCamDriver::CastCameraRay(&a2, &result.endpoint, result.hitDist, 0.0f);
    return result.hit;
}
#endif

// 0x80096330, size 0x34, line 615
float zCamChaseNS::getCurrentDefaultDistance(float a0, const zCamChaseBlendValues *a1) {
    float t2;
    float t1 = a1->goal.zone_fast.dist;
    t2 = a1->goal.zone_center.dist;
    float t3 = a1->goal.zone_slow.dist;
    t3 = a0 >= 0.0f ? t1 - t2 : t2 - t3;
    t2 = a0 * t3 + t2;
    return t2;
}

// 0x80094FF0, size 0x54, line 631
void zCamChase::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
    this->flags = this->flags | 1282;
}

// 0x80095050, size 0x88, line 647
void zCamChase::reset(xVec3 &a0, zCamBasis &a1, zCamRestConfig &a2) {
    a2.dist = this->chaseBlendValues->goal.zone_center.dist;
    a2.phi = 0.0f;
    this->zCamDriver::reset(a0, a1, a2);
    a2.vOffsetMin = -1.5707964f;
    a2.vOffsetMax = 1.5707964f;
    a2.hOffsetMax = -1.0f;
    a2.hOffsetMin = -1.0f;
    this->targetAt.x = 0.0f;
    this->targetAt.y = 0.0f;
    this->targetAt.z = 0.0f;
}

// 0x800950E0, size 0x70, line 681
void zCamChase::AddTarget(int a0) {
    playerChaseTargets[a0].playerIdx = a0;
    ((VObj_30_0_663C *)&playerChaseTargets[a0])->f0();
    this->targets[this->targetCount++] = &playerChaseTargets[a0];
}

// 0x80095150, size 0x6C, line 687
static inline void RemoveTarget_inl1_2(int t2, zCamChase *t3, int t4) {
    for (t4 = 0; t4 < t3->targetCount; t4++) {
        if (t3->targets[t4] == (zCamTarget *)&playerChaseTargets[t2]) {
            int t1 = t3->targetCount;
            t3->targetCount--;
            t3->targets[t4] = t3->targets[t3->targetCount];
            return;
        }
    }
}
void zCamChase::RemoveTarget(int a0) {
    int v1;
    RemoveTarget_inl1_2(a0, this, v1);
}

// 0x800951C0, size 0x9C, line 697
void zCamChase::update_input(float a0, const zCamBasis &a1, zCamRestConfig &a2, zCamVelocity &a3) {
    float t6;
    float t3;
    float t4;
    float t2;
    float t1;
    a3.phi = -this->analog.y * this->blendValues->input.input_phi_max;
    t1 = -this->analog.x * this->blendValues->input.input_theta_max;
    a3.theta = t1;
    t2 = this->blendValues->input.theta_falloff_scale;
    if (0.0f == t2) {
        return;
    }
    t3 = a1.dist;
    t4 = this->blendValues->input.theta_falloff_min_dist;
    if (!(t3 > t4)) {
        return;
    }
    t6 = this->blendValues->input.theta_falloff_max_dist;
    if (t3 > t6) {
        a3.theta = t1 * t2;
        return;
    } else {
        a3.theta = t1 * (t2 + (1.0f - t2) * (t6 - t3) / (t6 - t4));
        return;
    }
}

// 0x80095260, size 0x498, line 722
// TODO: void zCamChase::update_goal(float, const zCamBasis &, const zCamRestConfig &, const zCamTarget **, int, const xVec3 &, const xVec3 &, zCamVelocity &, zCamBasis &)
//   locals: xVec3 aimDir; float moveDist; float speed; bool isCheating; float v; zCamBasis goalFollow; float deltaTheta; f
//           loat s; zCamRayHelper::rayInfo goalRay; xVec3 ipoint

// 0x800959A0, size 0x984, line 854
// TODO: bool zCamChase::update_collision(float, const zCamBasis &, const zCamRayHelper::rayInfo, zCamRestConfig &, zCamBasis &, zCamVelocity &, bool &)
//   locals: bool isOccluded; float minDist; float absMinDist; float maxDist; bool collidedBehind; xVec3 viewNorm; float mi
//           nBehindDistance; zCamRayHelper::rayInfo backRay; xVec3 up; xVec3 right; float deltaTheta; float deltaPhi; int 
//           deltaThetaCount; int deltaPhiCount; zCamRayHelper::rayInfo rayRight; zCamRayHelper::rayInfo rayLeft; zCamRayHe
//           lper::rayInfo rayUp; zCamRayHelper::rayInfo rayDown; zCamRayHelper::rayInfo targetRay; float phi; float theta;
//            float endPointDist; float newPhi; float newTheta; float newDist; float dist

#ifdef NON_MATCHING
// 0x800967D0, size 0x658, line 1120. Compiles, but does not match the original code.
void zCamChase::update_rest(float a0, const zCamTarget **a1, int a2, const xVec3 &a3, const zCamBasis &a4, const zCamBasis &a5, const zCamVelocity &a6, zCamRestConfig &a7) {
    xVec3 newAt;
    float t3;
    float vmax;
    float v1;
    float drift_speed;
    float t1;
    float t7;
    float t18;
    float t24;
    float t17;
    float goal;
    float t19;
    float cosAtChange;
    float t20;
    int v9;
    int v7;
    int v8;
    float v12;
    float t23;
    float v11;
    float t25;
    float v10;
    float t26;
    float v20;
    float v24;
    float t5;
    float t6;
    float t12;
    float t15;
    float v6;
    float goalDistOffset;
    float t22;
    float v19;
    float v21;
    float t34;
    float t14;
    float t16;
    float t21;
    float t27;
    float t29;
    float t32;
    float t35;
    xEntFrame *t4;
    float v2;
    float t13;
    float v4;
    float v3;
    float v5;
    float v13;
    float t30;
    float v18;
    float v17;
    zCamChaseBlendValues *t33;
    float v22;
    float t8;
    float t11;
    float t28;
    float v15;
    float v14;
    float v16;
    float t31;
    float v23;
    float t9;
    float t10;
    float n26;
    float n27;
    float n28;
    float n25;
    float n29;
    float n30;
    float n31;
    t1 = a3.z * a3.z + (a3.x * a3.x + a3.y * a3.y);
    t3 = t1 * xrsqrt(t1) / a0;
    t4 = xglobals->players.playerArray[*(int *)((char *)*a1 + 0x34)]->frame;
    *(int *)((char *)&newAt + 0x4) = *(int *)((char *)t4 + 0x24);
    t5 = newAt.y;
    *((int *)&newAt) = *(int *)((char *)t4 + 0x20);
    t6 = newAt.x;
    *(int *)((char *)&newAt + 0x8) = *(int *)((char *)t4 + 0x28);
    t7 = newAt.z * newAt.z + (t6 * t6 + t5 * t5);
    t8 = 1.0f / (t7 * xrsqrt(t7));
    t9 = newAt.y * t8;
    n26 = newAt.x * t8;
    n27 = t9;
    n28 = newAt.z * t8;
    n25 = a7.offsetReturnTimer + a0;
    a7.offsetReturnTimer = n25;
    t10 = newAt.x * t8;
    t11 = newAt.z * t8;
    newAt.x = n26;
    newAt.y = n27;
    newAt.z = n28;
    if (t3 > this->chaseBlendValues->goal.follow_threshold_min || this->targetAt.z * t11 + (this->targetAt.x * t10 + this->targetAt.y * t9) < 0.9986295f) {
        a7.returnToCenter = true;
    }
    if (a7.returnToCenter || a7.offsetReturnTimer > 5.0f) {
        n29 = newAt.x;
        n30 = newAt.y;
        n31 = newAt.z;
        this->targetAt.x = n29;
        this->targetAt.y = n30;
        this->targetAt.z = n31;
        if (t3 > 1.0f) {
            vmax = 0.0014544411f * t3;
            drift_speed = 0.005f * t3;
        } else {
            vmax = 0.0014544411f;
            drift_speed = 0.005f;
        }
        if (a7.returnToCenter) {
            v1 = vmax * 3.0f;
        } else {
            v1 = vmax;
        }
        v2 = 60.0f * drift_speed * a0;
        if (v2 >= 1.0f) {
            v2 = 1.0f;
        }
        t12 = 60.0f * v1 * a0;
        t13 = v2 * (-1.5707964f - a7.vOffsetMin);
        if (t13 > t12) {
            v4 = t12;
        } else {
            if (t13 < -t12) {
                v3 = -t12;
            } else {
                v3 = t13;
            }
            v4 = v3;
        }
        a7.vOffsetMin = a7.vOffsetMin + v4;
        v5 = 60.0f * drift_speed * a0;
        if (v5 >= 1.0f) {
            v5 = 1.0f;
        }
        t14 = 60.0f * v1 * a0;
        t15 = v5 * (1.5707964f - a7.vOffsetMax);
        if (t15 > t14) {
            v6 = t14;
        } else {
            if (t15 < -t14) {
                goalDistOffset = -t14;
            } else {
                goalDistOffset = t15;
            }
            v6 = goalDistOffset;
        }
        t16 = a7.hOffsetMin;
        a7.vOffsetMax = a7.vOffsetMax + v6;
        if (t16 >= 0.0f) {
            t17 = (t16 + a7.hOffsetMax) * 0.5f;
            t18 = 0.15915494f * t17;
            if (t18 < 0.0f) {
                t19 = 6.2831855f * (1.0f + (t18 - (float)ceil(t18)));
                goal = t19;
            } else {
                if (t18 >= 1.0f) {
                    t20 = 6.2831855f * (t18 - (float)floor(t18));
                    cosAtChange = t20;
                } else {
                    cosAtChange = t17;
                }
                goal = cosAtChange;
            }
            t21 = a7.hOffsetMax;
            t22 = a7.hOffsetMin;
            if (t22 < t21) {
                if (t22 <= goal && goal <= t21) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
                v9 = v7;
            } else {
                if (t22 >= goal && goal >= t21) {
                    v8 = 0;
                } else {
                    v8 = 1;
                }
                v9 = v8;
            }
            if (v9) {
                t23 = 3.1415927f + goal;
                t24 = 0.15915494f * t23;
                if (t24 < 0.0f) {
                    t25 = 6.2831855f * (1.0f + (t24 - (float)ceil(t24)));
                    v11 = t25;
                } else {
                    if (t24 >= 1.0f) {
                        t26 = 6.2831855f * (t24 - (float)floor(t24));
                        v10 = t26;
                    } else {
                        v10 = t23;
                    }
                    v11 = v10;
                }
                v12 = v11;
            } else {
                v12 = goal;
            }
            v13 = 60.0f * drift_speed * a0;
            if (v13 >= 1.0f) {
                v13 = 1.0f;
            }
            t27 = 60.0f * v1 * a0;
            t28 = v13 * (v12 - a7.hOffsetMin);
            if (t28 > t27) {
                v15 = t27;
            } else {
                if (t28 < -t27) {
                    v14 = -t27;
                } else {
                    v14 = t28;
                }
                v15 = v14;
            }
            a7.hOffsetMin = a7.hOffsetMin + v15;
            v16 = 60.0f * drift_speed * a0;
            if (v16 >= 1.0f) {
                v16 = 1.0f;
            }
            t29 = 60.0f * v1 * a0;
            t30 = v16 * (v12 - a7.hOffsetMax);
            if (t30 > t29) {
                v18 = t29;
            } else {
                if (t30 < -t29) {
                    v17 = -t29;
                } else {
                    v17 = t30;
                }
                v18 = v17;
            }
            t31 = a7.hOffsetMin - v12;
            t32 = a7.hOffsetMax + v18;
            a7.hOffsetMax = t32;
            if (fabsf(t31) < 0.01f && fabsf(t32 - v12) < 0.01f) {
                a7.hOffsetMax = -1.0f;
                a7.hOffsetMin = -1.0f;
            }
        }
    }
    a7.phi = a5.phi;
    t33 = this->chaseBlendValues;
    if (t3 > t33->goal.zone_center.speed) {
        v19 = (t3 - t33->goal.zone_center.speed) / (t33->goal.zone_fast.speed - t33->goal.zone_center.speed);
    } else {
        v19 = (t3 - t33->goal.zone_center.speed) / (t33->goal.zone_center.speed - t33->goal.zone_slow.speed);
    }
    v20 = v19;
    if (v20 >= 1.0f) {
        v20 = 1.0f;
    }
    if (-1.0f > v20) {
        v22 = -1.0f;
    } else {
        v21 = v19;
        if (v21 >= 1.0f) {
            v21 = 1.0f;
        }
        v22 = v21;
    }
    v23 = 60.0f * t33->rest.drift_speed * a0;
    if (v23 >= 1.0f) {
        v23 = 1.0f;
    }
    t34 = v23 * (v22 - a7.dOffset) + a7.dOffset;
    a7.dOffset = t34;
    t35 = this->chaseBlendValues->goal.zone_center.dist;
    if (t34 >= 0.0f) {
        v24 = this->chaseBlendValues->goal.zone_fast.dist - t35;
    } else {
        v24 = t35 - this->chaseBlendValues->goal.zone_slow.dist;
    }
    a7.dist = t34 * v24 + t35;
}
#endif

#ifdef NON_MATCHING
// 0x80096E30, size 0x7F4, line 1183. Compiles, but does not match the original code.
void zCamChase::post_process(const zCamBasis &basis, const xVec3 &lookLoc, const zCamRestConfig &restConfig) {
    float t1 = this->chaseBlendValues->goal.zone_fast.blur_factor;
    float t2 = this->chaseBlendValues->goal.zone_center.blur_factor;
    float t3 = this->chaseBlendValues->goal.zone_slow.blur_factor;
    float blur_scale;
    float blur_zoom;
    float blur_factor;
    float v1;
    if (restConfig.dOffset >= 0.0f) {
        v1 = t1 - t2;
    } else {
        v1 = t2 - t3;
    }
    blur_factor = restConfig.dOffset * v1 + t2;
    float t4 = this->chaseBlendValues->goal.zone_fast.blur_zoom;
    float t5 = this->chaseBlendValues->goal.zone_center.blur_zoom;
    float t6 = this->chaseBlendValues->goal.zone_slow.blur_zoom;
    float v2;
    if (restConfig.dOffset >= 0.0f) {
        v2 = t4 - t5;
    } else {
        v2 = t5 - t6;
    }
    blur_zoom = restConfig.dOffset * v2 + t5;
    float t7 = this->chaseBlendValues->goal.zone_fast.blur_scale;
    float t8 = this->chaseBlendValues->goal.zone_center.blur_scale;
    float t9 = this->chaseBlendValues->goal.zone_slow.blur_scale;
    float v3;
    if (restConfig.dOffset >= 0.0f) {
        v3 = t7 - t8;
    } else {
        v3 = t8 - t9;
    }
    blur_scale = restConfig.dOffset * v3 + t8;
    Graphics::Viewport::MoBlurSettings settings;
    settings.enabled = true;
    settings.blurAmt = blur_factor;
    settings.zoomAmt = blur_zoom;
    settings.blurCenter.Assign(0.0f, 0.0f);
    settings.blurMaskScale = blur_scale;
    zViewportGet3DViewport(this->viewportIndex)->AmendMoBlurSettings(settings);
    zEvePlayer *eve = (zEvePlayer *)xglobals->players.playerArray[this->viewportIndex];
    if (this->tunnelCurve && !eve->cheatMode) {
        this->tunnelCurve->UpdateCamera(this->mat.pos);
        float t10 = this->tunnelCurve->cameraMat.pos.x;
        this->mat.pos.x = t10;
        float t11 = this->tunnelCurve->cameraMat.pos.y;
        this->mat.pos.y = t11;
        blur_zoom = this->tunnelCurve->cameraMat.pos.z;
        this->mat.pos.z = blur_zoom;
        this->mat.at.x = this->tunnelCurve->playerMat.pos.x - this->mat.pos.x;
        blur_scale = this->tunnelCurve->playerMat.pos.y - this->mat.pos.y;
        this->mat.at.y = blur_scale;
        this->mat.at.z = this->tunnelCurve->playerMat.pos.z - blur_zoom;
        if (!(this->mat.at.z * this->mat.at.z + (this->mat.at.x * this->mat.at.x + blur_scale * blur_scale) < 9.9999994e-11f)) {
            this->mat.at.Scale(xinvsqrt(this->mat.at.z * this->mat.at.z + (this->mat.at.x * this->mat.at.x + blur_scale * blur_scale)));
        }
        float t12 = this->tunnelCurve->cameraMat.up.x;
        this->mat.up.x = t12;
        float t13 = this->tunnelCurve->cameraMat.up.y;
        this->mat.up.y = t13;
        blur_zoom = this->tunnelCurve->cameraMat.up.z;
        blur_factor = this->mat.at.x;
        float v4 = this->mat.at.y * blur_zoom;
        blur_zoom = blur_zoom * blur_factor - this->mat.at.z * this->mat.up.x;
        this->mat.right.z = this->mat.up.x * this->mat.at.y - blur_factor * this->mat.up.y;
        this->mat.right.y = blur_zoom;
        this->mat.right.x = this->mat.up.y * this->mat.at.z - v4;
        blur_scale = this->mat.at.z * this->mat.right.x - this->mat.right.z * blur_factor;
        this->mat.up.y = blur_scale;
        this->mat.up.x = this->mat.at.y * this->mat.right.z - blur_zoom * this->mat.at.z;
        this->mat.up.z = blur_factor * blur_zoom - this->mat.right.x * this->mat.at.y;
        if (!(this->mat.up.z * this->mat.up.z + (this->mat.up.x * this->mat.up.x + blur_scale * blur_scale) < 9.9999994e-11f)) {
            this->mat.up.Scale(xinvsqrt(this->mat.up.z * this->mat.up.z + (this->mat.up.x * this->mat.up.x + blur_scale * blur_scale)));
        }
        blur_scale = this->mat.right.z;
        float t14 = this->mat.right.x * this->mat.right.x + ((const zCamChase *)this)->mat.right.y * ((const zCamChase *)this)->mat.right.y;
        float v6;
        if (blur_scale * blur_scale + t14 < 9.9999994e-11f) {
            v6 = t14;
        } else {
            float t15 = xinvsqrt(blur_scale * blur_scale + t14);
            float v5 = t15;
            v6 = ((const zCamChase *)this)->mat.right.x * t15;
            blur_scale = this->mat.right.y * t15;
            this->mat.right.assign(v6, blur_scale, ((const zCamChase *)this)->mat.right.z * v5);
        }
        float t16 = 3.1415927f + (basis.yaw + this->getCurrentYawOffset(restConfig));
        float t17 = 0.15915494f * t16;
        float pitch;
        if (t17 < 0.0f) {
            float t18 = 6.2831855f * (1.0f + (t17 - (float)ceil(t17)));
            pitch = t18;
        } else if (t17 >= 1.0f) {
            double t19 = floor(t17);
            pitch = 6.2831855f * (t17 - (float)t19);
        } else {
            pitch = t16;
        }
        float yaw = pitch - 3.1415927f;
        pitch = -basis.pitch - this->getCurrentPitchOffset(restConfig);
        xMat3x3 lookOffset;
        xMat3x3Euler(&lookOffset, yaw, pitch, 0.0f);
        xMat3x3Mul(&this->mat, &lookOffset, &this->mat);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
        return;
    }
    blur_zoom = lookLoc.x - basis.loc.x;
    this->mat.at.assign(blur_zoom, lookLoc.y - basis.loc.y, lookLoc.z - basis.loc.z);
    if (!((lookLoc.z - basis.loc.z) * (lookLoc.z - basis.loc.z) + (blur_zoom * blur_zoom + (lookLoc.y - basis.loc.y) * (lookLoc.y - basis.loc.y)) < 9.9999994e-11f)) {
        this->mat.at.Scale(xinvsqrt((lookLoc.z - basis.loc.z) * (lookLoc.z - basis.loc.z) + (blur_zoom * blur_zoom + (lookLoc.y - basis.loc.y) * (lookLoc.y - basis.loc.y))));
    }
    xEntFrame *t20 = eve->frame;
    float t21 = t20->mat.up.x;
    this->mat.up.x = t21;
    float t22 = t20->mat.up.y;
    this->mat.up.y = t22;
    blur_zoom = t20->mat.up.z;
    blur_factor = this->mat.at.x;
    float v7 = this->mat.at.y * blur_zoom;
    blur_zoom = blur_zoom * blur_factor - this->mat.at.z * this->mat.up.x;
    this->mat.right.z = this->mat.up.x * this->mat.at.y - blur_factor * this->mat.up.y;
    this->mat.right.y = blur_zoom;
    this->mat.right.x = this->mat.up.y * this->mat.at.z - v7;
    blur_scale = this->mat.at.z * this->mat.right.x - this->mat.right.z * blur_factor;
    this->mat.up.y = blur_scale;
    this->mat.up.x = this->mat.at.y * this->mat.right.z - blur_zoom * this->mat.at.z;
    this->mat.up.z = blur_factor * blur_zoom - this->mat.right.x * this->mat.at.y;
    if (!(this->mat.up.z * this->mat.up.z + (this->mat.up.x * this->mat.up.x + blur_scale * blur_scale) < 9.9999994e-11f)) {
        this->mat.up.Scale(xinvsqrt(this->mat.up.z * this->mat.up.z + (this->mat.up.x * this->mat.up.x + blur_scale * blur_scale)));
    }
    blur_scale = this->mat.right.z;
    float t23 = this->mat.right.x * this->mat.right.x + ((const zCamChase *)this)->mat.right.y * ((const zCamChase *)this)->mat.right.y;
    float v9;
    if (blur_scale * blur_scale + t23 < 9.9999994e-11f) {
        v9 = t23;
    } else {
        float t24 = xinvsqrt(blur_scale * blur_scale + t23);
        float v8 = t24;
        v9 = ((const zCamChase *)this)->mat.right.x * t24;
        blur_scale = this->mat.right.y * t24;
        this->mat.right.assign(v9, blur_scale, ((const zCamChase *)this)->mat.right.z * v8);
    }
    float t25 = 3.1415927f + (basis.yaw + this->getCurrentYawOffset(restConfig));
    float t26 = 0.15915494f * t25;
    float v10;
    if (t26 < 0.0f) {
        float t27 = 6.2831855f * (1.0f + (t26 - (float)ceil(t26)));
        v10 = t27;
    } else if (t26 >= 1.0f) {
        double t28 = floor(t26);
        v10 = 6.2831855f * (t26 - (float)t28);
    } else {
        v10 = t25;
    }
    float yaw_2 = v10 - 3.1415927f;
    float pitch_2 = -basis.pitch - this->getCurrentPitchOffset(restConfig);
    xMat3x3 lookOffset_2;
    xMat3x3Euler(&lookOffset_2, yaw_2, pitch_2, 0.0f);
    xMat3x3Mul(&this->mat, &lookOffset_2, &this->mat);
    xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
}
#endif

// 0x80097660, size 0xC, line 1288
float zCamChase::getCurrentDefaultHeight() {
    return sCamTweakPivotHeightCur;
}

// 0x80097670, size 0x48, line 1293
float zCamChase::getCurrentPitchOffset(const zCamRestConfig &rest) {
    float pitch = RestOffset__(chaseBlendValues->goal.zone_slow.pitch_offset, chaseBlendValues->goal.zone_center.pitch_offset, chaseBlendValues->goal.zone_fast.pitch_offset, rest.dOffset);
    return pitch + sCamTweakPitchCur;
}
