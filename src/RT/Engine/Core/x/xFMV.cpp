// xFMV.cpp: written by hand, 1 of 1 functions match the original (REV0).

// xFMV: pausing the sounds while a film is shown, volume of the films

static F32 sFMVVolumeScale = 0.75f;
void (*sxFMVPauseSoundCB)(bool) = DefaultFMVPauseSoundCB;

// inlined everywhere, debug size 0x2c
void xFMVPauseSound(bool doPause)
{
    sxFMVPauseSoundCB(doPause);
}

// 0x8003EDA0, size 0x4, line 72
void DefaultFMVPauseSoundCB(bool doPause)
{
    zGameIsPaused();
}

// inlined everywhere, debug size 0x84
S32 xFMVGetBinkCompliantVolume()
{
    static const F32 binkFullVolume = 32768.0f;
    static F32 volumeScale;
    S32 volume = (S32)(binkFullVolume * GlobalGetSoundModule()->masterVolumeCine);
    volumeScale = 0.75f;
    volume = (S32)(volumeScale * volume);
    return volume;
}
