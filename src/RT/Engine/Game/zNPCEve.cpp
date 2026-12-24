// 0x80151B30, size 0xB0, line 92
void zNPCEveNS::zNPCEveLOSHitCollector::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
 xBase *base = 0;
 const hkpCdBody *r = Root__(&a0);
 hkpWorldObject *rb = RB__(r);
 hkpWorldObject *ph = PH__(r);
 if (rb) {
  base = (xBase *)rb->m_userData;
 } else if (ph) {
  base = (xBase *)ph->m_userData;
 }
 if (base && (base == this->source || base == this->target)) {
  return;
 }
 this->hitIt = true;
 this->m_earlyOutHitFraction = 0.0f;
}

// 0x80106A90, size 0xB4, line 120
// TODO: void zNPCEve::Type::InitTypeParameters()

// 0x80106B50, size 0xE9C, line 132
void zNPCEve::Type::CreateAnimTable(xAnimTable *table) {
    xAnimTableNewState(table, "SPAWN", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_ACTIVE", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DEATH", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LASER_DRAW", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LASER_MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LASER_SHOOT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LASER_SHOOT_MOVE", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LASER_IDLE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LASER_PUTAWAY", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LASER_AIM", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LASER_SHOOT_AIM", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_COMMON", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_RARE", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "STORKJUMP_START", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "STORKJUMP_LAND", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "STORKJUMP_LANDHARD", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "STORKJUMP_HITDROP", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "STORKJUMP_ACTIVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CHEAT", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGE_FRONT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGE_BACK", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGE_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGE_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGE_LASER_FRONT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGE_LASER_BACK", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGE_LASER_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGE_LASER_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_DEFAULT_LEFT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_DEFAULT_RIGHT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_LEFT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_RIGHT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_LEFT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_RIGHT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_ER03_LEFT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_ER03_RIGHT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_ER03_LEFT02", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_ER03_RIGHT02", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_ER03_LEFT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_ER03_RIGHT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_ER03_LEFT02", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_ER03_RIGHT02", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_LEFT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_RIGHT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_LEFT02", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_RIGHT02", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_LEFT03", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_COMMON_AX05_RIGHT03", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_AX05_LEFT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_AX05_RIGHT01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_AX05_LEFT02", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_AX05_RIGHT02", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_AX05_LEFT03", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_RARE_AX05_RIGHT03", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
}

// 0x80107BA0, size 0x54, line 270
void zNPCEve::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCEve::sEntParams);
    *(int *)((char *)this + 0x13c) = 10;
    *(int *)((char *)this + 0x140) = 17;
}

// 0x80107C00, size 0x98, line 282
void zNPCEve::Deactivate(zNPCStatus *a0) {
    zNPCEntity *t1 = this->npcEntity;
    if (t1) {
        if (t1->currVFX) {
            t1->currVFX->Stop(t1);
        }
        t1->currVFX = 0;
    }
    this->initMat = false;
    if (this->attachedPlayer) {
        ((zWallePlayer *)this->attachedPlayer)->ResetEve();
        this->attachedPlayer = 0;
    }
    if (this->target) {
        DeleteArray((Memory::GlobalHeapEnum)0, this->target, 1);
        this->target = 0;
    }
}

// 0x80107CA0, size 0x324, line 316
// TODO: bool zNPCEve::Activate(const zNPCStatus *)
//   locals: int i

// 0x80107FD0, size 0x8, line 468
bool zNPCEve::CheckSceneSetupValidity() {
    return true;
}

// 0x80107FE0, size 0x408, line 483
// TODO: void zNPCEve::ResetPosition()
//   locals: xVec3 newPos; zNPCEntity *npcEnt; hkpCharacterProxy *characterProxy; hkVector4 newVel4; hkVector4 newPos4

#ifdef NON_MATCHING
// 0x80108430, size 0x3B4, line 546. Compiles, but does not match the original code.
void zNPCEve::Update(float dt) {
    zWallePlayer *wPlayer;
    int v3;
    zNPCEve *v2;
    bool cubeTargetUpdated;
    zLaser *v1;
    bool autoTargetUpdated;
    int t1;
    zCam *t2;
    float t3;
    float t4;
    float t5;
    int t6;
    zCam *t7;
    int v4;
    int t8;
    zCam *t9;
    int v5;
    wPlayer = (zWallePlayer *)this->attachedPlayer;
    if (wPlayer->gEveHasTarget) {
        this->target->owner = this;
        xVec3 bonePos;
        xModelGetBoneLocation(bonePos, *this->npcEntity->model, 25);
        this->gunBarrelMatrix = this->npcEntity->frame->mat;
        this->gunBarrelMatrix.pos = bonePos;
        *(int *)((char *)this->target + 0x78) = *(int *)this->npcEntity->frame;
        *(int *)((char *)this->target + 0x7c) = *(int *)((char *)this->npcEntity->frame + 0x4);
        *(int *)((char *)this->target + 0x80) = *(int *)((char *)this + 0x104);
        this->target->targetSourceMatrix.flags = this->gunBarrelMatrix.flags;
        this->target->targetSourceMatrix.up = this->gunBarrelMatrix.up;
        this->target->targetSourceMatrix.pad1 = this->gunBarrelMatrix.pad1;
        this->target->targetSourceMatrix.at = this->gunBarrelMatrix.at;
        this->target->targetSourceMatrix.pad2 = this->gunBarrelMatrix.pad2;
        this->target->targetSourceMatrix.pos = this->gunBarrelMatrix.pos;
        this->target->targetSourceMatrix.pad3 = this->gunBarrelMatrix.pad3;
        this->target->havokWorld = wPlayer->pRigidBody->m_world;
        t1 = wPlayer->viewportIndex;
        t2 = zViewportGetCamera(t1);
        this->target->cameraMatrix = t2->camGroup.mat;
        this->target->Update(dt);
        v1 = this->laser;
        v2 = this;
        for (v3 = 0; v3 + 1 < 16; v3++) {
            ((VObj_1C_6_6488 *)&v1->laserBase)->f6(dt);
            t3 = v2->laser[0].upgradeTimer;
            if (t3 > 0.0f) {
                v2->laser[0].upgradeTimer -= dt;
                if (v2->laser[0].upgradeTimer <= 0.0f) {
                    v2->laser[0].upgraded = false;
                    v2->laser[0].upgradeTimer = 0.0f;
                }
            }
            v1 = (zLaser *)((char *)v1 + 0x1c0);
            v2 = (zNPCEve *)&v2->laser[0].laserBase.worldEntity;
        }
        t4 = this->laserHoldFireTimer;
        if (t4 > 0.0f) {
            this->laserHoldFireTimer -= dt;
            if (this->laserHoldFireTimer < 0.0f) {
                this->laserHoldFireTimer = 0.0f;
            }
        }
        t5 = this->laserRapidFireTimer;
        if (t5 > 0.0f) {
            this->laserRapidFireTimer -= dt;
            if (this->laserRapidFireTimer < 0.0f) {
                this->laserRapidFireTimer = 0.0f;
            }
        }
        autoTargetUpdated = false;
        cubeTargetUpdated = false;
        t6 = wPlayer->viewportIndex;
        t7 = zViewportGetCamera(t6);
        if (t7->camGroup.primary) {
            v4 = t7->camGroup.primary->flags;
        } else {
            v4 = 0;
        }
        if (!(v4 & 512)) {
            t8 = wPlayer->viewportIndex;
            t9 = zViewportGetCamera(t8);
            if (t9->camGroup.primary) {
                v5 = t9->camGroup.primary->flags;
            } else {
                v5 = 0;
            }
            if (!(v5 & 4096)) {
                this->UpdateAutoTargetCube(dt);
                cubeTargetUpdated = true;
                if (!(int)this->currentAutoTargetProjectileID) {
                    this->UpdateAutoTarget(dt);
                    autoTargetUpdated = true;
                }
            }
        }
        if (!autoTargetUpdated) {
            this->autoTargetEnt = 0;
        }
        if (!cubeTargetUpdated) {
            this->autoTargetCubeTimer = 0.0f;
            this->currentAutoTargetProjectileID = 0;
            this->lastAutoTargetProjectileID = 0;
        }
    }
}
#endif

// 0x80108820, size 0x1BC, line 750
void zNPCEve::SlaveNPCEndUpdate(float dt) {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_4_663C *)*(int *)((char *)this + 0x54))->f4();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_24_6488 *)*(int *)((char *)this + 0x58))->f24(dt);
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x5c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x60))->f4(dt);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x64))->f4(dt);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x68))->f4(dt);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x6c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_10_6488 *)*(int *)((char *)this + 0x54))->f10(dt);
    }
    this->PostUpdateAllComponents(dt);
    if (!zNPCEveNS::USE_LOCKED_OFFSET) {
        int t1 = *(int *)((char *)this + 0x58);
        int t2 = *(int *)((char *)t1 + 0x58);
        int t3 = ((VObj_1C_6_005A *)t1)->f6();
        *(float *)t3 = *(float *)((char *)t2 + 0x30) - *(float *)((char *)t2 + 0x70);
        *(float *)((char *)t3 + 0x4) = *(float *)((char *)t2 + 0x34) - *(float *)((char *)t2 + 0x74);
        *(float *)((char *)t3 + 0x8) = *(float *)((char *)t2 + 0x38) - *(float *)((char *)t2 + 0x78);
        *(int *)((char *)*(int *)((char *)this + 0x1d8c) + 0x1594) = *(int *)((char *)*(int *)((char *)this + 0x58) + 0x58) + 48;
    }
}

// 0x801089F0, size 0x634, line 951
// TODO: void zNPCEve::UpdateAutoTarget(float)
//   locals: xVec3 start; xVec3 end; hkVector4 fromPos; hkVector4 toPos; hkpAllRayHitCollector hitCollector; unsigned int i
//           ; int j; xVec3 targetPos; xEnt *ent; xBase *base; zNPCBase *npcBase; zNPCEntity *npcEnt

// 0x80109050, size 0x180, line 1018
void zNPCEve::UpdateAutoTargetCube(float dt) {
    zWallePlayer *wPlayer = (zWallePlayer *)this->attachedPlayer;
    if (this->autoTargetCubeTimer > 0.0f) {
        bool blockedLOS = false;
        unsigned int t1 = wPlayer->waleProjectileObjID;
        zProjectile *t2 = zProjectileManager::sFindProjectileFromID(t1);
        zProjectile *targetedProj = t2;
        if (t2) {
            zProjectileHavok *targetedProjHavok = t2->trajectory->havokChild;
            if (targetedProjHavok) {
                int j = 0;
                int v2;
                for (; j < 16; j++) {
                    v2 = 0;
                    if (this->laser[j].laserBase.targetDirSet && this->laser[j].laserBase.startPosSet) {
                        v2 = 1;
                    }
                    if (!v2) {
                        blockedLOS = this->laser[j]._CheckLOS(this->laser[j].owner, targetedProjHavok, targetedProj->GetPosition(), 0.0f) == 0;
                    }
                }
            }
        }
        this->autoTargetCubeTimer -= dt;
        if (this->autoTargetCubeTimer <= 0.0f || blockedLOS) {
            this->autoTargetCubeTimer = 0.0f;
            this->currentAutoTargetProjectileID = 0;
            wPlayer->waleProjectileObjID = 0;
            this->lastAutoTargetProjectileID = 0;
        }
    }
    unsigned int t3 = wPlayer->waleProjectileObjID;
    if (t3) {
        if (zProjectileManager::sFindProjectileFromID(t3) && wPlayer->waleProjectileObjID != this->lastAutoTargetProjectileID) {
            this->autoTargetCubeTimer = zNPCEveNS::LASER_AUTO_TARGET_CUBE_TIME;
            this->lastAutoTargetProjectileID = wPlayer->waleProjectileObjID;
            this->currentAutoTargetProjectileID = wPlayer->waleProjectileObjID;
        }
    }
}

// 0x801091D0, size 0x70C, line 1067
// TODO: xVec3 zNPCEve::GetAutoTargetCubeDir()
//   locals: xVec3 targetDir; zWallePlayer *wPlayer; zProjectile *targetedProjectile; int j; zLaser *l; xVec3 laserStartPos
//           ; void *tempVoid; float hkContactDistance; hkVector4 hkContactPos; hkVector4 hkAimedPos; hkVector4 hkCurrentPo
//           s; xVec3 predTargetPos; xVec3 down_2; float timeToImpact; float distance2; xVec3 aimedPos; xVec3 deltaPos; int
//            iter; float gravity; xVec3 currentTargetedObjectPos; xVec3 rbVel; xVec3 rbPos; xVec3 scaledDown_2; xVec3 scal
//           edVel; xVec3 laserToAimed; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h

// 0x801098E0, size 0x24, line 1175
void zNPCEve::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}

// 0x80109910, size 0x2A8, line 1184
// TODO: bool zNPCEve::BlockedLOS(const xVec3 &, xBase *)
//   locals: xVec3 npcCenter; hkVector4 from; hkVector4 to; zNPCEveNS::zNPCEveLOSHitCollector losHitCollector; hkMonitorStr
//           eam *mStream; hkMonitorStream::TimerCommand *h

// 0x80109C00, size 0x6C, line 1224
bool zNPCEve::StorkJumpAllowed() {
    int t1 = *(int *)((char *)this + 0x54);
    int t2 = ((VObj_4_14_005A *)t1)->f14();
    int t3 = ((VObj_10_17_005A *)t2)->f17();
    bool v1 = false;
    if ((unsigned int)t3 > 17 || !((1 << t3) & 0x3d801)) {
        v1 = true;
    }
    return v1;
}

// 0x80109C70, size 0x94, line 1255
void zNPCEve::ResetStorkJumpFlags() {
    hkpShapePhantom *shapePhantom;
    int i;
    char v1;
    this->startStorkJump = false;
    this->landStorkJump = false;
    this->landHardStorkJump = false;
    this->hitDropStorkJump = false;
    this->inStorkJump = false;
    this->storkJumpReady = false;
    if (this->npcEntity->pCharacterProxy) {
        shapePhantom = (this->npcEntity->pCharacterProxy)->getShapePhantom();
        if (shapePhantom->hasProperty(7777)) {
            shapePhantom->removeProperty(7777);
        }
    }
}

// 0x80109D10, size 0xA8, line 1275
bool zNPCEve::WantToShoot() {
    bool v4;
    bool v2;
    zPlayer *t1;
    zPlayerInput *t2;
    zPlayerInput *t3;
    int t4;
    t1 = this->attachedPlayer;
    t2 = this->pad;
    v4 = true;
    if (!t2->Pressed((zPlayerInputNS::Action)45, false, true)) {
        t3 = this->pad;
        v2 = false;
        if (t3->Pressed((zPlayerInputNS::Action)44, false, true)) {
            t4 = ((zWalleProjectileManager *)((char *)t1 + 0x32d8))->GetNumProjectiles();
            if (!((unsigned int)(-t4 & ~t4) >> 31)) {
                v2 = true;
            }
        }
        if (!v2) {
            v4 = false;
        }
    }
    return v4;
}

