#include "types.h"
#include "hbmsyn.h"

extern "C" {

void __HBMSYNClearVoiceReferences(void *p) {
    AXVPB *axvpb = (AXVPB *)p;
    HBMSYNSYNTH *synth = (HBMSYNSYNTH *)axvpb->userContext;
    HBMSYNVOICE *voice;
    const int index = HBMGetIndex(axvpb->index);
    HBMFreeIndex(index);
    voice = &__HBMSYNVoice[index];
    HBMMIXReleaseChannel(axvpb);
    if (synth->voice[voice->channel][voice->keyNum] == voice) {
        synth->voice[voice->channel][voice->keyNum] = NULL;
    }
    voice->synth = NULL;
    synth->notes--;
}

void __HBMSYNSetVoiceToRelease(HBMSYNVOICE *voice) { voice->veState = 3; }

void __HBMSYNServiceVoice(int i) {
    HBMSYNVOICE *voice = &__HBMSYNVoice[i];
    HBMSYNSYNTH *synth = voice->synth;
    if (synth) {
        if (voice->type == 0 && voice->axvpb->pb.state == 0) {
            if (synth->voice[voice->channel][voice->keyNum] == voice) {
                synth->voice[voice->channel][voice->keyNum] = NULL;
            }
            voice->veState = 4;
        }
        __HBMSYNRunVolumeEnvelope(voice);
        if (voice->veState == 4) {
            voice->synth = NULL;
            HBMMIXReleaseChannel(voice->axvpb);
            HBMFreeIndexByKey(voice->axvpb->index);
            AXFreeVoice(voice->axvpb);
            synth->notes--;
        } else {
            __HBMSYNUpdateMix(voice);
            __HBMSYNUpdateSrc(voice);
        }
    }
}

}  // extern "C"
