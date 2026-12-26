#ifndef _FMOD_CHANNELPOOL_H
#define _FMOD_CHANNELPOOL_H

#include "fmod_channel_real.h"


namespace FMOD {

class ChannelPool {
public:
    int mNumChannels;        // 0x0
    int mChannelsUsed;       // 0x4
    SystemI *mSystem;        // 0x8
    Output *mOutput;         // 0xc
    ChannelReal **mChannel;  // 0x10

    ChannelPool();
    FMOD_RESULT init(SystemI *system, Output *output, int numchannels);
    FMOD_RESULT release();
    FMOD_RESULT allocateChannel(ChannelReal **realchannel, int index, int numchannels, int *numfound, bool ignoreoverallocated);
    FMOD_RESULT getNumChannels(int *numchannels);
    FMOD_RESULT getChannelsUsed(int *channelsused);
    FMOD_RESULT setChannel(int index, ChannelReal *realchannel, DSPI *dspmixtarget);
    FMOD_RESULT getChannel(int index, ChannelReal **realchannel);
};

}  // namespace FMOD

#endif
