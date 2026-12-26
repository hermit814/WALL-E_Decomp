#ifndef _FMOD_DSP_CODEC_H
#define _FMOD_DSP_CODEC_H

#include "fmod_codeci.h"
#include "fmod_dsp_resampler.h"
#include "fmod_file_memory.h"


namespace FMOD {

class DSPCodecPool;

class DSPCodec : public DSPResampler {
public:
    DSPCodecPool *mPool;                // 0x164
    MemoryFile mMemoryFile;             // 0x168
    unsigned int mPCMPosition;          // 0x304
    unsigned int mNewPosition;          // 0x308
    int mPoolIndex;                     // 0x30c
    FMOD_CODEC_WAVEFORMAT mWaveFormat;  // 0x310
    Codec *mCodec;                      // 0x438
    unsigned char mData[4];             // 0x43c

    static FMOD_DSP_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT release(bool freethis = true);

    FMOD_RESULT readInternal(short *inbuffer, short *outbuffer, unsigned int length, int inchannels, int outchannels);

    static FMOD_RESULT createCallback(FMOD_DSP_STATE *dsp_state);
    static FMOD_RESULT releaseCallback(FMOD_DSP_STATE *dsp_state);
    static FMOD_RESULT resetCallback(FMOD_DSP_STATE *dsp_state);
    static FMOD_RESULT readCallback(FMOD_DSP_STATE *dsp_state, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    static FMOD_RESULT setPositionCallback(FMOD_DSP_STATE *dsp_state, unsigned int pos);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp_state, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp_state, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
