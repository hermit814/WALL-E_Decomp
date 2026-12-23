#ifdef NON_MATCHING
// 0x80147670, size 0x890, line 64. Compiles, but does not match the original code.
static inline void Activate_l1(zZeroPointFireAction *self) {
    zFXScriptSpawnPt *t27 = self->vfx.spawnPt;
    if (t27->asset && !t27->setupRan) {
        t27->Setup();
    }
    t27->baseTransform.dPosScale = 0.0f;
    t27->iterations = 0;
    t27->baseTime = 0.0f;
    int v6;
    for (v6 = 0; v6 < t27->numFXEvents; v6++) {
        t27->fxState[v6].state = 0;
    }
    t27->state = 0;
    t27->baseTime = 0.0f;
    t27->hasRan = true;
}
void zZeroPointFireAction::Activate() {
    xModelInstance *t1 = this->info.target->model;
    this->fireDirection.Sub(t1->Mat.pos, this->info.sourcePos);
    if (!(this->info.sourcePos.Distance2(t1->Mat.pos) < 9.9999994e-11f)) {
        this->fireDirection.Scale(xinvsqrt(this->info.sourcePos.Distance2(t1->Mat.pos)));
    }
    xVec3Copy(&this->orientationMat.at, &this->fireDirection);
    this->orientationMat.up.assign(0.0f, 1.0f, 0.0f);
    this->orientationMat.right.assign(1.0f * this->fireDirection.z - this->fireDirection.y * 0.0f, 0.0f * this->fireDirection.x - this->fireDirection.z * 0.0f, 0.0f * this->fireDirection.y - this->fireDirection.x * 1.0f);
    if (!((0.0f * this->fireDirection.y - this->fireDirection.x * 1.0f) * (0.0f * this->fireDirection.y - this->fireDirection.x * 1.0f) + ((1.0f * this->fireDirection.z - this->fireDirection.y * 0.0f) * (1.0f * this->fireDirection.z - this->fireDirection.y * 0.0f) + (0.0f * this->fireDirection.x - this->fireDirection.z * 0.0f) * (0.0f * this->fireDirection.x - this->fireDirection.z * 0.0f)) < 9.9999994e-11f)) {
        this->orientationMat.right.Scale(xinvsqrt((0.0f * this->fireDirection.y - this->fireDirection.x * 1.0f) * (0.0f * this->fireDirection.y - this->fireDirection.x * 1.0f) + ((1.0f * this->fireDirection.z - this->fireDirection.y * 0.0f) * (1.0f * this->fireDirection.z - this->fireDirection.y * 0.0f) + (0.0f * this->fireDirection.x - this->fireDirection.z * 0.0f) * (0.0f * this->fireDirection.x - this->fireDirection.z * 0.0f))));
    }
    this->orientationMat.up.y = this->orientationMat.at.z * this->orientationMat.right.x - this->orientationMat.right.z * this->orientationMat.at.x;
    this->orientationMat.up.x = this->orientationMat.at.y * this->orientationMat.right.z - this->orientationMat.right.y * this->orientationMat.at.z;
    this->orientationMat.up.z = this->orientationMat.at.x * this->orientationMat.right.y - this->orientationMat.right.x * this->orientationMat.at.y;
    if (!((this->orientationMat.at.x * this->orientationMat.right.y - this->orientationMat.right.x * this->orientationMat.at.y) * (this->orientationMat.at.x * this->orientationMat.right.y - this->orientationMat.right.x * this->orientationMat.at.y) + ((this->orientationMat.at.y * this->orientationMat.right.z - this->orientationMat.right.y * this->orientationMat.at.z) * (this->orientationMat.at.y * this->orientationMat.right.z - this->orientationMat.right.y * this->orientationMat.at.z) + (this->orientationMat.at.z * this->orientationMat.right.x - this->orientationMat.right.z * this->orientationMat.at.x) * (this->orientationMat.at.z * this->orientationMat.right.x - this->orientationMat.right.z * this->orientationMat.at.x)) < 9.9999994e-11f)) {
        this->orientationMat.up.Scale(xinvsqrt((this->orientationMat.at.x * this->orientationMat.right.y - this->orientationMat.right.x * this->orientationMat.at.y) * (this->orientationMat.at.x * this->orientationMat.right.y - this->orientationMat.right.x * this->orientationMat.at.y) + ((this->orientationMat.at.y * this->orientationMat.right.z - this->orientationMat.right.y * this->orientationMat.at.z) * (this->orientationMat.at.y * this->orientationMat.right.z - this->orientationMat.right.y * this->orientationMat.at.z) + (this->orientationMat.at.z * this->orientationMat.right.x - this->orientationMat.right.z * this->orientationMat.at.x) * (this->orientationMat.at.z * this->orientationMat.right.x - this->orientationMat.right.z * this->orientationMat.at.x))));
    }
    this->vfx.oldPos.assign(this->info.sourcePos.x, this->info.sourcePos.y, this->info.sourcePos.z);
    this->vfx.newPos.assign(this->info.sourcePos.x, this->info.sourcePos.y, this->info.sourcePos.z);
    this->vfx.dpos.Sub(this->info.sourcePos, this->info.sourcePos);
    this->orientationMat.pos.assign(this->info.sourcePos.x, this->info.sourcePos.y, this->info.sourcePos.z);
    zFXScriptSpawnPtMgr *t2 = fxScriptSpawnPtMgr;
    int t3 = *(int *)((char *)t2 + 0x1180c);
    int t4 = *(int *)((char *)t2 + 0x11808);
    int t5 = (t4 + t3) % 256;
    if (t3 >= 256) {
        *(int *)((char *)t2 + 0x11808) = (t4 + 1) % 256;
    } else {
        (*(int *)((char *)t2 + 0x1180c))++;
    }
    *(int *)((char *)(&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540] + 0x110) = 0;
    unsigned int t6 = (&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540];
    if (!*(int *)((char *)t6 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t6 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t6 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t6)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t6 + 0x48) = 0;
        if (*(int *)((char *)t6 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t6 + 0x34) + 0x38); v2++) {
                int t7 = *(int *)((char *)t6 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t7 + 0x3c) >= 0) {
                    xBase *t8 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t7 + 0x24) + 0x28));
                    *(xBase **)((char *)t7 + 0x28) = t8;
                    int t9 = ((VObj_1C_10_005A *)t8)->f10();
                    *(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t9 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t7 + 0x3c);
                    *(int *)((char *)t7 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t6 + 0x34) + 0x3c); v3++) {
                int t10 = *(int *)((char *)t6 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t10 + 0x8c) >= 0) {
                    xBase *t11 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t10 + 0x30) + 0x28));
                    *(xBase **)((char *)t10 + 0x34) = t11;
                    int t12 = ((VObj_1C_10_005A *)t11)->f10();
                    *(int *)((char *)*(int *)((char *)t12 + 0x14) + *(int *)((char *)t10 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t12 + 0x14) + (*(int *)((char *)t12 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t12 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t12 + 0x14) + *(int *)((char *)t10 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t10 + 0x8c);
                    *(int *)((char *)t10 + 0x8c) = -1;
                    *(float *)((char *)t10 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t6 + 0x38) = 1;
        unsigned int t13 = (&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540];
        *(unsigned char *)((char *)t13 + 0x48) = 0;
        if (*(int *)((char *)t13 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t13 + 0x34) + 0x38); v4++) {
                int t14 = *(int *)((char *)t13 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t14 + 0x3c) >= 0) {
                    xBase *t15 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t14 + 0x24) + 0x28));
                    *(xBase **)((char *)t14 + 0x28) = t15;
                    int t16 = ((VObj_1C_10_005A *)t15)->f10();
                    *(int *)((char *)*(int *)((char *)t16 + 0x14) + *(int *)((char *)t14 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t16 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + *(int *)((char *)t14 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t14 + 0x3c);
                    *(int *)((char *)t14 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t13 + 0x34) + 0x3c); v5++) {
                int t17 = *(int *)((char *)t13 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t17 + 0x8c) >= 0) {
                    xBase *t18 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t17 + 0x30) + 0x28));
                    *(xBase **)((char *)t17 + 0x34) = t18;
                    int t19 = ((VObj_1C_10_005A *)t18)->f10();
                    *(int *)((char *)*(int *)((char *)t19 + 0x14) + *(int *)((char *)t17 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t19 + 0x14) + (*(int *)((char *)t19 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t19 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t19 + 0x14) + *(int *)((char *)t17 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t17 + 0x8c);
                    *(int *)((char *)t17 + 0x8c) = -1;
                    *(float *)((char *)t17 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540] + 0x38) = 1;
    unsigned int t20 = (&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540];
    this->vfx.spawnPt = (zFXScriptSpawnPt *)t20;
    ((zFXScriptSpawnPt *)t20)->PoolInit(this->vfx.spawnPtAsset->fxScript, true);
    zFXScriptSpawnPt *t21 = this->vfx.spawnPt;
    t21->baseTransform.transform.right.assign(*(int *)((char *)this + 0x68), *(int *)((char *)this + 0x6c), *(int *)((char *)this + 0x70));
    float t22 = *(int *)((char *)this + 0x70);
    t21->baseTransform.transform.flags = this->orientationMat.flags;
    t21->baseTransform.transform.up.assign(*(int *)((char *)this + 0x78), *(int *)((char *)this + 0x7c), *(int *)((char *)this + 0x80));
    float t23 = *(int *)((char *)this + 0x80);
    t21->baseTransform.transform.pad1 = this->orientationMat.pad1;
    t21->baseTransform.transform.at.assign(*(int *)((char *)this + 0x88), *(int *)((char *)this + 0x8c), *(int *)((char *)this + 0x90));
    float t24 = *(int *)((char *)this + 0x90);
    t21->baseTransform.transform.pad2 = this->orientationMat.pad2;
    t21->useInitialRotationPointDrive = true;
    this->vfx.spawnPt->baseTransform.transform.pos.assign(this->orientationMat.pos.x, this->orientationMat.pos.y, this->orientationMat.pos.z);
    float t25 = this->orientationMat.pos.y;
    float t26 = this->orientationMat.pos.z;
    this->vfx.spawnPt->asset = this->vfx.spawnPtAsset->asset;
    this->vfx.spawnPt->driverPos = &this->vfx.newPos;
    this->vfx.spawnPt->driverDPos = &this->vfx.dpos;
    this->vfx.spawnPt->Setup();
    Activate_l1(this);
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t28 = this->npcBase->npcSteering;
    t28->SetControl(&this->noMoveControl);
}
#endif

