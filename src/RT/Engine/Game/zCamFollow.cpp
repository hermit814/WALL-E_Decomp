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

// 0x8009C060, size 0x1C0, line 401
// TODO: bool zCamFollowNS::castConeRay(float, float, const xVec3 &, const xVec3 &, float, const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &)
//   locals: xVec3 desty; xVec3 destx; float coneScale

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

#ifdef NON_MATCHING
// 0x8009F1F0, size 0x78, line 456. Compiles, but does not match the original code.
float zCamFollowNS::getCurrentDefaultDistance(const zCamRestConfig &a0, int a1) {
    if (!a0.doCloseup) {
        float t2 = a0.vOffset;
        float v1;
        if (t2 >= 0.0f) {
            v1 = 4.5f;
        } else {
            v1 = 0.5f;
        }
        return t2 * v1 + 4.0f + sCamTweakDistMultCur;
    } else {
        float t3 = a0.vOffset;
        float v2;
        if (t3 >= 0.0f) {
            v2 = 6.1f;
        } else {
            v2 = -1.0999999f;
        }
        return t3 * v2 + 2.4f;
    }
}
#endif

// 0x8009C220, size 0x9F8, line 528
// TODO: bool zCamFollowNS::tryCut(const zCamBasis &, float, zCamBasis &, zCamBasis &, zCamRestConfig &)
//   locals: float s; float distTweak; zCamRayHelper::rayInfo testRay; xVec3 viewNorm; xVec3 up; xVec3 right; bool isBlocke
//           d

// 0x8009CC20, size 0x18, line 616
zCamFollowTarget::zCamFollowTarget() {
    this->playerIdx = 0;
}

// 0x8009CC40, size 0xA8, line 621
// TODO: void zCamFollowTarget::reset()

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

