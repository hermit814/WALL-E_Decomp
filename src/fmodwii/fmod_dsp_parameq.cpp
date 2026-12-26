#pragma legacy_struct_alignment on

#include "fmod_dsp_parameq.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_parameq.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspparameq;

FMOD_DSP_PARAMETERDESC dspparameq_param[3] = {
    {20.0f, 22000.0f, 8000.0f, "Center freq", "hz", "Frequency center.  20.0 to 22000.0.  Default = 8000.0."},
    {0.2f, 5.0f, 1.0f, "Octave range", "octaves", "Octave range around the center frequency to filter.  0.2 to 5.0.  Default = 1.0."},
    {0.05f, 3.0f, 1.0f, "Frequency gain", "", "Frequency Gain.  0.05 to 3.0.  Default = 1.0."},
};

FMOD_DSP_DESCRIPTION_EX *DSPParamEq::getDescriptionEx() {
    memset(&dspparameq, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspparameq.name, "FMOD ParamEQ");
    dspparameq.version = 0x00010100;
    dspparameq.create = DSPParamEq::createCallback;
    dspparameq.reset = DSPParamEq::resetCallback;
    dspparameq.read = DSPParamEq::readCallback;
    dspparameq.numparameters = sizeof(dspparameq_param) / sizeof(dspparameq_param[0]);
    dspparameq.paramdesc = dspparameq_param;
    dspparameq.setparameter = DSPParamEq::setParameterCallback;
    dspparameq.getparameter = DSPParamEq::getParameterCallback;

    dspparameq.mType = FMOD_DSP_TYPE_PARAMEQ;
    dspparameq.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspparameq.mSize = sizeof(DSPParamEq);

    return &dspparameq;
}

FMOD_RESULT DSPParamEq::createInternal() {
    int count;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    mBandwidth = 0.2f;
    mGain = 1.0f;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    resetInternal();

    mCenter = mCenterNew;
    mBandwidth = mBandwidthNew;
    mGain = mGainNew;
    updateCoefficients(mCenter, mBandwidth, mGain);

    return FMOD_OK;
}

