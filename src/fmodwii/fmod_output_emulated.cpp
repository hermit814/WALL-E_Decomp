#pragma legacy_struct_alignment on

#include "fmod_output_emulated.h"
#include "fmod_channel_emulated.h"
#include "fmod_channelpool.h"

#define FMOD_FILE "fmod_output_emulated.cpp"

namespace FMOD {

OutputEmulated::OutputEmulated() {
    memset(&mDescription, 0, sizeof(FMOD_OUTPUT_DESCRIPTION_EX));

    mChannelEmulated = 0;
}

FMOD_RESULT OutputEmulated::init(int maxchannels) {
    FMOD_RESULT result;

    if (!mSystem) {
        return FMOD_ERR_UNINITIALIZED;
    }

    if (maxchannels) {
        int count;

        mChannelPool = mChannelPool3D = FMOD_Object_Alloc(ChannelPool, 71);
        if (!mChannelPool) {
            return FMOD_ERR_MEMORY;
        }

        result = mChannelPool->init(mSystem, this, maxchannels);
        if (result != FMOD_OK) {
            return result;
        }

        mChannelEmulated = (ChannelEmulated *)FMOD_Memory_Calloc(sizeof(ChannelEmulated) * maxchannels, 83);
        if (!mChannelEmulated) {
            return FMOD_ERR_MEMORY;
        }

        for (count = 0; count < maxchannels; count++) {
            new (&mChannelEmulated[count]) ChannelEmulated;

            mChannelPool->setChannel(count, &mChannelEmulated[count], 0);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT OutputEmulated::release() {
    if (mChannelPool) {
        mChannelPool->release();
        mChannelPool = 0;
    }

    if (mChannelEmulated) {
        FMOD_Memory_Free(mChannelEmulated, 126);
        mChannelEmulated = 0;
    }

    return Output::release();
}

FMOD_RESULT OutputEmulated::update() {
    return FMOD_OK;
}

}
