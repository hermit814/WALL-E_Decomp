// 0x801F2C00, size 0x10, line 238
// TODO: void @unnamed@WAD04_cpp@::UpdateWrapper(xEnt *, xScene *, float)

// 0x801F2C10, size 0x1C, line 246
// TODO: void zCarryableObjectNS::EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801F2C30, size 0x23C, line 252
// TODO: zCarryableObject::zCarryableObject(zCarryableObjectAsset &)
//   locals: xAnimTable *table; xAnimSingle *single; xAnimState *state

// 0x801F2E70, size 0xC0, line 325
// TODO: void zCarryableObject::Init(xBase &, xDynAsset &, unsigned long)
//   locals: zCarryableProperty *property

// 0x801F2F70, size 0x4, line 355
void zCarryableObject::SceneInit() {
}

// 0x801F2F80, size 0x98, line 377
// TODO: void zCarryableObject::SetupFX()

// 0x801F3020, size 0xB8, line 391
// TODO: void zCarryableObject::SceneExit()
//   locals: int tidx; int count; unsigned char *obj; int i

// 0x801F30F0, size 0x1CC, line 404
// TODO: void zCarryableObject::Setup()

#ifdef NON_MATCHING
// 0x801F32C0, size 0xF4, line 453. Compiles, but does not match the original code.
void zCarryableObject::SetupDrive(xEnt *a0) {
    xEntFrame *t1 = a0->frame;
    xEntFrame *t2 = this->frame;
    float t3 = t2->mat.pos.x - t1->mat.pos.x;
    this->driveOffset.x = t3;
    float t4 = t2->mat.pos.y - t1->mat.pos.y;
    this->driveOffset.y = t4;
    float t5 = t2->mat.pos.z - t1->mat.pos.z;
    this->driveOffset.z = t5;
    xModelInstance *t6 = a0->model;
    float t7 = t6->Mat.up.y;
    float t8 = t6->Mat.at.y;
    float t9 = t7 * t7;
    float t10 = t8 * t8;
    float t11 = t6->Mat.up.x;
    float t12 = t6->Mat.at.x;
    float t13 = t11 * t11 + t9;
    float t14 = t6->Mat.up.z;
    float t15 = t7 * t4;
    float t16 = t8 * t4;
    float t17 = t11 * t3 + t15;
    float t18 = t12 * t12 + t10;
    float t19 = t6->Mat.at.z;
    float t20 = t12 * t3 + t16;
    float t21 = t14 * t14 + t13;
    float t22 = t14 * t5 + t17;
    this->driveOffset.x = (t6->Mat.right.z * t5 + (t6->Mat.right.x * t3 + t6->Mat.right.y * t4)) / (t6->Mat.right.z * t6->Mat.right.z + (t6->Mat.right.x * t6->Mat.right.x + t6->Mat.right.y * t6->Mat.right.y));
    this->driveOffset.y = t22 / t21;
    this->driveOffset.z = (t19 * t5 + t20) / (t19 * t19 + t18);
    this->AddDriver(a0);
    this->pendingDriver = 0;
}
#endif

// 0x801F33C0, size 0x2EC, line 461
// TODO: void zCarryableObject::Reset()
//   locals: xBound *pbound; float lower_bound_extent; xVec3 start; xVec3 sweepDir; xAnimState *state

// 0x801F36B0, size 0x248, line 554
// TODO: void zCarryableObject::RespawnFX()
//   locals: zFXScriptSpawnPt *spawnPt; xMat4x3 mat

// 0x801F3900, size 0x5C, line 571
void zCarryableObject::RespawnFXSound() {
    if (zCarryableObject::fxChiliRespawnSound) {
        zCarryableObject::fxChiliRespawnSound->SetAttachedTo(this);
        zEntEvent(0, 0, zCarryableObject::fxChiliRespawnSound, 0x3835f5b0, 0, (ForceEvent)1);
    }
}

// 0x801F3960, size 0x248, line 580
// TODO: void zCarryableObject::DestroyFX()
//   locals: zFXScriptSpawnPt *spawnPt; xMat4x3 mat

// 0x801F3BB0, size 0x2B4, line 597
// TODO: xAnimTable * zCarryableObject::CreateAnimTable(unsigned long long, Sext::AnimationSet::eAnimSetType)
//   locals: xAnimTable *table

