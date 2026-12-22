// 0x80091260, size 0x9EC, line 282
// TODO: bool zCamAimingNS::tryCut(const zCamBasis &, float, zCamBasis &, zCamBasis &, zCamRestConfig &)
//   locals: float s; zCamRayHelper::rayInfo testRay; xVec3 viewNorm; xVec3 up; xVec3 right; bool isBlocked

#ifdef NON_MATCHING
// 0x80091E50, size 0x68, line 349. Compiles, but does not match the original code.
void zCamAiming::create() {
    this->xCam::create();
    int t1 = this->flags;
    this->flags = t1 | 258;
    int t2 = t1 | 4354;
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
    this->flags = t2;
    this->cfg_common.blend_time = 1.0f;
}
#endif

// 0x80091EC0, size 0x294, line 357
// TODO: void zCamAiming::reset(xVec3 &, zCamBasis &, zCamRestConfig &)

#ifdef NON_MATCHING
// 0x80092160, size 0x70, line 391. Compiles, but does not match the original code.
void zCamAiming::AddTarget(int a0) {
    *(int *)((char *)&playerAimTargets[a0] + 0x34) = a0;
    ((VObj_30_0_663C *)&playerAimTargets[a0])->f0();
    int t1 = *(int *)((char *)this + 0x14c) + 1;
    *(zCamPlayerTarget **)((char *)this + *(int *)((char *)this + 0x14c) * 4 + 0x13c) = &playerAimTargets[a0];
    *(int *)((char *)this + 0x14c) = t1;
}
#endif

#ifdef NON_MATCHING
// 0x800921D0, size 0x6C, line 397. Compiles, but does not match the original code.
void zCamAiming::RemoveTarget(int a0) {
    int t1 = this->targetCount;
    if (t1 <= 0) {
        return;
    }
    zCamAiming *v1 = this;
    int v2 = 0;
    zCamAiming *v3 = this;
    for (int i2 = 0; i2 < t1; i2++) {
        if (v3->targets[0] == &playerAimTargets[a0]) {
            --v1->targetCount;
            v1->targets[v2] = v1->targets[v1->targetCount];
            return;
        }
        v2++;
        v3 = (zCamAiming *)&v3->mat;
    }
}
#endif

// 0x80092240, size 0x62C, line 407
// TODO: void zCamAiming::update_goal(float, const zCamBasis &, const zCamRestConfig &, const zCamTarget **, int, const xVec3 &, const xVec3 &, zCamVelocity &, zCamBasis &)
//   locals: zCamRayHelper::rayInfo goalRay; float savePhi; xVec3 isectDir; xVec3 isectPoint

#ifdef NON_MATCHING
// 0x80092BB0, size 0x288, line 450. Compiles, but does not match the original code.
void zCamAiming::apply_input(float a0, const zCamRestConfig &a1, zCamBasis &a2, zCamVelocity &a3) {
    float t13;
    float t6;
    float t15;
    float t12;
    float t14;
    float t3;
    float t11;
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
    if (0.0f != a3.theta || this->phiComposite != a2.phi - a2.pitch) {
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
        t9 = this->phiComposite;
        if (t9 != a2.phi - a2.pitch) {
            t10 = 60.0f * this->blendValues->rest.phi_scale * a0;
            if (t10 < 1.0f) {
                v6 = t10;
            } else {
                v6 = 1.0f;
            }
            t11 = v6 * (t9 - a2.phi) + a2.phi;
            a2.phi = t11;
            a2.pitch = t11 - this->phiComposite;
        }
        t12 = a2.phi;
        t13 = a2.dist;
        t14 = a2.theta;
        t15 = t13 * (float)cos(t12);
        a2.loc.x = t15 * (float)sin(t14) + a2.origin.x;
        a2.loc.y = t13 * (float)sin(t12) + a2.origin.y;
        a2.loc.z = t15 * (float)cos(t14) + a2.origin.z;
    }
}
#endif

// 0x80092F20, size 0xFF4, line 477
// TODO: bool zCamAiming::update_collision(float, const zCamBasis &, const zCamRayHelper::rayInfo, zCamRestConfig &, zCamBasis &, zCamVelocity &, bool &)
//   locals: bool isOccluded; bool userPushUp; xVec3 viewNorm; float minDist; float absMinDist; float maxDist; zCamRayHelpe
//           r::rayInfo backRay; xVec3 up; xVec3 right; float deltaTheta; float deltaPhi; int deltaThetaCount; int deltaPhi
//           Count; zCamRayHelper::rayInfo rayRight; zCamRayHelper::rayInfo rayLeft; zCamRayHelper::rayInfo rayUp; zCamRayH
//           elper::rayInfo rayDown; zCamRayHelper::rayInfo targetRay; float baseDist; float newDist; float newPhi; float n
//           ewTheta; float saveInputPhi; float saveInputTheta; float phi; float theta; bool phiPushOut; bool phiPushIn; bo
//           ol thetaPushOut; bool thetaPushIn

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
    return a0.vOffset * 0.0f + 0.34906584f;
}
#endif

#ifdef NON_MATCHING
// 0x800945D0, size 0x24, line 865. Compiles, but does not match the original code.
float zCamAiming::getCurrentYawOffset(const zCamRestConfig &a0) {
    return a0.vOffset * 0.0f + 0.0f;
}
#endif

// 0x80094600, size 0x1C, line 908
zCamAiming::zCamAiming() {
    this->blendValues = &zCamAimingNS::tweak::aimingBlendValues;
}
