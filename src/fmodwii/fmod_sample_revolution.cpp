#pragma legacy_struct_alignment on

#include "fmod_sample_revolution.h"
#include "fmod_channel_revolution.h"
#include "fmod_globals.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_sample_revolution.cpp"

namespace FMOD {

SampleRevolution::SampleRevolution() {
    mChannel = 0;
    unk150 = 0;
    unk14c = 0;
    mBufferAllocated = true;
}

FMOD_RESULT SampleRevolution::release(bool freethis) {
    FMOD_RESULT result;

    if (!mSystem) {
        return FMOD_ERR_UNINITIALIZED;
    }

    while (mOpenState != FMOD_OPENSTATE_READY && mOpenState != FMOD_OPENSTATE_ERROR) {
        FMOD_OS_Time_Sleep(2);
    }

    result = mSystem->stopSound(this);
    if (result != FMOD_OK) {
        return FMOD_OK;
    }

    if (mBufferMemory && mBufferAllocated) {
        FMOD_Memory_Free(mBufferMemory, 84);
        mBuffer = 0;
        mBufferMemory = 0;
    }

    return Sample::release(freethis);
}

FMOD_RESULT SampleRevolution::lockInternal(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2) {
    unsigned int lengthbytes;
    char *buffer;

    if (mLengthBytes) {
        lengthbytes = mLengthBytes;
    } else {
        FMOD_RESULT result;

        result = getBytesFromSamples(mLength, &lengthbytes);
        if (result != FMOD_OK) {
            return result;
        }
    }

    buffer = mBuffer;
    if (!buffer) {
        *ptr1 = 0;
        *ptr2 = 0;
        *len1 = 0;
        *len2 = 0;

        return FMOD_ERR_INVALID_PARAM;
    }

    if (length > lengthbytes) {
        length = lengthbytes;
    }

    if (offset >= lengthbytes) {
        *ptr1 = 0;
        *ptr2 = 0;
        *len1 = 0;
        *len2 = 0;

        return FMOD_ERR_INVALID_PARAM;
    }

    if (offset + length <= lengthbytes) {
        *ptr1 = buffer + offset;
        *len1 = length;
        *ptr2 = 0;
        *len2 = 0;
    } else {
        *ptr1 = buffer + offset;
        *len1 = lengthbytes - offset;
        *ptr2 = buffer;
        *len2 = length - (lengthbytes - offset);
    }

    return FMOD_OK;
}

FMOD_RESULT SampleRevolution::unlockInternal(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2) {
    if (len1 && ptr1) {
        DCFlushRange(ptr1, len1);
    }

    if (len2 && ptr2) {
        DCFlushRange(ptr2, len2);
    }

    if (mChannel && !unk150 && mFormat == FMOD_SOUND_FORMAT_GCADPCM) {
        AXPBADPCMLOOP loop;

        loop.loop_pred_scale = *(unsigned char *)mBuffer;
        loop.loop_yn1 = 0;
        loop.loop_yn2 = 0;

        AXSetVoiceAdpcmLoop(mChannel->mVoice, &loop);
    }

    return FMOD_OK;
}

FMOD_RESULT SampleRevolution::setBufferData(void *data) {
    mBuffer = (char *)data;
    mBufferAllocated = false;

    if ((unsigned int)data & 7) {
        return FMOD_ERR_INVALID_ADDRESS;
    }

    return FMOD_OK;
}

}
