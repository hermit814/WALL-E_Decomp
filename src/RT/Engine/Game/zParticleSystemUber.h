// 0x801DA0A0, size 0x8, line 65
zParticleSystem *zParticleGeneratorUber::getsystem() {
    return this->system;
}

// 0x801DA090, size 0x8, line 66
zParticleLocator *zParticleGeneratorUber::getlocator() {
    return &this->locator;
}

// 0x801DA080, size 0x8, line 67
int zParticleGeneratorUber::get_batch_sysid() {
    return this->sysID;
}
