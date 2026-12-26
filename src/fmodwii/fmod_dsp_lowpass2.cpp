#pragma legacy_struct_alignment on

#include "fmod_dsp_lowpass2.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_lowpass2.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dsplowpass2;

FMOD_DSP_PARAMETERDESC dsplowpass2_param[2] = {
    {1.0f, 22000.0f, 5000.0f, "Cutoff freq", "hz", "Lowpass cutoff frequency in hz.  1.0 to 22000.0.  Default = 5000.0"},
    {1.0f, 127.0f, 1.0f, "Resonance", "", "Lowpass resonance Q value. 0.0 to 127.0.  Default = 1.0"},
};

FMOD_DSP_DESCRIPTION_EX *DSPLowPass2::getDescriptionEx() {
    memset(&dsplowpass2, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dsplowpass2.name, "FMOD IT Lowpass");
    dsplowpass2.version = 0x00010100;
    dsplowpass2.create = DSPLowPass2::createCallback;
    dsplowpass2.reset = DSPLowPass2::resetCallback;
    dsplowpass2.read = DSPLowPass2::readCallback;
    dsplowpass2.numparameters = sizeof(dsplowpass2_param) / sizeof(dsplowpass2_param[0]);
    dsplowpass2.paramdesc = dsplowpass2_param;
    dsplowpass2.setparameter = DSPLowPass2::setParameterCallback;
    dsplowpass2.getparameter = DSPLowPass2::getParameterCallback;

    dsplowpass2.mType = FMOD_DSP_TYPE_ITLOWPASS;
    dsplowpass2.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dsplowpass2.mSize = sizeof(DSPLowPass2);

    return &dsplowpass2;
}

