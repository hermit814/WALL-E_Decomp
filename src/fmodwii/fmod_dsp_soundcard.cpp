#pragma legacy_struct_alignment on

#include "fmod_dsp_soundcard.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_soundcard.cpp"

namespace FMOD {

FMOD_RESULT DSPSoundCard::alloc(FMOD_DSP_DESCRIPTION_EX *description) {
    FMOD_RESULT result;

    result = DSPI::alloc(description);
    if (result != FMOD_OK) {
        return result;
    }

    if (description->mFormat == FMOD_SOUND_FORMAT_PCMFLOAT) {
        mMixBuffer = 0;
    } else {
        mMixBufferMemory = FMOD_Memory_Calloc(mSystem->mDSPBlockSize * description->channels * sizeof(float) + 16, 47);
        if (!mMixBufferMemory) {
            return FMOD_ERR_MEMORY;
        }

        mMixBuffer = (float *)FMOD_ALIGNPOINTER((unsigned int)mMixBufferMemory, 16);
    }

    updateTreeLevel(0);

    return FMOD_OK;
}

FMOD_RESULT DSPSoundCard::release(bool freethis) {
    if (mMixBufferMemory) {
        FMOD_Memory_Free(mMixBufferMemory, 83);
        mMixBuffer = 0;
        mMixBufferMemory = 0;
    }

    return DSPFilter::release(freethis);
}

FMOD_RESULT DSPSoundCard::execute(void *inbuffer, void **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode) {
    FMOD_RESULT result;

    if (mMixBuffer) {
        float *mixbuffer = 0;

        result = DSPFilter::execute(mMixBuffer, &mixbuffer, length, inchannels, outchannels, speakermode);
        if (result != FMOD_OK) {
            return result;
        }

        result = DSPI::convert(*outbuffer, mixbuffer, mDescription.mFormat, FMOD_SOUND_FORMAT_PCMFLOAT, *length * *outchannels, 1, 1, 1.0f);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        result = DSPFilter::execute((float *)inbuffer, (float **)outbuffer, length, inchannels, outchannels, speakermode);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

}  // namespace FMOD
