#include "types.h"
#include "hbmsyn.h"

f32 __HBMSYNn128[128] = {
    0.0f, 0.007813f, 0.015625f, 0.023438f, 0.03125f, 0.039063f, 0.046875f, 0.054688f,
    0.0625f, 0.070313f, 0.078125f, 0.085938f, 0.09375f, 0.101563f, 0.109375f, 0.117188f,
    0.125f, 0.132813f, 0.140625f, 0.148438f, 0.15625f, 0.164063f, 0.171875f, 0.179688f,
    0.1875f, 0.195313f, 0.203125f, 0.210938f, 0.21875f, 0.226563f, 0.234375f, 0.242188f,
    0.25f, 0.257813f, 0.265625f, 0.273438f, 0.28125f, 0.289063f, 0.296875f, 0.304688f,
    0.3125f, 0.320313f, 0.328125f, 0.335938f, 0.34375f, 0.351563f, 0.359375f, 0.367188f,
    0.375f, 0.382813f, 0.390625f, 0.398438f, 0.40625f, 0.414063f, 0.421875f, 0.429688f,
    0.4375f, 0.445313f, 0.453125f, 0.460938f, 0.46875f, 0.476563f, 0.484375f, 0.492188f,
    0.5f, 0.507813f, 0.515625f, 0.523438f, 0.53125f, 0.539063f, 0.546875f, 0.554688f,
    0.5625f, 0.570313f, 0.578125f, 0.585938f, 0.59375f, 0.601563f, 0.609375f, 0.617188f,
    0.625f, 0.632813f, 0.640625f, 0.648438f, 0.65625f, 0.664063f, 0.671875f, 0.679688f,
    0.6875f, 0.695313f, 0.703125f, 0.710938f, 0.71875f, 0.726563f, 0.734375f, 0.742188f,
    0.75f, 0.757813f, 0.765625f, 0.773438f, 0.78125f, 0.789063f, 0.796875f, 0.804688f,
    0.8125f, 0.820313f, 0.828125f, 0.835938f, 0.84375f, 0.851563f, 0.859375f, 0.867188f,
    0.875f, 0.882813f, 0.890625f, 0.898438f, 0.90625f, 0.914063f, 0.921875f, 0.929688f,
    0.9375f, 0.945313f, 0.953125f, 0.960938f, 0.96875f, 0.976563f, 0.984375f, 0.992188f,
};

extern "C" {

// Does not match the original code yet.
void __HBMSYNResetAllControllers(HBMSYNSYNTH *synth) {
    s32 volAttn;
    s32 auxAAttn;
    u8 channel;
    auxAAttn = __HBMSYNVolumeAttenuation[0];
    volAttn = __HBMSYNVolumeAttenuation[100];
    for (channel = 0; channel < 16; channel++) {
        synth->inst[channel] = synth->melodic;
        synth->volAttn[channel] = volAttn;
        synth->pan[channel] = 64;
        synth->auxAAttn[channel] = auxAAttn;
    }
}

}  // extern "C"

static inline int __HBMSYNSetupRegion(HBMSYNVOICE *voice) {
    HBMSYNSYNTH *synth = voice->synth;
    u16 regionIndex = synth->inst[voice->channel]->keyRegion[voice->keyNum];
    if (regionIndex == 0xFFFF) {
        return 0;
    }
    voice->region = &synth->region[regionIndex];
    voice->art = &synth->art[voice->region->articulationIndex];
    voice->sample = &synth->sample[voice->region->sampleIndex];
    voice->adpcm = &synth->adpcm[voice->sample->adpcmIndex];
    return 1;
}

static inline void __HBMSYNNoteOff(HBMSYNSYNTH *synth, u8 channel, u8 keyNum) {
    HBMSYNVOICE *voice = synth->voice[channel][keyNum];
    if (voice) {
        __HBMSYNSetVoiceToRelease(voice);
        synth->voice[channel][keyNum] = NULL;
    }
}

static void __HBMSYNNoteOn(HBMSYNSYNTH *synth, u8 channel, u8 keyNum, u8 keyVel) {
    AXVPB *axvpb;
    int index;
    HBMSYNVOICE *voice;
    if (keyVel) {
        if (synth->voice[channel][keyNum]) {
            __HBMSYNSetVoiceToRelease(synth->voice[channel][keyNum]);
            synth->voice[channel][keyNum] = NULL;
        }
        axvpb = AXAcquireVoice(31, __HBMSYNClearVoiceReferences, (u32)synth);
        if (axvpb) {
            index = HBMAllocIndex(axvpb->index);
            if (index >= 0) {
                voice = &__HBMSYNVoice[index];
                voice->axvpb = axvpb;
                voice->synth = synth;
                voice->channel = channel;
                voice->keyNum = keyNum;
                voice->keyVel = keyVel;
                if (__HBMSYNSetupRegion(voice)) {
                    synth->voice[channel][keyNum] = voice;
                    synth->notes++;
                    __HBMSYNSetupPitch(voice);
                    __HBMSYNSetupVolume(voice);
                    __HBMSYNSetupPan(voice);
                    __HBMSYNSetupVolumeEnvelope(voice);
                    HBMMIXInitChannel(axvpb, __HBMSYNGetVoiceInput(voice), synth->auxAAttn[channel] >> 16, synth->pan[channel], __HBMSYNGetVoiceFader(voice));
                    __HBMSYNSetupSample(voice);
                    __HBMSYNSetupSrc(voice);
                    axvpb->pb.state = 1;
                    axvpb->sync |= 4;
                } else {
                    voice->synth = NULL;
                    HBMMIXReleaseChannel(axvpb);
                    HBMFreeIndex(index);
                    AXFreeVoice(axvpb);
                }
            } else {
                AXFreeVoice(axvpb);
            }
        }
    } else {
        __HBMSYNNoteOff(synth, channel, keyNum);
    }
}

static inline void __HBMSYNController(HBMSYNSYNTH *synth, u8 channel, u8 function, u8 value) {
    switch (function) {
    case 7:
        synth->volAttn[channel] = __HBMSYNVolumeAttenuation[value];
        break;
    case 10:
        synth->pan[channel] = value;
        break;
    case 91:
        synth->auxAAttn[channel] = __HBMSYNVolumeAttenuation[value];
        break;
    }
}

static void __HBMSYNMidiIn(HBMSYNSYNTH *synth, u8 *input) {
    u8 status = input[0];
    u8 channel = status & 0xF;
    u8 data = input[1];
    ASSERT(synth);
    ASSERT(input);
    ASSERT(channel < 16);
    switch (status >> 4) {
    case 8:
        __HBMSYNNoteOff(synth, channel, data);
        break;
    case 9:
        __HBMSYNNoteOn(synth, channel, data, input[2]);
        break;
    case 10:
        break;
    case 11:
        __HBMSYNController(synth, channel, data, input[2]);
        break;
    case 12:
        synth->inst[channel] = &synth->melodic[data];
        break;
    }
}

extern "C" {

void __HBMSYNRunInputBufferEvents(HBMSYNSYNTH *synth) {
    u8 *input = &synth->inputBuffer[0][0];
    while (synth->inputCounter) {
        __HBMSYNMidiIn(synth, input);
        input += 3;
        synth->inputCounter--;
    }
    synth->input = &synth->inputBuffer[0][0];
}

}  // extern "C"
