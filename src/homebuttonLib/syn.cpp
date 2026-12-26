#include "types.h"
#include "hbmsyn.h"

static HBMSYNSYNTH *__HBMSYNSynthList;
HBMSYNVOICE *__HBMSYNVoice;
static HBMSYNVOICE __s_HBMSYNVoice[16];
static int __init;

static inline void __HBMSYNAddSynthToList(HBMSYNSYNTH *synth) {
    BOOL old = OSDisableInterrupts();
    if (__HBMSYNSynthList) {
        synth->next = __HBMSYNSynthList;
    } else {
        synth->next = NULL;
    }
    __HBMSYNSynthList = synth;
    OSRestoreInterrupts(old);
}

static void __HBMSYNRemoveSynthFromList(HBMSYNSYNTH *synth) {
    BOOL old;
    HBMSYNSYNTH *head;
    HBMSYNSYNTH *tail;
    HBMSYNSYNTH *thisSynth;
    old = OSDisableInterrupts();
    head = tail = NULL;
    thisSynth = __HBMSYNSynthList;
    while (thisSynth) {
        if (thisSynth != synth) {
            if (head) {
                tail->next = thisSynth;
                tail = thisSynth;
            } else {
                head = tail = thisSynth;
            }
        }
        thisSynth = thisSynth->next;
    }
    if (tail) {
        tail->next = NULL;
    }
    __HBMSYNSynthList = head;
    OSRestoreInterrupts(old);
}

extern "C" {

void HBMSYNInit(void) {
    int i;
    if (!AXIsInit()) {
        return;
    }
    if (__init) {
        return;
    }
    __HBMSYNVoice = __s_HBMSYNVoice;
    for (i = 0; i < 16; i++) {
        __HBMSYNVoice[i].synth = NULL;
    }
    __HBMSYNSynthList = NULL;
    __init = 1;
}

void HBMSYNQuit(void) {
    __HBMSYNVoice = NULL;
    __init = 0;
}

void HBMSYNRunAudioFrame(void) {
    int i;
    HBMSYNSYNTH *synth;
    if (!__init) {
        return;
    }
    for (i = 0; i < 16; i++) {
        __HBMSYNServiceVoice(i);
    }
    synth = __HBMSYNSynthList;
    while (synth) {
        __HBMSYNRunInputBufferEvents(synth);
        synth = synth->next;
    }
}

void HBMSYNInitSynth(HBMSYNSYNTH *synth, void *wavetable, void *samples, u32 dlsDecoder) {
    WTFILEHEADER *header = (WTFILEHEADER *)wavetable;
    u32 base = (u32)samples - 0x80000000;
    u32 i, j;
    synth->percussive = (WTINST *)((u8 *)header + header->offsetPercussiveInst);
    synth->melodic = (WTINST *)((u8 *)header + header->offsetMelodicInst);
    synth->region = (WTREGION *)((u8 *)header + header->offsetRegions);
    synth->art = (WTART *)((u8 *)header + header->offsetArticulations);
    synth->sample = (WTSAMPLE *)((u8 *)header + header->offsetSamples);
    synth->adpcm = (WTADPCM *)((u8 *)header + header->offsetAdpcmContext);
    synth->samplesPcm16 = base >> 1;
    synth->samplesPcm8 = base;
    synth->samplesAdpcm = base << 1;
    synth->masterVolume = 0;
    __HBMSYNResetAllControllers(synth);
    synth->input = &synth->inputBuffer[0][0];
    synth->inputCounter = 0;
    synth->notes = 0;
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 128; j++) {
            synth->voice[i][j] = NULL;
        }
    }
    __HBMSYNAddSynthToList(synth);
}

void HBMSYNQuitSynth(HBMSYNSYNTH *synth) {
    int i;
    u32 old = OSDisableInterrupts();
    if (synth->notes) {
        for (i = 0; i < 16; i++) {
            HBMSYNVOICE *voice = &__HBMSYNVoice[i];
            if (voice->synth == synth) {
                HBMMIXReleaseChannel(voice->axvpb);
                HBMFreeIndexByKey(voice->axvpb->index);
                AXFreeVoice(voice->axvpb);
                voice->synth = NULL;
            }
        }
    }
    __HBMSYNRemoveSynthFromList(synth);
    OSRestoreInterrupts(old);
}

void HBMSYNMidiInput(HBMSYNSYNTH *synth, u8 *input) {
    *synth->input = *input++;
    synth->input++;
    *synth->input = *input++;
    synth->input++;
    *synth->input = *input;
    synth->input++;
    synth->inputCounter++;
}

void HBMSYNSetMasterVolume(HBMSYNSYNTH *synth, s32 dB) { synth->masterVolume = dB << 16; }

}  // extern "C"
