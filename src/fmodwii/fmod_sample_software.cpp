#pragma legacy_struct_alignment on

#include "fmod_sample_software.h"
#include "fmod_globals.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_sample_software.cpp"

namespace FMOD {

SampleSoftware::SampleSoftware() {
    mBuffer = 0;
    mBufferMemory = 0;
    mLoopPointDataWritten = false;
}

FMOD_RESULT SampleSoftware::release(bool freethis) {
    FMOD_RESULT result;

    if (!mSystem) {
        return FMOD_ERR_UNINITIALIZED;
    }

    while ((mOpenState != FMOD_OPENSTATE_READY && mOpenState != FMOD_OPENSTATE_ERROR) || mFlags & FMOD_SOUND_FLAG_BUSY) {
        FMOD_OS_Time_Sleep(2);
    }

    result = mSystem->stopSound(this);
    if (result != FMOD_OK) {
        return result;
    }

    if (mBufferMemory) {
        FMOD_Memory_Free(mBufferMemory, 91);
        mBufferMemory = 0;
    }

    if (mLoopPointDataMemory && mLoopPointDataMemory != mLoopPointDataStatic) {
        FMOD_Memory_Free(mLoopPointDataMemory, 98);
        mLoopPointDataMemory = 0;
    }

    mBuffer = 0;

    return Sample::release(freethis);
}

FMOD_RESULT SampleSoftware::setMode(FMOD_MODE mode) {
    FMOD_RESULT result;

    result = Sample::setMode(mode);
    if (result != FMOD_OK) {
        return result;
    }

    result = setLoopPointData();
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT SampleSoftware::lockInternal(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2) {
    FMOD_RESULT result;
    unsigned int overflow;
    unsigned int loopend;
    char *buffer;

    result = getBytesFromSamples(4, &overflow);
    if (result != FMOD_OK) {
        return result;
    }

    result = getBytesFromSamples(mLoopStart + mLoopLength, &loopend);
    if (result != FMOD_OK) {
        return result;
    }

    if (offset >= loopend && offset < loopend + overflow) {
        result = restoreLoopPointData();
        if (result != FMOD_OK) {
            return result;
        }
    }

    buffer = mBuffer;

    if (offset >= mLengthBytes || length > mLengthBytes) {
        *ptr1 = 0;
        if (ptr2) {
            *ptr2 = 0;
        }

        *len1 = 0;
        if (len2) {
            *len2 = 0;
        }

        return FMOD_ERR_INVALID_PARAM;
    }

    if (offset + length <= mLengthBytes) {
        *ptr1 = buffer + offset;
        *len1 = length;

        if (ptr2) {
            *ptr2 = 0;
        }

        if (len2) {
            *len2 = 0;
        }
    } else {
        *ptr1 = buffer + offset;
        *len1 = mLengthBytes - offset;
        *ptr2 = buffer;
        *len2 = length - (mLengthBytes - offset);
    }

    return FMOD_OK;
}

FMOD_RESULT SampleSoftware::unlockInternal(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2) {
    FMOD_RESULT result;

    result = setLoopPointData();
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT SampleSoftware::setBufferData(void *data) {
    mBuffer = (char *)data;

    return FMOD_OK;
}

FMOD_RESULT SampleSoftware::setLoopPointData() {
    FMOD_RESULT result;
    unsigned int overflow;
    unsigned int loopstart;
    unsigned int loopend;

    if (mFormat < FMOD_SOUND_FORMAT_PCM8 || mFormat > FMOD_SOUND_FORMAT_PCMFLOAT || !mLoopPointDataMemory) {
        return FMOD_OK;
    }

    result = getBytesFromSamples(4, &overflow);
    if (result != FMOD_OK) {
        return result;
    }

    result = getBytesFromSamples(mLoopStart, &loopstart);
    if (result != FMOD_OK) {
        return result;
    }

    result = getBytesFromSamples(mLoopStart + mLoopLength, &loopend);
    if (result != FMOD_OK) {
        return result;
    }

    if (mMode & FMOD_LOOP_BIDI) {
        int count;

        memcpy(mLoopPointDataMemory, mBuffer + loopend, overflow);
        mLoopPointDataWritten = true;

        switch (mFormat) {
        case FMOD_SOUND_FORMAT_PCM8:
        {
            char *src;
            char *dest;

            dest = (char *)(mBuffer + loopend);
            src = dest - mChannels;

            for (count = 0; count < mChannels * 4; count++) {
                *dest++ = *src;
                src--;
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCM16:
        {
            short *src;
            short *dest;

            dest = (short *)(mBuffer + loopend);
            src = dest - mChannels;

            for (count = 0; count < mChannels * 4; count++) {
                *dest++ = *src;
                src--;
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCM24:
        {
            FMOD_INT24 *src;
            FMOD_INT24 *dest;

            dest = (FMOD_INT24 *)(mBuffer + loopend);
            src = dest - mChannels;

            for (count = 0; count < mChannels * 4; count++) {
                *dest++ = *src;
                src--;
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCM32:
        case FMOD_SOUND_FORMAT_PCMFLOAT:
        {
            int *src;
            int *dest;

            dest = (int *)(mBuffer + loopend);
            src = dest - mChannels;

            for (count = 0; count < mChannels * 4; count++) {
                *dest++ = *src;
                src--;
            }
            break;
        }
        }
    } else if (mMode & FMOD_LOOP_NORMAL) {
        memcpy(mLoopPointDataMemory, mBuffer + loopend, overflow);
        mLoopPointDataWritten = true;

        memcpy(mBuffer + loopend, mBuffer + loopstart, overflow);
    } else if (mMode & FMOD_LOOP_OFF) {
        if (mLoopPointDataWritten) {
            memcpy(mBuffer + loopend, mLoopPointDataMemory, overflow);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SampleSoftware::restoreLoopPointData() {
    FMOD_RESULT result;
    unsigned int overflow;
    unsigned int loopstart;
    unsigned int loopend;

    if (mFormat < FMOD_SOUND_FORMAT_PCM8 || mFormat > FMOD_SOUND_FORMAT_PCMFLOAT || !mLoopPointDataMemory) {
        return FMOD_OK;
    }

    result = getBytesFromSamples(4, &overflow);
    if (result != FMOD_OK) {
        return result;
    }

    result = getBytesFromSamples(mLoopStart, &loopstart);
    if (result != FMOD_OK) {
        return result;
    }

    result = getBytesFromSamples(mLoopStart + mLoopLength, &loopend);
    if (result != FMOD_OK) {
        return result;
    }

    if (mLoopPointDataWritten) {
        memcpy(mBuffer + loopend, mLoopPointDataMemory, overflow);
    }

    return FMOD_OK;
}

}
