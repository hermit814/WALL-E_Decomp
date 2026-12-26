#pragma legacy_struct_alignment on

#include "fmod_channelpool.h"

#define FMOD_FILE "fmod_channelpool.cpp"

namespace FMOD {

ChannelPool::ChannelPool() {
    mChannel = 0;
    mNumChannels = 0;
    mChannelsUsed = 0;
    mSystem = 0;
    mOutput = 0;
}

FMOD_RESULT ChannelPool::init(SystemI *system, Output *output, int numchannels) {
    if (numchannels < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (numchannels) {
        mChannel = (ChannelReal **)FMOD_Memory_Calloc(numchannels * sizeof(ChannelReal *), 64);
        if (!mChannel) {
            return FMOD_ERR_INVALID_PARAM;
        }
    }

    mNumChannels = numchannels;
    mSystem = system;
    mOutput = output;

    return FMOD_OK;
}

FMOD_RESULT ChannelPool::release() {
    if (mChannel) {
        int count;

        for (count = 0; count < mNumChannels; count++) {
            if (mChannel[count]) {
                mChannel[count]->close();
            }
        }

        FMOD_Memory_Free(mChannel, 108);
    }

    FMOD_Memory_Free(this, 111);

    return FMOD_OK;
}

FMOD_RESULT ChannelPool::allocateChannel(ChannelReal **realchannel, int index, int numchannels, int *numfound, bool ignoreoverallocated) {
    int count, count2 = 0;

    if (!realchannel) {
        if (numfound) {
            *numfound = 0;
        }

        return FMOD_ERR_INVALID_PARAM;
    }

    if (index == FMOD_CHANNEL_FREE) {
        for (count = 0; count < mNumChannels; count++) {
            bool isplaying;

            if (mChannel[count]->mFlags & CHANNELREAL_FLAG_PLAYING || mChannel[count]->mFlags & CHANNELREAL_FLAG_INUSE ||
                (mChannel[count]->mFlags & CHANNELREAL_FLAG_OVERALLOCATED && !ignoreoverallocated) || mChannel[count]->mFlags & CHANNELREAL_FLAG_FINISHED) {
                continue;
            }

            if (mChannel[count]->isPlaying(&isplaying, true) == FMOD_OK && !isplaying) {
                mChannel[count]->mFlags |= CHANNELREAL_FLAG_PLAYING;
                mChannel[count]->mFlags |= CHANNELREAL_FLAG_INUSE;
                mChannel[count]->mFlags &= ~CHANNELREAL_FLAG_STOPPED;
                mChannel[count]->mFlags &= ~CHANNELREAL_FLAG_OVERALLOCATED;
                realchannel[count2] = mChannel[count];
                count2++;

                if (count2 == numchannels) {
                    if (numfound) {
                        *numfound = count2;
                    }

                    return FMOD_OK;
                }
            }
        }
    } else if (index >= 0 && index < mNumChannels) {
        if (numchannels > 1) {
            return FMOD_ERR_CHANNEL_ALLOC;
        }

        mChannel[index]->mFlags |= CHANNELREAL_FLAG_PLAYING;
        mChannel[index]->mFlags |= CHANNELREAL_FLAG_INUSE;
        mChannel[index]->mFlags &= ~CHANNELREAL_FLAG_STOPPED;
        *realchannel = mChannel[index];

        return FMOD_OK;
    }

    for (count = 0; count < count2; count++) {
        if (realchannel[count]) {
            realchannel[count]->mFlags &= ~CHANNELREAL_FLAG_PLAYING;
            realchannel[count]->mFlags &= ~CHANNELREAL_FLAG_INUSE;
            realchannel[count]->mFlags |= CHANNELREAL_FLAG_STOPPED;
        }
    }

    if (numfound) {
        *numfound = count2;
    }

    return FMOD_ERR_CHANNEL_ALLOC;
}

FMOD_RESULT ChannelPool::getNumChannels(int *numchannels) {
    if (!numchannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numchannels = mNumChannels;

    return FMOD_OK;
}

FMOD_RESULT ChannelPool::getChannelsUsed(int *channelsused) {
    if (!channelsused) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *channelsused = mChannelsUsed;

    return FMOD_OK;
}

FMOD_RESULT ChannelPool::setChannel(int index, ChannelReal *realchannel, DSPI *dspmixtarget) {
    if (!realchannel || index < 0 || index >= mNumChannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mChannel[index] = realchannel;
    mChannel[index]->mPool = this;

    return mChannel[index]->init(index, mSystem, mOutput, dspmixtarget);
}

FMOD_RESULT ChannelPool::getChannel(int index, ChannelReal **realchannel) {
    if (!realchannel || index < 0 || index >= mNumChannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *realchannel = mChannel[index];

    return FMOD_OK;
}

}  // namespace FMOD
