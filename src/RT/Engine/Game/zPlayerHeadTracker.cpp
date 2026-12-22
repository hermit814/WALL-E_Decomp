#ifdef NON_MATCHING
// 0x80175F10, size 0xFC, line 53. Compiles, but does not match the original code.
void zPlayerHeadTracker::Init(zPlayer *a0, int a1, int a2, int a3, bool a4) {
    int t1 = *(unsigned char *)((char *)this + 0x80) & -129;
    *(unsigned char *)((char *)this + 0x80) = t1;
    *(zPlayer **)((char *)this + 0x18) = a0;
    *(int *)((char *)this + 0x28) = a1;
    *(int *)((char *)this + 0x2c) = a2;
    *(int *)((char *)this + 0x30) = a3;
    *(float *)((char *)this + 0x5c) = 1.0f;
    *(float *)((char *)this + 0x60) = -1.0f;
    *(float *)((char *)this + 0x68) = 1.0f;
    *(float *)((char *)this + 0x6c) = -1.0f;
    *(float *)((char *)this + 0x74) = 1.0f;
    *(float *)((char *)this + 0x78) = -1.0f;
    *(float *)((char *)this + 0x7c) = -1.0f;
    *(float *)((char *)this + 0x58) = 0.0f;
    *(float *)((char *)this + 0x64) = 0.0f;
    *(float *)((char *)this + 0x70) = 0.0f;
    this->lookAtLocation = xVec3::m_UnitAxisZ;
    this->lastAtVector = xVec3::m_UnitAxisZ;
    this->lastSetAtVector = xVec3::m_UnitAxisZ;
    *(int *)((char *)this + 0x84) = 0;
    *(unsigned char *)((char *)this + 0x80) = (t1 & 0xffffffbf) | ((a4 & 0x1) << 6);
    *(float *)((char *)this + 0x48) = 0.0f;
    *(float *)((char *)this + 0x50) = 0.0f;
    *(float *)((char *)this + 0x4c) = 0.0f;
    this->prevResultQuat = g_IQ;
    *(unsigned char *)((char *)this + 0x44) = 0;
    *(float *)((char *)this + 0x54) = 0.5f;
}
#endif

#ifdef NON_MATCHING
// 0x80176010, size 0x80, line 81. Compiles, but does not match the original code.
void zPlayerHeadTracker::Reset() {
    this->lookAtLocation = xVec3::m_UnitAxisZ;
    this->lastAtVector = xVec3::m_UnitAxisZ;
    this->lastSetAtVector = xVec3::m_UnitAxisZ;
    this->trackingState = (zPlayerHeadTracker::eTrackingState)0;
    this->blendAmt = 0.0f;
    this->blendTimer = 0.0f;
    this->blendIncrement = 0.0f;
    this->prevResultQuat = g_IQ;
    this->lookAtSet = false;
}
#endif

#ifdef NON_MATCHING
// 0x80176090, size 0x6C, line 108. Compiles, but does not match the original code.
void zPlayerHeadTracker::ChangeState(zPlayerHeadTracker::eTrackingState a0) {
    this->trackingState = a0;
    if (!a0) {
        return;
    }
    if (a0 != 1) {
        if (a0 == 2) {
            return;
        }
        if (a0 != 3) {
            if (a0 == 4) {
                return;
            }
            this->trackingState = (zPlayerHeadTracker::eTrackingState)2;
            return;
        } else {
            this->blendAmt = 0.0f;
            this->blendIncrement = 0.0f;
            this->blendTimer = 0.0f;
            return;
        }
    } else {
        this->blendAmt = 0.0f;
        this->blendIncrement = 0.0f;
        this->blendTimer = 0.0f;
        return;
    }
}
#endif