// 0x80109DC0, size 0x118, line 1282
static inline zPlayerInput *WantToShootHold_inl1(zNPCEve *t3) {
    return t3->pad;
}
bool zNPCEve::WantToShootHold() {
    bool v1 = 0;
    int v2 = 1;
    int t7;
    zPlayer *t1 = this->attachedPlayer;
    zPlayerInput *t2 = this->pad;
    if (!t2->Pressed((zPlayerInputNS::Action)45, false, true)) {
        zPlayerInput *t8;
        t8 = this->pad;
        t7 = 0;
        zPlayerInput *t9 = t8;
        if (((zPlayerInput *)t9)->Pressed((zPlayerInputNS::Action)44, false, true)) {
            char *t10 = (char *)t1 + 0x32d8;
            zWalleProjectileManager *t11 = (zWalleProjectileManager *)t10;
            int t4 = t11->GetNumProjectiles();
            int t12 = t4;
            unsigned int t13 = (unsigned int)(-t12 & ~t12) >> 31;
            if (!t13) {
                t7 = 1;
            }
        }
        if (!(t7 != false)) {
            v2 = 0;
        }
    }
    const bool t14 = !v2;
    if ((bool)!v2) {
        int v4;
        v4 = 1;
        zPlayerInput *t5 = WantToShootHold_inl1(this);
        if (!(this->pad->On((zPlayerInputNS::Action)45, false, true) != 0)) {
            int v5;
            zPlayerInput *t6 = this->pad;
            int t15 = 0;
            int t16 = t15;
            if (t6->On((zPlayerInputNS::Action)44, (bool)false, true)) {
                zWalleProjectileManager *t17 = (zWalleProjectileManager *)((char *)t1 + 0x32d8);
                int t18 = t17->GetNumProjectiles();
                if (!((unsigned int)(-t18 & ~t18) >> 31)) {
                    t16 = 1;
                }
            }
            if (!t16) {
                v4 = t15;
            }
        }
        if (v4) {
            v1 = 1;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80109EE0, size 0x1F8, line 1314. Compiles, but does not match the original code.
void zNPCEve::ShootLaser() {
    this->laserHoldFireTimer = zNPCEveNS::LASER_HOLD_FIRE_DELAY;
    this->laserRapidFireTimer = zNPCEveNS::LASER_RAPID_FIRE_DELAY;
    int j;
    j = 0;
    int i;
    int v2;
    int v3;
    int v4;
    int v5;
    for (i = 0; i < 4; i++) {
        v2 = 0;
        if (*(unsigned char *)((char *)this + i * 1792 + 0x278) && *(unsigned char *)((char *)this + i * 1792 + 0x279)) {
            v2 = 1;
        }
        if (v2) {
            v3 = 0;
            j++;
            if (*(unsigned char *)((char *)this + i * 1792 + 0x438) && *(unsigned char *)((char *)this + i * 1792 + 0x439)) {
                v3 = 1;
            }
            if (v3) {
                v4 = 0;
                j++;
                if (*(unsigned char *)((char *)this + i * 1792 + 0x5f8) && *(unsigned char *)((char *)this + i * 1792 + 0x5f9)) {
                    v4 = 1;
                }
                if (v4) {
                    v5 = 0;
                    j++;
                    if (*(unsigned char *)((char *)this + i * 1792 + 0x7b8) && *(unsigned char *)((char *)this + i * 1792 + 0x7b9)) {
                        v5 = 1;
                    }
                    if (!v5) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        } else {
            break;
        }
        j++;
    }
    zLaser *l = &this->laser[j];
    xVec3 *targetDir = 0;
    this->laser[j].targetEnt = (xEnt *)targetDir;
    zWallePlayer *wPlayer = (zWallePlayer *)this->attachedPlayer;
    int t1 = wPlayer->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    int v6;
    if (t2->camGroup.primary) {
        v6 = t2->camGroup.primary->flags;
    } else {
        v6 = 0;
    }
    if (!(v6 & 512)) {
        int t3 = wPlayer->viewportIndex;
        zCam *t4 = zViewportGetCamera(t3);
        int v7;
        if (t4->camGroup.primary) {
            v7 = t4->camGroup.primary->flags;
        } else {
            v7 = 0;
        }
        if (!(v7 & 4096)) {
            if ((int)this->currentAutoTargetProjectileID && this->autoTargetCubeTimer < zNPCEveNS::LASER_AUTO_TARGET_CUBE_TIME - zNPCEveNS::LASER_AUTO_TARGET_CUBE_START_TIME) {
                unsigned int t5 = ((zWallePlayer *)this->attachedPlayer)->waleProjectileObjID;
                zProjectile *t6 = zProjectileManager::sFindProjectileFromID(t5);
                if (t6) {
                    this->autoTargetCubeDir = this->GetAutoTargetCubeDir();
                    targetDir = &this->autoTargetCubeDir;
                }
            } else if (this->autoTargetEnt) {
                l->targetEnt = this->autoTargetEnt;
            }
        }
    }
    l->Shoot(targetDir);
}
#endif

// 0x8010A0E0, size 0x90, line 1388
void zNPCEve::UpgradeWeapon() {
    this->laser[0].upgradeTimer = 10.0f;
    this->laser[0].upgraded = true;
    this->laser[1].upgradeTimer = 10.0f;
    this->laser[1].upgraded = true;
    this->laser[2].upgradeTimer = 10.0f;
    this->laser[2].upgraded = true;
    this->laser[3].upgradeTimer = 10.0f;
    this->laser[3].upgraded = true;
    this->laser[4].upgradeTimer = 10.0f;
    this->laser[4].upgraded = true;
    this->laser[5].upgradeTimer = 10.0f;
    this->laser[5].upgraded = true;
    this->laser[6].upgradeTimer = 10.0f;
    this->laser[6].upgraded = true;
    this->laser[7].upgradeTimer = 10.0f;
    this->laser[7].upgraded = true;
    this->laser[8].upgradeTimer = 10.0f;
    this->laser[8].upgraded = true;
    this->laser[9].upgradeTimer = 10.0f;
    this->laser[9].upgraded = true;
    this->laser[10].upgradeTimer = 10.0f;
    this->laser[10].upgraded = true;
    this->laser[11].upgradeTimer = 10.0f;
    this->laser[11].upgraded = true;
    this->laser[12].upgradeTimer = 10.0f;
    this->laser[12].upgraded = true;
    this->laser[13].upgradeTimer = 10.0f;
    this->laser[13].upgraded = true;
    this->laser[14].upgradeTimer = 10.0f;
    this->laser[14].upgraded = true;
    this->laser[15].upgradeTimer = 10.0f;
    this->laser[15].upgraded = true;
}

#ifdef NON_MATCHING
// 0x8010A170, size 0x138, line 1408. Compiles, but does not match the original code.
void zNPCEve::ProcessIgnoredContacts(const hkArray<hkpWorldObject *> &objectsWeHit) {
    int i = 0;
    xBase *hitBase;
    zNPCEntity *npcEnt;
    for (; i < objectsWeHit.m_size; i++) {
        hitBase = (xBase *)objectsWeHit.m_data[i]->m_userData;
        if (hitBase) {
            npcEnt = 0;
            if (hitBase->baseType == 0x49810300) {
                npcEnt = ((zNPCEve *)hitBase)->npcEntity;
            } else if (hitBase->baseType == 0x49810280) {
                npcEnt = (zNPCEntity *)hitBase;
            }
            if (npcEnt && npcEnt->type->npcTypeEnum == 4) {
                zCombatDamageInfo tmp1;
                tmp1.flags = 4;
                tmp1.from = npcEnt;
                tmp1.damage = 1.0f;
                tmp1.source = (zHitSource)1;
                tmp1.target = (zHitTarget)0;
                tmp1.knockback = xVec3::m_Null;
                tmp1.hitLocation = xVec3::m_Null;
                tmp1.direction = xVec3::m_Null;
                zCombatDamage(this->npcEntity, tmp1);
            }
        }
    }
}
#endif

// 0x8010A2B0, size 0x698, line 1456
// TODO: zNPCStateResult zNPCEveMainState::Enter()
//   locals: zNPCEve *npcEve; hkpShapePhantom *shapePhantom; hkpPropertyValue prop

// 0x8010A950, size 0x1AC, line 1482
// TODO: void zNPCEveMainState::Exit()

#ifdef NON_MATCHING
// 0x8010AB00, size 0xFB0, line 1495. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::ControlUpdate(float dt) {
    int t1 = this->GetCurChildID();
    zNPCBase *t2 = this->GetNPCBase();
    zNPCEve *npcEve = (zNPCEve *)t2;
    if (t1 != 16) {
        zPlayer *t3 = ((zNPCEve *)t2)->GetAttachedPlayer();
        if (t3->IsCheating()) {
            npcEve->ResetStorkJumpFlags();
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushCheatState();
        }
    }
    if (zNPCEveNS::USE_TELEPORT) {
        if (this->ForceTeleport()) {
            npcEve->ResetStorkJumpFlags();
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushTeleportState();
        }
    }
    switch (t1) {
    case 0:
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimIdleState();
        }
        return zNPCStateResult::NotDone;
    case 1: {
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimIdleState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        zNPCStateResult tmp45;
        if (npcEve->WantToShoot() && CanShoot__7zNPCEveFv(npcEve)) {
            tmp45.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp45);
            return this->PushLaserDrawState();
        }
        if (npcEve->WantToShootHold()) {
            if (npcEve->CanShootHold()) {
                tmp45.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp45);
                return this->PushLaserDrawState();
            }
        }
        zNPCBase *t4 = this->GetNPCBase();
        zPlayer *t5 = ((zNPCEve *)t4)->GetAttachedPlayer();
        if (((zCommonPlayer *)t5)->GetSpeed() > 0) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushMoveState();
        }
        break;
    }
    case 2: {
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimMoveState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        zNPCStateResult tmp41;
        if (npcEve->WantToShoot() && CanShoot__7zNPCEveFv(npcEve)) {
            tmp41.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp41);
            return this->PushLaserDrawState();
        }
        if (npcEve->WantToShootHold()) {
            if (npcEve->CanShootHold()) {
                tmp41.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp41);
                return this->PushLaserDrawState();
            }
        }
        zNPCBase *t6 = this->GetNPCBase();
        zPlayer *t7 = ((zNPCEve *)t6)->GetAttachedPlayer();
        if (((zCommonPlayer *)t7)->GetSpeed() <= 0) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushIdleState();
        }
        break;
    }
    case 3:
    case 4:
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimMoveState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        return zNPCStateResult::NotDone;
    case 5:
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimLaserState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        return zNPCStateResult::NotDone;
    case 6: {
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimLaserState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        zNPCStateResult tmp33;
        if (npcEve->WantToShoot() && CanShoot__7zNPCEveFv(npcEve)) {
            tmp33.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp33);
            return this->PushLaserShootState();
        }
        zWallePlayer *wPlayer_3;
        zNPCStateResult tmp31;
        zNPCStateResult tmp32;
        if (npcEve->WantToShootHold()) {
            if (npcEve->CanShootHold()) {
                tmp33.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp33);
                return this->PushLaserShootState();
            }
            wPlayer_3 = (zWallePlayer *)npcEve->GetAttachedPlayer();
            float t8 = this->laserPutawayTimer;
            if (t8 < zNPCEveNS::LASER_PUTAWAY_TIME) {
                this->laserPutawayTimer += dt;
                if (this->laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME) {
                    this->laserPutawayTimer = 0.0f;
                    tmp32.data = zNPCStateResult::ControlForced.data;
                    this->PopCurChild(tmp32);
                    this->PushLaserPutawayState();
                }
            }
            if (wPlayer_3->GetSpeed() > 0) {
                tmp31.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp31);
                return this->PushLaserMoveState();
            }
            return zNPCStateResult::NotDone;
        }
        wPlayer_3 = (zWallePlayer *)npcEve->GetAttachedPlayer();
        float t9 = this->laserPutawayTimer;
        if (t9 < zNPCEveNS::LASER_PUTAWAY_TIME) {
            this->laserPutawayTimer += dt;
            if (this->laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME) {
                this->laserPutawayTimer = 0.0f;
                tmp32.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp32);
                this->PushLaserPutawayState();
            }
        }
        if (wPlayer_3->GetSpeed() > 0) {
            tmp31.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp31);
            return this->PushLaserMoveState();
        }
        return zNPCStateResult::NotDone;
    }
    case 7: {
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimLaserState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        zNPCStateResult tmp28;
        if (npcEve->WantToShoot() && CanShoot__7zNPCEveFv(npcEve)) {
            tmp28.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp28);
            return this->PushLaserShootMoveState();
        }
        zWallePlayer *wPlayer_4;
        zNPCStateResult tmp26;
        zNPCStateResult tmp27;
        if (npcEve->WantToShootHold()) {
            if (npcEve->CanShootHold()) {
                tmp28.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp28);
                return this->PushLaserShootMoveState();
            }
            wPlayer_4 = (zWallePlayer *)npcEve->GetAttachedPlayer();
            float t10 = this->laserPutawayTimer;
            if (t10 < zNPCEveNS::LASER_PUTAWAY_TIME) {
                this->laserPutawayTimer += dt;
                if (this->laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME) {
                    this->laserPutawayTimer = 0.0f;
                    tmp27.data = zNPCStateResult::ControlForced.data;
                    this->PopCurChild(tmp27);
                    this->PushLaserPutawayState();
                }
            }
            if (wPlayer_4->GetSpeed() <= 0) {
                tmp26.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp26);
                return this->PushLaserIdleState();
            }
            return zNPCStateResult::NotDone;
        }
        wPlayer_4 = (zWallePlayer *)npcEve->GetAttachedPlayer();
        float t11 = this->laserPutawayTimer;
        if (t11 < zNPCEveNS::LASER_PUTAWAY_TIME) {
            this->laserPutawayTimer += dt;
            if (this->laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME) {
                this->laserPutawayTimer = 0.0f;
                tmp27.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp27);
                this->PushLaserPutawayState();
            }
        }
        if (wPlayer_4->GetSpeed() <= 0) {
            tmp26.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp26);
            return this->PushLaserIdleState();
        }
        return zNPCStateResult::NotDone;
    }
    case 8:
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimLaserState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        return zNPCStateResult::NotDone;
    case 9:
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimLaserShootState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        return zNPCStateResult::NotDone;
    case 10:
        if (zNPCEveNS::USE_LOCKED_OFFSET) {
            this->CreateEveMotion(this->GetNPCBase(), dt, 1.0f, false, false);
        }
        if (this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushAimLaserState();
        }
        if (this->BeginStorkJumpCheck()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        return zNPCStateResult::NotDone;
    case 11:
        if (this->ForceEndStorkJump()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpLandState();
        }
        return zNPCStateResult::NotDone;
    case 12:
        if (this->ForceEndStorkJump()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpLandState();
        }
        if (npcEve->LandStorkJump()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpLandState();
        }
        if (npcEve->LandHardStorkJump()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpLandHardState();
        }
        if (npcEve->HitDropStorkJump()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpHitDropState();
        }
        return zNPCStateResult::NotDone;
    case 13:
    case 14:
    case 15:
        if (this->BeginStorkJumpCheck()) {
            this->EndStorkJump();
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushStorkJumpStartState();
        }
        return zNPCStateResult::NotDone;
    case 16: {
        zPlayer *t12 = npcEve->GetAttachedPlayer();
        if (!t12->IsCheating()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushIdleState();
        }
        break;
    }
    case 17:
        return zNPCStateResult::NotDone;
    case 18: {
        if (!this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushIdleState();
        }
        zNPCStateResult tmp11;
        if (npcEve->WantToShoot() && CanShoot__7zNPCEveFv(npcEve)) {
            tmp11.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp11);
            return this->PushAimLaserDrawState();
        }
        zNPCStateResult tmp10;
        if (npcEve->WantToShootHold()) {
            if (npcEve->CanShootHold()) {
                tmp11.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp11);
                return this->PushAimLaserDrawState();
            }
            zNPCBase *t13 = this->GetNPCBase();
            zPlayer *t14 = ((zNPCEve *)t13)->GetAttachedPlayer();
            if (((zCommonPlayer *)t14)->GetSpeed() > 0) {
                tmp10.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp10);
                return this->PushAimMoveState();
            }
            return zNPCStateResult::NotDone;
        }
        zNPCBase *t15 = this->GetNPCBase();
        zPlayer *t16 = ((zNPCEve *)t15)->GetAttachedPlayer();
        if (((zCommonPlayer *)t16)->GetSpeed() > 0) {
            tmp10.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp10);
            return this->PushAimMoveState();
        }
        return zNPCStateResult::NotDone;
    }
    case 19: {
        if (!this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushMoveState();
        }
        zNPCStateResult tmp8;
        if (npcEve->WantToShoot() && CanShoot__7zNPCEveFv(npcEve)) {
            tmp8.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp8);
            return this->PushAimLaserDrawState();
        }
        zNPCStateResult tmp7;
        if (npcEve->WantToShootHold()) {
            if (npcEve->CanShootHold()) {
                tmp8.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp8);
                return this->PushAimLaserDrawState();
            }
            zNPCBase *t17 = this->GetNPCBase();
            zPlayer *t18 = ((zNPCEve *)t17)->GetAttachedPlayer();
            if (((zCommonPlayer *)t18)->GetSpeed() <= 0) {
                tmp7.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp7);
                return this->PushAimIdleState();
            }
            return zNPCStateResult::NotDone;
        }
        zNPCBase *t19 = this->GetNPCBase();
        zPlayer *t20 = ((zNPCEve *)t19)->GetAttachedPlayer();
        if (((zCommonPlayer *)t20)->GetSpeed() <= 0) {
            tmp7.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp7);
            return this->PushAimIdleState();
        }
        return zNPCStateResult::NotDone;
    }
    case 20:
        if (!this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushLaserIdleState();
        }
        return zNPCStateResult::NotDone;
    case 21: {
        if (!this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushLaserIdleState();
        }
        zNPCStateResult tmp4;
        if (npcEve->WantToShoot() && CanShoot__7zNPCEveFv(npcEve)) {
            tmp4.data = zNPCStateResult::ControlForced.data;
            this->PopCurChild(tmp4);
            return this->PushAimLaserShootState();
        }
        zNPCStateResult tmp3;
        if (npcEve->WantToShootHold()) {
            if (npcEve->CanShootHold()) {
                tmp4.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp4);
                return this->PushAimLaserShootState();
            }
            npcEve->GetAttachedPlayer();
            float t21 = this->laserPutawayTimer;
            if (t21 < zNPCEveNS::LASER_PUTAWAY_TIME) {
                this->laserPutawayTimer += dt;
                if (this->laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME) {
                    this->laserPutawayTimer = 0.0f;
                    tmp3.data = zNPCStateResult::ControlForced.data;
                    this->PopCurChild(tmp3);
                    this->PushAimLaserPutawayState();
                }
            }
            return zNPCStateResult::NotDone;
        }
        npcEve->GetAttachedPlayer();
        float t22 = this->laserPutawayTimer;
        if (t22 < zNPCEveNS::LASER_PUTAWAY_TIME) {
            this->laserPutawayTimer += dt;
            if (this->laserPutawayTimer > zNPCEveNS::LASER_PUTAWAY_TIME) {
                this->laserPutawayTimer = 0.0f;
                tmp3.data = zNPCStateResult::ControlForced.data;
                this->PopCurChild(tmp3);
                this->PushAimLaserPutawayState();
            }
        }
        return zNPCStateResult::NotDone;
    }
    case 22:
        if (!this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushLaserIdleState();
        }
        return zNPCStateResult::NotDone;
    case 23:
        if (!this->IsAiming()) {
            this->PopCurChild(zNPCStateResult::ControlForced);
            return this->PushIdleState();
        }
        return zNPCStateResult::NotDone;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x8010BB30, size 0x224, line 2137. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::ChildDone(zNPCState *a0, int childStateID, zNPCStateResult a2) {
    if (__eq__15zNPCStateResultCFRC15zNPCStateResult(&a2, &zNPCStateResult::ControlForced)) {
        return zNPCStateResult::NotDone;
    }
    switch (childStateID) {
    case 0:
        return this->PushIdleState();
    case 1:
        return zNPCStateResult::NotDone;
    case 2:
        return this->PushIdleState();
    case 3:
        return this->PushIdleState();
    case 4:
        return this->PushLaserIdleState();
    case 5:
        return this->PushLaserShootState();
    case 6:
        return zNPCStateResult::NotDone;
    case 7:
        return this->PushLaserIdleState();
    case 8:
    case 9: {
        zNPCBase *t1 = this->GetNPCBase();
        zNPCEve *npcEve = (zNPCEve *)t1;
        if (((zNPCEve *)t1)->WantToShoot() && CanShoot__7zNPCEveFv(npcEve)) {
            zPlayer *t2 = npcEve->GetAttachedPlayer();
            if (((zCommonPlayer *)t2)->GetSpeed() > 0) {
                return this->PushLaserShootMoveState();
            }
            return this->PushLaserShootState();
        }
        if (npcEve->WantToShootHold()) {
            if (npcEve->CanShootHold()) {
                zPlayer *t3 = npcEve->GetAttachedPlayer();
                if (((zCommonPlayer *)t3)->GetSpeed() > 0) {
                    return this->PushLaserShootMoveState();
                }
                return this->PushLaserShootState();
            }
            this->laserPutawayTimer = 0.0f;
            return this->PushLaserIdleState();
        }
        this->laserPutawayTimer = 0.0f;
        return this->PushLaserIdleState();
    }
    case 10:
        return this->PushIdleState();
    case 11:
        return this->PushStorkJumpActiveState();
    case 12:
        return zNPCStateResult::NotDone;
    case 13:
    case 14:
    case 15:
        this->EndStorkJump();
        return this->PushIdleState();
    case 16:
        return this->PushIdleState();
    case 17:
        return this->PushIdleState();
    case 18:
    case 19:
        return zNPCStateResult::NotDone;
    case 20:
        return this->PushAimLaserShootState();
    case 21:
        return zNPCStateResult::NotDone;
    case 22: {
        zNPCBase *t4 = this->GetNPCBase();
        if (!((zNPCEve *)t4)->WantToShoot()) {
            this->laserPutawayTimer = 0.0f;
            return this->PushAimLaserState();
        }
        return this->PushAimLaserShootState();
    }
    case 23:
        return this->PushAimIdleState();
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x8010BD60, size 0x194, line 2307. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::EventProc(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 == 0xaff855da) {
        zNPCBase *t1 = this->npcBase;
        ((zNPCEve *)t1)->laserFilterList[0] = t1->npcEntity->pPhantomObject;
        ((zNPCEve *)t1)->laserFilterList[1] = ((zNPCEve *)t1)->attachedPlayer->pPhantomObject;
        int v2;
        zNPCBase *v3;
        for (v2 = 0, v3 = t1; v2 < 8; v3 = (zNPCBase *)((char *)v3 + 0x380), v2++) {
            ((zNPCEve *)v3)->laser[0].SetTargetFilterList((hkBaseObject **)((char *)t1 + 0x1d58), 2);
            zPlayer *t2 = ((zNPCEve *)t1)->attachedPlayer;
            if (((zNPCEve *)v3)->laser[0].filterListSize < 4) {
                int t3 = ((zNPCEve *)v3)->laser[0].filterListSize + 1;
                *(zPlayer **)((char *)v3 + ((zNPCEve *)v3)->laser[0].filterListSize * 4 + 0x15c) = t2;
                ((zNPCEve *)v3)->laser[0].filterListSize = t3;
            }
            zNPCEntity *t4 = t1->npcEntity;
            if (((zNPCEve *)v3)->laser[0].filterListSize < 4) {
                int t5 = ((zNPCEve *)v3)->laser[0].filterListSize + 1;
                *(zNPCEntity **)((char *)v3 + ((zNPCEve *)v3)->laser[0].filterListSize * 4 + 0x15c) = t4;
                ((zNPCEve *)v3)->laser[0].filterListSize = t5;
            }
            ((zNPCEve *)v3)->laser[1].SetTargetFilterList((hkBaseObject **)((char *)t1 + 0x1d58), 2);
            zPlayer *t6 = ((zNPCEve *)t1)->attachedPlayer;
            if (((zNPCEve *)v3)->laser[1].filterListSize < 4) {
                int t7 = ((zNPCEve *)v3)->laser[1].filterListSize + 1;
                *(zPlayer **)((char *)((char *)v3 + 0x1c0) + ((zNPCEve *)v3)->laser[1].filterListSize * 4 + 0x15c) = t6;
                ((zNPCEve *)v3)->laser[1].filterListSize = t7;
            }
            zNPCEntity *t8 = t1->npcEntity;
            if (((zNPCEve *)v3)->laser[1].filterListSize < 4) {
                int t9 = ((zNPCEve *)v3)->laser[1].filterListSize + 1;
                *(zNPCEntity **)((char *)((char *)v3 + 0x1c0) + ((zNPCEve *)v3)->laser[1].filterListSize * 4 + 0x15c) = t8;
                ((zNPCEve *)v3)->laser[1].filterListSize = t9;
            }
        }
    }
    zNPCState *t10 = this->child;
    if (!t10) {
        return zNPCStateResult::NotDone;
    }
    zNPCStateResult t11 = t10->EventProc(a0, a1, a2, a3);
    if (t11.data < 0) {
        return this->PopChild(this->child, t11);
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x8010BF00, size 0x34, line 2333
zNPCStateResult zNPCEveMainState::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    if (a0.hitSource == 5) {
        return zNPCStateResult::NotDone;
    }
    return this->HandleDamage(a0.from);
}

#ifdef NON_MATCHING
// 0x8010BF40, size 0xA58, line 2342. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::HandleDamage(xBase *hitBase) {
    switch (this->GetCurChildID()) {
    case 0:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
        return zNPCStateResult::NotDone;
    case 1:
    case 2:
    case 10: {
        int t1 = zNPCStateResult::ControlForced.data;
        this->PopChild(this->GetCurChildState(), zNPCStateResult::ControlForced);
        void *t2 = zNPCManager::factory.AllocMem(1100, (eFactoryMemType)1);
        void *v5 = t2;
        if (!t2) {
            v5 = 0;
        } else if (t2) {
            *(int *)((char *)t2 + 0x8) = 0;
            *(unsigned char *)((char *)t2 + 0x14) = 0;
            *(int *)((char *)t2 + 0x10) = (int)__vt__16zNPCMoveToAction;
            *(int *)((char *)t2 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t2 + 0x30) = 0;
            *(int *)((char *)t2 + 0x18) = 0;
            *(int *)((char *)t2 + 0x1c) = 0;
            *(int *)((char *)t2 + 0x20) = 1;
            *(float *)((char *)t2 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t2 + 0x38) |= 224;
            *(int *)((char *)t2 + 0x40) = (int)__vt__25zNPCSteeringMoveToControl;
            *(float *)((char *)t2 + 0x44) = xVec3::m_UnitAxisZ.x;
            *(float *)((char *)t2 + 0x48) = xVec3::m_UnitAxisZ.y;
            *(float *)((char *)t2 + 0x4c) = xVec3::m_UnitAxisZ.z;
            *(float *)((char *)t2 + 0x50) = 5.0f;
            *(float *)((char *)t2 + 0x54) = 0.5f;
            *(float *)((char *)t2 + 0x58) = 10.0f;
            *(unsigned char *)((char *)t2 + 0x5c) = 1;
            *(float *)((char *)t2 + 0x60) = 24.0f;
            *(float *)((char *)t2 + 0x64) = 1.0f;
            *(float *)((char *)t2 + 0x68) = 0.0f;
            *(unsigned char *)((char *)t2 + 0x6c) = 1;
            *(int *)((char *)t2 + 0x7c) = 0;
            *(float *)((char *)t2 + 0x19c) = 1.0f;
            *(float *)((char *)t2 + 0x1a0) = 1.0f;
            *(float *)((char *)t2 + 0x1a4) = 1.0f;
            *(int *)((char *)t2 + 0x1a8) = 1;
            __ct__16zWallNetPositionFv((void *)((char *)t2 + 0x1c8));
            __ct__16zWallNetPositionFv((void *)((char *)t2 + 0x1dc));
            *(unsigned char *)((char *)t2 + 0x1f2) = 0;
            *(int *)((char *)v5 + 0x1b4) = 0;
            *(float *)((char *)v5 + 0x1ac) = 16.0f;
            *(float *)((char *)v5 + 0x19c) = 16.0f;
            *(float *)((char *)v5 + 0x1a0) = 16.0f;
            *(float *)((char *)v5 + 0x1a4) = 16.0f;
            *(int *)((char *)v5 + 0x1a8) = 1;
            *(unsigned char *)((char *)v5 + 0x5c) = 0;
            *(float *)((char *)v5 + 0x1b0) = 0.010000001f;
            ((zPIDController3 *)((char *)v5 + 0x80))->Reset(2.5f, 2.0f, 1.0f);
            *(int *)((char *)v5 + 0x1f4) = 0;
            *(float *)((char *)v5 + 0x200) = 0.2f;
            *(float *)((char *)v5 + 0x204) = 0.0f;
            *(unsigned char *)((char *)v5 + 0x210) = 0;
            *(unsigned char *)((char *)v5 + 0x211) = 1;
            *(float *)((char *)v5 + 0x214) = -1.0f;
            *(float *)((char *)v5 + 0x218) = 0.1f;
            *(float *)((char *)v5 + 0x21c) = 2.0f;
            *(float *)((char *)v5 + 0x220) = 20.0f;
            *(float *)((char *)v5 + 0x224) = 1.0f;
            *(const char **)((char *)v5 + 0x1f4) = zNPCMoveToAction___ct();
            *(int *)((char *)v5 + 0x1f8) = xStrHash(zNPCMoveToAction___ct());
            *(float *)((char *)v5 + 0x200) = 0.2f;
            *(float *)((char *)v5 + 0x204) = 0.0f;
            *(int *)((char *)v5 + 0x1fc) = 0;
            *(unsigned char *)((char *)v5 + 0x22c) = 1;
            *(float *)((char *)v5 + 0x228) = 1.0f;
            *(int *)((char *)v5 + 0x1b4) = 1;
            *(int *)((char *)v5 + 0x10) = (int)__vt__23zNPCFollowPlayerControl;
            *(int *)((char *)v5 + 0x258) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)v5 + 0x248) = 0;
            *(int *)((char *)v5 + 0x230) = 0;
            *(int *)((char *)v5 + 0x234) = 0;
            *(int *)((char *)v5 + 0x238) = 1;
            *(float *)((char *)v5 + 0x24c) = 8.0f;
            *(unsigned char *)((char *)v5 + 0x250) |= 224;
            *(int *)((char *)v5 + 0x258) = (int)__vt__25zNPCSteeringMoveToControl;
            *(float *)((char *)v5 + 0x25c) = xVec3::m_UnitAxisZ.x;
            *(float *)((char *)v5 + 0x260) = xVec3::m_UnitAxisZ.y;
            *(float *)((char *)v5 + 0x264) = xVec3::m_UnitAxisZ.z;
            *(float *)((char *)v5 + 0x268) = 5.0f;
            *(float *)((char *)v5 + 0x26c) = 0.5f;
            *(float *)((char *)v5 + 0x270) = 10.0f;
            *(unsigned char *)((char *)v5 + 0x274) = 1;
            *(float *)((char *)v5 + 0x278) = 24.0f;
            *(float *)((char *)v5 + 0x27c) = 1.0f;
            *(float *)((char *)v5 + 0x280) = 0.0f;
            *(unsigned char *)((char *)v5 + 0x284) = 1;
            *(int *)((char *)v5 + 0x294) = 0;
            *(float *)((char *)v5 + 0x3b4) = 1.0f;
            *(float *)((char *)v5 + 0x3b8) = 1.0f;
            *(float *)((char *)v5 + 0x3bc) = 1.0f;
            *(int *)((char *)v5 + 0x3c0) = 1;
            __ct__16zWallNetPositionFv((void *)((char *)v5 + 0x3e0));
            __ct__16zWallNetPositionFv((void *)((char *)v5 + 0x3f4));
            *(unsigned char *)((char *)v5 + 0x40a) = 0;
            *(int *)((char *)v5 + 0x3cc) = 0;
            *(float *)((char *)v5 + 0x3c4) = 16.0f;
            *(float *)((char *)v5 + 0x3b4) = 16.0f;
            *(float *)((char *)v5 + 0x3b8) = 16.0f;
            *(float *)((char *)v5 + 0x3bc) = 16.0f;
            *(int *)((char *)v5 + 0x3c0) = 1;
            *(unsigned char *)((char *)v5 + 0x274) = 0;
            *(float *)((char *)v5 + 0x3c8) = 0.010000001f;
            ((zPIDController3 *)((char *)v5 + 0x298))->Reset(2.5f, 2.0f, 1.0f);
            *(int *)((char *)v5 + 0x258) = (int)__vt__31zNPCSteeringFollowPlayerControl;
            *(float *)((char *)v5 + 0x410) = 15.0f;
            *(float *)((char *)v5 + 0x414) = 24.0f;
            *(float *)((char *)v5 + 0x418) = 0.5f;
            *(float *)((char *)v5 + 0x41c) = 0.0f;
            *(float *)((char *)v5 + 0x420) = 0.6f;
            *(unsigned char *)((char *)v5 + 0x424) = 0;
            *(int *)((char *)v5 + 0x3cc) = 0;
            *(float *)((char *)v5 + 0x3c4) = 16.0f;
            *(float *)((char *)v5 + 0x3b4) = 16.0f;
            *(float *)((char *)v5 + 0x3b8) = 16.0f;
            *(float *)((char *)v5 + 0x3bc) = 16.0f;
            *(int *)((char *)v5 + 0x3c0) = 1;
            *(unsigned char *)((char *)v5 + 0x274) = 0;
            *(float *)((char *)v5 + 0x3c8) = 0.010000001f;
            ((zPIDController3 *)((char *)v5 + 0x298))->Reset(2.5f, 2.0f, 1.0f);
            *(int *)((char *)v5 + 0x40c) = 0;
            *(unsigned char *)((char *)v5 + 0x424) = 0;
            *(int *)((char *)v5 + 0x428) = 0;
            *(unsigned char *)((char *)v5 + 0x42c) = 1;
            *(float *)((char *)v5 + 0x430) = 30.0f;
            float v6 = 0.5235988f;
            *(float *)((char *)v5 + 0x434) = 1.0f;
            *(float *)((char *)v5 + 0x438) = 1.8f;
            *(float *)((char *)v5 + 0x43c) = 1.2f;
            *(float *)((char *)v5 + 0x440) = v6;
            *(float *)((char *)v5 + 0x444) = 0.6981317f;
            *(unsigned char *)((char *)v5 + 0x448) = 1;
            *(unsigned char *)((char *)v5 + 0x449) = 1;
            *(int *)((char *)v5 + 0x10) = (int)__vt__18zNPCEveDamageState;
        }
        ((VObj_10_3_663C *)v5)->f3();
        zNPCEveMainState::HitDirection tmp3;
        this->FindHitDirection(tmp3, hitBase);
        switch (tmp3) {
        case (zNPCEveMainState::HitDirection)1:
            *(const char **)((char *)v5 + 0x1f4) = "DAMAGE_BACK";
            *(int *)((char *)v5 + 0x1f8) = xStrHash("DAMAGE_BACK");
            *(float *)((char *)v5 + 0x200) = 0.2f;
            *(float *)((char *)v5 + 0x204) = 0.0f;
            *(int *)((char *)v5 + 0x1fc) = 0;
            break;
        case (zNPCEveMainState::HitDirection)2:
            *(const char **)((char *)v5 + 0x1f4) = "DAMAGE_LEFT";
            *(int *)((char *)v5 + 0x1f8) = xStrHash("DAMAGE_LEFT");
            *(float *)((char *)v5 + 0x200) = 0.2f;
            *(float *)((char *)v5 + 0x204) = 0.0f;
            *(int *)((char *)v5 + 0x1fc) = 0;
            break;
        case (zNPCEveMainState::HitDirection)3:
            *(const char **)((char *)v5 + 0x1f4) = "DAMAGE_RIGHT";
            *(int *)((char *)v5 + 0x1f8) = xStrHash("DAMAGE_RIGHT");
            *(float *)((char *)v5 + 0x200) = 0.2f;
            *(float *)((char *)v5 + 0x204) = 0.0f;
            *(int *)((char *)v5 + 0x1fc) = 0;
            break;
        default:
            *(const char **)((char *)v5 + 0x1f4) = "DAMAGE_FRONT";
            *(int *)((char *)v5 + 0x1f8) = xStrHash("DAMAGE_FRONT");
            *(float *)((char *)v5 + 0x200) = 0.2f;
            *(float *)((char *)v5 + 0x204) = 0.0f;
            *(int *)((char *)v5 + 0x1fc) = 0;
            break;
        }
        return this->PushChild((zNPCState *)v5, 3);
    }
    case 5:
    case 6:
    case 7:
    case 8:
    case 9: {
        int t3 = zNPCStateResult::ControlForced.data;
        this->PopChild(this->GetCurChildState(), zNPCStateResult::ControlForced);
        void *t4 = zNPCManager::factory.AllocMem(1100, (eFactoryMemType)1);
        void *v7 = t4;
        if (!t4) {
            v7 = 0;
        } else if (t4) {
            *(int *)((char *)t4 + 0x8) = 0;
            *(unsigned char *)((char *)t4 + 0x14) = 0;
            *(int *)((char *)t4 + 0x10) = (int)__vt__16zNPCMoveToAction;
            *(int *)((char *)t4 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t4 + 0x30) = 0;
            *(int *)((char *)t4 + 0x18) = 0;
            *(int *)((char *)t4 + 0x1c) = 0;
            *(int *)((char *)t4 + 0x20) = 1;
            *(float *)((char *)t4 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t4 + 0x38) |= 224;
            *(int *)((char *)t4 + 0x40) = (int)__vt__25zNPCSteeringMoveToControl;
            *(float *)((char *)t4 + 0x44) = xVec3::m_UnitAxisZ.x;
            *(float *)((char *)t4 + 0x48) = xVec3::m_UnitAxisZ.y;
            *(float *)((char *)t4 + 0x4c) = xVec3::m_UnitAxisZ.z;
            *(float *)((char *)t4 + 0x50) = 5.0f;
            *(float *)((char *)t4 + 0x54) = 0.5f;
            *(float *)((char *)t4 + 0x58) = 10.0f;
            *(unsigned char *)((char *)t4 + 0x5c) = 1;
            *(float *)((char *)t4 + 0x60) = 24.0f;
            *(float *)((char *)t4 + 0x64) = 1.0f;
            *(float *)((char *)t4 + 0x68) = 0.0f;
            *(unsigned char *)((char *)t4 + 0x6c) = 1;
            *(int *)((char *)t4 + 0x7c) = 0;
            *(float *)((char *)t4 + 0x19c) = 1.0f;
            *(float *)((char *)t4 + 0x1a0) = 1.0f;
            *(float *)((char *)t4 + 0x1a4) = 1.0f;
            *(int *)((char *)t4 + 0x1a8) = 1;
            __ct__16zWallNetPositionFv((void *)((char *)t4 + 0x1c8));
            __ct__16zWallNetPositionFv((void *)((char *)t4 + 0x1dc));
            *(unsigned char *)((char *)t4 + 0x1f2) = 0;
            *(int *)((char *)v7 + 0x1b4) = 0;
            *(float *)((char *)v7 + 0x1ac) = 16.0f;
            *(float *)((char *)v7 + 0x19c) = 16.0f;
            *(float *)((char *)v7 + 0x1a0) = 16.0f;
            *(float *)((char *)v7 + 0x1a4) = 16.0f;
            *(int *)((char *)v7 + 0x1a8) = 1;
            *(unsigned char *)((char *)v7 + 0x5c) = 0;
            *(float *)((char *)v7 + 0x1b0) = 0.010000001f;
            ((zPIDController3 *)((char *)v7 + 0x80))->Reset(2.5f, 2.0f, 1.0f);
            *(int *)((char *)v7 + 0x1f4) = 0;
            *(float *)((char *)v7 + 0x200) = 0.2f;
            *(float *)((char *)v7 + 0x204) = 0.0f;
            *(unsigned char *)((char *)v7 + 0x210) = 0;
            *(unsigned char *)((char *)v7 + 0x211) = 1;
            *(float *)((char *)v7 + 0x214) = -1.0f;
            *(float *)((char *)v7 + 0x218) = 0.1f;
            *(float *)((char *)v7 + 0x21c) = 2.0f;
            *(float *)((char *)v7 + 0x220) = 20.0f;
            *(float *)((char *)v7 + 0x224) = 1.0f;
            *(const char **)((char *)v7 + 0x1f4) = zNPCMoveToAction___ct();
            *(int *)((char *)v7 + 0x1f8) = xStrHash(zNPCMoveToAction___ct());
            *(float *)((char *)v7 + 0x200) = 0.2f;
            *(float *)((char *)v7 + 0x204) = 0.0f;
            *(int *)((char *)v7 + 0x1fc) = 0;
            *(unsigned char *)((char *)v7 + 0x22c) = 1;
            *(float *)((char *)v7 + 0x228) = 1.0f;
            *(int *)((char *)v7 + 0x1b4) = 1;
            *(int *)((char *)v7 + 0x10) = (int)__vt__23zNPCFollowPlayerControl;
            *(int *)((char *)v7 + 0x258) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)v7 + 0x248) = 0;
            *(int *)((char *)v7 + 0x230) = 0;
            *(int *)((char *)v7 + 0x234) = 0;
            *(int *)((char *)v7 + 0x238) = 1;
            *(float *)((char *)v7 + 0x24c) = 8.0f;
            *(unsigned char *)((char *)v7 + 0x250) |= 224;
            *(int *)((char *)v7 + 0x258) = (int)__vt__25zNPCSteeringMoveToControl;
            *(float *)((char *)v7 + 0x25c) = xVec3::m_UnitAxisZ.x;
            *(float *)((char *)v7 + 0x260) = xVec3::m_UnitAxisZ.y;
            *(float *)((char *)v7 + 0x264) = xVec3::m_UnitAxisZ.z;
            *(float *)((char *)v7 + 0x268) = 5.0f;
            *(float *)((char *)v7 + 0x26c) = 0.5f;
            *(float *)((char *)v7 + 0x270) = 10.0f;
            *(unsigned char *)((char *)v7 + 0x274) = 1;
            *(float *)((char *)v7 + 0x278) = 24.0f;
            *(float *)((char *)v7 + 0x27c) = 1.0f;
            *(float *)((char *)v7 + 0x280) = 0.0f;
            *(unsigned char *)((char *)v7 + 0x284) = 1;
            *(int *)((char *)v7 + 0x294) = 0;
            *(float *)((char *)v7 + 0x3b4) = 1.0f;
            *(float *)((char *)v7 + 0x3b8) = 1.0f;
            *(float *)((char *)v7 + 0x3bc) = 1.0f;
            *(int *)((char *)v7 + 0x3c0) = 1;
            __ct__16zWallNetPositionFv((void *)((char *)v7 + 0x3e0));
            __ct__16zWallNetPositionFv((void *)((char *)v7 + 0x3f4));
            *(unsigned char *)((char *)v7 + 0x40a) = 0;
            *(int *)((char *)v7 + 0x3cc) = 0;
            *(float *)((char *)v7 + 0x3c4) = 16.0f;
            *(float *)((char *)v7 + 0x3b4) = 16.0f;
            *(float *)((char *)v7 + 0x3b8) = 16.0f;
            *(float *)((char *)v7 + 0x3bc) = 16.0f;
            *(int *)((char *)v7 + 0x3c0) = 1;
            *(unsigned char *)((char *)v7 + 0x274) = 0;
            *(float *)((char *)v7 + 0x3c8) = 0.010000001f;
            ((zPIDController3 *)((char *)v7 + 0x298))->Reset(2.5f, 2.0f, 1.0f);
            *(int *)((char *)v7 + 0x258) = (int)__vt__31zNPCSteeringFollowPlayerControl;
            *(float *)((char *)v7 + 0x410) = 15.0f;
            *(float *)((char *)v7 + 0x414) = 24.0f;
            *(float *)((char *)v7 + 0x418) = 0.5f;
            *(float *)((char *)v7 + 0x41c) = 0.0f;
            *(float *)((char *)v7 + 0x420) = 0.6f;
            *(unsigned char *)((char *)v7 + 0x424) = 0;
            *(int *)((char *)v7 + 0x3cc) = 0;
            *(float *)((char *)v7 + 0x3c4) = 16.0f;
            *(float *)((char *)v7 + 0x3b4) = 16.0f;
            *(float *)((char *)v7 + 0x3b8) = 16.0f;
            *(float *)((char *)v7 + 0x3bc) = 16.0f;
            *(int *)((char *)v7 + 0x3c0) = 1;
            *(unsigned char *)((char *)v7 + 0x274) = 0;
            *(float *)((char *)v7 + 0x3c8) = 0.010000001f;
            ((zPIDController3 *)((char *)v7 + 0x298))->Reset(2.5f, 2.0f, 1.0f);
            *(int *)((char *)v7 + 0x40c) = 0;
            *(unsigned char *)((char *)v7 + 0x424) = 0;
            *(int *)((char *)v7 + 0x428) = 0;
            *(unsigned char *)((char *)v7 + 0x42c) = 1;
            *(float *)((char *)v7 + 0x430) = 30.0f;
            float v8 = 0.5235988f;
            *(float *)((char *)v7 + 0x434) = 1.0f;
            *(float *)((char *)v7 + 0x438) = 1.8f;
            *(float *)((char *)v7 + 0x43c) = 1.2f;
            *(float *)((char *)v7 + 0x440) = v8;
            *(float *)((char *)v7 + 0x444) = 0.6981317f;
            *(unsigned char *)((char *)v7 + 0x448) = 1;
            *(unsigned char *)((char *)v7 + 0x449) = 1;
            *(int *)((char *)v7 + 0x10) = (int)__vt__18zNPCEveDamageState;
        }
        ((VObj_10_3_663C *)v7)->f3();
        zNPCEveMainState::HitDirection tmp1;
        this->FindHitDirection(tmp1, hitBase);
        switch (tmp1) {
        case (zNPCEveMainState::HitDirection)1:
            *(const char **)((char *)v7 + 0x1f4) = "DAMAGE_LASER_BACK";
            *(int *)((char *)v7 + 0x1f8) = xStrHash("DAMAGE_LASER_BACK");
            *(float *)((char *)v7 + 0x200) = 0.2f;
            *(float *)((char *)v7 + 0x204) = 0.0f;
            *(int *)((char *)v7 + 0x1fc) = 0;
            break;
        case (zNPCEveMainState::HitDirection)2:
            *(const char **)((char *)v7 + 0x1f4) = "DAMAGE_LASER_LEFT";
            *(int *)((char *)v7 + 0x1f8) = xStrHash("DAMAGE_LASER_LEFT");
            *(float *)((char *)v7 + 0x200) = 0.2f;
            *(float *)((char *)v7 + 0x204) = 0.0f;
            *(int *)((char *)v7 + 0x1fc) = 0;
            break;
        case (zNPCEveMainState::HitDirection)3:
            *(const char **)((char *)v7 + 0x1f4) = "DAMAGE_LASER_RIGHT";
            *(int *)((char *)v7 + 0x1f8) = xStrHash("DAMAGE_LASER_RIGHT");
            *(float *)((char *)v7 + 0x200) = 0.2f;
            *(float *)((char *)v7 + 0x204) = 0.0f;
            *(int *)((char *)v7 + 0x1fc) = 0;
            break;
        default:
            *(const char **)((char *)v7 + 0x1f4) = "DAMAGE_LASER_FRONT";
            *(int *)((char *)v7 + 0x1f8) = xStrHash("DAMAGE_LASER_FRONT");
            *(float *)((char *)v7 + 0x200) = 0.2f;
            *(float *)((char *)v7 + 0x204) = 0.0f;
            *(int *)((char *)v7 + 0x1fc) = 0;
            break;
        }
        return this->PushChild((zNPCState *)v7, 4);
    }
    case 3:
    case 4:
        return zNPCStateResult::NotDone;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x8010C9A0, size 0x258, line 2408. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::PushIdleState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(92, (eFactoryMemType)1);
        void *v1;
        if (!t1) {
            v1 = 0;
        } else {
            v1 = t1;
            if (t1) {
                *(int *)((char *)t1 + 0x8) = 0;
                *(int *)((char *)t1 + 0x10) = (int)__vt__25zNPCIdleWithFidgetControl;
            }
        }
        ((VObj_10_3_663C *)v1)->f3();
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x20) = 4;
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x30) = xStrHash("IDLE_ACTIVE");
        *(float *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x40) = 0.2f;
        (*(int *)((char *)v1 + 0x50))++;
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x20) = 4;
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x30) = xStrHash("FIDGET_COMMON");
        *(float *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x40) = 0.2f;
        (*(int *)((char *)v1 + 0x50))++;
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x20) = 4;
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x30) = xStrHash("FIDGET_RARE");
        *(float *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x40) = 0.2f;
        (*(int *)((char *)v1 + 0x50))++;
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 1);
        return t2;
    }
    void *t3 = zNPCManager::factory.AllocMem(552, (eFactoryMemType)1);
    void *v2;
    if (!t3) {
        v2 = 0;
    } else {
        v2 = t3;
        if (t3) {
            *(int *)((char *)t3 + 0x8) = 0;
            *(int *)((char *)t3 + 0x10) = (int)__vt__36zNPCEveFollowPlayerWithFidgetControl;
        }
    }
    ((VObj_10_3_663C *)v2)->f3();
    zNPCBase *t4 = this->npcBase;
    int t5 = *(int *)((char *)v2 + 0x1c);
    *(zPlayer **)((char *)t5 + 0x428) = ((zNPCEve *)t4)->attachedPlayer;
    *(zPlayer **)((char *)((VObj_10_13_005A *)t5)->f13() + 0x1dc) = ((zNPCEve *)t4)->attachedPlayer;
    float t6 = zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    *(float *)((char *)*(int *)((char *)v2 + 0x1c) + 0x444) = 0.017453292f * t6;
    *(float *)((char *)*(int *)((char *)v2 + 0x1c) + 0x440) = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCStateResult t7 = this->PushChild((zNPCState *)v2, 1);
    return t7;
}
#endif

