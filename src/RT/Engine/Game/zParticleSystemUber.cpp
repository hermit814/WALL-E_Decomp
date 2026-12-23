// 0x801631F0, size 0x98, line 31
zParticleSystem **zParticleSystemCreateAll() {
    void *t2;
    void *t1;
    t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 4, 0, (eMemMgrTag)45);
    t2 = xMemAlloc((Memory::GlobalHeapEnum)0, 32, 0, (eMemMgrTag)45);
    if (t2) {
        *(int *)((char *)t2 + 0x1c) = (int)__vt__15zParticleSystem;
        *(int *)t2 = 0;
        *(int *)((char *)t2 + 0x4) = 16;
        ((zParticleSystem *)t2)->Init();
        *(int *)((char *)t2 + 0x1c) = (int)__vt__19zParticleSystemUber;
    }
    *(void **)t1 = t2;
    return (zParticleSystem **)t1;
}

// 0x80163C10, size 0x18, line 38
// Evaluate(const GradientCurve::zGradientCurve *, float, float, float): defined inline in walle/types.h, emitted at the end of WAD03.cpp

#ifdef NON_MATCHING
// 0x80164300, size 0x144, line 52. Compiles, but does not match the original code.
unsigned int Evaluate(const GradientCurve::zGradientCurve *a0, float a1, _xFColor min, _xFColor max) {
    unsigned int color_;
    if (a0) {
        float t1 = a0->Evaluate(a1);
        color_ = ((int)(255.0f * (t1 * (max.r - min.r) + min.r)) << 24) | 0;
        return (color_ | ((int)(255.0f * (t1 * (max.g - min.g) + min.g)) << 16)) | ((int)(255.0f * (t1 * (max.b - min.b) + min.b)) << 8);
    }
    color_ = ((int)(255.0f * (a1 * (max.r - min.r) + min.r)) << 24) | 0;
    return (color_ | ((int)(255.0f * (a1 * (max.g - min.g) + min.g)) << 16)) | ((int)(255.0f * (a1 * (max.b - min.b) + min.b)) << 8);
}
#endif

// 0x80163290, size 0x7C, line 75
zParticleGenerator *zParticleSystemUber::create_generator(Sext::particle_generator &asset) {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 216, 0, (eMemMgrTag)45);
    if (t1) {
        *(int *)((char *)t1 + 0x1c) = (int)__vt__22zParticleGeneratorUber;
    }
    ((zParticleGeneratorUber *)t1)->create(*this, asset);
    return (zParticleGenerator *)t1;
}

// 0x80163310, size 0x4, line 82
void zParticleSystemUber::update(float a0) {
    this->update_spawns(a0);
}

#ifdef NON_MATCHING
// 0x80163FB0, size 0x2D4, line 87. Compiles, but does not match the original code.
void CalculateTangentVector(xVec3 &o, xVec3 &dir, const xVec3 &a2, const xMat4x3 &mat) {
    dir.z = a2.z - mat.pos.z;
    dir.y = (mat.up.z * (a2.z - mat.pos.z) + (mat.up.x * (a2.x - mat.pos.x) + mat.up.y * (a2.y - mat.pos.y))) / mat.up.dot(mat.up);
    dir.x = (mat.right.z * (a2.z - mat.pos.z) + (mat.right.x * (a2.x - mat.pos.x) + mat.right.y * (a2.y - mat.pos.y))) / mat.right.dot(mat.right);
    dir.z = 0.0f;
    float t1 = 0.0f * 0.0f + (dir.x * dir.x + dir.y * dir.y);
    if (fabsf(t1 - 1.0f) <= 1e-05f) {
        dir.assign(dir.x, dir.y, 0.0f);
    } else if (fabsf(t1) <= 1e-05f) {
        dir.assign(0.0f, 1.0f, 0.0f);
    } else {
        dir.Scale(xinvsqrt(t1));
    }
    xVec3 axis = { 0.0f, 0.0f, 1.0f };
    float t2 = axis.y;
    float t3 = axis.z;
    float t4 = axis.x;
    o.x = dir.y * t3 - t2 * dir.z;
    o.y = dir.z * t4 - t3 * dir.x;
    o.assign(mat.at.x * (dir.x * t2 - t4 * dir.y) + (mat.right.x * o.x + mat.up.x * o.y), mat.at.y * (dir.x * t2 - t4 * dir.y) + (mat.right.y * o.x + mat.up.y * o.y), mat.at.z * (dir.x * t2 - t4 * dir.y) + (mat.right.z * o.x + mat.up.z * o.y));
    xMat3x3RMulVec(&dir, &mat, &dir);
}
#endif

