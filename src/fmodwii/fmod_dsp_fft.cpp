#pragma legacy_struct_alignment on

#include "fmod_dsp_fft.h"

#define FMOD_FILE "fmod_dsp_fft.cpp"

namespace FMOD {

DSPFFT::DSPFFT() {
    int count;

    for (count = 0; count < 8192; count++) {
        mCosTab[count] = FMOD_COS(1.5707964f * (float)count / 8192.0f);
    }
}

FMOD_RESULT DSPFFT::process(int bits) {
    int count, count2, count3;
    unsigned int nby2;
    int k;
    int i1, i2;
    int n;
    float re, im, cre, cim, co, si;
    float fdiv;

    n = 1 << bits;
    nby2 = n / 2;
    fdiv = 1.0f / (float)n;
    k = 1;

    for (count = 0; count < bits; count++) {
        i1 = 0;
        i2 = nby2;

        for (count2 = 0; count2 < k; count2++) {
            int rev;

            rev = reverse(i1 / (int)nby2, bits);

            co = cosine((float)rev * fdiv);
            si = -cosine(((float)rev * fdiv) - 0.25f);

            for (count3 = i1; count3 < i2; count3++) {
                cre = mBuffer[count3].re;
                cim = mBuffer[count3].im;

                re = (co * (&mBuffer[nby2])[count3].re) - (si * (&mBuffer[nby2])[count3].im);
                im = (si * (&mBuffer[nby2])[count3].re) + (co * (&mBuffer[nby2])[count3].im);

                mBuffer[count3].re = cre + re;
                mBuffer[count3].im = cim + im;
                (&mBuffer[nby2])[count3].re = cre - re;
                (&mBuffer[nby2])[count3].im = cim - im;
            }

            i1 += nby2 * 2;
            i2 += nby2 * 2;
        }

        nby2 >>= 1;
        k <<= 1;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPFFT::getSpectrum(float *buffer, unsigned int position, unsigned int length, float *spectrum, int windowsize, int channeloffset, int numchannels, FMOD_DSP_FFT_WINDOW windowtype) {
    int count, bits, halfsize;

    bits = 0;
    count = windowsize;
    while (count > 1) {
        count >>= 1;
        bits++;
    }

    switch (windowtype) {
        case FMOD_DSP_FFT_WINDOW_TRIANGLE:
            for (count = 0; count < windowsize; count++) {
                float window;

                window = (2.0f * ((float)count / (float)windowsize)) - 1.0f;
                if (window < 0.0f) {
                    window = -window;
                }
                window = 1.0f - window;

                mBuffer[count].re = window * buffer[(position * numchannels) + channeloffset];
                mBuffer[count].re /= (float)windowsize;
                mBuffer[count].im = 0.00000001f;

                position++;
                if (position >= length) {
                    position = 0;
                }
            }
            break;
        case FMOD_DSP_FFT_WINDOW_HAMMING:
            for (count = 0; count < windowsize; count++) {
                float window;

                window = 0.54f - (0.46f * cosine((float)count / (float)windowsize));

                mBuffer[count].re = window * buffer[(position * numchannels) + channeloffset];
                mBuffer[count].re /= (float)windowsize;
                mBuffer[count].im = 0.00000001f;

                position++;
                if (position >= length) {
                    position = 0;
                }
            }
            break;
        case FMOD_DSP_FFT_WINDOW_HANNING:
            for (count = 0; count < windowsize; count++) {
                float window;

                window = 0.5f * (1.0f - cosine((float)count / (float)windowsize));

                mBuffer[count].re = window * buffer[(position * numchannels) + channeloffset];
                mBuffer[count].re /= (float)windowsize;
                mBuffer[count].im = 0.00000001f;

                position++;
                if (position >= length) {
                    position = 0;
                }
            }
            break;
        case FMOD_DSP_FFT_WINDOW_BLACKMAN:
            for (count = 0; count < windowsize; count++) {
                float window;

                float percent = (float)count / (float)windowsize;

                window = 0.42f - (0.5f * cosine(percent)) + (0.08f * cosine(2.0f * percent));

                mBuffer[count].re = window * buffer[(position * numchannels) + channeloffset];
                mBuffer[count].re /= (float)windowsize;
                mBuffer[count].im = 0.00000001f;

                position++;
                if (position >= length) {
                    position = 0;
                }
            }
            break;
        case FMOD_DSP_FFT_WINDOW_BLACKMANHARRIS: {
            float a0 = 0.35875f;
            float a1 = 0.48829f;
            float a2 = 0.14128f;
            float a3 = 0.01168f;

            for (count = 0; count < windowsize; count++) {
                float window;

                float percent = (float)count / (float)windowsize;

                window = a0 - (a1 * cosine(percent)) + (a2 * cosine(2.0f * percent)) - (a3 * cosine(3.0f * percent));

                mBuffer[count].re = window * buffer[(position * numchannels) + channeloffset];
                mBuffer[count].re /= (float)windowsize;
                mBuffer[count].im = 0.00000001f;

                position++;
                if (position >= length) {
                    position = 0;
                }
            }
            break;
        }
        default:
            for (count = 0; count < windowsize; count++) {
                mBuffer[count].re = buffer[(position * numchannels) + channeloffset];
                mBuffer[count].re /= (float)windowsize;
                mBuffer[count].im = 0.00000001f;

                position++;
                if (position >= length) {
                    position = 0;
                }
            }
            break;
    }

    process(bits);

    halfsize = windowsize / 2;

    for (count = 0; count < halfsize - 1; count++) {
        unsigned int j;
        float mag;

        j = reverse(count, bits);

        mag = FMOD_SQRT((mBuffer[j].re * mBuffer[j].re) + (mBuffer[j].im * mBuffer[j].im));
        mag *= 2.5f;
        if (mag > 1.0f) {
            mag = 1.0f;
        }

        spectrum[count] = mag;
    }

    return FMOD_OK;
}

}
