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
float Evaluate(const GradientCurve::zGradientCurve *a0, float a1, float a2, float a3) {
    if (a0) {
        return a0->Evaluate(a1, a2, a3);
    } else {
        return a1 * (a3 - a2) + a2;
    }
}

#ifdef NON_MATCHING
// 0x80164300, size 0x144, line 52. Compiles, but does not match the original code.
unsigned int Evaluate(const GradientCurve::zGradientCurve *a0, float a1, _xFColor a2, _xFColor a3) {
    if (a0) {
        float t1 = a0->Evaluate(a1);
        int t2 = ((((int)(255.0f * (t1 * (a3.r - a2.r) + a2.r)) << 24) | 0) | ((int)(255.0f * (t1 * (a3.g - a2.g) + a2.g)) << 16)) | ((int)(255.0f * (t1 * (a3.b - a2.b) + a2.b)) << 8);
        return t2;
    } else {
        int t3 = ((((int)(255.0f * (a1 * (a3.r - a2.r) + a2.r)) << 24) | 0) | ((int)(255.0f * (a1 * (a3.g - a2.g) + a2.g)) << 16)) | ((int)(255.0f * (a1 * (a3.b - a2.b) + a2.b)) << 8);
        return t3;
    }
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

// 0x80163FB0, size 0x2D4, line 87
// TODO: void CalculateTangentVector(xVec3 &, xVec3 &, const xVec3 &, const xMat4x3 &)
//   locals: xVec3 axis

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

// 0x80164700, size 0x17C, line 312
// TODO: void zParticleGeneratorUber::create(zParticleSystemUber &, Sext::particle_generator &)
//   locals: GradientCurve::zModuleGradientCurve *gradMod; xParticleBatchSystem sys; Overseer::Goodie *goodie

// 0x80164890, size 0x434, line 354
// TODO: unsigned int zParticleGeneratorUber::emit(int, const xMat4x3 *, xVec3 *, float, zParticleGeneratorSpawnPt *)
//   locals: unsigned char *mem; int have; zParticleSystemUber::particle_instance *p; zParticleSystemUber::particle_instanc
//           e *end; xVec3 tang; xVec3 tempDir; float lifeDelta; xVec3 dir; float ang; float wAng; float hAng; xMat3x3 m; x
//           Vec3 temp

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
    this->worldMat = a0;
    this->locator.set_frame(this->worldMat);
    if (*(int *)((char *)this + 0x58)) {
        this->locator.update(0.0f);
        xMat4x3Mul(&this->worldMat, &this->worldMat, (const xMat4x3 *)*(int *)((char *)*(int *)((char *)this + 0x58) + 0x58));
    }
    int t1 = *(int *)((char *)this + 0x50);
    float t2 = *(float *)((char *)t1 + 0x40);
    *(float *)((char *)this + 0xa4) = t2;
    float t3 = *(float *)((char *)t1 + 0x44);
    *(float *)((char *)this + 0xa8) = t3;
    float t4 = *(float *)((char *)t1 + 0x48);
    *(float *)((char *)this + 0xac) = t4;
    if (!*(unsigned char *)((char *)t1 + 0x4c)) {
        float t5 = *(float *)((char *)this + 0x88) * t4 + (*(float *)((char *)this + 0x68) * t2 + *(float *)((char *)this + 0x78) * t3);
        float t6 = *(float *)((char *)this + 0x8c) * t4 + (*(float *)((char *)this + 0x6c) * t2 + *(float *)((char *)this + 0x7c) * t3);
        *(float *)((char *)this + 0xa4) = *(float *)((char *)this + 0x84) * t4 + (*(float *)((char *)this + 0x64) * t2 + *(float *)((char *)this + 0x74) * t3);
        *(float *)((char *)this + 0xa8) = t5;
        *(float *)((char *)this + 0xac) = t6;
    }
    float t7 = *(float *)((char *)this + 0xac) * *(float *)((char *)this + 0xac) + (*(float *)((char *)this + 0xa4) * *(float *)((char *)this + 0xa4) + *(float *)((char *)this + 0xa8) * *(float *)((char *)this + 0xa8));
    if (fabsf(t7 - 1.0f) <= 1e-05f) {
        this->accelDir = this->accelDir;
    } else {
        if (fabsf(t7) <= 1e-05f) {
            *(float *)((char *)this + 0xa8) = 1.0f;
            *(float *)((char *)this + 0xa4) = 0.0f;
            *(float *)((char *)this + 0xac) = 0.0f;
        } else {
            float t8 = 1.0f / (t7 * xrsqrt(t7));
            float t9 = *(float *)((char *)this + 0xa8) * t8;
            float t10 = *(float *)((char *)this + 0xac) * t8;
            *(float *)((char *)this + 0xa4) = *(float *)((char *)this + 0xa4) * t8;
            *(float *)((char *)this + 0xa8) = t9;
            *(float *)((char *)this + 0xac) = t10;
        }
    }
    int t11 = *(int *)((char *)this + 0x50);
    float t12 = *(float *)((char *)t11 + 0x28);
    float t13 = *(float *)((char *)t11 + 0x24);
    float t14 = *(float *)((char *)t11 + 0x20);
    *(float *)((char *)this + 0xb0) = t14;
    *(float *)((char *)this + 0xb4) = t13;
    *(float *)((char *)this + 0xb8) = t12;
    if (!*(unsigned char *)((char *)t11 + 0x2c)) {
        float t15 = *(float *)((char *)this + 0x88) * t12 + (*(float *)((char *)this + 0x68) * t14 + *(float *)((char *)this + 0x78) * t13);
        float t16 = *(float *)((char *)this + 0x8c) * t12 + (*(float *)((char *)this + 0x6c) * t14 + *(float *)((char *)this + 0x7c) * t13);
        *(float *)((char *)this + 0xb0) = *(float *)((char *)this + 0x84) * t12 + (*(float *)((char *)this + 0x64) * t14 + *(float *)((char *)this + 0x74) * t13);
        *(float *)((char *)this + 0xb4) = t15;
        *(float *)((char *)this + 0xb8) = t16;
    }
    float t17 = *(float *)((char *)this + 0xb8) * *(float *)((char *)this + 0xb8) + (*(float *)((char *)this + 0xb0) * *(float *)((char *)this + 0xb0) + *(float *)((char *)this + 0xb4) * *(float *)((char *)this + 0xb4));
    if (fabsf(t17 - 1.0f) <= 1e-05f) {
        this->velDir = this->velDir;
    } else {
        if (fabsf(t17) <= 1e-05f) {
            *(float *)((char *)this + 0xb4) = 1.0f;
            *(float *)((char *)this + 0xb0) = 0.0f;
            *(float *)((char *)this + 0xb8) = 0.0f;
        } else {
            float t18 = 1.0f / (t17 * xrsqrt(t17));
            float t19 = *(float *)((char *)this + 0xb4) * t18;
            float t20 = *(float *)((char *)this + 0xb8) * t18;
            *(float *)((char *)this + 0xb0) = *(float *)((char *)this + 0xb0) * t18;
            *(float *)((char *)this + 0xb4) = t19;
            *(float *)((char *)this + 0xb8) = t20;
        }
    }
}
#endif