// 0x80163320, size 0x8E8, line 100
// TODO: int zParticleSystemUber::updateParticles(unsigned char *, int, ParticleGeometry &, float, void *, const Math::Matrix43 &)
//   locals: zParticleGeneratorUber *gen; UberStruct *uberAsset; float boundLower[3]; float boundUpper[3]; bool spiral; xMa
//           t4x3 mat; xVec3 accelDir; GradientCurve::zGradientCurve *speedCurve; float speedMin; float speedMax; GradientC
//           urve::zGradientCurve *accelCurve; float accelMin; float accelMax; GradientCurve::zGradientCurve *colorCurve; _
//           xFColor *colorMin; _xFColor *colorMax; GradientCurve::zGradientCurve *alphaCurve; float alphaMin; float alphaM
//           ax; GradientCurve::zGradientCurve *widthCurve; float widthMin; float widthMax; GradientCurve::zGradientCurve *
//           heightCurve; float heightMin; float heightMax; GradientCurve::zGradientCurve *omegaCurve; float omegaMin; floa
//           t omegaMax; unsigned int uvAnimCount; xVec4 *uvAnimList; float fps; zParticleSystemUber::particle_instance *pi
//           ter; zParticleSystemUber::particle_instance *pend; int parCount; bool drawOnly; Graphics::BroadBound bounds; M
//           ath::Vector4 boundSphere; int i; float avgSize; xVec2 *maxUV; xVec2 *minUV; xVec4 *uvRange; float height; floa
//           t width; float t; xVec3 dir; float accel; float speed; zParticleSystemUber::particle_instance *pcur; zParticle

#ifdef NON_MATCHING
// 0x80164700, size 0x17C, line 312. Compiles, but does not match the original code.
void zParticleGeneratorUber::create(zParticleSystemUber &system, Sext::particle_generator &asset) {
    this->create(system, asset);
    this->system = &system;
    this->uberAsset = (UberStruct *)&asset.system_data;
    zModule *t1 = zModule::Mgr_FindModule(0x47444356);
    GradientCurve::zModuleGradientCurve *gradMod = (GradientCurve::zModuleGradientCurve *)t1;
    this->rateCurve = ((GradientCurve::zModuleGradientCurve *)t1)->GetCurve(asset.rate.rateCurve.internalUid);
    this->speedCurve = gradMod->GetCurve(*(unsigned long long *)((char *)this->uberAsset + 0x18));
    this->accelCurve = gradMod->GetCurve(*(unsigned long long *)((char *)this->uberAsset + 0x50));
    this->colorCurve = gradMod->GetCurve(*(unsigned long long *)((char *)this->uberAsset + 0x60));
    this->alphaCurve = gradMod->GetCurve(*(unsigned long long *)((char *)this->uberAsset + 0x88));
    this->widthCurve = gradMod->GetCurve(*(unsigned long long *)((char *)this->uberAsset + 0x98));
    this->heightCurve = gradMod->GetCurve(*(unsigned long long *)((char *)this->uberAsset + 0xa8));
    this->omegaCurve = gradMod->GetCurve(this->uberAsset->rotation.omegaCurve.internalUid);
    xParticleBatchSystem sys;
    sys.pool_type = (ptank_group_type)0;
    sys.update = (int (*)(unsigned char *, int, ParticleGeometry *, float, void *, Math::Matrix43 *))zParticleSystemUber::updateParticles;
    sys.stride = 76;
    sys.context = this;
    sys.entity = 0;
    sys.sorted = true;
    Overseer::ScadMgr *t2 = Overseer::GetScadManager();
    unsigned long long t3 = asset.visual_effect.internalUid;
    Overseer::Goodie *t4 = t2->FindGoodie(t3, true);
    if (t4) {
        sys.entity = (World::ImmediatePrototypeEntity *)t4->entityHandle.entity;
    }
    this->sysID = xParticleBatchAddSystem(sys);
    this->locator.create();
}
#endif

