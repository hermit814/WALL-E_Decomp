#ifndef _FMOD_DSP_WAVETABLE_H
#define _FMOD_DSP_WAVETABLE_H

#include "fmod_dsp_resampler.h"


namespace FMOD {

class ChannelReal;
class SampleSoftware;

class DSPWaveTable : public DSPI {
public:
    FMOD_UINT64P mPosition;   // 0xf8
    FMOD_UINT64P mSpeed;      // 0x100
    int mDirection;           // 0x108
    float mFrequency;         // 0x10c
    ChannelReal *mChannel;    // 0x110
    SampleSoftware *mSound;   // 0x114

    FMOD_RESULT execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode);
    FMOD_RESULT alloc(FMOD_DSP_DESCRIPTION_EX *description);
    FMOD_RESULT addInput(DSPI *target);

    FMOD_RESULT setPositionInternal(unsigned int position);
    FMOD_RESULT setFrequency(float frequency);

    static FMOD_RESULT setPositionCallback(FMOD_DSP_STATE *dsp_state, unsigned int pos);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp_state, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp_state, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
