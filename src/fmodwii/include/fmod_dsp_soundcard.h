#ifndef _FMOD_DSP_SOUNDCARD_H
#define _FMOD_DSP_SOUNDCARD_H

#include "fmod_dsp_filter.h"


namespace FMOD {

class DSPSoundCard : public DSPFilter {
public:
    float *mMixBuffer;       // 0x108
    void *mMixBufferMemory;  // 0x10c

    FMOD_RESULT execute(void *inbuffer, void **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode);
    FMOD_RESULT alloc(FMOD_DSP_DESCRIPTION_EX *description);
    FMOD_RESULT release(bool freethis = true);
};

}  // namespace FMOD

#endif