#ifdef NON_MATCHING
// 0x80164890, size 0x434, line 354. Compiles, but does not match the original code.
unsigned int zParticleGeneratorUber::emit(int num, const xMat4x3 *mat, xVec3 *dPos, float dPosScale, zParticleGeneratorSpawnPt *owner) {
    this->recreateWorldMat(*mat);
    unsigned char *mem;
    mem = 0;
    int t1 = this->sysID;
    int t2 = xParticleBatchEmit(t1, num, &mem);
    int have = t2;
    zParticleSystemUber::particle_instance *p = (zParticleSystemUber::particle_instance *)mem;
    zParticleSystemUber::particle_instance *end = &p[t2];
    this->locator.make_locations(p, 76, have, 0);
    float lifeDelta;
    for (; p != end; p = (zParticleSystemUber::particle_instance *)((char *)p + 0x4c)) {
        assign__5xVec3Ffff(&p->accelVel, 0.0f, 0.0f, 0.0f);
        p->particleSpawnPoint = owner;
        switch (*(unsigned char *)((char *)this->uberAsset + 0x8)) {
        case 0: {
            float t3 = 3.1415927f * (this->uberAsset->velocity.velDir.y * xurand()) / 180.0f;
            float t4 = 3.1415927f * (this->uberAsset->velocity.velDir.z * xurand()) / 180.0f;
            float t5 = 2.0f * (3.1415927f * xurand());
            xVec3 dir = { 0.0f, 0.0f, 1.0f };
            float t6 = sinf(t4);
            dir.x = cosf(t5) * t6;
            float t7 = sinf(t3);
            dir.y = sinf(t5) * t7;
            xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(&dir, &this->worldMat, &dir);
            xVec3Normalize__FP5xVec3PC5xVec3(&p->dir, &dir);
            break;
        }
        case 1:
        case 2: {
            xVec3Sub__FR5xVec3RC5xVec3RC5xVec3(&p->dir, p, &this->worldMat.pos);
            if (xVec3Length2__FPC5xVec3(&p->dir) < 0.001f) {
                xMat3x3 m;
                xMat3x3Rot__FP7xMat3x3PC5xVec3f(&m, &this->worldMat.at, 2.0f * (3.1415927f * xurand()));
                p->dir.operator=(*(const xVec3 *)&m);
            } else {
                xVec3Normalize__FP5xVec3PC5xVec3(&p->dir, &p->dir);
            }
            break;
        }
        case 3:
            p->dir.operator=(this->velDir);
            break;
        }
        p->velModifier = this->uberAsset->acceleration.accelDir.x * xrand_RandomBipolarUnitFloat__Fv();
        lifeDelta = this->uberAsset->life_var * xrand_RandomBipolarUnitFloat__Fv();
        p->age = 0.0f;
        p->ageRate = 1.0f / (this->uberAsset->life * this->GetLifeTimeScale() + lifeDelta);
        p->dPos = dPos;
        p->dPosScale = dPosScale;
        p->scaleDelta = this->uberAsset->scale.minDepth * xrand_RandomBipolarUnitFloat__Fv();
        switch (this->uberAsset->rotation.rotationType) {
        case 0:
            p->rot = 4.0f * xurand();
            break;
        case 1:
            p->rot = 0.0f;
            break;
        case 2: {
            xVec3 tempDir;
            xVec3 tang;
            tempDir.operator=(p->dir);
            CalculateTangentVector(tang, tempDir, *(const xVec3 *)p, *mat);
            xVec3 temp;
            void *t8 = zViewportHackGetCamera0__Fv();
            xMat3x3LMulVec__FP5xVec3PC7xMat3x3PC5xVec3(&temp, ((zCam *)t8)->zCamGetMatrix(), &tang);
            p->rot = xatan2__Fff(temp.y, temp.x);
            break;
        }
        }
        if (this->uberAsset->animation.startRnd) {
            Sext::particle_generator *t9 = this->asset;
            p->animCell = (float)t9->anim_cols * ((float)t9->anim_rows * xurand());
        } else {
            p->animCell = 0.0f;
        }
    }
    return have;
}
#endif

