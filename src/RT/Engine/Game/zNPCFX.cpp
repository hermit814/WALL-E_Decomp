// 0x80113670, size 0xFC, line 68
void zNPCFX::Attached(const zNPCStatus *a0) {
    if (!this->params) {
        this->params = &gDefaultNPCFXParams;
    }
    __NPCFXs__ &t1 = this->owner->characterAsset->NPCFXs;
    unsigned int t3 = t1.count;
    this->numberOfFXs = t3;
    if (t3 > 8) {
        this->numberOfFXs = 8;
    }
    t3 = 0;
    Sext::CharacterAssets::FXType type;
    for (; t3 < this->numberOfFXs; t3++) {
        type = (Sext::CharacterAssets::FXType)*(int *)((char *)t1.data._p + t3 * 80);
        if ((unsigned int)type > 11) {
            this->FXs[t3] = 0;
        } else {
            zNPCFXNode *t2 = gNPCFXTypeInfo[type].fxNodeCreator(&zNPCManager::factory);
            this->FXs[t3] = t2;
            t2->fxType = type;
            this->FXs[t3]->owner = this;
            ((VObj_8_0_CAE7 *)this->FXs[t3])->f0(t1.data._p + t3 * 80);
            this->isRunning[t3] = false;
        }
    }
}

// 0x80113780, size 0xCC, line 119
void zNPCFX::Detached(zNPCStatus *a0) {
    unsigned int v2;
    zNPCFX *v1;
    zNPCFX *v3;
    unsigned int i;
    v1 = this;
    v2 = 0;
    while (v2 < this->numberOfFXs) {
        if (v1->FXs[0]) {
            v1->FXs[0]->Stop();
            this->isRunning[v2] = false;
        }
        v1 = (zNPCFX *)((char *)v1 + 0x4);
        v2++;
    }
    v3 = this;
    for (i = 0; i < 8; i++) {
        if (v3->FXs[0]) {
            v3->FXs[0]->Cleanup();
            zNPCManager::factory.DeallocMem(v3->FXs[0]);
            v3->FXs[0] = 0;
        }
        this->isRunning[i] = false;
        v3 = (zNPCFX *)((char *)v3 + 0x4);
    }
    this->numberOfFXs = 0;
}

// 0x80113860, size 0x88, line 138
void zNPCFX::Reset(const zNPCStatus *a0) {
    unsigned int v2;
    zNPCFX *v1;
    v1 = this;
    v2 = 0;
    while (v2 < this->numberOfFXs) {
        if (v1->FXs[0]) {
            v1->FXs[0]->Stop();
            this->isRunning[v2] = false;
        }
        v1 = (zNPCFX *)((char *)v1 + 0x4);
        v2++;
    }
}

// 0x801138F0, size 0xB8, line 144
void zNPCFX::PostUpdate(float dt) {
    zNPCEntity *npcEnt;
    if (this->customEnt) {
        npcEnt = this->customEnt;
    } else {
        npcEnt = this->owner->npcEntity;
    }
    unsigned int i = 0;
    while (i < this->numberOfFXs) {
        if (this->FXs[i] && this->isRunning[i]) {
            this->FXs[i]->Update(npcEnt, dt);
        }
        i++;
    }
}

// 0x801139C0, size 0x74, line 166
void zNPCFX::Paused() {
    unsigned int v2;
    zNPCFX *v1;
    v1 = this;
    v2 = 0;
    while (v2 < this->numberOfFXs) {
        if (v1->FXs[0]) {
            v1->FXs[0]->Pause();
        }
        v1 = (zNPCFX *)((char *)v1 + 0x4);
        v2++;
    }
}

// 0x80113A40, size 0x74, line 172
void zNPCFX::Resumed() {
    unsigned int v2;
    zNPCFX *v1;
    v1 = this;
    v2 = 0;
    while (v2 < this->numberOfFXs) {
        if (v1->FXs[0]) {
            v1->FXs[0]->Resume();
        }
        v1 = (zNPCFX *)((char *)v1 + 0x4);
        v2++;
    }
}