#ifdef NON_MATCHING
// 0x80147F00, size 0x51C, line 106. Compiles, but does not match the original code.
void zZeroPointFireAction::Deactivate() {
    zFXScriptSpawnPt *t1 = this->vfx.spawnPt;
    if (t1->ogSpawnPts && t1->fxScript->numOGSpawnPts > 0) {
        int v1 = 0 * 144;
        int i;
        for (i = 0; i < t1->fxScript->numOGSpawnPts; i++) {
            *(unsigned char *)((char *)t1->ogSpawnPts + v1 + 0x2c) = 1;
            v1 += 144;
        }
    }
    zFXScriptSpawnPt *t2 = this->vfx.spawnPt;
    if (t2->pgSpawnPts && t2->fxScript->numPGSpawnPts > 0) {
        int i1;
        for (i1 = 0; i1 < t2->fxScript->numPGSpawnPts; i1++) {
            if (100.0f > t2->pgSpawnPts[i1].pgOwner->asset->system_data.Uber.life) {
                t2->pgSpawnPts[i1].removeParticles = true;
            }
        }
    }
    zFXScriptSpawnPt *t3 = this->vfx.spawnPt;
    int v2;
    for (v2 = 0; v2 < t3->numFXEvents; v2++) {
        if (t3->fxState[v2].state == 1) {
            t3->StopFX(v2);
        }
    }
    t3->setupRan = false;
    if (t3->fxScript) {
        int v3;
        for (v3 = 0; v3 < t3->fxScript->numPGSpawnPts; v3++) {
            if (t3->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t4 = t3->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                xBase *t5 = zSceneFindObject(t4);
                t3->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t5;
                int t6 = ((VObj_1C_10_005A *)t5)->f10();
                *(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t6 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t3->pgSpawnPts[v3].generatorSpawnPtIdx;
                t3->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
            }
        }
        for (v3 = 0; v3 < t3->fxScript->numOGSpawnPts; v3++) {
            if (t3->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t7 = t3->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                xBase *t8 = zSceneFindObject(t7);
                t3->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t8;
                int t9 = ((VObj_1C_10_005A *)t8)->f10();
                *(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t9 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t3->ogSpawnPts[v3].generatorSpawnPtIdx;
                t3->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                t3->ogSpawnPts[v3].forcedAgeRate = -1.0f;
            }
        }
    }
    t3->state = 1;
    zFXScriptSpawnPt *t10 = this->vfx.spawnPt;
    t10->setupRan = false;
    if (t10->fxScript) {
        int v5;
        for (v5 = 0; v5 < t10->fxScript->numPGSpawnPts; v5++) {
            if (t10->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                unsigned long long t11 = t10->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                xBase *t12 = zSceneFindObject(t11);
                t10->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t12;
                int t13 = ((VObj_1C_10_005A *)t12)->f10();
                *(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t13 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t10->pgSpawnPts[v5].generatorSpawnPtIdx;
                t10->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
            }
        }
        for (v5 = 0; v5 < t10->fxScript->numOGSpawnPts; v5++) {
            if (t10->ogSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                unsigned long long t14 = t10->ogSpawnPts[v5].asset->objectGenerator.internalUid;
                xBase *t15 = zSceneFindObject(t14);
                t10->ogSpawnPts[v5].pgOwner = (zObjectGenerator *)t15;
                int t16 = ((VObj_1C_10_005A *)t15)->f10();
                *(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t16 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x8c) = t10->ogSpawnPts[v5].generatorSpawnPtIdx;
                t10->ogSpawnPts[v5].generatorSpawnPtIdx = -1;
                t10->ogSpawnPts[v5].forcedAgeRate = -1.0f;
            }
        }
    }
    this->vfx.spawnPt->driverDPos = 0;
    this->vfx.spawnPt->driverPos = 0;
    zNPCSteering *t17 = this->npcBase->npcSteering;
    if (t17->curControl && t17->curControl == (zNPCSteeringControl *)&this->noMoveControl) {
        t17->curControl->Exit();
        t17->curControl->steering = 0;
        t17->curControl->npcBase = 0;
        t17->curControl = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80148420, size 0x5E8, line 128. Compiles, but does not match the original code.
zNPCStateResult zZeroPointFireAction::ActionUpdate(float dt) {
    this->beamDistance = this->info.velocity * dt + this->beamDistance;
    float v1;
    if (this->info.velocity * dt + this->beamDistance < this->info.range) {
        v1 = this->info.velocity * dt + this->beamDistance;
    } else {
        v1 = this->info.range;
    }
    this->beamDistance = v1;
    if (this->info.velocity <= 0.0f) {
        this->beamDistance = this->info.range;
    }
    xEnt *t1 = this->info.target;
    xVec3 targetRelativePosition = t1->model->Mat.pos;
    targetRelativePosition.x -= this->info.sourcePos.x;
    targetRelativePosition.y -= this->info.sourcePos.y;
    targetRelativePosition.z -= this->info.sourcePos.z;
    float targetDistance = this->fireDirection.x;
    xVec3 beamEnd = this->fireDirection;
    beamEnd.x *= this->beamDistance;
    beamEnd.y *= this->beamDistance;
    beamEnd.z *= this->beamDistance;
    this->vfx.newPos.x = beamEnd.x + this->info.sourcePos.x;
    this->vfx.newPos.y = beamEnd.y + this->info.sourcePos.y;
    this->vfx.newPos.z = beamEnd.z + this->info.sourcePos.z;
    this->vfx.dpos.x = beamEnd.x + this->info.sourcePos.x - this->vfx.oldPos.x;
    this->vfx.dpos.y = beamEnd.y + this->info.sourcePos.y - this->vfx.oldPos.y;
    this->vfx.dpos.z = beamEnd.z + this->info.sourcePos.z - this->vfx.oldPos.z;
    this->vfx.oldPos.x = beamEnd.x + this->info.sourcePos.x;
    this->vfx.oldPos.y = beamEnd.y + this->info.sourcePos.y;
    this->vfx.oldPos.z = beamEnd.z + this->info.sourcePos.z;
    if (targetRelativePosition.z * this->fireDirection.z + (targetRelativePosition.x * targetDistance + targetRelativePosition.y * this->fireDirection.y) <= this->beamDistance) {
        float normalDistanceSquared = targetRelativePosition.z * targetRelativePosition.z + (targetRelativePosition.x * targetRelativePosition.x + targetRelativePosition.y * targetRelativePosition.y) - (targetRelativePosition.z * this->fireDirection.z + (targetRelativePosition.x * targetDistance + targetRelativePosition.y * this->fireDirection.y)) * (targetRelativePosition.z * this->fireDirection.z + (targetRelativePosition.x * targetDistance + targetRelativePosition.y * this->fireDirection.y));
        if (normalDistanceSquared <= this->info.closeDistance * this->info.closeDistance) {
            if (!((zCommonPlayer *)t1)->GetZeroPointState()) {
                float relativeDistanceSquared;
                zCombatDamageInfo combatDamageInfo;
                combatDamageInfo.flags = 0;
                combatDamageInfo.from = this->npcBase;
                combatDamageInfo.damage = this->info.damage;
                combatDamageInfo.source = (zHitSource)11;
                combatDamageInfo.target = (zHitTarget)0;
                normalDistanceSquared = xVec3::m_Null.y;
                relativeDistanceSquared = xVec3::m_Null.z;
                combatDamageInfo.knockback.x = xVec3::m_Null.x;
                combatDamageInfo.knockback.y = normalDistanceSquared;
                combatDamageInfo.knockback.z = relativeDistanceSquared;
                combatDamageInfo.hitLocation.x = xVec3::m_Null.x;
                combatDamageInfo.hitLocation.y = normalDistanceSquared;
                combatDamageInfo.hitLocation.z = relativeDistanceSquared;
                combatDamageInfo.direction = this->fireDirection;
                ((VObj_1C_34_AAD3 *)this->info.target)->f34(&combatDamageInfo);
                return zNPCStateResult::Success;
            }
            return zNPCStateResult::Fail;
        }
    }
    if (this->beamDistance < this->info.range) {
        this->npcBase->npcSteering->ApplySteering(dt);
        if (this->actionAnim.enabled && this->actionAnim.usingLean) {
            float v2 = 1e-05f;
            if (this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle >= 1e-05f) {
                v2 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
            }
            float v3 = 0.0f;
            float v5;
            if (this->npcBase->npcSteering->curTurnRate > v3) {
                float v4 = 1.0f;
                if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v2 < v4) {
                    v4 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v2;
                }
                if (0.0f > v4) {
                    v5 = 0.0f;
                } else {
                    float v6;
                    if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v2 < 1.0f) {
                        v6 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v2;
                    } else {
                        v6 = 1.0f;
                    }
                    v5 = v6;
                }
            } else {
                if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v2 < v3) {
                    v3 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v2;
                }
                if (-1.0f > v3) {
                    v5 = -1.0f;
                } else {
                    float v7;
                    if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v2 < 0.0f) {
                        v7 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v2;
                    } else {
                        v7 = 0.0f;
                    }
                    v5 = v7;
                }
            }
            if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single) {
                this->npcBase->npcEntity->model->Anim->Single->BilinearLerp[0] = 1.0f + v5;
            }
        }
        float t2 = this->timer.curTime;
        int v8;
        if (t2 < 0.0f) {
            v8 = 0;
        } else {
            this->timer.curTime -= dt;
            if (this->timer.curTime < 0.0f) {
                this->timer.curTime = 0.0f;
                v8 = 2;
            } else {
                v8 = 1;
            }
        }
        if (v8 == 2) {
            return zNPCStateResult::TimerDone;
        }
        int v9;
        if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
            if ((int)this->actionAnim.animStateID && this->actionAnim.animStateID != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
                v9 = 0;
            } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
                v9 = 0;
            } else {
                v9 = 0;
                if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                    v9 = 1;
                }
            }
        } else {
            v9 = 0;
        }
        if (v9) {
            return zNPCStateResult::Done;
        }
        return zNPCStateResult::NotDone;
    }
    this->npcBase->npcSteering->ApplySteering(dt);
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v10 = 1e-05f;
        if (this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle >= 1e-05f) {
            v10 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        }
        float v11 = 0.0f;
        float v13;
        if (this->npcBase->npcSteering->curTurnRate > v11) {
            float v12 = 1.0f;
            if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v10 < v12) {
                v12 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v10;
            }
            if (0.0f > v12) {
                v13 = 0.0f;
            } else {
                float v14;
                if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v10 < 1.0f) {
                    v14 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v10;
                } else {
                    v14 = 1.0f;
                }
                v13 = v14;
            }
        } else {
            if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v10 < v11) {
                v11 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v10;
            }
            if (-1.0f > v11) {
                v13 = -1.0f;
            } else {
                float v15;
                if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v10 < 0.0f) {
                    v15 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v10;
                } else {
                    v15 = 0.0f;
                }
                v13 = v15;
            }
        }
        if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single) {
            this->npcBase->npcEntity->model->Anim->Single->BilinearLerp[0] = 1.0f + v13;
        }
    }
    float t3 = this->timer.curTime;
    if (t3 >= 0.0f) {
        this->timer.curTime -= dt;
        if (this->timer.curTime < 0.0f) {
            this->timer.curTime = 0.0f;
        }
    }
    return zNPCStateResult::Fail;
}
#endif

