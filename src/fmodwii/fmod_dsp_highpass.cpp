#pragma legacy_struct_alignment on

#include "fmod_dsp_highpass.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_highpass.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dsphighpass;

FMOD_DSP_PARAMETERDESC dsphighpass_param[2] = {
    {1.0f, 22000.0f, 5000.0f, "Cutoff freq", "hz", "Highpass cutoff frequency in hz.   10.0 to 22000.0.  Default = 5000.0."},
    {1.0f, 10.0f, 1.0f, "Resonance", "", "Highpass resonance Q value. 1.0 to 10.0.  Default = 1.0."},
};

FMOD_DSP_DESCRIPTION_EX *DSPHighPass::getDescriptionEx() {
    memset(&dsphighpass, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dsphighpass.name, "FMOD Highpass");
    dsphighpass.version = 0x00010100;
    dsphighpass.create = DSPHighPass::createCallback;
    dsphighpass.reset = DSPHighPass::resetCallback;
    dsphighpass.read = DSPHighPass::readCallback;
    dsphighpass.numparameters = sizeof(dsphighpass_param) / sizeof(dsphighpass_param[0]);
    dsphighpass.paramdesc = dsphighpass_param;
    dsphighpass.setparameter = DSPHighPass::setParameterCallback;
    dsphighpass.getparameter = DSPHighPass::getParameterCallback;

    dsphighpass.mType = FMOD_DSP_TYPE_HIGHPASS;
    dsphighpass.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dsphighpass.mSize = sizeof(DSPHighPass);

    return &dsphighpass;
}

FMOD_RESULT DSPHighPass::createInternal() {
    int count;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    resetInternal();

    mResonance = mResonanceNew;
    mCutoffHz = mCutoffHzNew;
    updateCoefficients(mResonance, mCutoffHz);

    return FMOD_OK;
}