// 0x8010CC00, size 0x248, line 2431
zNPCStateResult zNPCEveMainState::PushMoveState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(108, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__14zNPCIdleAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(float *)((char *)t1 + 0x68) = -1.0f;
            *(const char **)((char *)t1 + 0x48) = zNPCIdleAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCIdleAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("MOVE", 0.2f, 0.0f);
        *(float *)((char *)v1 + 0x5c) = 3.1415927f;
        *(float *)((char *)v1 + 0x60) = 0.62831855f;
        *(unsigned char *)((char *)v1 + 0x64) = 1;
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 2);
        return t2;
    }
    this->followPlayerControl->actionAnim.Init("MOVE", 0.2f, 0.0f);
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    t3->actionAnim.leanMaxAngle = 3.1415927f;
    t3->actionAnim.leanMinAngle = 0.62831855f;
    t3->actionAnim.usingLean = true;
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t4 = this->followPlayerControl;
    zNPCStateResult t5 = this->PushChild(t4, 2);
    return t5;
}

// 0x8010CE50, size 0x218, line 2508
zNPCStateResult zNPCEveMainState::PushLaserDrawState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("LASER_DRAW", 0.2f, 0.0f);
        this->laserPutawayTimer = 0.0f;
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 5);
        return t2;
    }
    this->laserPutawayTimer = 0.0f;
    this->followPlayerControl->actionAnim.Init("LASER_DRAW", 0.2f, 0.0f);
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    zNPCStateResult t4 = this->PushChild(t3, 5);
    return t4;
}

