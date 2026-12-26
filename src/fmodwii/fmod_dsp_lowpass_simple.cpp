#pragma legacy_struct_alignment on

#include "fmod_dsp_lowpass_simple.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_lowpass_simple.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dsplowpass_simple;

FMOD_DSP_PARAMETERDESC dsplowpass_simple_param[1] = {
    {10.0f, 22000.0f, 5000.0f, "Cutoff freq", "hz", "Lowpass cutoff frequency in hz.  1.0 to 22000.0.  Default = 5000.0"},
};

FMOD_DSP_DESCRIPTION_EX *DSPLowPassSimple::getDescriptionEx() {
    memset(&dsplowpass_simple, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dsplowpass_simple.name, "FMOD Lowpass Simple");
    dsplowpass_simple.version = 0x00010100;
    dsplowpass_simple.create = DSPLowPassSimple::createCallback;
    dsplowpass_simple.reset = DSPLowPassSimple::resetCallback;
    dsplowpass_simple.read = DSPLowPassSimple::readCallback;
    dsplowpass_simple.numparameters = sizeof(dsplowpass_simple_param) / sizeof(dsplowpass_simple_param[0]);
    dsplowpass_simple.paramdesc = dsplowpass_simple_param;
    dsplowpass_simple.setparameter = DSPLowPassSimple::setParameterCallback;
    dsplowpass_simple.getparameter = DSPLowPassSimple::getParameterCallback;

    dsplowpass_simple.mType = FMOD_DSP_TYPE_LOWPASS_SIMPLE;
    dsplowpass_simple.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dsplowpass_simple.mSize = sizeof(DSPLowPassSimple);

    return &dsplowpass_simple;
}

FMOD_RESULT DSPLowPassSimple::createInternal() {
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

    mCutoffHz = mCutoffHzNew;
    updateCoefficients(mCutoffHz);

    return FMOD_OK;
}

FMOD_RESULT DSPLowPassSimple::resetInternal() {
    int count;

    for (count = 0; count < 16; count++) {
        mHistory[count][0] = mHistory[count][1] = 0.0f;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPassSimple::updateCoefficients(float cutoff) {
    int rate;
    float timestep, limit;

    mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);

    timestep = 1.0f / (float)rate;
    limit = (float)rate / FMOD_PI;

    if (cutoff >= 22000.0f) {
        mCoefA = 1.0f;
        mCoefB = 0.0f;
    } else if (cutoff <= limit) {
        float rc = 1.0f / (2.0f * FMOD_PI * mCutoffHz);

        mCoefA = timestep / (rc + timestep);
        mCoefB = 1.0f - mCoefA;
    } else {
        mCoefA = 0.6666667f + ((cutoff - limit) / (3.0f * (22000.0f - limit)));
        mCoefB = 1.0f - mCoefA;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPassSimple::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    static float dc = 1e-20f;

    if (!inbuffer) {
        return FMOD_OK;
    }

    if (mCutoffHz != mCutoffHzNew) {
        mCutoffHz = mCutoffHzNew;
        updateCoefficients(mCutoffHz);
    }

    if (mCoefA == 1.0f) {
        memcpy(outbuffer, inbuffer, inchannels * (length * sizeof(float)));
        return FMOD_OK;
    }

    if (mCoefA == 0.0f) {
        int channel;

        memset(outbuffer, 0, inchannels * (length * sizeof(float)));

        for (channel = 0; channel < inchannels; channel++) {
            mHistory[channel][0] = mHistory[channel][1] = 0.0f;
        }

        return FMOD_OK;
    }

    if (inchannels == 1) {
        float out, y2, y1;

        y1 = mHistory[0][0];
        y2 = mHistory[0][1];

        while (length) {
            out = (mCoefA * (*inbuffer++ + dc)) + (mCoefB * y1);

            y1 = out;

            out = (mCoefA * y1) + (mCoefB * y2);

            y2 = out;

            *outbuffer++ = out;

            dc = -dc;
            length--;
        }

        mHistory[0][0] = y1;
        mHistory[0][1] = y2;
    } else if (inchannels == 2) {
        float out0, out1;
        float y2_0, y2_1;
        float y1_0, y1_1;

        y1_0 = mHistory[0][0];
        y2_0 = mHistory[0][1];
        y1_1 = mHistory[1][0];
        y2_1 = mHistory[1][1];

        while (length) {
            out0 = (mCoefA * (inbuffer[0] + dc)) + (mCoefB * y1_0);
            out1 = (mCoefA * (inbuffer[1] + dc)) + (mCoefB * y1_1);
            inbuffer += 2;

            y1_0 = out0;
            y1_1 = out1;

            out0 = (mCoefA * y1_0) + (mCoefB * y2_0);
            out1 = (mCoefA * y1_1) + (mCoefB * y2_1);

            y2_0 = out0;
            y2_1 = out1;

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
        float out0, out1, out2, out3, out4, out5;
        float y2_0, y2_1, y2_2, y2_3, y2_4, y2_5;
        float y1_0, y1_1, y1_2, y1_3, y1_4, y1_5;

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
            out0 = (mCoefA * (inbuffer[0] + dc)) + (mCoefB * y1_0);
            out1 = (mCoefA * (inbuffer[1] + dc)) + (mCoefB * y1_1);
            out2 = (mCoefA * (inbuffer[2] + dc)) + (mCoefB * y1_2);
            out3 = (mCoefA * (inbuffer[3] + dc)) + (mCoefB * y1_3);
            out4 = (mCoefA * (inbuffer[4] + dc)) + (mCoefB * y1_4);
            out5 = (mCoefA * (inbuffer[5] + dc)) + (mCoefB * y1_5);
            inbuffer += 6;

            y1_0 = out0;
            y1_1 = out1;
            y1_2 = out2;
            y1_3 = out3;
            y1_4 = out4;
            y1_5 = out5;

            out0 = (mCoefA * y1_0) + (mCoefB * y2_0);
            out1 = (mCoefA * y1_1) + (mCoefB * y2_1);
            out2 = (mCoefA * y1_2) + (mCoefB * y2_2);
            out3 = (mCoefA * y1_3) + (mCoefB * y2_3);
            out4 = (mCoefA * y1_4) + (mCoefB * y2_4);
            out5 = (mCoefA * y1_5) + (mCoefB * y2_5);

            y2_0 = out0;
            y2_1 = out1;
            y2_2 = out2;
            y2_3 = out3;
            y2_4 = out4;
            y2_5 = out5;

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
            float val, y2, y1;

            samples = length;
            in = &inbuffer[channel];
            out = &outbuffer[channel];
            y1 = mHistory[channel][0];
            y2 = mHistory[channel][1];

            while (samples) {
                val = (mCoefA * (*in + dc)) + (mCoefB * y1);
                y1 = val;
                val = (mCoefA * y1) + (mCoefB * y2);
                y2 = val;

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

FMOD_RESULT DSPLowPassSimple::setParameterInternal(int index, float value) {
    switch (index) {
        case 0:
            mCutoffHzNew = value;
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPassSimple::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mCutoffHzNew;
            sprintf(valuestr, "%.02f", mCutoffHzNew);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPLowPassSimple::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPLowPassSimple *)dsp)->createInternal();
}

FMOD_RESULT DSPLowPassSimple::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPLowPassSimple *)dsp)->resetInternal();
}

FMOD_RESULT DSPLowPassSimple::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPLowPassSimple *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPLowPassSimple::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPLowPassSimple *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPLowPassSimple::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPLowPassSimple *)dsp)->getParameterInternal(index, value, valuestr);
}

}
