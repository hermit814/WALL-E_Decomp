// 0x801C2170, size 0x9C, line 13
void zSoundSourcesPhysics::Init(const Sext::SoundSourcesPhysics &asset) {
    this->m_bScheduledForDelete = false;
    this->m_soundPhysicsData.MinVelocity = asset.PhysicsData.MinVelocity;
    this->m_soundPhysicsData.MaxVelocity = asset.PhysicsData.MaxVelocity;
    this->m_soundPhysicsData.MinRun = asset.PhysicsData.MinRun;
    this->m_soundPhysicsData.MaxRun = asset.PhysicsData.MaxRun;
    this->m_soundPhysicsData.MaxRise = asset.PhysicsData.MaxRise;
    ((zSoundAsset *)this)->Init((const char *)asset.SoundHit.sourceString._p, (int *)asset.SoundHit.indices._p, asset.SoundHit.streamed);
    this->m_soundScrape.Init((const char *)asset.SoundScrape.sourceString._p, (int *)asset.SoundScrape.indices._p, asset.SoundScrape.streamed);
    this->m_soundRoll.Init((const char *)asset.SoundRoll.sourceString._p, (int *)asset.SoundRoll.indices._p, asset.SoundRoll.streamed);
}

// 0x801C2210, size 0x3C, line 24
void zSoundSourcesPhysics::DeInit() {
    zSoundAsset_Unregister((zSoundAsset *)this);
    zSoundAsset_Unregister(&this->m_soundScrape);
    zSoundAsset_Unregister(&this->m_soundRoll);
}

// 0x801C2250, size 0xA4, line 32
void zSoundSourcesPhysics::Stop() {
    if (this->m_soundHit.event && !System::gSysForceExit && this->m_soundHit.event) {
        this->m_soundHit.event->stop(false);
    }
    if (this->m_soundScrape.event && !System::gSysForceExit && this->m_soundScrape.event) {
        this->m_soundScrape.event->stop(false);
    }
    if (this->m_soundRoll.event && !System::gSysForceExit && this->m_soundRoll.event) {
        this->m_soundRoll.event->stop(false);
    }
}

// 0x801C2300, size 0x70, line 52
static inline zSoundSourcesPhysics *GetInstance_inl1(int t1) {
    if (sPhysQueue.size >= 512) {
        sPhysQueue.first = (sPhysQueue.first + 1) % 512;
    } else {
        sPhysQueue.size++;
    }
    return sPhysQueue.data[t1];
}
zSoundSourcesPhysics *zSoundSourcesPhysics::GetInstance() {
    return GetInstance_inl1((sPhysQueue.first + sPhysQueue.size) % 512);
}

// 0x801C2370, size 0x84, line 110
void zSoundSourcesPhysics::ScheduleForDelete() {
    if (this->m_soundScrape.event && !System::gSysForceExit && this->m_soundScrape.event) {
        this->m_soundScrape.event->stop(false);
    }
    if (this->m_soundRoll.event && !System::gSysForceExit && this->m_soundRoll.event) {
        this->m_soundRoll.event->stop(false);
    }
    this->m_bScheduledForDelete = true;
}

// 0x801C2400, size 0xE0, line 119
// TODO: bool zSoundSourcesPhysics::ValidateAssets(const Sext::SoundSourcesPhysics &)