// 0x8010D070, size 0x214, line 2539
zNPCStateResult zNPCEveMainState::PushLaserIdleState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(108, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__14zNPCIdleAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(float *)((char *)t1 + 0x68) = -1.0f;
            *(const char **)((char *)t1 + 0x48) = zNPCIdleAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCIdleAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("LASER_IDLE", 0.2f, 0.0f);
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 6);
        return t2;
    }
    this->followPlayerControl->actionAnim.Init("LASER_IDLE", 0.2f, 0.0f);
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    zNPCStateResult t4 = this->PushChild(t3, 6);
    return t4;
}

// 0x8010D290, size 0x248, line 2564
zNPCStateResult zNPCEveMainState::PushLaserMoveState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(108, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__14zNPCIdleAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(float *)((char *)t1 + 0x68) = -1.0f;
            *(const char **)((char *)t1 + 0x48) = zNPCIdleAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCIdleAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("LASER_MOVE", 0.2f, 0.0f);
        *(float *)((char *)v1 + 0x5c) = 3.1415927f;
        *(float *)((char *)v1 + 0x60) = 0.62831855f;
        *(unsigned char *)((char *)v1 + 0x64) = 1;
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 7);
        return t2;
    }
    this->followPlayerControl->actionAnim.Init("LASER_MOVE", 0.2f, 0.0f);
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    t3->actionAnim.leanMaxAngle = 3.1415927f;
    t3->actionAnim.leanMinAngle = 0.62831855f;
    t3->actionAnim.usingLean = true;
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t4 = this->followPlayerControl;
    zNPCStateResult t5 = this->PushChild(t4, 7);
    return t5;
}

// 0x8010D4E0, size 0x21C, line 2592
zNPCStateResult zNPCEveMainState::PushLaserShootState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("LASER_SHOOT", 0.2f, 0.0f);
        ((zNPCEve *)this->npcBase)->ShootLaser();
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 8);
        return t2;
    }
    ((zNPCEve *)this->npcBase)->ShootLaser();
    this->followPlayerControl->actionAnim.Init("LASER_SHOOT", 0.2f, 0.0f);
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    zNPCStateResult t4 = this->PushChild(t3, 8);
    return t4;
}

// 0x8010D700, size 0x234, line 2624
zNPCStateResult zNPCEveMainState::PushLaserShootMoveState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("LASER_SHOOT_MOVE", 0.2f, 0.0f);
        *(float *)((char *)v1 + 0x5c) = 3.1415927f;
        *(float *)((char *)v1 + 0x60) = 0.62831855f;
        *(unsigned char *)((char *)v1 + 0x64) = 1;
        ((zNPCEve *)this->npcBase)->ShootLaser();
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 9);
        return t2;
    }
    ((zNPCEve *)this->npcBase)->ShootLaser();
    this->followPlayerControl->actionAnim.Init("LASER_SHOOT_MOVE", 0.2f, 0.0f);
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    zNPCStateResult t4 = this->PushChild(t3, 9);
    return t4;
}

