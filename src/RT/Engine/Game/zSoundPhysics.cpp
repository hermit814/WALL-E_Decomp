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

#ifdef NON_MATCHING
// 0x801C2300, size 0x70, line 52. Compiles, but does not match the original code.
zSoundSourcesPhysics *zSoundSourcesPhysics::GetInstance() {
    int t1 = sPhysQueue.size;
    int t2 = (sPhysQueue.first + t1) % 512;
    if (t1 >= 512) {
        sPhysQueue.first = (sPhysQueue.first + 1) % 512;
    } else {
        sPhysQueue.size = t1 + 1;
    }
    return sPhysQueue.data[t2];
}
#endif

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

#ifdef NON_MATCHING
// 0x801C2400, size 0xE0, line 119. Compiles, but does not match the original code.
bool zSoundSourcesPhysics::ValidateAssets(const Sext::SoundSourcesPhysics &a0) {
    bool v1 = false;
    if (a0.SoundHit.sourceString._p && (signed char)*(unsigned char *)a0.SoundHit.sourceString._p && a0.SoundHit.indices._p && *(int *)a0.SoundHit.indices._p) {
        v1 = true;
    }
    bool v4 = true;
    if (!v1) {
        bool v2 = false;
        if (a0.SoundScrape.sourceString._p && (signed char)*(unsigned char *)a0.SoundScrape.sourceString._p && a0.SoundScrape.indices._p && *(int *)a0.SoundScrape.indices._p) {
            v2 = true;
        }
        if (!v2) {
            v4 = false;
        }
    }
    bool v7 = true;
    if (!v4) {
        bool v5 = false;
        if (a0.SoundRoll.sourceString._p && (signed char)*(unsigned char *)a0.SoundRoll.sourceString._p && a0.SoundRoll.indices._p && *(int *)a0.SoundRoll.indices._p) {
            v5 = true;
        }
        if (!v5) {
            v7 = false;
        }
    }
    return v7;
}
#endif