FMOD_RESULT DSPHighPass::resetInternal() {
    int count;

    for (count = 0; count < 16; count++) {
        mInputHistory1[count] = mInputHistory2[count] = 0.0f;
        mOutputHistory1[count] = mOutputHistory2[count] = 0.0f;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPHighPass::updateCoefficients(float resonance, float cutoff) {
    int rate;
    float omega;

    mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);

    omega = 2.0f * FMOD_PI * cutoff / (float)rate;

    mCoefB0 = (1.0f + FMOD_COS(omega)) / 2.0f;
    mCoefB1 = -(1.0f + FMOD_COS(omega));
    mCoefB2 = (1.0f + FMOD_COS(omega)) / 2.0f;
    mCoefA0 = 1.0f + (FMOD_SIN(omega) / (2.0f * resonance));
    mCoefA1 = -2.0f * FMOD_COS(omega);
    mCoefA2 = 1.0f - (FMOD_SIN(omega) / (2.0f * resonance));

    return FMOD_OK;
}

FMOD_RESULT DSPHighPass::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    static float dc = 1e-20f;
    unsigned int count;
    int channel;
    float in, out;

    if (mResonance != mResonanceNew || mCutoffHz != mCutoffHzNew) {
        float diff = mCutoffHz - mCutoffHzNew;

        mResonance = mResonanceNew;
        mCutoffHz = mCutoffHzNew;
        updateCoefficients(mResonance, mCutoffHz);

        if (FMOD_FABS(diff) >= 1000.0f) {
            resetInternal();
        }
    }

    if (mCutoffHz < 2.0f) {
        memcpy(outbuffer, inbuffer, inchannels * (length * sizeof(float)));
        return FMOD_OK;
    }

    if (mCutoffHz == 22000.0f) {
        memset(outbuffer, 0, inchannels * (length * sizeof(float)));

        for (channel = 0; channel < inchannels; channel++) {
            mInputHistory1[channel] = mInputHistory2[channel] = 0.0f;
            mOutputHistory1[channel] = mOutputHistory2[channel] = 0.0f;
        }

        return FMOD_OK;
    }

    if (inchannels == 1) {
        for (count = 0; count < length; count++) {
            in = dc + inbuffer[count];
            out = ((mCoefB0 * in) + (mCoefB1 * mInputHistory1[0]) + (mCoefB2 * mInputHistory2[0]) - (mCoefA1 * mOutputHistory1[0]) - (mCoefA2 * mOutputHistory2[0])) / mCoefA0;

            mInputHistory2[0] = mInputHistory1[0];
            mInputHistory1[0] = in;
            mOutputHistory2[0] = mOutputHistory1[0];
            mOutputHistory1[0] = out;

            outbuffer[count] = out;

            dc = -dc;
        }
    } else if (inchannels == 2) {
        for (count = 0; count < length; count++) {
            float in1, in2, out1, out2;

            in1 = dc + inbuffer[(count * 2) + 0];
            in2 = dc + inbuffer[(count * 2) + 1];

            out1 = ((mCoefB0 * in1) + (mCoefB1 * mInputHistory1[0]) + (mCoefB2 * mInputHistory2[0]) - (mCoefA1 * mOutputHistory1[0]) - (mCoefA2 * mOutputHistory2[0])) / mCoefA0;
            out2 = ((mCoefB0 * in2) + (mCoefB1 * mInputHistory1[1]) + (mCoefB2 * mInputHistory2[1]) - (mCoefA1 * mOutputHistory1[1]) - (mCoefA2 * mOutputHistory2[1])) / mCoefA0;

            mInputHistory2[0] = mInputHistory1[0];
            mInputHistory1[0] = in1;
            mInputHistory2[1] = mInputHistory1[1];
            mInputHistory1[1] = in2;

            mOutputHistory2[0] = mOutputHistory1[0];
            mOutputHistory1[0] = out1;
            mOutputHistory2[1] = mOutputHistory1[1];
            mOutputHistory1[1] = out2;

            outbuffer[(count * 2) + 0] = out1;
            outbuffer[(count * 2) + 1] = out2;

            dc = -dc;
        }
    } else {
        for (count = 0; count < length; count++) {
            for (channel = 0; channel < inchannels; channel++) {
                in = dc + inbuffer[(count * inchannels) + channel];
                out = ((mCoefB0 * in) + (mCoefB1 * mInputHistory1[channel]) + (mCoefB2 * mInputHistory2[channel]) - (mCoefA1 * mOutputHistory1[channel]) - (mCoefA2 * mOutputHistory2[channel])) / mCoefA0;

                mInputHistory2[channel] = mInputHistory1[channel];
                mInputHistory1[channel] = in;
                mOutputHistory2[channel] = mOutputHistory1[channel];
                mOutputHistory1[channel] = out;

                outbuffer[(count * inchannels) + channel] = out;
            }

            dc = -dc;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPHighPass::setParameterInternal(int index, float value) {
    FMOD_RESULT result;
    int rate;

    result = mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    switch (index) {
        case 0:
            mCutoffHzNew = value;
            if (mCutoffHzNew >= ((float)rate / 2.0f) - 10.0f) {
                mCutoffHzNew = ((float)rate / 2.0f) - 10.0f;
            }
            break;
        case 1:
            mResonanceNew = value;
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPHighPass::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mCutoffHzNew;
            sprintf(valuestr, "%.02f", mCutoffHzNew);
            break;
        case 1:
            *value = mResonanceNew;
            sprintf(valuestr, "%.02f", mResonanceNew);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPHighPass::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPHighPass *)dsp)->createInternal();
}

FMOD_RESULT DSPHighPass::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPHighPass *)dsp)->resetInternal();
}

FMOD_RESULT DSPHighPass::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPHighPass *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPHighPass::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPHighPass *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPHighPass::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPHighPass *)dsp)->getParameterInternal(index, value, valuestr);
}

}