// 0x8010D940, size 0x20C, line 2655
zNPCStateResult zNPCEveMainState::PushLaserPutawayState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("LASER_PUTAWAY", 0.2f, 0.0f);
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 10);
        return t2;
    }
    this->followPlayerControl->actionAnim.Init("LASER_PUTAWAY", 0.2f, 0.0f);
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    zNPCStateResult t4 = this->PushChild(t3, 10);
    return t4;
}

// 0x8010DB50, size 0x234, line 2680
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpStartState()
//   locals: zNPCEve *npcEve; hkpShapePhantom *shapePhantom; hkpPropertyValue prop

// 0x8010DD90, size 0x1A0, line 2723
zNPCStateResult zNPCEveMainState::PushStorkJumpActiveState() {
    void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
        *(int *)((char *)v1 + 0x10) = (int)__vt__25zNPCEveStorkJumpIdleState;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x48) = "STORKJUMP_ACTIVE";
    *(int *)((char *)v1 + 0x4c) = xStrHash("STORKJUMP_ACTIVE");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    *(float *)((char *)v1 + 0x5c) = 3.1415927f;
    *(float *)((char *)v1 + 0x60) = 0.62831855f;
    *(unsigned char *)((char *)v1 + 0x64) = 1;
    return this->PushChild((zNPCState *)v1, 12);
}

// 0x8010DF30, size 0x20C, line 2732
zNPCStateResult zNPCEveMainState::PushStorkJumpLandState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("STORKJUMP_LAND", 0.2f, 0.0f);
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 13);
        return t2;
    }
    this->followPlayerControl->actionAnim.Init("STORKJUMP_LAND", 0.2f, 0.0f);
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    zNPCStateResult t4 = this->PushChild(t3, 13);
    return t4;
}

// 0x8010E140, size 0x20C, line 2756
zNPCStateResult zNPCEveMainState::PushStorkJumpLandHardState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("STORKJUMP_LANDHARD", 0.2f, 0.0f);
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 14);
        return t2;
    }
    this->followPlayerControl->actionAnim.Init("STORKJUMP_LANDHARD", 0.2f, 0.0f);
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    zNPCStateResult t4 = this->PushChild(t3, 14);
    return t4;
}

// 0x8010E350, size 0x20C, line 2781
zNPCStateResult zNPCEveMainState::PushStorkJumpHitDropState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
        void *v1 = t1;
        if (!t1) {
            v1 = 0;
        } else if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) |= 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
            *(int *)((char *)v1 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v1)->f3();
        ((zNPCActionAnim *)((char *)v1 + 0x48))->Init("STORKJUMP_HITDROP", 0.2f, 0.0f);
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 15);
        return t2;
    }
    this->followPlayerControl->actionAnim.Init("STORKJUMP_HITDROP", 0.2f, 0.0f);
    this->followPlayerControl->cameraAvoidanceAngle = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
    this->followPlayerControl->losAvoidanceAngle = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
    zNPCFollowPlayerControl *t3 = this->followPlayerControl;
    zNPCStateResult t4 = this->PushChild(t3, 15);
    return t4;
}

// 0x8010E560, size 0x200, line 2806
// TODO: zNPCStateResult zNPCEveMainState::PushCheatState()

// 0x8010E760, size 0x174, line 2816
zNPCStateResult zNPCEveMainState::PushTeleportState() {
    xVec3 destPos = ((zNPCEve *)this->npcBase)->attachedPlayer->frame->mat.pos;
    destPos.y += 1.2f;
    xVec3 destDir = ((zNPCEve *)this->npcBase)->attachedPlayer->frame->mat.at;
    void *t1 = zNPCManager::factory.AllocMem(92, (eFactoryMemType)1);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        v1 = t1;
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__17zNPCTeleportState;
            *(int *)((char *)t1 + 0x54) = 0;
            *(float *)((char *)t1 + 0x58) = 0.25f;
        }
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(float *)((char *)v1 + 0x34) = destDir.x;
    *(float *)((char *)v1 + 0x38) = destDir.y;
    *(float *)((char *)v1 + 0x3c) = destDir.z;
    *(float *)((char *)v1 + 0x24) = xVec3::m_UnitAxisY.x;
    *(float *)((char *)v1 + 0x28) = xVec3::m_UnitAxisY.y;
    *(float *)((char *)v1 + 0x2c) = xVec3::m_UnitAxisY.z;
    *(float *)((char *)v1 + 0x14) = destDir.z;
    *(float *)((char *)v1 + 0x18) = 0.0f;
    *(float *)((char *)v1 + 0x1c) = -destDir.x;
    *(float *)((char *)v1 + 0x44) = destPos.x;
    *(float *)((char *)v1 + 0x48) = destPos.y;
    *(float *)((char *)v1 + 0x4c) = destPos.z;
    *(int *)((char *)v1 + 0x54) = 0;
    return this->PushChild((zNPCState *)v1, 17);
}

// 0x8010E8E0, size 0xA0, line 2829
zNPCStateResult zNPCEveMainState::PushAimIdleState() {
    void *t1 = zNPCManager::factory.AllocMem(552, (eFactoryMemType)1);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        v1 = t1;
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__27zNPCEveAimWithFidgetControl;
        }
    }
    ((VObj_10_3_663C *)v1)->f3();
    return this->PushChild((zNPCState *)v1, 18);
}

// 0x8010E980, size 0x1BC, line 2839
zNPCStateResult zNPCEveMainState::PushAimMoveState() {
    void *t1 = zNPCManager::factory.AllocMem(124, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
        *(int *)((char *)v1 + 0x10) = (int)__vt__15zNPCEveAimState;
        *(float *)((char *)v1 + 0x6c) = 6.0f;
        *(unsigned char *)((char *)v1 + 0x68) = 0;
        *(float *)((char *)v1 + 0x70) = 1.0f;
        *(float *)((char *)v1 + 0x74) = 1.0f;
        *(float *)((char *)v1 + 0x78) = 1.0f;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x48) = "MOVE";
    *(int *)((char *)v1 + 0x4c) = xStrHash("MOVE");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    *(float *)((char *)v1 + 0x5c) = 3.1415927f;
    *(float *)((char *)v1 + 0x60) = 0.62831855f;
    *(unsigned char *)((char *)v1 + 0x64) = 1;
    return this->PushChild((zNPCState *)v1, 19);
}

// 0x8010EB40, size 0x1AC, line 2848
zNPCStateResult zNPCEveMainState::PushAimLaserDrawState() {
    void *t1 = zNPCManager::factory.AllocMem(124, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
        *(int *)((char *)v1 + 0x10) = (int)__vt__15zNPCEveAimState;
        *(float *)((char *)v1 + 0x6c) = 6.0f;
        *(unsigned char *)((char *)v1 + 0x68) = 0;
        *(float *)((char *)v1 + 0x70) = 1.0f;
        *(float *)((char *)v1 + 0x74) = 1.0f;
        *(float *)((char *)v1 + 0x78) = 1.0f;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x48) = "LASER_DRAW";
    *(int *)((char *)v1 + 0x4c) = xStrHash("LASER_DRAW");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    *(unsigned char *)((char *)v1 + 0x68) = 1;
    return this->PushChild((zNPCState *)v1, 20);
}

// 0x8010ECF0, size 0x1AC, line 2857
zNPCStateResult zNPCEveMainState::PushAimLaserState() {
    void *t1 = zNPCManager::factory.AllocMem(124, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
        *(int *)((char *)v1 + 0x10) = (int)__vt__15zNPCEveAimState;
        *(float *)((char *)v1 + 0x6c) = 6.0f;
        *(unsigned char *)((char *)v1 + 0x68) = 0;
        *(float *)((char *)v1 + 0x70) = 1.0f;
        *(float *)((char *)v1 + 0x74) = 1.0f;
        *(float *)((char *)v1 + 0x78) = 1.0f;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x48) = "LASER_AIM";
    *(int *)((char *)v1 + 0x4c) = xStrHash("LASER_AIM");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    *(unsigned char *)((char *)v1 + 0x68) = 1;
    return this->PushChild((zNPCState *)v1, 21);
}

// 0x8010EEA0, size 0x1B4, line 2866
zNPCStateResult zNPCEveMainState::PushAimLaserShootState() {
    void *t1 = zNPCManager::factory.AllocMem(124, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
        *(int *)((char *)v1 + 0x10) = (int)__vt__15zNPCEveAimState;
        *(float *)((char *)v1 + 0x6c) = 6.0f;
        *(unsigned char *)((char *)v1 + 0x68) = 0;
        *(float *)((char *)v1 + 0x70) = 1.0f;
        *(float *)((char *)v1 + 0x74) = 1.0f;
        *(float *)((char *)v1 + 0x78) = 1.0f;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x48) = "LASER_SHOOT_AIM";
    *(int *)((char *)v1 + 0x4c) = xStrHash("LASER_SHOOT_AIM");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    *(unsigned char *)((char *)v1 + 0x68) = 1;
    ((zNPCEve *)this->npcBase)->ShootLaser();
    return this->PushChild((zNPCState *)v1, 22);
}

// 0x8010F060, size 0x1AC, line 2877
zNPCStateResult zNPCEveMainState::PushAimLaserPutawayState() {
    void *t1 = zNPCManager::factory.AllocMem(124, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
        *(int *)((char *)v1 + 0x10) = (int)__vt__15zNPCEveAimState;
        *(float *)((char *)v1 + 0x6c) = 6.0f;
        *(unsigned char *)((char *)v1 + 0x68) = 0;
        *(float *)((char *)v1 + 0x70) = 1.0f;
        *(float *)((char *)v1 + 0x74) = 1.0f;
        *(float *)((char *)v1 + 0x78) = 1.0f;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x48) = "LASER_PUTAWAY";
    *(int *)((char *)v1 + 0x4c) = xStrHash("LASER_PUTAWAY");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    *(unsigned char *)((char *)v1 + 0x68) = 1;
    return this->PushChild((zNPCState *)v1, 23);
}

// 0x8010F210, size 0xEC, line 2895
bool zNPCEveMainState::ForceTeleport() {
    zNPCEve *t1 = (zNPCEve *)this->npcBase;
    zPlayer *t2 = t1->attachedPlayer;
    xVec3 dist;
    xMat4x3 &t3 = this->npcBase->npcEntity->frame->mat;
    v3sub(&dist, &t3.pos, &t1->attachedPlayer->frame->mat.pos);
    if (dist.z * dist.z + (dist.x * dist.x + (float)((t3.pos.y - t2->frame->mat.pos.y) * (t3.pos.y - t2->frame->mat.pos.y))) <= 25.0f) {
        return false;
    }
    zCam *t5 = zViewportGetCamera(t2->viewportIndex);
    if (!t1->BlockedLOS(t2->frame->mat.pos, t2)) {
        if (!t1->BlockedLOS(t5->camGroup.mat.pos, 0)) {
            return false;
        }
    }
    return true;
}

// 0x8010F300, size 0xC, line 2916
bool zNPCEveMainState::BeginStorkJumpCheck() {
    return *(bool *)((char *)this->npcBase + 0x1d90);
}

// 0x8010F310, size 0x18, line 2922
bool zNPCEveMainState::ForceEndStorkJump() {
    return *(unsigned char *)((char *)*(int *)((char *)this->npcBase + 0x1d8c) + 0x15a3) == 0;
}

// 0x8010F330, size 0x8C, line 2928
void zNPCEveMainState::EndStorkJump() {
    zNPCEve *npcEve;
    hkpShapePhantom *shapePhantom;
    int i;
    char v1;
    npcEve = (zNPCEve *)this->npcBase;
    npcEve->landStorkJump = false;
    npcEve->landHardStorkJump = false;
    npcEve->hitDropStorkJump = false;
    npcEve->inStorkJump = false;
    npcEve->storkJumpReady = false;
    shapePhantom = (npcEve->npcEntity->pCharacterProxy)->getShapePhantom();
    if (shapePhantom->hasProperty(7777)) {
        shapePhantom->removeProperty(7777);
    }
}

#ifdef NON_MATCHING
// 0x8010F3C0, size 0x230, line 2946. Compiles, but does not match the original code.
void zNPCEveMainState::FindHitDirection(zNPCEveMainState::HitDirection &a0, xBase *a1) {
    xVec3 hitDir;
    zNPCEntity *t1;
    float t6;
    float t5;
    float t10;
    float t4;
    float t7;
    float t9;
    float t3;
    float t8;
    xBase *v3;
    int t2;
    float n4;
    float n5;
    float n6;
    float n7;
    float n8;
    t1 = this->npcBase->npcEntity;
    v3 = 0;
    if (a1) {
        if (a1->baseFlags & 32) {
            v3 = a1;
        } else {
            if (a1->baseType == 0x49810300) {
                t2 = *(int *)((char *)a1 + 0x58);
                v3 = (xBase *)t2;
            } else {
                if (a1->baseType == 0x49810280) {
                    v3 = a1;
                }
            }
        }
    }
    a0 = (zNPCEveMainState::HitDirection)0;
    if (v3) {
        t3 = *(float *)((char *)*(int *)((char *)v3 + 0x58) + 0x30) - t1->frame->mat.pos.x;
        n4 = t3;
        n5 = *(float *)((char *)*(int *)((char *)v3 + 0x58) + 0x38) - t1->frame->mat.pos.z;
        hitDir.y = 0.0f;
        t4 = *(float *)((char *)*(int *)((char *)v3 + 0x58) + 0x38) - t1->frame->mat.pos.z;
        t5 = t3 * t3 + 0.0f * 0.0f;
        hitDir.x = n4;
        t6 = t4 * t4 + t5;
        hitDir.z = n5;
        if (!(t6 < 9.9999994e-11f)) {
            t7 = 1.0f / (t6 * xrsqrt(t6));
            n6 = hitDir.x * t7;
            n7 = hitDir.y * t7;
            n8 = hitDir.z * t7;
            hitDir.x = n6;
            hitDir.y = n7;
            hitDir.z = n8;
        }
        t8 = (float)cos(0.7853981852531433);
        t9 = t1->frame->mat.at.z * hitDir.z + (t1->frame->mat.at.x * hitDir.x + t1->frame->mat.at.y * hitDir.y);
        t10 = t1->frame->mat.right.z * hitDir.z + (t1->frame->mat.right.x * hitDir.x + t1->frame->mat.right.y * hitDir.y);
        if (t9 >= t8) {
            a0 = (zNPCEveMainState::HitDirection)0;
        } else {
            if (t9 <= -t8) {
                a0 = (zNPCEveMainState::HitDirection)1;
            } else {
                if (t10 >= t8) {
                    a0 = (zNPCEveMainState::HitDirection)2;
                } else {
                    a0 = (zNPCEveMainState::HitDirection)3;
                }
            }
        }
    }
}
#endif

// 0x8010F5F0, size 0x48, line 2995
bool zNPCEveMainState::IsAiming() {
    int t1 = *(int *)((char *)*(int *)((char *)this->npcBase + 0x1d8c) + 0x104);
    xCam *t2 = zViewportGetCamera(t1)->camGroup.primary;
    int v1;
    if (t2) {
        v1 = t2->flags;
    } else {
        v1 = 0;
    }
    return (v1 >> 12) & 1;
}

// 0x8010F640, size 0x70C, line 3005
// TODO: void zNPCEveMainState::CreateEveMotion(zNPCBase *, float, float, bool, bool)
//   locals: zPlayerInput *pad; int viewportIndex; zCamFirstPerson *cfps; float orbitSpeed; float x; float offestY; float o
//           ffsetH; float blendY; float bobSpeed; float bobAmp; zNPCEntity *compNPCEntity; xMat4x3 *npcMat; xMat4x3 scaleM
//           at; xMat4x3 tmpMat; xVec3 oldpos; zWallePlayer *wPlayer; xVec3 playerPos; xVec3 moveDir; float oldY; xVec3 new
//           Pos; xVec3 newForward; xVec3 *oldAt; zProjectile *targetedProjectile; xVec3 tempVec; xVec3 targetLocation; xVe
//           c3 targetDirection; float toHitDistance

