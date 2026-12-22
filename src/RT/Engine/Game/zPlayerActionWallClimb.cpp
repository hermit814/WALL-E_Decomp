// 0x80228B90, size 0x10, line 36
void World::_OGSurfaceGamePlayEntity::Deactivate() {
    this->Destroy();
}

// 0x80228BA0, size 0x50, line 36
void World::_OGSurfaceGamePlayEntity::Destroy() {
    this->~_OGSurfaceGamePlayEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80228C50, size 0x8, line 36
void World::_OGSurfaceGamePlaySchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80228C60, size 0x4C, line 36
World::EntityStub *World::_OGSurfaceGamePlaySchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80228CB0, size 0x18, line 36
void World::_OGSurfaceGamePlaySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80228CD0, size 0x64, line 36
World::Entity *World::_OGSurfaceGamePlaySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGSurfaceGamePlayEntity;
        *(int *)t1 = 0x499f0000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x80228D80, size 0x2D0, line 129. Compiles, but does not match the original code.
unsigned int zPlayerActionWallClimb::ValidDeltaPos(const xVec3 &dpos, xVec3 *points, float tolerance) {
    xVec3 limbWorldPos;
    float t1 = dpos.x;
    xEntFrame *t2 = this->player->frame;
    float t3 = t2->mat.at.x * HAND_POS.z + (t2->mat.right.x * HAND_POS.x + t2->mat.up.x * HAND_POS.y);
    float t4 = t2->mat.at.y * HAND_POS.z + (t2->mat.right.y * HAND_POS.x + t2->mat.up.y * HAND_POS.y);
    float t5 = dpos.y;
    float t6 = t2->mat.at.z * HAND_POS.z + (t2->mat.right.z * HAND_POS.x + t2->mat.up.z * HAND_POS.y);
    limbWorldPos.x = t3;
    float t7 = dpos.z;
    limbWorldPos.y = t4;
    limbWorldPos.z = t6;
    float t8 = t3 + t2->mat.pos.x;
    limbWorldPos.x = t8;
    float t9 = t8 + t1;
    float t10 = t4 + t2->mat.pos.y;
    limbWorldPos.y = t10;
    float t11 = t10 + t5;
    float t12 = t6 + t2->mat.pos.z;
    limbWorldPos.x = t9;
    limbWorldPos.y = t11;
    limbWorldPos.z = t12 + t7;
    unsigned int v4;
    if (!this->ValidLimbPos(limbWorldPos, *points, tolerance)) {
        v4 = 0;
    } else {
        xEntFrame *t13 = this->player->frame;
        float t14 = -2.0f * HAND_POS.x;
        float t15 = limbWorldPos.y;
        float t16 = limbWorldPos.z;
        limbWorldPos.x = t13->mat.right.x * t14 + limbWorldPos.x;
        limbWorldPos.y = t13->mat.right.y * t14 + t15;
        limbWorldPos.z = t13->mat.right.z * t14 + t16;
        unsigned int v3;
        if (!this->ValidLimbPos(limbWorldPos, *(xVec3 *)((char *)points + 0xc), tolerance)) {
            v3 = 1;
        } else {
            xEntFrame *t17 = this->player->frame;
            float t18 = t17->mat.at.x * FOOT_POS.z + (t17->mat.right.x * FOOT_POS.x + t17->mat.up.x * FOOT_POS.y);
            float t19 = t17->mat.at.y * FOOT_POS.z + (t17->mat.right.y * FOOT_POS.x + t17->mat.up.y * FOOT_POS.y);
            float t20 = dpos.x;
            float t21 = t17->mat.at.z * FOOT_POS.z + (t17->mat.right.z * FOOT_POS.x + t17->mat.up.z * FOOT_POS.y);
            limbWorldPos.x = t18;
            float t22 = dpos.y;
            limbWorldPos.y = t19;
            float t23 = dpos.z;
            limbWorldPos.z = t21;
            float t24 = t18 + t17->mat.pos.x;
            limbWorldPos.x = t24;
            float t25 = t24 + t20;
            float t26 = t19 + t17->mat.pos.y;
            limbWorldPos.y = t26;
            float t27 = t26 + t22;
            float t28 = t21 + t17->mat.pos.z;
            limbWorldPos.x = t25;
            limbWorldPos.y = t27;
            limbWorldPos.z = t28 + t23;
            unsigned int v2;
            if (!this->ValidLimbPos(limbWorldPos, *(xVec3 *)((char *)points + 0x24), tolerance)) {
                v2 = 3;
            } else {
                xEntFrame *t29 = this->player->frame;
                float t30 = -2.0f * FOOT_POS.x;
                float t31 = limbWorldPos.y;
                float t32 = limbWorldPos.z;
                limbWorldPos.x = t29->mat.right.x * t30 + limbWorldPos.x;
                limbWorldPos.y = t29->mat.right.y * t30 + t31;
                limbWorldPos.z = t29->mat.right.z * t30 + t32;
                unsigned int v1;
                if (this->ValidLimbPos(limbWorldPos, *(xVec3 *)((char *)points + 0x18), tolerance)) {
                    v1 = 4;
                } else {
                    v1 = 2;
                }
                v2 = v1;
            }
            v3 = v2;
        }
        v4 = v3;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x80229050, size 0xC4, line 163. Compiles, but does not match the original code.
bool zPlayerActionWallClimb::ValidLimbPos(const xVec3 &a0, xVec3 &a1, float a2) {
    xRay3 ray;
    xSweptSphere sws;
    xEntFrame *t1 = this->player->frame;
    float t2 = a0.x;
    float t3 = t1->mat.at.x;
    ray.dir.x = t3;
    float t4 = 0.5f * -a2;
    float t5 = a0.y;
    float t6 = t1->mat.at.y;
    ray.dir.y = t6;
    float t7 = t3 * t4 + t2;
    float t8 = a0.z;
    float t9 = t6 * t4 + t5;
    float t10 = t1->mat.at.z;
    ray.dir.z = t10;
    float t11 = t10 * t4 + t8;
    ray.origin.x = t7;
    ray.origin.y = t9;
    ray.origin.z = t11;
    sws.xEntFilterFlags = 0;
    memset(&sws, 0, 224);
    xSweptSpherePrepare(sws, *(const xVec3 *)&ray, ray.dir, a2 - 0.01f, 0.01f, 16, 0);
    return false;
}
#endif

// 0x80229120, size 0xBC, line 203
void zPlayerActionWallClimb::AddStates(xAnimTable *table) {
    this->NewState(table, "WallGrab01", 32, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallClimbing01", 16, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x802291E0, size 0x74, line 212
// TODO: void zPlayerActionWallClimb::AddInternalTransitions(xAnimTable *)

// 0x802292C0, size 0x80, line 219
void zPlayerActionWallClimb::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, "WallClimbing#");
    this->manager->AddStandardTransitionsTo(18, table, "WallGrab01 WallClimb*");
    this->manager->AddStandardTransitionsTo(19, table, "WallGrab01 WallClimb*");
}

// 0x80229340, size 0x70, line 242
void zPlayerActionWallClimb::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "WallGrab01", zPlayerActionWallClimb::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x80229420, size 0x1C, line 247
void zPlayerActionWallClimb::TryClimbUp(const xVec3 &a0) {
    if (!((*(unsigned char *)((char *)this->player + 0xf94) >> 5) & 1)) {
        return;
    }
    this->climbUp = true;
}

#ifdef NON_MATCHING
// 0x80229450, size 0x204, line 320. Compiles, but does not match the original code.
void zPlayerActionWallClimb::UpdateDrive(xVec3 &a0) {
    xVec3 refWorld;
    xVec3 offset;
    xEntFrame *t1;
    float t2;
    float t3;
    float t4;
    xEnt *t5;
    xModelInstance *t6;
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
    float t27;
    xModelInstance *t28;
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
    if (this->setDrive) {
        t1 = this->player->frame;
        t2 = t1->mat.pos.z + a0.z;
        t3 = t1->mat.pos.y + a0.y;
        t4 = t1->mat.pos.x + a0.x;
        t5 = this->object;
        this->prevRefWorld.x = t4;
        this->prevRefWorld.y = t3;
        this->prevRefWorld.z = t2;
        t6 = t5->model;
        t7 = t4 - t6->Mat.pos.x;
        this->refObjectLocal.x = t7;
        t8 = t3 - t6->Mat.pos.y;
        this->refObjectLocal.y = t8;
        t9 = t2 - t6->Mat.pos.z;
        this->refObjectLocal.z = t9;
        t10 = t6->Mat.right.y;
        t11 = t6->Mat.up.y;
        t12 = t6->Mat.at.y;
        t13 = t6->Mat.right.x;
        t14 = t6->Mat.at.x;
        t15 = t6->Mat.up.x;
        t16 = t6->Mat.right.z;
        t17 = t15 * t7 + t11 * t8;
        t18 = t15 * t15 + t11 * t11;
        t19 = t6->Mat.up.z;
        t20 = t14 * t7 + t12 * t8;
        t21 = t6->Mat.at.z;
        t22 = t14 * t14 + t12 * t12;
        t23 = t16 * t9 + (t13 * t7 + t10 * t8);
        t24 = t16 * t16 + (t13 * t13 + t10 * t10);
        this->setDrive = false;
        t25 = t19 * t19 + t18;
        t26 = t19 * t9 + t17;
        this->refObjectLocal.x = t23 / t24;
        this->refObjectLocal.y = t26 / t25;
        this->refObjectLocal.z = (t21 * t9 + t20) / (t21 * t21 + t22);
    } else {
        t27 = this->refObjectLocal.y;
        t28 = this->object->model;
        t29 = this->refObjectLocal.x;
        t30 = this->refObjectLocal.z;
        t31 = t28->Mat.at.x * t30 + (t28->Mat.right.x * t29 + t28->Mat.up.x * t27) + t28->Mat.pos.x;
        t32 = t28->Mat.at.y * t30 + (t28->Mat.right.y * t29 + t28->Mat.up.y * t27) + t28->Mat.pos.y;
        t33 = t28->Mat.at.z * t30 + (t28->Mat.right.z * t29 + t28->Mat.up.z * t27) + t28->Mat.pos.z;
        t34 = t31 - this->prevRefWorld.x;
        t35 = t32 - this->prevRefWorld.y;
        t36 = t33 - this->prevRefWorld.z;
        t37 = a0.z;
        t38 = a0.x + t34;
        t39 = a0.y + t35;
        refWorld.x = t31;
        t40 = t37 + t36;
        refWorld.y = t32;
        refWorld.z = t33;
        offset.x = t34;
        offset.y = t35;
        offset.z = t36;
        a0.x = t38;
        a0.y = t39;
        a0.z = t40;
    }
}
#endif

// 0x80229660, size 0x470, line 338
// TODO: void zPlayerActionWallClimb::Move(xScene *, float, xEntFrame *)
//   locals: unsigned int animFlags; xVec3 projected; unsigned int failedLimb; xVec3 points[4]; xVec3 dpos; float translati
//           on; float y; float x; xVec2 stick1; xMat3x3 orientationMatrix; float maxTranslation; float length2; float dist
//           ance; xVec3 destPos; xPlane targetPlane

// 0x8022A100, size 0xC, line 494
void zPlayerActionWallClimb::Reset() {
    this->mount = false;
}

// 0x8022A110, size 0xA4, line 499
void zPlayerActionWallClimb::Begin() {
    this->climbUp = false;
    zPlayer *t1 = this->player;
    this->setDrive = true;
    xEntFrame *t2 = t1->frame;
    t2->vel.x = 0.0f;
    t2->vel.y = 0.0f;
    t2->vel.z = 0.0f;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
    this->player->zPlayerFlags = this->player->zPlayerFlags & 0xff7fffff;
    zEntEvent(0, 0, this->object, 0x13935c11, 0, (ForceEvent)1);
    this->effectTimer = 0.0f;
}

// 0x8022A1C0, size 0x70, line 515
void zPlayerActionWallClimb::End() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 0x800000;
    zEntEvent(0, 0, this->object, 0xeb6d8781, 0, (ForceEvent)1);
    this->mount = false;
}

// 0x8022A230, size 0x4, line 548
void zPlayerActionWallClimb::NotifyCollision(const xVec3 &a0, const SphereCollisionResults &a1) {
}

// 0x8022A240, size 0x64, line 644
void zPlayerActionWallClimbJump::AddStates(xAnimTable *a0) {
    this->NewState(a0, "WallClimbJump01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8022A2B0, size 0x7C, line 649
void zPlayerActionWallClimbJump::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsAirTransitions(this->manager, table, zPlayerActionWallClimbJump_GetTransitionString(), 0, 0);
    this->manager->AddStandardTransitionsTo(18, table, zPlayerActionWallClimbJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerActionWallClimbJump_GetTransitionString());
}

// 0x8022A330, size 0x70, line 656
void zPlayerActionWallClimbJump::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "WallClimbJump01", zPlayerActionWallClimbJump::anStartCheck, a2, a3, a4, a5, a6, a7);
}

#ifdef NON_MATCHING
// 0x8022A430, size 0xDC, line 661. Compiles, but does not match the original code.
void zPlayerActionWallClimbJump::Begin() {
    xMat3x3 playerMat;
    float t4;
    float t6;
    float t8;
    float t10;
    unsigned int t15;
    float t18;
    float t20;
    float t5;
    float t11;
    float t13;
    float t7;
    float t19;
    float t2;
    float t12;
    float t1;
    unsigned int t14;
    float t16;
    float t9;
    float t17;
    xEntFrame *t3;
    t1 = JUMP_VEL.x;
    t2 = JUMP_VEL.y;
    t3 = this->player->frame;
    *(int *)((char *)&playerMat + 0x10) = *(int *)((char *)t3 + 0x10);
    *(int *)((char *)&playerMat + 0x14) = *(int *)((char *)t3 + 0x14);
    t4 = playerMat.up.x;
    *((int *)&playerMat) = *(int *)t3;
    t5 = t4 * t2;
    t6 = playerMat.up.y;
    *(int *)((char *)&playerMat + 0x18) = *(int *)((char *)t3 + 0x18);
    t7 = t6 * t2;
    t8 = playerMat.right.x;
    *(int *)((char *)&playerMat + 0x4) = *(int *)((char *)t3 + 0x4);
    t9 = t8 * t1 + t5;
    t10 = playerMat.up.z;
    *(int *)((char *)&playerMat + 0x20) = *(int *)((char *)t3 + 0x20);
    t11 = t10 * t2;
    *(int *)((char *)&playerMat + 0x8) = *(int *)((char *)t3 + 0x8);
    t12 = playerMat.right.y * t1 + t7;
    *(int *)((char *)&playerMat + 0x24) = *(int *)((char *)t3 + 0x24);
    t13 = playerMat.right.z * t1 + t11;
    *(int *)((char *)&playerMat + 0x28) = *(int *)((char *)t3 + 0x28);
    t14 = t3->mat.pad1;
    t15 = t3->mat.pad2;
    t16 = JUMP_VEL.z;
    t17 = playerMat.at.x * t16 + t9;
    t18 = playerMat.at.z;
    t19 = playerMat.at.y * t16 + t12;
    playerMat.flags = t3->mat.flags;
    t20 = t18 * t16 + t13;
    t3->vel.x = t17;
    t3->vel.y = t19;
    playerMat.pad1 = t14;
    playerMat.pad2 = t15;
    t3->vel.z = t20;
}
#endif
