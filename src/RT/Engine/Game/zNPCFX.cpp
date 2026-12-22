#ifdef NON_MATCHING
// 0x80113670, size 0xFC, line 68. Compiles, but does not match the original code.
void zNPCFX::Attached(const zNPCStatus *a0) {
    if (!*(int *)((char *)this + 0x34)) {
        *(zNPCFXParams **)((char *)this + 0x34) = &gDefaultNPCFXParams;
    }
    int t1 = *(int *)((char *)*(int *)this + 0x48);
    int t2 = *(int *)((char *)t1 + 0x90);
    *(int *)((char *)this + 0x30) = t2;
    if ((unsigned int)t2 > 8) {
        *(int *)((char *)this + 0x30) = 8;
    }
    unsigned int i = 0;
    zNPCFX *v1 = this;
    while (i < *(int *)((char *)this + 0x30)) {
        int t3 = *(int *)((char *)*(int *)((char *)t1 + 0x94) + i * 80);
        if ((unsigned int)t3 > 11) {
            *(int *)((char *)v1 + 0x8) = 0;
        } else {
            int t4 = ((int (*)(zFactory *))*(int *)((char *)&gNPCFXTypeInfo[t3] + 0x4))(&zNPCManager::factory);
            *(int *)((char *)v1 + 0x8) = t4;
            *(int *)t4 = t3;
            *(zNPCFX **)((char *)*(int *)((char *)v1 + 0x8) + 0x4) = this;
            ((VObj_8_0_E8EA *)*(int *)((char *)v1 + 0x8))->f0(*(int *)((char *)t1 + 0x94) + i * 80);
            *(unsigned char *)((char *)this + i + 0x28) = 0;
        }
        i++;
        v1 = (zNPCFX *)((char *)v1 + 0x4);
    }
}
#endif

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
// TODO: void zNPCFXOneShotFXScript::Setup(Sext::CharacterAssets::NPCFXNode *)

// 0x80113C10, size 0x550, line 294
// TODO: void zNPCFXOneShotFXScript::Run(zNPCEntity *)
//   locals: xMat4x3 fxMatLocal; xMat4x3 fxMatWorld

// 0x80114160, size 0x60, line 322
// TODO: void zNPCFXLoopFXScript::Setup(Sext::CharacterAssets::NPCFXNode *)

#ifdef NON_MATCHING
// 0x801141C0, size 0x15C, line 344. Compiles, but does not match the original code.
void zNPCFXLoopFXScript::Update(zNPCEntity *a0, float a1) {
    xMat4x3 fxMatWorld;
    xMat4x3 fxMatLocal;
    zFXScriptSpawnPt *t2;
    int v2;
    int v1;
    FXTypeFXScript *t1;
    float t3;
    float t4;
    float t5;
    float t6;
    if (this->spawnPoint) {
        xMat3x3Euler(&fxMatLocal, this->asset->AttachOrientation.yaw, this->asset->AttachOrientation.pitch, this->asset->AttachOrientation.roll);
        t1 = this->asset;
        fxMatLocal.pos.x = t1->AttachOffset.x;
        fxMatLocal.pos.y = t1->AttachOffset.y;
        fxMatLocal.pos.z = t1->AttachOffset.z;
        xModelGetBoneMat(fxMatWorld, *a0->model, t1->AttachedBone);
        t2 = this->spawnPoint;
        t3 = *(int *)((char *)&fxMatWorld + 0x4);
        *(int *)((char *)t2 + 0xc8) = *((int *)&fxMatWorld);
        *(int *)((char *)t2 + 0xcc) = t3;
        *(int *)((char *)t2 + 0xd0) = *(int *)((char *)&fxMatWorld + 0x8);
        t2->baseTransform.transform.flags = fxMatWorld.flags;
        t4 = *(int *)((char *)&fxMatWorld + 0x14);
        *(int *)((char *)t2 + 0xd8) = *(int *)((char *)&fxMatWorld + 0x10);
        *(int *)((char *)t2 + 0xdc) = t4;
        *(int *)((char *)t2 + 0xe0) = *(int *)((char *)&fxMatWorld + 0x18);
        t2->baseTransform.transform.pad1 = fxMatWorld.pad1;
        t5 = *(int *)((char *)&fxMatWorld + 0x24);
        *(int *)((char *)t2 + 0xe8) = *(int *)((char *)&fxMatWorld + 0x20);
        *(int *)((char *)t2 + 0xec) = t5;
        *(int *)((char *)t2 + 0xf0) = *(int *)((char *)&fxMatWorld + 0x28);
        t2->baseTransform.transform.pad2 = fxMatWorld.pad2;
        t6 = *(int *)((char *)&fxMatWorld + 0x34);
        *(int *)((char *)t2 + 0xf8) = *(int *)((char *)&fxMatWorld + 0x30);
        *(int *)((char *)t2 + 0xfc) = t6;
        *(int *)((char *)t2 + 0x100) = *(int *)((char *)&fxMatWorld + 0x38);
        t2->baseTransform.transform.pad3 = fxMatWorld.pad3;
        v1 = 0;
        v2 = 0;
        while (v2 < t2->numFXEvents) {
            if (t2->baseTime >= *(float *)((char *)(t2->fxAsset->fxScriptList.data._p + v1) + 0x18)) {
                t2->UpdateFX(v2);
            }
            v1 += 40;
            v2++;
        }
    }
}
#endif

// 0x80114320, size 0x720, line 368
// TODO: void zNPCFXLoopFXScript::Run(zNPCEntity *)
//   locals: xMat4x3 fxMatLocal; xMat4x3 fxMatWorld

// 0x80114A40, size 0x208, line 397
// TODO: void zNPCFXLoopFXScript::Stop()

// 0x80114C50, size 0x1F4, line 409
// TODO: void zNPCFXLoopFXScript::Pause()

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

// 0x80115AF0, size 0x3C8, line 510
// TODO: void zNPCFXLoopStunned::Update(zNPCEntity *, float)
//   locals: Math::Matrix43 cardMat; xVec3 rotationCenter; float cardRenderScale; float cardAngleDiff; unsigned int curCard
//           Texture; float curCardAngle; unsigned int i; xVec3 rotationOffset

// 0x80115EC0, size 0x10, line 569
void zNPCFXLoopStunned::Run(zNPCEntity *a0) {
    this->curFXTime = 0.0f;
}

// 0x80115ED0, size 0x4, line 576
void zNPCFXLoopStunned::Stop() {
}