FMOD_RESULT DSPLowPass2::createInternal() {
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

FMOD_RESULT DSPLowPass2::resetInternal() {
    int count;

    for (count = 0; count < 16; count++) {
        mHistory[count][0] = mHistory[count][1] = 0.0f;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass2::updateCoefficients(float resonance, float cutoff) {
    int rate;
    float fc, dmpfac, d, e, fg, fb0, fb1;

    mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);

    fc = cutoff * (2.0f * FMOD_PI / (float)rate);
    dmpfac = FMOD_POW(10.0f, -((24.0f / 128.0f) * resonance) / 20.0f);

    d = (1.0f - (2.0f * dmpfac)) * fc;
    if (d > 2.0f) {
        d = 2.0f;
    }

    d = ((2.0f * dmpfac) - d) / fc;
    e = FMOD_POW(1.0f / fc, 2.0f);

    fg = 1.0f / (1.0f + d + e);
    fb0 = (d + e + e) / (1.0f + d + e);
    fb1 = -e / (1.0f + d + e);

    if (fg < 0.00001f) {
        fg = 0.0f;
    }

    if (fb0 > 1.999f && fb1 < -0.999f) {
        fb0 = 2.0f;
        fb1 = -1.0f;
    }

    mCoefA0 = fg;
    mCoefB0 = fb0;
    mCoefB1 = fb1;

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass2::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    static float dc = 1e-20f;

    if (mResonance != mResonanceNew || mCutoffHz != mCutoffHzNew) {
        mResonance = mResonanceNew;
        mCutoffHz = mCutoffHzNew;
        updateCoefficients(mResonance, mCutoffHz);
    }

    if (mCoefA0 == 0.0f && mCoefB0 == 2.0f && mCoefB1 == -1.0f) {
        int channel;

        memset(outbuffer, 0, inchannels * (length * sizeof(float)));

        for (channel = 0; channel < inchannels; channel++) {
            mHistory[channel][1] = mHistory[channel][0] = 0.0f;
        }

        return FMOD_OK;
    }

    if (inchannels == 1) {
        float out, y1, y2;

        y1 = mHistory[0][0];
        y2 = mHistory[0][1];

        while (length) {
            out = (mCoefA0 * (*inbuffer++ + dc)) + (y1 * mCoefB0) + (y2 * mCoefB1);

            y2 = y1;
            y1 = out;

            *outbuffer++ = out;

            dc = -dc;
            length--;
        }

        mHistory[0][0] = y1;
        mHistory[0][1] = y2;
    } else if (inchannels == 2) {
        float y1_0, y2_0, y1_1, y2_1;

        y1_0 = mHistory[0][0];
        y2_0 = mHistory[0][1];
        y1_1 = mHistory[1][0];
        y2_1 = mHistory[1][1];

        while (length) {
            float out0, out1;

            out0 = (mCoefA0 * (inbuffer[0] + dc)) + (y1_0 * mCoefB0) + (y2_0 * mCoefB1);
            out1 = (mCoefA0 * (inbuffer[1] + dc)) + (y1_1 * mCoefB0) + (y2_1 * mCoefB1);
            inbuffer += 2;

            y2_0 = y1_0;
            y1_0 = out0;
            y2_1 = y1_1;
            y1_1 = out1;

            outbuffer[0] = out0;
            outbuffer[1] = out1;
            outbuffer += 2;

            dc = -dc;
            length--;
        }

        mHistory[0][0] = y1_0;
        mHistory[0][1] = y2_0;
        mHistory[1][0] = y1_1;
        mHistory[1][1] = y2_1;
    } else if (inchannels == 6) {
        float y1_0, y2_0, y1_1, y2_1, y1_2, y2_2, y1_3, y2_3, y1_4, y2_4, y1_5, y2_5;

        y1_0 = mHistory[0][0];
        y2_0 = mHistory[0][1];
        y1_1 = mHistory[1][0];
        y2_1 = mHistory[1][1];
        y1_2 = mHistory[2][0];
        y2_2 = mHistory[2][1];
        y1_3 = mHistory[3][0];
        y2_3 = mHistory[3][1];
        y1_4 = mHistory[4][0];
        y2_4 = mHistory[4][1];
        y1_5 = mHistory[5][0];
        y2_5 = mHistory[5][1];

        while (length) {
            float out0, out1, out2, out3, out4, out5;

            out0 = (mCoefA0 * (inbuffer[0] + dc)) + (y1_0 * mCoefB0) + (y2_0 * mCoefB1);
            out1 = (mCoefA0 * (inbuffer[1] + dc)) + (y1_1 * mCoefB0) + (y2_1 * mCoefB1);
            out2 = (mCoefA0 * (inbuffer[2] + dc)) + (y1_2 * mCoefB0) + (y2_2 * mCoefB1);
            out3 = (mCoefA0 * (inbuffer[3] + dc)) + (y1_3 * mCoefB0) + (y2_3 * mCoefB1);
            out4 = (mCoefA0 * (inbuffer[4] + dc)) + (y1_4 * mCoefB0) + (y2_4 * mCoefB1);
            out5 = (mCoefA0 * (inbuffer[5] + dc)) + (y1_5 * mCoefB0) + (y2_5 * mCoefB1);
            inbuffer += 6;

            y2_0 = y1_0;
            y1_0 = out0;
            y2_1 = y1_1;
            y1_1 = out1;
            y2_2 = y1_2;
            y1_2 = out2;
            y2_3 = y1_3;
            y1_3 = out3;
            y2_4 = y1_4;
            y1_4 = out4;
            y2_5 = y1_5;
            y1_5 = out5;

            outbuffer[0] = out0;
            outbuffer[1] = out1;
            outbuffer[2] = out2;
            outbuffer[3] = out3;
            outbuffer[4] = out4;
            outbuffer[5] = out5;
            outbuffer += 6;

            dc = -dc;
            length--;
        }

        mHistory[0][0] = y1_0;
        mHistory[0][1] = y2_0;
        mHistory[1][0] = y1_1;
        mHistory[1][1] = y2_1;
        mHistory[2][0] = y1_2;
        mHistory[2][1] = y2_2;
        mHistory[3][0] = y1_3;
        mHistory[3][1] = y2_3;
        mHistory[4][0] = y1_4;
        mHistory[4][1] = y2_4;
        mHistory[5][0] = y1_5;
        mHistory[5][1] = y2_5;
    } else {
        int channel;

        for (channel = 0; channel < inchannels; channel++) {
            float *in, *out;
            unsigned int samples;
            float val, y1, y2;

            samples = length;
            in = &inbuffer[channel];
            out = &outbuffer[channel];
            y1 = mHistory[channel][0];
            y2 = mHistory[channel][1];

            while (samples) {
                val = (mCoefA0 * (*in + dc)) + (y1 * mCoefB0) + (y2 * mCoefB1);
                y2 = y1;
                y1 = val;

                *out = val;

                in += inchannels;
                out += inchannels;

                dc = -dc;
                samples--;
            }

            mHistory[channel][0] = y1;
            mHistory[channel][1] = y2;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass2::setParameterInternal(int index, float value) {
    switch (index) {
        case 0:
            mCutoffHzNew = value;
            break;
        case 1:
            mResonanceNew = value;
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPass2::getParameterInternal(int index, float *value, char *valuestr) {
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

FMOD_RESULT DSPLowPass2::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPLowPass2 *)dsp)->createInternal();
}

FMOD_RESULT DSPLowPass2::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPLowPass2 *)dsp)->resetInternal();
}

FMOD_RESULT DSPLowPass2::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPLowPass2 *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPLowPass2::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPLowPass2 *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPLowPass2::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPLowPass2 *)dsp)->getParameterInternal(index, value, valuestr);
}

}