// 0x80164D50, size 0x88, line 469
void zParticleGeneratorUber::reset(zParticleGeneratorSpawnPt &spt) {
    if (!(unsigned char)spt.state) {
        spt.SetState(1);
    }
    this->zParticleGenerator::reset(spt);
    this->locator.restart();
    this->locator.deactivate();
    this->locator.activate(*this->asset, spt, 0);
    spt.SetState(0);
}

// 0x80164DE0, size 0x58, line 484
void zParticleGeneratorUber::activate(zParticleGeneratorSpawnPt &spt, xEnt *ent) {
    this->zParticleGenerator::activate(spt, ent);
    this->locator.activate(*this->asset, spt, ent);
}

// 0x80164E40, size 0x34, line 490
void zParticleGeneratorUber::deactivate(xEnt *a0) {
    this->zParticleGenerator::deactivate(a0);
    this->locator.deactivate();
}

#ifdef NON_MATCHING
// 0x80164E80, size 0x414, line 522. Compiles, but does not match the original code.
void zParticleGeneratorUber::recreateWorldMat(const xMat4x3 &a0) {
    xMat4x3Copy(&this->worldMat, &a0);
    this->locator.set_frame(this->worldMat);
    if (this->locator.ent) {
        this->locator.update(0.0f);
        xMat4x3Mul(&this->worldMat, &this->worldMat, (const xMat4x3 *)this->locator.ent->frame);
    }
    float t1 = this->uberAsset->acceleration.accelDir.z;
    this->accelDir.x = t1;
    float t2 = *(float *)((char *)this->uberAsset + 0x44);
    this->accelDir.y = t2;
    this->accelDir.z = (unsigned int)(this->uberAsset->acceleration.accelCurve.internalUid >> 32);
    if (!*(unsigned char *)((char *)this->uberAsset + 0x4c)) {
        xMat3x3RMulVec(&this->accelDir, &this->worldMat, &this->accelDir);
    }
    float t3 = this->accelDir.dot(this->accelDir);
    if (fabsf(t3 - 1.0f) <= 1e-05f) {
        this->accelDir.assign(this->accelDir.x, this->accelDir.y, this->accelDir.z);
    } else if (fabsf(t3) <= 1e-05f) {
        this->accelDir.y = 1.0f;
        this->accelDir.x = 0.0f;
        this->accelDir.z = 0.0f;
    } else {
        this->accelDir.normalize();
    }
    float t4 = this->uberAsset->velocity.minSpeed;
    unsigned long long t5 = this->uberAsset->velocity.speedCurve.internalUid;
    this->velDir.x = (unsigned int)(t5 >> 32);
    this->velDir.y = (unsigned int)t5;
    this->velDir.z = t4;
    if (!*(unsigned char *)((char *)this->uberAsset + 0x2c)) {
        xMat3x3RMulVec(&this->velDir, &this->worldMat, &this->velDir);
    }
    float t6 = this->velDir.dot(this->velDir);
    if (fabsf(t6 - 1.0f) <= 1e-05f) {
        this->velDir.assign(this->velDir.x, this->velDir.y, this->velDir.z);
        return;
    }
    if (fabsf(t6) <= 1e-05f) {
        this->velDir.y = 1.0f;
        this->velDir.x = 0.0f;
        this->velDir.z = 0.0f;
        return;
    }
    this->velDir.normalize();
}
#endif
