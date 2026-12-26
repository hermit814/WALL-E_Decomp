#pragma legacy_struct_alignment on

#include "fmod_sound_sample.h"
#include "fmod_globals.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

namespace FMOD {

Sample::Sample() {
    mNumSubSamples = 0;
    mSubSampleActive = true;
}

FMOD_RESULT Sample::lock(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2) {
    int count;
    unsigned int len;
    char *dest8, *src8;
    short *dest16, *src16;
    int *dest32, *src32;
    unsigned char *destu8, *srcu8;
    unsigned int samples = 0;

    if (!ptr1 || !len1) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mNumSubSamples < 1) {
        return lockInternal(offset, length, ptr1, ptr2, len1, len2);
    }

    if (mMode & FMOD_CREATECOMPRESSEDSAMPLE) {
        return FMOD_ERR_FORMAT;
    }

    FMOD_OS_CriticalSection_Enter(mSystem->mSampleLockCrit);

    *ptr1 = mLockBuffer;
    if (ptr2) {
        *ptr2 = 0;
    }

    *len1 = length;
    if (len2) {
        *len2 = 0;
    }

    mLockLength = length;
    mLockOffset = offset;

    getSamplesFromBytes(length, &samples);

    length /= mNumSubSamples;
    offset /= mNumSubSamples;

