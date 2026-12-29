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

#ifdef NON_MATCHING
// 0x801C2400, size 0xE0, line 119. Compiles, but does not match the original code.
inline bool inl920CA1_0(unsigned int t1, unsigned int t2) { return (int)t1 != 0 && (signed char)*(unsigned char *)t1 != 0 && (int)t2 != 0 && *(int *)t2 != 0; }
inline bool inl920CA1_1(unsigned int t3, unsigned int t4) { return (int)t3 != 0 && (signed char)*(unsigned char *)t3 != 0 && (int)t4 != 0 && *(int *)t4 != 0; }
inline bool inl920CA1_2(unsigned int t5, unsigned int t6) { return (int)t5 != 0 && (signed char)*(unsigned char *)t5 != 0 && (int)t6 != 0 && *(int *)t6 != 0; }
static inline bool inl920CA1_1_2(unsigned int t4_h2, unsigned int t3_h2) {
    return t3_h2 && (signed char)*(unsigned char *)t3_h2 && t4_h2 && *(int *)t4_h2;
}
bool zSoundSourcesPhysics::ValidateAssets(const Sext::SoundSourcesPhysics &a0) {
    unsigned int t1 = a0.SoundHit.sourceString._p;
    bool v1 = 1;
    unsigned int t2 = a0.SoundHit.indices._p;
    int v2 = 1;
    if ((t1 && (signed char)*(unsigned char *)t1 && t2 && *(int *)a0.SoundHit.indices._p) == 0) {
        if (!inl920CA1_1_2(a0.SoundScrape.indices._p, a0.SoundScrape.sourceString._p)) {
            v2 = 0;
        }
    }
    if (!v2) {
        t1 = a0.SoundRoll.sourceString._p;
        t2 = a0.SoundRoll.indices._p;
        if ((t1 && (signed char)*(unsigned char *)t1 && t2 && *(int *)t2) == 0) {
            v1 = 0;
        }
    }
    return v1;
}
#endif
