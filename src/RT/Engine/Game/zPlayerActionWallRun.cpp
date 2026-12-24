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

// 0x8020BC90, size 0x14C, line 82
static inline void Move_inl1(float p821, xEntFrame *p822, bool p823, xScene *p824, zPlayerActionWallRun *p825) {
    ((zCommonPlayer *)p825->player)->HandleMovement(p824, p821, p822);
    p825->facingCorrectDir = p823;
}
void zPlayerActionWallRun::Move(xScene *const s, float dt, xEntFrame *frame) {
    float v4;
    bool p379 = true;
    if (!this->facingCorrectDir) {
        float v2;
        float p1077 = -3.1415927f;
        if (this->targetAngle - frame->rot.angle < -3.1415927f) {
            xRot *const p1165 = &frame->rot;
            xRot *p1078 = &frame->rot;
            v2 = 6.2831855f + (this->targetAngle - p1078->angle);
        } else {
            float v1;
            if ((float)this->targetAngle - frame->rot.angle >= 3.1415927f) {
                v1 = (float)this->targetAngle - frame->rot.angle - 6.2831855f;
            } else {
                v1 = (float)this->targetAngle - frame->rot.angle;
            }
            v2 = v1;
        }
        float t1 = 12.566371f * dt;
        float v3;
        frame->mode = frame->mode | 32;
        if (!(v2 < t1)) {
            v3 = t1;
        } else {
            v3 = v2;
        }
        float v5;
        if (-t1 > v3) {
            v5 = -t1;
        } else {
            v5 = v4 = v2 < t1 ? v2 : t1;
        }
        frame->drot.angle = v5;
        float p226 = (float)__fabs(v2);
        p379 = p226 <= t1;
    }
    zPlayer *t2 = this->player;
    if (!(49152 & xEntGetAnimFlags(t2))) {
        ((zCommonPlayer *)this->player)->HandleControl(dt);
        zCommonPlayer *p406 = (zCommonPlayer *)this->player;
    }
    Move_inl1(dt, frame, p379, s, this);
}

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
    unsigned int t1 = this->GetID();
    xVec3 dir;
    float dot;
    xVec3 facingDir;
    xVec3 wallRight;
    if (this->manager->GetCurrentActionID() != t1) {
        if (this->player->playerInput->On((zPlayerInputNS::Action)12, false, true) && !sceneCollide.optr && this->transitionFromID == this->player->model->Anim->Single->State->ID) {
            if (((!(currentDir.x >= -1e-05f) || !(currentDir.x <= 1e-05f)) || !(currentDir.z >= -1e-05f)) || currentDir.z > 1e-05f) {
                dir = currentDir;
                if (!(dir.y >= -1e-05f) || dir.y > 1e-05f) {
                    dir.y = 0.0f;
                    dir.Scale(xinvsqrt(dir.z * dir.z + (dir.x * dir.x + 0.0f * 0.0f)));
                }
                if (!(sceneCollide.normal.y >= -1e-05f) || sceneCollide.normal.y > 1e-05f) {
                    return;
                }
                dot = currentDir.x;
                if (sceneCollide.normal.z * currentDir.z + (sceneCollide.normal.x * dot + sceneCollide.normal.y * currentDir.y) > 0.0f || sceneCollide.normal.z * currentDir.z + (sceneCollide.normal.x * dot + sceneCollide.normal.y * currentDir.y) < -0.70710677f) {
                    return;
                }
                wallRight.assign(sceneCollide.normal.y * xVec3::m_UnitAxisY.z - xVec3::m_UnitAxisY.y * sceneCollide.normal.z, sceneCollide.normal.z * xVec3::m_UnitAxisY.x - xVec3::m_UnitAxisY.z * sceneCollide.normal.x, sceneCollide.normal.x * xVec3::m_UnitAxisY.y - xVec3::m_UnitAxisY.x * sceneCollide.normal.y);
                facingDir.AddScale(dir, sceneCollide.normal, -(sceneCollide.normal.z * currentDir.z + (sceneCollide.normal.x * dot + sceneCollide.normal.y * currentDir.y)));
                float t2 = sceneCollide.normal.z * xVec3::m_UnitAxisY.x - xVec3::m_UnitAxisY.z * sceneCollide.normal.x;
                float t3 = xatan2(wallRight.x, wallRight.z);
                this->targetAngle = t3;
                if (wallRight.dot(facingDir) > 0.0f) {
                    this->mountState = 2;
                    return;
                }
                this->mountState = 1;
                this->targetAngle = (float)this->targetAngle - 3.1415927f;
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
int d__ __attribute__((aligned(16))); (void)d__;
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
