#pragma legacy_struct_alignment on

#include "fmod_dsp_lowpass.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_lowpass.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dsplowpass;

FMOD_DSP_PARAMETERDESC dsplowpass_param[2] = {
    {10.0f, 22000.0f, 5000.0f, "Cutoff freq", "hz", "Lowpass cutoff frequency in hz.   1.0 to output 22000.0.  Default = 5000.0."},
    {1.0f, 10.0f, 1.0f, "Resonance", "", "Lowpass resonance Q value. 1.0 to 10.0.  Default = 1.0."},
};

FMOD_DSP_DESCRIPTION_EX *DSPLowPass::getDescriptionEx() {
    memset(&dsplowpass, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dsplowpass.name, "FMOD Lowpass");
    dsplowpass.version = 0x00010100;
    dsplowpass.create = DSPLowPass::createCallback;
    dsplowpass.read = DSPLowPass::readCallback;
    dsplowpass.numparameters = sizeof(dsplowpass_param) / sizeof(dsplowpass_param[0]);
    dsplowpass.paramdesc = dsplowpass_param;
    dsplowpass.setparameter = DSPLowPass::setParameterCallback;
    dsplowpass.getparameter = DSPLowPass::getParameterCallback;

    dsplowpass.mType = FMOD_DSP_TYPE_LOWPASS;
    dsplowpass.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dsplowpass.mSize = sizeof(DSPLowPass);

    return &dsplowpass;
}

