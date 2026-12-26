#pragma legacy_struct_alignment on

#include "fmod_outputi.h"
#include "fmod_channelpool.h"
#include "fmod_localcriticalsection.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_output.cpp"

namespace FMOD {

Output::Output() {
    mRecording = false;
    unk25 = false;
    mChannelPool = 0;
    mChannelPool3D = 0;
    mChannelGroup = 0;
    mNumChannels2D = 0;
    mNumChannels3D = 0;
    mNumChannelsTotal = 0;
}

FMOD_RESULT Output::release() {
    FMOD_Memory_Free(this, 84);

    return FMOD_OK;
}

FMOD_RESULT Output::mix(void *buffer, unsigned int numsamples) {
    FMOD_RESULT result;
    unsigned int samplesize = 0;
    FMOD_SOUND_FORMAT format;
    DSPI *dsphead;
    unsigned int offset = 0;
    int channels;
    LocalCriticalSection connectioncrit(mSystem->mDSPConnectionCrit);
    LocalCriticalSection dspcrit(mSystem->mDSPCrit);

    if (!buffer || !numsamples) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = mSystem->getSoftwareFormat(0, &format, &channels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = SoundI::getBytesFromSamples(1, &samplesize, channels, format);
    if (result != FMOD_OK) {
        return result;
    }

    dsphead = mSystem->mDSPSoundCard;
    if (!dsphead) {
        return FMOD_ERR_INVALID_PARAM;
    }

    dspcrit.enter();
    connectioncrit.enter();

    do {
        void *outbuffer;
        void *start;
        unsigned int length;

        length = numsamples;
        start = (char *)buffer + (offset * samplesize);
        outbuffer = start;

        mSystem->mDSPActive = true;
        mSystem->mDSPMixBuffIndex = 0;

        dsphead->execute(outbuffer, &outbuffer, &length, channels, &channels, mSystem->mSpeakerMode);

        mSystem->mDSPActive = false;

        if (outbuffer != start) {
            memcpy(start, outbuffer, length * samplesize);
        }

        dsphead->resetVisited();

        numsamples -= length;
        offset += length;
    } while (numsamples);

    if (mDescription.mix) {
        mDescription.mix(this);
    }

    connectioncrit.leave();
    dspcrit.leave();

    gGlobal->gDSPClock.mValue += (unsigned long long)((float)mSystem->mDSPBlockSize / (float)mSystem->mOutputRate * 1000.0f * 4294967296.0f);
    FMOD_OS_Time_GetMs(&gGlobal->gDSPClockTime);

    return FMOD_OK;
}

FMOD_RESULT Output::getFreeChannel(FMOD_MODE mode, ChannelReal **realchannel, int numreal, int numsubchannels, int *numfound, bool ignoreoverallocated) {
    FMOD_RESULT result;

    if (!realchannel) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mode & FMOD_3D) {
        if (!mChannelPool3D) {
            return FMOD_ERR_CHANNEL_ALLOC;
        }

        result = mChannelPool3D->allocateChannel(realchannel, -1, numreal, numfound, ignoreoverallocated);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        if (!mChannelPool) {
            return FMOD_ERR_CHANNEL_ALLOC;
        }

        result = mChannelPool->allocateChannel(realchannel, -1, numreal, numfound, ignoreoverallocated);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT Output::mixCallback(FMOD_OUTPUT_STATE *output, void *buffer, unsigned int numsamples) {
    return ((Output *)output)->mix(buffer, numsamples);
}

}
