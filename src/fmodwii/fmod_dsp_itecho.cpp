#pragma legacy_struct_alignment on

#include "fmod_dsp_itecho.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_itecho.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspitecho;

FMOD_DSP_PARAMETERDESC dspitecho_param[5] = {
    {0.0f, 100.0f, 50.0f, "WetDryMix", "", "Ratio of wet (processed) signal to dry (unprocessed) signal. Must be in the range from 0.0 through 100.0 (all wet). The default value is 50."},
    {0.0f, 100.0f, 50.0f, "Feedback", "%", "Percentage of output fed back into input, in the range from 0.0 through 100.0. The default value is 50."},
    {1.0f, 2000.0f, 500.0f, "LeftDelay", "ms", "Delay for left channel, in milliseconds, in the range from 1.0 through 2000.0. The default value is 500 ms."},
    {1.0f, 2000.0f, 500.0f, "RightDelay", "ms", "Delay for right channel, in milliseconds, in the range from 1.0 through 2000.0. The default value is 500 ms."},
    {0.0f, 1.0f, 0.0f, "PanDelay", "", "Value that specifies whether to swap left and right delays with each successive echo. The default value is zero, meaning no swap. Possible values are defined as 0.0 (equivalent to FALSE) and 1.0 (equivalent to TRUE)."},
};

FMOD_DSP_DESCRIPTION_EX *DSPITEcho::getDescriptionEx() {
    memset(&dspitecho, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspitecho.name, "FMOD IT Echo");
    dspitecho.version = 0x00010100;
    dspitecho.create = DSPITEcho::createCallback;
    dspitecho.release = DSPITEcho::releaseCallback;
    dspitecho.reset = DSPITEcho::resetCallback;
    dspitecho.read = DSPITEcho::readCallback;
    dspitecho.numparameters = sizeof(dspitecho_param) / sizeof(dspitecho_param[0]);
    dspitecho.paramdesc = dspitecho_param;
    dspitecho.setparameter = DSPITEcho::setParameterCallback;
    dspitecho.getparameter = DSPITEcho::getParameterCallback;

    dspitecho.mType = FMOD_DSP_TYPE_ITECHO;
    dspitecho.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspitecho.mSize = sizeof(DSPITEcho);

    return &dspitecho;
}

FMOD_RESULT DSPITEcho::createInternal() {
    int count;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPITEcho::releaseInternal() {
    int count;

    for (count = 0; count < 2; count++) {
        if (mEchoBuffer[count]) {
            FMOD_Memory_Free(mEchoBuffer[count], 150);
            mEchoBuffer[count] = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPITEcho::resetInternal() {
    mEchoPosition[0] = 0;
    mEchoPosition[1] = 0;

    if (mEchoBuffer[0]) {
        memset(mEchoBuffer[0], 0, mEchoBufferLengthBytes[0]);
    }

    if (mEchoBuffer[1]) {
        memset(mEchoBuffer[1], 0, mEchoBufferLengthBytes[1]);
    }

    return FMOD_OK;
}

FMOD_RESULT DSPITEcho::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    int channel;

    if (inchannels > 2) {
        memcpy(outbuffer, inbuffer, inchannels * length * sizeof(float));
    }

    for (channel = 0; channel < inchannels && channel < 2; channel++) {
        unsigned int samples = length;
        float *out, *in;

        in = inbuffer + channel;
        out = outbuffer + channel;

        while (samples) {
            float *echo;
            unsigned int len, count;

            echo = mEchoBuffer[channel] + mEchoPosition[channel];

            len = samples;
            if (mEchoPosition[channel] + samples > mEchoLength[channel]) {
                len = mEchoLength[channel] - mEchoPosition[channel];
            }

            for (count = 0; count < len; count++) {
                float val = *in;

                *out = (val * (1.0f - mWetDryMix)) + (*echo * mWetDryMix);
                *echo = val + (*echo * mFeedback);

                in += inchannels;
                out += inchannels;
                echo++;
            }

            mEchoPosition[channel] += len;
            if (mEchoPosition[channel] >= mEchoLength[channel]) {
                mEchoPosition[channel] = 0;
            }

            samples -= len;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPITEcho::setParameterInternal(int index, float value) {
    FMOD_RESULT result;
    int count;
    bool reset = false;
    float olddelay[2];

    olddelay[0] = mDelay[0];
    olddelay[1] = mDelay[1];

    result = mSystem->getSoftwareFormat(&mOutputRate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mSystem->lockDSP();

    switch (index) {
        case 0:
            mWetDryMix = value / 100.0f;
            break;
        case 1:
            mFeedback = value / 100.0f;
            break;
        case 2:
            mDelay[0] = value;
            break;
        case 3:
            mDelay[1] = value;
            break;
        case 4:
            mPanDelay = value < 0.5f ? false : true;
            break;
    }

    for (count = 0; count < 2; count++) {
        if (mDelay[count] != olddelay[count] || !mEchoBuffer[count]) {
            mEchoLength[count] = (int)((float)mOutputRate * mDelay[count]) / 1000;

            if (mEchoBuffer[count]) {
                FMOD_Memory_Free(mEchoBuffer[count], 340);
            }

            mEchoBufferLengthBytes[count] = mEchoLength[count] * sizeof(float);
            mEchoBuffer[count] = (float *)FMOD_Memory_Calloc(mEchoBufferLengthBytes[count], 346);
            if (!mEchoBuffer[count]) {
                mSystem->unlockDSP();
                return FMOD_ERR_MEMORY;
            }

            reset = true;
        }
    }

    if (reset) {
        resetInternal();
    }

    mSystem->unlockDSP();

    return FMOD_OK;
}

FMOD_RESULT DSPITEcho::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mWetDryMix * 100.0f;
            sprintf(valuestr, "%.1f", mWetDryMix * 100.0f);
            break;
        case 1:
            *value = mFeedback * 100.0f;
            sprintf(valuestr, "%.1f", mFeedback * 100.0f);
            break;
        case 2:
            *value = mDelay[0];
            sprintf(valuestr, "%.02f", mDelay[0]);
            break;
        case 3:
            *value = mDelay[1];
            sprintf(valuestr, "%.02f", mDelay[1]);
            break;
        case 4:
            *value = mPanDelay ? 1.0f : 0.0f;
            sprintf(valuestr, "%s", mPanDelay ? "on" : "off");
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPITEcho::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPITEcho *)dsp)->createInternal();
}

FMOD_RESULT DSPITEcho::releaseCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPITEcho *)dsp)->releaseInternal();
}

FMOD_RESULT DSPITEcho::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPITEcho *)dsp)->resetInternal();
}

FMOD_RESULT DSPITEcho::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPITEcho *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPITEcho::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPITEcho *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPITEcho::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPITEcho *)dsp)->getParameterInternal(index, value, valuestr);
}

}
