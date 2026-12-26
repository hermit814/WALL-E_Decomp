#pragma legacy_struct_alignment on

#include "fmod_dsp_compressor.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_compressor.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspcompressor;

FMOD_DSP_PARAMETERDESC dspcompressor_param[4] = {
    {-60.0f, 0.0f, 0.0f, "Threshold", "dB", "Compressor threshold [-60dB, 0dB]  Default = 0dB."},
    {10.0f, 200.0f, 50.0f, "Attack", "ms", "Compressor attack time. [10ms,200ms]  Default = 50ms."},
    {20.0f, 1000.0f, 50.0f, "Release", "ms", "Compressor release time. [10ms,1000ms]  Default = 50ms."},
    {0.0f, 30.0f, 0.0f, "Make up gain", "dB", "Compressor make up gain [0dB, 30dB]  Default = 0dB."},
};

FMOD_DSP_DESCRIPTION_EX *DSPCompressor::getDescriptionEx() {
    memset(&dspcompressor, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspcompressor.name, "FMOD Compressor");
    dspcompressor.version = 0x00010100;
    dspcompressor.create = DSPCompressor::createCallback;
    dspcompressor.read = DSPCompressor::readCallback;
    dspcompressor.numparameters = sizeof(dspcompressor_param) / sizeof(dspcompressor_param[0]);
    dspcompressor.paramdesc = dspcompressor_param;
    dspcompressor.setparameter = DSPCompressor::setParameterCallback;
    dspcompressor.getparameter = DSPCompressor::getParameterCallback;

    dspcompressor.mType = FMOD_DSP_TYPE_COMPRESSOR;
    dspcompressor.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspcompressor.mSize = sizeof(DSPCompressor);

    return &dspcompressor;
}

FMOD_RESULT DSPCompressor::createInternal() {
    int count;

    gGlobal = mGlobal;

    for (count = 0; count < mDescription.numparameters; count++) {
        setParameter(count, mDescription.paramdesc[count].defaultval);
    }

    for (count = 0; count < 16; count++) {
        mPeak[count] = 0.0f;
    }

    mGain = 1.0f;

    return FMOD_OK;
}

FMOD_RESULT DSPCompressor::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    unsigned int count;
    float decay = mDecay;
    float threshold = mThresholdLinear;
    float attack = mAttackCoeff;
    float release = mReleaseCoeff;
    float gain = mGainLinear;

    for (count = 0; count < length; count++) {
        int channel;
        float max = 0.0f;
        float ratio;
        float *in = &inbuffer[count * inchannels];
        float *out = &outbuffer[count * inchannels];

        for (channel = 0; channel < inchannels; channel++) {
            float *peak = &mPeak[channel];
            float val = in[channel] < 0.0f ? -in[channel] : in[channel];

            *peak -= decay;
            if (val > *peak) {
                *peak = val;
            }

            if (*peak > max) {
                max = *peak;
            }
        }

        ratio = max / threshold;
        if (ratio > 1.0f) {
            mGain = attack * (mGain - ratio) + ratio;
        } else {
            mGain = release * (mGain - ratio) + ratio;
        }

        if (mGain > 1.0f) {
            for (channel = 0; channel < inchannels; channel++) {
                out[channel] = in[channel] * gain / mGain;
            }
        } else {
            for (channel = 0; channel < inchannels; channel++) {
                out[channel] = in[channel] * gain;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPCompressor::setParameterInternal(int index, float value) {
    FMOD_RESULT result;
    int rate;

    result = mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mDecay = 10.0f / (float)rate;

    switch (index) {
        case 0:
            mThreshold = value;
            mThresholdLinear = FMOD_POW(10.0f, mThreshold / 20.0f);
            break;
        case 1:
            mAttack = value;
            mAttackCoeff = FMOD_EXP(-1000.0f / (mAttack * (float)rate));
            break;
        case 2:
            mRelease = value;
            mReleaseCoeff = FMOD_EXP(-1000.0f / (mRelease * (float)rate));
            break;
        case 3:
            mGainMakeup = value;
            mGainLinear = FMOD_POW(10.0f, mGainMakeup / 20.0f);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPCompressor::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mThreshold;
            sprintf(valuestr, "%.02f", mThreshold);
            break;
        case 1:
            *value = mAttack;
            sprintf(valuestr, "%.02f", mAttack);
            break;
        case 2:
            *value = mRelease;
            sprintf(valuestr, "%.02f", mRelease);
            break;
        case 3:
            *value = mGainMakeup;
            sprintf(valuestr, "%.02f", mGainMakeup);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPCompressor::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPCompressor *)dsp)->createInternal();
}

FMOD_RESULT DSPCompressor::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPCompressor *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPCompressor::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPCompressor *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPCompressor::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPCompressor *)dsp)->getParameterInternal(index, value, valuestr);
}

}