// 0x80113AF0, size 0xA4, line 218
void zNPCFX::RunFX(Sext::CharacterAssets::FXType type) {
    if ((unsigned int)type <= 11) {
        zNPCEntity *npcEnt;
        if (this->customEnt) {
            npcEnt = this->customEnt;
        } else {
            npcEnt = this->owner->npcEntity;
        }
        unsigned int i = 0;
        while (i < this->numberOfFXs) {
            if (this->FXs[i] && type == this->FXs[i]->fxType) {
                this->FXs[i]->Run(npcEnt);
                this->isRunning[i] = true;
            }
            i++;
        }
    }
}

// 0x80113BB0, size 0x58, line 274
void zNPCFXOneShotFXScript::Setup(Sext::CharacterAssets::NPCFXNode *node) {
    asset = (FXTypeFXScript *)((char *)node + 0x10);
    unsigned long long id = *(unsigned long long *)((char *)node + 0x30);
    if (id == 0) {
        *(xBase **)((char *)this + 0x10) = 0;
    } else {
        *(xBase **)((char *)this + 0x10) = zSceneFindObject(id);
    }
}

#ifdef NON_MATCHING
// 0x80113C10, size 0x550, line 294. Compiles, but does not match the original code.
void zNPCFXOneShotFXScript::Run(zNPCEntity *ent) {
    int t1 = *(int *)((char *)fxScriptSpawnPtMgr + 0x1180c);
    int t2 = *(int *)((char *)fxScriptSpawnPtMgr + 0x11808);
    if (t1 >= 256) {
        *(int *)((char *)fxScriptSpawnPtMgr + 0x11808) = (t2 + 1) % 256;
    } else {
        (*(int *)((char *)fxScriptSpawnPtMgr + 0x1180c))++;
    }
    *(int *)((char *)(&(&fxScriptSpawnPtMgr->slotsStorage[234].spawnPt.baseType)[(t2 + t1) % 256])[1540] + 0x110) = 0;
    unsigned int t3 = (&(&fxScriptSpawnPtMgr->slotsStorage[234].spawnPt.baseType)[(t2 + t1) % 256])[1540];
    if (!*(int *)((char *)t3 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t3 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t3 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t3)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t3 + 0x48) = 0;
        if (*(int *)((char *)t3 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t3 + 0x34) + 0x38); v2++) {
                int t4 = *(int *)((char *)t3 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t4 + 0x3c) >= 0) {
                    xBase *t5 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t4 + 0x24) + 0x28));
                    *(xBase **)((char *)t4 + 0x28) = t5;
                    int t6 = ((VObj_1C_10_005A *)t5)->f10();
                    *(int *)((char *)*(int *)((char *)t6 + 0x14) + *(int *)((char *)t4 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t6 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + *(int *)((char *)t4 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t4 + 0x3c);
                    *(int *)((char *)t4 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t3 + 0x34) + 0x3c); v3++) {
                int t7 = *(int *)((char *)t3 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t7 + 0x8c) >= 0) {
                    xBase *t8 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t7 + 0x30) + 0x28));
                    *(xBase **)((char *)t7 + 0x34) = t8;
                    int t9 = ((VObj_1C_10_005A *)t8)->f10();
                    *(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t9 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t7 + 0x8c);
                    *(int *)((char *)t7 + 0x8c) = -1;
                    *(float *)((char *)t7 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t3 + 0x38) = 1;
        unsigned int t10 = (&(&fxScriptSpawnPtMgr->slotsStorage[234].spawnPt.baseType)[(t2 + t1) % 256])[1540];
        *(unsigned char *)((char *)t10 + 0x48) = 0;
        if (*(int *)((char *)t10 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t10 + 0x34) + 0x38); v4++) {
                int t11 = *(int *)((char *)t10 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t11 + 0x3c) >= 0) {
                    xBase *t12 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t11 + 0x24) + 0x28));
                    *(xBase **)((char *)t11 + 0x28) = t12;
                    int t13 = ((VObj_1C_10_005A *)t12)->f10();
                    *(int *)((char *)*(int *)((char *)t13 + 0x14) + *(int *)((char *)t11 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t13 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + *(int *)((char *)t11 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t11 + 0x3c);
                    *(int *)((char *)t11 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t10 + 0x34) + 0x3c); v5++) {
                int t14 = *(int *)((char *)t10 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t14 + 0x8c) >= 0) {
                    xBase *t15 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t14 + 0x30) + 0x28));
                    *(xBase **)((char *)t14 + 0x34) = t15;
                    int t16 = ((VObj_1C_10_005A *)t15)->f10();
                    *(int *)((char *)*(int *)((char *)t16 + 0x14) + *(int *)((char *)t14 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t16 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + *(int *)((char *)t14 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t14 + 0x8c);
                    *(int *)((char *)t14 + 0x8c) = -1;
                    *(float *)((char *)t14 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&fxScriptSpawnPtMgr->slotsStorage[234].spawnPt.baseType)[(t2 + t1) % 256])[1540] + 0x38) = 1;
    unsigned int t17 = (&(&fxScriptSpawnPtMgr->slotsStorage[234].spawnPt.baseType)[(t2 + t1) % 256])[1540];
    xMat4x3 fxMatLocal;
    xMat4x3 fxMatWorld;
    if ((int)t17) {
        xMat3x3Euler(&fxMatLocal, this->asset->AttachOrientation.yaw, this->asset->AttachOrientation.pitch, this->asset->AttachOrientation.roll);
        fxMatLocal.pos.x = this->asset->AttachOffset.x;
        fxMatLocal.pos.y = this->asset->AttachOffset.y;
        fxMatLocal.pos.z = this->asset->AttachOffset.z;
        xModelGetBoneMat(fxMatWorld, *ent->model, this->asset->AttachedBone);
        ((zFXScriptSpawnPt *)t17)->PoolInit(this->script, true);
        *(int *)((char *)t17 + 0xc8) = *((int *)&fxMatWorld);
        *(int *)((char *)t17 + 0xcc) = *(int *)((char *)&fxMatWorld + 0x4);
        *(int *)((char *)t17 + 0xd0) = *(int *)((char *)&fxMatWorld + 0x8);
        *(int *)((char *)t17 + 0xd4) = fxMatWorld.flags;
        *(int *)((char *)t17 + 0xd8) = *(int *)((char *)&fxMatWorld + 0x10);
        *(int *)((char *)t17 + 0xdc) = *(int *)((char *)&fxMatWorld + 0x14);
        *(int *)((char *)t17 + 0xe0) = *(int *)((char *)&fxMatWorld + 0x18);
        *(int *)((char *)t17 + 0xe4) = fxMatWorld.pad1;
        *(int *)((char *)t17 + 0xe8) = *(int *)((char *)&fxMatWorld + 0x20);
        *(int *)((char *)t17 + 0xec) = *(int *)((char *)&fxMatWorld + 0x24);
        *(int *)((char *)t17 + 0xf0) = *(int *)((char *)&fxMatWorld + 0x28);
        *(int *)((char *)t17 + 0xf4) = fxMatWorld.pad2;
        *(int *)((char *)t17 + 0xf8) = *(int *)((char *)&fxMatWorld + 0x30);
        *(int *)((char *)t17 + 0xfc) = *(int *)((char *)&fxMatWorld + 0x34);
        *(int *)((char *)t17 + 0x100) = *(int *)((char *)&fxMatWorld + 0x38);
        *(int *)((char *)t17 + 0x104) = fxMatWorld.pad3;
        ((zFXScriptSpawnPt *)t17)->Setup();
        if (*(int *)((char *)t17 + 0x2c) && !*(unsigned char *)((char *)t17 + 0x48)) {
            ((zFXScriptSpawnPt *)t17)->Setup();
        }
        *(float *)((char *)t17 + 0x10c) = 0.0f;
        *(int *)((char *)t17 + 0x4c) = 0;
        *(float *)((char *)t17 + 0x3c) = 0.0f;
        int v6;
        for (v6 = 0; v6 < *(int *)((char *)t17 + 0x44); v6++) {
            *(int *)((char *)*(int *)((char *)t17 + 0x40) + v6 * 4) = 0;
        }
        *(int *)((char *)t17 + 0x38) = 0;
        *(float *)((char *)t17 + 0x3c) = 0.0f;
        *(unsigned char *)((char *)t17 + 0x49) = 1;
    }
}
#endif

