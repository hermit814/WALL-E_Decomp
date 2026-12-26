#ifndef _FMOD_DSP_LOWPASS_H
#define _FMOD_DSP_LOWPASS_H

#include "fmod_dsp_filter.h"

namespace FMOD {

struct BIQUAD {
    float a0, a1, a2;  // 0x0
    float b0, b1, b2;  // 0xc
};

class DSPLowPass : public DSPFilter {
public:
    float mResonance;          // 0x108
    float mResonanceNew;       // 0x10c
    float mCutoffHz;           // 0x110
    float mCutoffHzNew;        // 0x114
    float mGain[2];            // 0x118
    float mHistory[16][4];     // 0x120
    float mCoefficients[9];    // 0x220
    BIQUAD mProtoCoef[2];      // 0x244

    static FMOD_DSP_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT createInternal();
    FMOD_RESULT readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    FMOD_RESULT setParameterInternal(int index, float value);
    FMOD_RESULT getParameterInternal(int index, float *value, char *valuestr);
    FMOD_RESULT prewarp(float *a0, float *a1, float *a2, float fc, float fs);
    FMOD_RESULT bilinear(float a0, float a1, float a2, float b0, float b1, float b2, float *k, float fs, float *coef);
    FMOD_RESULT updateState(float resonance, float cutoff);
    float filter(float in, int channel) {
        static float dc = 1e-20f;
        int count;
        float *hist1, *hist2, *coef;
        float out;

        in += dc;
        dc = -dc;

        coef = mCoefficients;
        hist1 = mHistory[channel];
        hist2 = hist1 + 1;

        out = in * (*coef++);

        for (count = 0; count < 2; count++) {
            float history1, newhist;

            history1 = *hist1;

            out = out - (history1 * coef[0]);
            newhist = out - (*hist2 * coef[1]);

            out = newhist + (history1 * coef[2]);
            out = out + (*hist2 * coef[3]);

            *hist2++ = history1;
            *hist1++ = newhist;
            hist1++;
            hist2++;
            coef += 4;
        }

        return out;
    }

    static FMOD_RESULT createCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
