#pragma legacy_struct_alignment on

#include "fmod_dsp_resampler_multiinput.h"
#include "fmod_systemi.h"

namespace FMOD {

FMOD_RESULT DSPResamplerMultiInput::execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode) {
    FMOD_RESULT result = FMOD_OK;

    if (mFlags & FMOD_DSP_FLAG_FINISHED) {
        return FMOD_OK;
    }

    *outbuffer = inbuffer;
    *outchannels = inchannels;
    mFlags |= FMOD_DSP_FLAG_SILENT;

    if (!(mFlags & FMOD_DSP_FLAG_VISITED)) {
        FMOD_UINT64P speed;
        float *destptr = mBuffer;
        int len = *length;
        unsigned int offset = 0;
        int mixbuffindex = mSystem->mDSPMixBuffIndex;

        speed.mValue = mSpeed.mValue;

        if (!destptr) {
            return FMOD_ERR_INTERNAL;
        }

        do {
            unsigned int samplecount;
            int finished = 0;

            while (mFillCount) {
                unsigned int bufferpos = mResampleBufferPos;
                unsigned int blocklength = mResampleBlockLength;
                float *dest = (float *)mResampleBuffer + (bufferpos * mResampleChannels);
                float *mixbuffer;
                int channels;

                resetVisited();

                mSystem->mDSPMixBuffIndex = mixbuffindex;

                result = DSPFilter::execute(dest, &mixbuffer, &blocklength, inchannels, &channels, speakermode);
                if (result != FMOD_OK) {
                    mixbuffer = dest;
                    memset(dest, 0, blocklength * mResampleChannels * sizeof(float));
                    mResampleFinishPos = mResampleBufferPos;
                }

                mResampleChannels = channels;

                if (mixbuffer != dest) {
                    memcpy(dest, mixbuffer, blocklength * mResampleChannels * sizeof(float));
                }

                mResampleBufferPos += blocklength;
                if (mResampleBufferPos >= mResampleBufferLength) {
                    mResampleBufferPos = 0;
                }

                if (!bufferpos) {
                    unsigned int count;

                    for (count = 0; count < mResampleChannels * mOverflowLength * 2; count++) {
                        ((float *)mResampleBuffer)[(mResampleBufferLength * mResampleChannels) + count] = ((float *)mResampleBuffer)[count];
                    }
                }

                mFillCount--;
            }

            samplecount = len;

            if ((long long)speed.mValue > 0x100) {
                FMOD_UINT64P samplesleft;
                int hi = mResamplePosition.mHi - mOverflowLength;

                hi /= (int)mResampleBlockLength;
                hi++;
                hi *= (int)mResampleBlockLength;
                hi += mOverflowLength;
                samplesleft.mHi = hi;
                samplesleft.mLo = 0;
                samplesleft.mValue -= mResamplePosition.mValue;

                {
                    unsigned long long remainder = samplesleft.mValue % speed.mValue;

                    samplesleft.mValue /= speed.mValue;
                    if (remainder) {
                        samplesleft.mValue++;
                    }
                }

                if (samplesleft.mValue <= (unsigned int)len) {
                    finished = 1;
                    samplecount = samplesleft.mLo;
                }
            }

            if (speed.mHi == 1 && speed.mLo == 0) {
                memcpy(destptr + (offset * mResampleChannels), (float *)mResampleBuffer + (mResamplePosition.mHi * mResampleChannels), samplecount * sizeof(float) * mResampleChannels);
                mResamplePosition.mValue += speed.mValue * (long long)samplecount;
            } else {
                switch (mSystem->mResampleMethod) {
                case FMOD_DSP_RESAMPLER_NOINTERP:
                    FMOD_Resampler_NoInterp(destptr + (offset * mResampleChannels), samplecount, mResampleBuffer, FMOD_SOUND_FORMAT_PCMFLOAT, &mResamplePosition, &speed, mResampleChannels);
                    break;
                case FMOD_DSP_RESAMPLER_LINEAR:
                    FMOD_Resampler_Linear(destptr + (offset * mResampleChannels), samplecount, mResampleBuffer, FMOD_SOUND_FORMAT_PCMFLOAT, &mResamplePosition, &speed, mResampleChannels);
                    break;
                case FMOD_DSP_RESAMPLER_CUBIC:
                    FMOD_Resampler_Cubic(destptr + (offset * mResampleChannels), samplecount, mResampleBuffer, FMOD_SOUND_FORMAT_PCMFLOAT, &mResamplePosition, &speed, mResampleChannels);
                    break;
                case FMOD_DSP_RESAMPLER_SPLINE:
                    FMOD_Resampler_Spline(destptr + (offset * mResampleChannels), samplecount, mResampleBuffer, FMOD_SOUND_FORMAT_PCMFLOAT, &mResamplePosition, &speed, mResampleChannels);
                    break;
                default:
                    FMOD_Resampler_Linear(destptr + (offset * mResampleChannels), samplecount, mResampleBuffer, FMOD_SOUND_FORMAT_PCMFLOAT, &mResamplePosition, &speed, mResampleChannels);
                    break;
                }
            }

            if (mResamplePosition.mHi >= mResampleBufferLength + mOverflowLength) {
                mResamplePosition.mHi -= mResampleBufferLength;
            }

            len -= samplecount;
            offset += samplecount;
            mFlags &= ~FMOD_DSP_FLAG_SILENT;

            if (finished == 2) {
                mFlags |= FMOD_DSP_FLAG_FINISHED;
                break;
            } else if (finished == 1) {
                mFillCount++;
            }
        } while (len > 0);

        *outbuffer = destptr;
        *outchannels = mResampleChannels;
    } else {
        *outbuffer = mBuffer;
        *outchannels = mResampleChannels;
        mFlags &= ~FMOD_DSP_FLAG_SILENT;
    }

    return result;
}

FMOD_RESULT DSPResamplerMultiInput::addInput(DSPI *target) {
    FMOD_RESULT result;

    result = DSPI::addInput(target);
    if (result != FMOD_OK) {
        return result;
    }

    mResampleBufferPos = 0;
    mFillCount = 2;
    mPosition.mValue = 0;
    mResamplePosition.mValue = 0;

    return FMOD_OK;
}

}  // namespace FMOD