FMOD_RESULT DSPLowPass::createInternal() {
    int count;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    mProtoCoef[0].a0 = 1.0f;
    mProtoCoef[0].a1 = 0.0f;
    mProtoCoef[0].a2 = 0.0f;
    mProtoCoef[0].b0 = 1.0f;
    mProtoCoef[0].b1 = 0.765367f;
    mProtoCoef[0].b2 = 1.0f;
    mGain[0] = 1.0f;

    mProtoCoef[1].a0 = 1.0f;
    mProtoCoef[1].a1 = 0.0f;
    mProtoCoef[1].a2 = 0.0f;
    mProtoCoef[1].b0 = 1.0f;
    mProtoCoef[1].b1 = 1.847759f;
    mProtoCoef[1].b2 = 1.0f;
    mGain[1] = 1.0f;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    mResonance = mResonanceNew;
    mCutoffHz = mCutoffHzNew;
    updateState(mResonance, mCutoffHz);

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    static float dc = 1e-20f;

    if (mResonance != mResonanceNew || mCutoffHz != mCutoffHzNew) {
        mResonance = mResonanceNew;
        mCutoffHz = mCutoffHzNew;
        updateState(mResonance, mCutoffHz);
    }

    if (inchannels == 1) {
        while (length) {
            float n1;
            float n2;
            float n3;

            n1 = (mCoefficients[0] * (*inbuffer++ + dc)) - (mHistory[0][0] * mCoefficients[1]) - (mHistory[0][1] * mCoefficients[2]);
            n2 = (mHistory[0][0] * mCoefficients[3]) + (mHistory[0][1] * mCoefficients[4]) - (mHistory[0][2] * mCoefficients[5]) - (mHistory[0][3] * mCoefficients[6]);
            n3 = (mHistory[0][2] * mCoefficients[7]) + (mHistory[0][3] * mCoefficients[8]);

            mHistory[0][1] = mHistory[0][0];
            mHistory[0][3] = mHistory[0][2];
            dc = -dc;
            mHistory[0][0] = n1;
            mHistory[0][2] = n1 + n2;
            *outbuffer++ = n3 + (n1 + n2);
            length--;
        }
    } else if (inchannels == 2) {
        while (length) {
            float n1_0, n2_0, n3_0;
            float n1_1, n2_1, n3_1;

            n1_0 = (mCoefficients[0] * (inbuffer[0] + dc)) - (mHistory[0][0] * mCoefficients[1]) - (mHistory[0][1] * mCoefficients[2]);
            n1_1 = (mCoefficients[0] * (inbuffer[1] + dc)) - (mHistory[1][0] * mCoefficients[1]) - (mHistory[1][1] * mCoefficients[2]);

            n2_0 = (mHistory[0][0] * mCoefficients[3]) + (mHistory[0][1] * mCoefficients[4]) - (mHistory[0][2] * mCoefficients[5]) - (mHistory[0][3] * mCoefficients[6]);
            n2_1 = (mHistory[1][0] * mCoefficients[3]) + (mHistory[1][1] * mCoefficients[4]) - (mHistory[1][2] * mCoefficients[5]) - (mHistory[1][3] * mCoefficients[6]);

            n3_0 = (mHistory[0][2] * mCoefficients[7]) + (mHistory[0][3] * mCoefficients[8]);
            n3_1 = (mHistory[1][2] * mCoefficients[7]) + (mHistory[1][3] * mCoefficients[8]);

            dc = -dc;

            mHistory[0][1] = mHistory[0][0];
            mHistory[0][3] = mHistory[0][2];
            mHistory[0][0] = n1_0;
            mHistory[0][2] = n1_0 + n2_0;
            mHistory[1][1] = mHistory[1][0];
            mHistory[1][3] = mHistory[1][2];
            mHistory[1][0] = n1_1;
            mHistory[1][2] = n1_1 + n2_1;

            outbuffer[0] = n3_0 + (n1_0 + n2_0);
            outbuffer[1] = n3_1 + (n1_1 + n2_1);

            inbuffer += 2;
            outbuffer += 2;
            length--;
        }
    } else if (inchannels == 6) {
        while (length) {
            float n1_0, n2_0, n3_0;
            float n1_1, n2_1, n3_1;
            float n1_2, n2_2, n3_2;
            float n1_3, n2_3, n3_3;
            float n1_4, n2_4, n3_4;
            float n1_5, n2_5, n3_5;

            n1_0 = (mCoefficients[0] * (inbuffer[0] + dc)) - (mHistory[0][0] * mCoefficients[1]) - (mHistory[0][1] * mCoefficients[2]);
            n1_1 = (mCoefficients[0] * (inbuffer[1] + dc)) - (mHistory[1][0] * mCoefficients[1]) - (mHistory[1][1] * mCoefficients[2]);
            n1_2 = (mCoefficients[0] * (inbuffer[2] + dc)) - (mHistory[2][0] * mCoefficients[1]) - (mHistory[2][1] * mCoefficients[2]);
            n1_3 = (mCoefficients[0] * (inbuffer[3] + dc)) - (mHistory[3][0] * mCoefficients[1]) - (mHistory[3][1] * mCoefficients[2]);
            n1_4 = (mCoefficients[0] * (inbuffer[4] + dc)) - (mHistory[4][0] * mCoefficients[1]) - (mHistory[4][1] * mCoefficients[2]);
            n1_5 = (mCoefficients[0] * (inbuffer[5] + dc)) - (mHistory[5][0] * mCoefficients[1]) - (mHistory[5][1] * mCoefficients[2]);

            n2_0 = (mHistory[0][0] * mCoefficients[3]) + (mHistory[0][1] * mCoefficients[4]) - (mHistory[0][2] * mCoefficients[5]) - (mHistory[0][3] * mCoefficients[6]);
            n2_1 = (mHistory[1][0] * mCoefficients[3]) + (mHistory[1][1] * mCoefficients[4]) - (mHistory[1][2] * mCoefficients[5]) - (mHistory[1][3] * mCoefficients[6]);
            n2_2 = (mHistory[2][0] * mCoefficients[3]) + (mHistory[2][1] * mCoefficients[4]) - (mHistory[2][2] * mCoefficients[5]) - (mHistory[2][3] * mCoefficients[6]);
            n2_3 = (mHistory[3][0] * mCoefficients[3]) + (mHistory[3][1] * mCoefficients[4]) - (mHistory[3][2] * mCoefficients[5]) - (mHistory[3][3] * mCoefficients[6]);
            n2_4 = (mHistory[4][0] * mCoefficients[3]) + (mHistory[4][1] * mCoefficients[4]) - (mHistory[4][2] * mCoefficients[5]) - (mHistory[4][3] * mCoefficients[6]);
            n2_5 = (mHistory[5][0] * mCoefficients[3]) + (mHistory[5][1] * mCoefficients[4]) - (mHistory[5][2] * mCoefficients[5]) - (mHistory[5][3] * mCoefficients[6]);

            n3_0 = (mHistory[0][2] * mCoefficients[7]) + (mHistory[0][3] * mCoefficients[8]);
            n3_1 = (mHistory[1][2] * mCoefficients[7]) + (mHistory[1][3] * mCoefficients[8]);
            n3_2 = (mHistory[2][2] * mCoefficients[7]) + (mHistory[2][3] * mCoefficients[8]);
            n3_3 = (mHistory[3][2] * mCoefficients[7]) + (mHistory[3][3] * mCoefficients[8]);
            n3_4 = (mHistory[4][2] * mCoefficients[7]) + (mHistory[4][3] * mCoefficients[8]);
            n3_5 = (mHistory[5][2] * mCoefficients[7]) + (mHistory[5][3] * mCoefficients[8]);

            dc = -dc;
            inbuffer += 6;
            outbuffer += 6;

            mHistory[0][1] = mHistory[0][0];
            mHistory[0][3] = mHistory[0][2];
            mHistory[0][0] = n1_0;
            mHistory[0][2] = n1_0 + n2_0;
            mHistory[1][1] = mHistory[1][0];
            mHistory[1][3] = mHistory[1][2];
            mHistory[1][0] = n1_1;
            mHistory[1][2] = n1_1 + n2_1;
            mHistory[2][1] = mHistory[2][0];
            mHistory[2][3] = mHistory[2][2];
            mHistory[2][0] = n1_2;
            mHistory[2][2] = n1_2 + n2_2;
            mHistory[3][1] = mHistory[3][0];
            mHistory[3][3] = mHistory[3][2];
            mHistory[3][0] = n1_3;
            mHistory[3][2] = n1_3 + n2_3;
            mHistory[4][1] = mHistory[4][0];
            mHistory[4][3] = mHistory[4][2];
            mHistory[4][0] = n1_4;
            mHistory[4][2] = n1_4 + n2_4;
            mHistory[5][1] = mHistory[5][0];
            mHistory[5][3] = mHistory[5][2];
            mHistory[5][0] = n1_5;
            mHistory[5][2] = n1_5 + n2_5;

            outbuffer[-6] = n3_0 + (n1_0 + n2_0);
            outbuffer[-5] = n3_1 + (n1_1 + n2_1);
            outbuffer[-4] = n3_2 + (n1_2 + n2_2);
            outbuffer[-3] = n3_3 + (n1_3 + n2_3);
            outbuffer[-2] = n3_4 + (n1_4 + n2_4);
            outbuffer[-1] = n3_5 + (n1_5 + n2_5);

            length--;
        }
    } else {
        unsigned int count;

        for (count = 0; count < length; count++) {
            int channel;

            for (channel = 0; channel < inchannels; channel++) {
                outbuffer[(count * inchannels) + channel] = filter(inbuffer[(count * inchannels) + channel], channel);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass::prewarp(float *a0, float *a1, float *a2, float fc, float fs) {
    float wp, pi;

    pi = 4.0f * FMOD_ATAN(1.0f);
    wp = 2.0f * fs * FMOD_TAN(pi * fc / fs);

    *a2 = *a2 / (wp * wp);
    *a1 = *a1 / wp;

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass::bilinear(float a0, float a1, float a2, float b0, float b1, float b2, float *k, float fs, float *coef) {
    float ad, bd;

    ad = 4.0f * a2 * fs * fs + 2.0f * a1 * fs + a0;
    bd = 4.0f * b2 * fs * fs + 2.0f * b1 * fs + b0;

    *k *= ad / bd;

    *coef++ = (2.0f * b0 - 8.0f * b2 * fs * fs) / bd;
    *coef++ = (4.0f * b2 * fs * fs - 2.0f * b1 * fs + b0) / bd;

    *coef++ = (2.0f * a0 - 8.0f * a2 * fs * fs) / ad;
    *coef = (4.0f * a2 * fs * fs - 2.0f * a1 * fs + a0) / ad;

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass::setParameterInternal(int index, float value) {
    if (index == 0) {
        mCutoffHzNew = value;
    } else if (index == 1) {
        mResonanceNew = value;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass::getParameterInternal(int index, float *value, char *valuestr) {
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

FMOD_RESULT DSPLowPass::updateState(float resonance, float cutoff) {
    FMOD_RESULT result;
    int outputrate;

    result = mSystem->getSoftwareFormat(&outputrate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (resonance >= 1.0f) {
        int count;
        float *coef;
        float fs = (float)outputrate;
        float k = 1.0f;
        float gain[2];

        gain[0] = 1.0f;
        gain[1] = 1.0f;

        coef = &mCoefficients[1];

        for (count = 0; count < 2; count++) {
            int channel;
            float a0, a1, a2, b0, b1, b2;

            a0 = mProtoCoef[count].a0;
            a1 = mProtoCoef[count].a1;
            a2 = mProtoCoef[count].a2;
            b0 = mProtoCoef[count].b0;
            b1 = mProtoCoef[count].b1 / resonance;
            b2 = mProtoCoef[count].b2;

            prewarp(&a0, &a1, &a2, cutoff, fs);
            prewarp(&b0, &b1, &b2, cutoff, fs);
            bilinear(a0, a1, a2, b0, b1, b2, &gain[count], fs, coef);

            if (mGain[count] != 0.0f) {
                for (channel = 0; channel < 16; channel++) {
                    mHistory[channel][count] *= gain[count] / mGain[count];
                }
            }

            mGain[count] = gain[count];
            k *= gain[count];
            coef += 4;
        }

        mCoefficients[0] = k;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPLowPass *)dsp)->createInternal();
}

FMOD_RESULT DSPLowPass::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPLowPass *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPLowPass::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPLowPass *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPLowPass::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPLowPass *)dsp)->getParameterInternal(index, value, valuestr);
}

}
