#pragma legacy_struct_alignment on

#include "fmod_dsp_chorus.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_chorus.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspchorus;

FMOD_DSP_PARAMETERDESC dspchorus_param[8] = {
    {0.0f, 1.0f, 0.5f, "Dry mix", "", "Volume of original signal to pass to output.  0.0 to 1.0. Default = 0.5."},
    {0.0f, 1.0f, 0.5f, "Wet mix tap 1", "", "Volume of 1st chorus tap.  0.0 to 1.0.  Default = 0.5."},
    {0.0f, 1.0f, 0.5f, "Wet mix tap 2", "", "Volume of 2nd chorus tap. This tap is 90 degrees out of phase of the first tap.  0.0 to 1.0.  Default = 0.5."},
    {0.0f, 1.0f, 0.5f, "Wet mix tap 3", "", "Volume of 3rd chorus tap. This tap is 90 degrees out of phase of the second tap.  0.0 to 1.0.  Default = 0.5."},
    {0.0f, 100.0f, 40.0f, "Delay", "ms", "Chorus delay in ms.  0.1 to 100.0.  Default = 40.0 ms."},
    {0.0f, 20.0f, 0.8f, "Rate", "hz", "Chorus modulation rate in hz.  0.0 to 20.0.  Default = 0.8 hz."},
    {0.0f, 1.0f, 0.03f, "Depth", "", "Chorus modulation depth.  0.0 to 1.0.  Default = 0.03."},
    {0.0f, 1.0f, 0.0f, "Feedback", "", "Chorus feedback.  Controls how much of the wet signal gets fed back into the chorus buffer.  0.0 to 1.0.  Default = 0.0."},
};

FMOD_DSP_DESCRIPTION_EX *DSPChorus::getDescriptionEx() {
    memset(&dspchorus, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspchorus.name, "FMOD Chorus");
    dspchorus.version = 0x00010100;
    dspchorus.create = DSPChorus::createCallback;
    dspchorus.release = DSPChorus::releaseCallback;
    dspchorus.reset = DSPChorus::resetCallback;
    dspchorus.read = DSPChorus::readCallback;
    dspchorus.numparameters = sizeof(dspchorus_param) / sizeof(dspchorus_param[0]);
    dspchorus.paramdesc = dspchorus_param;
    dspchorus.setparameter = DSPChorus::setParameterCallback;
    dspchorus.getparameter = DSPChorus::getParameterCallback;

    dspchorus.mType = FMOD_DSP_TYPE_CHORUS;
    dspchorus.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dspchorus.mSize = sizeof(DSPChorus);

    return &dspchorus;
}

