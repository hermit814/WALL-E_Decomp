#pragma legacy_struct_alignment on

#include "fmod_dsp_codec_types.h"
#include "fmod_dsp_resampler.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_resampler.cpp"

namespace FMOD {

DSPResampler::DSPResampler() {
    mResampleBufferMemory = 0;
    mResampleBuffer = 0;
    mOutputRate = 0;
    mSpeed.mValue = 0;
    mOverflowLength = 4;
    mResampleBufferPos = 0;
    mResampleFinishPos = -1;
    mFillCount = 2;
    mResamplePosition.mValue = 0;
    mPosition.mValue = 0;
}

FMOD_RESULT DSPResampler::release(bool freethis) {
    DSPI::release(false);

    if (mResampleBufferMemory) {
        FMOD_Memory_Free(mResampleBufferMemory, 81);
        mResampleBufferMemory = 0;
    }

    if (freethis) {
        FMOD_Memory_Free(this, 95);
    }

    return FMOD_OK;
}

FMOD_RESULT DSPResampler::alloc(FMOD_DSP_DESCRIPTION_EX *description) {
    FMOD_RESULT result;
    int numchannels;
    unsigned int bytespersample = 0;

    result = DSPI::alloc(description);
    if (result != FMOD_OK) {
        return result;
    }

    result = mSystem->getSoftwareFormat(&mOutputRate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (description->mResamplerBlockLength) {
        mResampleBlockLength = description->mResamplerBlockLength;
        numchannels = description->channels;
    } else {
        result = mSystem->getDSPBufferSize(&mResampleBlockLength, 0);
        if (result != FMOD_OK) {
            return result;
        }

        numchannels = mSystem->mMaxInputChannels;
    }

    mResampleBufferLength = mResampleBlockLength * 2;

    if (!mDescription.mFormat) {
        mDescription.mFormat = FMOD_SOUND_FORMAT_PCMFLOAT;
    }

    SoundI::getBytesFromSamples(1, &bytespersample, numchannels, mDescription.mFormat);

    if (mDescription.mCategory == FMOD_DSP_CATEGORY_DSPCODECMPEG) {
        mResampleBuffer = (unsigned char *)FMOD_ALIGNPOINTER((unsigned int)((DSPCodecMPEG *)this)->mData, 16);
    } else if (mDescription.mCategory == FMOD_DSP_CATEGORY_DSPCODECADPCM) {
        mResampleBuffer = (unsigned char *)FMOD_ALIGNPOINTER((unsigned int)((DSPCodecADPCM *)this)->mData, 16);
    } else if (mDescription.mCategory == FMOD_DSP_CATEGORY_DSPCODECRAW) {
        mResampleBuffer = (unsigned char *)FMOD_ALIGNPOINTER((unsigned int)((DSPCodecRaw *)this)->mData, 16);
    } else {
        mResampleBufferMemory = FMOD_Memory_Calloc(bytespersample * (mResampleBufferLength + (mOverflowLength * 4)) + 16, 198);
        if (!mResampleBufferMemory) {
            return FMOD_ERR_MEMORY;
        }

        mResampleBuffer = (unsigned char *)FMOD_ALIGNPOINTER((unsigned int)mResampleBufferMemory, 16);
    }

    mResampleBuffer = (unsigned char *)FMOD_ALIGNPOINTER((unsigned int)(mResampleBuffer + (mOverflowLength * bytespersample)), 16);

    mResampleBufferPos = 0;
    mResampleFinishPos = -1;
    mFillCount = 2;
    mPosition.mValue = 0;
    mResamplePosition.mValue = 0;

    return FMOD_OK;
}

FMOD_RESULT DSPResampler::execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode) {
    FMOD_RESULT result;
    unsigned int samplesize;
    float *destptr;
    int numchannels;

    if (mFlags & FMOD_DSP_FLAG_FINISHED) {
        return FMOD_OK;
    }

    mFlags &= ~FMOD_DSP_FLAG_SILENT;

    SoundI::getBytesFromSamples(1, &samplesize, mDescription.channels, mDescription.mFormat);

    if (!(mFlags & FMOD_DSP_FLAG_VISITED)) {
        FMOD_UINT64P speed;
        int len = *length;
        unsigned int offset = 0;

        if (mBuffer) {
            destptr = mBuffer;
        } else {
            destptr = inbuffer;
        }

        speed.mValue = mSpeed.mValue;

        do {
            unsigned int samplecount;
            int finished = 0;

            while (mFillCount) {
                unsigned int bufferpos = mResampleBufferPos;
                unsigned int blocklength = mResampleBlockLength;
                unsigned char *dest = mResampleBuffer + (bufferpos * samplesize);

                if ((int)mResampleFinishPos == -1) {
                    instance = (FMOD_DSP *)this;
                    result = mDescription.read(this, 0, (float *)dest, blocklength, mDescription.channels, mDescription.channels);
                } else {
                    memset(dest, 0, blocklength * mDescription.channels * sizeof(short));
                    result = FMOD_OK;
                }

                mResampleBufferPos += blocklength;
                if (mResampleBufferPos >= mResampleBufferLength) {
                    mResampleBufferPos = 0;
                }

                if ((int)mResampleFinishPos == -1 && result != FMOD_OK) {
                    mResampleFinishPos = mResampleBufferPos;
                    if (mResampleFinishPos == 0) {
                        mResampleFinishPos = mResampleBufferLength;
                    }
                }

                if (!bufferpos) {
                    unsigned int count;

                    for (count = 0; count < samplesize * (mOverflowLength * 2); count++) {
                        mResampleBuffer[(mResampleBufferLength * samplesize) + count] = mResampleBuffer[count];
                    }
                }

                mFillCount--;
            }

            samplecount = len;

            if ((long long)speed.mValue > 0x100) {
                FMOD_UINT64P samplesleft;
                bool finishedsampling = false;

                int hi = mResamplePosition.mHi - mOverflowLength;
                hi /= (int)mResampleBlockLength;
                hi++;
                hi *= (int)mResampleBlockLength;
                hi += mOverflowLength;
                samplesleft.mHi = hi;
                samplesleft.mLo = 0;
                samplesleft.mValue -= mResamplePosition.mValue;

                if (mResampleFinishPos != (unsigned int)-1) {
                    FMOD_UINT64P finishleft;

                    finishleft.mHi = mResampleFinishPos;
                    finishleft.mLo = 0;
                    finishleft.mValue -= mResamplePosition.mValue;

                    if (samplesleft.mValue >= finishleft.mValue) {
                        samplesleft.mValue = finishleft.mValue;
                        finishedsampling = true;
                    }
                }

                {
                    unsigned long long remainder = samplesleft.mValue % speed.mValue;

                    samplesleft.mValue /= speed.mValue;
                    if (remainder) {
                        samplesleft.mValue++;
                    }
                }

                if (samplesleft.mValue <= (unsigned int)len) {
                    finished = 1;
                    if (finishedsampling) {
                        finished = 2;
                    }
                    samplecount = samplesleft.mLo;
                }
            }

            if (speed.mHi == 1 && speed.mLo == 0) {
                FMOD_Resampler_NoInterp(destptr + (offset * mDescription.channels), samplecount, mResampleBuffer, mDescription.mFormat, &mResamplePosition, &speed, mDescription.channels);
            } else {
                switch (mSystem->mResampleMethod) {
                case FMOD_DSP_RESAMPLER_NOINTERP:
                    FMOD_Resampler_NoInterp(destptr + (offset * mDescription.channels), samplecount, mResampleBuffer, mDescription.mFormat, &mResamplePosition, &speed, mDescription.channels);
                    break;
                case FMOD_DSP_RESAMPLER_LINEAR:
                    FMOD_Resampler_Linear(destptr + (offset * mDescription.channels), samplecount, mResampleBuffer, mDescription.mFormat, &mResamplePosition, &speed, mDescription.channels);
                    break;
                case FMOD_DSP_RESAMPLER_CUBIC:
                    FMOD_Resampler_Cubic(destptr + (offset * mDescription.channels), samplecount, mResampleBuffer, mDescription.mFormat, &mResamplePosition, &speed, mDescription.channels);
                    break;
                case FMOD_DSP_RESAMPLER_SPLINE:
                    FMOD_Resampler_Spline(destptr + (offset * mDescription.channels), samplecount, mResampleBuffer, mDescription.mFormat, &mResamplePosition, &speed, mDescription.channels);
                    break;
                default:
                    FMOD_Resampler_Linear(destptr + (offset * mDescription.channels), samplecount, mResampleBuffer, mDescription.mFormat, &mResamplePosition, &speed, mDescription.channels);
                    break;
                }
            }

            if (mResamplePosition.mHi >= mResampleBufferLength + mOverflowLength) {
                mResamplePosition.mHi -= mResampleBufferLength;
            }

            len -= samplecount;
            offset += samplecount;

            if (finished == 2) {
                memset(destptr + (offset * mDescription.channels), 0, len * mDescription.channels * sizeof(float));
                mFlags |= FMOD_DSP_FLAG_FINISHED;
                break;
            } else if (finished == 1) {
                mFillCount++;
            }
        } while (len > 0);

        FMOD_UINT64P endpos;

        if (mLength < mLoopStart + mLoopLength) {
            mLoopLength = mLength - mLoopStart;
        }

        if (mMode & FMOD_LOOP_NORMAL && mLoopCount) {
            endpos.mHi = mLoopStart + mLoopLength - 1;
            endpos.mLo = 0xffffffff;
        } else {
            endpos.mHi = mLength - 1;
            endpos.mLo = 0xffffffff;
        }

        mPosition.mValue += speed.mValue * (long long)*length;

        if (mPosition.mValue > endpos.mValue) {
            if ((mMode & FMOD_LOOP_NORMAL && mLoopCount) || mLength == (unsigned int)-1) {
                mPosition.mHi -= mLoopLength;
            } else {
                mPosition.mHi = mLength;
            }
        }

        numchannels = mDescription.channels;
    } else {
        mFlags &= ~FMOD_DSP_FLAG_SILENT;
        destptr = mBuffer;
        numchannels = mDescription.channels;
    }

    *outbuffer = destptr;
    *outchannels = numchannels;

    return FMOD_OK;
}

FMOD_RESULT DSPResampler::addInput(DSPI *target) {
    return FMOD_ERR_DSP_CONNECTION;
}

FMOD_RESULT DSPResampler::setFrequency(float frequency) {
    mFrequency = frequency;
    mSpeed.mValue = (long long)((mFrequency / (float)mOutputRate) * 4294967296.0f);

    return FMOD_OK;
}

FMOD_RESULT DSPResampler::setPosition(unsigned int position, bool callfrommixer) {
    FMOD_RESULT result;

    result = DSPI::setPosition(position, callfrommixer);
    if (result != FMOD_OK) {
        return result;
    }

    mResampleBufferPos = 0;
    mResampleFinishPos = -1;
    mFillCount = 2;
    mResamplePosition.mValue = 0;
    mPosition.mHi = position;
    mPosition.mLo = 0;

    return FMOD_OK;
}

}  // namespace FMOD