#ifdef NON_MATCHING
// 0x8009D230, size 0x88, line 745. Compiles, but does not match the original code.
void zCamFollow::update_position(float a0, bool a1, xVec3 &a2, xVec3 &a3, xVec3 &a4) {
    xVec3 pos;
    int t1 = *(int *)&a3;
    *(int *)((char *)&pos + 0x4) = *(int *)((char *)&a3 + 0x4);
    *((int *)&pos) = t1;
    float t2 = pos.y + 0.5f;
    *(int *)((char *)&pos + 0x8) = *(int *)((char *)&a3 + 0x8);
    pos.y = t2;
    if (a1) {
        *(float *)((char *)this + 0x2ac) = pos.x;
        *(float *)((char *)this + 0x2b0) = pos.y;
        *(float *)((char *)this + 0x2b4) = pos.z;
        *(int *)((char *)this + 0x2a8) = 0;
        *(int *)((char *)this + 0x2a4) = 1;
    } else {
        this->targetHistory.add(pos);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8009D2C0, size 0x150, line 757. Compiles, but does not match the original code.
void zCamFollow::reset(xVec3 &a0, zCamBasis &a1, zCamRestConfig &a2) {
    xVec3 point1;
    *(float *)((char *)&a2 + 0x1c) = 4.0f;
    *(float *)((char *)&a2 + 0x18) = 0.2268928f;
    this->zCamDriver::reset(a0, a1, a2);
    float t2 = 4.0f / (17.0f * xrsqrt(17.0f));
    int t3 = *(int *)((char *)&a0 + 0x4);
    int t4 = *(int *)((char *)&a0 + 0x8);
    *((int *)&point1) = *(int *)&a0;
    *(int *)((char *)&point1 + 0x4) = t3;
    *(int *)((char *)&point1 + 0x8) = t4;
    float t5 = point1.x;
    float t6 = point1.y + ((VObj_0_28_100F *)this)->f28();
    float t7 = point1.z;
    *(float *)((char *)this + 0x438) = t2;
    *(float *)((char *)this + 0x2ac) = t5;
    *(float *)((char *)this + 0x2b0) = t6;
    *(float *)((char *)this + 0x2b4) = t7;
    *(int *)((char *)this + 0x2a8) = 0;
    *(int *)((char *)this + 0x2a4) = 1;
    *(unsigned char *)((char *)this + 0x440) = 0;
    *(unsigned char *)((char *)this + 0x441) = 0;
    *(float *)((char *)this + 0x43c) = sCamTweakDistMultCur;
    point1.y = t6;
}
#endif

#ifdef NON_MATCHING
// 0x8009D410, size 0x70, line 794. Compiles, but does not match the original code.
void zCamFollow::AddTarget(int a0) {
    *(int *)((char *)&playerFollowTargets[a0] + 0x50) = a0;
    ((VObj_30_0_663C *)&playerFollowTargets[a0])->f0();
    int t1 = *(int *)((char *)this + 0x14c) + 1;
    *(zCamFollowTarget **)((char *)this + *(int *)((char *)this + 0x14c) * 4 + 0x13c) = &playerFollowTargets[a0];
    *(int *)((char *)this + 0x14c) = t1;
}
#endif

#ifdef NON_MATCHING
// 0x8009D480, size 0x6C, line 800. Compiles, but does not match the original code.
void zCamFollow::RemoveTarget(int a0) {
    int t1 = this->targetCount;
    if (t1 <= 0) {
        return;
    }
    zCamFollow *v1 = this;
    int v2 = 0;
    zCamFollow *v3 = this;
    for (int i2 = 0; i2 < t1; i2++) {
        if (v3->targets[0] == &playerFollowTargets[a0]) {
            --v1->targetCount;
            v1->targets[v2] = v1->targets[v1->targetCount];
            return;
        }
        v2++;
        v3 = (zCamFollow *)&v3->mat;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8009D4F0, size 0x744, line 810. Compiles, but does not match the original code.
void zCamFollow::update_goal(float a0, const zCamBasis &a1, const zCamRestConfig &a2, const zCamTarget **a3, int a4, const xVec3 &a5, const xVec3 &a6, zCamVelocity &a7, zCamBasis &a8) {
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
    float t1;
    float t2;
    float t3;
    float t4;
    float t7;
    float t12;
    float t13;
    float v1;
    float v2;
    float t19;
    int t21;
    float length;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t29;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float v3;
    float autoTheta;
    float v4;
    int t48;
    float t49;
    float diffAngle;
    float t50;
    float t51;
    float v5;
    float t52;
    float t53;
    float v7;
    float v6;
    float autoPhi;
    float t54;
    float t55;
    float t56;
    float t57;
    float t58;
    float t59;
    float t61;
    float t62;
    float t63;
    float t64;
    float t65;
    float t66;
    float t67;
    float t68;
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
    float v8;
    float v10;
    float v9;
    int t80;
    float t81;
    float v11;
    float t82;
    float t83;
    float v12;
    float t84;
    float t85;
    float v14;
    float v13;
    float v15;
    float t86;
    float t87;
    float t88;
    float t89;
    float t90;
    float t91;
    float t93;
    float t94;
    float t95;
    float t96;
    float t97;
    float t98;
    float t99;
    float t100;
    float t102;
    float t103;
    float t104;
    float t105;
    float t106;
    float t107;
    float t108;
    float t109;
    float t110;
    float t111;
    float v16;
    float v18;
    float v17;
    int t112;
    float t113;
    float v19;
    float t114;
    float t115;
    float v20;
    float t116;
    float t117;
    float v22;
    float v21;
    int t118;
    float t119;
    float t120;
    float relDir;
    float v24;
    float v23;
    int t121;
    float t122;
    float v25;
    float t123;
    float t124;
    float v26;
    float t125;
    float t126;
    float v28;
    float v27;
    float t127;
    float t128;
    float v29;
    float v31;
    float v30;
    int t129;
    float t130;
    float v32;
    float t131;
    float t132;
    float v33;
    float t133;
    float t134;
    float v35;
    float v34;
    a8.origin = a5;
    t1 = *(float *)((char *)&a8 + 0x4) + ((VObj_0_28_100F *)this)->f28();
    t2 = *(float *)((char *)&a1 + 0x1c);
    t3 = *(float *)((char *)&a1 + 0x20);
    t4 = (float)*(float *)((char *)&a1 + 0x18);
    *(float *)((char *)&a8 + 0x4) = t1;
    t7 = (float)t2;
    a8.loc = a1.loc;
    t9 = t4 - *(float *)&a8;
    t10 = (float)t3 - *(float *)((char *)&a8 + 0x8);
    t11 = t10 * t10 + (t9 * t9 + (t7 - t1) * (t7 - t1));
    *(float *)((char *)&a8 + 0x14) = t11 * xrsqrt(t11);
    t12 = (float)atan2(t9, t10);
    *(float *)((char *)&a8 + 0xc) = xAngleClampFast(t12);
    t13 = (t7 - t1) / *(float *)((char *)&a8 + 0x14);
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
    t14 = *(float *)((char *)&a2 + 0x18);
    *(float *)((char *)&a8 + 0x10) = t14;
    t15 = *(float *)((char *)&a2 + 0x1c);
    *(float *)((char *)&a8 + 0x14) = t15;
    t16 = *(float *)((char *)&a8 + 0xc);
    t17 = t15 * (float)cos(t14);
    *(float *)((char *)&a8 + 0x18) = t17 * (float)sin(t16) + *(float *)&a8;
    *(float *)((char *)&a8 + 0x1c) = t15 * (float)sin(t14) + *(float *)((char *)&a8 + 0x4);
    t18 = *(float *)&a6 * *(float *)&a6 + *(float *)((char *)&a6 + 0x8) * *(float *)((char *)&a6 + 0x8);
    *(float *)((char *)&a8 + 0x20) = t17 * (float)cos(t16) + *(float *)((char *)&a8 + 0x8);
    *(float *)((char *)&a8 + 0x24) = 0.0f;
    *(float *)((char *)&a8 + 0x28) = 0.0f;
    t19 = t18 * xrsqrt(t18);
    t20 = t19 / a0;
    if (!*(unsigned char *)((char *)&a2 + 0x4)) {
        t21 = *(int *)((char *)xglobals + *(int *)((char *)*(int *)a3 + 0x50) * 4 + 0x408);
        if (t20 <= 1.0f) {
            if (t21 && !*(int *)((char *)t21 + 0x7a8) && *(unsigned char *)((char *)t21 + 0x15a3)) {
                if (t19 > 0.1f) {
                    t22 = *(float *)((char *)&a6 + 0x4);
                    t23 = *(float *)((char *)&a6 + 0x8);
                    playerDir.x = *(float *)&a6;
                    playerDir.y = t22;
                    playerDir.z = t23;
                    length = t19;
                } else {
                    t24 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x28);
                    t25 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x20);
                    t26 = t24 * t24;
                    t27 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x24);
                    playerDir.x = t25;
                    t28 = t25 * t25 + t26;
                    playerDir.y = t27;
                    playerDir.z = t24;
                    t29 = t28 * xrsqrt(t28);
                    length = t29;
                }
                if (length > 0.1f) {
                    t30 = 1.0f / length;
                    t31 = *(float *)&a1 - *(float *)((char *)&a1 + 0x18);
                    t32 = playerDir.x * t30;
                    t33 = *(float *)((char *)&a1 + 0x4) - *(float *)((char *)&a1 + 0x1c);
                    t34 = playerDir.y * t30;
                    t35 = playerDir.z * t30;
                    *(float *)((char *)&cameraDir + 0x8) = *(float *)((char *)&a1 + 0x8) - *(float *)((char *)&a1 + 0x20);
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
                            t48 = *(int *)((char *)this + 0x138);
                            t49 = autoTheta * *(float *)((char *)t48 + 0x24);
                            if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                                diffAngle = -t49;
                            } else {
                                diffAngle = t49;
                            }
                            t50 = *(float *)((char *)t48 + 0x40);
                            t51 = 60.0f * *(float *)((char *)t48 + 0x3c) * a0;
                            if (t51 < 1.0f) {
                                v5 = t51;
                            } else {
                                v5 = 1.0f;
                            }
                            t52 = 60.0f * t50 * a0;
                            t53 = v5 * (diffAngle - *(float *)((char *)&a7 + 0xc));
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
                            *(float *)((char *)&a7 + 0xc) = *(float *)((char *)&a7 + 0xc) + v7;
                        } else {
                            *(float *)((char *)&a7 + 0xc) = 0.0f;
                        }
                    } else {
                        *(float *)((char *)&a7 + 0xc) = 0.0f;
                    }
                } else {
                    *(float *)((char *)&a7 + 0xc) = 0.0f;
                }
            } else {
                if (*(float *)((char *)&a2 + 0x8) > 0.0001f) {
                    if (t19 > 0.1f) {
                        t54 = *(float *)((char *)&a6 + 0x4);
                        t55 = *(float *)((char *)&a6 + 0x8);
                        playerDir.x = *(float *)&a6;
                        playerDir.y = t54;
                        playerDir.z = t55;
                        autoPhi = t19;
                    } else {
                        t56 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x28);
                        t57 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x20);
                        t58 = t56 * t56;
                        t59 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x24);
                        playerDir.x = t57;
                        t60 = t57 * t57 + t58;
                        playerDir.y = t59;
                        playerDir.z = t56;
                        t61 = t60 * xrsqrt(t60);
                        autoPhi = t61;
                    }
                    if (autoPhi > 0.1f) {
                        t62 = 1.0f / autoPhi;
                        t63 = *(float *)&a1 - *(float *)((char *)&a1 + 0x18);
                        t64 = playerDir.x * t62;
                        t65 = *(float *)((char *)&a1 + 0x4) - *(float *)((char *)&a1 + 0x1c);
                        t66 = playerDir.y * t62;
                        t67 = playerDir.z * t62;
                        *(float *)((char *)&cameraDir + 0x8) = *(float *)((char *)&a1 + 0x8) - *(float *)((char *)&a1 + 0x20);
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
                                t80 = *(int *)((char *)this + 0x138);
                                t81 = v10 * *(float *)((char *)t80 + 0x24);
                                if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                                    v11 = -t81;
                                } else {
                                    v11 = t81;
                                }
                                t82 = *(float *)((char *)t80 + 0x40);
                                t83 = 60.0f * *(float *)((char *)t80 + 0x3c) * a0;
                                if (t83 < 1.0f) {
                                    v12 = t83;
                                } else {
                                    v12 = 1.0f;
                                }
                                t84 = 60.0f * t82 * a0;
                                t85 = v12 * (v11 - *(float *)((char *)&a7 + 0xc));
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
                                *(float *)((char *)&a7 + 0xc) = *(float *)((char *)&a7 + 0xc) + v14;
                            } else {
                                *(float *)((char *)&a7 + 0xc) = 0.0f;
                            }
                        } else {
                            *(float *)((char *)&a7 + 0xc) = 0.0f;
                        }
                    } else {
                        *(float *)((char *)&a7 + 0xc) = 0.0f;
                    }
                } else {
                    *(float *)((char *)&a7 + 0xc) = 0.0f;
                }
            }
        } else {
            if (t19 > 0.1f) {
                t86 = *(float *)((char *)&a6 + 0x4);
                t87 = *(float *)((char *)&a6 + 0x8);
                playerDir.x = *(float *)&a6;
                playerDir.y = t86;
                playerDir.z = t87;
                v15 = t19;
            } else {
                t88 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x28);
                t89 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x20);
                t90 = t88 * t88;
                t91 = *(float *)((char *)*(int *)((char *)t21 + 0x58) + 0x24);
                playerDir.x = t89;
                t92 = t89 * t89 + t90;
                playerDir.y = t91;
                playerDir.z = t88;
                t93 = t92 * xrsqrt(t92);
                v15 = t93;
            }
            if (v15 > 0.1f) {
                t94 = 1.0f / v15;
                t95 = *(float *)&a1 - *(float *)((char *)&a1 + 0x18);
                t96 = playerDir.x * t94;
                t97 = *(float *)((char *)&a1 + 0x4) - *(float *)((char *)&a1 + 0x1c);
                t98 = playerDir.y * t94;
                t99 = playerDir.z * t94;
                *(float *)((char *)&cameraDir + 0x8) = *(float *)((char *)&a1 + 0x8) - *(float *)((char *)&a1 + 0x20);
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
                        t112 = *(int *)((char *)this + 0x138);
                        t113 = v18 * *(float *)((char *)t112 + 0x24);
                        if (cameraDir.z * playerDir.x - cameraDir.x * playerDir.z < 0.0f) {
                            v19 = -t113;
                        } else {
                            v19 = t113;
                        }
                        t114 = *(float *)((char *)t112 + 0x40);
                        t115 = 60.0f * *(float *)((char *)t112 + 0x3c) * a0;
                        if (t115 < 1.0f) {
                            v20 = t115;
                        } else {
                            v20 = 1.0f;
                        }
                        t116 = 60.0f * t114 * a0;
                        t117 = v20 * (v19 - *(float *)((char *)&a7 + 0xc));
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
                        *(float *)((char *)&a7 + 0xc) = *(float *)((char *)&a7 + 0xc) + v22;
                    } else {
                        *(float *)((char *)&a7 + 0xc) = 0.0f;
                    }
                } else {
                    *(float *)((char *)&a7 + 0xc) = 0.0f;
                }
            } else {
                *(float *)((char *)&a7 + 0xc) = 0.0f;
            }
        }
    } else {
        *(float *)((char *)&a7 + 0xc) = 0.0f;
    }
    t118 = *(int *)((char *)xglobals + *(int *)((char *)*(int *)a3 + 0x50) * 4 + 0x408);
    if (t20 <= 1.0f && *(float *)((char *)&a2 + 0x8) <= 0.0001f) {
        *(float *)((char *)&a7 + 0x8) = 0.0f;
    } else {
        if (t118 && !*(int *)((char *)t118 + 0x7a8) && *(unsigned char *)((char *)t118 + 0x15a3)) {
            t119 = 0.2268928f - *(float *)((char *)&a8 + 0x10);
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
                t121 = *(int *)((char *)this + 0x138);
                t122 = v24 * *(float *)((char *)t121 + 0x20);
                if (t119 < 0.0f) {
                    v25 = -t122;
                } else {
                    v25 = t122;
                }
                t123 = *(float *)((char *)t121 + 0x40);
                t124 = 60.0f * *(float *)((char *)t121 + 0x3c) * a0;
                if (t124 < 1.0f) {
                    v26 = t124;
                } else {
                    v26 = 1.0f;
                }
                t125 = 60.0f * t123 * a0;
                t126 = v26 * (v25 - *(float *)((char *)&a7 + 0x8));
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
                *(float *)((char *)&a7 + 0x8) = *(float *)((char *)&a7 + 0x8) + v28;
            } else {
                *(float *)((char *)&a7 + 0x8) = 0.0f;
            }
        } else {
            if (!*(unsigned char *)((char *)&a2 + 0x3)) {
                t127 = 0.2268928f - *(float *)((char *)&a8 + 0x10);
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
                    t129 = *(int *)((char *)this + 0x138);
                    t130 = v31 * *(float *)((char *)t129 + 0x20);
                    if (t127 < 0.0f) {
                        v32 = -t130;
                    } else {
                        v32 = t130;
                    }
                    t131 = *(float *)((char *)t129 + 0x40);
                    t132 = 60.0f * *(float *)((char *)t129 + 0x3c) * a0;
                    if (t132 < 1.0f) {
                        v33 = t132;
                    } else {
                        v33 = 1.0f;
                    }
                    t133 = 60.0f * t131 * a0;
                    t134 = v33 * (v32 - *(float *)((char *)&a7 + 0x8));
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
                    *(float *)((char *)&a7 + 0x8) = *(float *)((char *)&a7 + 0x8) + v35;
                } else {
                    *(float *)((char *)&a7 + 0x8) = 0.0f;
                }
            } else {
                *(float *)((char *)&a7 + 0x8) = 0.0f;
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

// 0x8009F3A0, size 0xAB0, line 1457
// TODO: bool zCamFollow::update_occlude(float, const zCamBasis &, zCamRestConfig &, zCamBasis &, xVec3 &)
//   locals: float yLimit; xVec3 targetPoint; xVec3 historyPoint; int index; float prevYLimit; xVec3 goalPoint; float distT
//           weak; float dist; xVec3 oldPoint; float hitDist; float newDist; xVec3 newPoint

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
void zCamFollow::update_rest(float a0, const zCamTarget **a1, int a2, const xVec3 &a3, const zCamBasis &a4, const zCamBasis &a5, const zCamVelocity &a6, zCamRestConfig &a7) {
    xVec3 moveDir;
    if (this->updateRestDist) {
        a7.dist = a4.dist;
        this->updateRestDist = false;
    }
    xGlobals *t1 = xglobals;
    if (a2 > 0) {
        bool inStorkJump = false;
        const zCamTarget **v1 = a1;
        for (int i2 = 0; i2 < a2; i2++) {
            if (t1->players.playerArray[*(int *)((char *)*v1 + 0x50)] && !t1->players.playerArray[*(int *)((char *)*v1 + 0x50)]->eName && *(unsigned char *)((char *)t1->players.playerArray[*(int *)((char *)*v1 + 0x50)] + 0x15a3)) {
                inStorkJump = true;
                break;
            }
            v1++;
        }
        if (fabsf(a6.phi) > 0.001f || fabsf(a6.theta) != 0.0f) {
            a7.userPlaced = true;
        }
        float phi;
        if (fabsf(a6.phi) > fabsf(a6.auto_phi)) {
            phi = a6.phi;
        } else {
            phi = a6.auto_phi;
        }
        bool t3 = a7.userPlaced;
        float t4 = a7.idleTimer + a0;
        a7.idleTimer = t4;
        if (!t3 && t4 > 10.0f) {
            a7.returnToCenter = true;
        }
        if (!a7.userPlaced && a7.idleTimer > 15.0f) {
            a7.doCloseup = true;
        }
        float t5 = a3.z;
        float t6 = a3.x * a3.x + a3.y * a3.y;
        a7.offsetReturnTimer = a7.offsetReturnTimer + a0;
        float t7 = t5 * t5 + t6;
        bool userMove;
        if (t7 * xrsqrt1(t7) > 0.01f) {
            userMove = true;
        } else {
            userMove = false;
        }
        if (!userMove && !(fabsf(phi) > 0.001f)) {
            if (!a7.userPlaced && !a7.holdStill && a7.returnToCenter) {
                if (a7.offsetReturnTimer > 1.0f || inStorkJump) {
                    float t13 = 0.2f * fabsf(phi);
                    float v2;
                    if (0.005f > t13) {
                        v2 = 0.005f;
                    } else {
                        v2 = t13;
                    }
                    float t14 = 60.0f * v2 * a0;
                    float v3;
                    if (t14 < 1.0f) {
                        v3 = t14;
                    } else {
                        v3 = 1.0f;
                    }
                    float t15 = 0.2f * fabsf(phi);
                    a7.vOffsetMin = v3 * (-1.0f - a7.vOffsetMin) + a7.vOffsetMin;
                    float v4;
                    if (0.005f > t15) {
                        v4 = 0.005f;
                    } else {
                        v4 = t15;
                    }
                    float t16 = 60.0f * v4 * a0;
                    float v5;
                    if (t16 < 1.0f) {
                        v5 = t16;
                    } else {
                        v5 = 1.0f;
                    }
                    a7.vOffsetMax = v5 * (1.0f - a7.vOffsetMax) + a7.vOffsetMax;
                }
                if (userMove) {
                    a7.idleTimer = 0.0f;
                    a7.userPlaced = false;
                }
                if (userMove || a7.userPlaced) {
                    a7.doCloseup = false;
                }
                if (fabsf(phi) > 0.001f) {
                    float v6;
                    if (phi < 0.0f) {
                        v6 = -1.0f;
                    } else {
                        v6 = 1.0f;
                    }
                    float t17 = 60.0f * (0.2f * fabsf(phi)) * a0;
                    float v7;
                    if (t17 < 1.0f) {
                        v7 = t17;
                    } else {
                        v7 = 1.0f;
                    }
                    a7.vOffset = v7 * (v6 - a7.vOffset) + a7.vOffset;
                } else {
                    if (inStorkJump) {
                        *(int *)((char *)&moveDir + 0x4) = *(int *)((char *)&a3 + 0x4);
                        float t18 = moveDir.y;
                        *((int *)&moveDir) = *(int *)&a3;
                        float t19 = t18 * t18;
                        float t20 = moveDir.x;
                        *(int *)((char *)&moveDir + 0x8) = *(int *)((char *)&a3 + 0x8);
                        float t21 = moveDir.z * moveDir.z + (t20 * t20 + t19);
                        float t22 = t21 * xrsqrt1(t21);
                        if (t22 / a0 > 0.001f) {
                            float t23 = 1.0f / t22;
                            float t24 = moveDir.y;
                            float t25 = moveDir.z * t23;
                            float t26 = moveDir.x * t23;
                            moveDir.z = t25;
                            float t27 = t24 * t23;
                            float t28 = t25 * t25;
                            moveDir.x = t26;
                            float t29 = t26 * t26 + t28;
                            moveDir.y = t27;
                            float t30 = t29 * xrsqrt1(t29);
                            float t31 = moveDir.y;
                            float v11;
                            if (t31 >= 0.0f) {
                                float t32 = 0.15f * a3.y / a0;
                                float v8;
                                if (t32 < 1.0f) {
                                    v8 = t32;
                                } else {
                                    v8 = 1.0f;
                                }
                                float v9;
                                if (0.0f > v8) {
                                    v9 = 0.0f;
                                } else {
                                    float climbGoal;
                                    if (t32 < 1.0f) {
                                        climbGoal = t32;
                                    } else {
                                        climbGoal = 1.0f;
                                    }
                                    v9 = climbGoal;
                                }
                                float t33 = 0.5f * (1.0f - v9);
                                float t34 = t30 * (0.5f - t33) + t33;
                                v11 = t34;
                            } else {
                                float v10;
                                if (t31 < -0.1f) {
                                    v10 = 1.0f - 0.5f * t30;
                                } else {
                                    v10 = a7.vOffset;
                                }
                                v11 = v10;
                            }
                            float v12;
                            if (v11 > a7.vOffsetMin) {
                                v12 = v11;
                            } else {
                                v12 = a7.vOffsetMin;
                            }
                            float v13;
                            if (v12 < a7.vOffsetMax) {
                                v13 = v12;
                            } else {
                                v13 = a7.vOffsetMax;
                            }
                            float t35 = 60.0f * 0.08f * a0;
                            float v14;
                            if (t35 < 1.0f) {
                                v14 = t35;
                            } else {
                                v14 = 1.0f;
                            }
                            float t36 = 60.0f * 0.018f * a0;
                            float t37 = v14 * (v13 - a7.vOffset);
                            float v15;
                            if (t37 > t36) {
                                v15 = t36;
                            } else {
                                float ySpeed;
                                if (t37 < -t36) {
                                    ySpeed = -t36;
                                } else {
                                    ySpeed = t37;
                                }
                                v15 = ySpeed;
                            }
                            a7.vOffset = a7.vOffset + v15;
                        }
                    } else {
                        float v16;
                        if (0.0f > a7.vOffsetMin) {
                            v16 = 0.0f;
                        } else {
                            v16 = a7.vOffsetMin;
                        }
                        float v17;
                        if (v16 < a7.vOffsetMax) {
                            v17 = v16;
                        } else {
                            v17 = a7.vOffsetMax;
                        }
                        float t38 = 60.0f * 0.05f * a0;
                        float v18;
                        if (t38 < 1.0f) {
                            v18 = t38;
                        } else {
                            v18 = 1.0f;
                        }
                        float t39 = 60.0f * 0.003f * a0;
                        float t40 = v18 * (v17 - a7.vOffset);
                        float v20;
                        if (t40 > t39) {
                            v20 = t39;
                        } else {
                            float v19;
                            if (t40 < -t39) {
                                v19 = -t39;
                            } else {
                                v19 = t40;
                            }
                            v20 = v19;
                        }
                        a7.vOffset = a7.vOffset + v20;
                    }
                }
                if (fabsf(a7.vOffset) < 0.01f) {
                    a7.holdStill = false;
                    a7.returnToCenter = false;
                }
            } else {
                if (inStorkJump) {
                    if (a7.offsetReturnTimer > 1.0f || inStorkJump) {
                        float t41 = 0.2f * fabsf(phi);
                        float v21;
                        if (0.005f > t41) {
                            v21 = 0.005f;
                        } else {
                            v21 = t41;
                        }
                        float t42 = 60.0f * v21 * a0;
                        float v22;
                        if (t42 < 1.0f) {
                            v22 = t42;
                        } else {
                            v22 = 1.0f;
                        }
                        float t43 = 0.2f * fabsf(phi);
                        a7.vOffsetMin = v22 * (-1.0f - a7.vOffsetMin) + a7.vOffsetMin;
                        float v23;
                        if (0.005f > t43) {
                            v23 = 0.005f;
                        } else {
                            v23 = t43;
                        }
                        float t44 = 60.0f * v23 * a0;
                        float v24;
                        if (t44 < 1.0f) {
                            v24 = t44;
                        } else {
                            v24 = 1.0f;
                        }
                        a7.vOffsetMax = v24 * (1.0f - a7.vOffsetMax) + a7.vOffsetMax;
                    }
                    if (userMove) {
                        a7.idleTimer = 0.0f;
                        a7.userPlaced = false;
                    }
                    if (userMove || a7.userPlaced) {
                        a7.doCloseup = false;
                    }
                    if (fabsf(phi) > 0.001f) {
                        float v25;
                        if (phi < 0.0f) {
                            v25 = -1.0f;
                        } else {
                            v25 = 1.0f;
                        }
                        float t45 = 60.0f * (0.2f * fabsf(phi)) * a0;
                        float v26;
                        if (t45 < 1.0f) {
                            v26 = t45;
                        } else {
                            v26 = 1.0f;
                        }
                        a7.vOffset = v26 * (v25 - a7.vOffset) + a7.vOffset;
                    } else {
                        if (inStorkJump) {
                            *(int *)((char *)&moveDir + 0x4) = *(int *)((char *)&a3 + 0x4);
                            float t46 = moveDir.y;
                            *((int *)&moveDir) = *(int *)&a3;
                            float t47 = t46 * t46;
                            float t48 = moveDir.x;
                            *(int *)((char *)&moveDir + 0x8) = *(int *)((char *)&a3 + 0x8);
                            float t49 = moveDir.z * moveDir.z + (t48 * t48 + t47);
                            float t50 = t49 * xrsqrt1(t49);
                            if (t50 / a0 > 0.001f) {
                                float t51 = 1.0f / t50;
                                float t52 = moveDir.y;
                                float t53 = moveDir.z * t51;
                                float t54 = moveDir.x * t51;
                                moveDir.z = t53;
                                float t55 = t52 * t51;
                                float t56 = t53 * t53;
                                moveDir.x = t54;
                                float t57 = t54 * t54 + t56;
                                moveDir.y = t55;
                                float t58 = t57 * xrsqrt1(t57);
                                float t59 = moveDir.y;
                                float v31;
                                if (t59 >= 0.0f) {
                                    float t60 = 0.15f * a3.y / a0;
                                    float v27;
                                    if (t60 < 1.0f) {
                                        v27 = t60;
                                    } else {
                                        v27 = 1.0f;
                                    }
                                    float v29;
                                    if (0.0f > v27) {
                                        v29 = 0.0f;
                                    } else {
                                        float v28;
                                        if (t60 < 1.0f) {
                                            v28 = t60;
                                        } else {
                                            v28 = 1.0f;
                                        }
                                        v29 = v28;
                                    }
                                    float t61 = 0.5f * (1.0f - v29);
                                    float t62 = t58 * (0.5f - t61) + t61;
                                    v31 = t62;
                                } else {
                                    float v30;
                                    if (t59 < -0.1f) {
                                        v30 = 1.0f - 0.5f * t58;
                                    } else {
                                        v30 = a7.vOffset;
                                    }
                                    v31 = v30;
                                }
                                float v32;
                                if (v31 > a7.vOffsetMin) {
                                    v32 = v31;
                                } else {
                                    v32 = a7.vOffsetMin;
                                }
                                float v33;
                                if (v32 < a7.vOffsetMax) {
                                    v33 = v32;
                                } else {
                                    v33 = a7.vOffsetMax;
                                }
                                float t63 = 60.0f * 0.08f * a0;
                                float v34;
                                if (t63 < 1.0f) {
                                    v34 = t63;
                                } else {
                                    v34 = 1.0f;
                                }
                                float t64 = 60.0f * 0.018f * a0;
                                float t65 = v34 * (v33 - a7.vOffset);
                                float v36;
                                if (t65 > t64) {
                                    v36 = t64;
                                } else {
                                    float v35;
                                    if (t65 < -t64) {
                                        v35 = -t64;
                                    } else {
                                        v35 = t65;
                                    }
                                    v36 = v35;
                                }
                                a7.vOffset = a7.vOffset + v36;
                            }
                        } else {
                            float v37;
                            if (0.0f > a7.vOffsetMin) {
                                v37 = 0.0f;
                            } else {
                                v37 = a7.vOffsetMin;
                            }
                            float v38;
                            if (v37 < a7.vOffsetMax) {
                                v38 = v37;
                            } else {
                                v38 = a7.vOffsetMax;
                            }
                            float t66 = 60.0f * 0.05f * a0;
                            float v39;
                            if (t66 < 1.0f) {
                                v39 = t66;
                            } else {
                                v39 = 1.0f;
                            }
                            float t67 = 60.0f * 0.003f * a0;
                            float t68 = v39 * (v38 - a7.vOffset);
                            float v41;
                            if (t68 > t67) {
                                v41 = t67;
                            } else {
                                float v40;
                                if (t68 < -t67) {
                                    v40 = -t67;
                                } else {
                                    v40 = t68;
                                }
                                v41 = v40;
                            }
                            a7.vOffset = a7.vOffset + v41;
                        }
                    }
                    if (fabsf(a7.vOffset) < 0.01f) {
                        a7.holdStill = false;
                        a7.returnToCenter = false;
                    }
                }
            }
        } else {
            if (a7.offsetReturnTimer > 1.0f || inStorkJump) {
                float t69 = 0.2f * fabsf(phi);
                float v42;
                if (0.005f > t69) {
                    v42 = 0.005f;
                } else {
                    v42 = t69;
                }
                float t70 = 60.0f * v42 * a0;
                float v43;
                if (t70 < 1.0f) {
                    v43 = t70;
                } else {
                    v43 = 1.0f;
                }
                float t71 = 0.2f * fabsf(phi);
                a7.vOffsetMin = v43 * (-1.0f - a7.vOffsetMin) + a7.vOffsetMin;
                float v44;
                if (0.005f > t71) {
                    v44 = 0.005f;
                } else {
                    v44 = t71;
                }
                float t72 = 60.0f * v44 * a0;
                float v45;
                if (t72 < 1.0f) {
                    v45 = t72;
                } else {
                    v45 = 1.0f;
                }
                a7.vOffsetMax = v45 * (1.0f - a7.vOffsetMax) + a7.vOffsetMax;
            }
            if (userMove) {
                a7.idleTimer = 0.0f;
                a7.userPlaced = false;
            }
            if (userMove || a7.userPlaced) {
                a7.doCloseup = false;
            }
            if (fabsf(phi) > 0.001f) {
                float v46;
                if (phi < 0.0f) {
                    v46 = -1.0f;
                } else {
                    v46 = 1.0f;
                }
                float t73 = 60.0f * (0.2f * fabsf(phi)) * a0;
                float v47;
                if (t73 < 1.0f) {
                    v47 = t73;
                } else {
                    v47 = 1.0f;
                }
                a7.vOffset = v47 * (v46 - a7.vOffset) + a7.vOffset;
            } else {
                if (inStorkJump) {
                    *(int *)((char *)&moveDir + 0x4) = *(int *)((char *)&a3 + 0x4);
                    float t74 = moveDir.y;
                    *((int *)&moveDir) = *(int *)&a3;
                    float t75 = t74 * t74;
                    float t76 = moveDir.x;
                    *(int *)((char *)&moveDir + 0x8) = *(int *)((char *)&a3 + 0x8);
                    float t77 = moveDir.z * moveDir.z + (t76 * t76 + t75);
                    float t78 = t77 * xrsqrt1(t77);
                    if (t78 / a0 > 0.001f) {
                        float t79 = 1.0f / t78;
                        float t80 = moveDir.y;
                        float t81 = moveDir.z * t79;
                        float t82 = moveDir.x * t79;
                        moveDir.z = t81;
                        float t83 = t80 * t79;
                        float t84 = t81 * t81;
                        moveDir.x = t82;
                        float t85 = t82 * t82 + t84;
                        moveDir.y = t83;
                        float t86 = t85 * xrsqrt1(t85);
                        float t87 = moveDir.y;
                        float v52;
                        if (t87 >= 0.0f) {
                            float t88 = 0.15f * a3.y / a0;
                            float v48;
                            if (t88 < 1.0f) {
                                v48 = t88;
                            } else {
                                v48 = 1.0f;
                            }
                            float v50;
                            if (0.0f > v48) {
                                v50 = 0.0f;
                            } else {
                                float v49;
                                if (t88 < 1.0f) {
                                    v49 = t88;
                                } else {
                                    v49 = 1.0f;
                                }
                                v50 = v49;
                            }
                            float t89 = 0.5f * (1.0f - v50);
                            float t90 = t86 * (0.5f - t89) + t89;
                            v52 = t90;
                        } else {
                            float v51;
                            if (t87 < -0.1f) {
                                v51 = 1.0f - 0.5f * t86;
                            } else {
                                v51 = a7.vOffset;
                            }
                            v52 = v51;
                        }
                        float v53;
                        if (v52 > a7.vOffsetMin) {
                            v53 = v52;
                        } else {
                            v53 = a7.vOffsetMin;
                        }
                        float v54;
                        if (v53 < a7.vOffsetMax) {
                            v54 = v53;
                        } else {
                            v54 = a7.vOffsetMax;
                        }
                        float t91 = 60.0f * 0.08f * a0;
                        float v55;
                        if (t91 < 1.0f) {
                            v55 = t91;
                        } else {
                            v55 = 1.0f;
                        }
                        float t92 = 60.0f * 0.018f * a0;
                        float t93 = v55 * (v54 - a7.vOffset);
                        float v57;
                        if (t93 > t92) {
                            v57 = t92;
                        } else {
                            float v56;
                            if (t93 < -t92) {
                                v56 = -t92;
                            } else {
                                v56 = t93;
                            }
                            v57 = v56;
                        }
                        a7.vOffset = a7.vOffset + v57;
                    }
                } else {
                    float v58;
                    if (0.0f > a7.vOffsetMin) {
                        v58 = 0.0f;
                    } else {
                        v58 = a7.vOffsetMin;
                    }
                    float v59;
                    if (v58 < a7.vOffsetMax) {
                        v59 = v58;
                    } else {
                        v59 = a7.vOffsetMax;
                    }
                    float t94 = 60.0f * 0.05f * a0;
                    float v60;
                    if (t94 < 1.0f) {
                        v60 = t94;
                    } else {
                        v60 = 1.0f;
                    }
                    float t95 = 60.0f * 0.003f * a0;
                    float t96 = v60 * (v59 - a7.vOffset);
                    float v62;
                    if (t96 > t95) {
                        v62 = t95;
                    } else {
                        float v61;
                        if (t96 < -t95) {
                            v61 = -t95;
                        } else {
                            v61 = t96;
                        }
                        v62 = v61;
                    }
                    a7.vOffset = a7.vOffset + v62;
                }
            }
            if (fabsf(a7.vOffset) < 0.01f) {
                a7.holdStill = false;
                a7.returnToCenter = false;
            }
        }
        if (a7.doCloseup) {
            float t97 = a7.vOffset;
            float v63;
            if (t97 >= 0.0f) {
                v63 = 1.1868238f;
            } else {
                v63 = 0.13962634f;
            }
            a7.phi = t97 * v63 + 0.017453292f;
            this->lastDistTweak = -1.0f;
        } else {
            float t98 = a7.vOffset;
            float v64;
            if (t98 >= 0.0f) {
                v64 = 0.9773843f;
            } else {
                v64 = 0.34906584f;
            }
            a7.phi = t98 * v64 + 0.2268928f;
        }
        float v67;
        if (!a7.doCloseup) {
            float t99 = a7.vOffset;
            float v65;
            if (t99 >= 0.0f) {
                v65 = 4.5f;
            } else {
                v65 = 0.5f;
            }
            float t100 = t99 * v65 + 4.0f + sCamTweakDistMultCur;
            v67 = t100;
        } else {
            float t101 = a7.vOffset;
            float v66;
            if (t101 >= 0.0f) {
                v66 = 6.1f;
            } else {
                v66 = -1.0999999f;
            }
            float t102 = t101 * v66 + 2.4f;
            v67 = t102;
        }
        if (!a7.overrideDist || sCamTweakDistMultCur != this->lastDistTweak) {
            this->lastDistTweak = sCamTweakDistMultCur;
            if (a7.doCloseup) {
                float t103 = 60.0f * 0.06f * a0;
                float v68;
                if (t103 < 1.0f) {
                    v68 = t103;
                } else {
                    v68 = 1.0f;
                }
                float t104 = 60.0f * 0.015f * a0;
                float t105 = v68 * (v67 - a7.dist);
                float v70;
                if (t105 > t104) {
                    v70 = t104;
                } else {
                    float v69;
                    if (t105 < -t104) {
                        v69 = -t104;
                    } else {
                        v69 = t105;
                    }
                    v70 = v69;
                }
                a7.dist = a7.dist + v70;
            } else {
                float t106 = 60.0f * 0.5f * a0;
                float v71;
                if (t106 < 1.0f) {
                    v71 = t106;
                } else {
                    v71 = 1.0f;
                }
                float t107 = 60.0f * 0.1f * a0;
                float t108 = v71 * (v67 - a7.dist);
                float v73;
                if (t108 > t107) {
                    v73 = t107;
                } else {
                    float v72;
                    if (t108 < -t107) {
                        v72 = -t107;
                    } else {
                        v72 = t108;
                    }
                    v73 = v72;
                }
                a7.dist = a7.dist + v73;
            }
        }
        if (a7.overrideDist && fabsf(a7.dist - v67) < 0.01f) {
            a7.overrideDist = false;
            a7.dist = v67;
        }
        float t109 = a3.z * a3.z + (a3.x * a3.x + a3.y * a3.y);
        a7.dOffset = (t109 * xrsqrt1(t109) - 0.1f) / 0.1f;
        return;
    } else {
        if (fabsf(a6.phi) > 0.001f || fabsf(a6.theta) != 0.0f) {
            a7.userPlaced = true;
        }
        float v74;
        if (fabsf(a6.phi) > fabsf(a6.auto_phi)) {
            v74 = a6.phi;
        } else {
            v74 = a6.auto_phi;
        }
        bool t110 = a7.userPlaced;
        float t111 = a7.idleTimer + a0;
        a7.idleTimer = t111;
        if (!t110 && t111 > 10.0f) {
            a7.returnToCenter = true;
        }
        if (!a7.userPlaced && a7.idleTimer > 15.0f) {
            a7.doCloseup = true;
        }
        float t112 = a3.z;
        float t113 = a3.x * a3.x + a3.y * a3.y;
        a7.offsetReturnTimer = a7.offsetReturnTimer + a0;
        float t114 = t112 * t112 + t113;
        int v75;
        if (t114 * xrsqrt1(t114) > 0.01f) {
            v75 = 1;
        } else {
            v75 = 0;
        }
        if (!v75 && !(fabsf(v74) > 0.001f)) {
            if (!a7.userPlaced && !a7.holdStill && a7.returnToCenter) {
                if (a7.offsetReturnTimer > 1.0f || 0) {
                    float t115 = 0.2f * fabsf(v74);
                    float v76;
                    if (0.005f > t115) {
                        v76 = 0.005f;
                    } else {
                        v76 = t115;
                    }
                    float t116 = 60.0f * v76 * a0;
                    float v77;
                    if (t116 < 1.0f) {
                        v77 = t116;
                    } else {
                        v77 = 1.0f;
                    }
                    float t117 = 0.2f * fabsf(v74);
                    a7.vOffsetMin = v77 * (-1.0f - a7.vOffsetMin) + a7.vOffsetMin;
                    float v78;
                    if (0.005f > t117) {
                        v78 = 0.005f;
                    } else {
                        v78 = t117;
                    }
                    float t118 = 60.0f * v78 * a0;
                    float v79;
                    if (t118 < 1.0f) {
                        v79 = t118;
                    } else {
                        v79 = 1.0f;
                    }
                    a7.vOffsetMax = v79 * (1.0f - a7.vOffsetMax) + a7.vOffsetMax;
                }
                if (v75) {
                    a7.idleTimer = 0.0f;
                    a7.userPlaced = false;
                }
                if (v75 || a7.userPlaced) {
                    a7.doCloseup = false;
                }
                if (fabsf(v74) > 0.001f) {
                    float v80;
                    if (v74 < 0.0f) {
                        v80 = -1.0f;
                    } else {
                        v80 = 1.0f;
                    }
                    float t119 = 60.0f * (0.2f * fabsf(v74)) * a0;
                    float v81;
                    if (t119 < 1.0f) {
                        v81 = t119;
                    } else {
                        v81 = 1.0f;
                    }
                    a7.vOffset = v81 * (v80 - a7.vOffset) + a7.vOffset;
                } else {
                    if (0) {
                        *(int *)((char *)&moveDir + 0x4) = *(int *)((char *)&a3 + 0x4);
                        float t120 = moveDir.y;
                        *((int *)&moveDir) = *(int *)&a3;
                        float t121 = t120 * t120;
                        float t122 = moveDir.x;
                        *(int *)((char *)&moveDir + 0x8) = *(int *)((char *)&a3 + 0x8);
                        float t123 = moveDir.z * moveDir.z + (t122 * t122 + t121);
                        float t124 = t123 * xrsqrt1(t123);
                        if (t124 / a0 > 0.001f) {
                            float t125 = 1.0f / t124;
                            float t126 = moveDir.y;
                            float t127 = moveDir.z * t125;
                            float t128 = moveDir.x * t125;
                            moveDir.z = t127;
                            float t129 = t126 * t125;
                            float t130 = t127 * t127;
                            moveDir.x = t128;
                            float t131 = t128 * t128 + t130;
                            moveDir.y = t129;
                            float t132 = t131 * xrsqrt1(t131);
                            float t133 = moveDir.y;
                            float v86;
                            if (t133 >= 0.0f) {
                                float t134 = 0.15f * a3.y / a0;
                                float v82;
                                if (t134 < 1.0f) {
                                    v82 = t134;
                                } else {
                                    v82 = 1.0f;
                                }
                                float v84;
                                if (0.0f > v82) {
                                    v84 = 0.0f;
                                } else {
                                    float v83;
                                    if (t134 < 1.0f) {
                                        v83 = t134;
                                    } else {
                                        v83 = 1.0f;
                                    }
                                    v84 = v83;
                                }
                                float t135 = 0.5f * (1.0f - v84);
                                float t136 = t132 * (0.5f - t135) + t135;
                                v86 = t136;
                            } else {
                                float v85;
                                if (t133 < -0.1f) {
                                    v85 = 1.0f - 0.5f * t132;
                                } else {
                                    v85 = a7.vOffset;
                                }
                                v86 = v85;
                            }
                            float v87;
                            if (v86 > a7.vOffsetMin) {
                                v87 = v86;
                            } else {
                                v87 = a7.vOffsetMin;
                            }
                            float v88;
                            if (v87 < a7.vOffsetMax) {
                                v88 = v87;
                            } else {
                                v88 = a7.vOffsetMax;
                            }
                            float t137 = 60.0f * 0.08f * a0;
                            float v89;
                            if (t137 < 1.0f) {
                                v89 = t137;
                            } else {
                                v89 = 1.0f;
                            }
                            float t138 = 60.0f * 0.018f * a0;
                            float t139 = v89 * (v88 - a7.vOffset);
                            float v91;
                            if (t139 > t138) {
                                v91 = t138;
                            } else {
                                float v90;
                                if (t139 < -t138) {
                                    v90 = -t138;
                                } else {
                                    v90 = t139;
                                }
                                v91 = v90;
                            }
                            a7.vOffset = a7.vOffset + v91;
                        }
                    } else {
                        float v92;
                        if (0.0f > a7.vOffsetMin) {
                            v92 = 0.0f;
                        } else {
                            v92 = a7.vOffsetMin;
                        }
                        float v93;
                        if (v92 < a7.vOffsetMax) {
                            v93 = v92;
                        } else {
                            v93 = a7.vOffsetMax;
                        }
                        float t140 = 60.0f * 0.05f * a0;
                        float v94;
                        if (t140 < 1.0f) {
                            v94 = t140;
                        } else {
                            v94 = 1.0f;
                        }
                        float t141 = 60.0f * 0.003f * a0;
                        float t142 = v94 * (v93 - a7.vOffset);
                        float v96;
                        if (t142 > t141) {
                            v96 = t141;
                        } else {
                            float v95;
                            if (t142 < -t141) {
                                v95 = -t141;
                            } else {
                                v95 = t142;
                            }
                            v96 = v95;
                        }
                        a7.vOffset = a7.vOffset + v96;
                    }
                }
                if (fabsf(a7.vOffset) < 0.01f) {
                    a7.holdStill = false;
                    a7.returnToCenter = false;
                }
            } else {
                if (0) {
                    if (a7.offsetReturnTimer > 1.0f || 0) {
                        float t143 = 0.2f * fabsf(v74);
                        float v97;
                        if (0.005f > t143) {
                            v97 = 0.005f;
                        } else {
                            v97 = t143;
                        }
                        float t144 = 60.0f * v97 * a0;
                        float v98;
                        if (t144 < 1.0f) {
                            v98 = t144;
                        } else {
                            v98 = 1.0f;
                        }
                        float t145 = 0.2f * fabsf(v74);
                        a7.vOffsetMin = v98 * (-1.0f - a7.vOffsetMin) + a7.vOffsetMin;
                        float v99;
                        if (0.005f > t145) {
                            v99 = 0.005f;
                        } else {
                            v99 = t145;
                        }
                        float t146 = 60.0f * v99 * a0;
                        float v100;
                        if (t146 < 1.0f) {
                            v100 = t146;
                        } else {
                            v100 = 1.0f;
                        }
                        a7.vOffsetMax = v100 * (1.0f - a7.vOffsetMax) + a7.vOffsetMax;
                    }
                    if (v75) {
                        a7.idleTimer = 0.0f;
                        a7.userPlaced = false;
                    }
                    if (v75 || a7.userPlaced) {
                        a7.doCloseup = false;
                    }
                    if (fabsf(v74) > 0.001f) {
                        float v101;
                        if (v74 < 0.0f) {
                            v101 = -1.0f;
                        } else {
                            v101 = 1.0f;
                        }
                        float t147 = 60.0f * (0.2f * fabsf(v74)) * a0;
                        float v102;
                        if (t147 < 1.0f) {
                            v102 = t147;
                        } else {
                            v102 = 1.0f;
                        }
                        a7.vOffset = v102 * (v101 - a7.vOffset) + a7.vOffset;
                    } else {
                        if (0) {
                            *(int *)((char *)&moveDir + 0x4) = *(int *)((char *)&a3 + 0x4);
                            float t148 = moveDir.y;
                            *((int *)&moveDir) = *(int *)&a3;
                            float t149 = t148 * t148;
                            float t150 = moveDir.x;
                            *(int *)((char *)&moveDir + 0x8) = *(int *)((char *)&a3 + 0x8);
                            float t151 = moveDir.z * moveDir.z + (t150 * t150 + t149);
                            float t152 = t151 * xrsqrt1(t151);
                            if (t152 / a0 > 0.001f) {
                                float t153 = 1.0f / t152;
                                float t154 = moveDir.y;
                                float t155 = moveDir.z * t153;
                                float t156 = moveDir.x * t153;
                                moveDir.z = t155;
                                float t157 = t154 * t153;
                                float t158 = t155 * t155;
                                moveDir.x = t156;
                                float t159 = t156 * t156 + t158;
                                moveDir.y = t157;
                                float t160 = t159 * xrsqrt1(t159);
                                float t161 = moveDir.y;
                                float v107;
                                if (t161 >= 0.0f) {
                                    float t162 = 0.15f * a3.y / a0;
                                    float v103;
                                    if (t162 < 1.0f) {
                                        v103 = t162;
                                    } else {
                                        v103 = 1.0f;
                                    }
                                    float v105;
                                    if (0.0f > v103) {
                                        v105 = 0.0f;
                                    } else {
                                        float v104;
                                        if (t162 < 1.0f) {
                                            v104 = t162;
                                        } else {
                                            v104 = 1.0f;
                                        }
                                        v105 = v104;
                                    }
                                    float t163 = 0.5f * (1.0f - v105);
                                    float t164 = t160 * (0.5f - t163) + t163;
                                    v107 = t164;
                                } else {
                                    float v106;
                                    if (t161 < -0.1f) {
                                        v106 = 1.0f - 0.5f * t160;
                                    } else {
                                        v106 = a7.vOffset;
                                    }
                                    v107 = v106;
                                }
                                float v108;
                                if (v107 > a7.vOffsetMin) {
                                    v108 = v107;
                                } else {
                                    v108 = a7.vOffsetMin;
                                }
                                float v109;
                                if (v108 < a7.vOffsetMax) {
                                    v109 = v108;
                                } else {
                                    v109 = a7.vOffsetMax;
                                }
                                float t165 = 60.0f * 0.08f * a0;
                                float v110;
                                if (t165 < 1.0f) {
                                    v110 = t165;
                                } else {
                                    v110 = 1.0f;
                                }
                                float t166 = 60.0f * 0.018f * a0;
                                float t167 = v110 * (v109 - a7.vOffset);
                                float v112;
                                if (t167 > t166) {
                                    v112 = t166;
                                } else {
                                    float v111;
                                    if (t167 < -t166) {
                                        v111 = -t166;
                                    } else {
                                        v111 = t167;
                                    }
                                    v112 = v111;
                                }
                                a7.vOffset = a7.vOffset + v112;
                            }
                        } else {
                            float v113;
                            if (0.0f > a7.vOffsetMin) {
                                v113 = 0.0f;
                            } else {
                                v113 = a7.vOffsetMin;
                            }
                            float v114;
                            if (v113 < a7.vOffsetMax) {
                                v114 = v113;
                            } else {
                                v114 = a7.vOffsetMax;
                            }
                            float t168 = 60.0f * 0.05f * a0;
                            float v115;
                            if (t168 < 1.0f) {
                                v115 = t168;
                            } else {
                                v115 = 1.0f;
                            }
                            float t169 = 60.0f * 0.003f * a0;
                            float t170 = v115 * (v114 - a7.vOffset);
                            float v117;
                            if (t170 > t169) {
                                v117 = t169;
                            } else {
                                float v116;
                                if (t170 < -t169) {
                                    v116 = -t169;
                                } else {
                                    v116 = t170;
                                }
                                v117 = v116;
                            }
                            a7.vOffset = a7.vOffset + v117;
                        }
                    }
                    if (fabsf(a7.vOffset) < 0.01f) {
                        a7.holdStill = false;
                        a7.returnToCenter = false;
                    }
                }
            }
        } else {
            if (a7.offsetReturnTimer > 1.0f || 0) {
                float t171 = 0.2f * fabsf(v74);
                float v118;
                if (0.005f > t171) {
                    v118 = 0.005f;
                } else {
                    v118 = t171;
                }
                float t172 = 60.0f * v118 * a0;
                float v119;
                if (t172 < 1.0f) {
                    v119 = t172;
                } else {
                    v119 = 1.0f;
                }
                float t173 = 0.2f * fabsf(v74);
                a7.vOffsetMin = v119 * (-1.0f - a7.vOffsetMin) + a7.vOffsetMin;
                float v120;
                if (0.005f > t173) {
                    v120 = 0.005f;
                } else {
                    v120 = t173;
                }
                float t174 = 60.0f * v120 * a0;
                float v121;
                if (t174 < 1.0f) {
                    v121 = t174;
                } else {
                    v121 = 1.0f;
                }
                a7.vOffsetMax = v121 * (1.0f - a7.vOffsetMax) + a7.vOffsetMax;
            }
            if (v75) {
                a7.idleTimer = 0.0f;
                a7.userPlaced = false;
            }
            if (v75 || a7.userPlaced) {
                a7.doCloseup = false;
            }
            if (fabsf(v74) > 0.001f) {
                float v122;
                if (v74 < 0.0f) {
                    v122 = -1.0f;
                } else {
                    v122 = 1.0f;
                }
                float t175 = 60.0f * (0.2f * fabsf(v74)) * a0;
                float v123;
                if (t175 < 1.0f) {
                    v123 = t175;
                } else {
                    v123 = 1.0f;
                }
                a7.vOffset = v123 * (v122 - a7.vOffset) + a7.vOffset;
            } else {
                if (0) {
                    *(int *)((char *)&moveDir + 0x4) = *(int *)((char *)&a3 + 0x4);
                    float t176 = moveDir.y;
                    *((int *)&moveDir) = *(int *)&a3;
                    float t177 = t176 * t176;
                    float t178 = moveDir.x;
                    *(int *)((char *)&moveDir + 0x8) = *(int *)((char *)&a3 + 0x8);
                    float t179 = moveDir.z * moveDir.z + (t178 * t178 + t177);
                    float t180 = t179 * xrsqrt1(t179);
                    if (t180 / a0 > 0.001f) {
                        float t181 = 1.0f / t180;
                        float t182 = moveDir.y;
                        float t183 = moveDir.z * t181;
                        float t184 = moveDir.x * t181;
                        moveDir.z = t183;
                        float t185 = t182 * t181;
                        float t186 = t183 * t183;
                        moveDir.x = t184;
                        float t187 = t184 * t184 + t186;
                        moveDir.y = t185;
                        float t188 = t187 * xrsqrt1(t187);
                        float t189 = moveDir.y;
                        float v128;
                        if (t189 >= 0.0f) {
                            float t190 = 0.15f * a3.y / a0;
                            float v124;
                            if (t190 < 1.0f) {
                                v124 = t190;
                            } else {
                                v124 = 1.0f;
                            }
                            float v126;
                            if (0.0f > v124) {
                                v126 = 0.0f;
                            } else {
                                float v125;
                                if (t190 < 1.0f) {
                                    v125 = t190;
                                } else {
                                    v125 = 1.0f;
                                }
                                v126 = v125;
                            }
                            float t191 = 0.5f * (1.0f - v126);
                            float t192 = t188 * (0.5f - t191) + t191;
                            v128 = t192;
                        } else {
                            float v127;
                            if (t189 < -0.1f) {
                                v127 = 1.0f - 0.5f * t188;
                            } else {
                                v127 = a7.vOffset;
                            }
                            v128 = v127;
                        }
                        float v129;
                        if (v128 > a7.vOffsetMin) {
                            v129 = v128;
                        } else {
                            v129 = a7.vOffsetMin;
                        }
                        float v130;
                        if (v129 < a7.vOffsetMax) {
                            v130 = v129;
                        } else {
                            v130 = a7.vOffsetMax;
                        }
                        float t193 = 60.0f * 0.08f * a0;
                        float v131;
                        if (t193 < 1.0f) {
                            v131 = t193;
                        } else {
                            v131 = 1.0f;
                        }
                        float t194 = 60.0f * 0.018f * a0;
                        float t195 = v131 * (v130 - a7.vOffset);
                        float v133;
                        if (t195 > t194) {
                            v133 = t194;
                        } else {
                            float v132;
                            if (t195 < -t194) {
                                v132 = -t194;
                            } else {
                                v132 = t195;
                            }
                            v133 = v132;
                        }
                        a7.vOffset = a7.vOffset + v133;
                    }
                } else {
                    float v134;
                    if (0.0f > a7.vOffsetMin) {
                        v134 = 0.0f;
                    } else {
                        v134 = a7.vOffsetMin;
                    }
                    float v135;
                    if (v134 < a7.vOffsetMax) {
                        v135 = v134;
                    } else {
                        v135 = a7.vOffsetMax;
                    }
                    float t196 = 60.0f * 0.05f * a0;
                    float v136;
                    if (t196 < 1.0f) {
                        v136 = t196;
                    } else {
                        v136 = 1.0f;
                    }
                    float t197 = 60.0f * 0.003f * a0;
                    float t198 = v136 * (v135 - a7.vOffset);
                    float v138;
                    if (t198 > t197) {
                        v138 = t197;
                    } else {
                        float v137;
                        if (t198 < -t197) {
                            v137 = -t197;
                        } else {
                            v137 = t198;
                        }
                        v138 = v137;
                    }
                    a7.vOffset = a7.vOffset + v138;
                }
            }
            if (fabsf(a7.vOffset) < 0.01f) {
                a7.holdStill = false;
                a7.returnToCenter = false;
            }
        }
        if (a7.doCloseup) {
            float t199 = a7.vOffset;
            float v139;
            if (t199 >= 0.0f) {
                v139 = 1.1868238f;
            } else {
                v139 = 0.13962634f;
            }
            a7.phi = t199 * v139 + 0.017453292f;
            this->lastDistTweak = -1.0f;
        } else {
            float t200 = a7.vOffset;
            float v140;
            if (t200 >= 0.0f) {
                v140 = 0.9773843f;
            } else {
                v140 = 0.34906584f;
            }
            a7.phi = t200 * v140 + 0.2268928f;
        }
        float v143;
        if (!a7.doCloseup) {
            float t201 = a7.vOffset;
            float v141;
            if (t201 >= 0.0f) {
                v141 = 4.5f;
            } else {
                v141 = 0.5f;
            }
            float t202 = t201 * v141 + 4.0f + sCamTweakDistMultCur;
            v143 = t202;
        } else {
            float t203 = a7.vOffset;
            float v142;
            if (t203 >= 0.0f) {
                v142 = 6.1f;
            } else {
                v142 = -1.0999999f;
            }
            float t204 = t203 * v142 + 2.4f;
            v143 = t204;
        }
        if (!a7.overrideDist || sCamTweakDistMultCur != this->lastDistTweak) {
            this->lastDistTweak = sCamTweakDistMultCur;
            if (a7.doCloseup) {
                float t205 = 60.0f * 0.06f * a0;
                float v144;
                if (t205 < 1.0f) {
                    v144 = t205;
                } else {
                    v144 = 1.0f;
                }
                float t206 = 60.0f * 0.015f * a0;
                float t207 = v144 * (v143 - a7.dist);
                float v146;
                if (t207 > t206) {
                    v146 = t206;
                } else {
                    float v145;
                    if (t207 < -t206) {
                        v145 = -t206;
                    } else {
                        v145 = t207;
                    }
                    v146 = v145;
                }
                a7.dist = a7.dist + v146;
            } else {
                float t208 = 60.0f * 0.5f * a0;
                float v147;
                if (t208 < 1.0f) {
                    v147 = t208;
                } else {
                    v147 = 1.0f;
                }
                float t209 = 60.0f * 0.1f * a0;
                float t210 = v147 * (v143 - a7.dist);
                float v149;
                if (t210 > t209) {
                    v149 = t209;
                } else {
                    float v148;
                    if (t210 < -t209) {
                        v148 = -t209;
                    } else {
                        v148 = t210;
                    }
                    v149 = v148;
                }
                a7.dist = a7.dist + v149;
            }
        }
        if (a7.overrideDist && fabsf(a7.dist - v143) < 0.01f) {
            a7.overrideDist = false;
            a7.dist = v143;
        }
        float t211 = a3.z * a3.z + (a3.x * a3.x + a3.y * a3.y);
        a7.dOffset = (t211 * xrsqrt1(t211) - 0.1f) / 0.1f;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A09C0, size 0xA8, line 1794. Compiles, but does not match the original code.
void zCamFollow::post_process(const zCamBasis &a0, const xVec3 &a1, const zCamRestConfig &a2) {
    Graphics::Viewport::MoBlurSettings settings;
    if (a2.dOffset >= 0.0f) {
        float blur_scale;
        float blur_zoom;
        float blur_factor;
        if (a2.dOffset >= 1.0f) {
            blur_scale = 2.3f;
            blur_zoom = 1.0f;
            blur_factor = 0.5f;
        } else {
            blur_scale = a2.dOffset * -1.7f + 4.0f;
            blur_zoom = a2.dOffset * 0.0f + 1.0f;
            blur_factor = a2.dOffset * 0.0f + 0.5f;
        }
        settings.enabled = true;
        settings.blurAmt = blur_factor;
        settings.zoomAmt = blur_zoom;
        settings.blurCenter.data.x = 0.0f;
        settings.blurCenter.data.y = 0.0f;
        settings.blurMaskScale = blur_scale;
    } else {
        settings.enabled = false;
    }
    int t1 = this->viewportIndex;
    zViewportGet3DViewport(t1)->AmendMoBlurSettings(settings);
}
#endif

#ifdef NON_MATCHING
// 0x800A0A70, size 0x18, line 1831. Compiles, but does not match the original code.
float zCamFollow::getCurrentDefaultHeight() {
    return 0.5f + sCamTweakPivotHeightCur;
}
#endif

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
    if (a0.doCloseup) {
        return a0.vOffset * 0.0f + 0.0f;
    } else {
        return a0.vOffset * 0.0f + 0.0f;
    }
}
#endif

// 0x800A0B70, size 0x1C, line 1896
zCamFollow::zCamFollow() {
    this->blendValues = &zCamFollowNS::tweak::followBlendValues;
}