// 0x80176100, size 0x130, line 171
void zPlayerHeadTracker::Update(float dt) {
    switch (this->trackingState) {
    case (zPlayerHeadTracker::eTrackingState)0:
        if (this->lookAtSet) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)1);
        }
        break;
    case (zPlayerHeadTracker::eTrackingState)1:
        if (1.0f == this->blendAmt) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
        }
        if (!this->lookAtSet) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)4);
        }
        break;
    case (zPlayerHeadTracker::eTrackingState)2:
        if (!this->lookAtSet) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)4);
        }
        break;
    case (zPlayerHeadTracker::eTrackingState)3:
        if (1.0f == this->blendAmt) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
        }
        break;
    case (zPlayerHeadTracker::eTrackingState)4:
        if (0.0f == this->blendAmt) {
            this->ChangeState((zPlayerHeadTracker::eTrackingState)0);
        }
        break;
    default: {
        this->ChangeState((zPlayerHeadTracker::eTrackingState)2);
    }
    }
    this->UpdateBlend(dt);
    this->lookAtSet = false;
}

#ifdef NON_MATCHING
// 0x80176230, size 0xF0, line 212. Compiles, but does not match the original code.
void zPlayerHeadTracker::UpdateBlend(float a0) {
    float endBlendTime;
    float multiplier;
    if (this->trackingState == 4) {
        endBlendTime = 0.0f;
        multiplier = -1.0f;
    } else {
        endBlendTime = this->BLEND_TIME;
        multiplier = 1.0f;
    }
    if (this->blendTimer == endBlendTime) {
        return;
    }
    float t1 = multiplier * a0 + this->blendTimer;
    float t2 = this->BLEND_TIME;
    this->blendTimer = t1;
    float v1;
    if (t1 < t2) {
        v1 = t1;
    } else {
        v1 = t2;
    }
    float v3;
    if (0.0f > v1) {
        v3 = 0.0f;
    } else {
        float v2;
        if (this->blendTimer < this->BLEND_TIME) {
            v2 = this->blendTimer;
        } else {
            v2 = this->BLEND_TIME;
        }
        v3 = v2;
    }
    float t3 = (float)(double)v3;
    zPlayerHeadTracker::eTrackingState t4 = this->trackingState;
    float t5 = this->BLEND_TIME - t3;
    float t6 = this->blendAmt;
    this->blendTimer = v3;
    float remainingAmt;
    float remainingTime;
    if (t4 == 4) {
        remainingAmt = t6;
        remainingTime = t3;
    } else {
        remainingAmt = 1.0f - t6;
        remainingTime = t5;
    }
    if (0.0f == this->blendTimer) {
        this->blendIncrement = 1.0f;
    } else {
        this->blendIncrement = a0 * (remainingAmt / remainingTime);
    }
    this->blendIncrement = this->blendIncrement * multiplier;
}
#endif