#ifdef NON_MATCHING
// 0x80148A10, size 0x9C4, line 202. Compiles, but does not match the original code.
static inline void Activate_l1_2(zZeroPointPullAction *self) {
    zCommonPlayer *t1 = self->info.target;
    t1->controlOff |= 2048;
    if (t1->playerInput) {
        t1->playerInput->disabledTypes[2] = true;
    }
}
static inline void Activate_l2(zZeroPointPullAction *self) {
    zFXScriptSpawnPt *t33 = self->vfx.spawnPt;
    if (t33->asset && !t33->setupRan) {
        t33->Setup();
    }
    t33->baseTransform.dPosScale = 0.0f;
    t33->iterations = 0;
    t33->baseTime = 0.0f;
    int v6;
    for (v6 = 0; v6 < t33->numFXEvents; v6++) {
        t33->fxState[v6].state = 0;
    }
    t33->state = 0;
    t33->baseTime = 0.0f;
    t33->hasRan = true;
}
void zZeroPointPullAction::Activate() {
    Activate_l1_2(this);
    if (!this->info.target->eName && this->info.target->zPlayerFlags & 0x2000000) {
        this->info.target->LockRigidBodyForm(true);
    }
    xModelInstance *t2 = this->info.target->model;
    this->pullOffset.Sub(t2->Mat.pos, this->info.pullPoint);
    v3dist(this->totalDistance, &this->info.pullPoint, &t2->Mat.pos);
    xQuatFromMat(&this->startOrientation, &this->info.target->model->Mat);
    float t3 = this->info.target->model->Mat.pos.z;
    float t4 = this->info.target->model->Mat.pos.x - this->npcBase->npcEntity->model->Mat.pos.x;
    float t5 = this->npcBase->npcEntity->model->Mat.pos.z;
    xVec3 endFacing;
    endFacing.x = t4;
    endFacing.z = t3 - t5;
    endFacing.y = 0.0f;
    if (!((t3 - t5) * (t3 - t5) + (t4 * t4 + 0.0f * 0.0f) < 9.9999994e-11f)) {
        endFacing.Scale(xinvsqrt((t3 - t5) * (t3 - t5) + (t4 * t4 + 0.0f * 0.0f)));
    }
    if (endFacing.dot(this->info.target->model->Mat.at) > 0.0f) {
        this->facingTowards = false;
    } else {
        this->facingTowards = true;
        endFacing.negate();
    }
    float angle = endFacing.z;
    if (angle > 1.0f) {
        angle = 1.0f;
    }
    if (angle < -1.0f) {
        angle = -1.0f;
    }
    angle = (float)acos(angle);
    if (endFacing.x < 0.0f) {
        angle = -angle;
    }
    xQuatFromAxisAngle(&this->endOrientation, &xVec3::m_UnitAxisY, angle);
    if (this->info.velocity <= 0.0f) {
        this->totalDistance = 0.0f;
    }
    angle = this->totalDistance;
    if (angle > 0.0f) {
        this->pullOffset.operator/=(angle);
    }
    this->currentDistance = this->totalDistance;
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t6 = this->npcBase->npcSteering;
    t6->SetControl(&this->noMoveControl);
    this->info.target->ZeroPointGrab(this->npcBase);
    this->info.target->zPlayerFlags |= 16;
    angle = this->pullOffset.x;
    this->vfx.oldPos.assign(angle * this->currentDistance + this->info.pullPoint.x, this->pullOffset.y * this->currentDistance + this->info.pullPoint.y, this->pullOffset.z * this->currentDistance + this->info.pullPoint.z);
    float t7 = this->pullOffset.z * this->currentDistance + this->info.pullPoint.z;
    this->vfx.newPos.assign(angle * this->currentDistance + this->info.pullPoint.x, this->pullOffset.y * this->currentDistance + this->info.pullPoint.y, t7);
    this->vfx.dpos.assign(angle * this->currentDistance + this->info.pullPoint.x - (angle * this->currentDistance + this->info.pullPoint.x), this->pullOffset.y * this->currentDistance + this->info.pullPoint.y - (this->pullOffset.y * this->currentDistance + this->info.pullPoint.y), t7 - t7);
    this->orientationMat = this->npcBase->npcEntity->model->Mat;
    this->orientationMat.pos.assign(angle * this->currentDistance + this->info.pullPoint.x, this->pullOffset.y * this->currentDistance + this->info.pullPoint.y, t7);
    zFXScriptSpawnPtMgr *t8 = fxScriptSpawnPtMgr;
    int t9 = *(int *)((char *)t8 + 0x1180c);
    int t10 = *(int *)((char *)t8 + 0x11808);
    int t11 = (t10 + t9) % 256;
    if (t9 >= 256) {
        *(int *)((char *)t8 + 0x11808) = (t10 + 1) % 256;
    } else {
        (*(int *)((char *)t8 + 0x1180c))++;
    }
    *(int *)((char *)(&(&t8->slotsStorage[234].spawnPt.baseType)[t11])[1540] + 0x110) = 0;
    unsigned int t12 = (&(&t8->slotsStorage[234].spawnPt.baseType)[t11])[1540];
    if (!*(int *)((char *)t12 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t12 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t12 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t12)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t12 + 0x48) = 0;
        if (*(int *)((char *)t12 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x38); v2++) {
                int t13 = *(int *)((char *)t12 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t13 + 0x3c) >= 0) {
                    xBase *t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x24) + 0x28));
                    *(xBase **)((char *)t13 + 0x28) = t14;
                    int t15 = ((VObj_1C_10_005A *)t14)->f10();
                    *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t15 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t13 + 0x3c);
                    *(int *)((char *)t13 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x3c); v3++) {
                int t16 = *(int *)((char *)t12 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t16 + 0x8c) >= 0) {
                    xBase *t17 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t16 + 0x30) + 0x28));
                    *(xBase **)((char *)t16 + 0x34) = t17;
                    int t18 = ((VObj_1C_10_005A *)t17)->f10();
                    *(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t18 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t16 + 0x8c);
                    *(int *)((char *)t16 + 0x8c) = -1;
                    *(float *)((char *)t16 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t12 + 0x38) = 1;
        unsigned int t19 = (&(&t8->slotsStorage[234].spawnPt.baseType)[t11])[1540];
        *(unsigned char *)((char *)t19 + 0x48) = 0;
        if (*(int *)((char *)t19 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t19 + 0x34) + 0x38); v4++) {
                int t20 = *(int *)((char *)t19 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t20 + 0x3c) >= 0) {
                    xBase *t21 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t20 + 0x24) + 0x28));
                    *(xBase **)((char *)t20 + 0x28) = t21;
                    int t22 = ((VObj_1C_10_005A *)t21)->f10();
                    *(int *)((char *)*(int *)((char *)t22 + 0x14) + *(int *)((char *)t20 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t22 + 0x14) + (*(int *)((char *)t22 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t22 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t22 + 0x14) + *(int *)((char *)t20 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t20 + 0x3c);
                    *(int *)((char *)t20 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t19 + 0x34) + 0x3c); v5++) {
                int t23 = *(int *)((char *)t19 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t23 + 0x8c) >= 0) {
                    xBase *t24 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t23 + 0x30) + 0x28));
                    *(xBase **)((char *)t23 + 0x34) = t24;
                    int t25 = ((VObj_1C_10_005A *)t24)->f10();
                    *(int *)((char *)*(int *)((char *)t25 + 0x14) + *(int *)((char *)t23 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t25 + 0x14) + (*(int *)((char *)t25 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t25 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t25 + 0x14) + *(int *)((char *)t23 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t23 + 0x8c);
                    *(int *)((char *)t23 + 0x8c) = -1;
                    *(float *)((char *)t23 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&t8->slotsStorage[234].spawnPt.baseType)[t11])[1540] + 0x38) = 1;
    unsigned int t26 = (&(&t8->slotsStorage[234].spawnPt.baseType)[t11])[1540];
    this->vfx.spawnPt = (zFXScriptSpawnPt *)t26;
    ((zFXScriptSpawnPt *)t26)->PoolInit(this->vfx.spawnPtAsset->fxScript, true);
    zFXScriptSpawnPt *t27 = this->vfx.spawnPt;
    t27->baseTransform.transform.right.assign(*(int *)((char *)this + 0x68), *(int *)((char *)this + 0x6c), *(int *)((char *)this + 0x70));
    float t28 = *(int *)((char *)this + 0x70);
    t27->baseTransform.transform.flags = this->orientationMat.flags;
    t27->baseTransform.transform.up.assign(*(int *)((char *)this + 0x78), *(int *)((char *)this + 0x7c), *(int *)((char *)this + 0x80));
    float t29 = *(int *)((char *)this + 0x80);
    t27->baseTransform.transform.pad1 = this->orientationMat.pad1;
    t27->baseTransform.transform.at.assign(*(int *)((char *)this + 0x88), *(int *)((char *)this + 0x8c), *(int *)((char *)this + 0x90));
    float t30 = *(int *)((char *)this + 0x90);
    t27->baseTransform.transform.pad2 = this->orientationMat.pad2;
    t27->useInitialRotationPointDrive = true;
    this->vfx.spawnPt->baseTransform.transform.pos.assign(this->orientationMat.pos.x, this->orientationMat.pos.y, this->orientationMat.pos.z);
    float t31 = this->orientationMat.pos.y;
    float t32 = this->orientationMat.pos.z;
    this->vfx.spawnPt->asset = this->vfx.spawnPtAsset->asset;
    this->vfx.spawnPt->driverDPos = &this->vfx.dpos;
    this->vfx.spawnPt->driverPos = &this->vfx.newPos;
    this->vfx.spawnPt->Setup();
    Activate_l2(this);
}
#endif

