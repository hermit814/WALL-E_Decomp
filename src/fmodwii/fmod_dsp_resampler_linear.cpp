#pragma legacy_struct_alignment on

#include "fmod_dsp_resampler.h"

extern "C" void FMOD_Resampler_Linear(float *outbuffer, int length, void *inbuffer, FMOD_SOUND_FORMAT format, FMOD_UINT64P *position, FMOD_UINT64P *speed, int channels) {
    float scale = 1.0f;

    switch (format) {
        case FMOD_SOUND_FORMAT_PCM8: {
            signed char *src = (signed char *)inbuffer;

            scale /= 128.0f;

            if (channels == 1) {
                int len;
                float frac, val1, val2;

                len = length >> 2;
                while (len) {
                    float s0, s1, s2, s3;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s0 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s1 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s2 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s3 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    outbuffer[0] = s0;
                    outbuffer[1] = s1;
                    outbuffer[2] = s2;
                    outbuffer[3] = s3;
                    outbuffer += 4;

                    len--;
                }

                len = length & 3;
                while (len) {
                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    len--;
                }
            } else if (channels == 2) {
                int len;
                float frac, l1, l2, r1, r2;

                len = length >> 2;
                while (len) {
                    float newl1, newl2, newl3, newl4, newr1, newr2, newr3, newr4;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    newl1 = (l1 * (1.0f - frac)) + (l2 * frac);
                    newr1 = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    newl2 = (l1 * (1.0f - frac)) + (l2 * frac);
                    newr2 = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    newl3 = (l1 * (1.0f - frac)) + (l2 * frac);
                    newr3 = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    newl4 = (l1 * (1.0f - frac)) + (l2 * frac);
                    newr4 = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;

                    outbuffer[0] = newl1;
                    outbuffer[1] = newr1;
                    outbuffer[2] = newl2;
                    outbuffer[3] = newr2;
                    outbuffer[4] = newl3;
                    outbuffer[5] = newr3;
                    outbuffer[6] = newl4;
                    outbuffer[7] = newr4;
                    outbuffer += 8;

                    len--;
                }

                len = length & 3;
                while (len) {
                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    outbuffer[0] = (l1 * (1.0f - frac)) + (l2 * frac);
                    outbuffer[1] = (r1 * (1.0f - frac)) + (r2 * frac);
                    outbuffer += 2;
                    position->mValue += speed->mValue;

                    len--;
                }
            } else {
                while (length) {
                    float frac, val1, val2;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val1 = (float)src[(position->mHi * channels) + count] * scale;
                        val2 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    }

                    length--;
                    position->mValue += speed->mValue;
                }
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCM16: {
            signed short *src = (signed short *)inbuffer;

            scale /= 32768.0f;

            if (channels == 1) {
                int len;
                float frac, val1, val2;

                len = length >> 2;
                while (len) {
                    float s0, s1, s2, s3;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s0 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s1 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s2 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s3 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    outbuffer[0] = s0;
                    outbuffer[1] = s1;
                    outbuffer[2] = s2;
                    outbuffer[3] = s3;
                    outbuffer += 4;

                    len--;
                }

                len = length & 3;
                while (len) {
                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    len--;
                }
            } else if (channels == 2) {
                int len;
                float frac, l1, l2, r1, r2;

                len = length >> 2;
                while (len) {
                    float newl1, newl2, newl3, newl4, newr1, newr2, newr3, newr4;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    newl1 = (l1 * (1.0f - frac)) + (l2 * frac);
                    newr1 = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    newl2 = (l1 * (1.0f - frac)) + (l2 * frac);
                    newr2 = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    newl3 = (l1 * (1.0f - frac)) + (l2 * frac);
                    newr3 = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    newl4 = (l1 * (1.0f - frac)) + (l2 * frac);
                    newr4 = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;

                    outbuffer[0] = newl1;
                    outbuffer[1] = newr1;
                    outbuffer[2] = newl2;
                    outbuffer[3] = newr2;
                    outbuffer[4] = newl3;
                    outbuffer[5] = newr3;
                    outbuffer[6] = newl4;
                    outbuffer[7] = newr4;
                    outbuffer += 8;

                    len--;
                }

                len = length & 3;
                while (len) {
                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    l1 = (float)src[(position->mHi * 2) + 0] * scale;
                    l2 = (float)src[(position->mHi * 2) + 2] * scale;
                    r1 = (float)src[(position->mHi * 2) + 1] * scale;
                    r2 = (float)src[(position->mHi * 2) + 3] * scale;
                    outbuffer[0] = (l1 * (1.0f - frac)) + (l2 * frac);
                    outbuffer[1] = (r1 * (1.0f - frac)) + (r2 * frac);
                    position->mValue += speed->mValue;
                    outbuffer += 2;

                    len--;
                }
            } else {
                while (length) {
                    float frac, val1, val2;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val1 = (float)src[(position->mHi * channels) + count] * scale;
                        val2 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    }

                    length--;
                    position->mValue += speed->mValue;
                }
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCM24: {
            FMOD_INT24 *src = (FMOD_INT24 *)inbuffer;

            scale /= 8388608.0f;

            if (channels == 1) {
                while (length) {
                    float frac, val1, val2;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        FMOD_INT24 *src1 = &src[position->mHi];
                        FMOD_INT24 *src2 = &src[position->mHi + 1];

                        val1 = (float)FMOD_INT24_TO_INT(*src1) * scale;
                        val2 = (float)FMOD_INT24_TO_INT(*src2) * scale;
                        *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    }

                    length--;
                    position->mValue += speed->mValue;
                }
            } else {
                while (length) {
                    float frac, val1, val2;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        FMOD_INT24 *src1 = &src[(position->mHi * channels) + count];
                        FMOD_INT24 *src2 = &src[((position->mHi + 1) * channels) + count];

                        val1 = (float)FMOD_INT24_TO_INT(*src1) * scale;
                        val2 = (float)FMOD_INT24_TO_INT(*src2) * scale;
                        *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    }

                    length--;
                    position->mValue += speed->mValue;
                }
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCM32: {
            signed int *src = (signed int *)inbuffer;

            scale /= 2147483648.0f;

            if (channels == 1) {
                int len;
                float frac, val1, val2;

                len = length >> 2;
                while (len) {
                    float s0, s1, s2, s3;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s0 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s1 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s2 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    s3 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    outbuffer[0] = s0;
                    outbuffer[1] = s1;
                    outbuffer[2] = s2;
                    outbuffer[3] = s3;
                    outbuffer += 4;

                    len--;
                }

                len = length & 3;
                while (len) {
                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    len--;
                }
            } else {
                while (length) {
                    float frac, val1, val2;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val1 = (float)src[(position->mHi * channels) + count] * scale;
                        val2 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    }

                    length--;
                    position->mValue += speed->mValue;
                }
            }
            break;
        }
        case FMOD_SOUND_FORMAT_PCMFLOAT: {
            float *src = (float *)inbuffer;

            if (channels == 1) {
                int len;
                float frac, val1, val2;

                len = length >> 2;
                while (len) {
                    float s0, s1, s2, s3;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    s0 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    s1 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    s2 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    s3 = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    outbuffer[0] = s0;
                    outbuffer[1] = s1;
                    outbuffer[2] = s2;
                    outbuffer[3] = s3;
                    outbuffer += 4;

                    len--;
                }

                len = length & 3;
                while (len) {
                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    position->mValue += speed->mValue;

                    len--;
                }
            } else {
                while (length) {
                    float frac, val1, val2;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val1 = src[(position->mHi * channels) + count];
                        val2 = src[((position->mHi + 1) * channels) + count];
                        *outbuffer++ = (val1 * (1.0f - frac)) + (val2 * frac);
                    }

                    length--;
                    position->mValue += speed->mValue;
                }
            }
            break;
        }
    }
}
