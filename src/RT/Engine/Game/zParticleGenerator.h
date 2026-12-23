#ifdef UNIT_RTWAD02
// 0x8014E980, size 0x4, line 65
void zParticleSystem::destroy_generator(zParticleGenerator *a0) {
}

// 0x80152440, size 0x40, line 68
// zParticleSystem::~zParticleSystem(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80152430, size 0x4, line 69
void zParticleSystem::scene_enter() {
}

// 0x80152420, size 0x4, line 70
void zParticleSystem::scene_exit() {
}

// 0x8014EA00, size 0x4, line 71
void zParticleSystem::setup() {
}

// 0x8014EB00, size 0x4, line 73
void zParticleSystem::update(float a0) {
}

// 0x80152410, size 0x4, line 74
void zParticleSystem::pre_render() {
}

// 0x80152400, size 0x4, line 75
void zParticleSystem::render() {
}

// 0x800D7E30, size 0x8, line 157
zParticleSystem *zParticleGenerator::getsystem() {
    return 0;
}

// 0x8014EFA0, size 0x8, line 158
zParticleLocator *zParticleGenerator::getlocator() {
    return 0;
}

// 0x8014EFB0, size 0x8, line 160
unsigned int zParticleGenerator::emit(int a0, const xMat4x3 *a1, xVec3 *a2, float a3, zParticleGeneratorSpawnPt *a4) {
    return 0;
}

// 0x8014EF90, size 0x8, line 169
int zParticleGenerator::get_batch_sysid() {
    return -1;
}

#endif

#ifdef UNIT_RTWAD03
// 0x80164D30, size 0x8, line 175
float zParticleGenerator::GetLifeTimeScale() const {
    return this->lifeTimeScale;
}

#endif
