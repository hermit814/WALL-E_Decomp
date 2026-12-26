#pragma legacy_struct_alignment on

#include "fmod_speakerlevels_pool.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_speakerlevels_pool.cpp"

namespace FMOD {

SpeakerLevelsPool::SpeakerLevelsPool() {
    mPool = 0;
}

FMOD_RESULT SpeakerLevelsPool::alloc(float **levels) {
    int foundblock = mSystem->mNumChannels, numoutputchannels;
    int count;
    mSystem->getSoftwareFormat(0, 0, &numoutputchannels, 0, 0, 0);

    if (!mPool) {
        mPool = (SpeakerLevelsPoolItem *)FMOD_Memory_Calloc(sizeof(SpeakerLevelsPoolItem) * mSystem->mNumChannels, 52);
        if (!mPool) {
            return FMOD_ERR_MEMORY;
        }
    }

    if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_PROLOGIC) {
        numoutputchannels = 6;
    }

    for (count = 0; count < mSystem->mNumChannels; count++) {
        if (!mPool[count].mUsed && mPool[count].mLevels) {
            memset(mPool[count].mLevels, 0, numoutputchannels * sizeof(float) * mSystem->mMaxInputChannels);
            mPool[count].mUsed = true;
            *levels = mPool[count].mLevels;
            return FMOD_OK;
        }

        else if (!mPool[count].mLevels && count < foundblock) {
            foundblock = count;
        }
    }

    mPool[foundblock].mLevels = (float *)FMOD_Memory_Calloc(mSystem->mMaxInputChannels * (sizeof(float) * numoutputchannels), 97);
    if (!mPool[foundblock].mLevels) {
        return FMOD_ERR_MEMORY;
    }

    mPool[foundblock].mUsed = true;
    *levels = mPool[foundblock].mLevels;

    return FMOD_OK;
}

FMOD_RESULT SpeakerLevelsPool::free(float *levels) {
    int count;

    if (mPool) {
        for (count = 0; count < mSystem->mNumChannels; count++) {
            if (mPool[count].mLevels == levels) {
                mPool[count].mUsed = false;
                break;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SpeakerLevelsPool::release() {
    if (mPool) {
        int count;

        for (count = 0; count < mSystem->mNumChannels; count++) {
            if (mPool[count].mLevels) {
                FMOD_Memory_Free(mPool[count].mLevels, 166);
                mPool[count].mLevels = 0;
            }
        }

        FMOD_Memory_Free(mPool, 171);
        mPool = 0;
    }

    return FMOD_OK;
}

}  // namespace FMOD