FMOD_RESULT DSPParamEq::resetInternal() {
    int count;

    for (count = 0; count < 16; count++) {
        mInputHistory[count][0] = mInputHistory[count][1] = 0.0f;
        mOutputHistory[count][0] = mOutputHistory[count][1] = 0.0f;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPParamEq::updateCoefficients(float center, float bandwidth, float gain) {
    int rate;
    float omega, q, alpha;

    mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);

    omega = 2.0f * FMOD_PI * center / (float)rate;
    q = 1.0f / bandwidth;
    alpha = FMOD_SIN(omega) / (2.0f * q);

    mCoefB0 = 1.0f + (alpha * gain);
    mCoefB1 = -2.0f * FMOD_COS(omega);
    mCoefB2 = 1.0f - (alpha * gain);
    mCoefA0 = 1.0f + (alpha / gain);
    mCoefA1 = -2.0f * FMOD_COS(omega);
    mCoefA2 = 1.0f - (alpha / gain);

    return FMOD_OK;
}

FMOD_RESULT DSPParamEq::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    static float dc = 1e-20f;
    unsigned int count;
    float a0, a1, a2, b0, b1, b2;

    if (mCenter != mCenterNew || mBandwidth != mBandwidthNew || mGain != mGainNew) {
        mCenter = mCenterNew;
        mBandwidth = mBandwidthNew;
        mGain = mGainNew;
        updateCoefficients(mCenter, mBandwidth, mGain);
    }

    a0 = 1.0f / mCoefA0;
    a1 = mCoefA1;
    a2 = mCoefA2;
    b0 = mCoefB0;
    b1 = mCoefB1;
    b2 = mCoefB2;

    if (inchannels == 1) {
        float x1;
        float x2;
        float y1;
        float y2;

        x1 = mInputHistory[0][0];
        x2 = mInputHistory[0][1];
        y1 = mOutputHistory[0][0];
        y2 = mOutputHistory[0][1];

        for (count = 0; count < length; count++) {
            float in, out;

            in = inbuffer[count] + dc;

            out = a0 * ((b0 * in) + (b1 * x1) + (b2 * x2) - (a1 * y1) - (a2 * y2));

            x2 = x1;
            x1 = in;
            y2 = y1;
            y1 = out;

            outbuffer[count] = out;

            dc = -dc;
        }

        mInputHistory[0][0] = x1;
        mInputHistory[0][1] = x2;
        mOutputHistory[0][0] = y1;
        mOutputHistory[0][1] = y2;
    } else if (inchannels == 2) {
        float x1_0, x1_1;
        float x2_0, x2_1;
        float y1_0, y1_1;
        float y2_0, y2_1;

        x1_0 = mInputHistory[0][0];
        x1_1 = mInputHistory[1][0];
        x2_0 = mInputHistory[0][1];
        x2_1 = mInputHistory[1][1];
        y1_0 = mOutputHistory[0][0];
        y1_1 = mOutputHistory[1][0];
        y2_0 = mOutputHistory[0][1];
        y2_1 = mOutputHistory[1][1];

        while (length) {
            float in_0, out_0;
            float in_1, out_1;

            in_0 = inbuffer[0] + dc;
            in_1 = inbuffer[1] + dc;

            out_0 = a0 * ((b0 * in_0) + (b1 * x1_0) + (b2 * x2_0) - (a1 * y1_0) - (a2 * y2_0));
            out_1 = a0 * ((b0 * in_1) + (b1 * x1_1) + (b2 * x2_1) - (a1 * y1_1) - (a2 * y2_1));

            x2_0 = x1_0;
            x2_1 = x1_1;
            x1_0 = in_0;
            x1_1 = in_1;
            y2_0 = y1_0;
            y2_1 = y1_1;
            y1_0 = out_0;
            y1_1 = out_1;

            outbuffer[0] = out_0;
            outbuffer[1] = out_1;

            outbuffer += 2;
            inbuffer += 2;

            dc = -dc;
            length--;
        }

        mInputHistory[0][0] = x1_0;
        mInputHistory[1][0] = x1_1;
        mInputHistory[0][1] = x2_0;
        mInputHistory[1][1] = x2_1;
        mOutputHistory[0][0] = y1_0;
        mOutputHistory[1][0] = y1_1;
        mOutputHistory[0][1] = y2_0;
        mOutputHistory[1][1] = y2_1;
    } else if (inchannels == 6) {
        float x1_0, x1_1, x1_2, x1_3, x1_4, x1_5;
        float x2_0, x2_1, x2_2, x2_3, x2_4, x2_5;
        float y1_0, y1_1, y1_2, y1_3, y1_4, y1_5;
        float y2_0, y2_1, y2_2, y2_3, y2_4, y2_5;

        x1_0 = mInputHistory[0][0];
        x1_1 = mInputHistory[1][0];
        x1_2 = mInputHistory[2][0];
        x1_3 = mInputHistory[3][0];
        x1_4 = mInputHistory[4][0];
        x1_5 = mInputHistory[5][0];
        x2_0 = mInputHistory[0][1];
        x2_1 = mInputHistory[1][1];
        x2_2 = mInputHistory[2][1];
        x2_3 = mInputHistory[3][1];
        x2_4 = mInputHistory[4][1];
        x2_5 = mInputHistory[5][1];
        y1_0 = mOutputHistory[0][0];
        y1_1 = mOutputHistory[1][0];
        y1_2 = mOutputHistory[2][0];
        y1_3 = mOutputHistory[3][0];
        y1_4 = mOutputHistory[4][0];
        y1_5 = mOutputHistory[5][0];
        y2_0 = mOutputHistory[0][1];
        y2_1 = mOutputHistory[1][1];
        y2_2 = mOutputHistory[2][1];
        y2_3 = mOutputHistory[3][1];
        y2_4 = mOutputHistory[4][1];
        y2_5 = mOutputHistory[5][1];

        while (length) {
            float in_0, out_0;
            float in_1, out_1;
            float in_2, out_2;
            float in_3, out_3;
            float in_4, out_4;
            float in_5, out_5;

            in_0 = inbuffer[0] + dc;
            in_1 = inbuffer[1] + dc;
            in_2 = inbuffer[2] + dc;
            in_3 = inbuffer[3] + dc;
            in_4 = inbuffer[4] + dc;
            in_5 = inbuffer[5] + dc;

            out_0 = a0 * ((b0 * in_0) + (b1 * x1_0) + (b2 * x2_0) - (a1 * y1_0) - (a2 * y2_0));
            out_1 = a0 * ((b0 * in_1) + (b1 * x1_1) + (b2 * x2_1) - (a1 * y1_1) - (a2 * y2_1));
            out_2 = a0 * ((b0 * in_2) + (b1 * x1_2) + (b2 * x2_2) - (a1 * y1_2) - (a2 * y2_2));
            out_3 = a0 * ((b0 * in_3) + (b1 * x1_3) + (b2 * x2_3) - (a1 * y1_3) - (a2 * y2_3));
            out_4 = a0 * ((b0 * in_4) + (b1 * x1_4) + (b2 * x2_4) - (a1 * y1_4) - (a2 * y2_4));
            out_5 = a0 * ((b0 * in_5) + (b1 * x1_5) + (b2 * x2_5) - (a1 * y1_5) - (a2 * y2_5));

            x2_0 = x1_0;
            x2_1 = x1_1;
            x2_2 = x1_2;
            x2_3 = x1_3;
            x2_4 = x1_4;
            x2_5 = x1_5;
            x1_0 = in_0;
            x1_1 = in_1;
            x1_2 = in_2;
            x1_3 = in_3;
            x1_4 = in_4;
            x1_5 = in_5;
            y2_0 = y1_0;
            y2_1 = y1_1;
            y2_2 = y1_2;
            y2_3 = y1_3;
            y2_4 = y1_4;
            y2_5 = y1_5;
            y1_0 = out_0;
            y1_1 = out_1;
            y1_2 = out_2;
            y1_3 = out_3;
            y1_4 = out_4;
            y1_5 = out_5;

            outbuffer[0] = out_0;
            outbuffer[1] = out_1;
            outbuffer[2] = out_2;
            outbuffer[3] = out_3;
            outbuffer[4] = out_4;
            outbuffer[5] = out_5;

            outbuffer += 6;
            inbuffer += 6;

            dc = -dc;
            length--;
        }

        mInputHistory[0][0] = x1_0;
        mInputHistory[1][0] = x1_1;
        mInputHistory[2][0] = x1_2;
        mInputHistory[3][0] = x1_3;
        mInputHistory[4][0] = x1_4;
        mInputHistory[5][0] = x1_5;
        mInputHistory[0][1] = x2_0;
        mInputHistory[1][1] = x2_1;
        mInputHistory[2][1] = x2_2;
        mInputHistory[3][1] = x2_3;
        mInputHistory[4][1] = x2_4;
        mInputHistory[5][1] = x2_5;
        mOutputHistory[0][0] = y1_0;
        mOutputHistory[1][0] = y1_1;
        mOutputHistory[2][0] = y1_2;
        mOutputHistory[3][0] = y1_3;
        mOutputHistory[4][0] = y1_4;
        mOutputHistory[5][0] = y1_5;
        mOutputHistory[0][1] = y2_0;
        mOutputHistory[1][1] = y2_1;
        mOutputHistory[2][1] = y2_2;
        mOutputHistory[3][1] = y2_3;
        mOutputHistory[4][1] = y2_4;
        mOutputHistory[5][1] = y2_5;
    } else {
        int channel;

        for (channel = 0; channel < inchannels; channel++) {
            float *in, *out;
            unsigned int samples;
            float x1, x2, y1, y2;

            samples = length;
            in = &inbuffer[channel];
            out = &outbuffer[channel];

            x1 = mInputHistory[channel][0];
            x2 = mInputHistory[channel][1];
            y1 = mOutputHistory[channel][0];
            y2 = mOutputHistory[channel][1];

            while (samples) {
                float val, outval;

                val = *in + dc;
                outval = a0 * ((b0 * val) + (b1 * x1) + (b2 * x2) - (a1 * y1) - (a2 * y2));

                x2 = x1;
                x1 = val;
                y2 = y1;
                y1 = outval;

                *out = outval;

                in += inchannels;
                out += inchannels;

                dc = -dc;
                samples--;
            }

            mInputHistory[channel][0] = x1;
            mInputHistory[channel][1] = x2;
            mOutputHistory[channel][0] = y1;
            mOutputHistory[channel][1] = y2;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPParamEq::setParameterInternal(int index, float value) {
    FMOD_RESULT result;
    int rate;

    result = mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    switch (index) {
        case 0:
            mCenterNew = value;
            if (mCenterNew >= ((float)rate / 2.0f) - 100.0f) {
                mCenterNew = ((float)rate / 2.0f) - 100.0f;
            }
            break;
        case 1:
            mBandwidthNew = value;
            break;
        case 2:
            mGainNew = value;
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPParamEq::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mCenterNew;
            sprintf(valuestr, "%.02f", mCenterNew);
            break;
        case 1:
            *value = mBandwidthNew;
            sprintf(valuestr, "%.02f", mBandwidthNew);
            break;
        case 2:
            *value = mGainNew;
            sprintf(valuestr, "%.02f", mGainNew);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPParamEq::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPParamEq *)dsp)->createInternal();
}

FMOD_RESULT DSPParamEq::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPParamEq *)dsp)->resetInternal();
}

FMOD_RESULT DSPParamEq::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPParamEq *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPParamEq::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPParamEq *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPParamEq::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPParamEq *)dsp)->getParameterInternal(index, value, valuestr);
}

}