#ifdef NON_MATCHING
// 0x80176320, size 0xB08, line 424. Compiles, but does not match the original code.
void zPlayerHeadTracker::zPlayerHeadTrackerAfterAnimatrices(xAnimPlay *a0, Math::Matrix43 *a1, xQuat *a2, xVec3 *a3, xVec3 *a4, int a5) {
    xQuat rotQuat;
    xQuat facingQuat;
    xQuat blendedTargetQuat;
    xQuat currentQuat;
    xQuat targetQuat;
    xVec3 localTargetDirYZ;
    xVec3 localTargetDir;
    Math::Matrix43 diffMatNG;
    xMat4x3 transMat;
    xMat4x3 rotMat;
    xMat4x3 invTransMat;
    xMat4x3 facingMat;
    xMat4x3 rootMat;
    xMat4x3 diffMat;
    xMat4x3 currentMat;
    xMat3x3 targetMat;
    xMat4x3 modelMat;
    if (*(int *)((char *)this + 0x84)) {
        if (*(int *)((char *)this + 0x84) == 4) {
            localTargetDir.x = *(float *)((char *)this + 0xc);
            localTargetDir.y = *(float *)((char *)this + 0x10);
            localTargetDir.z = *(float *)((char *)this + 0x14);
        } else {
            float t1 = *(float *)((char *)this + 0x1c);
            int t2 = *(int *)((char *)*(int *)((char *)this + 0x18) + 0x3c);
            *(int *)((char *)&modelMat + 0x30) = *(int *)((char *)t2 + 0x50);
            int t3 = *(int *)((char *)t2 + 0x20);
            int t4 = *(int *)((char *)t2 + 0x24);
            int t5 = *(int *)((char *)t2 + 0x28);
            float t6 = t1 - modelMat.pos.x;
            int t7 = *(int *)((char *)t2 + 0x2c);
            int t8 = *(int *)((char *)t2 + 0x30);
            int t9 = *(int *)((char *)t2 + 0x34);
            int t10 = *(int *)((char *)t2 + 0x38);
            int t11 = *(int *)((char *)t2 + 0x3c);
            int t12 = *(int *)((char *)t2 + 0x40);
            int t13 = *(int *)((char *)t2 + 0x44);
            int t14 = *(int *)((char *)t2 + 0x48);
            int t15 = *(int *)((char *)t2 + 0x4c);
            int t16 = *(int *)((char *)t2 + 0x58);
            int t17 = *(int *)((char *)t2 + 0x5c);
            *(int *)((char *)&modelMat + 0x34) = *(int *)((char *)t2 + 0x54);
            localTargetDir.x = t6;
            float t18 = modelMat.pos.y;
            float t19 = *(float *)((char *)this + 0x20);
            *(int *)((char *)&modelMat + 0x10) = t8;
            float t20 = t19 - t18;
            *(int *)((char *)&modelMat + 0x14) = t9;
            float t21 = modelMat.up.x;
            float t22 = modelMat.up.y;
            *(int *)((char *)&modelMat + 0x4) = t4;
            float t23 = t22 * t22;
            float t24 = t22 * t20;
            float t25 = modelMat.right.y;
            *(int *)((char *)&modelMat + 0x8) = t5;
            float t26 = t25 * t25;
            *(int *)((char *)&modelMat + 0x38) = t16;
            float t27 = t21 * t21 + t23;
            float t28 = t21 * t6 + t24;
            float t29 = modelMat.right.z;
            localTargetDir.y = t20;
            float t30 = modelMat.pos.z;
            float t31 = t25 * t20;
            float t32 = *(float *)((char *)this + 0x24);
            *((int *)&modelMat) = t3;
            float t33 = t32 - t30;
            *(int *)((char *)&modelMat + 0x18) = t10;
            float t34 = modelMat.right.x;
            float t35 = modelMat.up.z;
            float t36 = t34 * t34 + t26;
            *(int *)((char *)&modelMat + 0x24) = t13;
            float t37 = t34 * t6 + t31;
            float t38 = t35 * t35 + t27;
            float t39 = modelMat.at.y;
            float t40 = t35 * t33 + t28;
            float t41 = t39 * t39;
            *(int *)((char *)&modelMat + 0x28) = t14;
            float t42 = t39 * t20;
            float t43 = t40 / t38;
            *(int *)((char *)&modelMat + 0x20) = t12;
            float t44 = modelMat.at.z;
            float t45 = modelMat.at.x;
            modelMat.flags = t7;
            modelMat.pad1 = t11;
            float t46 = t45 * t45 + t41;
            localTargetDir.y = t43;
            float t47 = t45 * t6 + t42;
            float t48 = t29 * t29 + t36;
            modelMat.pad2 = t15;
            float t49 = t29 * t33 + t37;
            float t50 = t44 * t44 + t46;
            modelMat.pad3 = t17;
            float t51 = t44 * t33 + t47;
            float t52 = t49 / t48;
            localTargetDir.x = t52;
            float t53 = t51 / t50;
            localTargetDir.z = t53;
            float t54 = t53 * t53 + (t52 * t52 + t43 * t43);
            float t55 = t54 * xrsqrt(t54);
            if (t55 < 1e-05f) {
                localTargetDir.x = *(float *)this;
                localTargetDir.y = *(float *)((char *)this + 0x4);
                localTargetDir.z = *(float *)((char *)this + 0x8);
            } else {
                float t56 = 1.0f / t55;
                float t57 = localTargetDir.y * t56;
                float t58 = localTargetDir.z * t56;
                localTargetDir.x = localTargetDir.x * t56;
                localTargetDir.y = t57;
                localTargetDir.z = t58;
            }
            float t59 = localTargetDir.z;
            float t60 = localTargetDir.x;
            float t61 = (float)atan2(t60, t59);
            float t62 = xAngleClampFast(t61);
            float v1;
            if (t62 < -3.1415927f) {
                float t63 = 6.2831855f + t62;
                v1 = t63;
            } else {
                float targetYaw;
                if (t62 >= 3.1415927f) {
                    targetYaw = t62 - 6.2831855f;
                } else {
                    targetYaw = t62;
                }
                v1 = targetYaw;
            }
            xVec3RotateOnAxis(localTargetDirYZ, localTargetDir, xVec3::m_UnitAxisY, -v1);
            float t64 = localTargetDirYZ.z;
            float t65 = localTargetDirYZ.y;
            float t66 = (float)atan2(t65, t64);
            float t67 = xAngleClampFast(t66);
            float v2;
            if (t67 < -3.1415927f) {
                float t68 = 6.2831855f + t67;
                v2 = t68;
            } else {
                float targetPitch;
                if (t67 >= 3.1415927f) {
                    targetPitch = t67 - 6.2831855f;
                } else {
                    targetPitch = t67;
                }
                v2 = targetPitch;
            }
            if (((v1 < *(float *)((char *)this + 0x68) || v1 > *(float *)((char *)this + 0x6c)) || v2 < *(float *)((char *)this + 0x5c)) || v2 > *(float *)((char *)this + 0x60)) {
                float v3;
                if (v1 < *(float *)((char *)this + 0x6c)) {
                    v3 = v1;
                } else {
                    v3 = *(float *)((char *)this + 0x6c);
                }
                float t69 = *(float *)((char *)this + 0x68);
                float v5;
                if (t69 > v3) {
                    v5 = t69;
                } else {
                    float v4;
                    if (v1 < *(float *)((char *)this + 0x6c)) {
                        v4 = v1;
                    } else {
                        v4 = *(float *)((char *)this + 0x6c);
                    }
                    v5 = v4;
                }
                float v6;
                if (v2 < *(float *)((char *)this + 0x60)) {
                    v6 = v2;
                } else {
                    v6 = *(float *)((char *)this + 0x60);
                }
                float t70 = *(float *)((char *)this + 0x5c);
                float v8;
                if (t70 > v6) {
                    v8 = t70;
                } else {
                    float v7;
                    if (v2 < *(float *)((char *)this + 0x60)) {
                        v7 = v2;
                    } else {
                        v7 = *(float *)((char *)this + 0x60);
                    }
                    v8 = v7;
                }
                xVec3RotateOnAxis(localTargetDirYZ, xVec3::m_UnitAxisZ, xVec3::m_UnitAxisX, -v8);
                xVec3RotateOnAxis(localTargetDir, localTargetDirYZ, xVec3::m_UnitAxisY, v5);
            }
        }
        float t71 = xVec3::m_UnitAxisY.x;
        float t72 = localTargetDir.y;
        float t73 = xVec3::m_UnitAxisY.z * localTargetDir.x - localTargetDir.z * t71;
        float t74 = localTargetDir.y;
        float t75 = localTargetDir.x * xVec3::m_UnitAxisY.y;
        float t76 = localTargetDir.z;
        float t77 = xVec3::m_UnitAxisY.y * localTargetDir.z - t72 * xVec3::m_UnitAxisY.z;
        float t78 = t73 * t73;
        targetMat.at.x = localTargetDir.x;
        float t79 = t71 * t72 - t75;
        float t80 = t77 * t77 + t78;
        targetMat.at.y = t74;
        targetMat.at.z = t76;
        float t81 = t79 * t79 + t80;
        targetMat.right.x = t77;
        targetMat.right.y = t73;
        targetMat.right.z = t79;
        float t82 = t81 * xrsqrt(t81);
        if (t82 < 1e-05f) {
            float t83 = xVec3::m_UnitAxisX.y;
            float t84 = xVec3::m_UnitAxisX.z;
            targetMat.right.x = xVec3::m_UnitAxisX.x;
            targetMat.right.y = t83;
            targetMat.right.z = t84;
        } else {
            float t85 = 1.0f / t82;
            float t86 = targetMat.right.y * t85;
            float t87 = targetMat.right.z * t85;
            targetMat.right.x = targetMat.right.x * t85;
            targetMat.right.y = t86;
            targetMat.right.z = t87;
        }
        float t88 = targetMat.right.z;
        float t89 = localTargetDir.x;
        float t90 = targetMat.right.y;
        float t91 = localTargetDir.y;
        float t92 = localTargetDir.z * targetMat.right.x - t88 * t89;
        float t93 = t90 * localTargetDir.z;
        float t94 = targetMat.right.x * t91;
        targetMat.up.y = t92;
        float t95 = t91 * t88 - t93;
        float t96 = t92 * t92;
        float t97 = t89 * t90 - t94;
        targetMat.up.x = t95;
        float t98 = t95 * t95 + t96;
        targetMat.up.z = t97;
        float t99 = t97 * t97 + t98;
        float t100 = t99 * xrsqrt(t99);
        if (t100 < 1e-05f) {
            float t101 = xVec3::m_UnitAxisY.y;
            float t102 = xVec3::m_UnitAxisY.z;
            targetMat.up.x = xVec3::m_UnitAxisY.x;
            targetMat.up.y = t101;
            targetMat.up.z = t102;
        } else {
            float t103 = 1.0f / t100;
            float t104 = targetMat.up.y * t103;
            float t105 = targetMat.up.z * t103;
            targetMat.up.x = targetMat.up.x * t103;
            targetMat.up.y = t104;
            targetMat.up.z = t105;
        }
        xQuatFromMat(&targetQuat, &targetMat);
        xQuatNormalize(&targetQuat, &targetQuat);
        float t106 = *(float *)((char *)this + 0x48) + *(float *)((char *)this + 0x4c);
        *(float *)((char *)this + 0x48) = t106;
        float v9;
        if (t106 < 1.0f) {
            v9 = t106;
        } else {
            v9 = 1.0f;
        }
        float v11;
        if (0.0f > v9) {
            v11 = 0.0f;
        } else {
            float v10;
            if (*(float *)((char *)this + 0x48) < 1.0f) {
                v10 = *(float *)((char *)this + 0x48);
            } else {
                v10 = 1.0f;
            }
            v11 = v10;
        }
        int t107 = *(int *)((char *)this + 0x84);
        *(float *)((char *)this + 0x48) = v11;
        if (t107 == 3) {
            int t108 = *(int *)((char *)this + 0x34);
            *(int *)((char *)&currentQuat + 0x4) = *(int *)((char *)this + 0x38);
            *((int *)&currentQuat) = t108;
            *(int *)((char *)&currentQuat + 0x8) = *(int *)((char *)this + 0x3c);
            currentQuat.s = *(float *)((char *)this + 0x40);
        } else {
            float t109 = *(float *)&a1[*(int *)((char *)this + 0x30)];
            float t110 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x20);
            currentMat.right.y = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x10);
            currentMat.right.x = t109;
            currentMat.right.z = t110;
            float t111 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x24);
            float t112 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x14);
            currentMat.up.x = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x4);
            currentMat.up.y = t112;
            currentMat.up.z = t111;
            float t113 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x28);
            float t114 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x18);
            currentMat.at.x = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x8);
            currentMat.at.y = t114;
            currentMat.at.z = t113;
            float t115 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x2c);
            float t116 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x1c);
            currentMat.pos.x = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0xc);
            currentMat.pos.y = t116;
            currentMat.pos.z = t115;
            xQuatFromMat(&currentQuat, &currentMat);
        }
        xQuatSlerp(&blendedTargetQuat, &currentQuat, &targetQuat, *(float *)((char *)this + 0x48));
        float t117 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x20);
        float t118 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x10);
        float t119 = *(float *)&a1[*(int *)((char *)this + 0x28)];
        float t120 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x24);
        float t121 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x14);
        float t122 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x4);
        float t123 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x28);
        float t124 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x18);
        float t125 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x8);
        float t126 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x2c);
        float t127 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0x1c);
        float t128 = *(float *)((char *)&a1[*(int *)((char *)this + 0x28)] + 0xc);
        float t129 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x20);
        float t130 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x10);
        facingMat.right.x = *(float *)&a1[*(int *)((char *)this + 0x30)];
        facingMat.right.y = t130;
        facingMat.right.z = t129;
        float t131 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x24);
        float t132 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x14);
        facingMat.up.x = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x4);
        facingMat.up.y = t132;
        facingMat.up.z = t131;
        float t133 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x28);
        float t134 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x18);
        facingMat.at.x = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x8);
        facingMat.at.y = t134;
        facingMat.at.z = t133;
        float t135 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x2c);
        float t136 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0x1c);
        float t137 = *(float *)((char *)&a1[*(int *)((char *)this + 0x30)] + 0xc);
        rootMat.right.x = t119;
        rootMat.right.y = t118;
        rootMat.right.z = t117;
        rootMat.up.x = t122;
        rootMat.up.y = t121;
        rootMat.up.z = t120;
        rootMat.at.x = t125;
        rootMat.at.y = t124;
        rootMat.at.z = t123;
        rootMat.pos.x = t128;
        rootMat.pos.y = t127;
        rootMat.pos.z = t126;
        facingMat.pos.x = t137;
        facingMat.pos.y = t136;
        facingMat.pos.z = t135;
        xQuatFromMat(&facingQuat, &facingMat);
        float t138 = rootMat.pos.z;
        float t139 = -rootMat.pos.x;
        float t140 = -rootMat.pos.y;
        *(int *)((char *)&invTransMat + 0x30) = *(int *)((char *)&g_I3 + 0x30);
        float t141 = -t138;
        *(int *)((char *)&invTransMat + 0x34) = *(int *)((char *)&g_I3 + 0x34);
        *(int *)((char *)&invTransMat + 0x38) = *(int *)((char *)&g_I3 + 0x38);
        float t142 = *(int *)((char *)&g_I3 + 0x4);
        float t143 = *(int *)((char *)&g_I3 + 0x8);
        int t144 = g_I3.flags;
        float t145 = *(int *)((char *)&g_I3 + 0x10);
        float t146 = *(int *)((char *)&g_I3 + 0x14);
        float t147 = *(int *)((char *)&g_I3 + 0x18);
        unsigned int t148 = g_I3.pad1;
        float t149 = *(int *)((char *)&g_I3 + 0x20);
        float t150 = *(int *)((char *)&g_I3 + 0x24);
        float t151 = *(int *)((char *)&g_I3 + 0x28);
        unsigned int t152 = g_I3.pad2;
        unsigned int t153 = g_I3.pad3;
        *((int *)&invTransMat) = *(int *)&g_I3;
        *(int *)((char *)&invTransMat + 0x4) = t142;
        *(int *)((char *)&invTransMat + 0x8) = t143;
        invTransMat.flags = t144;
        *(int *)((char *)&invTransMat + 0x10) = t145;
        *(int *)((char *)&invTransMat + 0x14) = t146;
        *(int *)((char *)&invTransMat + 0x18) = t147;
        invTransMat.pad1 = t148;
        *(int *)((char *)&invTransMat + 0x20) = t149;
        *(int *)((char *)&invTransMat + 0x24) = t150;
        *(int *)((char *)&invTransMat + 0x28) = t151;
        invTransMat.pad2 = t152;
        invTransMat.pad3 = t153;
        invTransMat.pos.x = t139;
        invTransMat.pos.y = t140;
        invTransMat.pos.z = t141;
        xQuatDiff(&rotQuat, &facingQuat, &blendedTargetQuat);
        xQuatToMat(&rotQuat, &rotMat);
        float t154 = *(int *)((char *)&g_I3 + 0x30);
        float t155 = g_O3.z;
        float t156 = xVec3::m_Null.x;
        float t157 = *(int *)((char *)&g_I3 + 0x34);
        float t158 = *(int *)((char *)&g_I3 + 0x38);
        rotMat.pos.y = g_O3.y;
        float t159 = *(int *)&g_I3;
        rotMat.pos.z = t155;
        float t160 = *(int *)((char *)&g_I3 + 0x4);
        float t161 = *(int *)((char *)&g_I3 + 0x8);
        int t162 = g_I3.flags;
        float t163 = *(int *)((char *)&g_I3 + 0x10);
        float t164 = *(int *)((char *)&g_I3 + 0x14);
        float t165 = *(int *)((char *)&g_I3 + 0x18);
        unsigned int t166 = g_I3.pad1;
        float t167 = *(int *)((char *)&g_I3 + 0x20);
        float t168 = *(int *)((char *)&g_I3 + 0x24);
        float t169 = *(int *)((char *)&g_I3 + 0x28);
        unsigned int t170 = g_I3.pad2;
        unsigned int t171 = g_I3.pad3;
        float t172 = xVec3::m_Null.y;
        float t173 = xVec3::m_Null.z;
        *(int *)((char *)&transMat + 0x30) = t154;
        float t174 = rootMat.pos.x;
        *(int *)((char *)&transMat + 0x34) = t157;
        float t175 = rootMat.pos.y;
        *(int *)((char *)&transMat + 0x38) = t158;
        float t176 = rootMat.pos.z;
        rotMat.pos.x = t156;
        rotMat.pos.y = t172;
        rotMat.pos.z = t173;
        *((int *)&transMat) = t159;
        *(int *)((char *)&transMat + 0x4) = t160;
        *(int *)((char *)&transMat + 0x8) = t161;
        transMat.flags = t162;
        *(int *)((char *)&transMat + 0x10) = t163;
        *(int *)((char *)&transMat + 0x14) = t164;
        *(int *)((char *)&transMat + 0x18) = t165;
        transMat.pad1 = t166;
        *(int *)((char *)&transMat + 0x20) = t167;
        *(int *)((char *)&transMat + 0x24) = t168;
        *(int *)((char *)&transMat + 0x28) = t169;
        transMat.pad2 = t170;
        transMat.pad3 = t171;
        transMat.pos.x = t174;
        transMat.pos.y = t175;
        transMat.pos.z = t176;
        xMat4x3Mul(&diffMat, &invTransMat, &rotMat);
        xMat4x3Mul(&diffMat, &diffMat, &transMat);
        int t177 = *(int *)((char *)this + 0x28);
        if (t177 <= *(int *)((char *)this + 0x2c)) {
            Math::Matrix43 *v12 = &a1[t177];
            int i = t177;
            while (i <= *(int *)((char *)this + 0x2c)) {
                float t178 = diffMat.pos.z;
                float t179 = diffMat.pos.y;
                float t180 = diffMat.pos.x;
                float t181 = diffMat.at.z;
                float t182 = diffMat.at.y;
                float t183 = diffMat.at.x;
                float t184 = diffMat.up.z;
                float t185 = diffMat.up.y;
                float t186 = diffMat.up.x;
                float t187 = diffMat.right.z;
                float t188 = diffMat.right.y;
                diffMatNG.v[0].data.x = diffMat.right.x;
                diffMatNG.v[0].data.y = t186;
                diffMatNG.v[0].data.z = t183;
                diffMatNG.v[0].data.w = t180;
                diffMatNG.v[1].data.x = t188;
                diffMatNG.v[1].data.y = t185;
                diffMatNG.v[1].data.z = t182;
                diffMatNG.v[1].data.w = t179;
                diffMatNG.v[2].data.x = t187;
                diffMatNG.v[2].data.y = t184;
                diffMatNG.v[2].data.z = t181;
                diffMatNG.v[2].data.w = t178;
                PSMTXConcat(&diffMatNG, v12, v12);
                v12 = (Math::Matrix43 *)((char *)v12 + 0x30);
                i++;
            }
        }
        if (*(int *)((char *)this + 0x84) != 4) {
            *(float *)((char *)this + 0xc) = localTargetDir.x;
            *(float *)((char *)this + 0x10) = localTargetDir.y;
            *(float *)((char *)this + 0x14) = localTargetDir.z;
        }
        *(float *)this = localTargetDir.x;
        *(float *)((char *)this + 0x4) = localTargetDir.y;
        *(float *)((char *)this + 0x8) = localTargetDir.z;
        float t189 = *((int *)&blendedTargetQuat);
        *(int *)((char *)this + 0x38) = *(int *)((char *)&blendedTargetQuat + 0x4);
        *(int *)((char *)this + 0x34) = t189;
        *(int *)((char *)this + 0x3c) = *(int *)((char *)&blendedTargetQuat + 0x8);
        *(float *)((char *)this + 0x40) = blendedTargetQuat.s;
    }
}
#endif
