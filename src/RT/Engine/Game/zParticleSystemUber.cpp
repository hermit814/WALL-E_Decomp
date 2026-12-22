// 0x801631F0, size 0x98, line 31
// TODO: zParticleSystem ** zParticleSystemCreateAll()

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
        float t3 = a3.r;
        float t4 = a2.r;
        float t5 = a3.g;
        float t6 = t3 - t4;
        float t7 = a2.g;
        float t8 = a3.b;
        float t9 = a2.b;
        float t10 = t5 - t7;
        float t11 = t1 * t6 + t4;
        float t12 = t8 - t9;
        float t13 = t1 * t10 + t7;
        float t14 = 255.0f * t11;
        float t15 = t1 * t12 + t9;
        float t16 = 255.0f * t13;
        float t17 = 255.0f * t15;
        int t18 = (int)t14;
        int t19 = (int)t16;
        int t20 = t18 << 24;
        int t21 = t20 | 0;
        int t22 = t19 << 16;
        int t23 = (int)t17;
        int t24 = t21 | t22;
        int t25 = t23 << 8;
        int t26 = t24 | t25;
        return t26;
    } else {
        float t27 = a3.r;
        float t28 = a2.r;
        float t29 = a3.g;
        float t30 = t27 - t28;
        float t31 = a2.g;
        float t32 = a3.b;
        float t33 = a2.b;
        float t34 = t29 - t31;
        float t35 = a1 * t30 + t28;
        float t36 = t32 - t33;
        float t37 = a1 * t34 + t31;
        float t38 = 255.0f * t35;
        float t39 = a1 * t36 + t33;
        float t40 = 255.0f * t37;
        float t41 = 255.0f * t39;
        int t42 = (int)t38;
        int t43 = (int)t40;
        int t44 = t42 << 24;
        int t45 = t44 | 0;
        int t46 = t43 << 16;
        int t47 = (int)t41;
        int t48 = t45 | t46;
        int t49 = t47 << 8;
        int t50 = t48 | t49;
        return t50;
    }
}
#endif

// 0x80163290, size 0x7C, line 75
// TODO: zParticleGenerator * zParticleSystemUber::create_generator(Sext::particle_generator &)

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

// 0x80164E80, size 0x414, line 522
// TODO: void zParticleGeneratorUber::recreateWorldMat(const xMat4x3 &)
