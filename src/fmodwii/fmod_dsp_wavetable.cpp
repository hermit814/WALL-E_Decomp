#pragma legacy_struct_alignment on

#include "fmod_channel_real.h"
#include "fmod_dsp_wavetable.h"
#include "fmod_sample_software.h"
#include "fmod_systemi.h"

namespace FMOD {

FMOD_RESULT DSPWaveTable::alloc(FMOD_DSP_DESCRIPTION_EX *description) {
    FMOD_RESULT result;

    result = DSPI::alloc(description);
    if (result != FMOD_OK) {
        return result;
    }

    mFrequency = 0.0f;

    result = mSystem->getSoftwareFormat(&mTargetFrequency, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mDirection = 0;

    return FMOD_OK;
}

FMOD_RESULT DSPWaveTable::addInput(DSPI *target) {
    FMOD_RESULT result;

    result = DSPI::addInput(target);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPWaveTable::execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode) {
    *outbuffer = inbuffer;
    mFlags &= ~FMOD_DSP_FLAG_SILENT;

    if (!(mFlags & FMOD_DSP_FLAG_VISITED)) {
        void *srcbuffer;
        SampleSoftware *sample = mSound;
        unsigned int len = *length;
        unsigned int offset = 0;
        FMOD_UINT64P speed;

        if (!sample) {
            return FMOD_ERR_INVALID_PARAM;
        }

        if (mBuffer) {
            *outbuffer = mBuffer;
        }

        srcbuffer = sample->mBuffer;
        if (!srcbuffer) {
            memset(*outbuffer, 0, *length * sizeof(float) * mSound->mChannels);
            mFlags |= FMOD_DSP_FLAG_FINISHED;
            *outchannels = mSound->mChannels;
            return FMOD_OK;
        }

        speed = mSpeed;

        do {
            FMOD_UINT64P newspeed;
            unsigned int samplecount;
            int finished = 0;

            newspeed = speed;
            if (mDirection == 1) {
                newspeed.mValue = -(long long)newspeed.mValue;
            }

            samplecount = len;

            if ((long long)speed.mValue > 0x100) {
                FMOD_UINT64P samplesleft;

                if (mDirection == 1) {
                    if ((unsigned int)mPosition.mHi < mChannel->mLoopStart) {
                        samplesleft.mHi = mPosition.mHi;
                    } else {
                        samplesleft.mHi = mPosition.mHi - mChannel->mLoopStart;
                    }
                    samplesleft.mLo = 0;
                } else {
                    if (mChannel->mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mChannel->mLoopCount) {
                        samplesleft.mHi = mChannel->mLoopStart + mChannel->mLoopLength;
                    } else {
                        samplesleft.mHi = sample->mLength - 1;
                    }
                    samplesleft.mLo = 0;

                    if (samplesleft.mValue > mPosition.mValue) {
                        samplesleft.mValue -= mPosition.mValue;
                    } else {
                        samplesleft.mValue = 0;
                    }
                }

                {
                    unsigned long long remainder = samplesleft.mValue % speed.mValue;

                    samplesleft.mValue /= speed.mValue;
                    if (remainder) {
                        samplesleft.mValue++;
                    }
                }

                if (samplesleft.mLo <= len) {
                    finished = 2;
                    samplecount = samplesleft.mLo;
                }
            }

            if (speed.mHi == 1 && newspeed.mLo == 0) {
                FMOD_Resampler_NoInterp(*outbuffer + (offset * mSound->mChannels), samplecount, srcbuffer, mSound->mFormat, &mPosition, &newspeed, mSound->mChannels);
            } else {
                switch (mSystem->mResampleMethod) {
                case FMOD_DSP_RESAMPLER_NOINTERP:
                    FMOD_Resampler_NoInterp(*outbuffer + (offset * mSound->mChannels), samplecount, srcbuffer, mSound->mFormat, &mPosition, &newspeed, mSound->mChannels);
                    break;
                case FMOD_DSP_RESAMPLER_LINEAR:
                    FMOD_Resampler_Linear(*outbuffer + (offset * mSound->mChannels), samplecount, srcbuffer, mSound->mFormat, &mPosition, &newspeed, mSound->mChannels);
                    break;
                case FMOD_DSP_RESAMPLER_CUBIC:
                    FMOD_Resampler_Cubic(*outbuffer + (offset * mSound->mChannels), samplecount, srcbuffer, mSound->mFormat, &mPosition, &newspeed, mSound->mChannels);
                    break;
                case FMOD_DSP_RESAMPLER_SPLINE:
                    FMOD_Resampler_Spline(*outbuffer + (offset * mSound->mChannels), samplecount, srcbuffer, mSound->mFormat, &mPosition, &newspeed, mSound->mChannels);
                    break;
                default:
                    FMOD_Resampler_Linear(*outbuffer + (offset * mSound->mChannels), samplecount, srcbuffer, mSound->mFormat, &mPosition, &newspeed, mSound->mChannels);
                    break;
                }
            }

            len -= samplecount;
            offset += samplecount;

            if (finished == 2) {
                if (mChannel->mMode & FMOD_LOOP_BIDI && mChannel->mLoopCount) {
                    if (mPosition.mHi < 0) {
                        mPosition.mHi = 0;
                    }

                    if (mDirection == 0) {
                        mDirection = 1;
                    } else {
                        mDirection = 0;
                    }
                } else if (mChannel->mMode & FMOD_LOOP_NORMAL && mChannel->mLoopCount) {
                    if (mDirection == 1) {
                        mPosition.mHi += mChannel->mLoopLength;
                        while ((unsigned int)mPosition.mHi < mChannel->mLoopStart) {
                            mPosition.mHi += mChannel->mLoopLength;
                        }
                    } else {
                        mPosition.mHi -= mChannel->mLoopLength;
                        while ((unsigned int)mPosition.mHi >= mChannel->mLoopStart + mChannel->mLoopLength) {
                            mPosition.mHi -= mChannel->mLoopLength;
                        }

                        if (mChannel->mLoopCount > 0) {
                            mChannel->mLoopCount--;
                        }
                    }
                } else {
                    mPosition.mHi = sample->mLength;
                    mPosition.mLo = 0;
                    memset(*outbuffer + (offset * mSound->mChannels), 0, len * mSound->mChannels * sizeof(float));
                    mFlags |= FMOD_DSP_FLAG_FINISHED;
                    break;
                }
            }
        } while (len);
    } else {
        *outbuffer = mBuffer;
    }

    *outchannels = mSound->mChannels;

    return FMOD_OK;
}

FMOD_RESULT DSPWaveTable::setPositionInternal(unsigned int position) {
    if (!mSound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (position >= mSound->mLength) {
        position = mSound->mLength;
    }

    mPosition.mHi = position;
    mPosition.mLo = 0;

    return FMOD_OK;
}

FMOD_RESULT DSPWaveTable::setFrequency(float frequency) {
    if (frequency < 0.0f) {
        frequency = -frequency;
        mDirection = 1;
    } else if (mSound && !(mChannel->mMode & FMOD_LOOP_BIDI)) {
        mDirection = 0;
    }

    mFrequency = frequency;
    mSpeed.mValue = (long long)((mFrequency / (float)mTargetFrequency) * 4294967296.0f);

    return FMOD_OK;
}

FMOD_RESULT DSPWaveTable::setPositionCallback(FMOD_DSP_STATE *dsp_state, unsigned int pos) {
    DSPWaveTable *dsp = (DSPWaveTable *)dsp_state;

    return dsp->setPositionInternal(pos);
}

FMOD_RESULT DSPWaveTable::setParameterCallback(FMOD_DSP_STATE *dsp_state, int index, float value) {
    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT DSPWaveTable::getParameterCallback(FMOD_DSP_STATE *dsp_state, int index, float *value, char *valuestr) {
    return FMOD_ERR_INVALID_PARAM;
}

}  // namespace FMOD
