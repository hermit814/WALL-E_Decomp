#pragma legacy_struct_alignment on

#include "fmod_dsp_flange.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_flange.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspflange;

FMOD_DSP_PARAMETERDESC dspflange_param[4] = {
    {0.0f, 1.0f, 0.45f, "Drymix", "%", "Volume of original signal to pass to output.  0.0 to 1.0. Default = 0.45."},
    {0.0f, 1.0f, 0.55f, "Wetmix", "%", "Volume of flange signal to pass to output.  0.0 to 1.0. Default = 0.55."},
    {0.01f, 1.0f, 1.0f, "Depth", "", "Flange depth.  0.01 to 1.0.  Default = 1.0."},
    {0.0f, 20.0f, 0.1f, "Rate", "hz", "Flange speed in hz.  0.0 to 20.0.  Default = 0.1."},
};

FMOD_DSP_DESCRIPTION_EX *DSPFlange::getDescriptionEx() {
    memset(&dspflange, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspflange.name, "FMOD Flange");
    dspflange.version = 0x00010100;
    dspflange.create = DSPFlange::createCallback;
    dspflange.release = DSPFlange::releaseCallback;
    dspflange.reset = DSPFlange::resetCallback;
    dspflange.read = DSPFlange::readCallback;
    dspflange.numparameters = sizeof(dspflange_param) / sizeof(dspflange_param[0]);
    dspflange.paramdesc = dspflange_param;
    dspflange.setparameter = DSPFlange::setParameterCallback;
    dspflange.getparameter = DSPFlange::getParameterCallback;

    dspflange.mType = FMOD_DSP_TYPE_FLANGE;
    dspflange.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspflange.mSize = sizeof(DSPFlange);

    return &dspflange;
}

FMOD_RESULT DSPFlange::createInternal() {
    int count;
    int channels;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    for (count = 0; count < 8192; count++) {
        mCosTab[count] = FMOD_COS(1.5707964f * (float)count / 8192.0f);
    }

    result = mSystem->getSoftwareFormat(&mOutputRate, 0, &channels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mFlangeBufferLengthBytes = (int)(40.0f * (float)mOutputRate) / 1000 * channels * sizeof(float) + 1024;

    mFlangeBuffer = (float *)FMOD_Memory_Calloc(mFlangeBufferLengthBytes, 215);
    if (!mFlangeBuffer) {
        return FMOD_ERR_MEMORY;
    }

    mFlangeTimer = 0.0f;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPFlange::releaseInternal() {
    if (mFlangeBuffer) {
        FMOD_Memory_Free(mFlangeBuffer, 264);
        mFlangeBuffer = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPFlange::resetInternal() {
    mFlangePosition = 0;

    if (mFlangeBuffer) {
        memset(mFlangeBuffer, 0, mFlangeBufferLengthBytes);
    }

    return FMOD_OK;
}

FMOD_RESULT DSPFlange::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    unsigned int count;
    float depth = mDepth * 0.5f;

    for (count = 0; count < length; count++) {
        int count2;
        int pos;
        unsigned int offset, offset2;
        float frac;
        float delay;

        offset = (mFlangePosition + (unsigned int)mFlangeDelay) % mFlangeBufferLength;
        frac = mFlangeDelay - (float)(int)mFlangeDelay;
        offset2 = offset + 1;
        for (count2 = 0; count2 < inchannels; count2++) {
            float out;

            pos = (count * inchannels) + count2;

            out = inbuffer[pos] * mDryMix;
            out += ((mFlangeBuffer[(offset * inchannels) + count2] * (1.0f - frac)) + (mFlangeBuffer[(offset2 * inchannels) + count2] * frac)) * mWetMix;

            mFlangeBuffer[(mFlangePosition * inchannels) + count2] = inbuffer[pos];
            outbuffer[pos] = out;
        }

        if (mFlangePosition == 0) {
            for (count2 = 0; count2 < inchannels; count2++) {
                mFlangeBuffer[(mFlangeBufferLength * inchannels) + count2] = mFlangeBuffer[count2];
            }
        }

        mFlangePosition++;
        if (mFlangePosition >= mFlangeBufferLength) {
            mFlangePosition = 0;
        }

        delay = depth * (1.0f + sine(mFlangeTimer));
        mFlangeDelay = delay * (float)(mFlangeBufferLength - 1);
        mFlangeTimer += mFlangeSpeed;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPFlange::setParameterInternal(int index, float value) {
    float olddepth = mDepth;

    mSystem->lockDSP();

    switch (index) {
        case 0:
            mDryMix = value;
            break;
        case 1:
            mWetMix = value;
            break;
        case 2:
            mDepth = value;
            break;
        case 3:
            mRate = value;
            break;
    }

    if (mDepth != olddepth) {
        float delay = mDepth * 10.0f;

        mFlangeBufferLength = (int)((float)mOutputRate * delay / 1000.0f);
        if (mFlangeBufferLength < 4) {
            mFlangeBufferLength = 4;
        }

        resetInternal();
    }

    mFlangeSpeed = mRate / (float)mOutputRate;

    mSystem->unlockDSP();

    return FMOD_OK;
}

FMOD_RESULT DSPFlange::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mDryMix;
            sprintf(valuestr, "%.1f", mDryMix * 100.0f);
            break;
        case 1:
            *value = mWetMix;
            sprintf(valuestr, "%.1f", mWetMix * 100.0f);
            break;
        case 2:
            *value = mDepth;
            sprintf(valuestr, "%.02f", mDepth);
            break;
        case 3:
            *value = mRate;
            sprintf(valuestr, "%.02f", mRate);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPFlange::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPFlange *)dsp)->createInternal();
}

FMOD_RESULT DSPFlange::releaseCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPFlange *)dsp)->releaseInternal();
}

FMOD_RESULT DSPFlange::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPFlange *)dsp)->resetInternal();
}

FMOD_RESULT DSPFlange::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPFlange *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPFlange::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPFlange *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPFlange::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPFlange *)dsp)->getParameterInternal(index, value, valuestr);
}

}
