// 0x8020B950, size 0x134, line 49
void zPlayerActionWallRun::AddStates(xAnimTable *table) {
    this->NewState(table, "WallRunningLeft01", 32, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallRunningRight01", 32, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallRunningLeftFall01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallRunningRightFall01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8020BA90, size 0x1C, line 58
void zPlayerActionWallRun::AddActionTransitions(xAnimTable *a0) {
    this->manager->AddStandardTransitionsTo(6, a0, "WallRunning*Fall#");
}

// 0x8020BAB0, size 0x4, line 69
void zPlayerActionWallRun::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8020BAC0, size 0xB0, line 75
void zPlayerActionWallRun::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "WallRunningLeft01", zPlayerActionWallRun::anStartLeftCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "WallRunningRight01", zPlayerActionWallRun::anStartRightCheck, a2, a3, a4, a5, a6, a7);
}

#ifdef NON_MATCHING
// 0x8020BC90, size 0x14C, line 82. Compiles, but does not match the original code.
void zPlayerActionWallRun::Move(xScene *s, float dt, xEntFrame *frame) {
    bool nextFacingCorrectDir = true;
    if (!this->facingCorrectDir) {
        float t1 = this->targetAngle - frame->rot.angle;
        float v2;
        if (t1 < -3.1415927f) {
            float t2 = 6.2831855f + t1;
            v2 = t2;
        } else {
            if (t1 >= 3.1415927f) {
                v2 = t1 - 6.2831855f;
            } else {
                v2 = t1;
            }
        }
        float t3 = 12.566371f * dt;
        frame->mode = frame->mode | 32;
        float v3;
        if (v2 < t3) {
            v3 = v2;
        } else {
            v3 = t3;
        }
        float v5;
        if (-t3 > v3) {
            v5 = -t3;
        } else {
            if (v2 < t3) {
                v5 = v2;
            } else {
                v5 = t3;
            }
        }
        frame->drot.angle = v5;
        nextFacingCorrectDir = fabsf(v2) <= t3;
    }
    zPlayer *t4 = this->player;
    if (!(xEntGetAnimFlags(t4) & 49152)) {
        ((zCommonPlayer *)this->player)->HandleControl(dt);
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
    this->facingCorrectDir = nextFacingCorrectDir;
}
#endif

// 0x8020BDF0, size 0xC, line 102
void zPlayerActionWallRun::Reset() {
    this->mountState = 0;
}

// 0x8020BE00, size 0x24, line 107
void zPlayerActionWallRun::Begin() {
    this->mountState = 0;
    zPlayer *t1 = this->player;
    this->fall = false;
    this->facingCorrectDir = false;
    t1->zPlayerFlags = t1->zPlayerFlags | 16;
}

// 0x8020BE30, size 0x14, line 115
void zPlayerActionWallRun::End() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

// 0x8020BE50, size 0x1C, line 137
bool zPlayerActionWallRun::CollisionResponse(const xVec3 &a0, const SphereCollisionResults &a1, xVec3 &a2) {
    if (this->facingCorrectDir) {
        this->fall = true;
    }
    return false;
}

#ifdef NON_MATCHING
// 0x8020BE70, size 0x314, line 146. Compiles, but does not match the original code.
void zPlayerActionWallRun::NotifyCollision(const xVec3 &currentDir, const SphereCollisionResults &sceneCollide) {
    xVec3 wallRight;
    xVec3 facingDir;
    xVec3 dir;
    int t1 = ((VObj_8_3_005A *)this)->f3();
    int t2 = *(int *)this;
    if (((zPlayerActionManager *)t2)->GetCurrentActionID() != t1) {
        int t3 = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x6bc);
        if (((zPlayerInput *)t3)->On((zPlayerInputNS::Action)12, false, true) && !*(int *)((char *)&sceneCollide + 0x38) && (unsigned int)*(int *)((char *)this + 0x14) == *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x10)) {
            if (((!(*(float *)&currentDir >= -1e-05f) || !(*(float *)&currentDir <= 1e-05f)) || !(*(float *)((char *)&currentDir + 0x8) >= -1e-05f)) || *(float *)((char *)&currentDir + 0x8) > 1e-05f) {
                *(int *)((char *)&dir + 0x4) = *(int *)((char *)&currentDir + 0x4);
                float t4 = dir.y;
                int t5 = *(int *)((char *)&currentDir + 0x8);
                *((int *)&dir) = *(int *)&currentDir;
                *(int *)((char *)&dir + 0x8) = t5;
                if (!(t4 >= -1e-05f) || t4 > 1e-05f) {
                    float t6 = dir.x;
                    float t8 = dir.z;
                    dir.y = 0.0f;
                    float t9 = t8 * t8 + (t6 * t6 + 0.0f * 0.0f);
                    float t10 = 1.0f / (t9 * xrsqrt(t9));
                    float t11 = dir.y * t10;
                    float t12 = dir.z * t10;
                    dir.x = dir.x * t10;
                    dir.y = t11;
                    dir.z = t12;
                }
                float t13 = *(float *)((char *)&sceneCollide + 0x24);
                if (t13 >= -1e-05f) {
                    if (t13 <= 1e-05f) {
                        float t14 = *(float *)((char *)&sceneCollide + 0x28);
                        float t15 = t14 * *(float *)((char *)&currentDir + 0x8) + (*(float *)((char *)&sceneCollide + 0x20) * *(float *)&currentDir + t13 * *(float *)((char *)&currentDir + 0x4));
                        if (t15 <= 0.0f) {
                            if (!(t15 < -0.70710677f)) {
                                float t16 = -t15;
                                float t17 = xVec3::m_UnitAxisY.x;
                                float t18 = xVec3::m_UnitAxisY.z * *(float *)((char *)&sceneCollide + 0x20);
                                float t19 = dir.z;
                                float t20 = dir.y;
                                float t21 = t13 * xVec3::m_UnitAxisY.z - xVec3::m_UnitAxisY.y * t14;
                                float t22 = *(float *)((char *)&sceneCollide + 0x20) * xVec3::m_UnitAxisY.y - t17 * t13;
                                float t23 = *(float *)((char *)&sceneCollide + 0x20) * t16 + dir.x;
                                wallRight.x = t21;
                                float t24 = t13 * t16 + t20;
                                float t25 = t14 * t16 + t19;
                                facingDir.x = t23;
                                float t26 = t14 * t17 - t18;
                                facingDir.y = t24;
                                facingDir.z = t25;
                                wallRight.y = t26;
                                wallRight.z = t22;
                                float t27 = (float)atan2(t21, t22);
                                float t28 = xAngleClampFast(t27);
                                float t29 = wallRight.z;
                                float t30 = facingDir.z;
                                float t31 = wallRight.x * facingDir.x + wallRight.y * facingDir.y;
                                *(float *)((char *)this + 0xc) = t28;
                                if (t29 * t30 + t31 > 0.0f) {
                                    *(unsigned char *)((char *)this + 0x10) = 2;
                                } else {
                                    float t32 = (float)t28;
                                    *(unsigned char *)((char *)this + 0x10) = 1;
                                    *(float *)((char *)this + 0xc) = t32 - 3.1415927f;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x8020C1A0, size 0xBC, line 238
void zPlayerActionWallRunJump::AddStates(xAnimTable *table) {
    this->NewState(table, "WallRunJumpLeft01", 32, 16388, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallRunJumpRight01", 32, 32772, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8020C260, size 0x7C, line 244
void zPlayerActionWallRunJump::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsAirTransitions(this->manager, table, zPlayerActionWallRunJump_GetTransitionString(), 0, 0);
    this->manager->AddStandardTransitionsTo(18, table, zPlayerActionWallRunJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerActionWallRunJump_GetTransitionString());
}

// 0x8020C2E0, size 0xB0, line 251
void zPlayerActionWallRunJump::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "WallRunJumpLeft01", zPlayerActionWallRunJump::anStartLeftCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "WallRunJumpRight01", zPlayerActionWallRunJump::anStartRightCheck, a2, a3, a4, a5, a6, a7);
}

#ifdef NON_MATCHING
// 0x8020C4F0, size 0x14C, line 257. Compiles, but does not match the original code.
void zPlayerActionWallRunJump::Begin() {
    xMat3x3 playerMat;
    zPlayer *t1 = this->player;
    *((int *)&playerMat) = *(int *)t1->frame;
    *(int *)((char *)&playerMat + 0x4) = *(int *)((char *)t1->frame + 0x4);
    *(int *)((char *)&playerMat + 0x8) = *(int *)((char *)t1->frame + 0x8);
    playerMat.flags = t1->frame->mat.flags;
    *(int *)((char *)&playerMat + 0x10) = *(int *)((char *)t1->frame + 0x10);
    *(int *)((char *)&playerMat + 0x14) = *(int *)((char *)t1->frame + 0x14);
    *(int *)((char *)&playerMat + 0x18) = *(int *)((char *)t1->frame + 0x18);
    playerMat.pad1 = t1->frame->mat.pad1;
    *(int *)((char *)&playerMat + 0x20) = *(int *)((char *)t1->frame + 0x20);
    *(int *)((char *)&playerMat + 0x24) = *(int *)((char *)t1->frame + 0x24);
    *(int *)((char *)&playerMat + 0x28) = *(int *)((char *)t1->frame + 0x28);
    playerMat.pad2 = t1->frame->mat.pad2;
    if (xEntGetAnimFlags(t1) & 16384) {
        float t2 = -playerMat.right.y;
        float t3 = -playerMat.right.z;
        playerMat.right.x = -playerMat.right.x;
        playerMat.right.y = t2;
        playerMat.right.z = t3;
    }
    float t4 = zPlayerActionWallRunNS::JUMP_VEL.z;
    xEntFrame *t5 = this->player->frame;
    t5->vel.x = playerMat.at.x * t4 + (playerMat.right.x * zPlayerActionWallRunNS::JUMP_VEL.x + playerMat.up.x * zPlayerActionWallRunNS::JUMP_VEL.y);
    t5->vel.y = playerMat.at.y * t4 + (playerMat.right.y * zPlayerActionWallRunNS::JUMP_VEL.x + playerMat.up.y * zPlayerActionWallRunNS::JUMP_VEL.y);
    t5->vel.z = playerMat.at.z * t4 + (playerMat.right.z * zPlayerActionWallRunNS::JUMP_VEL.x + playerMat.up.z * zPlayerActionWallRunNS::JUMP_VEL.y);
}
#endif
