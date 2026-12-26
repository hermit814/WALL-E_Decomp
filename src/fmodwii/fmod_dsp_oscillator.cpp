#pragma legacy_struct_alignment on

#include "fmod_dsp_oscillator.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_oscillator.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dsposcillator;

FMOD_DSP_PARAMETERDESC dsposcillator_param[2] = {
    {0.0f, 5.0f, 0.0f, "Oscillator type", "", "Select a waveform type"},
    {1.0f, 22000.0f, 220.0f, "Frequency", "hz", "Playback frequency of tone, for example music note A above middle C is 440.0."},
};

FMOD_DSP_DESCRIPTION_EX *DSPOscillator::getDescriptionEx() {
    memset(&dsposcillator, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dsposcillator.name, "FMOD Oscillator");
    dsposcillator.version = 0x00010100;
    dsposcillator.channels = 1;
    dsposcillator.create = DSPOscillator::createCallback;
    dsposcillator.release = DSPOscillator::releaseCallback;
    dsposcillator.read = DSPOscillator::readCallback;
    dsposcillator.numparameters = sizeof(dsposcillator_param) / sizeof(dsposcillator_param[0]);
    dsposcillator.paramdesc = dsposcillator_param;
    dsposcillator.setparameter = DSPOscillator::setParameterCallback;
    dsposcillator.getparameter = DSPOscillator::getParameterCallback;

    dsposcillator.mType = FMOD_DSP_TYPE_OSCILLATOR;
    dsposcillator.mSize = sizeof(DSPOscillator);
    dsposcillator.mCategory = FMOD_DSP_CATEGORY_FILTER;

    return &dsposcillator;
}

FMOD_RESULT DSPOscillator::createInternal() {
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

FMOD_RESULT DSPOscillator::releaseInternal() {
    return FMOD_OK;
}

FMOD_RESULT DSPOscillator::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    unsigned int count;

    switch (mType) {
        case 0:
            for (count = 0; count < length; count++) {
                outbuffer[count] = FMOD_SIN(mPhase);

                mPhase += FMOD_PI * 2.0f * mSpeed;
                if (mPhase >= FMOD_PI * 2.0f) {
                    mPhase -= FMOD_PI * 2.0f;
                }
            }
            break;
        case 1:
            for (count = 0; count < length; count++) {
                outbuffer[count] = (float)mDirection;

                mPhase += mSpeed;
                if (mPhase >= 1.0f) {
                    mPhase -= 1.0f;
                    mDirection = -mDirection;
                }
            }
            break;
        case 2:
            for (count = 0; count < length; count++) {
                outbuffer[count] = (2.0f * mPhase) - 1.0f;

                mPhase += mSpeed;
                if (mPhase >= 1.0f) {
                    mPhase -= 1.0f;
                }
            }
            break;
        case 3:
            for (count = 0; count < length; count++) {
                outbuffer[count] = 1.0f + (-2.0f * mPhase);

                mPhase += mSpeed;
                if (mPhase >= 1.0f) {
                    mPhase -= 1.0f;
                }
            }
            break;
        case 4:
            for (count = 0; count < length; count++) {
                outbuffer[count] = mPhase;

                mPhase += 2.0f * (mSpeed * (float)mDirection);
                if (mPhase > 1.0f || mPhase < -1.0f) {
                    mDirection = -mDirection;
                    mPhase += mSpeed * (float)mDirection;
                    mPhase += mSpeed * (float)mDirection;
                }
            }
            break;
        case 5:
            for (count = 0; count < length; count++) {
                outbuffer[count] = (float)(rand() % 32768) / 16384.0f - 1.0f;
            }
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPOscillator::setParameterInternal(int index, float value) {
    FMOD_RESULT result;
    int rate;

    switch (index) {
        case 0:
            mType = (int)value;
            break;
        case 1:
            mRate = value;
            break;
    }

    mDirection = 1;

    result = mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mSpeed = mRate / (float)rate;

    return FMOD_OK;
}

FMOD_RESULT DSPOscillator::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = (float)mType;
            switch (mType) {
                case 0:
                    FMOD_strcpy(valuestr, "sine");
                    break;
                case 1:
                    FMOD_strcpy(valuestr, "square");
                    break;
                case 2:
                    FMOD_strcpy(valuestr, "saw up");
                    break;
                case 3:
                    FMOD_strcpy(valuestr, "saw down");
                    break;
                case 4:
                    FMOD_strcpy(valuestr, "triangle");
                    break;
                case 5:
                    FMOD_strcpy(valuestr, "noise");
                    break;
            }
            break;
        case 1:
            *value = mRate;
            sprintf(valuestr, "%.02f", mRate);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPOscillator::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPOscillator *)dsp)->createInternal();
}

FMOD_RESULT DSPOscillator::releaseCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPOscillator *)dsp)->releaseInternal();
}

FMOD_RESULT DSPOscillator::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPOscillator *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPOscillator::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPOscillator *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPOscillator::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPOscillator *)dsp)->getParameterInternal(index, value, valuestr);
}

}