// 0x8010FDD0, size 0x2C, line 3264
zNPCStateResult zNPCEveStorkJumpStartState::Enter() {
    this->npcBase->npcSteering->turnSpringK = this->TURNSPRING_K;
    float t1 = this->TIME_TO_REACH;
    this->arrived = false;
    this->timer = t1;
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x8010FE00, size 0x4FC, line 3274. Compiles, but does not match the original code.
zNPCStateResult zNPCEveStorkJumpStartState::ActionUpdate(float dt) {
    this->timer -= dt;
    if (this->timer < 1e-05f) {
        this->arrived = true;
        this->timer = 0.0f;
    }
    zNPCBase *t1 = this->npcBase;
    zPlayer *t2 = ((zNPCEve *)t1)->attachedPlayer;
    zNPCEntity *t3 = t1->npcEntity;
    zNPCEntity *npcEntity;
    xVec3 npcPos;
    npcEntity = (zNPCEntity *)*(int *)((char *)((const zNPCEntity *)t3)->frame + 0x38);
    float t4 = *(int *)((char *)((const zNPCEntity *)t3)->frame + 0x34);
    *((int *)&npcPos) = *(int *)((char *)((const zNPCEntity *)t3)->frame + 0x30);
    *(int *)((char *)&npcPos + 0x4) = t4;
    *(int *)((char *)&npcPos + 0x8) = (int)npcEntity;
    xEntFrame *t5 = t2->frame;
    float t6 = (t5->mat.pos.x + zNPCEveNS::STORKJUMP_OFFSET.x - *(int *)((char *)((const zNPCEntity *)t3)->frame + 0x30)) * (t5->mat.pos.x + zNPCEveNS::STORKJUMP_OFFSET.x - *(int *)((char *)((const zNPCEntity *)t3)->frame + 0x30)) + ((t5->mat.pos.z + zNPCEveNS::STORKJUMP_OFFSET.z) - (int)npcEntity) * ((t5->mat.pos.z + zNPCEveNS::STORKJUMP_OFFSET.z) - (int)npcEntity);
    xVec3 tmp1;
    if (t6 < this->ARRIVED_THRESHOLD_FOR_TURN2) {
        tmp1.assign(t5->mat.at.x, t5->mat.at.y, t5->mat.at.z);
        float t7 = t5->mat.at.y;
        float t8 = t5->mat.at.z;
    } else {
        xEntFrame *t9 = t3->frame;
        tmp1.Sub(t5->mat.pos, t9->mat.pos);
    }
    t1->npcSteering->ApplyHeadingToNPC(tmp1, t1->npcEntity, dt, true);
    xVec3 targetPos;
    xVec3 newPos;
    targetPos.Add(t2->frame->mat.pos, zNPCEveNS::STORKJUMP_OFFSET);
    if (this->arrived) {
        newPos.assign(targetPos.x, targetPos.y, targetPos.z);
    } else {
        xVec3 diff;
        diff.Sub(targetPos, npcPos);
        float t10 = diff.dot(diff);
        float diffDist = xrsqrt(t10);
        float vel = t10 * diffDist / this->timer;
        float dpos = vel * dt;
        if (t10 * diffDist >= this->ARRIVED_THRESHOLD && dpos <= t10 * diffDist) {
            if (!(diff.dot(diff) < 9.9999994e-11f)) {
                diff.normalize();
            }
            float t11 = npcPos.x + diff.x * dpos;
            float t12 = npcPos.y + diff.y * dpos;
            diff.Scale(dpos);
            float t13 = npcPos.z + diff.z * dpos;
            newPos.assign(t11, t12, t13);
        } else {
            newPos.assign(targetPos.x, targetPos.y, targetPos.z);
            this->arrived = true;
        }
    }
    if (t3->pCharacterProxy) {
        float t14 = newPos.z;
        hkVector4 newPos4;
        newPos4.m_quad.m_a = ps_merge00(newPos.x, newPos.y);
        newPos4.m_quad.m_b = ps_merge00(t14, 0.0f);
        t3->pCharacterProxy->setPosition(newPos4);
        t3->frame->mat.pos.assign(newPos.x, newPos.y, newPos.z);
        float t15 = newPos.y;
        float t16 = newPos.z;
    }
    unsigned int t17 = this->actionAnim.animStateID;
    int v2;
    if (((const zNPCEntity *)t3)->model && ((const zNPCEntity *)t3)->model->Anim && ((const zNPCEntity *)t3)->model->Anim->Single && ((const zNPCEntity *)t3)->model->Anim->Single->State && ((const xAnimState *)((const zNPCEntity *)t3)->model->Anim->Single->State)->Data) {
        if ((int)t17 && t17 != ((const zNPCEntity *)t3)->model->Anim->Single->State->ID) {
            v2 = 0;
        } else if (((const zNPCEntity *)t3)->model->Anim->Single->State->Flags & 112) {
            v2 = 0;
        } else {
            v2 = 0;
            if (t3->model->Anim->Single->Time >= ((const zNPCEntity *)t3)->model->Anim->Single->State->Data->Duration && 0.0f == t3->model->Anim->Single->CurrentSpeed) {
                v2 = 1;
            }
        }
    } else {
        v2 = 0;
    }
    if (v2) {
        return zNPCStateResult::Done;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80110300, size 0x33C, line 3377. Compiles, but does not match the original code.
zNPCStateResult zNPCEveStorkJumpIdleState::ActionUpdate(float a0) {
    zPlayer *t1 = ((zNPCEve *)this->npcBase)->attachedPlayer;
    zNPCEntity *t2 = this->npcBase->npcEntity;
    float t3 = ((zWallePlayer *)t1)->leanLerp;
    if (t2->model && t2->model->Anim && t2->model->Anim->Single) {
        t2->model->Anim->Single->BilinearLerp[0] = t3;
    }
    float t4 = ((zWallePlayer *)t1)->walkLerp;
    if (t2->model && t2->model->Anim && t2->model->Anim->Single) {
        t2->model->Anim->Single->BilinearLerp[1] = t4;
    }
    float t5 = ((zWallePlayer *)t1)->pitchLerp;
    if (t2->model && t2->model->Anim && t2->model->Anim->Single) {
        t2->model->Anim->Single->BilinearLerp[2] = t5;
    }
    xMat4x3 jointJMatrix;
    xModelGetBoneMat(jointJMatrix, *t1->model, 17);
    xEntFrame *t6 = t1->frame;
    float t7 = *(int *)t6;
    float t8 = *(int *)((char *)t6 + 0x4);
    jointJMatrix.right.assign(t7, t8, *(int *)((char *)t6 + 0x8));
    float t9 = *(int *)((char *)t6 + 0x8);
    jointJMatrix.flags = t6->mat.flags;
    float t10 = *(int *)((char *)t6 + 0x10);
    jointJMatrix.up.assign(t10, *(int *)((char *)t6 + 0x14), *(int *)((char *)t6 + 0x18));
    float t11 = *(int *)((char *)t6 + 0x18);
    jointJMatrix.pad1 = t6->mat.pad1;
    float t12 = *(int *)((char *)t6 + 0x20);
    jointJMatrix.at.assign(t12, *(int *)((char *)t6 + 0x24), *(int *)((char *)t6 + 0x28));
    float t13 = *(int *)((char *)t6 + 0x28);
    jointJMatrix.pad2 = t6->mat.pad2;
    xEntFrame *t14 = t2->frame;
    t14->mat.right.assign(t7, t8, *(int *)((char *)&jointJMatrix + 0x8));
    float t15 = *(int *)((char *)&jointJMatrix + 0x8);
    t14->mat.flags = jointJMatrix.flags;
    t14->mat.up.assign(*(int *)((char *)&jointJMatrix + 0x10), *(int *)((char *)&jointJMatrix + 0x14), *(int *)((char *)&jointJMatrix + 0x18));
    float t16 = *(int *)((char *)&jointJMatrix + 0x18);
    t14->mat.pad1 = jointJMatrix.pad1;
    t14->mat.at.assign(*(int *)((char *)&jointJMatrix + 0x20), *(int *)((char *)&jointJMatrix + 0x24), *(int *)((char *)&jointJMatrix + 0x28));
    float t17 = *(int *)((char *)&jointJMatrix + 0x28);
    t14->mat.pad2 = jointJMatrix.pad2;
    t14->mat.pos.assign(*(int *)((char *)&jointJMatrix + 0x30), *(int *)((char *)&jointJMatrix + 0x34), *(int *)((char *)&jointJMatrix + 0x38));
    float t18 = *(int *)((char *)&jointJMatrix + 0x38);
    t14->mat.pad3 = jointJMatrix.pad3;
    xEntFrame *t19 = t1->frame;
    hkpCharacterProxy *t20 = t2->pCharacterProxy;
    xVec3 newPos;
    newPos.assign(*(int *)((char *)t19 + 0x30), *(int *)((char *)t19 + 0x34), *(int *)((char *)t19 + 0x38));
    float t21 = *(int *)((char *)t19 + 0x34);
    float t22 = *(int *)((char *)t19 + 0x38);
    newPos.Add(zNPCEveNS::STORKJUMP_OFFSET);
    if (t20) {
        hkVector4 newPos4;
        newPos4.m_quad.m_a = ps_merge00(newPos.x, newPos.y);
        newPos4.m_quad.m_b = ps_merge00(newPos.z, 0.0f);
        t2->pCharacterProxy->setPosition(newPos4);
        t2->frame->mat.pos.assign(newPos.x, newPos.y, newPos.z);
        float t23 = newPos.y;
        float t24 = newPos.z;
    }
    unsigned int t25 = this->actionAnim.animStateID;
    int v1;
    if (((const zNPCEntity *)t2)->model && ((const zNPCEntity *)t2)->model->Anim && ((const zNPCEntity *)t2)->model->Anim->Single && ((const zNPCEntity *)t2)->model->Anim->Single->State && ((const xAnimState *)((const zNPCEntity *)t2)->model->Anim->Single->State)->Data) {
        if ((int)t25 && t25 != ((const zNPCEntity *)t2)->model->Anim->Single->State->ID) {
            v1 = 0;
        } else if (((const zNPCEntity *)t2)->model->Anim->Single->State->Flags & 112) {
            v1 = 0;
        } else {
            v1 = 0;
            if (t2->model->Anim->Single->Time >= ((const zNPCEntity *)t2)->model->Anim->Single->State->Data->Duration && 0.0f == t2->model->Anim->Single->CurrentSpeed) {
                v1 = 1;
            }
        }
    } else {
        v1 = 0;
    }
    if (v1) {
        return zNPCStateResult::Done;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80110640, size 0x330, line 3439. Compiles, but does not match the original code.
zNPCStateResult zNPCEveDamageState::Enter() {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    int t1 = *(int *)((char *)this->npcBase + 0x1d8c);
    this->destPlayer = (zCommonPlayer *)t1;
    zNPCSteeringMoveToControl *t2 = this->SteeringControl();
    *(int *)((char *)t2 + 0x1dc) = t1;
    this->popWhenArrived = false;
    this->updateOrientation = true;
    zNPCSteeringMoveToControl *t3 = this->SteeringControl();
    t3->arriveToDest = 1;
    zNPCSteeringMoveToControl *t4 = this->SteeringControl();
    t4->ignoreYComponent = false;
    zNPCSteeringMoveToControl *t5 = this->SteeringControl();
    t5->gravityEnabled = false;
    zNPCSteeringMoveToControl *t6 = this->SteeringControl();
    t6->arriveTolerance2 = 0.0001f;
    zNPCSteeringMoveToControl *t7 = this->SteeringControl();
    t7->speedLimitXZ = 30.0f;
    zNPCSteeringMoveToControl *t8 = this->SteeringControl();
    *(unsigned char *)((char *)t8 + 0x1f4) = 1;
    zNPCSteeringMoveToControl *t9 = this->SteeringControl();
    t9->maxAcc = 50.0f;
    this->GetDesiredDestination(tmp1, false);
    zNPCSteeringMoveToControl *t10 = this->SteeringControl();
    t10->destination.pDest = (xVec3 *)&t10->destination;
    t10->destination.dest.x = tmp1.x;
    t10->destination.dest.y = tmp1.y;
    t10->destination.dest.z = tmp1.z;
    zNPCSteeringMoveToControl *t11 = this->SteeringControl();
    zNPCSteering *t12 = this->npcBase->npcSteering;
    if (!t11 || t11 != t12->curControl) {
        if (t12->curControl) {
            t12->curControl->Exit();
            t12->curControl->steering = 0;
            t12->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t13 = t12->curControl;
        t12->curControl = t11;
        t11->steering = t12;
        t12->curControl->npcBase = t12->owner;
        t12->curControl->Enter(t13);
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t14 = this->SteeringControl();
        if (t14->headingCalcType != 6) {
            zNPCSteeringMoveToControl *t15 = this->SteeringControl();
            zWallNetPosition *v3;
            if (t15->wallNetDestination.isValid) {
                zWallNetPosition *v2;
                if (t15->wallNetDestination.isWantedModified) {
                    v2 = &t15->wallNetDestination.modifiedDestination;
                } else {
                    v2 = (zWallNetPosition *)&t15->wallNetDestination;
                }
                v3 = v2;
            } else {
                xVec3 *t16 = t15->destination.pDest;
                v3 = (zWallNetPosition *)t16;
            }
            zNPCEntity *t17 = this->npcBase->npcEntity;
            float t18 = v3->curPos.z - t17->frame->mat.pos.z;
            float t19 = v3->curPos.x - t17->frame->mat.pos.x;
            float t20 = t19 * t19 + t18 * t18;
            float v4;
            if (t17->npcBound.extent.x > t17->npcBound.extent.z) {
                v4 = t17->npcBound.extent.x;
            } else {
                v4 = t17->npcBound.extent.z;
            }
            float v6;
            if (t17->npcBound.extent.y > v4) {
                v6 = v4;
            } else {
                float v5;
                if (t17->npcBound.extent.x < t17->npcBound.extent.z) {
                    v5 = t17->npcBound.extent.x;
                } else {
                    v5 = t17->npcBound.extent.z;
                }
                v6 = v5;
            }
            if (!(t20 < this->arriveRangeMultiplier2 * (v6 * v6) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier))) {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
        } else {
            this->stuckRangeMultiplier.curMultiplier = 1.0f;
        }
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80110970, size 0x60C, line 3445. Compiles, but does not match the original code.
zNPCStateResult zNPCEveDamageState::ActionUpdate(float dt) {
    this->npcBase->npcSteering->externalMomentumlessVelAccum.x += *(int *)((char *)this->destPlayer + 0x1098) * (float)(1.0 / dt);
    this->npcBase->npcSteering->externalMomentumlessVelAccum.y += *(int *)((char *)this->destPlayer + 0x109c) * (float)(1.0 / dt);
    this->npcBase->npcSteering->externalMomentumlessVelAccum.z += *(int *)((char *)this->destPlayer + 0x10a0) * (float)(1.0 / dt);
    if (this->updateOrientation) {
        if (!(this->destPlayer->zPlayerFlags & 0x2000000)) {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)7;
            xEntFrame *t1 = this->destPlayer->frame;
            zNPCSteeringMoveToControl *t2 = this->SteeringControl();
            t2->customHeading.pDest = (xVec3 *)&t2->customHeading;
            t2->customHeading.dest = t1->mat.at;
        } else {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)2;
        }
    }
    xVec3 tmp2;
    if (dt < 1e-05f) {
        tmp2.z = 0.0f;
        tmp2.y = 0.0f;
        tmp2.x = 0.0f;
    } else {
        tmp2.x = 1.0f / dt * (this->destPlayer->frame->mat.pos.x - this->destPlayer->frame->oldmat.pos.x);
        tmp2.y = 1.0f / dt * (this->destPlayer->frame->mat.pos.y - this->destPlayer->frame->oldmat.pos.y);
        tmp2.z = 1.0f / dt * (this->destPlayer->frame->mat.pos.z - this->destPlayer->frame->oldmat.pos.z);
    }
    xVec3 tmp1;
    this->GetDesiredDestination(tmp1, tmp2.z * tmp2.z + (tmp2.x * tmp2.x + tmp2.y * tmp2.y) < 0.5f == 0);
    zNPCSteeringMoveToControl *t3 = this->SteeringControl();
    t3->destination.pDest = (xVec3 *)&t3->destination;
    t3->destination.dest = tmp1;
    this->npcBase->npcSteering->ApplySteering(dt);
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v3 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        if (v3 < 1e-05f) {
            v3 = 1e-05f;
        }
        float v4 = 0.0f;
        float v6;
        if (this->npcBase->npcSteering->curTurnRate > v4) {
            float v5 = 1.0f;
            if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v3 < v5) {
                v5 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v3;
            }
            if (0.0f > v5) {
                v6 = 0.0f;
            } else {
                float v7;
                if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v3 < 1.0f) {
                    v7 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v3;
                } else {
                    v7 = 1.0f;
                }
                v6 = v7;
            }
        } else {
            if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v3 < v4) {
                v4 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v3;
            }
            if (-1.0f > v4) {
                v6 = -1.0f;
            } else {
                float v8;
                if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v3 < 0.0f) {
                    v8 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v3;
                } else {
                    v8 = 0.0f;
                }
                v6 = v8;
            }
        }
        if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single) {
            this->npcBase->npcEntity->model->Anim->Single->BilinearLerp[0] = 1.0f + v6;
        }
    }
    float t4 = this->timer.curTime;
    int v9;
    if (t4 < 0.0f) {
        v9 = 0;
    } else {
        this->timer.curTime -= dt;
        if (this->timer.curTime < 0.0f) {
            this->timer.curTime = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
    }
    if (v9 == 2) {
        return zNPCStateResult::TimerDone;
    }
    int v10;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)this->actionAnim.animStateID && this->actionAnim.animStateID != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v10 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v10 = 0;
        } else {
            v10 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v10 = 1;
            }
        }
    } else {
        v10 = 0;
    }
    if (v10) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.z * this->npcBase->npcEntity->frame->vel.z + (this->npcBase->npcEntity->frame->vel.x * this->npcBase->npcEntity->frame->vel.x + this->npcBase->npcEntity->frame->vel.y * this->npcBase->npcEntity->frame->vel.y) < this->stuckRangeMultiplier.stuckVel2) {
        float v11;
        if (this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier < this->stuckRangeMultiplier.maxMultiplier) {
            v11 = this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier;
        } else {
            v11 = this->stuckRangeMultiplier.maxMultiplier;
        }
        this->stuckRangeMultiplier.curMultiplier = v11;
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t5 = this->SteeringControl();
        zWallNetPosition *v12;
        if (t5->wallNetDestination.isValid) {
            if (t5->wallNetDestination.isWantedModified) {
                v12 = &t5->wallNetDestination.modifiedDestination;
            } else {
                v12 = (zWallNetPosition *)&t5->wallNetDestination;
            }
        } else {
            v12 = (zWallNetPosition *)t5->destination.pDest;
        }
        float v13;
        if (this->npcBase->npcEntity->npcBound.extent.x > this->npcBase->npcEntity->npcBound.extent.z) {
            v13 = this->npcBase->npcEntity->npcBound.extent.x;
        } else {
            v13 = this->npcBase->npcEntity->npcBound.extent.z;
        }
        float v14;
        if (this->npcBase->npcEntity->npcBound.extent.y > v13) {
            v14 = v13;
        } else if (this->npcBase->npcEntity->npcBound.extent.x < this->npcBase->npcEntity->npcBound.extent.z) {
            v14 = this->npcBase->npcEntity->npcBound.extent.x;
        } else {
            v14 = this->npcBase->npcEntity->npcBound.extent.z;
        }
        if ((v12->curPos.x - this->npcBase->npcEntity->frame->mat.pos.x) * (v12->curPos.x - this->npcBase->npcEntity->frame->mat.pos.x) + (v12->curPos.z - this->npcBase->npcEntity->frame->mat.pos.z) * (v12->curPos.z - this->npcBase->npcEntity->frame->mat.pos.z) < this->arriveRangeMultiplier2 * (v14 * v14) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x80110F80, size 0x1D4, line 3457
// TODO: zNPCStateResult zNPCEveCheatState::ActionUpdate(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; zNPCEntity *npcEntity; xMat4x3 jointJMatrix; xVec3 newPos; hkVector4 n
//           ewPos4

// 0x80111160, size 0x3E8, line 3487
void zNPCEveFollowPlayerWithFidgetControl::Initialize() {
    zNPCFollowPlayerControl *v1 = zNPCCreate<zNPCFollowPlayerControl>();
    this->followPlayerControl = v1;
    v1->refCount++;
    this->curCycleNum = 0;
    this->InitAnims();
    this->rarity[0] = 1;
    this->rarity[1] = 3;
    this->rarity[2] = 9;
}

// 0x80111550, size 0x70, line 3502
void zNPCEveFollowPlayerWithFidgetControl::Deinitialize() {
    zNPCFollowPlayerControl *t1 = this->followPlayerControl;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->followPlayerControl = 0;
}

// 0x801115C0, size 0x2FC, line 3513
void zNPCEveFollowPlayerWithFidgetControl::InitAnims() {
    this->extraIdleTable[0][0].numVariants = 1;
    this->extraIdleTable[0][0].variants[0] = xStrHash("IDLE_DEFAULT_LEFT01");
    this->extraIdleTable[0][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[0][1].numVariants = 1;
    this->extraIdleTable[0][1].variants[0] = xStrHash("IDLE_DEFAULT_RIGHT01");
    this->extraIdleTable[0][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][0].numVariants = 1;
    this->extraIdleTable[1][0].variants[0] = xStrHash("IDLE_COMMON_LEFT01");
    this->extraIdleTable[1][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][1].numVariants = 1;
    this->extraIdleTable[1][1].variants[0] = xStrHash("IDLE_COMMON_RIGHT01");
    this->extraIdleTable[1][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][0].numVariants = 1;
    this->extraIdleTable[2][0].variants[0] = xStrHash("IDLE_RARE_LEFT01");
    this->extraIdleTable[2][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][1].numVariants = 1;
    this->extraIdleTable[2][1].variants[0] = xStrHash("IDLE_RARE_RIGHT01");
    this->extraIdleTable[2][1].blendTimes[0] = 0.2f;
    unsigned int t1 = globals.sceneCur->sceneID;
    if (t1 == 0x45523033) {
        this->extraIdleTable[1][0].numVariants += 2;
        this->extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_ER03_LEFT01");
        this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
        this->extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_ER03_LEFT02");
        this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][1].numVariants += 2;
        this->extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_ER03_RIGHT01");
        this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_ER03_RIGHT02");
        this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][0].numVariants += 2;
        this->extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_ER03_LEFT01");
        this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_ER03_LEFT02");
        this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][1].numVariants += 2;
        this->extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_ER03_RIGHT01");
        this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_ER03_RIGHT02");
        this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
    } else if (t1 == 0x41583035) {
        this->extraIdleTable[1][0].numVariants += 3;
        this->extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_AX05_LEFT01");
        this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
        this->extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_AX05_LEFT02");
        this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][0].variants[3] = xStrHash("IDLE_COMMON_AX05_LEFT03");
        this->extraIdleTable[1][0].blendTimes[3] = 0.2f;
        this->extraIdleTable[1][1].numVariants += 3;
        this->extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_AX05_RIGHT01");
        this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_AX05_RIGHT02");
        this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][1].variants[3] = xStrHash("IDLE_COMMON_AX05_RIGHT03");
        this->extraIdleTable[1][1].blendTimes[3] = 0.2f;
        this->extraIdleTable[2][0].numVariants += 3;
        this->extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_AX05_LEFT01");
        this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_AX05_LEFT02");
        this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][0].variants[3] = xStrHash("IDLE_RARE_AX05_LEFT03");
        this->extraIdleTable[2][0].blendTimes[3] = 0.2f;
        this->extraIdleTable[2][1].numVariants += 3;
        this->extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_AX05_RIGHT01");
        this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_AX05_RIGHT02");
        this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][1].variants[3] = xStrHash("IDLE_RARE_AX05_RIGHT03");
        this->extraIdleTable[2][1].blendTimes[3] = 0.2f;
    }
}

