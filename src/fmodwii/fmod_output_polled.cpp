#pragma legacy_struct_alignment on

#include "fmod_output_polled.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_output_polled.cpp"

namespace FMOD {

OutputPolled::OutputPolled() {
    mBufferCurrent = 0;
}

FMOD_RESULT OutputPolled::threadFunc() {
    FMOD_RESULT result;
    unsigned int cursorpos;
    unsigned int bufferlength;
    int numbuffers;
    FMOD_SOUND_FORMAT format;
    int channels;

    result = mSystem->getDSPBufferSize(&bufferlength, &numbuffers);
    if (result != FMOD_OK) {
        return result;
    }

    numbuffers += mNumBuffersOffset;

    result = mSystem->getSoftwareFormat(0, &format, &channels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (mDescription.getposition) {
        result = mDescription.getposition(this, &cursorpos);
        if (result != FMOD_OK) {
            return result;
        }
    }

    mSystem->mDSPTimeStamp.stampIn();

    cursorpos /= bufferlength;
    cursorpos %= numbuffers;

    while (mBufferCurrent != (int)cursorpos) {
        void *ptr1 = 0, *ptr2 = 0;
        unsigned int len1 = 0, len2 = 0;
        unsigned int offset = 0, length = 0;
        unsigned int samples;
        int buffer;

        buffer = mBufferCurrent;
        buffer -= mNumBuffersOffset;
        if (buffer < 0) {
            buffer += numbuffers;
        }

        result = SoundI::getBytesFromSamples(bufferlength, &length, channels, format);
        if (result != FMOD_OK) {
            return result;
        }

        result = SoundI::getBytesFromSamples(buffer * bufferlength, &offset, channels, format);
        if (result != FMOD_OK) {
            return result;
        }

        if (mDescription.lock) {
            result = mDescription.lock(this, offset, length, &ptr1, &ptr2, &len1, &len2);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = SoundI::getSamplesFromBytes(len1, &samples, channels, format);
        if (result != FMOD_OK) {
            return result;
        }

        result = mix(ptr1, samples);
        if (result != FMOD_OK) {
            return result;
        }

        if (mDescription.unlock) {
            result = mDescription.unlock(this, ptr1, ptr2, len1, len2);
            if (result != FMOD_OK) {
                return result;
            }
        }

        mBufferCurrent++;
        if (mBufferCurrent >= numbuffers) {
            mBufferCurrent = 0;
        }
    }

    if (mSemaphore) {
        FMOD_OS_Semaphore_Signal(mSemaphore, false);
    }

    mSystem->mDSPTimeStamp.stampOut(95);

    return FMOD_OK;
}

FMOD_RESULT OutputPolled::start() {
    FMOD_RESULT result;

    if (mSystem->mFlags & 0x00400000) {
        mUseSemaphore = true;
    }

    if (mUseSemaphore) {
        result = initThread("FMOD mixer thread", 0, 0, PRIORITY_CRITICAL, 0, 32 * 1024, true, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = FMOD_OS_Semaphore_Create(&mSemaphore);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        unsigned int bufferlength;
        int outputrate;
        float ms;

        result = mSystem->getDSPBufferSize(&bufferlength, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = mSystem->getSoftwareFormat(&outputrate, 0, 0, 0, 0, 0);
        if (result != FMOD_OK) {
            return result;
        }

        ms = (float)bufferlength * 1000.0f / (float)outputrate;
        if (ms < 20.0f) {
            ms /= 3.0f;
            if (ms < 1.0f) {
                ms = 1.0f;
            }
        } else {
            ms = 10.0f;
        }

        result = initThread("FMOD mixer thread", 0, 0, PRIORITY_CRITICAL, 0, 32 * 1024, false, (int)ms);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT OutputPolled::stop() {
    FMOD_RESULT result;

    result = closeThread();
    if (result != FMOD_OK) {
        return result;
    }

    if (mSemaphore) {
        result = FMOD_OS_Semaphore_Free(mSemaphore);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

}
