#pragma legacy_struct_alignment on

#include "fmod_dsp_echo.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_echo.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspecho;

FMOD_DSP_PARAMETERDESC dspecho_param[5] = {
    {1.0f, 5000.0f, 500.0f, "Delay", "ms", "Echo delay in ms.  10  to 5000.  Default = 500."},
    {0.0f, 1.0f, 0.5f, "Decay", "%", "Echo decay per delay.  0 to 1.  1.0 = No decay, 0.0 = total decay.  Default = 0.5."},
    {0.0f, 16.0f, 0.0f, "Max channels", "channels", "Maximum channels supported.  0 to 16.  0 = same as fmod's default output polyphony, 1 = mono, 2 = stereo etc.  Default = 0.  It is suggested to leave at 0!"},
    {0.0f, 1.0f, 1.0f, "Drymix", "%", "Volume of original signal to pass to output.  0.0 to 1.0. Default = 1.0."},
    {0.0f, 1.0f, 1.0f, "Wetmix", "%", "Volume of echo delay signal to pass to output.  0.0 to 1.0. Default = 1.0."},
};

FMOD_DSP_DESCRIPTION_EX *DSPEcho::getDescriptionEx() {
    memset(&dspecho, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspecho.name, "FMOD Echo");
    dspecho.version = 0x00010100;
    dspecho.create = DSPEcho::createCallback;
    dspecho.release = DSPEcho::releaseCallback;
    dspecho.reset = DSPEcho::resetCallback;
    dspecho.read = DSPEcho::readCallback;
    dspecho.numparameters = sizeof(dspecho_param) / sizeof(dspecho_param[0]);
    dspecho.paramdesc = dspecho_param;
    dspecho.setparameter = DSPEcho::setParameterCallback;
    dspecho.getparameter = DSPEcho::getParameterCallback;

    dspecho.mType = FMOD_DSP_TYPE_ECHO;
    dspecho.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspecho.mSize = sizeof(DSPEcho);

    return &dspecho;
}

FMOD_RESULT DSPEcho::createInternal() {
    int count;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    mChannels = 0;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPEcho::releaseInternal() {
    if (mEchoBuffer) {
        FMOD_Memory_Free(mEchoBuffer, 148);
        mEchoBuffer = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPEcho::resetInternal() {
    mEchoPosition = 0;

    if (mEchoBuffer) {
        memset(mEchoBuffer, 0, mEchoBufferLengthBytes);
    }

    return FMOD_OK;
}

FMOD_RESULT DSPEcho::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    if (inchannels > mChannels || !mEchoBuffer) {
        memcpy(outbuffer, inbuffer, length * outchannels * sizeof(float));
        return FMOD_OK;
    }

    if (inchannels == 1) {
        while (length) {
            unsigned int samples, count;
            float *echo;

            echo = mEchoBuffer + mEchoPosition;

            samples = length;
            if (mEchoPosition + length > mEchoLength) {
                samples = mEchoLength - mEchoPosition;
            }

            for (count = 0; count < samples; count++) {
                float in = *inbuffer++;

                *outbuffer++ = (in * mDryMix) + (*echo * mWetMix);
                *echo = in + (*echo * mDecayRatio);
                echo++;
            }

            mEchoPosition += samples;
            if (mEchoPosition >= mEchoLength) {
                mEchoPosition = 0;
            }

            length -= samples;
        }
    } else if (inchannels == 2) {
        while (length) {
            unsigned int samples, count;
            float *echo;

            echo = mEchoBuffer + (mEchoPosition * 2);

            samples = length;
            if (mEchoPosition + length > mEchoLength) {
                samples = mEchoLength - mEchoPosition;
            }

            for (count = 0; count < samples; count++) {
                float inl = inbuffer[0];
                float inr = inbuffer[1];

                inbuffer += 2;

                outbuffer[0] = (inl * mDryMix) + (echo[0] * mWetMix);
                outbuffer[1] = (inr * mDryMix) + (echo[1] * mWetMix);
                outbuffer += 2;

                echo[0] = inl + (echo[0] * mDecayRatio);
                echo[1] = inr + (echo[1] * mDecayRatio);
                echo += 2;
            }

            mEchoPosition += samples;
            if (mEchoPosition >= mEchoLength) {
                mEchoPosition = 0;
            }

            length -= samples;
        }
    } else {
        while (length) {
            unsigned int samples, count;
            float *echo;

            echo = mEchoBuffer + (mEchoPosition * inchannels);

            samples = length;
            if (mEchoPosition + length > mEchoLength) {
                samples = mEchoLength - mEchoPosition;
            }

            for (count = 0; count < samples; count++) {
                int channel;

                for (channel = 0; channel < inchannels; channel++) {
                    float in = inbuffer[channel];

                    outbuffer[channel] = (in * mDryMix) + (echo[channel] * mWetMix);
                    echo[channel] = in + (echo[channel] * mDecayRatio);
                }

                inbuffer += inchannels;
                outbuffer += inchannels;
                echo += inchannels;
            }

            mEchoPosition += samples;
            if (mEchoPosition >= mEchoLength) {
                mEchoPosition = 0;
            }

            length -= samples;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPEcho::setParameterInternal(int index, float value) {
    FMOD_RESULT result;
    float olddelay = mDelay;
    int oldchannels = mChannels;

    result = mSystem->getSoftwareFormat(&mOutputRate, 0, &mChannels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mSystem->lockDSP();

    switch (index) {
        case 0:
            mDelay = value;
            break;
        case 1:
            mDecayRatio = value;
            break;
        case 2:
            mMaxChannels = (int)value;
            if (mMaxChannels) {
                mChannels = mMaxChannels;
            }
            break;
        case 3:
            mDryMix = value;
            break;
        case 4:
            mWetMix = value;
            break;
    }

    if (mDelay != olddelay || mChannels != oldchannels || !mEchoBuffer) {
        mEchoLength = (int)((float)mOutputRate * mDelay) / 1000;

        if (mEchoBuffer) {
            FMOD_Memory_Free(mEchoBuffer, 420);
        }

        mEchoBufferLengthBytes = mEchoLength * mChannels * sizeof(float);
        mEchoBuffer = (float *)FMOD_Memory_Calloc(mEchoBufferLengthBytes, 427);
        if (!mEchoBuffer) {
            mSystem->unlockDSP();
            return FMOD_ERR_MEMORY;
        }

        resetInternal();
    }

    mSystem->unlockDSP();

    return FMOD_OK;
}

FMOD_RESULT DSPEcho::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mDelay;
            sprintf(valuestr, "%.02f", mDelay);
            break;
        case 1:
            *value = mDecayRatio;
            sprintf(valuestr, "%.1f", mDecayRatio * 100.0f);
            break;
        case 2:
            *value = (float)mMaxChannels;
            sprintf(valuestr, "%d", mMaxChannels);
            break;
        case 3:
            *value = mDryMix;
            sprintf(valuestr, "%.1f", mDryMix * 100.0f);
            break;
        case 4:
            *value = mWetMix;
            sprintf(valuestr, "%.1f", mWetMix * 100.0f);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPEcho::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPEcho *)dsp)->createInternal();
}

FMOD_RESULT DSPEcho::releaseCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPEcho *)dsp)->releaseInternal();
}

FMOD_RESULT DSPEcho::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPEcho *)dsp)->resetInternal();
}

FMOD_RESULT DSPEcho::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPEcho *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPEcho::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPEcho *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPEcho::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPEcho *)dsp)->getParameterInternal(index, value, valuestr);
}

}
