#pragma legacy_struct_alignment on

#include "fmod_dsp_normalize.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_normalize.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspnormalize;

FMOD_DSP_PARAMETERDESC dspnormalize_param[3] = {
    {0.0f, 20000.0f, 5000.0f, "Fade in time", "seconds", "Time to ramp the silence to full in ms.  0.0 to 20000.0. Default = 5000.0."},
    {0.0f, 1.0f, 0.1f, "Lowest volume", "", "Lower volume range threshold to ignore.  0.0 to 1.0.  Default = 0.1.  Raise higher to stop amplification of very quiet signals."},
    {0.0f, 100000.0f, 20.0f, "Maximum amp", "x", "Maximum amplification allowed.  1.0 to 100000.0.  Default = 20.0.  1.0 = no amplifaction, higher values allow more boost."},
};

FMOD_DSP_DESCRIPTION_EX *DSPNormalize::getDescriptionEx() {
    memset(&dspnormalize, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspnormalize.name, "FMOD Normalize");
    dspnormalize.version = 0x00010100;
    dspnormalize.create = DSPNormalize::createCallback;
    dspnormalize.release = DSPNormalize::releaseCallback;
    dspnormalize.reset = DSPNormalize::resetCallback;
    dspnormalize.read = DSPNormalize::readCallback;
    dspnormalize.numparameters = sizeof(dspnormalize_param) / sizeof(dspnormalize_param[0]);
    dspnormalize.paramdesc = dspnormalize_param;
    dspnormalize.setparameter = DSPNormalize::setParameterCallback;
    dspnormalize.getparameter = DSPNormalize::getParameterCallback;

    dspnormalize.mType = FMOD_DSP_TYPE_NORMALIZE;
    dspnormalize.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspnormalize.mSize = sizeof(DSPNormalize);

    return &dspnormalize;
}

FMOD_RESULT DSPNormalize::createInternal() {
    int count;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    mFade = 1.0f;
    mMax = 1.0f;

    result = mSystem->getSoftwareFormat(&mOutputRate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPNormalize::releaseInternal() {
    return FMOD_OK;
}

FMOD_RESULT DSPNormalize::resetInternal() {
    mFade = 1.0f;
    mMax = 1.0f;

    return FMOD_OK;
}

FMOD_RESULT DSPNormalize::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    unsigned int count;
    unsigned int channel;
    float fadespeed = mFadeSpeed;
    float threshold = mThreshold;
    float maxamp = mMaxAmp;

    for (count = 0; count < length; count++) {
        float amp;

        mMax -= fadespeed;
        if (mMax < threshold) {
            mMax = threshold;
        }

        for (channel = 0; channel < inchannels; channel++) {
            float val = FMOD_FABS(inbuffer[(count * inchannels) + channel]);

            if (val > mMax) {
                mMax = val;
            }
        }

        amp = 1.0f / mMax;
        if (amp > maxamp) {
            amp = maxamp;
        }

        for (channel = 0; channel < inchannels; channel++) {
            outbuffer[(count * inchannels) + channel] = inbuffer[(count * inchannels) + channel] * amp;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPNormalize::setParameterInternal(int index, float value) {
    switch (index) {
        case 0:
            mFadeTime = value;
            break;
        case 1:
            mThreshold = value;
            break;
        case 2:
            mMaxAmp = value;
            break;
    }

    if (mFadeTime) {
        mFadeSpeed = 1.0f / (mFadeTime * (float)mOutputRate / 1000.0f);
    } else {
        mFadeSpeed = 1.0f;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPNormalize::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mFadeTime;
            sprintf(valuestr, "%.02f", mFadeTime);
            break;
        case 1:
            *value = mThreshold;
            sprintf(valuestr, "%.02f", mThreshold);
            break;
        case 2:
            *value = mMaxAmp;
            sprintf(valuestr, "%.02f", mMaxAmp);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPNormalize::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPNormalize *)dsp)->createInternal();
}

FMOD_RESULT DSPNormalize::releaseCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPNormalize *)dsp)->releaseInternal();
}

FMOD_RESULT DSPNormalize::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPNormalize *)dsp)->resetInternal();
}

FMOD_RESULT DSPNormalize::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPNormalize *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPNormalize::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPNormalize *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPNormalize::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPNormalize *)dsp)->getParameterInternal(index, value, valuestr);
}

}