// 0x801F3E70, size 0xB4, line 630
// TODO: void zCarryableObject::RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *table; xAnimTable *prev

// 0x801F3F30, size 0x8, line 652
bool zCarryableObject::LaunchSweptSphereTest(xVec3 &a0, xVec3 &a1) {
    return false;
}

// 0x801F3F40, size 0x2F4, line 657
// TODO: void zCarryableObject::SetupSpringboardLaunch(xEnt *)
//   locals: xMat4x3 *boardMat; xVec3 start; xBound *pbound; xVec3 dir; xVec3 toBoard; xVec3 target; xBound *bbound; float 
//           length

#ifdef NON_MATCHING
// 0x801F4250, size 0x114, line 706. Compiles, but does not match the original code.
void zCarryableObject::UpdateSpringboardLaunch(float a0) {
    xVec3 disp;
    xVec3 pos;
    float t1 = this->launchPath.maxTime;
    float t2 = this->launchTime + a0;
    this->launchTime = t2;
    float t;
    if (t2 < t1) {
        t = t2;
    } else {
        t = t1;
    }
    float t3 = this->launchPath.minTime;
    float v2;
    if (t3 > t) {
        v2 = t3;
    } else {
        float v1;
        if (this->launchTime < this->launchPath.maxTime) {
            v1 = this->launchTime;
        } else {
            v1 = this->launchPath.maxTime;
        }
        v2 = v1;
    }
    float t4 = this->launchPath.gravity;
    float t5 = this->launchPath.initVel.y;
    float t6 = 0.5f * t4;
    float t7 = this->launchPath.initPos.y;
    float t8 = t5 * v2 + t7;
    float t9 = t6 * v2;
    float t10 = this->launchPath.initVel.x * v2 + this->launchPath.initPos.x;
    xEntFrame *t11 = this->frame;
    float t12 = this->launchPath.initVel.z;
    float t13 = t8 - v2 * t9;
    float t14 = this->launchPath.initPos.z;
    float t15 = t11->mat.pos.x;
    float t16 = t12 * v2 + t14;
    float t17 = t11->mat.pos.z;
    float t18 = t10 - t15;
    float t19 = t11->mat.pos.y;
    float t20 = t16 - t17;
    float t21 = this->launchPath.maxTime;
    float t22 = t13 - t19;
    float t23 = this->launchTime;
    pos.x = t10;
    pos.y = t13;
    pos.z = t16;
    disp.x = t18;
    disp.y = t22;
    disp.z = t20;
    if (t23 > t21) {
        unsigned char t24 = this->chkby;
        this->gravityOn = true;
        this->chkby = t24 | 16;
        this->springboardLaunching = false;
        this->dropStartY = t11->mat.pos.y;
    }
    xEntFrame *t25 = this->frame;
    t25->dpos.x = disp.x;
    t25->dpos.y = disp.y;
    t25->dpos.z = disp.z;
}
#endif

#ifdef NON_MATCHING
// 0x801F4370, size 0x38, line 726. Compiles, but does not match the original code.
void zCarryableObject::UpdatePhysics(float a0) {
    this->frame->vel.y = globals.sceneCur->gravity * a0 + this->frame->vel.y;
    this->frame->dpos.y = this->frame->vel.y * a0 + this->frame->dpos.y;
}
#endif

// 0x801F43B0, size 0x4, line 733
void zCarryableObject::UpdateCollision(float a0) {
}

