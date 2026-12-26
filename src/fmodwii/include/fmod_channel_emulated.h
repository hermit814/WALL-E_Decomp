#ifndef _FMOD_CHANNEL_EMULATED_H
#define _FMOD_CHANNEL_EMULATED_H

#include "fmod_channel_real.h"
#include "fmod_dsp_filter.h"

namespace FMOD {

class ChannelEmulated : public ChannelReal {
public:
    DSPFilter mDSPHeadMemory;  // 0xa0
    DSPI *mDSPHead;            // 0x1a8

    ChannelEmulated();
    virtual ~ChannelEmulated() {}

    virtual FMOD_RESULT init(int index, SystemI *system, Output *output, DSPI *dspmixtarget);
    virtual FMOD_RESULT close();
    virtual FMOD_RESULT alloc();
    virtual FMOD_RESULT update(int delta);
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp) { return stop(keepsubchannel, useramp, false); }
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp, bool resetdsp);
    virtual FMOD_RESULT setSpeakerLevels(int speaker, float *levels, int numlevels);
    virtual FMOD_RESULT isVirtual(bool *isvirtual);
    virtual FMOD_RESULT getDSPHead(DSPI **dsp);
};

}  // namespace FMOD

#endif