#ifdef NON_MATCHING
// 0x801493E0, size 0x55C, line 280. Compiles, but does not match the original code.
void zZeroPointPullAction::Deactivate() {
    zCommonPlayer *t1 = this->info.target;
    unsigned int t2 = t1->controlOff;
    t1->controlOff &= -2049;
    if (!t1->controlOff && t1->playerInput && t1->playerInput->curPad) {
        t1->playerInput->disabledTypes[2] = false;
    }
    this->info.target->zPlayerFlags &= -17;
    zFXScriptSpawnPt *t3 = this->vfx.spawnPt;
    if (t3->ogSpawnPts && t3->fxScript->numOGSpawnPts > 0) {
        int v1 = 0 * 144;
        int i;
        for (i = 0; i < t3->fxScript->numOGSpawnPts; i++) {
            *(unsigned char *)((char *)t3->ogSpawnPts + v1 + 0x2c) = 1;
            v1 += 144;
        }
    }
    zFXScriptSpawnPt *t4 = this->vfx.spawnPt;
    if (t4->pgSpawnPts && t4->fxScript->numPGSpawnPts > 0) {
        int i1;
        for (i1 = 0; i1 < t4->fxScript->numPGSpawnPts; i1++) {
            if (100.0f > t4->pgSpawnPts[i1].pgOwner->asset->system_data.Uber.life) {
                t4->pgSpawnPts[i1].removeParticles = true;
            }
        }
    }
    zFXScriptSpawnPt *t5 = this->vfx.spawnPt;
    int v2;
    for (v2 = 0; v2 < t5->numFXEvents; v2++) {
        if (t5->fxState[v2].state == 1) {
            t5->StopFX(v2);
        }
    }
    t5->setupRan = false;
    if (t5->fxScript) {
        int v3;
        for (v3 = 0; v3 < t5->fxScript->numPGSpawnPts; v3++) {
            if (t5->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t6 = t5->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                xBase *t7 = zSceneFindObject(t6);
                t5->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t7;
                int t8 = ((VObj_1C_10_005A *)t7)->f10();
                *(int *)((char *)*(int *)((char *)t8 + 0x14) + t5->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t8 + 0x14) + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t8 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + t5->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t5->pgSpawnPts[v3].generatorSpawnPtIdx;
                t5->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
            }
        }
        for (v3 = 0; v3 < t5->fxScript->numOGSpawnPts; v3++) {
            if (t5->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t9 = t5->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                xBase *t10 = zSceneFindObject(t9);
                t5->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t10;
                int t11 = ((VObj_1C_10_005A *)t10)->f10();
                *(int *)((char *)*(int *)((char *)t11 + 0x14) + t5->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t11 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + t5->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t5->ogSpawnPts[v3].generatorSpawnPtIdx;
                t5->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                t5->ogSpawnPts[v3].forcedAgeRate = -1.0f;
            }
        }
    }
    t5->state = 1;
    zFXScriptSpawnPt *t12 = this->vfx.spawnPt;
    t12->setupRan = false;
    if (t12->fxScript) {
        int v5;
        for (v5 = 0; v5 < t12->fxScript->numPGSpawnPts; v5++) {
            if (t12->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                unsigned long long t13 = t12->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                xBase *t14 = zSceneFindObject(t13);
                t12->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t14;
                int t15 = ((VObj_1C_10_005A *)t14)->f10();
                *(int *)((char *)*(int *)((char *)t15 + 0x14) + t12->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t15 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + t12->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t12->pgSpawnPts[v5].generatorSpawnPtIdx;
                t12->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
            }
        }
        for (v5 = 0; v5 < t12->fxScript->numOGSpawnPts; v5++) {
            if (t12->ogSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                unsigned long long t16 = t12->ogSpawnPts[v5].asset->objectGenerator.internalUid;
                xBase *t17 = zSceneFindObject(t16);
                t12->ogSpawnPts[v5].pgOwner = (zObjectGenerator *)t17;
                int t18 = ((VObj_1C_10_005A *)t17)->f10();
                *(int *)((char *)*(int *)((char *)t18 + 0x14) + t12->ogSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t18 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + t12->ogSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x8c) = t12->ogSpawnPts[v5].generatorSpawnPtIdx;
                t12->ogSpawnPts[v5].generatorSpawnPtIdx = -1;
                t12->ogSpawnPts[v5].forcedAgeRate = -1.0f;
            }
        }
    }
    this->vfx.spawnPt->driverDPos = 0;
    this->vfx.spawnPt->driverPos = 0;
    zNPCSteering *t19 = this->npcBase->npcSteering;
    if (t19->curControl && t19->curControl == (zNPCSteeringControl *)&this->noMoveControl) {
        t19->curControl->Exit();
        t19->curControl->steering = 0;
        t19->curControl->npcBase = 0;
        t19->curControl = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80149940, size 0x5D4, line 305. Compiles, but does not match the original code.
zNPCStateResult zZeroPointPullAction::ActionUpdate(float dt) {
    float newDistance = this->currentDistance - this->info.velocity * dt;
    this->info.target->frame->vel = xVec3::m_Null;
    this->info.target->frame->dpos = xVec3::m_Null;
    if (newDistance > 0.0f) {
        this->currentDistance = newDistance;
        xMat4x3 newTransform;
        this->vfx.newPos.x = this->pullOffset.x * newDistance + this->info.pullPoint.x;
        this->vfx.newPos.y = this->pullOffset.y * newDistance + this->info.pullPoint.y;
        this->vfx.newPos.z = this->pullOffset.z * newDistance + this->info.pullPoint.z;
        float fraction = newDistance / this->totalDistance;
        xQuat currentFacing;
        xQuatSlerp(&currentFacing, &this->endOrientation, &this->startOrientation, fraction);
        xQuatToMat(&currentFacing, &newTransform);
        newTransform.pos = this->vfx.newPos;
        zCommonPlayer *t1 = this->info.target;
        t1->SetPlayerTransform(&newTransform, 0, 0);
        if (t1->frame->rot.axis.y < 0.0f) {
            t1->frame->rot.axis.x = -t1->frame->rot.axis.x;
            t1->frame->rot.axis.y = -t1->frame->rot.axis.y;
            t1->frame->rot.axis.z = -t1->frame->rot.axis.z;
            t1->frame->rot.angle = -t1->frame->rot.angle;
        }
        this->vfx.dpos.x = this->vfx.newPos.x - this->vfx.oldPos.x;
        this->vfx.dpos.y = this->vfx.newPos.y - this->vfx.oldPos.y;
        this->vfx.dpos.z = this->vfx.newPos.z - this->vfx.oldPos.z;
        this->vfx.oldPos = this->vfx.newPos;
        this->npcBase->npcSteering->ApplySteering(dt);
        if (this->actionAnim.enabled && this->actionAnim.usingLean) {
            float v1;
            if (this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle < 1e-05f) {
                v1 = 1e-05f;
            } else {
                v1 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
            }
            float v2 = 0.0f;
            float v4;
            if (this->npcBase->npcSteering->curTurnRate > v2) {
                float v3 = 1.0f;
                if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v1 < v3) {
                    v3 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v1;
                }
                if (0.0f > v3) {
                    v4 = 0.0f;
                } else {
                    float v5;
                    if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v1 < 1.0f) {
                        v5 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v1;
                    } else {
                        v5 = 1.0f;
                    }
                    v4 = v5;
                }
            } else {
                if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v1 < v2) {
                    v2 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v1;
                }
                if (-1.0f > v2) {
                    v4 = -1.0f;
                } else {
                    float v6;
                    if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v1 < 0.0f) {
                        v6 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v1;
                    } else {
                        v6 = 0.0f;
                    }
                    v4 = v6;
                }
            }
            if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single) {
                this->npcBase->npcEntity->model->Anim->Single->BilinearLerp[0] = 1.0f + v4;
            }
        }
        float t2 = this->timer.curTime;
        int v7;
        if (t2 < 0.0f) {
            v7 = 0;
        } else {
            this->timer.curTime -= dt;
            if (this->timer.curTime < 0.0f) {
                this->timer.curTime = 0.0f;
                v7 = 2;
            } else {
                v7 = 1;
            }
        }
        if (v7 == 2) {
            return zNPCStateResult::TimerDone;
        }
        int v8;
        if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
            if ((int)this->actionAnim.animStateID && this->actionAnim.animStateID != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
                v8 = 0;
            } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
                v8 = 0;
            } else {
                v8 = 0;
                if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                    v8 = 1;
                }
            }
        } else {
            v8 = 0;
        }
        if (v8) {
            return zNPCStateResult::Done;
        }
        return zNPCStateResult::NotDone;
    }
    xMat4x3 newTransform_2;
    xQuatToMat(&this->endOrientation, &newTransform_2);
    newTransform_2.pos = this->info.pullPoint;
    zCommonPlayer *t3 = this->info.target;
    t3->SetPlayerTransform(&newTransform_2, 0, 0);
    if (t3->frame->rot.axis.y < 0.0f) {
        t3->frame->rot.axis.x = -t3->frame->rot.axis.x;
        t3->frame->rot.axis.y = -t3->frame->rot.axis.y;
        t3->frame->rot.axis.z = -t3->frame->rot.axis.z;
        t3->frame->rot.angle = -t3->frame->rot.angle;
    }
    this->npcBase->npcSteering->ApplySteering(dt);
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v9;
        if (this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle < 1e-05f) {
            v9 = 1e-05f;
        } else {
            v9 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        }
        float v10 = 0.0f;
        float v12;
        if (this->npcBase->npcSteering->curTurnRate > v10) {
            float v11 = 1.0f;
            if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v9 < v11) {
                v11 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v9;
            }
            if (0.0f > v11) {
                v12 = 0.0f;
            } else {
                float v13;
                if ((this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v9 < 1.0f) {
                    v13 = (this->npcBase->npcSteering->curTurnRate - this->actionAnim.leanMinAngle) / v9;
                } else {
                    v13 = 1.0f;
                }
                v12 = v13;
            }
        } else {
            if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v9 < v10) {
                v10 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v9;
            }
            if (-1.0f > v10) {
                v12 = -1.0f;
            } else {
                float v14;
                if ((this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v9 < 0.0f) {
                    v14 = (this->npcBase->npcSteering->curTurnRate + this->actionAnim.leanMinAngle) / v9;
                } else {
                    v14 = 0.0f;
                }
                v12 = v14;
            }
        }
        if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single) {
            this->npcBase->npcEntity->model->Anim->Single->BilinearLerp[0] = 1.0f + v12;
        }
    }
    float t4 = this->timer.curTime;
    if (t4 >= 0.0f) {
        this->timer.curTime -= dt;
        if (this->timer.curTime < 0.0f) {
            this->timer.curTime = 0.0f;
        }
    }
    return zNPCStateResult::Success;
}
#endif