// 0x801118C0, size 0x4C, line 3628
zNPCStateResult zNPCEveFollowPlayerWithFidgetControl::Enter() {
    float t1 = this->extraIdleTable[0][0].blendTimes[0];
    unsigned int t2 = this->extraIdleTable[0][0].variants[0];
    zNPCActionAnim &t3 = this->followPlayerControl->actionAnim;
    t3.animationName = zNPCActionAnim_Init();
    t3.animStateID = t2;
    t3.blendTime = t1;
    t3.animStartTime = 0.0f;
    t3.backupAnimStateID = 0;
    return this->PushChild(this->followPlayerControl, 0);
}

#ifdef NON_MATCHING
// 0x80111910, size 0x380, line 3638. Compiles, but does not match the original code.
zNPCStateResult zNPCEveFollowPlayerWithFidgetControl::ChildDone(zNPCState *a0, int childStateID, zNPCStateResult a2) {
    unsigned int t1 = this->curCycleNum;
    this->curCycleNum++;
    int chosenRarity;
    chosenRarity = 2;
    if (this->curCycleNum % this->rarity[2]) {
        chosenRarity = 1;
        if (this->curCycleNum % this->rarity[1]) {
            chosenRarity = 0;
            if (this->curCycleNum % this->rarity[0]) {
                chosenRarity = -1;
            }
        }
    }
    if (chosenRarity < 0) {
        chosenRarity = 0;
    }
    zNPCEve *npcEve = (zNPCEve *)this->npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    xVec3 toPlayer;
    toPlayer.x = npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x;
    toPlayer.z = npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z;
    toPlayer.y = 0.0f;
    if (((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) * xrsqrt((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) < 1e-05f) {
        toPlayer = xVec3::m_UnitAxisX;
    } else {
        toPlayer.x *= 1.0f / (((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) * xrsqrt((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)));
        toPlayer.y *= 1.0f / (((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) * xrsqrt((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)));
        toPlayer.z *= 1.0f / (((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) * xrsqrt((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)));
    }
    xVec3 xzPlayerRight = wPlayer->frame->mat.right;
    xzPlayerRight.y = 0.0f;
    float t2 = xzPlayerRight.x;
    float t3 = xzPlayerRight.z;
    if ((t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) < 1e-05f) {
        xzPlayerRight = xVec3::m_UnitAxisX;
    } else {
        xzPlayerRight.x *= 1.0f / ((t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(t3 * t3 + (t2 * t2 + 0.0f * 0.0f)));
        xzPlayerRight.y *= 1.0f / ((t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(t3 * t3 + (t2 * t2 + 0.0f * 0.0f)));
        xzPlayerRight.z *= 1.0f / ((t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(t3 * t3 + (t2 * t2 + 0.0f * 0.0f)));
    }
    bool t4 = toPlayer.z * xzPlayerRight.z + (toPlayer.x * xzPlayerRight.x + toPlayer.y * xzPlayerRight.y) > -1e-05f == 0;
    int t5 = (int)((char *)this + chosenRarity * 168) + (t4 * 84) + 32;
    int t6 = *(int *)((char *)((int)((char *)this + chosenRarity * 168) + (t4 * 84)) + 0x70) - 1;
    unsigned int animID = *(int *)((char *)t5 + ((t6 * (unsigned short)xrand_GenRandInt32() >> 14) & 0x3fffc));
    unsigned int t7 = chosenRarity * 20 + (t4 * 10 + ((unsigned int)(t6 * (unsigned short)xrand_GenRandInt32()) >> 16));
    float blendTime = *(float *)((char *)(t5 + ((t6 * (unsigned short)xrand_GenRandInt32() >> 14) & 0x3fffc)) + 0x28);
    int v1 = 0;
    if ((unsigned int)childStateID == t7 && blendTime > 0.05f) {
        v1 = 1;
    }
    if (v1) {
        blendTime = 0.05f;
    }
    this->followPlayerControl->actionAnim.animationName = (char *)zNPCActionAnim_Init();
    this->followPlayerControl->actionAnim.animStateID = animID;
    this->followPlayerControl->actionAnim.blendTime = blendTime;
    this->followPlayerControl->actionAnim.animStartTime = 0.0f;
    this->followPlayerControl->actionAnim.backupAnimStateID = 0;
    zNPCFollowPlayerControl *t8 = this->followPlayerControl;
    return this->PushChild(t8, t7);
}
#endif

// 0x80111C90, size 0x20, line 3694
zNPCStateResult zNPCEveAimState::Enter() {
    this->leanLerp = 1.0f;
    this->driveLerp = 1.0f;
    this->aimLerp = 1.0f;
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x80111CB0, size 0x19C, line 3704. Compiles, but does not match the original code.
zNPCStateResult zNPCEveAimState::ActionUpdate(float dt) {
    zNPCBase *t1 = this->npcBase;
    zPlayer *t2 = ((zNPCEve *)t1)->attachedPlayer;
    xVec3 tmp1;
    if (this->strafe) {
        int t3 = t2->viewportIndex;
        tmp1 = zViewportGetCamera(t3)->camGroup.mat.at;
    } else {
        tmp1 = t2->frame->mat.at;
    }
    t1->npcSteering->ApplyHeadingToNPC(tmp1, t1->npcEntity, dt, true);
    this->UpdatePosition(dt);
    this->UpdateLean(dt);
    unsigned int t4 = this->actionAnim.animStateID;
    xModelInstance *t5 = this->npcBase->npcEntity->model;
    int v2;
    if (t5 && t5->Anim && t5->Anim->Single && t5->Anim->Single->State && t5->Anim->Single->State->Data) {
        if ((int)t4 && t4 != t5->Anim->Single->State->ID) {
            v2 = 0;
        } else if (t5->Anim->Single->State->Flags & 112) {
            v2 = 0;
        } else {
            v2 = 0;
            if (t5->Anim->Single->Time >= t5->Anim->Single->State->Data->Duration && 0.0f == t5->Anim->Single->CurrentSpeed) {
                v2 = 1;
            }
        }
    } else {
        v2 = 0;
    }
    if (v2) {
        return zNPCStateResult::Done;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80111E50, size 0x458, line 3720. Compiles, but does not match the original code.
void zNPCEveAimState::UpdatePosition(float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 instaVel;
    xVec3 desiredPos;
    xVec3 camToEve;
    xVec3 camRight;
    xVec3 camToPlayerXZ;
    xVec3 camToPlayer;
    xVec3 camAt;
    xVec3 camPos;
    xVec3 playerPos;
    xMat4x3 camMat;
    int t1 = *(int *)((char *)*(int *)this + 0x58);
    int t2 = *(int *)((char *)*(int *)((char *)*(int *)this + 0x1d8c) + 0x104);
    int t3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x1d8c) + 0x58) + 0x34);
    int t4 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x1d8c) + 0x58) + 0x38);
    *((int *)&playerPos) = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x1d8c) + 0x58) + 0x30);
    *(int *)((char *)&playerPos + 0x4) = t3;
    *(int *)((char *)&playerPos + 0x8) = t4;
    zCam *t5 = zViewportGetCamera(t2);
    int t6 = *(int *)((char *)t5 + 0xc0);
    *((int *)&camAt) = t6;
    int t7 = *(int *)((char *)t5 + 0xc8);
    float t8 = camAt.x;
    *(int *)((char *)&camAt + 0x8) = t7;
    int t9 = *(int *)((char *)t5 + 0xd0);
    int t10 = *(int *)((char *)t5 + 0xd4);
    float t11 = camAt.z * camAt.z + (t8 * t8 + 0.0f * 0.0f);
    int t12 = *(int *)((char *)t5 + 0xd8);
    *(int *)((char *)&camPos + 0x4) = t10;
    float t13 = playerPos.x;
    *((int *)&camPos) = t9;
    int t14 = *(int *)((char *)t5 + 0xc4);
    int t15 = *(int *)((char *)t5 + 0xa0);
    float t16 = t13 - camPos.x;
    *(int *)((char *)&camPos + 0x8) = t12;
    int t17 = *(int *)((char *)t5 + 0xa4);
    *(int *)((char *)&camAt + 0x4) = t14;
    int t18 = *(int *)((char *)t5 + 0xa8);
    int t19 = *(int *)((char *)t5 + 0xac);
    int t20 = *(int *)((char *)t5 + 0xb0);
    int t21 = *(int *)((char *)t5 + 0xb4);
    int t22 = *(int *)((char *)t5 + 0xb8);
    int t23 = *(int *)((char *)t5 + 0xbc);
    int t24 = *(int *)((char *)t5 + 0xcc);
    int t25 = *(int *)((char *)t5 + 0xdc);
    float t26 = playerPos.z;
    float t27 = camPos.z;
    float t28 = playerPos.y - camPos.y;
    *((int *)&camMat) = t15;
    float t29 = t26 - t27;
    *(int *)((char *)&camMat + 0x4) = t17;
    *(int *)((char *)&camMat + 0x8) = t18;
    camMat.flags = t19;
    *(int *)((char *)&camMat + 0x10) = t20;
    *(int *)((char *)&camMat + 0x14) = t21;
    *(int *)((char *)&camMat + 0x18) = t22;
    camMat.pad1 = t23;
    *(int *)((char *)&camMat + 0x20) = t6;
    *(int *)((char *)&camMat + 0x24) = t14;
    *(int *)((char *)&camMat + 0x28) = t7;
    camMat.pad2 = t24;
    *(int *)((char *)&camMat + 0x30) = t9;
    *(int *)((char *)&camMat + 0x34) = t10;
    *(int *)((char *)&camMat + 0x38) = t12;
    camMat.pad3 = t25;
    camToPlayer.x = t16;
    camToPlayer.y = t28;
    camToPlayer.z = t29;
    camToPlayerXZ.x = t16;
    camToPlayerXZ.z = t29;
    camAt.y = 0.0f;
    camToPlayerXZ.y = 0.0f;
    if (!(t11 < 9.9999994e-11f)) {
        float t30 = 1.0f / (t11 * xrsqrt(t11));
        float t31 = camAt.y * t30;
        float t32 = camAt.z * t30;
        camAt.x = camAt.x * t30;
        camAt.y = t31;
        camAt.z = t32;
    }
    float t33 = camToPlayerXZ.z * camToPlayerXZ.z + (camToPlayerXZ.x * camToPlayerXZ.x + camToPlayerXZ.y * camToPlayerXZ.y);
    if (!(t33 < 9.9999994e-11f)) {
        float t34 = 1.0f / (t33 * xrsqrt(t33));
        float t35 = camToPlayerXZ.y * t34;
        float t36 = camToPlayerXZ.z * t34;
        camToPlayerXZ.x = camToPlayerXZ.x * t34;
        camToPlayerXZ.y = t35;
        camToPlayerXZ.z = t36;
    }
    float t37 = camAt.z * camToPlayerXZ.z + (camAt.x * camToPlayerXZ.x + camAt.y * camToPlayerXZ.y);
    float v1;
    if (t37 > 1.0f) {
        v1 = 1.0f;
    } else {
        v1 = t37;
    }
    float v2;
    if (v1 < -1.0f) {
        v2 = -1.0f;
    } else {
        v2 = v1;
    }
    float t38 = (float)acos(v2);
    float v3;
    if (t38 < 0.5235988f) {
        v3 = t38;
    } else {
        v3 = 0.5235988f;
    }
    float v4;
    if (0.34906584f > v3) {
        v4 = 0.34906584f;
    } else {
        float angle;
        if (t38 < 0.5235988f) {
            angle = t38;
        } else {
            angle = 0.5235988f;
        }
        v4 = angle;
    }
    *((int *)&camRight) = *((int *)&camMat);
    float t39 = camToPlayerXZ.y;
    *(int *)((char *)&camRight + 0x8) = *(int *)((char *)&camMat + 0x8);
    float t40 = camRight.z;
    float t41 = camRight.x * camToPlayerXZ.x + 0.0f * t39;
    float t42 = camToPlayerXZ.z;
    *(int *)((char *)&camRight + 0x4) = *(int *)((char *)&camMat + 0x4);
    float t43 = t40 * t42 + t41;
    camRight.y = 0.0f;
    float v5;
    if (t43 > 0.0f) {
        v5 = -v4;
    } else {
        v5 = v4;
    }
    xVec3RotateOnAxis(camToEve, camToPlayer, xVec3::m_UnitAxisY, v5 * 2.0f);
    float t44 = camPos.y + camToEve.y;
    float t45 = camPos.z + camToEve.z;
    desiredPos.x = camPos.x + camToEve.x;
    desiredPos.y = t44;
    desiredPos.z = t45;
    int t46 = ((VObj_1C_5_005A *)t1)->f5();
    float t47 = 1.0f / dt;
    int t48 = *(int *)((char *)t1 + 0x58);
    float t49 = desiredPos.z - *(float *)((char *)t46 + 0x38);
    float t50 = t47 * (desiredPos.x - *(float *)((char *)t46 + 0x30));
    float t51 = t47 * (desiredPos.y - *(float *)((char *)t46 + 0x34));
    *(float *)((char *)t48 + 0xc8) = t50;
    float t52 = t47 * t49;
    *(float *)((char *)t48 + 0xcc) = t51;
    instaVel.x = t50;
    instaVel.y = t51;
    instaVel.z = t52;
    *(float *)((char *)t48 + 0xd0) = t52;
    ((zNPCEntity *)t1)->UpdateWithVelocity(dt);
    int t53 = *(int *)((char *)t1 + 0x58);
    *(float *)((char *)t53 + 0xd0) = 0.0f;
    *(float *)((char *)t53 + 0xcc) = 0.0f;
    *(float *)((char *)t53 + 0xc8) = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801122B0, size 0x664, line 3814. Compiles, but does not match the original code.
void zNPCEveAimState::UpdateLean(float dt) {
    float t4;
    float v3;
    zNPCEntity *t1;
    zWallePlayer *wPlayer;
    float t3;
    float t7;
    zNPCEve *npcEve;
    int t2;
    float t6;
    int v1;
    zCam *t5;
    float t8;
    float t9;
    float stickMag;
    float stickNormMag;
    float v2;
    float npcNormXZ;
    float rightProject;
    float leanLerpDest;
    float v4;
    float v5;
    float blendDiff;
    int t10;
    float aimLerpDest;
    float v6;
    float atProject;
    float driveLerpDest;
    float v7;
    float v8;
    npcEve = (zNPCEve *)this->npcBase;
    t1 = npcEve->npcEntity;
    wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    xVec2 stickInput;
    stickInput = wPlayer->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    t2 = npcEve->attachedPlayer->viewportIndex;
    t3 = stickInput.y;
    t4 = stickInput.x;
    xVec3 camRelInput;
    if (zViewportGetCamera(t2)->camGroup.primary) {
        v1 = zViewportGetCamera(t2)->camGroup.primary->flags;
    } else {
        v1 = 0;
    }
    if (v1 & 512) {
        zViewportGetCamera(t2);
    } else {
        t5 = zViewportGetCamera(t2);
        t6 = *(int *)((char *)t5 + 0xa0);
        t7 = *(int *)((char *)t5 + 0xa8);
        t8 = *(int *)((char *)t5 + 0xc0);
        t9 = *(int *)((char *)t5 + 0xc8);
    }
    camRelInput.y = 0.0f;
    camRelInput.x = t4 * t6 + t3 * (t8 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)));
    camRelInput.z = t4 * t7 + t3 * (t9 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)));
    if (!((t4 * t7 + t3 * (t9 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)))) * (t4 * t7 + t3 * (t9 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)))) + ((t4 * t6 + t3 * (t8 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)))) * (t4 * t6 + t3 * (t8 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)))) + 0.0f * 0.0f) < 9.9999994e-11f)) {
        camRelInput.operator/=(Math::sqrt((t4 * t7 + t3 * (t9 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)))) * (t4 * t7 + t3 * (t9 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)))) + ((t4 * t6 + t3 * (t8 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)))) * (t4 * t6 + t3 * (t8 / (float)sqrt(t5->camGroup.mat.at.dotXZ(t5->camGroup.mat.at)))) + 0.0f * 0.0f)));
    }
    stickMag = xrsqrt(stickInput.x * stickInput.x + stickInput.y * stickInput.y);
    stickNormMag = 1.0f;
    v2 = xmin(1.4285715f * ((stickInput.x * stickInput.x + stickInput.y * stickInput.y) * stickMag - 0.3f), stickNormMag);
    if (0.0f > v2) {
        v3 = 0.0f;
    } else {
        stickNormMag = 1.0f;
        v3 = xmin(1.4285715f * ((stickInput.x * stickInput.x + stickInput.y * stickInput.y) * stickMag - 0.3f), stickNormMag);
    }
    npcNormXZ = xrsqrt(t1->frame->mat.at.dotXZ(t1->frame->mat.at));
    xVec3 npcAtXZ;
    npcAtXZ.y = 0.0f;
    npcAtXZ.z = t1->frame->mat.at.z / (t1->frame->mat.at.dotXZ(t1->frame->mat.at) * npcNormXZ);
    npcAtXZ.x = t1->frame->mat.at.x / (t1->frame->mat.at.dotXZ(t1->frame->mat.at) * npcNormXZ);
    xVec3 npcRightXZ;
    npcRightXZ.y = 0.0f;
    npcRightXZ.z = t1->frame->mat.right.z / (t1->frame->mat.at.dotXZ(t1->frame->mat.at) * npcNormXZ);
    npcRightXZ.x = t1->frame->mat.right.x / (t1->frame->mat.at.dotXZ(t1->frame->mat.at) * npcNormXZ);
    leanLerpDest = (camRelInput.z * (t1->frame->mat.right.z / (t1->frame->mat.at.dotXZ(t1->frame->mat.at) * npcNormXZ)) + (camRelInput.x * (t1->frame->mat.right.x / (t1->frame->mat.at.dotXZ(t1->frame->mat.at) * npcNormXZ)) + camRelInput.y * 0.0f)) * v3 + 1.0f;
    v4 = 2.0f;
    if (leanLerpDest < v4) {
        v4 = leanLerpDest;
    }
    if (0.0f > v4) {
        v5 = 0.0f;
    } else {
        leanLerpDest = leanLerpDest < 2.0f ? leanLerpDest : 2.0f;
        v5 = leanLerpDest;
    }
    leanLerpDest = v5 - this->leanLerp;
    blendDiff = dt * (this->LEAN_BLEND_SPEED * leanLerpDest);
    rightProject = fabsf(leanLerpDest);
    if (fabsf(blendDiff) > rightProject) {
        blendDiff = leanLerpDest;
    }
    rightProject = this->leanLerp + blendDiff;
    this->leanLerp = rightProject;
    if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
        t1->model->Anim->Single->BilinearLerp[0] = rightProject;
    }
    t10 = wPlayer->viewportIndex;
    leanLerpDest = 2.0f;
    aimLerpDest = leanLerpDest * -zViewportGetCamera(t10)->camGroup.mat.at.y;
    if (aimLerpDest < leanLerpDest) {
        leanLerpDest = aimLerpDest;
    }
    if (0.0f > leanLerpDest) {
        v6 = 0.0f;
    } else {
        aimLerpDest = aimLerpDest < 2.0f ? aimLerpDest : 2.0f;
        v6 = aimLerpDest;
    }
    leanLerpDest = v6 - this->aimLerp;
    aimLerpDest = dt * (this->LEAN_BLEND_SPEED * leanLerpDest);
    rightProject = fabsf(leanLerpDest);
    if (fabsf(aimLerpDest) > rightProject) {
        aimLerpDest = leanLerpDest;
    }
    rightProject = this->aimLerp + aimLerpDest;
    this->aimLerp = rightProject;
    if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
        t1->model->Anim->Single->BilinearLerp[1] = rightProject;
    }
    atProject = npcAtXZ.x;
    leanLerpDest = camRelInput.z * npcAtXZ.z + (camRelInput.x * atProject + camRelInput.y * npcAtXZ.y);
    driveLerpDest = leanLerpDest * v3 + 1.0f;
    v7 = 2.0f;
    if (driveLerpDest < v7) {
        v7 = driveLerpDest;
    }
    if (0.0f > v7) {
        v8 = 0.0f;
    } else {
        driveLerpDest = driveLerpDest < 2.0f ? driveLerpDest : 2.0f;
        v8 = driveLerpDest;
    }
    driveLerpDest = v8 - this->driveLerp;
    aimLerpDest = dt * (this->LEAN_BLEND_SPEED * driveLerpDest);
    atProject = fabsf(driveLerpDest);
    if (fabsf(aimLerpDest) > atProject) {
        aimLerpDest = driveLerpDest;
    }
    atProject = this->driveLerp + aimLerpDest;
    this->driveLerp = atProject;
    if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
        t1->model->Anim->Single->BilinearLerp[2] = atProject;
    }
}
#endif

