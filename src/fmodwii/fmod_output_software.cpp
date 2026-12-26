#pragma legacy_struct_alignment on

#include "fmod_output_software.h"
#include "fmod_channel_software.h"
#include "fmod_channelgroupi.h"
#include "fmod_channelpool.h"
#include "fmod_sample_software.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_output_software.cpp"

namespace FMOD {

OutputSoftware::OutputSoftware() {
    memset(&mDescription, 0, sizeof(FMOD_OUTPUT_DESCRIPTION_EX));

    mDescription.name = "FMOD Software Output";
    mDescription.version = 0x00010100;
    mDescription.polling = 0;
    mDescription.getsamplemaxchannels = &OutputSoftware::getSampleMaxChannelsCallback;

    mDescription.mType = (FMOD_OUTPUTTYPE)-2;
    mDescription.mSize = sizeof(OutputSoftware);

    mChannelSoftware = 0;
    mChannelPool = 0;
}

FMOD_RESULT OutputSoftware::init(int maxchannels) {
    FMOD_RESULT result;

    if (!mSystem) {
        return FMOD_ERR_UNINITIALIZED;
    }

    if (maxchannels) {
        int count;

        mChannelPool = mChannelPool3D = FMOD_Object_Alloc(ChannelPool, 87);
        if (!mChannelPool) {
            return FMOD_ERR_MEMORY;
        }

        result = mChannelPool->init(mSystem, this, maxchannels);
        if (result != FMOD_OK) {
            return result;
        }

        mChannelSoftware = (ChannelSoftware *)FMOD_Memory_Calloc(sizeof(ChannelSoftware) * maxchannels, 99);
        if (!mChannelSoftware) {
            return FMOD_ERR_MEMORY;
        }

        for (count = 0; count < maxchannels; count++) {
            new (&mChannelSoftware[count]) ChannelSoftware;

            mChannelPool->setChannel(count, &mChannelSoftware[count], mSystem->mChannelGroup->mDSPHead);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT OutputSoftware::release() {
    if (mChannelPool) {
        mChannelPool->release();
        mChannelPool = 0;
    }

    if (mChannelSoftware) {
        FMOD_Memory_Free(mChannelSoftware, 141);
        mChannelSoftware = 0;
    }

    return Output::release();
}

FMOD_RESULT OutputSoftware::createSample(FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample) {
    FMOD_RESULT result;
    SampleSoftware *newsample;
    int bits = 0;
    unsigned int overflowbytes = 0;
    bool allocated = false;

    if (!sample) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (waveformat) {
        result = SoundI::getBitsFromFormat(waveformat->format, &bits);
        if (result != FMOD_OK) {
            return result;
        }

        if (!bits && waveformat->format != FMOD_SOUND_FORMAT_NONE && waveformat->format != FMOD_SOUND_FORMAT_IMAADPCM && waveformat->format != FMOD_SOUND_FORMAT_MPEG) {
            return FMOD_ERR_FORMAT;
        }
    }

    newsample = (SampleSoftware *)*sample;
    if (!newsample) {
        newsample = FMOD_Object_Calloc(SampleSoftware, 215);
        if (!newsample) {
            return FMOD_ERR_MEMORY;
        }

        allocated = true;
    }

    if (!waveformat) {
        *sample = newsample;
        return FMOD_OK;
    }

    newsample->mFormat = waveformat->format;

    if (waveformat->format == FMOD_SOUND_FORMAT_IMAADPCM || waveformat->format == FMOD_SOUND_FORMAT_XMA || waveformat->format == FMOD_SOUND_FORMAT_MPEG) {
        newsample->mLengthBytes = waveformat->lengthbytes;
        newsample->mLoopPointDataMemory = 0;
        overflowbytes = 0;
    } else {
        result = SoundI::getBytesFromSamples(waveformat->lengthpcm, &newsample->mLengthBytes, waveformat->channels, waveformat->format);
        if (result != FMOD_OK) {
            return result;
        }

        result = SoundI::getBytesFromSamples(4, &overflowbytes, waveformat->channels, waveformat->format);
        if (result != FMOD_OK) {
            return result;
        }

        if (overflowbytes <= sizeof(newsample->mLoopPointDataStatic)) {
            newsample->mLoopPointDataMemory = newsample->mLoopPointDataStatic;
        } else {
            newsample->mLoopPointDataMemory = (char *)FMOD_Memory_Calloc(overflowbytes, 269);
            if (!newsample->mLoopPointDataMemory) {
                return FMOD_ERR_MEMORY;
            }
        }
    }

    if (mode & FMOD_OPENMEMORY_POINT) {
        newsample->mBufferMemory = 0;
        newsample->mBuffer = 0;
    } else {
        newsample->mBufferMemory = (char *)FMOD_Memory_Calloc(newsample->mLengthBytes + (overflowbytes * 2) + 16, 303);
        if (!newsample->mBufferMemory) {
            if (allocated) {
                FMOD_Memory_Free(newsample, 308);
            }

            return FMOD_ERR_MEMORY;
        }

        newsample->mBuffer = (char *)(((unsigned int)newsample->mBufferMemory + overflowbytes + 15) & ~15);
    }

    newsample->mFormat = waveformat->format;
    newsample->mLength = waveformat->lengthpcm;

    *sample = newsample;

    return FMOD_OK;
}

FMOD_RESULT OutputSoftware::getSampleMaxChannelsCallback(FMOD_OUTPUT_STATE *output, FMOD_MODE mode, FMOD_SOUND_FORMAT format) {
    return (FMOD_RESULT)16;
}

}
