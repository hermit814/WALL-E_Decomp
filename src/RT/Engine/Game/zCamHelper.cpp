#ifdef NON_MATCHING
// 0x800A18A0, size 0x194, line 38. Compiles, but does not match the original code.
void zCamHelperNS::adjustInputTheta(float a0, float a1, zCamVelocity &a2, bool &a3, bool &a4) {
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
    int v1;
    bool t1;
    t1 = a5;
    v1 = 0;
    if (a1 >= a0 && a2.phi >= -0.25f) {
        v1 = 1;
    }
    a5 = (t1 & v1) != 0;
    if (fabsf(a1 - a0) <= 1e-06f) {
        return;
    }
    if (a1 < a0 && a2.auto_phi > 0.0f) {
        a2.auto_phi = 0.0f;
    } else {
        if (a1 > a0 && a2.auto_phi < 0.0f) {
            a2.auto_phi = 0.0f;
        }
    }
    if (a1 < a0 && a2.phi > 0.0f) {
        a2.phi = 0.0f;
        a3 = true;
        return;
    } else {
        if (a1 > a0 && a2.phi < 0.0f) {
            a2.phi = 0.0f;
            a3 = true;
            return;
        } else {
            if (!(fabsf(a2.phi) > 1e-05f)) {
                return;
            }
            a4 = true;
            return;
        }
    }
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
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 tmp5;
    xVec3 tmp6;
    xVec3 tmp7;
    xVec3 tmp8;
    xVec3 tmp9;
    xVec3 tmp10;
    xVec3 tmp11;
    xVec3 tmp12;
    xVec3 tmp13;
    xVec3 tmp14;
    xVec3 tmp15;
    xVec3 tmp16;
    xVec3 tmp17;
    xVec3 tmp18;
    xVec3 tmp19;
    xVec3 tmp20;
    float t27;
    float t39;
    float t109;
    float t57;
    float t97;
    float t127;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    float t38;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    float t49;
    float t50;
    float t51;
    float t52;
    float t53;
    float t54;
    float t55;
    float t56;
    float t58;
    float t59;
    float t60;
    float t61;
    float t62;
    float t63;
    float t64;
    float t65;
    float t66;
    float t67;
    float t68;
    float v21;
    float v23;
    float v22;
    double t69;
    float t70;
    float t71;
    float t72;
    float t73;
    float t74;
    float t75;
    float t76;
    float t77;
    float t78;
    float t79;
    float t80;
    float t81;
    float t82;
    float t83;
    float t84;
    float t85;
    float t86;
    float t87;
    float t88;
    float t89;
    float t90;
    float t91;
    float t92;
    float t93;
    float t94;
    float t95;
    float t96;
    float t98;
    float t99;
    float t100;
    float t101;
    float t102;
    float t103;
    float t104;
    float t105;
    float t106;
    float t107;
    float t108;
    float t110;
    float t111;
    float t112;
    float t113;
    float t114;
    float t115;
    float t116;
    float t117;
    float t118;
    float t119;
    float t120;
    float t121;
    float t122;
    float t123;
    float t124;
    float t125;
    float t126;
    float t128;
    float t129;
    float t130;
    float t131;
    float t132;
    float t133;
    float t134;
    float t135;
    float t136;
    float t137;
    float t138;
    float v24;
    float v26;
    float v25;
    double t139;
    float t140;
    if (phi) {
        t1 = isectPoint.y;
        t2 = rayOrigin.y;
        t3 = isectPoint.x;
        t4 = rayOrigin.x;
        t5 = phiPlaneNormal.z;
        t6 = isectPoint.z;
        t7 = rayOrigin.z;
        t8 = t5 * t7 + (phiPlaneNormal.x * t4 + phiPlaneNormal.y * t2) - (t5 * t6 + (phiPlaneNormal.x * t3 + phiPlaneNormal.y * t1));
        t9 = phiPlaneNormal.x * t8;
        tmp17.y = phiPlaneNormal.y * t8;
        t10 = t5 * t8;
        t11 = *(int *)((char *)&tmp17 + 0x4);
        tmp17.x = t9;
        *(int *)((char *)&tmp16 + 0x4) = t11;
        t12 = *((int *)&tmp17);
        t13 = tmp16.y;
        tmp17.z = t10;
        t14 = t1 + t13;
        *((int *)&tmp16) = t12;
        t15 = tmp16.x;
        *(int *)((char *)&tmp16 + 0x8) = *(int *)((char *)&tmp17 + 0x8);
        t16 = t3 + t15;
        tmp18.y = t14;
        t17 = t6 + tmp16.z;
        *(int *)((char *)&tmp15 + 0x4) = *(int *)((char *)&tmp18 + 0x4);
        tmp18.x = t16;
        t18 = tmp15.y;
        t19 = *((int *)&tmp18);
        tmp18.z = t17;
        t20 = t18 - t2;
        *((int *)&tmp15) = t19;
        t21 = t20 * t20;
        t22 = tmp15.x;
        *(int *)((char *)&tmp15 + 0x8) = *(int *)((char *)&tmp18 + 0x8);
        t23 = t22 - t4;
        t24 = tmp15.z;
        tmp20.x = t23;
        t25 = t24 - t7;
        t26 = t23 * t23 + t21;
        tmp20.y = t20;
        tmp20.z = t25;
        t27 = t25 * t25 + t26;
        t28 = xrsqrt(t27);
        t29 = conePoint.y;
        t30 = rayOrigin.y;
        t31 = phiPlaneNormal.x;
        t32 = conePoint.x;
        t33 = rayOrigin.x;
        t34 = phiPlaneNormal.z;
        t35 = conePoint.z;
        t36 = rayOrigin.z;
        t37 = 1.0f / (t27 * t28);
        t38 = tmp20.z;
        t39 = t34 * t36 + (t31 * t33 + phiPlaneNormal.y * t30) - (t34 * t35 + (t31 * t32 + phiPlaneNormal.y * t29));
        t40 = tmp20.y * t37;
        t41 = phiPlaneNormal.y * t39;
        tmp20.x = tmp20.x * t37;
        t42 = t31 * t39;
        tmp13.y = t41;
        t43 = t34 * t39;
        t44 = t38 * t37;
        *(int *)((char *)&tmp12 + 0x4) = *(int *)((char *)&tmp13 + 0x4);
        tmp13.x = t42;
        t45 = t29 + tmp12.y;
        *((int *)&tmp12) = *((int *)&tmp13);
        tmp13.z = t43;
        t46 = t32 + tmp12.x;
        *(int *)((char *)&tmp12 + 0x8) = *(int *)((char *)&tmp13 + 0x8);
        tmp14.y = t45;
        t47 = t35 + tmp12.z;
        *(int *)((char *)&tmp11 + 0x4) = *(int *)((char *)&tmp14 + 0x4);
        tmp14.x = t46;
        t48 = tmp11.y;
        t49 = *((int *)&tmp14);
        tmp14.z = t47;
        t50 = t48 - t30;
        *((int *)&tmp11) = t49;
        t51 = t50 * t50;
        t52 = tmp11.x;
        *(int *)((char *)&tmp11 + 0x8) = *(int *)((char *)&tmp14 + 0x8);
        t53 = t52 - t33;
        t54 = tmp11.z;
        tmp20.y = t40;
        t55 = t54 - t36;
        t56 = t53 * t53 + t51;
        tmp20.z = t44;
        tmp19.x = t53;
        t57 = t55 * t55 + t56;
        tmp19.y = t50;
        tmp19.z = t55;
        t58 = xrsqrt(t57);
        t59 = 1.0f / (t57 * t58);
        t60 = tmp20.y;
        t61 = tmp20.x;
        t62 = tmp20.z;
        t63 = tmp19.y * t59;
        t64 = tmp19.x * t59;
        t65 = tmp19.z * t59;
        tmp19.y = t63;
        t66 = t60 * t63;
        tmp19.x = t64;
        t67 = t61 * t64 + t66;
        tmp19.z = t65;
        t68 = t62 * t65 + t67;
        if (t68 < 1.0f) {
            v21 = t68;
        } else {
            v21 = 1.0f;
        }
        if (-1.0f > v21) {
            v23 = -1.0f;
        } else {
            if (t68 < 1.0f) {
                v22 = t68;
            } else {
                v22 = 1.0f;
            }
            v23 = v22;
        }
        t69 = acos(v23);
        t70 = (float)t69;
        if (depenPhiPositive) {
            *phi = t70;
        } else {
            *phi = -t70;
        }
    }
    if (theta) {
        t71 = isectPoint.y;
        t72 = rayOrigin.y;
        t73 = isectPoint.x;
        t74 = rayOrigin.x;
        t75 = thetaPlaneNormal.z;
        t76 = isectPoint.z;
        t77 = rayOrigin.z;
        t78 = t75 * t77 + (thetaPlaneNormal.x * t74 + thetaPlaneNormal.y * t72) - (t75 * t76 + (thetaPlaneNormal.x * t73 + thetaPlaneNormal.y * t71));
        t79 = thetaPlaneNormal.x * t78;
        tmp7.y = thetaPlaneNormal.y * t78;
        t80 = t75 * t78;
        t81 = *(int *)((char *)&tmp7 + 0x4);
        tmp7.x = t79;
        *(int *)((char *)&tmp6 + 0x4) = t81;
        t82 = *((int *)&tmp7);
        t83 = tmp6.y;
        tmp7.z = t80;
        t84 = t71 + t83;
        *((int *)&tmp6) = t82;
        t85 = tmp6.x;
        *(int *)((char *)&tmp6 + 0x8) = *(int *)((char *)&tmp7 + 0x8);
        t86 = t73 + t85;
        tmp8.y = t84;
        t87 = t76 + tmp6.z;
        *(int *)((char *)&tmp5 + 0x4) = *(int *)((char *)&tmp8 + 0x4);
        tmp8.x = t86;
        t88 = tmp5.y;
        t89 = *((int *)&tmp8);
        tmp8.z = t87;
        t90 = t88 - t72;
        *((int *)&tmp5) = t89;
        t91 = t90 * t90;
        t92 = tmp5.x;
        *(int *)((char *)&tmp5 + 0x8) = *(int *)((char *)&tmp8 + 0x8);
        t93 = t92 - t74;
        t94 = tmp5.z;
        tmp10.x = t93;
        t95 = t94 - t77;
        t96 = t93 * t93 + t91;
        tmp10.y = t90;
        tmp10.z = t95;
        t97 = t95 * t95 + t96;
        t98 = xrsqrt(t97);
        t99 = conePoint.y;
        t100 = rayOrigin.y;
        t101 = thetaPlaneNormal.x;
        t102 = conePoint.x;
        t103 = rayOrigin.x;
        t104 = thetaPlaneNormal.z;
        t105 = conePoint.z;
        t106 = rayOrigin.z;
        t107 = 1.0f / (t97 * t98);
        t108 = tmp10.z;
        t109 = t104 * t106 + (t101 * t103 + thetaPlaneNormal.y * t100) - (t104 * t105 + (t101 * t102 + thetaPlaneNormal.y * t99));
        t110 = tmp10.y * t107;
        t111 = thetaPlaneNormal.y * t109;
        tmp10.x = tmp10.x * t107;
        t112 = t101 * t109;
        tmp3.y = t111;
        t113 = t104 * t109;
        t114 = t108 * t107;
        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&tmp3 + 0x4);
        tmp3.x = t112;
        t115 = t99 + tmp2.y;
        *((int *)&tmp2) = *((int *)&tmp3);
        tmp3.z = t113;
        t116 = t102 + tmp2.x;
        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&tmp3 + 0x8);
        tmp4.y = t115;
        t117 = t105 + tmp2.z;
        *(int *)((char *)&tmp1 + 0x4) = *(int *)((char *)&tmp4 + 0x4);
        tmp4.x = t116;
        t118 = tmp1.y;
        t119 = *((int *)&tmp4);
        tmp4.z = t117;
        t120 = t118 - t100;
        *((int *)&tmp1) = t119;
        t121 = t120 * t120;
        t122 = tmp1.x;
        *(int *)((char *)&tmp1 + 0x8) = *(int *)((char *)&tmp4 + 0x8);
        t123 = t122 - t103;
        t124 = tmp1.z;
        tmp10.y = t110;
        t125 = t124 - t106;
        t126 = t123 * t123 + t121;
        tmp10.z = t114;
        tmp9.x = t123;
        t127 = t125 * t125 + t126;
        tmp9.y = t120;
        tmp9.z = t125;
        t128 = xrsqrt(t127);
        t129 = 1.0f / (t127 * t128);
        t130 = tmp10.y;
        t131 = tmp10.x;
        t132 = tmp10.z;
        t133 = tmp9.y * t129;
        t134 = tmp9.x * t129;
        t135 = tmp9.z * t129;
        tmp9.y = t133;
        t136 = t130 * t133;
        tmp9.x = t134;
        t137 = t131 * t134 + t136;
        tmp9.z = t135;
        t138 = t132 * t135 + t137;
        if (t138 < 1.0f) {
            v24 = t138;
        } else {
            v24 = 1.0f;
        }
        if (-1.0f > v24) {
            v26 = -1.0f;
        } else {
            if (t138 < 1.0f) {
                v25 = t138;
            } else {
                v25 = 1.0f;
            }
            v26 = v25;
        }
        t139 = acos(v26);
        t140 = (float)t139;
        if (depenThetaPositive) {
            *theta = t140;
        } else {
            *theta = -t140;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A2650, size 0x174, line 168. Compiles, but does not match the original code.
void zCamHelperNS::calcApproachDir(const xVec3 &a0, const xVec3 &a1, xVec3 *a2) {
int d__ __attribute__((aligned(16))); (void)d__;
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
