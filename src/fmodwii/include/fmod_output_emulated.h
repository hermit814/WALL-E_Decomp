#ifndef _FMOD_OUTPUT_EMULATED_H
#define _FMOD_OUTPUT_EMULATED_H

#include "fmod_outputi.h"

namespace FMOD {

class ChannelEmulated;

class OutputEmulated : public Output {
public:
    ChannelEmulated *mChannelEmulated;  // 0xe0

    OutputEmulated();

    virtual FMOD_RESULT release();

    FMOD_RESULT init(int maxchannels);
    FMOD_RESULT update();
};

}  // namespace FMOD

#endif