// 0x80114160, size 0x60, line 322
void zNPCFXLoopFXScript::Setup(Sext::CharacterAssets::NPCFXNode *node) {
    asset = (FXTypeFXScript *)((char *)node + 0x10);
    unsigned long long id = *(unsigned long long *)((char *)node + 0x30);
    if (id == 0) {
        script = 0;
    } else {
        script = (zFXScript *)zSceneFindObject(id);
        spawnPoint = 0;
    }
}

// 0x801141C0, size 0x15C, line 344
static inline zFXScriptSpawnPt *Update_inl1(zFXScriptSpawnPt *t2) {
    zFXScriptSpawnPt *t1 = t2;
    return t1;
}
void zNPCFXLoopFXScript::Update(zNPCEntity *ent, float a1) {
    xMat4x3 fxMatLocal;
    xMat4x3 fxMatWorld;
    if (this->spawnPoint) {
        xMat3x3Euler(&fxMatLocal, this->asset->AttachOrientation.yaw, this->asset->AttachOrientation.pitch, this->asset->AttachOrientation.roll);
        fxMatLocal.pos.x = this->asset->AttachOffset.x;
        fxMatLocal.pos.y = this->asset->AttachOffset.y;
        fxMatLocal.pos.z = this->asset->AttachOffset.z;
        xModelGetBoneMat(fxMatWorld, *ent->model, this->asset->AttachedBone);
        zFXScriptSpawnPt *t1 = Update_inl1(this->spawnPoint);
        t1->baseTransform.transform = fxMatWorld;
        for (int v1 = 0; v1 < t1->numFXEvents; v1++) {
            if (t1->baseTime >= *(float *)((char *)(t1->fxAsset->fxScriptList.data._p + v1 * 40U) + 0x18)) {
                t1->UpdateFX(v1);
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x80114320, size 0x720, line 368. Compiles, but does not match the original code.
static inline void Run_l1(zFXScriptSpawnPt *t1) {
    int v1;
    for (v1 = 0; v1 < t1->numFXEvents; v1++) {
        if (t1->fxState[v1].state == 1) {
            t1->StopFX(v1);
        }
    }
    t1->setupRan = false;
    if (t1->fxScript) {
        int v2;
        for (v2 = 0; v2 < t1->fxScript->numPGSpawnPts; v2++) {
            if (t1->pgSpawnPts[v2].generatorSpawnPtIdx >= 0) {
                unsigned long long t2 = t1->pgSpawnPts[v2].asset->particleGenerator.internalUid;
                xBase *t3 = zSceneFindObject(t2);
                t1->pgSpawnPts[v2].pgOwner = (zParticleGenerator *)t3;
                int t4 = ((VObj_1C_10_005A *)t3)->f10();
                *(int *)((char *)*(int *)((char *)t4 + 0x14) + t1->pgSpawnPts[v2].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t4 + 0x14) + (*(int *)((char *)t4 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t4 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x14) + t1->pgSpawnPts[v2].generatorSpawnPtIdx * 4) + 0x3c) = t1->pgSpawnPts[v2].generatorSpawnPtIdx;
                t1->pgSpawnPts[v2].generatorSpawnPtIdx = -1;
            }
        }
        int v3;
        for (v3 = 0; v3 < t1->fxScript->numOGSpawnPts; v3++) {
            if (t1->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t5 = t1->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                xBase *t6 = zSceneFindObject(t5);
                t1->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t6;
                int t7 = ((VObj_1C_10_005A *)t6)->f10();
                *(int *)((char *)*(int *)((char *)t7 + 0x14) + t1->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t7 + 0x14) + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t7 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + t1->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t1->ogSpawnPts[v3].generatorSpawnPtIdx;
                t1->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                t1->ogSpawnPts[v3].forcedAgeRate = -1.0f;
            }
        }
    }
    t1->state = 1;
}
static inline void Run_l2(zNPCFXLoopFXScript *self, zFXScriptSpawnPtMgr *t8, int t9) {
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
        int v4;
        for (v4 = 0; v4 < *(int *)((char *)t12 + 0x44); v4++) {
            if (*(int *)((char *)*(int *)((char *)t12 + 0x40) + v4 * 4) == 1) {
                ((zFXScriptSpawnPt *)t12)->StopFX(v4);
            }
        }
        *(unsigned char *)((char *)t12 + 0x48) = 0;
        if (*(int *)((char *)t12 + 0x34)) {
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x38); v5++) {
                int t13 = *(int *)((char *)t12 + 0xb0) + v5 * 136;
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
            int v6;
            for (v6 = 0; v6 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x3c); v6++) {
                int t16 = *(int *)((char *)t12 + 0xb4) + v6 * 144;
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
            int v7;
            for (v7 = 0; v7 < *(int *)((char *)*(int *)((char *)t19 + 0x34) + 0x38); v7++) {
                int t20 = *(int *)((char *)t19 + 0xb0) + v7 * 136;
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
            int v8;
            for (v8 = 0; v8 < *(int *)((char *)*(int *)((char *)t19 + 0x34) + 0x3c); v8++) {
                int t23 = *(int *)((char *)t19 + 0xb4) + v8 * 144;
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
    self->spawnPoint = (zFXScriptSpawnPt *)(&(&t8->slotsStorage[234].spawnPt.baseType)[t11])[1540];
}
static inline void Run_l3(zNPCFXLoopFXScript *self) {
    zFXScriptSpawnPt *t28 = self->spawnPoint;
    if (t28->asset && !t28->setupRan) {
        t28->Setup();
    }
    t28->baseTransform.dPosScale = 0.0f;
    t28->iterations = 0;
    t28->baseTime = 0.0f;
    int v9;
    for (v9 = 0; v9 < t28->numFXEvents; v9++) {
        t28->fxState[v9].state = 0;
    }
    t28->state = 0;
    t28->baseTime = 0.0f;
    t28->hasRan = true;
}
void zNPCFXLoopFXScript::Run(zNPCEntity *ent) {
    zFXScriptSpawnPt *t1 = this->spawnPoint;
    if (t1) {
        Run_l1(t1);
    } else {
        zFXScriptSpawnPtMgr *t8 = fxScriptSpawnPtMgr;
        int t9 = *(int *)((char *)t8 + 0x1180c);
        Run_l2(this, t8, t9);
    }
    xMat4x3 fxMatLocal;
    xMat4x3 fxMatWorld;
    if (this->spawnPoint) {
        xMat3x3Euler(&fxMatLocal, this->asset->AttachOrientation.yaw, this->asset->AttachOrientation.pitch, this->asset->AttachOrientation.roll);
        fxMatLocal.pos.assign(this->asset->AttachOffset.x, this->asset->AttachOffset.y, this->asset->AttachOffset.z);
        float t26 = this->asset->AttachOffset.y;
        float t27 = this->asset->AttachOffset.z;
        xModelGetBoneMat(fxMatWorld, *ent->model, this->asset->AttachedBone);
        this->spawnPoint->PoolInit(this->script, false);
        xMat4x3Copy(&this->spawnPoint->baseTransform.transform, &fxMatWorld);
        this->spawnPoint->Setup();
        Run_l3(this);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80114A40, size 0x208, line 397. Compiles, but does not match the original code.
void zNPCFXLoopFXScript::Stop() {
int d__ __attribute__((aligned(16))); (void)d__;
    int v2;
    int v3;
    int t2;
    int t5;
    int t1;
    int v1;
    xBase *t3;
    int t4;
    xBase *t6;
    int t7;
    t1 = *(int *)((char *)this + 0x14);
    if (t1) {
        v1 = 0;
        while (v1 < *(int *)((char *)t1 + 0x44)) {
            if (*(int *)((char *)*(int *)((char *)t1 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t1)->StopFX(v1);
            }
            v1++;
        }
        *(unsigned char *)((char *)t1 + 0x48) = 0;
        if (*(int *)((char *)t1 + 0x34)) {
            v2 = 0;
            while (v2 < *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x38)) {
                t2 = *(int *)((char *)t1 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t2 + 0x3c) >= 0) {
                    t3 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t2 + 0x24) + 0x28));
                    *(xBase **)((char *)t2 + 0x28) = t3;
                    t4 = ((VObj_1C_10_005A *)t3)->f10();
                    *(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t4 + 0x14) + (*(int *)((char *)t4 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t4 + 0x18) = *(int *)((char *)t4 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t2 + 0x3c);
                    *(int *)((char *)t2 + 0x3c) = -1;
                }
                v2++;
            }
            v3 = 0;
            while (v3 < *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c)) {
                t5 = *(int *)((char *)t1 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t5 + 0x8c) >= 0) {
                    t6 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t5 + 0x30) + 0x28));
                    *(xBase **)((char *)t5 + 0x34) = t6;
                    t7 = ((VObj_1C_10_005A *)t6)->f10();
                    *(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t7 + 0x14) + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t7 + 0x18) = *(int *)((char *)t7 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t5 + 0x8c);
                    *(int *)((char *)t5 + 0x8c) = -1;
                    *(float *)((char *)t5 + 0x28) = -1.0f;
                }
                v3++;
            }
        }
        *(int *)((char *)t1 + 0x38) = 1;
        *(unsigned char *)((char *)*(int *)((char *)this + 0x14) + 0x20) = 1;
        *(int *)((char *)this + 0x14) = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80114C50, size 0x1F4, line 409. Compiles, but does not match the original code.