#ifdef NON_MATCHING
// 0x801F43C0, size 0xEC, line 737. Compiles, but does not match the original code.
void zCarryableObject::UpdateDrive(float a0) {
    xVec3 dpos;
    xVec3 position;
    xVec3 offset;
    if (this->driver) {
        xEntFrame *t1 = this->driver->frame;
        float t2 = this->driveOffset.y;
        float t3 = t1->mat.up.y;
        float t4 = this->driveOffset.x;
        float t5 = t3 * t2;
        float t6 = t1->mat.right.y;
        float t7 = t6 * t4 + t5;
        float t8 = this->driveOffset.z;
        xEntFrame *t9 = this->frame;
        float t10 = t1->mat.at.x * t8 + (t1->mat.right.x * t4 + t1->mat.up.x * t2);
        float t11 = t1->mat.pos.x;
        float t12 = t1->mat.at.y;
        float t13 = t1->mat.up.z;
        float t14 = t12 * t8 + t7;
        float t15 = t9->mat.pos.x;
        float t16 = t11 + t10;
        float t17 = t1->mat.pos.y;
        float t18 = t13 * t2;
        float t19 = t1->mat.right.z;
        float t20 = t16 - t15;
        float t21 = t9->dpos.x;
        float t22 = t17 + t14;
        float t23 = t9->mat.pos.y;
        float t24 = t19 * t4 + t18;
        float t25 = t1->mat.at.z;
        float t26 = t22 - t23;
        float t27 = t1->mat.pos.z;
        float t28 = t25 * t8 + t24;
        float t29 = t9->mat.pos.z;
        float t30 = t21 + t20;
        offset.x = t10;
        float t31 = t27 + t28;
        t9->dpos.x = t30;
        float t32 = t9->dpos.y;
        float t33 = t31 - t29;
        offset.y = t14;
        float t34 = t32 + t26;
        offset.z = t28;
        t9->dpos.y = t34;
        float t35 = t9->dpos.z;
        position.x = t16;
        float t36 = t35 + t33;
        position.y = t22;
        position.z = t31;
        dpos.x = t20;
        dpos.y = t26;
        dpos.z = t33;
        t9->dpos.z = t36;
    }
}
#endif

// 0x801F44B0, size 0xF4, line 751
// TODO: void zCarryableObject::UpdateCheatFly(float)

#ifdef NON_MATCHING
// 0x801F45B0, size 0xD8, line 763. Compiles, but does not match the original code.
void zCarryableObject::Move(float a0) {
    xEntFrame *t1 = this->frame;
    t1->mat.pos.x = t1->mat.pos.x + t1->dpos.x;
    t1->mat.pos.y = t1->mat.pos.y + t1->dpos.y;
    t1->mat.pos.z = t1->mat.pos.z + t1->dpos.z;
    xEntFrame *t2 = this->frame;
    xModelInstance *t3 = this->model;
    t3->Mat.right = t2->mat.right;
    t3->Mat.flags = t2->mat.flags;
    t3->Mat.up = t2->mat.up;
    t3->Mat.pad1 = t2->mat.pad1;
    t3->Mat.at = t2->mat.at;
    t3->Mat.pad2 = t2->mat.pad2;
    t3->Mat.pos = t2->mat.pos;
    t3->Mat.pad3 = t2->mat.pad3;
    xEntFrame *t4 = this->frame;
    t4->dpos.x = 0.0f;
    t4->dpos.y = 0.0f;
    t4->dpos.z = 0.0f;
}
#endif

// 0x801F4690, size 0x11C, line 770
// TODO: void zCarryableObject::CheckTrigger()
//   locals: int count; zTrigger *triggers; int i; unsigned int j; xBase *target

// 0x801F47B0, size 0x214, line 821
// TODO: int zCarryableObject::IsRespawnAreaClear()
//   locals: int respawnAreaClear; xBound areaBound; zScene *s; int i; xVec3 position; unsigned short i; zCarryableObject *
//           ball; xBound ballBound

// 0x801F49D0, size 0x86C, line 874
// TODO: void zCarryableObject::Update(float)
//   locals: xVec3 spawnPos; xVec3 *center; float modifier; xQuat quat; xMat4x3 *pMat; float distanceToSpawnPos

// 0x801F5240, size 0x290, line 1014
// TODO: void zCarryableObject::Drop()
//   locals: xVec3 newAt; xAnimState *state

#ifdef NON_MATCHING
// 0x801F54F0, size 0x40, line 1051. Compiles, but does not match the original code.
void zCarryableObject::DropCheat() {
    this->pendingDriver = this->carriedBy;
    zCarryableProperty *t1 = this->property;
    this->cheatFly = true;
    if (t1->type + 0x60ec0000 != 11459) {
        return;
    }
    this->frame->mat.pos.y = this->frame->mat.pos.y + 3.0f;
}
#endif

// 0x801F5530, size 0x84, line 1075
// TODO: void zCarryableObject::CombatDamage(const zCombatDamageInfo &)

