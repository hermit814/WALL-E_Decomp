#pragma legacy_struct_alignment on

#include "fmod_dsp_reverb.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_reverb.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspreverb;

FMOD_DSP_PARAMETERDESC dspreverb_param[6] = {
    {0.0f, 1.0f, 0.5f, "Roomsize", "", "Roomsize.  0.0 to 1.0.  Default = 0.5"},
    {0.0f, 1.0f, 0.5f, "Damp", "", "Damp.  0.0 to 1.0.  Default = 0.5"},
    {0.0f, 1.0f, 0.33f, "Wet", "", "Wet mix.  0.0 to 1.0.  Default = 0.33"},
    {0.0f, 1.0f, 0.66f, "Dry", "", "Dry mix.  0.0 to 1.0.  Default = 0.66"},
    {0.0f, 1.0f, 1.0f, "Width", "", "Width.  0.0 to 1.0.  Default = 1.0"},
    {0.0f, 1.0f, 0.0f, "Mode", "", "Mode.  0, 1.  Default = 0"},
};

FMOD_DSP_DESCRIPTION_EX *DSPReverb::getDescriptionEx() {
    memset(&dspreverb, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspreverb.name, "FMOD Reverb");
    dspreverb.version = 0x00010100;
    dspreverb.create = DSPReverb::createCallback;
    dspreverb.release = DSPReverb::releaseCallback;
    dspreverb.reset = DSPReverb::resetCallback;
    dspreverb.read = DSPReverb::readCallback;
    dspreverb.numparameters = sizeof(dspreverb_param) / sizeof(dspreverb_param[0]);
    dspreverb.paramdesc = dspreverb_param;
    dspreverb.setparameter = DSPReverb::setParameterCallback;
    dspreverb.getparameter = DSPReverb::getParameterCallback;

    dspreverb.mType = FMOD_DSP_TYPE_REVERB;
    dspreverb.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspreverb.mSize = sizeof(DSPReverb);
    dspreverb.mModule = 0;

    return &dspreverb;
}

FMOD_RESULT DSPReverb::createInternal() {
    int count;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    new (&mReverb) revmodel;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPReverb::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    float *inl, *inr, *outl, *outr;

    inl = inbuffer;
    inr = inbuffer + 1;
    outl = outbuffer;
    outr = outbuffer + 1;

    if (inchannels > 2) {
        memcpy(outbuffer, inbuffer, inchannels * length * sizeof(float));
    }

    mReverb.processreplace(inl, inr, outl, outr, length, inchannels);

    return FMOD_OK;
}

FMOD_RESULT DSPReverb::setParameterInternal(int index, float value) {
    mSystem->lockDSP();

    switch (index) {
        case 0:
            if (value > 1.0f) {
                value = 1.0f;
            } else if (value < 0.0f) {
                value = 0.0f;
            }
            mReverb.setroomsize(value);
            break;
        case 1:
            if (value > 1.0f) {
                value = 1.0f;
            } else if (value < 0.0f) {
                value = 0.0f;
            }
            mReverb.setdamp(value);
            break;
        case 2:
            if (value > 1.0f) {
                value = 1.0f;
            } else if (value < 0.0f) {
                value = 0.0f;
            }
            mReverb.setwet(value);
            break;
        case 3:
            if (value > 1.0f) {
                value = 1.0f;
            } else if (value < 0.0f) {
                value = 0.0f;
            }
            mReverb.setdry(value);
            break;
        case 4:
            if (value > 1.0f) {
                value = 1.0f;
            } else if (value < 0.0f) {
                value = 0.0f;
            }
            mReverb.setwidth(value);
            break;
        case 5:
            mReverb.setmode(value >= 0.5f ? 1.0f : 0.0f);
            break;
    }

    mSystem->unlockDSP();

    return FMOD_OK;
}

FMOD_RESULT DSPReverb::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mReverb.getroomsize();
            sprintf(valuestr, "%0.2f", *value);
            break;
        case 1:
            *value = mReverb.getdamp();
            sprintf(valuestr, "%0.2f", *value);
            break;
        case 2:
            *value = mReverb.getwet();
            sprintf(valuestr, "%0.2f", *value);
            break;
        case 3:
            *value = mReverb.getdry();
            sprintf(valuestr, "%0.2f", *value);
            break;
        case 4:
            *value = mReverb.getwidth();
            sprintf(valuestr, "%0.2f", *value);
            break;
        case 5:
            *value = mReverb.getmode();
            if (*value >= 0.5f) {
                *value = 1.0f;
                sprintf(valuestr, "FREEZE");
            } else {
                *value = 0.0f;
                sprintf(valuestr, "NORMAL");
            }
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPReverb::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPReverb *)dsp)->createInternal();
}

FMOD_RESULT DSPReverb::releaseCallback(FMOD_DSP_STATE *dsp) {
    return FMOD_OK;
}

FMOD_RESULT DSPReverb::resetCallback(FMOD_DSP_STATE *dsp) {
    return FMOD_OK;
}

FMOD_RESULT DSPReverb::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPReverb *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPReverb::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPReverb *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPReverb::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPReverb *)dsp)->getParameterInternal(index, value, valuestr);
}

}