// 0x80112920, size 0x190, line 3880
void zNPCEveAimWithFidgetControl::Initialize() {
    void *t1 = zNPCManager::factory.AllocMem(124, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
        *(int *)((char *)v1 + 0x10) = (int)__vt__15zNPCEveAimState;
        *(float *)((char *)v1 + 0x6c) = 6.0f;
        *(unsigned char *)((char *)v1 + 0x68) = 0;
        *(float *)((char *)v1 + 0x70) = 1.0f;
        *(float *)((char *)v1 + 0x74) = 1.0f;
        *(float *)((char *)v1 + 0x78) = 1.0f;
    }
    ((VObj_10_3_663C *)v1)->f3();
    this->animAction = (zNPCOneShotAnimAction *)v1;
    (*(int *)((char *)v1 + 0x8))++;
    this->curCycleNum = 0;
    this->InitAnims();
    this->rarity[0] = 1;
    this->rarity[1] = 3;
    this->rarity[2] = 9;
}

// 0x80112AB0, size 0x70, line 3895
void zNPCEveAimWithFidgetControl::Deinitialize() {
    zNPCOneShotAnimAction *t1 = this->animAction;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->animAction = 0;
}

// 0x80112B20, size 0x2FC, line 3901
void zNPCEveAimWithFidgetControl::InitAnims() {
    this->extraIdleTable[0][0].numVariants = 1;
    this->extraIdleTable[0][0].variants[0] = xStrHash("IDLE_DEFAULT_LEFT01");
    this->extraIdleTable[0][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[0][1].numVariants = 1;
    this->extraIdleTable[0][1].variants[0] = xStrHash("IDLE_DEFAULT_RIGHT01");
    this->extraIdleTable[0][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][0].numVariants = 1;
    this->extraIdleTable[1][0].variants[0] = xStrHash("IDLE_COMMON_LEFT01");
    this->extraIdleTable[1][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][1].numVariants = 1;
    this->extraIdleTable[1][1].variants[0] = xStrHash("IDLE_COMMON_RIGHT01");
    this->extraIdleTable[1][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][0].numVariants = 1;
    this->extraIdleTable[2][0].variants[0] = xStrHash("IDLE_RARE_LEFT01");
    this->extraIdleTable[2][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][1].numVariants = 1;
    this->extraIdleTable[2][1].variants[0] = xStrHash("IDLE_RARE_RIGHT01");
    this->extraIdleTable[2][1].blendTimes[0] = 0.2f;
    unsigned int t1 = globals.sceneCur->sceneID;
    if (t1 == 0x45523033) {
        this->extraIdleTable[1][0].numVariants += 2;
        this->extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_ER03_LEFT01");
        this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
        this->extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_ER03_LEFT02");
        this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][1].numVariants += 2;
        this->extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_ER03_RIGHT01");
        this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_ER03_RIGHT02");
        this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][0].numVariants += 2;
        this->extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_ER03_LEFT01");
        this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_ER03_LEFT02");
        this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][1].numVariants += 2;
        this->extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_ER03_RIGHT01");
        this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_ER03_RIGHT02");
        this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
    } else if (t1 == 0x41583035) {
        this->extraIdleTable[1][0].numVariants += 3;
        this->extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_AX05_LEFT01");
        this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
        this->extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_AX05_LEFT02");
        this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][0].variants[3] = xStrHash("IDLE_COMMON_AX05_LEFT03");
        this->extraIdleTable[1][0].blendTimes[3] = 0.2f;
        this->extraIdleTable[1][1].numVariants += 3;
        this->extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_AX05_RIGHT01");
        this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_AX05_RIGHT02");
        this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][1].variants[3] = xStrHash("IDLE_COMMON_AX05_RIGHT03");
        this->extraIdleTable[1][1].blendTimes[3] = 0.2f;
        this->extraIdleTable[2][0].numVariants += 3;
        this->extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_AX05_LEFT01");
        this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_AX05_LEFT02");
        this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][0].variants[3] = xStrHash("IDLE_RARE_AX05_LEFT03");
        this->extraIdleTable[2][0].blendTimes[3] = 0.2f;
        this->extraIdleTable[2][1].numVariants += 3;
        this->extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_AX05_RIGHT01");
        this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_AX05_RIGHT02");
        this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][1].variants[3] = xStrHash("IDLE_RARE_AX05_RIGHT03");
        this->extraIdleTable[2][1].blendTimes[3] = 0.2f;
    }
}

// 0x80112E20, size 0x4C, line 4016
zNPCStateResult zNPCEveAimWithFidgetControl::Enter() {
    float t1 = this->extraIdleTable[0][0].blendTimes[0];
    unsigned int t2 = this->extraIdleTable[0][0].variants[0];
    zNPCActionAnim *t3 = &this->animAction->actionAnim;
    t3->animationName = zNPCActionAnim_Init();
    t3->animStateID = t2;
    t3->blendTime = t1;
    t3->animStartTime = 0.0f;
    t3->backupAnimStateID = 0;
    return this->PushChild(this->animAction, 0);
}

#ifdef NON_MATCHING
// 0x80112E70, size 0x380, line 4026. Compiles, but does not match the original code.
zNPCStateResult zNPCEveAimWithFidgetControl::ChildDone(zNPCState *a0, int childStateID, zNPCStateResult a2) {
    unsigned int t1 = this->curCycleNum;
    this->curCycleNum++;
    int chosenRarity;
    chosenRarity = 2;
    if (this->curCycleNum % this->rarity[2]) {
        chosenRarity = 1;
        if (this->curCycleNum % this->rarity[1]) {
            chosenRarity = 0;
            if (this->curCycleNum % this->rarity[0]) {
                chosenRarity = -1;
            }
        }
    }
    if (chosenRarity < 0) {
        chosenRarity = 0;
    }
    zNPCEve *npcEve = (zNPCEve *)this->npcBase;
    zWallePlayer *wPlayer = (zWallePlayer *)npcEve->attachedPlayer;
    xVec3 toPlayer;
    toPlayer.x = npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x;
    toPlayer.z = npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z;
    toPlayer.y = 0.0f;
    if (((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) * xrsqrt((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) < 1e-05f) {
        toPlayer = xVec3::m_UnitAxisX;
    } else {
        toPlayer.x *= 1.0f / (((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) * xrsqrt((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)));
        toPlayer.y *= 1.0f / (((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) * xrsqrt((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)));
        toPlayer.z *= 1.0f / (((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)) * xrsqrt((npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) * (npcEve->npcEntity->frame->mat.pos.z - wPlayer->frame->mat.pos.z) + ((npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) * (npcEve->npcEntity->frame->mat.pos.x - wPlayer->frame->mat.pos.x) + 0.0f * 0.0f)));
    }
    xVec3 xzPlayerRight = wPlayer->frame->mat.right;
    xzPlayerRight.y = 0.0f;
    float t2 = xzPlayerRight.x;
    float t3 = xzPlayerRight.z;
    if ((t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) < 1e-05f) {
        xzPlayerRight = xVec3::m_UnitAxisX;
    } else {
        xzPlayerRight.x *= 1.0f / ((t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(t3 * t3 + (t2 * t2 + 0.0f * 0.0f)));
        xzPlayerRight.y *= 1.0f / ((t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(t3 * t3 + (t2 * t2 + 0.0f * 0.0f)));
        xzPlayerRight.z *= 1.0f / ((t3 * t3 + (t2 * t2 + 0.0f * 0.0f)) * xrsqrt(t3 * t3 + (t2 * t2 + 0.0f * 0.0f)));
    }
    bool t4 = toPlayer.z * xzPlayerRight.z + (toPlayer.x * xzPlayerRight.x + toPlayer.y * xzPlayerRight.y) > -1e-05f == 0;
    int t5 = (int)((char *)this + chosenRarity * 168) + (t4 * 84) + 32;
    int t6 = *(int *)((char *)((int)((char *)this + chosenRarity * 168) + (t4 * 84)) + 0x70) - 1;
    unsigned int animID = *(int *)((char *)t5 + ((t6 * (unsigned short)xrand_GenRandInt32() >> 14) & 0x3fffc));
    unsigned int t7 = chosenRarity * 20 + (t4 * 10 + ((unsigned int)(t6 * (unsigned short)xrand_GenRandInt32()) >> 16));
    float blendTime = *(float *)((char *)(t5 + ((t6 * (unsigned short)xrand_GenRandInt32() >> 14) & 0x3fffc)) + 0x28);
    int v1 = 0;
    if ((unsigned int)childStateID == t7 && blendTime > 0.05f) {
        v1 = 1;
    }
    if (v1) {
        blendTime = 0.05f;
    }
    this->animAction->actionAnim.animationName = (char *)zNPCActionAnim_Init();
    this->animAction->actionAnim.animStateID = animID;
    this->animAction->actionAnim.blendTime = blendTime;
    this->animAction->actionAnim.animStartTime = 0.0f;
    this->animAction->actionAnim.backupAnimStateID = 0;
    zNPCOneShotAnimAction *t8 = this->animAction;
    return this->PushChild(t8, t7);
}
#endif
