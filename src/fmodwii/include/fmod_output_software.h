#ifndef _FMOD_OUTPUT_SOFTWARE_H
#define _FMOD_OUTPUT_SOFTWARE_H

#include "fmod_outputi.h"

namespace FMOD {

class ChannelSoftware;

class OutputSoftware : public Output {
public:
    ChannelSoftware *mChannelSoftware;  // 0xe0

    OutputSoftware();

    virtual FMOD_RESULT release();
    virtual FMOD_RESULT init(int maxchannels);

    FMOD_RESULT createSample(FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample);

    static FMOD_RESULT getSampleMaxChannelsCallback(FMOD_OUTPUT_STATE *output, FMOD_MODE mode, FMOD_SOUND_FORMAT format);
};

}  // namespace FMOD

#endif
