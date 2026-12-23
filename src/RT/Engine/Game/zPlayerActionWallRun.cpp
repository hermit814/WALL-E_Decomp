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
    float v4;
    if (!this->facingCorrectDir) {
        float v2;
        if (this->targetAngle - frame->rot.angle < -3.1415927f) {
            v2 = 6.2831855f + (this->targetAngle - frame->rot.angle);
        } else {
            float v1;
            if (this->targetAngle - frame->rot.angle >= 3.1415927f) {
                v1 = this->targetAngle - frame->rot.angle - 6.2831855f;
            } else {
                v1 = this->targetAngle - frame->rot.angle;
            }
            v2 = v1;
        }
        float t1 = 12.566371f * dt;
        frame->mode |= 32;
        float v3;
        if (!(v2 < t1)) {
            v3 = t1;
        } else {
            v3 = v2;
        }
        float v5;
        if (-t1 > v3) {
            v5 = -t1;
        } else {
            v4 = xmin(v2, t1);
            v5 = v4;
        }
        frame->drot.angle = v5;
        nextFacingCorrectDir = fabsf(v2) <= t1;
    }
    zPlayer *t2 = this->player;
    if (!(xEntGetAnimFlags(t2) & 49152)) {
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
    zPlayer *t1 = this->player;
    xMat3x3 playerMat;
    xVec3Copy((xVec3 *)&playerMat, (const xVec3 *)t1->frame);
    playerMat.flags = t1->frame->mat.flags;
    xVec3Copy(&playerMat.up, &t1->frame->mat.up);
    playerMat.pad1 = t1->frame->mat.pad1;
    xVec3Copy(&playerMat.at, &t1->frame->mat.at);
    playerMat.pad2 = t1->frame->mat.pad2;
    if (xEntGetAnimFlags(t1) & 16384) {
        ((xVec3 *)&playerMat)->negate();
    }
    xMat3x3RMulVec(&this->player->frame->vel, &playerMat, &zPlayerActionWallRunNS::JUMP_VEL);
}
#endif
