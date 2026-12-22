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

#ifdef NON_MATCHING
// 0x80095760, size 0x23C, line 535. Compiles, but does not match the original code.
void zCamChaseNS::thetaRangeClamp(float min, float &val, float max) {
    float t1 = val;
    int v3 = 0;
    if (min < max) {
        if (min <= t1 && t1 <= max) {
            v3 = 1;
        }
    } else {
        if (min < t1 || t1 < max) {
            v3 = 1;
        }
    }
    if (!v3) {
        float t2 = (min + max) * 0.5f;
        float t3 = 0.15915494f * t2;
        float v4;
        if (t3 < 0.0f) {
            float t4 = 6.2831855f * (1.0f + (t3 - (float)ceil(t3)));
            v4 = t4;
        } else {
            if (t3 >= 1.0f) {
                float t5 = 6.2831855f * (t3 - (float)floor(t3));
                v4 = t5;
            } else {
                v4 = t2;
            }
        }
        int v7 = 0;
        if (min < max) {
            if (min <= v4 && v4 <= max) {
                v7 = 1;
            }
        } else {
            if (min < v4 || v4 < max) {
                v7 = 1;
            }
        }
        float v10;
        if (v7) {
            float t6 = 3.1415927f + v4;
            float t7 = 0.15915494f * t6;
            if (t7 < 0.0f) {
                float t8 = 6.2831855f * (1.0f + (t7 - (float)ceil(t7)));
                v10 = t8;
            } else {
                if (t7 >= 1.0f) {
                    float t9 = 6.2831855f * (t7 - (float)floor(t7));
                    v10 = t9;
                } else {
                    v10 = t6;
                }
            }
        } else {
            v10 = v4;
        }
        float t10 = val;
        int v13 = 0;
        if (v10 < min) {
            if (v10 <= t10 && t10 <= min) {
                v13 = 1;
            }
        } else {
            if (v10 < t10 || t10 < min) {
                v13 = 1;
            }
        }
        if (v13) {
            val = min;
        } else {
            val = max;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80096560, size 0x1E4, line 552. Compiles, but does not match the original code.
void zCamChaseNS::adjustRestMaxHOffset(float a0, zCamRestConfig &a1) {
    float t5;
    float t9;
    int v3;
    float t3;
    float t13;
    int v10;
    float t4;
    float v5;
    float t6;
    float t7;
    float t8;
    float v7;
    float t10;
    float t11;
    float t2;
    float t12;
    float t1;
    t1 = a1.hOffsetMax;
    t2 = a1.hOffsetMin;
    a1.offsetReturnTimer = 0.0f;
    a1.returnToCenter = false;
    v3 = 0;
    if (t2 < t1) {
        if (t2 <= a0 && a0 <= t1) {
            v3 = 1;
        }
    } else {
        if (t2 < a0 || a0 < t1) {
            v3 = 1;
        }
    }
    if (!v3) {
        t3 = a1.hOffsetMin;
        a1.hOffsetMax = a0;
        if (t3 < 0.0f) {
            t4 = 0.034906585f + (float)(double)a0;
            t5 = 0.15915494f * t4;
            if (t5 < 0.0f) {
                t6 = 6.2831855f * (1.0f + (t5 - (float)ceil(t5)));
                v5 = t6;
            } else {
                if (t5 >= 1.0f) {
                    t7 = 6.2831855f * (t5 - (float)floor(t5));
                    v5 = t7;
                } else {
                    v5 = t4;
                }
            }
            a1.hOffsetMin = v5;
        } else {
            t8 = a0 - 0.017453292f;
            t9 = 0.15915494f * t8;
            if (t9 < 0.0f) {
                t10 = 6.2831855f * (1.0f + (t9 - (float)ceil(t9)));
                v7 = t10;
            } else {
                if (t9 >= 1.0f) {
                    t11 = 6.2831855f * (t9 - (float)floor(t9));
                    v7 = t11;
                } else {
                    v7 = t8;
                }
            }
            t12 = a1.hOffsetMax;
            t13 = a1.hOffsetMin;
            v10 = 0;
            if (t13 < t12) {
                if (t13 <= v7 && v7 <= t12) {
                    v10 = 1;
                }
            } else {
                if (t13 < v7 || v7 < t12) {
                    v10 = 1;
                }
            }
            if (!v10) {
                a1.hOffsetMin = v7;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80096370, size 0x1E4, line 570. Compiles, but does not match the original code.
void zCamChaseNS::adjustRestMinHOffset(float a0, zCamRestConfig &a1) {
    float t5;
    float t9;
    int v3;
    float t3;
    float t13;
    int v10;
    float t4;
    float v5;
    float t6;
    float t7;
    float t8;
    float v7;
    float t10;
    float t11;
    float t2;
    float t12;
    float t1;
    t1 = a1.hOffsetMax;
    t2 = a1.hOffsetMin;
    a1.offsetReturnTimer = 0.0f;
    a1.returnToCenter = false;
    v3 = 0;
    if (t2 < t1) {
        if (t2 <= a0 && a0 <= t1) {
            v3 = 1;
        }
    } else {
        if (t2 < a0 || a0 < t1) {
            v3 = 1;
        }
    }
    if (!v3) {
        t3 = a1.hOffsetMax;
        a1.hOffsetMin = a0;
        if (t3 < 0.0f) {
            t4 = (float)(double)a0 - 0.034906585f;
            t5 = 0.15915494f * t4;
            if (t5 < 0.0f) {
                t6 = 6.2831855f * (1.0f + (t5 - (float)ceil(t5)));
                v5 = t6;
            } else {
                if (t5 >= 1.0f) {
                    t7 = 6.2831855f * (t5 - (float)floor(t5));
                    v5 = t7;
                } else {
                    v5 = t4;
                }
            }
            a1.hOffsetMax = v5;
        } else {
            t8 = 0.017453292f + a0;
            t9 = 0.15915494f * t8;
            if (t9 < 0.0f) {
                t10 = 6.2831855f * (1.0f + (t9 - (float)ceil(t9)));
                v7 = t10;
            } else {
                if (t9 >= 1.0f) {
                    t11 = 6.2831855f * (t9 - (float)floor(t9));
                    v7 = t11;
                } else {
                    v7 = t8;
                }
            }
            t12 = a1.hOffsetMax;
            t13 = a1.hOffsetMin;
            v10 = 0;
            if (t13 < t12) {
                if (t13 <= v7 && v7 <= t12) {
                    v10 = 1;
                }
            } else {
                if (t13 < v7 || v7 < t12) {
                    v10 = 1;
                }
            }
            if (!v10) {
                a1.hOffsetMax = v7;
            }
        }
    }
}
#endif

// 0x80094E20, size 0x1C4, line 589
// TODO: bool zCamChaseNS::castConeRay(float, float, const xVec3 &, const xVec3 &, float, const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &, const zCamChaseBlendValues *)
//   locals: xVec3 desty; xVec3 destx; float coneScale

#ifdef NON_MATCHING
// 0x80096330, size 0x34, line 615. Compiles, but does not match the original code.
float zCamChaseNS::getCurrentDefaultDistance(float a0, const zCamChaseBlendValues *a1) {
    float t1 = a1->goal.zone_center.dist;
    float v1;
    if (a0 >= 0.0f) {
        v1 = a1->goal.zone_fast.dist - t1;
    } else {
        v1 = t1 - a1->goal.zone_slow.dist;
    }
    return a0 * v1 + t1;
}
#endif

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

#ifdef NON_MATCHING
// 0x800950E0, size 0x70, line 681. Compiles, but does not match the original code.
void zCamChase::AddTarget(int a0) {
    *(int *)((char *)&playerChaseTargets[a0] + 0x34) = a0;
    ((VObj_30_0_663C *)&playerChaseTargets[a0])->f0();
    int t1 = *(int *)((char *)this + 0x14c) + 1;
    *(zCamPlayerTarget **)((char *)this + *(int *)((char *)this + 0x14c) * 4 + 0x13c) = &playerChaseTargets[a0];
    *(int *)((char *)this + 0x14c) = t1;
}
#endif

#ifdef NON_MATCHING
// 0x80095150, size 0x6C, line 687. Compiles, but does not match the original code.
void zCamChase::RemoveTarget(int a0) {
    int t1 = this->targetCount;
    if (t1 <= 0) {
        return;
    }
    zCamChase *v1 = this;
    int v2 = 0;
    zCamChase *v3 = this;
    for (int i2 = 0; i2 < t1; i2++) {
        if (v3->targets[0] == &playerChaseTargets[a0]) {
            --v1->targetCount;
            v1->targets[v2] = v1->targets[v1->targetCount];
            return;
        }
        v2++;
        v3 = (zCamChase *)&v3->mat;
    }
}
#endif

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
    float t8;
    float t29;
    float t35;
    float t16;
    float t20;
    float t28;
    float goal;
    float t30;
    float cosAtChange;
    float t31;
    int v9;
    int v7;
    int v8;
    float v12;
    float t34;
    float v11;
    float t36;
    float v10;
    float t37;
    float v20;
    float v24;
    float t5;
    float t7;
    float t11;
    float t15;
    float t18;
    float t19;
    float t22;
    float t26;
    float v6;
    float goalDistOffset;
    float t33;
    float v19;
    float v21;
    float t48;
    float t6;
    float t17;
    float t25;
    float t27;
    float t32;
    float t39;
    float t42;
    float t45;
    float t49;
    xEntFrame *t4;
    float t10;
    float t21;
    float v2;
    float t23;
    float v4;
    float v3;
    float t24;
    float v5;
    float t38;
    float v13;
    float t43;
    float v18;
    float v17;
    zCamChaseBlendValues *t46;
    float v22;
    float t9;
    float t14;
    float t40;
    float v15;
    float v14;
    float t41;
    float v16;
    float t44;
    float t47;
    float v23;
    float t12;
    float t13;
    t1 = a3.z * a3.z + (a3.x * a3.x + a3.y * a3.y);
    t3 = t1 * xrsqrt(t1) / a0;
    t4 = xglobals->players.playerArray[*(int *)((char *)*a1 + 0x34)]->frame;
    *(int *)((char *)&newAt + 0x4) = *(int *)((char *)t4 + 0x24);
    t5 = newAt.y;
    *((int *)&newAt) = *(int *)((char *)t4 + 0x20);
    t6 = t5 * t5;
    t7 = newAt.x;
    *(int *)((char *)&newAt + 0x8) = *(int *)((char *)t4 + 0x28);
    t8 = newAt.z * newAt.z + (t7 * t7 + t6);
    t9 = 1.0f / (t8 * xrsqrt(t8));
    t10 = newAt.x;
    t11 = newAt.z;
    t12 = newAt.y * t9;
    a7.offsetReturnTimer = a7.offsetReturnTimer + a0;
    t13 = t10 * t9;
    t14 = t11 * t9;
    t15 = this->targetAt.z;
    t16 = this->chaseBlendValues->goal.follow_threshold_min;
    t17 = this->targetAt.x * t13 + this->targetAt.y * t12;
    newAt.x = t13;
    newAt.y = t12;
    t18 = t15 * t14 + t17;
    newAt.z = t14;
    if (t3 > t16 || t18 < 0.9986295f) {
        a7.returnToCenter = true;
    }
    if (a7.returnToCenter || a7.offsetReturnTimer > 5.0f) {
        t19 = newAt.y;
        t20 = newAt.z;
        this->targetAt.x = newAt.x;
        this->targetAt.y = t19;
        this->targetAt.z = t20;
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
        t21 = 60.0f * drift_speed * a0;
        if (t21 < 1.0f) {
            v2 = t21;
        } else {
            v2 = 1.0f;
        }
        t22 = 60.0f * v1 * a0;
        t23 = v2 * (-1.5707964f - a7.vOffsetMin);
        if (t23 > t22) {
            v4 = t22;
        } else {
            if (t23 < -t22) {
                v3 = -t22;
            } else {
                v3 = t23;
            }
            v4 = v3;
        }
        t24 = 60.0f * drift_speed * a0;
        a7.vOffsetMin = a7.vOffsetMin + v4;
        if (t24 < 1.0f) {
            v5 = t24;
        } else {
            v5 = 1.0f;
        }
        t25 = 60.0f * v1 * a0;
        t26 = v5 * (1.5707964f - a7.vOffsetMax);
        if (t26 > t25) {
            v6 = t25;
        } else {
            if (t26 < -t25) {
                goalDistOffset = -t25;
            } else {
                goalDistOffset = t26;
            }
            v6 = goalDistOffset;
        }
        t27 = a7.hOffsetMin;
        a7.vOffsetMax = a7.vOffsetMax + v6;
        if (t27 >= 0.0f) {
            t28 = (t27 + a7.hOffsetMax) * 0.5f;
            t29 = 0.15915494f * t28;
            if (t29 < 0.0f) {
                t30 = 6.2831855f * (1.0f + (t29 - (float)ceil(t29)));
                goal = t30;
            } else {
                if (t29 >= 1.0f) {
                    t31 = 6.2831855f * (t29 - (float)floor(t29));
                    cosAtChange = t31;
                } else {
                    cosAtChange = t28;
                }
                goal = cosAtChange;
            }
            t32 = a7.hOffsetMax;
            t33 = a7.hOffsetMin;
            if (t33 < t32) {
                if (t33 <= goal && goal <= t32) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
                v9 = v7;
            } else {
                if (t33 >= goal && goal >= t32) {
                    v8 = 0;
                } else {
                    v8 = 1;
                }
                v9 = v8;
            }
            if (v9) {
                t34 = 3.1415927f + goal;
                t35 = 0.15915494f * t34;
                if (t35 < 0.0f) {
                    t36 = 6.2831855f * (1.0f + (t35 - (float)ceil(t35)));
                    v11 = t36;
                } else {
                    if (t35 >= 1.0f) {
                        t37 = 6.2831855f * (t35 - (float)floor(t35));
                        v10 = t37;
                    } else {
                        v10 = t34;
                    }
                    v11 = v10;
                }
                v12 = v11;
            } else {
                v12 = goal;
            }
            t38 = 60.0f * drift_speed * a0;
            if (t38 < 1.0f) {
                v13 = t38;
            } else {
                v13 = 1.0f;
            }
            t39 = 60.0f * v1 * a0;
            t40 = v13 * (v12 - a7.hOffsetMin);
            if (t40 > t39) {
                v15 = t39;
            } else {
                if (t40 < -t39) {
                    v14 = -t39;
                } else {
                    v14 = t40;
                }
                v15 = v14;
            }
            t41 = 60.0f * drift_speed * a0;
            a7.hOffsetMin = a7.hOffsetMin + v15;
            if (t41 < 1.0f) {
                v16 = t41;
            } else {
                v16 = 1.0f;
            }
            t42 = 60.0f * v1 * a0;
            t43 = v16 * (v12 - a7.hOffsetMax);
            if (t43 > t42) {
                v18 = t42;
            } else {
                if (t43 < -t42) {
                    v17 = -t42;
                } else {
                    v17 = t43;
                }
                v18 = v17;
            }
            t44 = a7.hOffsetMin - v12;
            t45 = a7.hOffsetMax + v18;
            a7.hOffsetMax = t45;
            if (fabsf(t44) < 0.01f && fabsf(t45 - v12) < 0.01f) {
                a7.hOffsetMax = -1.0f;
                a7.hOffsetMin = -1.0f;
            }
        }
    }
    a7.phi = a5.phi;
    t46 = this->chaseBlendValues;
    if (t3 > t46->goal.zone_center.speed) {
        v19 = (t3 - t46->goal.zone_center.speed) / (t46->goal.zone_fast.speed - t46->goal.zone_center.speed);
    } else {
        v19 = (t3 - t46->goal.zone_center.speed) / (t46->goal.zone_center.speed - t46->goal.zone_slow.speed);
    }
    if (v19 < 1.0f) {
        v20 = v19;
    } else {
        v20 = 1.0f;
    }
    if (-1.0f > v20) {
        v22 = -1.0f;
    } else {
        if (v19 < 1.0f) {
            v21 = v19;
        } else {
            v21 = 1.0f;
        }
        v22 = v21;
    }
    t47 = 60.0f * t46->rest.drift_speed * a0;
    if (t47 < 1.0f) {
        v23 = t47;
    } else {
        v23 = 1.0f;
    }
    t48 = v23 * (v22 - a7.dOffset) + a7.dOffset;
    a7.dOffset = t48;
    t49 = this->chaseBlendValues->goal.zone_center.dist;
    if (t48 >= 0.0f) {
        v24 = this->chaseBlendValues->goal.zone_fast.dist - t49;
    } else {
        v24 = t49 - this->chaseBlendValues->goal.zone_slow.dist;
    }
    a7.dist = t48 * v24 + t49;
}
#endif

#ifdef NON_MATCHING
// 0x80096E30, size 0x7F4, line 1183. Compiles, but does not match the original code.
void zCamChase::post_process(const zCamBasis &basis, const xVec3 &lookLoc, const zCamRestConfig &restConfig) {
    Graphics::Viewport::MoBlurSettings settings;
    xMat3x3 tmp1;
    xMat3x3 lookOffset;
    zPlayer *t15;
    float t54;
    float t93;
    float t23;
    float t45;
    float t49;
    float t62;
    float t84;
    float t88;
    float v2;
    float v3;
    float v4;
    float t26;
    float t48;
    float t52;
    float t65;
    float t87;
    float t91;
    float t4;
    float t9;
    float t12;
    float t13;
    float t19;
    float t21;
    float t25;
    float t36;
    float t39;
    float t42;
    float t44;
    float t47;
    float t51;
    float t59;
    float t61;
    float t64;
    float t75;
    float t78;
    float t81;
    float t83;
    float t86;
    float t90;
    float t20;
    float t38;
    float t41;
    float t43;
    float t53;
    float v5;
    float t55;
    float pitch;
    float t56;
    float t60;
    float t77;
    float t80;
    float t82;
    float t92;
    float v7;
    float t94;
    float v6;
    float t95;
    float t2;
    float t11;
    int t14;
    zTunnelCurve *t16;
    float t17;
    float t18;
    float t24;
    zTunnelCurve *t27;
    float t29;
    float t33;
    float t40;
    float t46;
    float t50;
    float t57;
    float t63;
    xEntFrame *t66;
    float t68;
    float t72;
    float t79;
    float t85;
    float t89;
    float t8;
    float t10;
    float t35;
    float t58;
    float t74;
    float t6;
    float t28;
    float t67;
    float t34;
    float t37;
    float t73;
    float t76;
    zCamChaseBlendValues *t1;
    float t30;
    float t69;
    float t32;
    float t71;
    float t31;
    float t70;
    t1 = this->chaseBlendValues;
    t2 = restConfig.dOffset;
    t4 = t1->goal.zone_center.blur_factor;
    if (t2 >= 0.0f) {
        v2 = t1->goal.zone_fast.blur_factor - t4;
    } else {
        v2 = t4 - t1->goal.zone_slow.blur_factor;
    }
    t6 = t2 * v2 + t4;
    t8 = restConfig.dOffset;
    t9 = t1->goal.zone_center.blur_zoom;
    if (t8 >= 0.0f) {
        v3 = t1->goal.zone_fast.blur_zoom - t9;
    } else {
        v3 = t9 - t1->goal.zone_slow.blur_zoom;
    }
    t10 = t8 * v3 + t9;
    t11 = restConfig.dOffset;
    t12 = t1->goal.zone_center.blur_scale;
    if (t11 >= 0.0f) {
        v4 = t1->goal.zone_fast.blur_scale - t12;
    } else {
        v4 = t12 - t1->goal.zone_slow.blur_scale;
    }
    t13 = t11 * v4 + t12;
    settings.enabled = true;
    settings.blurAmt = t6;
    settings.zoomAmt = t10;
    settings.blurCenter.data.x = 0.0f;
    settings.blurCenter.data.y = 0.0f;
    settings.blurMaskScale = t13;
    t14 = this->viewportIndex;
    zViewportGet3DViewport(t14)->AmendMoBlurSettings(settings);
    t15 = xglobals->players.playerArray[this->viewportIndex];
    if (this->tunnelCurve && !t15->cheatMode) {
        this->tunnelCurve->UpdateCamera(this->mat.pos);
        t16 = this->tunnelCurve;
        t17 = t16->cameraMat.pos.x;
        this->mat.pos = t16->cameraMat.pos;
        t18 = t16->playerMat.pos.x - t17;
        this->mat.at.x = t18;
        t19 = t16->playerMat.pos.y - t16->cameraMat.pos.y;
        this->mat.at.y = t19;
        t20 = t16->playerMat.pos.z - t16->cameraMat.pos.z;
        t21 = t18 * t18 + t19 * t19;
        this->mat.at.z = t20;
        t23 = t20 * t20 + t21;
        if (!(t23 < 9.9999994e-11f)) {
            t24 = 1.0f / (t23 * xrsqrt(t23));
            t25 = this->mat.at.y * t24;
            t26 = this->mat.at.z * t24;
            this->mat.at.x = this->mat.at.x * t24;
            this->mat.at.y = t25;
            this->mat.at.z = t26;
        }
        t27 = this->tunnelCurve;
        t28 = this->mat.at.x;
        t29 = t27->cameraMat.up.x;
        this->mat.up.x = t29;
        t30 = this->mat.at.z;
        t31 = t27->cameraMat.up.y;
        this->mat.up.y = t31;
        t32 = this->mat.at.y;
        t33 = t29 * t32 - t28 * t31;
        t34 = t32 * t27->cameraMat.up.z;
        t35 = t27->cameraMat.up.z * t28 - t30 * t29;
        this->mat.right.z = t33;
        t36 = t33 * t28;
        t37 = t31 * t30 - t34;
        this->mat.right.y = t35;
        t38 = t35 * t30;
        this->mat.right.x = t37;
        t39 = t30 * t37 - t36;
        t40 = t32 * t33 - t38;
        t41 = t37 * t32;
        this->mat.up.y = t39;
        t42 = t39 * t39;
        this->mat.up.x = t40;
        t43 = t28 * t35 - t41;
        t44 = t40 * t40 + t42;
        this->mat.up.z = t43;
        t45 = t43 * t43 + t44;
        if (!(t45 < 9.9999994e-11f)) {
            t46 = 1.0f / (t45 * xrsqrt(t45));
            t47 = this->mat.up.y * t46;
            t48 = this->mat.up.z * t46;
            this->mat.up.x = this->mat.up.x * t46;
            this->mat.up.y = t47;
            this->mat.up.z = t48;
        }
        t49 = this->mat.right.z * this->mat.right.z + (this->mat.right.x * this->mat.right.x + this->mat.right.y * this->mat.right.y);
        if (!(t49 < 9.9999994e-11f)) {
            t50 = 1.0f / (t49 * xrsqrt(t49));
            t51 = this->mat.right.y * t50;
            t52 = this->mat.right.z * t50;
            this->mat.right.x = this->mat.right.x * t50;
            this->mat.right.y = t51;
            this->mat.right.z = t52;
        }
        t53 = 3.1415927f + (basis.yaw + this->getCurrentYawOffset(restConfig));
        t54 = 0.15915494f * t53;
        if (t54 < 0.0f) {
            t55 = 6.2831855f * (1.0f + (t54 - (float)ceil(t54)));
            v5 = t55;
        } else {
            if (t54 >= 1.0f) {
                t56 = 6.2831855f * (t54 - (float)floor(t54));
                pitch = t56;
            } else {
                pitch = t53;
            }
            v5 = pitch;
        }
        xMat3x3Euler(&lookOffset, v5 - 3.1415927f, -basis.pitch - this->getCurrentPitchOffset(restConfig), 0.0f);
        xMat3x3Mul(&this->mat, &lookOffset, &this->mat);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
    } else {
        t57 = lookLoc.y - basis.loc.y;
        t58 = lookLoc.x - basis.loc.x;
        t59 = t57 * t57;
        t60 = lookLoc.z - basis.loc.z;
        this->mat.at.x = t58;
        t61 = t58 * t58 + t59;
        this->mat.at.y = t57;
        t62 = t60 * t60 + t61;
        this->mat.at.z = t60;
        if (!(t62 < 9.9999994e-11f)) {
            t63 = 1.0f / (t62 * xrsqrt(t62));
            t64 = this->mat.at.y * t63;
            t65 = this->mat.at.z * t63;
            this->mat.at.x = this->mat.at.x * t63;
            this->mat.at.y = t64;
            this->mat.at.z = t65;
        }
        t66 = t15->frame;
        t67 = this->mat.at.x;
        t68 = t66->mat.up.x;
        this->mat.up.x = t68;
        t69 = this->mat.at.z;
        t70 = t66->mat.up.y;
        this->mat.up.y = t70;
        t71 = this->mat.at.y;
        t72 = t68 * t71 - t67 * t70;
        t73 = t71 * t66->mat.up.z;
        t74 = t66->mat.up.z * t67 - t69 * t68;
        this->mat.right.z = t72;
        t75 = t72 * t67;
        t76 = t70 * t69 - t73;
        this->mat.right.y = t74;
        t77 = t74 * t69;
        this->mat.right.x = t76;
        t78 = t69 * t76 - t75;
        t79 = t71 * t72 - t77;
        t80 = t76 * t71;
        this->mat.up.y = t78;
        t81 = t78 * t78;
        this->mat.up.x = t79;
        t82 = t67 * t74 - t80;
        t83 = t79 * t79 + t81;
        this->mat.up.z = t82;
        t84 = t82 * t82 + t83;
        if (!(t84 < 9.9999994e-11f)) {
            t85 = 1.0f / (t84 * xrsqrt(t84));
            t86 = this->mat.up.y * t85;
            t87 = this->mat.up.z * t85;
            this->mat.up.x = this->mat.up.x * t85;
            this->mat.up.y = t86;
            this->mat.up.z = t87;
        }
        t88 = this->mat.right.z * this->mat.right.z + (this->mat.right.x * this->mat.right.x + this->mat.right.y * this->mat.right.y);
        if (!(t88 < 9.9999994e-11f)) {
            t89 = 1.0f / (t88 * xrsqrt(t88));
            t90 = this->mat.right.y * t89;
            t91 = this->mat.right.z * t89;
            this->mat.right.x = this->mat.right.x * t89;
            this->mat.right.y = t90;
            this->mat.right.z = t91;
        }
        t92 = 3.1415927f + (basis.yaw + this->getCurrentYawOffset(restConfig));
        t93 = 0.15915494f * t92;
        if (t93 < 0.0f) {
            t94 = 6.2831855f * (1.0f + (t93 - (float)ceil(t93)));
            v7 = t94;
        } else {
            if (t93 >= 1.0f) {
                t95 = 6.2831855f * (t93 - (float)floor(t93));
                v6 = t95;
            } else {
                v6 = t92;
            }
            v7 = v6;
        }
        xMat3x3Euler(&tmp1, v7 - 3.1415927f, -basis.pitch - this->getCurrentPitchOffset(restConfig), 0.0f);
        xMat3x3Mul(&this->mat, &tmp1, &this->mat);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
    }
}
#endif

// 0x80097660, size 0xC, line 1288
float zCamChase::getCurrentDefaultHeight() {
    return sCamTweakPivotHeightCur;
}

#ifdef NON_MATCHING
// 0x80097670, size 0x48, line 1293. Compiles, but does not match the original code.
float zCamChase::getCurrentPitchOffset(const zCamRestConfig &a0) {
    float v1;
    float t3;
    float t1;
    t1 = a0.dOffset;
    t3 = this->chaseBlendValues->goal.zone_center.pitch_offset;
    if (t1 >= 0.0f) {
        v1 = this->chaseBlendValues->goal.zone_fast.pitch_offset - t3;
    } else {
        v1 = t3 - this->chaseBlendValues->goal.zone_slow.pitch_offset;
    }
    return t1 * v1 + t3 + sCamTweakPitchCur;
}
#endif