#ifdef NON_MATCHING
// 0x801F55C0, size 0x144, line 1118. Compiles, but does not match the original code.
void zCarryableObject::DoKill() {
    this->DestroyFX();
    if (this->carriedBy) {
        zEntEvent(this, 0, this->carriedBy, 0x39b7058a, 0, (ForceEvent)1);
    }
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)10, 0x39b7058a, 0);
    if (this->model && this->model->Anim) {
        xAnimTable *t1 = this->model->Anim->Table;
        xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t1, "DebugFont" + 231), 0.0f);
    }
    zCarryableObjectAsset *t2 = this->carryAsset;
    this->resetTimer = 2.0f;
    if (t2->PersistentRespawn) {
        this->persistentChkby = this->chkby;
        this->persistentVisible = (this->flags & 5) == 1;
    }
    zEntEvent(0, 0, this, 0xd6094f29, 0, (ForceEvent)1);
    zEntEvent(0, 0, this, 0xbb6e2c0d, 0, (ForceEvent)1);
}
#endif

// 0x801F5710, size 0x24C, line 1152
// TODO: void zCarryableObject::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionDrivenBy *params; EventActionOneFloat updateDistanceToParams

// 0x801F5960, size 0x1F8, line 1220
// TODO: void zBombObject::Setup()
//   locals: zCarryableBombUseProperty *prop

// 0x801F5B60, size 0x248, line 1260
// TODO: void zBombObject::Update(float)
//   locals: float t; bool light_on; int i; xVec3 pos; char timerText[32]

// 0x801F5DE0, size 0x248, line 1307
// TODO: void zBombObject::RespawnFX()
//   locals: zFXScriptSpawnPt *spawnPt; xMat4x3 mat

// 0x801F6030, size 0x4, line 1324
void zBombObject::DestroyFX() {
}

// 0x801F6040, size 0x13C, line 1330
// TODO: void zBombObject::Reset()

#ifdef NON_MATCHING
// 0x801F6180, size 0xE8, line 1353. Compiles, but does not match the original code.
void zBombObject::Ignite() {
    if (!this->ignited) {
        if ((this->flags & 5) == 1) {
            float t1 = this->fuseTime;
            this->ignited = true;
            this->time = t1;
            zFXScriptSpawnPt *t2 = ((zFXScriptSpawnPtMgr *)("DebugFont" + 551))->GetNewPoolSpawnPoint("DebugFont");
            zFXScript *t3 = this->fxScript;
            this->fxSpawn = t2;
            if (t3 && t2) {
                t2->PoolInit(t3, true);
                zFXScriptSpawnPt *t4 = this->fxSpawn;
                t4->driver = this;
                t4->attachBone = 0;
                this->fxSpawn->model = this->model;
                this->fxSpawn->Setup();
                this->fxSpawn->Run();
            }
            this->moreFlags = this->moreFlags | 512;
            zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)1, 0x24ac31b6, 0);
        }
    }
}
#endif

// 0x801F6270, size 0x4, line 1404
void zBombObject::Kill() {
    this->Ignite();
}

// 0x801F6280, size 0x70, line 1409
void zBombObject::DoKill() {
    if (this->doDamage) {
        this->Explode();
    }
    this->zCarryableObject::DoKill();
    float v1;
    if (this->fxScript->fxCycleEndTime > 2.0f) {
        v1 = this->fxScript->fxCycleEndTime;
    } else {
        v1 = 2.0f;
    }
    this->resetTimer = v1;
}

#ifdef NON_MATCHING
// 0x801F62F0, size 0x34, line 1419. Compiles, but does not match the original code.
void zBombObject::CombatDamage(const zCombatDamageInfo &a0) {
    if (!a0.from) {
        return;
    }
    unsigned int t1 = a0.from->baseType;
    if (!(t1 - 0x49840000)) {
        this->Ignite();
        return;
    } else {
        if (t1 - 0x49810000 != 21504) {
            return;
        }
        this->Ignite();
        return;
    }
}
#endif

// 0x801F6330, size 0x58, line 1433
void zBombObject::Explode() {
    this->moreFlags = this->moreFlags & 65023;
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)1, 0xfff36a76, 0);
}

// 0x801F6390, size 0x70, line 1487
// TODO: void zBombObject::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: EventActionLegacy *params

// 0x801F6400, size 0x1E0, line 1517
// TODO: void zGlideObject::Setup()
//   locals: zCarryableGlideUseProperty *prop

// 0x801F65E0, size 0x4, line 1529
void zGlideObject::Update(float a0) {
    this->zCarryableObject::Update(a0);
}

// 0x801F65F0, size 0xD0, line 1534
// TODO: void zGlideObject::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
