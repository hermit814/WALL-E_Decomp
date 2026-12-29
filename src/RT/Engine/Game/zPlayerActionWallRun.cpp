// zPlayerActionWallRun.cpp: written by hand, 12 of 14 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zPlayerActionWallRun.cpp):
//   zPlayerActionWallRunJump::AddActionTransitions
// Not matching yet:
//   zPlayerActionWallRun::NotifyCollision

// 0x8020B950, size 0x134, line 49
void zPlayerActionWallRun::AddStates(xAnimTable *table)
{
    this->NewState(table, "WallRunningLeft01", 32, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallRunningRight01", 32, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallRunningLeftFall01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallRunningRightFall01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8020BA90, size 0x1C, line 58
void zPlayerActionWallRun::AddActionTransitions(xAnimTable *table)
{
    this->manager->AddStandardTransitionsTo(6, table, "WallRunning*Fall#");
}

// 0x8020BAB0, size 0x4, line 69
void zPlayerActionWallRun::AddInternalTransitions(xAnimTable *table)
{

}

// 0x8020BAC0, size 0xB0, line 75
void zPlayerActionWallRun::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "WallRunningLeft01", zPlayerActionWallRun::anStartLeftCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "WallRunningRight01", zPlayerActionWallRun::anStartRightCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x8020BC90, size 0x14C, line 82
static inline void Move_inl1(float p821, xEntFrame *p822, bool p823, xScene *p824, zPlayerActionWallRun *p825) {
    ((zCommonPlayer *)p825->player)->HandleMovement(p824, p821, p822);
    p825->facingCorrectDir = p823;
}
// 0x8020BC90, size 0x14C, line 82
void zPlayerActionWallRun::Move(xScene *const s, float dt, xEntFrame *frame)
{
    float v4;
    bool nextFacingCorrectDir = true;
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
        nextFacingCorrectDir = p226 <= t1;
    }
    zPlayer *player2 = this->player;
    if (!(49152 & xEntGetAnimFlags(player2))) {
        ((zCommonPlayer *)this->player)->HandleControl(dt);
        zCommonPlayer *zeroPointTarget = (zCommonPlayer *)this->player;
    }
    Move_inl1(dt, frame, nextFacingCorrectDir, s, this);
}

// 0x8020BDF0, size 0xC, line 102
void zPlayerActionWallRun::Reset()
{
    mountState = k_ZPLAYERACTIONWALLRUN_MOUNT_NONE;
}

// 0x8020BE00, size 0x24, line 107
void zPlayerActionWallRun::Begin()
{
    this->mountState = 0;
    zPlayer *player2 = this->player;
    this->fall = false;
    this->facingCorrectDir = false;
    player2->zPlayerFlags = player2->zPlayerFlags | 16;
}

// 0x8020BE30, size 0x14, line 115
void zPlayerActionWallRun::End()
{
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

// 0x8020BE50, size 0x1C, line 137
bool zPlayerActionWallRun::CollisionResponse(const xVec3 &currentDir, const SphereCollisionResults &sceneCollide, xVec3 &responseDpos)
{
    if (this->facingCorrectDir) {
        this->fall = true;
    }
    return false;
}


// 0x8020C1A0, size 0xBC, line 238
void zPlayerActionWallRunJump::AddStates(xAnimTable *table)
{
    this->NewState(table, "WallRunJumpLeft01", 32, 16388, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallRunJumpRight01", 32, 32772, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}


// 0x8020C2E0, size 0xB0, line 251
void zPlayerActionWallRunJump::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "WallRunJumpLeft01", zPlayerActionWallRunJump::anStartLeftCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "WallRunJumpRight01", zPlayerActionWallRunJump::anStartRightCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x8020C4F0, size 0x14C, line 257
void zPlayerActionWallRunJump::Begin()
{
    float y2;
    int d__ __attribute__((aligned(16)));
    xMat3x3 playerMat;
    *(int *)&playerMat = *(int *)this->player->frame;
    *(int *)((char *)&playerMat + 0x4) = *(int *)((char *)this->player->frame + 0x4);
    *(int *)((char *)&playerMat + 0x8) = *(int *)((char *)this->player->frame + 0x8);
    xEntFrame *frame2 = this->player->frame;
    playerMat.flags = frame2->mat.flags;
    *(int *)((char *)&playerMat + 0x10) = *(int *)((char *)frame2 + 0x10);
    *(int *)((char *)&playerMat + 0x14) = *(int *)((char *)frame2 + 0x14);
    *(int *)((char *)&playerMat + 0x18) = *(int *)((char *)frame2 + 0x18);
    playerMat.pad1 = frame2->mat.pad1;
    *(int *)((char *)&playerMat + 0x20) = *(int *)((char *)frame2 + 0x20);
    *(int *)((char *)&playerMat + 0x24) = *(int *)((char *)frame2 + 0x24);
    *(int *)((char *)&playerMat + 0x28) = *(int *)((char *)frame2 + 0x28);
    playerMat.pad2 = frame2->mat.pad2;
    if (xEntGetAnimFlags(this->player) & 16384) {
        playerMat.right.x = -playerMat.right.x;
        playerMat.right.y = y2 = -playerMat.right.y;
        playerMat.right.z = -playerMat.right.z;
    }
    frame2 = this->player->frame;
    frame2->vel.x = y2 = playerMat.at.x * zPlayerActionWallRunNS::JUMP_VEL.z + (playerMat.right.x * zPlayerActionWallRunNS::JUMP_VEL.x + playerMat.up.x * zPlayerActionWallRunNS::JUMP_VEL.y);
    frame2->vel.y = playerMat.at.y * zPlayerActionWallRunNS::JUMP_VEL.z + (playerMat.right.y * zPlayerActionWallRunNS::JUMP_VEL.x + playerMat.up.y * zPlayerActionWallRunNS::JUMP_VEL.y);
    frame2->vel.z = playerMat.at.z * zPlayerActionWallRunNS::JUMP_VEL.z + (playerMat.right.z * zPlayerActionWallRunNS::JUMP_VEL.x + playerMat.up.z * zPlayerActionWallRunNS::JUMP_VEL.y);
}