void zNPCFXLoopFXScript::Pause() {
int d__ __attribute__((aligned(16))); (void)d__;
    int v2;
    int v3;
    int t2;
    int t5;
    int t1;
    int v1;
    xBase *t3;
    int t4;
    xBase *t6;
    int t7;
    t1 = *(int *)((char *)this + 0x14);
    if (t1) {
        v1 = 0;
        while (v1 < *(int *)((char *)t1 + 0x44)) {
            if (*(int *)((char *)*(int *)((char *)t1 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t1)->StopFX(v1);
            }
            v1++;
        }
        *(unsigned char *)((char *)t1 + 0x48) = 0;
        if (*(int *)((char *)t1 + 0x34)) {
            v2 = 0;
            while (v2 < *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x38)) {
                t2 = *(int *)((char *)t1 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t2 + 0x3c) >= 0) {
                    t3 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t2 + 0x24) + 0x28));
                    *(xBase **)((char *)t2 + 0x28) = t3;
                    t4 = ((VObj_1C_10_005A *)t3)->f10();
                    *(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t4 + 0x14) + (*(int *)((char *)t4 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t4 + 0x18) = *(int *)((char *)t4 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t2 + 0x3c);
                    *(int *)((char *)t2 + 0x3c) = -1;
                }
                v2++;
            }
            v3 = 0;
            while (v3 < *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c)) {
                t5 = *(int *)((char *)t1 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t5 + 0x8c) >= 0) {
                    t6 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t5 + 0x30) + 0x28));
                    *(xBase **)((char *)t5 + 0x34) = t6;
                    t7 = ((VObj_1C_10_005A *)t6)->f10();
                    *(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t7 + 0x14) + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t7 + 0x18) = *(int *)((char *)t7 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t5 + 0x8c);
                    *(int *)((char *)t5 + 0x8c) = -1;
                    *(float *)((char *)t5 + 0x28) = -1.0f;
                }
                v3++;
            }
        }
        *(int *)((char *)t1 + 0x38) = 1;
    }
}
#endif

