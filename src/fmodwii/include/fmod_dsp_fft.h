#ifndef _FMOD_DSP_FFT_H
#define _FMOD_DSP_FFT_H

#include "fmod.h"
#include "fmod_math.h"

namespace FMOD {

struct COMPLEX {
    float re;
    float im;
};

class DSPFFT {
public:
    COMPLEX mBuffer[16384];  // 0x0
    float mCosTab[8192];     // 0x20000

    DSPFFT();

    FMOD_RESULT process(int bits);

    unsigned int reverse(unsigned int val, int bits) {
        unsigned int retn = 0;

        while (bits) {
            retn <<= 1;
            retn |= val & 1;
            val >>= 1;
            bits--;
        }

        return retn;
    }

    float cosine(float x) {
        int y;

        x *= 32768.0f;

        y = (int)x;
        if (y < 0) {
            y = -y;
        }
        y &= 32767;

        switch (y >> 13) {
            case 0:
                return mCosTab[y];
            case 1:
                return -mCosTab[8191 - (y - 8192)];
            case 2:
                return -mCosTab[y - 16384];
            case 3:
                return mCosTab[8191 - (y - 24576)];
        }

        return 0.0f;
    }

    FMOD_RESULT getSpectrum(float *buffer, unsigned int position, unsigned int length, float *spectrum, int windowsize, int channeloffset, int numchannels, FMOD_DSP_FFT_WINDOW windowtype);
};

}  // namespace FMOD

#endif