#ifdef NON_MATCHING
// 0x80149F20, size 0x6CC, line 367. Compiles, but does not match the original code.
void zZeroPointHoldAction::Activate() {
    zCommonPlayer *t1 = this->info.target;
    t1->controlOff |= 2048;
    if (t1->playerInput) {
        t1->playerInput->disabledTypes[2] = true;
    }
    this->info.target->zPlayerFlags |= 16;
    this->vfx.oldPos = this->info.pos;
    this->vfx.newPos = this->info.pos;
    this->vfx.dpos.x = this->info.pos.x - this->info.pos.x;
    this->vfx.dpos.y = this->info.pos.y - this->info.pos.y;
    this->vfx.dpos.z = this->info.pos.z - this->info.pos.z;
    xModelInstance *t2 = this->npcBase->npcEntity->model;
    this->orientationMat = t2->Mat;
    this->orientationMat.pos = this->info.pos;
    zFXScriptSpawnPtMgr *t3 = fxScriptSpawnPtMgr;
    int t4 = *(int *)((char *)t3 + 0x1180c);
    int t5 = *(int *)((char *)t3 + 0x11808);
    int t6 = (t5 + t4) % 256;
    if (t4 >= 256) {
        *(int *)((char *)t3 + 0x11808) = (t5 + 1) % 256;
    } else {
        (*(int *)((char *)t3 + 0x1180c))++;
    }
    *(int *)((char *)(&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540] + 0x110) = 0;
    unsigned int t7 = (&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540];
    if (!*(int *)((char *)t7 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t7 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t7 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t7)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t7 + 0x48) = 0;
        if (*(int *)((char *)t7 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t7 + 0x34) + 0x38); v2++) {
                int t8 = *(int *)((char *)t7 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t8 + 0x3c) >= 0) {
                    xBase *t9 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t8 + 0x24) + 0x28));
                    *(xBase **)((char *)t8 + 0x28) = t9;
                    int t10 = ((VObj_1C_10_005A *)t9)->f10();
                    *(int *)((char *)*(int *)((char *)t10 + 0x14) + *(int *)((char *)t8 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t10 + 0x14) + (*(int *)((char *)t10 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t10 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t10 + 0x14) + *(int *)((char *)t8 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t8 + 0x3c);
                    *(int *)((char *)t8 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t7 + 0x34) + 0x3c); v3++) {
                int t11 = *(int *)((char *)t7 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t11 + 0x8c) >= 0) {
                    xBase *t12 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t11 + 0x30) + 0x28));
                    *(xBase **)((char *)t11 + 0x34) = t12;
                    int t13 = ((VObj_1C_10_005A *)t12)->f10();
                    *(int *)((char *)*(int *)((char *)t13 + 0x14) + *(int *)((char *)t11 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t13 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + *(int *)((char *)t11 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t11 + 0x8c);
                    *(int *)((char *)t11 + 0x8c) = -1;
                    *(float *)((char *)t11 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t7 + 0x38) = 1;
        unsigned int t14 = (&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540];
        *(unsigned char *)((char *)t14 + 0x48) = 0;
        if (*(int *)((char *)t14 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t14 + 0x34) + 0x38); v4++) {
                int t15 = *(int *)((char *)t14 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t15 + 0x3c) >= 0) {
                    xBase *t16 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t15 + 0x24) + 0x28));
                    *(xBase **)((char *)t15 + 0x28) = t16;
                    int t17 = ((VObj_1C_10_005A *)t16)->f10();
                    *(int *)((char *)*(int *)((char *)t17 + 0x14) + *(int *)((char *)t15 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t17 + 0x14) + (*(int *)((char *)t17 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t17 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t17 + 0x14) + *(int *)((char *)t15 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t15 + 0x3c);
                    *(int *)((char *)t15 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t14 + 0x34) + 0x3c); v5++) {
                int t18 = *(int *)((char *)t14 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t18 + 0x8c) >= 0) {
                    xBase *t19 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t18 + 0x30) + 0x28));
                    *(xBase **)((char *)t18 + 0x34) = t19;
                    int t20 = ((VObj_1C_10_005A *)t19)->f10();
                    *(int *)((char *)*(int *)((char *)t20 + 0x14) + *(int *)((char *)t18 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t20 + 0x14) + (*(int *)((char *)t20 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t20 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t20 + 0x14) + *(int *)((char *)t18 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t18 + 0x8c);
                    *(int *)((char *)t18 + 0x8c) = -1;
                    *(float *)((char *)t18 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540] + 0x38) = 1;
    unsigned int t21 = (&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540];
    this->vfx.spawnPt = (zFXScriptSpawnPt *)t21;
    ((zFXScriptSpawnPt *)t21)->PoolInit(this->vfx.spawnPtAsset->fxScript, true);
    zFXScriptSpawnPt *t22 = this->vfx.spawnPt;
    t22->baseTransform.transform.right = this->orientationMat.right;
    t22->baseTransform.transform.flags = this->orientationMat.flags;
    t22->baseTransform.transform.up = this->orientationMat.up;
    t22->baseTransform.transform.pad1 = this->orientationMat.pad1;
    t22->baseTransform.transform.at = this->orientationMat.at;
    t22->baseTransform.transform.pad2 = this->orientationMat.pad2;
    t22->useInitialRotationPointDrive = true;
    this->vfx.spawnPt->baseTransform.transform.pos = this->orientationMat.pos;
    this->vfx.spawnPt->asset = this->vfx.spawnPtAsset->asset;
    this->vfx.spawnPt->driverDPos = &this->vfx.dpos;
    this->vfx.spawnPt->driverPos = &this->vfx.newPos;
    this->vfx.spawnPt->Setup();
    zFXScriptSpawnPt *t23 = this->vfx.spawnPt;
    if (t23->asset && !t23->setupRan) {
        t23->Setup();
    }
    t23->baseTransform.dPosScale = 0.0f;
    t23->iterations = 0;
    t23->baseTime = 0.0f;
    int v6;
    for (v6 = 0; v6 < t23->numFXEvents; v6++) {
        t23->fxState[v6].state = 0;
    }
    t23->state = 0;
    t23->baseTime = 0.0f;
    t23->hasRan = true;
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t24 = this->npcBase->npcSteering;
    if (!&this->noMoveControl || &this->noMoveControl != (zNPCSteeringNoMoveControl *)t24->curControl) {
        if (t24->curControl) {
            t24->curControl->Exit();
            t24->curControl->steering = 0;
            t24->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t25 = t24->curControl;
        t24->curControl = &this->noMoveControl;
        this->noMoveControl.steering = t24;
        t24->curControl->npcBase = t24->owner;
        t24->curControl->Enter(t25);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014A5F0, size 0x55C, line 402. Compiles, but does not match the original code.
void zZeroPointHoldAction::Deactivate() {
    zCommonPlayer *t1 = this->info.target;
    unsigned int t2 = t1->controlOff;
    t1->controlOff &= -2049;
    if (!t1->controlOff && t1->playerInput && t1->playerInput->curPad) {
        t1->playerInput->disabledTypes[2] = false;
    }
    this->info.target->zPlayerFlags &= -17;
    zFXScriptSpawnPt *t3 = this->vfx.spawnPt;
    if (t3->ogSpawnPts && t3->fxScript->numOGSpawnPts > 0) {
        int v1 = 0 * 144;
        int i;
        for (i = 0; i < t3->fxScript->numOGSpawnPts; i++) {
            *(unsigned char *)((char *)t3->ogSpawnPts + v1 + 0x2c) = 1;
            v1 += 144;
        }
    }
    zFXScriptSpawnPt *t4 = this->vfx.spawnPt;
    if (t4->pgSpawnPts && t4->fxScript->numPGSpawnPts > 0) {
        int i1;
        for (i1 = 0; i1 < t4->fxScript->numPGSpawnPts; i1++) {
            if (100.0f > t4->pgSpawnPts[i1].pgOwner->asset->system_data.Uber.life) {
                t4->pgSpawnPts[i1].removeParticles = true;
            }
        }
    }
    zFXScriptSpawnPt *t5 = this->vfx.spawnPt;
    int v2;
    for (v2 = 0; v2 < t5->numFXEvents; v2++) {
        if (t5->fxState[v2].state == 1) {
            t5->StopFX(v2);
        }
    }
    t5->setupRan = false;
    if (t5->fxScript) {
        int v3;
        for (v3 = 0; v3 < t5->fxScript->numPGSpawnPts; v3++) {
            if (t5->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t6 = t5->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                xBase *t7 = zSceneFindObject(t6);
                t5->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t7;
                int t8 = ((VObj_1C_10_005A *)t7)->f10();
                *(int *)((char *)*(int *)((char *)t8 + 0x14) + t5->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t8 + 0x14) + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t8 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + t5->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t5->pgSpawnPts[v3].generatorSpawnPtIdx;
                t5->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
            }
        }
        for (v3 = 0; v3 < t5->fxScript->numOGSpawnPts; v3++) {
            if (t5->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t9 = t5->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                xBase *t10 = zSceneFindObject(t9);
                t5->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t10;
                int t11 = ((VObj_1C_10_005A *)t10)->f10();
                *(int *)((char *)*(int *)((char *)t11 + 0x14) + t5->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t11 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + t5->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t5->ogSpawnPts[v3].generatorSpawnPtIdx;
                t5->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                t5->ogSpawnPts[v3].forcedAgeRate = -1.0f;
            }
        }
    }
    t5->state = 1;
    zFXScriptSpawnPt *t12 = this->vfx.spawnPt;
    t12->setupRan = false;
    if (t12->fxScript) {
        int v5;
        for (v5 = 0; v5 < t12->fxScript->numPGSpawnPts; v5++) {
            if (t12->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                unsigned long long t13 = t12->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                xBase *t14 = zSceneFindObject(t13);
                t12->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t14;
                int t15 = ((VObj_1C_10_005A *)t14)->f10();
                *(int *)((char *)*(int *)((char *)t15 + 0x14) + t12->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t15 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + t12->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t12->pgSpawnPts[v5].generatorSpawnPtIdx;
                t12->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
            }
        }
        for (v5 = 0; v5 < t12->fxScript->numOGSpawnPts; v5++) {
            if (t12->ogSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                unsigned long long t16 = t12->ogSpawnPts[v5].asset->objectGenerator.internalUid;
                xBase *t17 = zSceneFindObject(t16);
                t12->ogSpawnPts[v5].pgOwner = (zObjectGenerator *)t17;
                int t18 = ((VObj_1C_10_005A *)t17)->f10();
                *(int *)((char *)*(int *)((char *)t18 + 0x14) + t12->ogSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t18 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + t12->ogSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x8c) = t12->ogSpawnPts[v5].generatorSpawnPtIdx;
                t12->ogSpawnPts[v5].generatorSpawnPtIdx = -1;
                t12->ogSpawnPts[v5].forcedAgeRate = -1.0f;
            }
        }
    }
    this->vfx.spawnPt->driverDPos = 0;
    this->vfx.spawnPt->driverPos = 0;
    zNPCSteering *t19 = this->npcBase->npcSteering;
    if (t19->curControl && t19->curControl == (zNPCSteeringControl *)&this->noMoveControl) {
        t19->curControl->Exit();
        t19->curControl->steering = 0;
        t19->curControl->npcBase = 0;
        t19->curControl = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014AB50, size 0x418, line 427. Compiles, but does not match the original code.
zNPCStateResult zZeroPointHoldAction::ActionUpdate(float dt) {
    zCommonPlayer *t1 = this->info.target;
    xEntFrame *t2 = t1->frame;
    xMat4x3 newTransform = t2->mat;
    newTransform.pos.assign(this->info.pos.x, this->info.pos.y, this->info.pos.z);
    float t3 = this->info.pos.y;
    float t4 = this->info.pos.z;
    t1->SetPlayerTransform(&newTransform, 0, 0);
    xEntFrame *t5 = t1->frame;
    if (((const xEntFrame *)t5)->rot.axis.y < 0.0f) {
        t5->rot.axis.negate();
        t1->frame->rot.angle = -t1->frame->rot.angle;
    }
    this->vfx.newPos.assign(this->info.pos.x, this->info.pos.y, this->info.pos.z);
    this->vfx.dpos.Sub(this->info.pos, this->vfx.oldPos);
    this->vfx.oldPos.assign(this->info.pos.x, this->info.pos.y, this->info.pos.z);
    xEntFrame *t6 = this->info.target->frame;
    xVec3Copy(&t6->vel, &xVec3::m_Null);
    xEntFrame *t7 = this->info.target->frame;
    xVec3Copy(&t7->dpos, &xVec3::m_Null);
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t8 = this->npcBase->npcEntity;
    float t9 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.FindLeanAmt(t9);
        if (t8->model && t8->model->Anim && t8->model->Anim->Single) {
            t8->model->Anim->Single->BilinearLerp[0] = 1.0f + v4;
        }
        float v1;
    }
    int v7 = this->timer.Update(dt);
    if (v7 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t10 = this->actionAnim.animStateID;
    int v8;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t10 && t10 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v8 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v8 = 0;
        } else {
            v8 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v8 = 1;
            }
        }
    } else {
        v8 = 0;
    }
    if (v8) {
        return zNPCStateResult::Done;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x8014AF70, size 0x6DC, line 456. Compiles, but does not match the original code.
void zZeroPointThrowAction::Activate() {
    zCommonPlayer *t1 = this->info.target;
    t1->controlOff |= 2048;
    if (t1->playerInput) {
        t1->playerInput->disabledTypes[2] = true;
    }
    this->info.target->zPlayerFlags |= 16;
    xEntFrame *t2 = this->info.target->frame;
    this->holdPos = t2->mat.pos;
    this->vfx.oldPos = this->holdPos;
    this->vfx.newPos = this->vfx.oldPos;
    this->vfx.dpos.x = this->holdPos.x - this->holdPos.x;
    this->vfx.dpos.y = this->holdPos.y - this->holdPos.y;
    this->vfx.dpos.z = this->holdPos.z - this->holdPos.z;
    xModelInstance *t3 = this->npcBase->npcEntity->model;
    this->orientationMat = t3->Mat;
    this->orientationMat.pos = this->vfx.newPos;
    zFXScriptSpawnPtMgr *t4 = fxScriptSpawnPtMgr;
    int t5 = *(int *)((char *)t4 + 0x1180c);
    int t6 = *(int *)((char *)t4 + 0x11808);
    int t7 = (t6 + t5) % 256;
    if (t5 >= 256) {
        *(int *)((char *)t4 + 0x11808) = (t6 + 1) % 256;
    } else {
        (*(int *)((char *)t4 + 0x1180c))++;
    }
    *(int *)((char *)(&(&t4->slotsStorage[234].spawnPt.baseType)[t7])[1540] + 0x110) = 0;
    unsigned int t8 = (&(&t4->slotsStorage[234].spawnPt.baseType)[t7])[1540];
    if (!*(int *)((char *)t8 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t8 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t8 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t8)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t8 + 0x48) = 0;
        if (*(int *)((char *)t8 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t8 + 0x34) + 0x38); v2++) {
                int t9 = *(int *)((char *)t8 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t9 + 0x3c) >= 0) {
                    xBase *t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x24) + 0x28));
                    *(xBase **)((char *)t9 + 0x28) = t10;
                    int t11 = ((VObj_1C_10_005A *)t10)->f10();
                    *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t11 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t9 + 0x3c);
                    *(int *)((char *)t9 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t8 + 0x34) + 0x3c); v3++) {
                int t12 = *(int *)((char *)t8 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t12 + 0x8c) >= 0) {
                    xBase *t13 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t12 + 0x30) + 0x28));
                    *(xBase **)((char *)t12 + 0x34) = t13;
                    int t14 = ((VObj_1C_10_005A *)t13)->f10();
                    *(int *)((char *)*(int *)((char *)t14 + 0x14) + *(int *)((char *)t12 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t14 + 0x14) + (*(int *)((char *)t14 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t14 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t14 + 0x14) + *(int *)((char *)t12 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t12 + 0x8c);
                    *(int *)((char *)t12 + 0x8c) = -1;
                    *(float *)((char *)t12 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t8 + 0x38) = 1;
        unsigned int t15 = (&(&t4->slotsStorage[234].spawnPt.baseType)[t7])[1540];
        *(unsigned char *)((char *)t15 + 0x48) = 0;
        if (*(int *)((char *)t15 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t15 + 0x34) + 0x38); v4++) {
                int t16 = *(int *)((char *)t15 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t16 + 0x3c) >= 0) {
                    xBase *t17 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t16 + 0x24) + 0x28));
                    *(xBase **)((char *)t16 + 0x28) = t17;
                    int t18 = ((VObj_1C_10_005A *)t17)->f10();
                    *(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t18 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t16 + 0x3c);
                    *(int *)((char *)t16 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t15 + 0x34) + 0x3c); v5++) {
                int t19 = *(int *)((char *)t15 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t19 + 0x8c) >= 0) {
                    xBase *t20 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t19 + 0x30) + 0x28));
                    *(xBase **)((char *)t19 + 0x34) = t20;
                    int t21 = ((VObj_1C_10_005A *)t20)->f10();
                    *(int *)((char *)*(int *)((char *)t21 + 0x14) + *(int *)((char *)t19 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t21 + 0x14) + (*(int *)((char *)t21 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t21 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t21 + 0x14) + *(int *)((char *)t19 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t19 + 0x8c);
                    *(int *)((char *)t19 + 0x8c) = -1;
                    *(float *)((char *)t19 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&t4->slotsStorage[234].spawnPt.baseType)[t7])[1540] + 0x38) = 1;
    unsigned int t22 = (&(&t4->slotsStorage[234].spawnPt.baseType)[t7])[1540];
    this->vfx.spawnPt = (zFXScriptSpawnPt *)t22;
    this->vfx.spawnPt->PoolInit(this->vfx.spawnPtAsset->fxScript, true);
    zFXScriptSpawnPt *t23 = this->vfx.spawnPt;
    t23->baseTransform.transform.right = this->orientationMat.right;
    t23->baseTransform.transform.flags = this->orientationMat.flags;
    t23->baseTransform.transform.up = this->orientationMat.up;
    t23->baseTransform.transform.pad1 = this->orientationMat.pad1;
    t23->baseTransform.transform.at = this->orientationMat.at;
    t23->baseTransform.transform.pad2 = this->orientationMat.pad2;
    t23->useInitialRotationPointDrive = true;
    this->vfx.spawnPt->baseTransform.transform.pos = this->orientationMat.pos;
    this->vfx.spawnPt->asset = this->vfx.spawnPtAsset->asset;
    this->vfx.spawnPt->driverDPos = &this->vfx.dpos;
    this->vfx.spawnPt->driverPos = &this->vfx.newPos;
    this->vfx.spawnPt->Setup();
    zFXScriptSpawnPt *t24 = this->vfx.spawnPt;
    if (t24->asset && !t24->setupRan) {
        t24->Setup();
    }
    t24->baseTransform.dPosScale = 0.0f;
    t24->iterations = 0;
    t24->baseTime = 0.0f;
    int v6;
    for (v6 = 0; v6 < t24->numFXEvents; v6++) {
        t24->fxState[v6].state = 0;
    }
    t24->state = 0;
    t24->baseTime = 0.0f;
    t24->hasRan = true;
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t25 = this->npcBase->npcSteering;
    if (!&this->noMoveControl || &this->noMoveControl != (zNPCSteeringNoMoveControl *)t25->curControl) {
        if (t25->curControl) {
            t25->curControl->Exit();
            t25->curControl->steering = 0;
            t25->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t26 = t25->curControl;
        t25->curControl = &this->noMoveControl;
        t25->curControl->steering = t25;
        t25->curControl->npcBase = t25->owner;
        t25->curControl->Enter(t26);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014B650, size 0x52C, line 491. Compiles, but does not match the original code.
void zZeroPointThrowAction::Deactivate() {
    this->info.target->zPlayerFlags &= -17;
    zFXScriptSpawnPt *t1 = this->vfx.spawnPt;
    if (t1->ogSpawnPts && t1->fxScript->numOGSpawnPts > 0) {
        int v1 = 0 * 144;
        int i;
        for (i = 0; i < t1->fxScript->numOGSpawnPts; i++) {
            *(unsigned char *)((char *)t1->ogSpawnPts + v1 + 0x2c) = 1;
            v1 += 144;
        }
    }
    zFXScriptSpawnPt *t2 = this->vfx.spawnPt;
    if (t2->pgSpawnPts && t2->fxScript->numPGSpawnPts > 0) {
        int i1;
        for (i1 = 0; i1 < t2->fxScript->numPGSpawnPts; i1++) {
            if (100.0f > t2->pgSpawnPts[i1].pgOwner->asset->system_data.Uber.life) {
                t2->pgSpawnPts[i1].removeParticles = true;
            }
        }
    }
    zFXScriptSpawnPt *t3 = this->vfx.spawnPt;
    int v2;
    for (v2 = 0; v2 < t3->numFXEvents; v2++) {
        if (t3->fxState[v2].state == 1) {
            t3->StopFX(v2);
        }
    }
    t3->setupRan = false;
    if (t3->fxScript) {
        int v3;
        for (v3 = 0; v3 < t3->fxScript->numPGSpawnPts; v3++) {
            if (t3->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t4 = t3->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                xBase *t5 = zSceneFindObject(t4);
                t3->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t5;
                int t6 = ((VObj_1C_10_005A *)t5)->f10();
                *(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t6 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t3->pgSpawnPts[v3].generatorSpawnPtIdx;
                t3->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
            }
        }
        for (v3 = 0; v3 < t3->fxScript->numOGSpawnPts; v3++) {
            if (t3->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t7 = t3->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                xBase *t8 = zSceneFindObject(t7);
                t3->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t8;
                int t9 = ((VObj_1C_10_005A *)t8)->f10();
                *(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t9 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t3->ogSpawnPts[v3].generatorSpawnPtIdx;
                t3->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                t3->ogSpawnPts[v3].forcedAgeRate = -1.0f;
            }
        }
    }
    t3->state = 1;
    zFXScriptSpawnPt *t10 = this->vfx.spawnPt;
    t10->setupRan = false;
    if (t10->fxScript) {
        int v5;
        for (v5 = 0; v5 < t10->fxScript->numPGSpawnPts; v5++) {
            if (t10->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                unsigned long long t11 = t10->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                xBase *t12 = zSceneFindObject(t11);
                t10->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t12;
                int t13 = ((VObj_1C_10_005A *)t12)->f10();
                *(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t13 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t10->pgSpawnPts[v5].generatorSpawnPtIdx;
                t10->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
            }
        }
        for (v5 = 0; v5 < t10->fxScript->numOGSpawnPts; v5++) {
            if (t10->ogSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                unsigned long long t14 = t10->ogSpawnPts[v5].asset->objectGenerator.internalUid;
                xBase *t15 = zSceneFindObject(t14);
                t10->ogSpawnPts[v5].pgOwner = (zObjectGenerator *)t15;
                int t16 = ((VObj_1C_10_005A *)t15)->f10();
                *(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t16 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x8c) = t10->ogSpawnPts[v5].generatorSpawnPtIdx;
                t10->ogSpawnPts[v5].generatorSpawnPtIdx = -1;
                t10->ogSpawnPts[v5].forcedAgeRate = -1.0f;
            }
        }
    }
    this->vfx.spawnPt->driverDPos = 0;
    this->vfx.spawnPt->driverPos = 0;
    zNPCSteering *t17 = this->npcBase->npcSteering;
    if (t17->curControl && t17->curControl == (zNPCSteeringControl *)&this->noMoveControl) {
        t17->curControl->Exit();
        t17->curControl->steering = 0;
        t17->curControl->npcBase = 0;
        t17->curControl = 0;
    }
}
#endif

// 0x8014BB80, size 0x6A0, line 515
// TODO: zNPCStateResult zZeroPointThrowAction::ActionUpdate(float)
//   locals: float directionConstant; float *yDir; xVec3 throwVelocity; bool inCube; hkVector4 impulse; hkpRigidBody *rigid
//           Body; xMat4x3 newTransform
