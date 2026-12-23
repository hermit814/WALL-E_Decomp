#ifdef NON_MATCHING
// 0x800A18A0, size 0x194, line 38. Compiles, but does not match the original code.
void zCamHelperNS::adjustInputTheta(float a0, float a1, zCamVelocity &a2, bool &a3, bool &a4) {
    float t1 = a1 - a0;
    float t2 = 0.15915494f * t1;
    float v2;
    if (t2 < 0.0f) {
        float t3 = 6.2831855f * (1.0f + (t2 - (float)ceil(t2)));
        v2 = t3;
    } else {
        float v1;
        if (t2 >= 1.0f) {
            float t4 = 6.2831855f * (t2 - (float)floor(t2));
            v1 = t4;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    if (v2 > 1e-06f) {
        if (!(v2 >= 6.2831845f)) {
            if (v2 > 3.1415927f && a2.auto_theta > 0.0f) {
                a2.auto_theta = 0.0f;
            } else {
                if (v2 < 3.1415927f && a2.auto_theta < 0.0f) {
                    a2.auto_theta = 0.0f;
                }
            }
            if (v2 > 3.1415927f && a2.theta > 0.0f) {
                a2.theta = 0.0f;
                a3 = true;
            } else {
                if (v2 < 3.1415927f && a2.theta < 0.0f) {
                    a2.theta = 0.0f;
                    a3 = true;
                } else {
                    if (fabsf(a2.theta) > 1e-05f) {
                        a4 = true;
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A1A40, size 0x104, line 59. Compiles, but does not match the original code.
void zCamHelperNS::adjustInputPhi(float a0, float a1, zCamVelocity &a2, bool &a3, bool &a4, bool &a5) {
    bool t1 = a5;
    int v1 = 0;
    if (a1 >= a0 && a2.phi >= -0.25f) {
        v1 = 1;
    }
    a5 = (t1 & v1) != 0;
    if (fabsf(a1 - a0) <= 1e-06f) {
        return;
    }
    if (a1 < a0 && a2.auto_phi > 0.0f) {
        a2.auto_phi = 0.0f;
    } else if (a1 > a0 && a2.auto_phi < 0.0f) {
        a2.auto_phi = 0.0f;
    }
    if (a1 < a0 && a2.phi > 0.0f) {
        a2.phi = 0.0f;
        a3 = true;
        return;
    }
    if (a1 > a0 && a2.phi < 0.0f) {
        a2.phi = 0.0f;
        a3 = true;
        return;
    }
    if (!(fabsf(a2.phi) > 1e-05f)) {
        return;
    }
    a4 = true;
}
#endif

// 0x800A1B50, size 0x10, line 81
void zCamHelperNS::adjustRestDist(float a0, zCamRestConfig &a1) {
    a1.dist = a0;
    a1.overrideDist = true;
}

#ifdef NON_MATCHING
// 0x800A1B60, size 0xD0, line 87. Compiles, but does not match the original code.
void zCamHelperNS::planarProject(const xVec3 &a0, const xVec3 &a1, const xVec3 &a2, xVec3 &a3) {
    float t = a1.dot(a0) - a1.dot(a2);
    a3.assign(a2.x + a1.x * t, a2.y + a1.y * t, a2.z + a1.z * t);
}
#endif

#ifdef NON_MATCHING
// 0x800A1F90, size 0x6C0, line 159. Compiles, but does not match the original code.
void zCamHelperNS::calcAngleDepenetration(bool depenThetaPositive, bool depenPhiPositive, const xVec3 &rayOrigin, const xVec3 &thetaPlaneNormal, const xVec3 &phiPlaneNormal, const xVec3 &isectPoint, const xVec3 &conePoint, float *theta, float *phi) {
    if (phi) {
        float t1 = phiPlaneNormal.dot(rayOrigin) - phiPlaneNormal.dot(isectPoint);
        xVec3 tmp17;
        tmp17.y = phiPlaneNormal.y * t1;
        tmp17.x = phiPlaneNormal.x * t1;
        xVec3 tmp16 = tmp17;
        tmp17.z = phiPlaneNormal.z * t1;
        xVec3 tmp18;
        tmp18.y = isectPoint.y + tmp16.y;
        xVec3 tmp15 = tmp18;
        tmp18.x = isectPoint.x + tmp16.x;
        tmp18.z = isectPoint.z + tmp16.z;
        xVec3 tmp20;
        tmp20.assign(tmp15.x - rayOrigin.x, tmp15.y - rayOrigin.y, tmp15.z - rayOrigin.z);
        float t2 = tmp15.z - rayOrigin.z;
        float t3 = xinvsqrt(tmp20.z * tmp20.z + (tmp20.x * tmp20.x + (tmp15.y - rayOrigin.y) * (tmp15.y - rayOrigin.y)));
        float t4 = phiPlaneNormal.dot(rayOrigin) - phiPlaneNormal.dot(conePoint);
        tmp20.x *= t3;
        xVec3 tmp13;
        tmp13.y = phiPlaneNormal.y * t4;
        xVec3 tmp12 = tmp13;
        tmp13.x = phiPlaneNormal.x * t4;
        tmp13.z = phiPlaneNormal.z * t4;
        xVec3 tmp14;
        tmp14.y = conePoint.y + tmp12.y;
        xVec3 tmp11 = tmp14;
        tmp14.x = conePoint.x + tmp12.x;
        tmp14.z = conePoint.z + tmp12.z;
        tmp20.y *= t3;
        tmp20.z *= t3;
        xVec3 tmp19;
        tmp19.assign(tmp11.x - rayOrigin.x, tmp11.y - rayOrigin.y, tmp11.z - rayOrigin.z);
        float v21 = 1.0f;
        float t5 = v21 / rayOrigin.Distance(tmp11);
        tmp19.y *= t5;
        tmp19.x *= t5;
        tmp19.z *= t5;
        float t6 = tmp20.dot(tmp19);
        if (t6 < v21) {
            v21 = t6;
        }
        float v22;
        if (-1.0f > v21) {
            v22 = -1.0f;
        } else {
            float v23 = xmin(t6, 1.0f);
            v22 = v23;
        }
        float t7 = (float)acos(v22);
        if (depenPhiPositive) {
            *phi = t7;
        } else {
            *phi = -t7;
        }
    }
    if (theta) {
        float t8 = thetaPlaneNormal.dot(rayOrigin) - thetaPlaneNormal.dot(isectPoint);
        xVec3 tmp7;
        tmp7.y = thetaPlaneNormal.y * t8;
        tmp7.x = thetaPlaneNormal.x * t8;
        xVec3 tmp6 = tmp7;
        tmp7.z = thetaPlaneNormal.z * t8;
        xVec3 tmp8;
        tmp8.y = isectPoint.y + tmp6.y;
        xVec3 tmp5 = tmp8;
        tmp8.x = isectPoint.x + tmp6.x;
        tmp8.z = isectPoint.z + tmp6.z;
        xVec3 tmp10;
        tmp10.assign(tmp5.x - rayOrigin.x, tmp5.y - rayOrigin.y, tmp5.z - rayOrigin.z);
        float t9 = tmp5.z - rayOrigin.z;
        float t10 = xinvsqrt(tmp10.z * tmp10.z + (tmp10.x * tmp10.x + (tmp5.y - rayOrigin.y) * (tmp5.y - rayOrigin.y)));
        float t11 = thetaPlaneNormal.dot(rayOrigin) - thetaPlaneNormal.dot(conePoint);
        tmp10.x *= t10;
        xVec3 tmp3;
        tmp3.y = thetaPlaneNormal.y * t11;
        xVec3 tmp2 = tmp3;
        tmp3.x = thetaPlaneNormal.x * t11;
        tmp3.z = thetaPlaneNormal.z * t11;
        xVec3 tmp4;
        tmp4.y = conePoint.y + tmp2.y;
        xVec3 tmp1 = tmp4;
        tmp4.x = conePoint.x + tmp2.x;
        tmp4.z = conePoint.z + tmp2.z;
        tmp10.y *= t10;
        tmp10.z *= t10;
        xVec3 tmp9;
        tmp9.assign(tmp1.x - rayOrigin.x, tmp1.y - rayOrigin.y, tmp1.z - rayOrigin.z);
        float v24 = 1.0f;
        float t12 = v24 / rayOrigin.Distance(tmp1);
        tmp9.y *= t12;
        tmp9.x *= t12;
        tmp9.z *= t12;
        float t13 = tmp10.dot(tmp9);
        if (t13 < v24) {
            v24 = t13;
        }
        float v25;
        if (-1.0f > v24) {
            v25 = -1.0f;
        } else {
            float v26 = xmin(t13, 1.0f);
            v25 = v26;
        }
        float t14 = (float)acos(v25);
        if (depenThetaPositive) {
            *theta = t14;
            return;
        }
        *theta = -t14;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A2650, size 0x174, line 168. Compiles, but does not match the original code.
void zCamHelperNS::calcApproachDir(const xVec3 &a0, const xVec3 &a1, xVec3 *a2) {
    xVec3 dir;
    if (a2) {
        float t1 = a0.x - a1.x;
        float t2 = a0.z - a1.z;
        *(float *)((char *)&dir + 0x4) = a0.y - a1.y;
        float t3 = dir.y * dir.y;
        *((float *)&dir) = t1;
        float t4 = dir.x;
        *(float *)((char *)&dir + 0x8) = t2;
        float t5 = dir.z * dir.z + (t4 * t4 + t3);
        float t6 = t5 * xrsqrt(t5);
        if (t6 > 1e-05f) {
            float t7 = 1.0f / t6;
            float t8 = dir.x * t7;
            float t9 = dir.y * t7;
            float t10 = dir.z * t7;
            float n1 = t8;
            float n2 = t9;
            float n3 = t10;
            float n4 = a2->x + t8;
            float n5 = a2->y + t9;
            float n6 = a2->z + t10;
            dir.x = n1;
            dir.y = n2;
            dir.z = n3;
            a2->x = n4;
            a2->y = n5;
            a2->z = n6;
        }
    }
}
#endif

// 0x800A1C30, size 0x358, line 185
// TODO: void zCamHelperNS::accumulateAngleDepenetration(bool, bool, bool, const zCamBasis &, const xVec3 &, zCamRayHelper::rayInfo &, const xVec3 &, const xVec3 &, const xVec3 &, xVec3 *, float *, float *)
//   locals: zCamRayHelper::rayInfo backRay; xVec3 backPoint; xVec3 fwdPoint; xVec3 splitPoint; float debug_dist

// 0x800A27D0, size 0x18, line 291
zCamPlayerTarget::zCamPlayerTarget() {
    this->playerIdx = 0;
}

// 0x800A27F0, size 0x8C, line 296
void zCamPlayerTarget::reset() {
    zPlayer *t1 = xglobals->players.playerArray[this->playerIdx];
    if (t1) {
        this->loc_base = t1->GetPositionToTarget();
        this->blended_loc = this->loc_base;
        this->loc = this->blended_loc;
    }
}

// 0x800A2880, size 0x364, line 317
// TODO: bool zCamPlayerTarget::update(float, const zCamBlendValues *)
//   locals: xVec3 player_loc
