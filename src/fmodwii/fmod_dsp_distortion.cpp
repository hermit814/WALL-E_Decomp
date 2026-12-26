#pragma legacy_struct_alignment on

#include "fmod_dsp_distortion.h"
#include "fmod_math.h"
#include "fmod_os.h"

#define FMOD_FILE "fmod_dsp_distortion.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspdistortion;

FMOD_DSP_PARAMETERDESC dspdistortion_param[1] = {
    {0.0f, 1.0f, 0.5f, "Level", "", "Distortion value.  0.0 to 1.0.  Default = 0.5."},
};

FMOD_DSP_DESCRIPTION_EX *DSPDistortion::getDescriptionEx() {
    memset(&dspdistortion, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspdistortion.name, "FMOD Distortion");
    dspdistortion.version = 0x00010100;
    dspdistortion.create = DSPDistortion::createCallback;
    dspdistortion.release = DSPDistortion::releaseCallback;
    dspdistortion.reset = DSPDistortion::resetCallback;
    dspdistortion.read = DSPDistortion::readCallback;
    dspdistortion.numparameters = sizeof(dspdistortion_param) / sizeof(dspdistortion_param[0]);
    dspdistortion.paramdesc = dspdistortion_param;
    dspdistortion.setparameter = DSPDistortion::setParameterCallback;
    dspdistortion.getparameter = DSPDistortion::getParameterCallback;

    dspdistortion.mType = FMOD_DSP_TYPE_DISTORTION;
    dspdistortion.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspdistortion.mSize = sizeof(DSPDistortion);

    return &dspdistortion;
}

FMOD_RESULT DSPDistortion::createInternal() {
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

FMOD_RESULT DSPDistortion::releaseInternal() {
    return FMOD_OK;
}

FMOD_RESULT DSPDistortion::resetInternal() {
    return FMOD_OK;
}

FMOD_RESULT DSPDistortion::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    float k, k1;
    unsigned int count;

    if (mLevel < 1.0f) {
        k = 2.0f * mLevel / (1.0f - mLevel);
    } else {
        k = 2.0f * 0.9999f / (1.0f - 0.9999f);
    }

    k1 = 1.0f + k;

    count = (length * inchannels) >> 3;
    while (count) {
        outbuffer[0] = k1 * inbuffer[0] / (1.0f + (k * FMOD_FABS(inbuffer[0])));
        outbuffer[1] = k1 * inbuffer[1] / (1.0f + (k * FMOD_FABS(inbuffer[1])));
        outbuffer[2] = k1 * inbuffer[2] / (1.0f + (k * FMOD_FABS(inbuffer[2])));
        outbuffer[3] = k1 * inbuffer[3] / (1.0f + (k * FMOD_FABS(inbuffer[3])));
        outbuffer[4] = k1 * inbuffer[4] / (1.0f + (k * FMOD_FABS(inbuffer[4])));
        outbuffer[5] = k1 * inbuffer[5] / (1.0f + (k * FMOD_FABS(inbuffer[5])));
        outbuffer[6] = k1 * inbuffer[6] / (1.0f + (k * FMOD_FABS(inbuffer[6])));
        outbuffer[7] = k1 * inbuffer[7] / (1.0f + (k * FMOD_FABS(inbuffer[7])));

        outbuffer += 8;
        inbuffer += 8;
        count--;
    }

    count = (length * inchannels) & 7;
    while (count) {
        *outbuffer = k1 * *inbuffer / (1.0f + (k * FMOD_FABS(*inbuffer)));

        outbuffer++;
        inbuffer++;
        count--;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPDistortion::setParameterInternal(int index, float value) {
    mLevel = value;

    return FMOD_OK;
}

FMOD_RESULT DSPDistortion::getParameterInternal(int index, float *value, char *valuestr) {
    *value = mLevel;
    sprintf(valuestr, "%.02f", mLevel);

    return FMOD_OK;
}

FMOD_RESULT DSPDistortion::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPDistortion *)dsp)->createInternal();
}

FMOD_RESULT DSPDistortion::releaseCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPDistortion *)dsp)->releaseInternal();
}

FMOD_RESULT DSPDistortion::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPDistortion *)dsp)->resetInternal();
}

FMOD_RESULT DSPDistortion::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPDistortion *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPDistortion::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPDistortion *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPDistortion::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPDistortion *)dsp)->getParameterInternal(index, value, valuestr);
}

}
