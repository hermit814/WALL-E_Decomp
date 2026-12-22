#ifdef NON_MATCHING
// 0x801AFCE0, size 0x7C0, line 53. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetPosPredicted(const xVec3 *targetPos, const xVec3 *targetVel, float timeToLaunch, xVec3 *shootOffset, float maxPredictionTime) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 tmp5;
    xVec3 tmp6;
    xVec3 predictedPos;
    xVec3 toDestination;
    float t1;
    float t16;
    float t52;
    float t86;
    float t102;
    float t79;
    float t10;
    float t11;
    float t13;
    float t15;
    float t19;
    float t22;
    float t30;
    float t37;
    float t40;
    float t46;
    float t47;
    float t49;
    float t51;
    float t55;
    float t58;
    float t66;
    float t73;
    float t76;
    float t83;
    float t91;
    float t96;
    float t99;
    float t101;
    float t105;
    float t108;
    float t116;
    float t123;
    float t126;
    float t6;
    float t12;
    float t18;
    float t21;
    float t29;
    float t36;
    float t39;
    float t45;
    float t48;
    float t54;
    float t57;
    float t65;
    float t72;
    float t75;
    float t80;
    float t85;
    float t89;
    float t98;
    float t100;
    float t104;
    float t107;
    float t115;
    float t122;
    float t125;
    float t5;
    float t14;
    float t31;
    float t35;
    float t38;
    float t44;
    float t50;
    float t67;
    float t71;
    float t74;
    float t82;
    float t84;
    float t97;
    float t117;
    float t121;
    float t124;
    float t4;
    float t17;
    float t20;
    float t28;
    float t33;
    float t43;
    float t53;
    float t56;
    float t64;
    float t69;
    float t77;
    float t92;
    float t95;
    float t103;
    float t106;
    float t114;
    float t119;
    float t32;
    float t68;
    float t81;
    float t90;
    float t94;
    float t118;
    float t3;
    float t27;
    float t34;
    float t42;
    float t63;
    float t70;
    float t88;
    float t93;
    float t113;
    float t120;
    float t2;
    float t26;
    float t41;
    float t62;
    float t87;
    float predictedTime;
    float t112;
    float t25;
    float t61;
    float t111;
    float t24;
    float t60;
    float t110;
    float t23;
    float t59;
    float t109;
    t1 = targetVel->z * targetVel->z + (targetVel->x * targetVel->x + targetVel->y * targetVel->y);
    if (t1 < 1e-05f) {
        if (shootOffset) {
            t2 = targetPos->x + shootOffset->x;
            t3 = targetPos->y + shootOffset->y;
            t4 = targetPos->z + shootOffset->z;
            t5 = t2 - this->startPos.x;
            t6 = t3 - this->startPos.y;
            t10 = this->startPos.z;
            tmp6.x = t2;
            t11 = t4 - t10;
            tmp6.y = t3;
            tmp6.z = t4;
            tmp5.x = t5;
            tmp5.y = t6;
            tmp5.z = t11;
        } else {
            t12 = targetPos->z;
            t13 = this->startPos.z;
            t14 = targetPos->y - this->startPos.y;
            tmp5.x = targetPos->x - this->startPos.x;
            t15 = t12 - t13;
            tmp5.y = t14;
            tmp5.z = t15;
        }
        t16 = tmp5.z * tmp5.z + (tmp5.x * tmp5.x + tmp5.y * tmp5.y);
        t17 = t16 * xrsqrt(t16);
        if (t17 < 1e-05f) {
            t18 = xVec3::m_UnitAxisZ.y;
            t19 = xVec3::m_UnitAxisZ.z;
            tmp5.x = xVec3::m_UnitAxisZ.x;
            tmp5.y = t18;
            tmp5.z = t19;
        } else {
            t20 = 1.0f / t17;
            t21 = tmp5.y * t20;
            t22 = tmp5.z * t20;
            tmp5.x = tmp5.x * t20;
            tmp5.y = t21;
            tmp5.z = t22;
        }
        t23 = tmp5.x;
        t24 = tmp5.y;
        t25 = tmp5.z;
        t26 = xVec3::m_UnitAxisY.x;
        t27 = xVec3::m_UnitAxisY.y;
        t28 = xVec3::m_UnitAxisY.z;
        t29 = t25 * t26;
        t30 = t23 * t27;
        this->targetDir.x = t23;
        t31 = t24 * t28;
        t32 = t28 * t23 - t29;
        this->targetDir.y = t24;
        t33 = t26 * t24 - t30;
        t34 = t27 * t25 - t31;
        this->targetDir.z = t25;
        t35 = t32 * t25;
        t36 = t33 * t23;
        this->targetDirSet = true;
        t37 = t34 * t24;
        t38 = t24 * t33 - t35;
        this->currentMat.at.x = t23;
        t39 = t25 * t34 - t36;
        t40 = t23 * t32 - t37;
        this->currentMat.at.y = t24;
        this->currentMat.at.z = t25;
        this->currentMat.right.x = t34;
        this->currentMat.right.y = t32;
        this->currentMat.right.z = t33;
        this->currentMat.up.x = t38;
        this->currentMat.up.y = t39;
        this->currentMat.up.z = t40;
    } else {
        if (this->speed < 1e-05f) {
            if (shootOffset) {
                t41 = targetPos->x + shootOffset->x;
                t42 = targetPos->y + shootOffset->y;
                t43 = targetPos->z + shootOffset->z;
                t44 = t41 - this->startPos.x;
                t45 = t42 - this->startPos.y;
                t46 = this->startPos.z;
                tmp4.x = t41;
                t47 = t43 - t46;
                tmp4.y = t42;
                tmp4.z = t43;
                tmp3.x = t44;
                tmp3.y = t45;
                tmp3.z = t47;
            } else {
                t48 = targetPos->z;
                t49 = this->startPos.z;
                t50 = targetPos->y - this->startPos.y;
                tmp3.x = targetPos->x - this->startPos.x;
                t51 = t48 - t49;
                tmp3.y = t50;
                tmp3.z = t51;
            }
            t52 = tmp3.z * tmp3.z + (tmp3.x * tmp3.x + tmp3.y * tmp3.y);
            t53 = t52 * xrsqrt(t52);
            if (t53 < 1e-05f) {
                t54 = xVec3::m_UnitAxisZ.y;
                t55 = xVec3::m_UnitAxisZ.z;
                tmp3.x = xVec3::m_UnitAxisZ.x;
                tmp3.y = t54;
                tmp3.z = t55;
            } else {
                t56 = 1.0f / t53;
                t57 = tmp3.y * t56;
                t58 = tmp3.z * t56;
                tmp3.x = tmp3.x * t56;
                tmp3.y = t57;
                tmp3.z = t58;
            }
            t59 = tmp3.x;
            t60 = tmp3.y;
            t61 = tmp3.z;
            t62 = xVec3::m_UnitAxisY.x;
            t63 = xVec3::m_UnitAxisY.y;
            t64 = xVec3::m_UnitAxisY.z;
            t65 = t61 * t62;
            t66 = t59 * t63;
            this->targetDir.x = t59;
            t67 = t60 * t64;
            t68 = t64 * t59 - t65;
            this->targetDir.y = t60;
            t69 = t62 * t60 - t66;
            t70 = t63 * t61 - t67;
            this->targetDir.z = t61;
            t71 = t68 * t61;
            t72 = t69 * t59;
            this->targetDirSet = true;
            t73 = t70 * t60;
            t74 = t60 * t69 - t71;
            this->currentMat.at.x = t59;
            t75 = t61 * t70 - t72;
            t76 = t59 * t68 - t73;
            this->currentMat.at.y = t60;
            this->currentMat.at.z = t61;
            this->currentMat.right.x = t70;
            this->currentMat.right.y = t68;
            this->currentMat.right.z = t69;
            this->currentMat.up.x = t74;
            this->currentMat.up.y = t75;
            this->currentMat.up.z = t76;
        } else {
            t77 = targetPos->y - this->startPos.y;
            t79 = t1 * xrsqrt(t1) + this->speed;
            t80 = t77 * t77;
            t81 = targetPos->x - this->startPos.x;
            t82 = targetPos->z;
            t83 = this->startPos.z;
            toDestination.x = t81;
            t84 = t82 - t83;
            t85 = t81 * t81 + t80;
            toDestination.y = t77;
            toDestination.z = t84;
            t86 = t84 * t84 + t85;
            t87 = timeToLaunch + t86 * xrsqrt(t86) / t79;
            if (t87 > maxPredictionTime) {
                predictedTime = maxPredictionTime;
            } else {
                predictedTime = t87;
            }
            t88 = targetVel->x * predictedTime + targetPos->x;
            t89 = targetVel->z;
            t90 = targetVel->y * predictedTime + targetPos->y;
            t91 = targetPos->z;
            predictedPos.x = t88;
            t92 = t89 * predictedTime + t91;
            predictedPos.y = t90;
            predictedPos.z = t92;
            if (shootOffset) {
                t93 = t88 + shootOffset->x;
                t94 = t90 + shootOffset->y;
                t95 = t92 + shootOffset->z;
                t96 = this->startPos.z;
                t97 = t93 - this->startPos.x;
                t98 = t94 - this->startPos.y;
                tmp2.x = t93;
                t99 = t95 - t96;
                tmp2.y = t94;
                tmp2.z = t95;
                tmp1.x = t97;
                tmp1.y = t98;
                tmp1.z = t99;
            } else {
                t100 = t90 - this->startPos.y;
                t101 = t92 - this->startPos.z;
                tmp1.x = t88 - this->startPos.x;
                tmp1.y = t100;
                tmp1.z = t101;
            }
            t102 = tmp1.z * tmp1.z + (tmp1.x * tmp1.x + tmp1.y * tmp1.y);
            t103 = t102 * xrsqrt(t102);
            if (t103 < 1e-05f) {
                t104 = xVec3::m_UnitAxisZ.y;
                t105 = xVec3::m_UnitAxisZ.z;
                tmp1.x = xVec3::m_UnitAxisZ.x;
                tmp1.y = t104;
                tmp1.z = t105;
            } else {
                t106 = 1.0f / t103;
                t107 = tmp1.y * t106;
                t108 = tmp1.z * t106;
                tmp1.x = tmp1.x * t106;
                tmp1.y = t107;
                tmp1.z = t108;
            }
            t109 = tmp1.x;
            t110 = tmp1.y;
            t111 = tmp1.z;
            t112 = xVec3::m_UnitAxisY.x;
            t113 = xVec3::m_UnitAxisY.y;
            t114 = xVec3::m_UnitAxisY.z;
            t115 = t111 * t112;
            t116 = t109 * t113;
            this->targetDir.x = t109;
            t117 = t110 * t114;
            t118 = t114 * t109 - t115;
            this->targetDir.y = t110;
            t119 = t112 * t110 - t116;
            t120 = t113 * t111 - t117;
            this->targetDir.z = t111;
            t121 = t118 * t111;
            t122 = t119 * t109;
            this->targetDirSet = true;
            t123 = t120 * t110;
            t124 = t110 * t119 - t121;
            this->currentMat.at.x = t109;
            t125 = t111 * t120 - t122;
            t126 = t109 * t118 - t123;
            this->currentMat.at.y = t110;
            this->currentMat.at.z = t111;
            this->currentMat.right.x = t120;
            this->currentMat.right.y = t118;
            this->currentMat.right.z = t119;
            this->currentMat.up.x = t124;
            this->currentMat.up.y = t125;
            this->currentMat.up.z = t126;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801B04A0, size 0x248, line 106. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetPos(const xVec3 *a0, xVec3 *a1) {
    xVec3 targetPosWOffset;
    xVec3 targetDir;
    float t12;
    float t6;
    float t7;
    float t9;
    float t11;
    float t15;
    float t18;
    float t26;
    float t33;
    float t36;
    float t5;
    float t8;
    float t14;
    float t17;
    float t25;
    float t32;
    float t35;
    float t4;
    float t10;
    float t27;
    float t31;
    float t34;
    float t3;
    float t13;
    float t16;
    float t24;
    float t29;
    float t28;
    float t2;
    float t23;
    float t30;
    float t1;
    float t22;
    float t21;
    float t20;
    float t19;
    if (a1) {
        t1 = a0->x + a1->x;
        t2 = a0->y + a1->y;
        t3 = a0->z + a1->z;
        t4 = t1 - this->startPos.x;
        t5 = t2 - this->startPos.y;
        t6 = this->startPos.z;
        targetPosWOffset.x = t1;
        t7 = t3 - t6;
        targetPosWOffset.y = t2;
        targetPosWOffset.z = t3;
        targetDir.x = t4;
        targetDir.y = t5;
        targetDir.z = t7;
    } else {
        t8 = a0->z;
        t9 = this->startPos.z;
        t10 = a0->y - this->startPos.y;
        targetDir.x = a0->x - this->startPos.x;
        t11 = t8 - t9;
        targetDir.y = t10;
        targetDir.z = t11;
    }
    t12 = targetDir.z * targetDir.z + (targetDir.x * targetDir.x + targetDir.y * targetDir.y);
    t13 = t12 * xrsqrt(t12);
    if (t13 < 1e-05f) {
        t14 = xVec3::m_UnitAxisZ.y;
        t15 = xVec3::m_UnitAxisZ.z;
        targetDir.x = xVec3::m_UnitAxisZ.x;
        targetDir.y = t14;
        targetDir.z = t15;
    } else {
        t16 = 1.0f / t13;
        t17 = targetDir.y * t16;
        t18 = targetDir.z * t16;
        targetDir.x = targetDir.x * t16;
        targetDir.y = t17;
        targetDir.z = t18;
    }
    t19 = targetDir.x;
    t20 = targetDir.y;
    t21 = targetDir.z;
    t22 = xVec3::m_UnitAxisY.x;
    t23 = xVec3::m_UnitAxisY.y;
    t24 = xVec3::m_UnitAxisY.z;
    t25 = t21 * t22;
    t26 = t19 * t23;
    this->targetDir.x = t19;
    t27 = t20 * t24;
    t28 = t24 * t19 - t25;
    this->targetDir.y = t20;
    t29 = t22 * t20 - t26;
    t30 = t23 * t21 - t27;
    this->targetDir.z = t21;
    t31 = t28 * t21;
    t32 = t29 * t19;
    this->targetDirSet = true;
    t33 = t30 * t20;
    t34 = t20 * t29 - t31;
    this->currentMat.at.x = t19;
    t35 = t21 * t30 - t32;
    t36 = t19 * t28 - t33;
    this->currentMat.at.y = t20;
    this->currentMat.at.z = t21;
    this->currentMat.right.x = t30;
    this->currentMat.right.y = t28;
    this->currentMat.right.z = t29;
    this->currentMat.up.x = t34;
    this->currentMat.up.y = t35;
    this->currentMat.up.z = t36;
}
#endif

#ifdef NON_MATCHING
// 0x801B06F0, size 0x8C, line 126. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetDir(const xVec3 *a0) {
    float t1 = a0->x;
    float t2 = a0->y;
    float t3 = a0->z;
    float t4 = xVec3::m_UnitAxisY.x;
    float t5 = xVec3::m_UnitAxisY.y;
    float t6 = xVec3::m_UnitAxisY.z;
    this->targetDir = *a0;
    this->targetDirSet = true;
    this->currentMat.at = *a0;
    this->currentMat.right.x = t5 * t3 - t2 * t6;
    this->currentMat.right.y = t6 * t1 - t3 * t4;
    this->currentMat.right.z = t4 * t2 - t1 * t5;
    this->currentMat.up.x = t2 * (t4 * t2 - t1 * t5) - (t6 * t1 - t3 * t4) * t3;
    this->currentMat.up.y = t3 * (t5 * t3 - t2 * t6) - (t4 * t2 - t1 * t5) * t1;
    this->currentMat.up.z = t1 * (t6 * t1 - t3 * t4) - (t5 * t3 - t2 * t6) * t2;
}
#endif

// 0x801B0780, size 0x30, line 137
void zRunEntLaser::SetStartPos(const xVec3 *a0) {
    float t3;
    float t2;
    float t1;
    t1 = a0->x;
    t2 = a0->y;
    t3 = a0->z;
    this->startPos.x = t1;
    this->startPos.y = t2;
    this->startPos.z = t3;
    this->currentMat.pos.x = t1;
    this->currentMat.pos.y = t2;
    this->currentMat.pos.z = t3;
    this->startPosSet = true;
}

// 0x801B07B0, size 0x10, line 143
void zRunEntLaser::SetLifeSpan(float a0) {
    this->lifeSpan = a0;
    this->lifeSpanSet = true;
}

// 0x801B07C0, size 0x24, line 149
void zRunEntLaser::AddToFilter(xBase *a0) {
    if (this->filterSize >= 4) {
        return;
    }
    int t1 = this->filterSize + 1;
    this->filterList[this->filterSize++] = a0;
}

#ifdef NON_MATCHING
// 0x801B07F0, size 0x68, line 158. Compiles, but does not match the original code.
void zRunEntLaser::Initialize() {
    this->totalLaserTime = 0.0f;
    this->curLaserTime = 0.0f;
    this->speed = zRunEntLaserNS::DEFAULT_SPEED;
    this->lifeSpan = zRunEntLaserNS::DEFAULT_LIFESPAN;
    this->targetDirSet = false;
    this->startPosSet = false;
    this->damage = 0.0f;
    this->damageRadius = 0.0f;
    this->hitSource = (zHitSource)1;
    this->hitTarget = (zHitTarget)0;
    this->type = (eLaserType)0;
    this->killedFrameDelay = 0;
    this->alwaysKillOnHit = true;
    this->filterSize = 0;
    this->FX = &this->fxComp;
    this->fxComp.owner = this;
}
#endif

// 0x801B0860, size 0x1C, line 183
void zRunEntLaser::Exit() {
    this->fxComp.activeFXAsset = 0;
    this->fxComp.spawnFXAsset = 0;
    this->fxComp.deathFXAsset = 0;
    this->fxComp.pingFXAsset = 0;
    this->fxComp.timeoutFXAsset = 0;
}

// 0x801B0880, size 0x4, line 188
void zRunEntLaser::Deinitialize() {
}

// 0x801B0890, size 0x8, line 192
void zRunEntLaser::Setup(const zRuntimeEntityCreateInfo *a0) {
    this->fxComp.Setup(a0);
}

// 0x801B08A0, size 0x4, line 197
void zRunEntLaser::Cleanup() {
}

// 0x801B08B0, size 0x48, line 202
void zRunEntLaser::Flush() {
    zRuntimeEntityFX *t1 = this->FX;
    if (t1 && t1->activeFXScriptSpawnPoint) {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(t1->activeFXScriptSpawnPoint);
        t1->activeFXScriptSpawnPoint = 0;
    }
}

// 0x801B0900, size 0xC80, line 208
// TODO: bool zRunEntLaser::Update(float)
//   locals: float nextTime; float nextTotalTime; float actualDt; xMat4x3 curMat; xMat4x3 nextMat; xBase *base; float hitFr
//           action; xVec3 hitNormal; zRuntimeEntityFX *fx; bool reflect; float actualHitTime; float actualHitDist; xVec3 t
//           argetDist; xEnt *ent; Sext::SurfaceGamePlay *surface; xVec3 reflectedDir; xMat4x3 newNextMat; xMat4x3 hitMat; 
//           zProjectile *proj; hkpRigidBody *rb; hkVector4 impulseVec; hkpPropertyValue val

// 0x801B1580, size 0x200, line 436
// TODO: void zRunEntLaser::Spawned()

// 0x801B1780, size 0x8, line 446
void zRunEntLaser::Killed(bool a0) {
    this->fxComp.Killed(a0);
}

// 0x801B1790, size 0xC0, line 451
void zRunEntLaser::GetCurMatrix(xMat4x3 *a0) {
    float t1 = this->curLaserTime;
    *a0 = this->currentMat;
    float t2 = this->speed * t1;
    a0->pos.x = this->targetDir.x * t2 + this->startPos.x;
    a0->pos.y = this->targetDir.y * t2 + this->startPos.y;
    a0->pos.z = this->targetDir.z * t2 + this->startPos.z;
}

// 0x801D9AC0, size 0x100, line 537
// TODO: void zRunEntLaserLOSChecker::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: hkpWorldObject *worldObject; xBase *base; int i

// 0x801B1850, size 0x308, line 578
// TODO: bool zRunEntLaser::_CheckLineOfSight(const xVec3 *, const xVec3 *, const xBase **, float *, xVec3 *)
//   locals: zRunEntLaserLOSChecker losChecker; int i; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