FMOD_RESULT DSPChorus::createInternal() {
    int count;
    int channels, inputchannels;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    for (count = 0; count < 8192; count++) {
        mCosTab[count] = FMOD_COS(1.5707964f * (float)count / 8192.0f);
    }

    result = mSystem->getSoftwareFormat(&mOutputRate, 0, &channels, &inputchannels, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (inputchannels > channels) {
        channels = inputchannels;
    }

    mChorusBufferLengthBytes = (int)(200.0f * (float)mOutputRate) / 1000 * channels * sizeof(short) + 1024;

    mChorusBuffer = (short *)FMOD_Memory_Calloc(mChorusBufferLengthBytes, 194);
    if (!mChorusBuffer) {
        return FMOD_ERR_MEMORY;
    }

    mChorusTimer = 0.0f;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPChorus::releaseInternal() {
    if (mChorusBuffer) {
        FMOD_Memory_Free(mChorusBuffer, 234);
        mChorusBuffer = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPChorus::resetInternal() {
    mChorusPosition = 0;

    if (mChorusBuffer) {
        memset(mChorusBuffer, 0, mChorusBufferLengthBytes);
    }

    return FMOD_OK;
}

FMOD_RESULT DSPChorus::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    unsigned int count;
    float depth = mDepth * 0.5f;
    int halflength = mChorusBufferLength / 2;

    for (count = 0; count < length; count++) {
        int count2;
        int pos;
        unsigned int offset[3];
        float frac[3];

        offset[0] = (mChorusPosition + (unsigned int)mChorusDelay[0]) % mChorusBufferLength;
        offset[1] = (mChorusPosition + (unsigned int)mChorusDelay[1]) % mChorusBufferLength;
        offset[2] = (mChorusPosition + (unsigned int)mChorusDelay[2]) % mChorusBufferLength;

        frac[0] = mChorusDelay[0] - (float)(int)mChorusDelay[0];
        frac[1] = mChorusDelay[1] - (float)(int)mChorusDelay[1];
        frac[2] = mChorusDelay[2] - (float)(int)mChorusDelay[2];

        for (count2 = 0; count2 < inchannels; count2++) {
            float out, feedback;

            pos = (count * inchannels) + count2;

            out = inbuffer[pos] * mDryMix * 32768.0f;
            out += (((float)mChorusBuffer[(offset[0] * inchannels) + count2] * (1.0f - frac[0])) + ((float)mChorusBuffer[((offset[0] + 1) * inchannels) + count2] * frac[0])) * mWetMix1;
            out += (((float)mChorusBuffer[(offset[1] * inchannels) + count2] * (1.0f - frac[1])) + ((float)mChorusBuffer[((offset[1] + 1) * inchannels) + count2] * frac[1])) * mWetMix2;
            out += (((float)mChorusBuffer[(offset[2] * inchannels) + count2] * (1.0f - frac[2])) + ((float)mChorusBuffer[((offset[2] + 1) * inchannels) + count2] * frac[2])) * mWetMix3;

            feedback = (inbuffer[pos] * 32767.0f) + (out * mFeedback);

            mChorusBuffer[(mChorusPosition * inchannels) + count2] = feedback < -32768.0f ? -32768 : feedback > 32767.0f ? 32767 : (short)feedback;
            outbuffer[pos] = out / 32767.0f;
        }

        if (mChorusPosition == 0) {
            for (count2 = 0; count2 < inchannels; count2++) {
                mChorusBuffer[(mChorusBufferLength * inchannels) + count2] = mChorusBuffer[count2];
            }
        }

        mChorusPosition++;
        if (mChorusPosition >= mChorusBufferLength) {
            mChorusPosition = 0;
        }

        mChorusDelay[0] = depth * (1.0f + sine(mChorusTimer));
        mChorusDelay[1] = depth * (1.0f + sine(mChorusTimer + 0.25f));
        mChorusDelay[2] = depth * (1.0f + sine(mChorusTimer + 0.5f));

        mChorusDelay[0] = (float)halflength + (mChorusDelay[0] * (float)mChorusBufferLength);
        mChorusDelay[1] = (float)halflength + (mChorusDelay[1] * (float)mChorusBufferLength);
        mChorusDelay[2] = (float)halflength + (mChorusDelay[2] * (float)mChorusBufferLength);

        mChorusTimer += mChorusSpeed;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPChorus::setParameterInternal(int index, float value) {
    float olddelay = mDelay;

    mSystem->lockDSP();

    switch (index) {
        case 0:
            mDryMix = value;
            break;
        case 1:
            mWetMix1 = value;
            break;
        case 2:
            mWetMix2 = value;
            break;
        case 3:
            mWetMix3 = value;
            break;
        case 4:
            mDelay = value;
            break;
        case 5:
            mRate = value;
            break;
        case 6:
            mDepth = value;
            break;
        case 7:
            mFeedback = value;
            break;
    }

    if (mDelay != olddelay) {
        mChorusBufferLength = (int)((float)mOutputRate * mDelay / 1000.0f) * 2;
        if (mChorusBufferLength < 4) {
            mChorusBufferLength = 4;
        }

        resetInternal();
    }

    mChorusSpeed = mRate / (float)mOutputRate;

    mSystem->unlockDSP();

    return FMOD_OK;
}

FMOD_RESULT DSPChorus::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            *value = mDryMix;
            sprintf(valuestr, "%.02f", mDryMix);
            break;
        case 1:
            *value = mWetMix1;
            sprintf(valuestr, "%.02f", mWetMix1);
            break;
        case 2:
            *value = mWetMix2;
            sprintf(valuestr, "%.02f", mWetMix2);
            break;
        case 3:
            *value = mWetMix3;
            sprintf(valuestr, "%.02f", mWetMix3);
            break;
        case 4:
            *value = mDelay;
            sprintf(valuestr, "%.02f", mDelay);
            break;
        case 5:
            *value = mRate;
            sprintf(valuestr, "%.02f", mRate);
            break;
        case 6:
            *value = mDepth;
            sprintf(valuestr, "%.02f", mDepth);
            break;
        case 7:
            *value = mFeedback;
            sprintf(valuestr, "%.02f", mFeedback);
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPChorus::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPChorus *)dsp)->createInternal();
}

FMOD_RESULT DSPChorus::releaseCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPChorus *)dsp)->releaseInternal();
}

FMOD_RESULT DSPChorus::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPChorus *)dsp)->resetInternal();
}

FMOD_RESULT DSPChorus::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPChorus *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPChorus::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPChorus *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPChorus::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPChorus *)dsp)->getParameterInternal(index, value, valuestr);
}

}
