#ifdef NON_MATCHING
// 0x801AFCE0, size 0x7C0, line 53. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetPosPredicted(const xVec3 *targetPos, const xVec3 *targetVel, float timeToLaunch, xVec3 *shootOffset, float maxPredictionTime) {
int d__ __attribute__((aligned(16))); (void)d__;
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
    float t53;
    float t89;
    float t106;
    float t82;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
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
    float t27;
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
    float t39;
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
    float t54;
    float t55;
    float t56;
    float t57;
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
    float t69;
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
    float t83;
    float t84;
    float t85;
    float t86;
    float t87;
    float t88;
    float t90;
    float t91;
    float predictedTime;
    float t92;
    float t93;
    float t94;
    float t95;
    float t96;
    float t97;
    float t98;
    float t99;
    float t100;
    float t101;
    float t102;
    float t103;
    float t104;
    float t105;
    float t107;
    float t108;
    float t109;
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
    float t127;
    float t128;
    float t129;
    float t130;
    float t131;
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
        t17 = xrsqrt(t16);
        t18 = t16 * t17;
        if (t18 < 1e-05f) {
            t19 = xVec3::m_UnitAxisZ.y;
            t20 = xVec3::m_UnitAxisZ.z;
            tmp5.x = xVec3::m_UnitAxisZ.x;
            tmp5.y = t19;
            tmp5.z = t20;
        } else {
            t21 = 1.0f / t18;
            t22 = tmp5.y * t21;
            t23 = tmp5.z * t21;
            tmp5.x = tmp5.x * t21;
            tmp5.y = t22;
            tmp5.z = t23;
        }
        t24 = tmp5.x;
        t25 = tmp5.y;
        t26 = tmp5.z;
        t27 = xVec3::m_UnitAxisY.x;
        t28 = xVec3::m_UnitAxisY.y;
        t29 = xVec3::m_UnitAxisY.z;
        t30 = t26 * t27;
        t31 = t24 * t28;
        this->targetDir.x = t24;
        t32 = t25 * t29;
        t33 = t29 * t24 - t30;
        this->targetDir.y = t25;
        t34 = t27 * t25 - t31;
        t35 = t28 * t26 - t32;
        this->targetDir.z = t26;
        t36 = t33 * t26;
        t37 = t34 * t24;
        this->targetDirSet = true;
        t38 = t35 * t25;
        t39 = t25 * t34 - t36;
        this->currentMat.at.x = t24;
        t40 = t26 * t35 - t37;
        t41 = t24 * t33 - t38;
        this->currentMat.at.y = t25;
        this->currentMat.at.z = t26;
        this->currentMat.right.x = t35;
        this->currentMat.right.y = t33;
        this->currentMat.right.z = t34;
        this->currentMat.up.x = t39;
        this->currentMat.up.y = t40;
        this->currentMat.up.z = t41;
    } else {
        if (this->speed < 1e-05f) {
            if (shootOffset) {
                t42 = targetPos->x + shootOffset->x;
                t43 = targetPos->y + shootOffset->y;
                t44 = targetPos->z + shootOffset->z;
                t45 = t42 - this->startPos.x;
                t46 = t43 - this->startPos.y;
                t47 = this->startPos.z;
                tmp4.x = t42;
                t48 = t44 - t47;
                tmp4.y = t43;
                tmp4.z = t44;
                tmp3.x = t45;
                tmp3.y = t46;
                tmp3.z = t48;
            } else {
                t49 = targetPos->z;
                t50 = this->startPos.z;
                t51 = targetPos->y - this->startPos.y;
                tmp3.x = targetPos->x - this->startPos.x;
                t52 = t49 - t50;
                tmp3.y = t51;
                tmp3.z = t52;
            }
            t53 = tmp3.z * tmp3.z + (tmp3.x * tmp3.x + tmp3.y * tmp3.y);
            t54 = xrsqrt(t53);
            t55 = t53 * t54;
            if (t55 < 1e-05f) {
                t56 = xVec3::m_UnitAxisZ.y;
                t57 = xVec3::m_UnitAxisZ.z;
                tmp3.x = xVec3::m_UnitAxisZ.x;
                tmp3.y = t56;
                tmp3.z = t57;
            } else {
                t58 = 1.0f / t55;
                t59 = tmp3.y * t58;
                t60 = tmp3.z * t58;
                tmp3.x = tmp3.x * t58;
                tmp3.y = t59;
                tmp3.z = t60;
            }
            t61 = tmp3.x;
            t62 = tmp3.y;
            t63 = tmp3.z;
            t64 = xVec3::m_UnitAxisY.x;
            t65 = xVec3::m_UnitAxisY.y;
            t66 = xVec3::m_UnitAxisY.z;
            t67 = t63 * t64;
            t68 = t61 * t65;
            this->targetDir.x = t61;
            t69 = t62 * t66;
            t70 = t66 * t61 - t67;
            this->targetDir.y = t62;
            t71 = t64 * t62 - t68;
            t72 = t65 * t63 - t69;
            this->targetDir.z = t63;
            t73 = t70 * t63;
            t74 = t71 * t61;
            this->targetDirSet = true;
            t75 = t72 * t62;
            t76 = t62 * t71 - t73;
            this->currentMat.at.x = t61;
            t77 = t63 * t72 - t74;
            t78 = t61 * t70 - t75;
            this->currentMat.at.y = t62;
            this->currentMat.at.z = t63;
            this->currentMat.right.x = t72;
            this->currentMat.right.y = t70;
            this->currentMat.right.z = t71;
            this->currentMat.up.x = t76;
            this->currentMat.up.y = t77;
            this->currentMat.up.z = t78;
        } else {
            t79 = xrsqrt(t1);
            t80 = targetPos->y - this->startPos.y;
            t82 = t1 * t79 + this->speed;
            t83 = t80 * t80;
            t84 = targetPos->x - this->startPos.x;
            t85 = targetPos->z;
            t86 = this->startPos.z;
            toDestination.x = t84;
            t87 = t85 - t86;
            t88 = t84 * t84 + t83;
            toDestination.y = t80;
            toDestination.z = t87;
            t89 = t87 * t87 + t88;
            t90 = xrsqrt(t89);
            t91 = timeToLaunch + t89 * t90 / t82;
            if (t91 > maxPredictionTime) {
                predictedTime = maxPredictionTime;
            } else {
                predictedTime = t91;
            }
            t92 = targetVel->x * predictedTime + targetPos->x;
            t93 = targetVel->z;
            t94 = targetVel->y * predictedTime + targetPos->y;
            t95 = targetPos->z;
            predictedPos.x = t92;
            t96 = t93 * predictedTime + t95;
            predictedPos.y = t94;
            predictedPos.z = t96;
            if (shootOffset) {
                t97 = t92 + shootOffset->x;
                t98 = t94 + shootOffset->y;
                t99 = t96 + shootOffset->z;
                t100 = this->startPos.z;
                t101 = t97 - this->startPos.x;
                t102 = t98 - this->startPos.y;
                tmp2.x = t97;
                t103 = t99 - t100;
                tmp2.y = t98;
                tmp2.z = t99;
                tmp1.x = t101;
                tmp1.y = t102;
                tmp1.z = t103;
            } else {
                t104 = t94 - this->startPos.y;
                t105 = t96 - this->startPos.z;
                tmp1.x = t92 - this->startPos.x;
                tmp1.y = t104;
                tmp1.z = t105;
            }
            t106 = tmp1.z * tmp1.z + (tmp1.x * tmp1.x + tmp1.y * tmp1.y);
            t107 = xrsqrt(t106);
            t108 = t106 * t107;
            if (t108 < 1e-05f) {
                t109 = xVec3::m_UnitAxisZ.y;
                t110 = xVec3::m_UnitAxisZ.z;
                tmp1.x = xVec3::m_UnitAxisZ.x;
                tmp1.y = t109;
                tmp1.z = t110;
            } else {
                t111 = 1.0f / t108;
                t112 = tmp1.y * t111;
                t113 = tmp1.z * t111;
                tmp1.x = tmp1.x * t111;
                tmp1.y = t112;
                tmp1.z = t113;
            }
            t114 = tmp1.x;
            t115 = tmp1.y;
            t116 = tmp1.z;
            t117 = xVec3::m_UnitAxisY.x;
            t118 = xVec3::m_UnitAxisY.y;
            t119 = xVec3::m_UnitAxisY.z;
            t120 = t116 * t117;
            t121 = t114 * t118;
            this->targetDir.x = t114;
            t122 = t115 * t119;
            t123 = t119 * t114 - t120;
            this->targetDir.y = t115;
            t124 = t117 * t115 - t121;
            t125 = t118 * t116 - t122;
            this->targetDir.z = t116;
            t126 = t123 * t116;
            t127 = t124 * t114;
            this->targetDirSet = true;
            t128 = t125 * t115;
            t129 = t115 * t124 - t126;
            this->currentMat.at.x = t114;
            t130 = t116 * t125 - t127;
            t131 = t114 * t123 - t128;
            this->currentMat.at.y = t115;
            this->currentMat.at.z = t116;
            this->currentMat.right.x = t125;
            this->currentMat.right.y = t123;
            this->currentMat.right.z = t124;
            this->currentMat.up.x = t129;
            this->currentMat.up.y = t130;
            this->currentMat.up.z = t131;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801B04A0, size 0x248, line 106. Compiles, but does not match the original code.
void zRunEntLaser::SetTargetPos(const xVec3 *a0, xVec3 *a1) {
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
    float t8;
    float t11;
    float t7;
    float t10;
    float t9;
    float t12;
    float t6;
    float t5;
    float t4;
    float t3;
    float t2;
    float t1;
    t1 = a0->x;
    t2 = a0->y;
    t3 = a0->z;
    t4 = xVec3::m_UnitAxisY.x;
    t5 = xVec3::m_UnitAxisY.y;
    t6 = xVec3::m_UnitAxisY.z;
    t7 = t3 * t4;
    t8 = t1 * t5;
    this->targetDir = *a0;
    t9 = (t6 * t1 - t7) * t3;
    t10 = (t4 * t2 - t8) * t1;
    this->targetDirSet = true;
    t11 = (t5 * t3 - t2 * t6) * t2;
    t12 = t2 * (t4 * t2 - t8) - t9;
    this->currentMat.at = *a0;
    this->currentMat.right.x = t5 * t3 - t2 * t6;
    this->currentMat.right.y = t6 * t1 - t7;
    this->currentMat.right.z = t4 * t2 - t8;
    this->currentMat.up.x = t12;
    this->currentMat.up.y = t3 * (t5 * t3 - t2 * t6) - t10;
    this->currentMat.up.z = t1 * (t6 * t1 - t7) - t11;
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

// 0x801B07F0, size 0x68, line 158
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
    {
        this->FX->owner = this;
    }
}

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

#ifdef NON_MATCHING
// 0x801B1580, size 0x200, line 436. Compiles, but does not match the original code.
static inline void Spawned_l1(zRunEntLaser *self) {
    int tmp1;
    self->fxComp.owner->GetCurMatrix((xMat4x3 *)&tmp1);
    zRibbon *t1 = self->fxComp.ribbonEffect;
    if (t1) {
        xFXRibbon *t2 = zFXRibbonPoolNew();
        if (t2) {
            t2->set_config(&t1->config);
        }
        self->fxComp.ribbon = t2;
        AssetType__v2 *t3 = self->fxComp.ribbonEffect->asset;
        xVec3 tmp3;
        if (t3->autoCalcNorm) {
            t2->insert(tmp3, 0.0f, t3->size, 1.0f, 0);
        } else {
            xVec3 tmp2;
            t2->insert(tmp3, tmp2, t3->size, 1.0f, 0);
        }
    }
    if (self->fxComp.activeFXAsset) {
        zRuntimeEntity *t4 = self->fxComp.owner;
        int t5 = ((VObj_1C_12_005A *)t4)->f12();
        int t6 = *(int *)t5;
        *(int *)((char *)self + 0x11c) = *(int *)((char *)t5 + 0x4);
        *(int *)((char *)self + 0x118) = t6;
        *(int *)((char *)self + 0x120) = *(int *)((char *)t5 + 0x8);
        self->fxComp.ownerInitialMat.flags = *(int *)((char *)t5 + 0xc);
        int t7 = *(int *)((char *)t5 + 0x10);
        *(int *)((char *)self + 0x12c) = *(int *)((char *)t5 + 0x14);
        *(int *)((char *)self + 0x128) = t7;
        *(int *)((char *)self + 0x130) = *(int *)((char *)t5 + 0x18);
        self->fxComp.ownerInitialMat.pad1 = *(int *)((char *)t5 + 0x1c);
        int t8 = *(int *)((char *)t5 + 0x20);
        *(int *)((char *)self + 0x13c) = *(int *)((char *)t5 + 0x24);
        *(int *)((char *)self + 0x138) = t8;
        *(int *)((char *)self + 0x140) = *(int *)((char *)t5 + 0x28);
        self->fxComp.ownerInitialMat.pad2 = *(int *)((char *)t5 + 0x2c);
        int t9 = *(int *)((char *)t5 + 0x30);
        *(int *)((char *)self + 0x14c) = *(int *)((char *)t5 + 0x34);
        *(int *)((char *)self + 0x148) = t9;
        *(int *)((char *)self + 0x150) = *(int *)((char *)t5 + 0x38);
        self->fxComp.ownerInitialMat.pad3 = *(int *)((char *)t5 + 0x3c);
        if (t5) {
            self->fxComp.activeFXScriptSpawnPoint = self->fxComp._EmitEffect("RuntimeEntity_ActiveVFX", self->fxComp.activeFXAsset, &self->fxComp.ownerInitialMat, true, false);
        }
    }
    if (self->fxComp.spawnFXAsset) {
        self->fxComp.spawnFXScriptSpawnPoint = self->fxComp._EmitEffect("RuntimeEntity_SpawnVFX", self->fxComp.spawnFXAsset, 0, false, true);
    }
    self->fxComp.active = true;
}
void zRunEntLaser::Spawned() {
    this->curLaserTime = 0.0f;
    if (this->fxComp.active) {
        this->fxComp.Killed(true);
    }
    Spawned_l1(this);
}
#endif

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
void zRunEntLaserLOSChecker::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
 hkpWorldObject *o = Owner___2(Root__(&a0));
 xBase *base = (xBase *)o->m_userData;
 if (HasProp__(o, 7777)) {
  return;
 }
 if (!base) {
  this->hitIt = true;
  this->hitObj = 0;
  this->m_earlyOutHitFraction = 0.0f;
  return;
 }
 if (base == this->ignoreStart) {
  return;
 }
 for (int i1 = 0; i1 < this->ignoreSize; i1++) {
  if (base == this->ignoreList[i1]) {
   return;
  }
 }
 this->hitIt = true;
 this->hitObj = base;
 this->hitFraction = a1.m_hitFraction;
 xVec3Copy(&this->hitNormal, (const xVec3 *)&a1);
 this->m_earlyOutHitFraction = a1.m_hitFraction;
}

// 0x801B1850, size 0x308, line 578
// TODO: bool zRunEntLaser::_CheckLineOfSight(const xVec3 *, const xVec3 *, const xBase **, float *, xVec3 *)
//   locals: zRunEntLaserLOSChecker losChecker; int i; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