// 0x80114E50, size 0xAC, line 417
void zNPCFXLoopFXScript::Resume() {
    zFXScriptSpawnPt *t1 = this->spawnPoint;
    if (t1) {
        if (t1->asset && !t1->setupRan) {
            t1->Setup();
        }
        t1->baseTransform.dPosScale = 0.0f;
        t1->iterations = 0;
        t1->baseTime = 0.0f;
        int v1 = 0;
        int v2 = 0;
        while (v1 < t1->numFXEvents) {
            *(int *)((char *)t1->fxState + v2) = 0;
            v1++;
            v2 += 4;
        }
        t1->state = 0;
        t1->baseTime = 0.0f;
        t1->hasRan = true;
    }
}

// 0x80114F00, size 0x1CC, line 429
// TODO: void zNPCFXLoopStunned::Setup(Sext::CharacterAssets::NPCFXNode *)

// 0x801150D0, size 0xA20, line 481
// TODO: void zNPCFXLoopStunned::RenderCard(World::ImmediatePrototypeEntity *, float, Math::Matrix43 *)
//   locals: Graphics::Renderable3DTransform *xform; World::ImmediateContext<Sext::ImmediateVertex> immCtxt

#ifdef NON_MATCHING
// 0x80115AF0, size 0x3C8, line 510. Compiles, but does not match the original code.
void zNPCFXLoopStunned::Update(zNPCEntity *ent, float dt) {
    Math::Matrix43 cardMat;
    xVec3 rotationCenter;
    float cardRenderScale;
    float cardAngleDiff;
    unsigned int curCardTexture;
    float curCardAngle;
    if ((int)this->numberOfTextures) {
        zNPCFXParams *t1 = this->owner->params;
        xMat4x3ToNGMatrix(&cardMat, &zViewportHackGetCamera0()->camGroup.mat);
        float t2 = t1->stunnedCardTurnRate * dt + this->curFXAngle;
        rotationCenter.Add(ent->frame->mat.pos, t1->stunnedNPCOffset);
        this->curFXAngle = t2;
        if (this->curFXAngle > 6.2831855f) {
            this->curFXAngle -= 6.2831855f;
        }
        this->curFXTime += dt;
        if (this->curFXTime >= t1->stunnedDelayTime) {
            if (this->curFXTime < t1->stunnedDelayTime + t1->stunnedFadeInTime) {
                cardRenderScale = t1->stunnedCardScale * (this->curFXTime - t1->stunnedDelayTime) / t1->stunnedFadeInTime;
            } else {
                cardRenderScale = t1->stunnedCardScale;
            }
            cardAngleDiff = 6.2831855f / (float)t1->stunnedNumberOfCards;
            curCardTexture = 0;
            unsigned int i = 0;
            if ((int)t1->stunnedNumberOfCards) {
                float t3 = rotationCenter.z;
                float t4 = rotationCenter.y;
                float t5 = rotationCenter.x;
                char *v1;
                for (; i < t1->stunnedNumberOfCards; i++) {
                    float t6 = 6.2831855f * ((float)i / (float)t1->stunnedNumberOfCards) + this->curFXTime;
                    xVec3 rotationOffset;
                    float t7 = (float)(0.1 * t1->stunnedCardTurnRate * xsin(t6) + (cardAngleDiff * (float)i + this->curFXAngle));
                    float t8 = t1->stunnedCardTurnRadius * xsin(t7);
                    float t9 = t1->stunnedCardTurnRateVarFreq * this->curFXTime + 6.2831855f * ((float)((int)(0.5 + (0.5f * (float)t1->stunnedNumberOfCards + (float)i)) % t1->stunnedNumberOfCards) / (float)t1->stunnedNumberOfCards);
                    float t10 = 0.075f * xsin(t9);
                    curCardAngle = t1->stunnedCardTurnRadius * xcos(t7);
                    cardMat.v[2].data.w = t3 + t8;
                    cardMat.v[1].data.w = t4 + t10;
                    rotationOffset.assign(curCardAngle, t10, t8);
                    cardMat.v[0].data.w = t5 + curCardAngle;
                    v1 = ((char *)this + curCardTexture * 4);
                    curCardTexture++;
                    int t11 = *(int *)((char *)v1 + 0x10);
                    this->RenderCard((World::ImmediatePrototypeEntity *)t11, cardRenderScale, &cardMat);
                    if (curCardTexture >= this->numberOfTextures) {
                        curCardTexture = 0;
                    }
                }
            }
        }
    }
}
#endif

// 0x80115EC0, size 0x10, line 569
void zNPCFXLoopStunned::Run(zNPCEntity *a0) {
    this->curFXTime = 0.0f;
}

// 0x80115ED0, size 0x4, line 576
void zNPCFXLoopStunned::Stop() {
}