    for (count = 0; count < mNumSubSamples; count++) {
        unsigned int sublen1, sublen2;
        void *subptr1, *subptr2;

        if (mSubSample[count]->mSubSampleActive) {
            mSubSample[count]->lock(offset, length, &subptr1, &subptr2, &sublen1, &sublen2);

            switch (mFormat) {
            case FMOD_SOUND_FORMAT_PCM8: {
                dest8 = (char *)*ptr1 + count;
                src8 = (char *)subptr1;

                len = samples >> 3;
                while (len) {
                    dest8[0] = src8[0];
                    dest8[mNumSubSamples] = src8[1];
                    dest8[mNumSubSamples * 2] = src8[2];
                    dest8[mNumSubSamples * 3] = src8[3];
                    dest8[mNumSubSamples * 4] = src8[4];
                    dest8[mNumSubSamples * 5] = src8[5];
                    dest8[mNumSubSamples * 6] = src8[6];
                    dest8[mNumSubSamples * 7] = src8[7];

                    dest8 += mNumSubSamples * 8;
                    src8 += 8;
                    len--;
                }

                len = samples & 7;
                while (len) {
                    *dest8 = *src8;
                    dest8 += mNumSubSamples;
                    src8++;
                    len--;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_GCADPCM:
                samples = length >> 1;
            case FMOD_SOUND_FORMAT_PCM16: {
                dest16 = (short *)*ptr1 + count;
                src16 = (short *)subptr1;

                len = samples >> 3;
                while (len) {
                    dest16[0] = src16[0];
                    dest16[mNumSubSamples] = src16[1];
                    dest16[mNumSubSamples * 2] = src16[2];
                    dest16[mNumSubSamples * 3] = src16[3];
                    dest16[mNumSubSamples * 4] = src16[4];
                    dest16[mNumSubSamples * 5] = src16[5];
                    dest16[mNumSubSamples * 6] = src16[6];
                    dest16[mNumSubSamples * 7] = src16[7];

                    dest16 += mNumSubSamples * 8;
                    src16 += 8;
                    len--;
                }

                len = samples & 7;
                while (len) {
                    *dest16 = *src16;
                    dest16 += mNumSubSamples;
                    src16++;
                    len--;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCM24: {
                unsigned int count2;

                for (count2 = 0; count2 < samples; count2++) {
                    ((char *)*ptr1)[(count + mNumSubSamples * count2) * 3 + 0] = ((char *)subptr1)[count2 * 3 + 0];
                    ((char *)*ptr1)[(count + mNumSubSamples * count2) * 3 + 1] = ((char *)subptr1)[count2 * 3 + 1];
                    ((char *)*ptr1)[(count + mNumSubSamples * count2) * 3 + 2] = ((char *)subptr1)[count2 * 3 + 2];
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCM32:
            case FMOD_SOUND_FORMAT_PCMFLOAT: {
                dest32 = (int *)*ptr1 + count;
                src32 = (int *)subptr1;

                len = samples >> 3;
                while (len) {
                    dest32[0] = src32[0];
                    dest32[mNumSubSamples] = src32[1];
                    dest32[mNumSubSamples * 2] = src32[2];
                    dest32[mNumSubSamples * 3] = src32[3];
                    dest32[mNumSubSamples * 4] = src32[4];
                    dest32[mNumSubSamples * 5] = src32[5];
                    dest32[mNumSubSamples * 6] = src32[6];
                    dest32[mNumSubSamples * 7] = src32[7];

                    dest32 += mNumSubSamples * 8;
                    src32 += 8;
                    len--;
                }

                len = samples & 7;
                while (len) {
                    *dest32 = *src32;
                    dest32 += mNumSubSamples;
                    src32++;
                    len--;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_IMAADPCM:
                if (mNumSubSamples == 2) {
                    samples = length >> 2;

                    {
                        dest32 = (int *)*ptr1 + count;
                        src32 = (int *)subptr1;

                        len = samples >> 3;
                        while (len) {
                            dest32[0] = src32[0];
                            dest32[mNumSubSamples] = src32[1];
                            dest32[mNumSubSamples * 2] = src32[2];
                            dest32[mNumSubSamples * 3] = src32[3];
                            dest32[mNumSubSamples * 4] = src32[4];
                            dest32[mNumSubSamples * 5] = src32[5];
                            dest32[mNumSubSamples * 6] = src32[6];
                            dest32[mNumSubSamples * 7] = src32[7];

                            dest32 += mNumSubSamples * 8;
                            src32 += 8;
                            len--;
                        }

                        len = samples & 7;
                        while (len) {
                            *dest32 = *src32;
                            dest32 += mNumSubSamples;
                            src32++;
                            len--;
                        }
                    }
                    break;
                }
            case FMOD_SOUND_FORMAT_VAG: {
                unsigned int count2;
                unsigned int numblocks;
                unsigned int blocksize = 0;
                char *dest;
                char *src;

                src = (char *)subptr1;
                dest = (char *)*ptr1;

                getBytesFromSamples(1, &blocksize, 1, mFormat);

                numblocks = length / blocksize;
                dest += count * blocksize;

                for (count2 = 0; count2 < numblocks; count2++) {
                    memcpy(dest, src, blocksize);
                    dest += blocksize * mNumSubSamples;
                    src += blocksize;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_XMA: {
                destu8 = (unsigned char *)*ptr1 + count;
                srcu8 = (unsigned char *)subptr1;

                len = samples >> 3;
                while (len) {
                    destu8[0] = srcu8[0];
                    destu8[mNumSubSamples] = srcu8[1];
                    destu8[mNumSubSamples * 2] = srcu8[2];
                    destu8[mNumSubSamples * 3] = srcu8[3];
                    destu8[mNumSubSamples * 4] = srcu8[4];
                    destu8[mNumSubSamples * 5] = srcu8[5];
                    destu8[mNumSubSamples * 6] = srcu8[6];
                    destu8[mNumSubSamples * 7] = srcu8[7];

                    destu8 += mNumSubSamples * 8;
                    srcu8 += 8;
                    len--;
                }

                len = samples & 7;
                while (len) {
                    *destu8 = *srcu8;
                    destu8 += mNumSubSamples;
                    srcu8++;
                    len--;
                }
                break;
            }
            default:
                FMOD_OS_CriticalSection_Leave(mSystem->mSampleLockCrit);
                return FMOD_ERR_FORMAT;
            }

            mSubSample[count]->unlock(subptr1, subptr2, sublen1, sublen2);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT Sample::unlock(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2) {
    int count;
    unsigned int len;
    char *src8, *dest8;
    short *src16, *dest16;
    int *src32, *dest32;
    unsigned char *srcu8, *destu8;
    unsigned int samples = 0;
    unsigned int length, offset;

    if (!ptr1 || !len1) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mNumSubSamples < 1) {
        return unlockInternal(ptr1, ptr2, len1, len2);
    }

    getSamplesFromBytes(mLockLength, &samples);

    length = mLockLength / mNumSubSamples;
    offset = mLockOffset / mNumSubSamples;

    for (count = 0; count < mNumSubSamples; count++) {
        unsigned int sublen1, sublen2;
        void *subptr1, *subptr2;

        mSubSample[count]->lock(offset, length, &subptr1, &subptr2, &sublen1, &sublen2);

        switch (mFormat) {
        case FMOD_SOUND_FORMAT_PCM8: {
            src8 = (char *)ptr1 + count;
            dest8 = (char *)subptr1;

            len = samples >> 3;
            while (len) {
                dest8[0] = src8[0];
                dest8[1] = src8[mNumSubSamples];
                dest8[2] = src8[mNumSubSamples * 2];
                dest8[3] = src8[mNumSubSamples * 3];
                dest8[4] = src8[mNumSubSamples * 4];
                dest8[5] = src8[mNumSubSamples * 5];
                dest8[6] = src8[mNumSubSamples * 6];
                dest8[7] = src8[mNumSubSamples * 7];

                dest8 += 8;
                src8 += mNumSubSamples * 8;
                len--;
            }

            len = samples & 7;
            while (len) {
                *dest8++ = *src8;
                src8 += mNumSubSamples;
                len--;
            }
            break;
        }
        case FMOD_SOUND_FORMAT_GCADPCM:
            samples = length >> 1;
        case FMOD_SOUND_FORMAT_PCM16: {
            src16 = (short *)ptr1 + count;
            dest16 = (short *)subptr1;

            len = samples >> 3;
            while (len) {
                dest16[0] = src16[0];
                dest16[1] = src16[mNumSubSamples];
                dest16[2] = src16[mNumSubSamples * 2];
                dest16[3] = src16[mNumSubSamples * 3];
                dest16[4] = src16[mNumSubSamples * 4];
                dest16[5] = src16[mNumSubSamples * 5];
                dest16[6] = src16[mNumSubSamples * 6];
                dest16[7] = src16[mNumSubSamples * 7];

                dest16 += 8;
                src16 += mNumSubSamples * 8;
                len--;
            }

            len = samples & 7;
            while (len) {
                *dest16++ = *src16;
                src16 += mNumSubSamples;
                len--;
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCM24: {
            unsigned int count2;

            for (count2 = 0; count2 < samples; count2++) {
                ((char *)subptr1)[count2 * 3 + 0] = ((char *)ptr1)[(count + mNumSubSamples * count2) * 3 + 0];
                ((char *)subptr1)[count2 * 3 + 1] = ((char *)ptr1)[(count + mNumSubSamples * count2) * 3 + 1];
                ((char *)subptr1)[count2 * 3 + 2] = ((char *)ptr1)[(count + mNumSubSamples * count2) * 3 + 2];
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCM32:
        case FMOD_SOUND_FORMAT_PCMFLOAT: {
            src32 = (int *)ptr1 + count;
            dest32 = (int *)subptr1;

            len = samples >> 3;
            while (len) {
                dest32[0] = src32[0];
                dest32[1] = src32[mNumSubSamples];
                dest32[2] = src32[mNumSubSamples * 2];
                dest32[3] = src32[mNumSubSamples * 3];
                dest32[4] = src32[mNumSubSamples * 4];
                dest32[5] = src32[mNumSubSamples * 5];
                dest32[6] = src32[mNumSubSamples * 6];
                dest32[7] = src32[mNumSubSamples * 7];

                dest32 += 8;
                src32 += mNumSubSamples * 8;
                len--;
            }

            len = samples & 7;
            while (len) {
                *dest32++ = *src32;
                src32 += mNumSubSamples;
                len--;
            }
            break;
        }
        case FMOD_SOUND_FORMAT_IMAADPCM:
            if (mNumSubSamples == 2) {
                samples = length >> 2;

                {
                    src32 = (int *)ptr1 + count;
                    dest32 = (int *)subptr1;

                    len = samples >> 3;
                    while (len) {
                        dest32[0] = src32[0];
                        dest32[1] = src32[mNumSubSamples];
                        dest32[2] = src32[mNumSubSamples * 2];
                        dest32[3] = src32[mNumSubSamples * 3];
                        dest32[4] = src32[mNumSubSamples * 4];
                        dest32[5] = src32[mNumSubSamples * 5];
                        dest32[6] = src32[mNumSubSamples * 6];
                        dest32[7] = src32[mNumSubSamples * 7];

                        dest32 += 8;
                        src32 += mNumSubSamples * 8;
                        len--;
                    }

                    len = samples & 7;
                    while (len) {
                        *dest32++ = *src32;
                        src32 += mNumSubSamples;
                        len--;
                    }
                }
                break;
            }
        case FMOD_SOUND_FORMAT_VAG: {
            unsigned int count2;
            unsigned int numblocks;
            unsigned int blocksize = 0;
            char *dest;
            char *src;

            src = (char *)ptr1;
            dest = (char *)subptr1;

            getBytesFromSamples(1, &blocksize, 1, mFormat);

            numblocks = length / blocksize;
            src += count * blocksize;

            for (count2 = 0; count2 < numblocks; count2++) {
                memcpy(dest, src, blocksize);
                dest += blocksize;
                src += blocksize * mNumSubSamples;
            }
            break;
        }
        case FMOD_SOUND_FORMAT_XMA: {
            srcu8 = (unsigned char *)ptr1 + count;
            destu8 = (unsigned char *)subptr1;

            len = samples >> 3;
            while (len) {
                destu8[0] = srcu8[0];
                destu8[1] = srcu8[mNumSubSamples];
                destu8[2] = srcu8[mNumSubSamples * 2];
                destu8[3] = srcu8[mNumSubSamples * 3];
                destu8[4] = srcu8[mNumSubSamples * 4];
                destu8[5] = srcu8[mNumSubSamples * 5];
                destu8[6] = srcu8[mNumSubSamples * 6];
                destu8[7] = srcu8[mNumSubSamples * 7];

                destu8 += 8;
                srcu8 += mNumSubSamples * 8;
                len--;
            }

            len = samples & 7;
            while (len) {
                *destu8++ = *srcu8;
                srcu8 += mNumSubSamples;
                len--;
            }
            break;
        }
        default:
            FMOD_OS_CriticalSection_Leave(mSystem->mSampleLockCrit);
            return FMOD_ERR_FORMAT;
        }

        mSubSample[count]->unlock(subptr1, subptr2, sublen1, sublen2);
    }

    FMOD_OS_CriticalSection_Leave(mSystem->mSampleLockCrit);

    return FMOD_OK;
}

FMOD_RESULT Sample::release(bool freethis) {
    int count;

    if (mSystem) {
        mSystem->stopSound(this);

        if (mLockBuffer) {
            mSystem->mSampleLockMemory.free("", 0);
        }
    }

    for (count = 0; count < mNumSubSamples; count++) {
        if (mSubSample[count]) {
            mSubSample[count]->mCodec = 0;
            mSubSample[count]->release();
            mSubSample[count] = 0;
        }
    }

    return SoundI::release(freethis);
}

FMOD_RESULT Sample::setDefaults(float frequency, float volume, float pan, int priority) {
    FMOD_RESULT result;
    int count;

    result = SoundI::setDefaults(frequency, volume, pan, priority);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumSubSamples; count++) {
        mSubSample[count]->setDefaults(frequency, volume, pan, priority);
    }

    return FMOD_OK;
}

FMOD_RESULT Sample::setVariations(float frequencyvar, float volumevar, float panvar) {
    FMOD_RESULT result;
    int count;

    result = SoundI::setVariations(frequencyvar, volumevar, panvar);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumSubSamples; count++) {
        mSubSample[count]->setVariations(frequencyvar, volumevar, panvar);
    }

    return FMOD_OK;
}

FMOD_RESULT Sample::set3DMinMaxDistance(float min, float max) {
    FMOD_RESULT result;
    int count;

    result = SoundI::set3DMinMaxDistance(min, max);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumSubSamples; count++) {
        mSubSample[count]->set3DMinMaxDistance(min, max);
    }

    return FMOD_OK;
}

FMOD_RESULT Sample::set3DConeSettings(float insideconeangle, float outsideconeangle, float outsidevolume) {
    FMOD_RESULT result;
    int count;

    result = SoundI::set3DConeSettings(insideconeangle, outsideconeangle, outsidevolume);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumSubSamples; count++) {
        mSubSample[count]->set3DConeSettings(insideconeangle, outsideconeangle, outsidevolume);
    }

    return FMOD_OK;
}

FMOD_RESULT Sample::setMode(FMOD_MODE mode) {
    FMOD_RESULT result;
    int count;

    result = SoundI::setMode(mode);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumSubSamples; count++) {
        mSubSample[count]->setMode(mode);
    }

    return FMOD_OK;
}

FMOD_RESULT Sample::setLoopCount(int loopcount) {
    FMOD_RESULT result;
    int count;

    result = SoundI::setLoopCount(loopcount);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumSubSamples; count++) {
        mSubSample[count]->setLoopCount(loopcount);
    }

    return FMOD_OK;
}

FMOD_RESULT Sample::setLoopPoints(unsigned int loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int loopend, FMOD_TIMEUNIT loopendtype) {
    FMOD_RESULT result;
    int count;

    result = SoundI::setLoopPoints(loopstart, loopstarttype, loopend, loopendtype);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumSubSamples; count++) {
        mSubSample[count]->setLoopPoints(loopstart, loopstarttype, loopend, loopendtype);
    }

    return FMOD_OK;
}

}
