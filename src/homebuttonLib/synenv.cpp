#include "types.h"
#include "hbmsyn.h"

static inline int __HBMSYNGetEnvelopeTime(s32 scale, s32 mod, u8 key) {
    if (scale == 0x80000000) {
        return 0;
    }
    if (mod == 0x80000000) {
        f32 time = (f32)pow(2.0, (f32)scale / 78643200.0f);
        return (int)(1000.0f * time);
    }
    f32 time = (f32)pow(2.0, ((f32)scale + (f32)mod * __HBMSYNn128[key]) / 78642000.0f);
    return (int)(1000.0f * time);
}

extern "C" {

void __HBMSYNSetupVolumeEnvelope(HBMSYNVOICE *voice) {
    int frames;
    if (voice->art->eg1Attack == 0x80000000) {
        voice->veState = 1;
        voice->veAttn = 0;
        if (voice->art->eg1Decay == 0x80000000) {
            voice->veState = 2;
            voice->veAttn = voice->art->eg1Sustain;
        }
    } else {
        frames = __HBMSYNGetEnvelopeTime(voice->art->eg1Attack, voice->art->eg1Vel2Attack, voice->keyVel) / 3;
        if (frames) {
            voice->veAttack = 0;
            voice->veAttackDelta = 0x640000 / frames;
            voice->veAttn = -960 << 16;
            voice->veState = 0;
        } else {
            voice->veAttack = 0;
            voice->veAttackDelta = 0x640000;
            voice->veAttn = -960 << 16;
            voice->veState = 0;
        }
    }
    if (voice->veState < 2) {
        frames = __HBMSYNGetEnvelopeTime(voice->art->eg1Decay, voice->art->eg1Key2Decay, voice->keyNum) / 3;
        if (frames) {
            voice->veDecay = (-960 << 16) / frames;
        } else {
            voice->veDecay = -960 << 16;
        }
    }
    voice->veSustain = voice->art->eg1Sustain;
    voice->veRelease = voice->art->eg1Release;
}

void __HBMSYNRunVolumeEnvelope(HBMSYNVOICE *voice) {
    switch (voice->veState) {
    case 0:
        voice->veAttack += voice->veAttackDelta;
        if (voice->veAttack >= 99 << 16) {
            voice->veAttn = 0;
        } else {
            voice->veAttn = __HBMSYNAttackAttnTable[voice->veAttack >> 16];
        }
        if (voice->veAttn == 0) {
            voice->veState = 1;
        }
        break;
    case 1:
        voice->veAttn += voice->veDecay;
        if (voice->veAttn <= voice->veSustain) {
            voice->veAttn = voice->veSustain;
            voice->veState = 2;
        }
        if (voice->veAttn <= -720 << 16) {
            voice->veState = 4;
            voice->synth->voice[voice->channel][voice->keyNum] = NULL;
        }
        break;
    case 2:
        break;
    case 3:
        if (voice->veAttn <= -720 << 16) {
            voice->veState = 4;
        } else {
            voice->veAttn += voice->veRelease;
        }
        break;
    }
}

}  // extern "C"
