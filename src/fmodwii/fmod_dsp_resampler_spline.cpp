#pragma legacy_struct_alignment on

#include "fmod_dsp_resampler.h"

extern "C" void FMOD_Resampler_Spline(float *outbuffer, int length, void *inbuffer, FMOD_SOUND_FORMAT format, FMOD_UINT64P *position, FMOD_UINT64P *speed, int channels) {
    float scale = 1.0f;

    switch (format) {
        case FMOD_SOUND_FORMAT_PCM8: {
            signed char *src = (signed char *)inbuffer;

            scale /= 128.0f;

            if (channels == 1) {
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    val0 = (float)src[position->mHi - 2] * scale;
                    val1 = (float)src[position->mHi - 1] * scale;
                    val2 = (float)src[position->mHi] * scale;
                    val3 = (float)src[position->mHi + 1] * scale;
                    val4 = (float)src[position->mHi + 2] * scale;
                    val5 = (float)src[position->mHi + 3] * scale;
                    *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                        + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                        + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                        + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                        + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
                    position->mValue += speed->mValue;
                    length--;
                }
            } else {
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val0 = (float)src[((position->mHi - 2) * channels) + count] * scale;
                        val1 = (float)src[((position->mHi - 1) * channels) + count] * scale;
                        val2 = (float)src[(position->mHi * channels) + count] * scale;
                        val3 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        val4 = (float)src[((position->mHi + 2) * channels) + count] * scale;
                        val5 = (float)src[((position->mHi + 3) * channels) + count] * scale;
                        *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                            + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                            + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                            + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                            + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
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
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    val0 = (float)src[position->mHi - 2] * scale;
                    val1 = (float)src[position->mHi - 1] * scale;
                    val2 = (float)src[position->mHi] * scale;
                    val3 = (float)src[position->mHi + 1] * scale;
                    val4 = (float)src[position->mHi + 2] * scale;
                    val5 = (float)src[position->mHi + 3] * scale;
                    *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                        + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                        + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                        + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                        + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
                    position->mValue += speed->mValue;
                    length--;
                }
            } else {
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val0 = (float)src[((position->mHi - 2) * channels) + count] * scale;
                        val1 = (float)src[((position->mHi - 1) * channels) + count] * scale;
                        val2 = (float)src[(position->mHi * channels) + count] * scale;
                        val3 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        val4 = (float)src[((position->mHi + 2) * channels) + count] * scale;
                        val5 = (float)src[((position->mHi + 3) * channels) + count] * scale;
                        *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                            + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                            + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                            + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                            + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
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
                    float frac, val0, val1, val2, val3, val4, val5;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    FMOD_INT24 *src0 = &src[position->mHi - 2];
                    FMOD_INT24 *src1 = &src[position->mHi - 1];
                    FMOD_INT24 *src2 = &src[position->mHi];
                    FMOD_INT24 *src3 = &src[position->mHi + 1];
                    FMOD_INT24 *src4 = &src[position->mHi + 2];
                    FMOD_INT24 *src5 = &src[position->mHi + 3];

                    val0 = (float)FMOD_INT24_TO_INT(*src0) * scale;
                    val1 = (float)FMOD_INT24_TO_INT(*src1) * scale;
                    val2 = (float)FMOD_INT24_TO_INT(*src2) * scale;
                    val3 = (float)FMOD_INT24_TO_INT(*src3) * scale;
                    val4 = (float)FMOD_INT24_TO_INT(*src4) * scale;
                    val5 = (float)FMOD_INT24_TO_INT(*src5) * scale;
                    *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                        + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                        + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                        + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                        + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
                    position->mValue += speed->mValue;
                    length--;
                }
            } else {
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        FMOD_INT24 *src0 = &src[((position->mHi - 2) * channels) + count];
                        FMOD_INT24 *src1 = &src[((position->mHi - 1) * channels) + count];
                        FMOD_INT24 *src2 = &src[(position->mHi * channels) + count];
                        FMOD_INT24 *src3 = &src[((position->mHi + 1) * channels) + count];
                        FMOD_INT24 *src4 = &src[((position->mHi + 2) * channels) + count];
                        FMOD_INT24 *src5 = &src[((position->mHi + 3) * channels) + count];

                        val0 = (float)FMOD_INT24_TO_INT(*src0) * scale;
                        val1 = (float)FMOD_INT24_TO_INT(*src1) * scale;
                        val2 = (float)FMOD_INT24_TO_INT(*src2) * scale;
                        val3 = (float)FMOD_INT24_TO_INT(*src3) * scale;
                        val4 = (float)FMOD_INT24_TO_INT(*src4) * scale;
                        val5 = (float)FMOD_INT24_TO_INT(*src5) * scale;
                        *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                            + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                            + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                            + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                            + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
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
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    val0 = (float)src[position->mHi - 2] * scale;
                    val1 = (float)src[position->mHi - 1] * scale;
                    val2 = (float)src[position->mHi] * scale;
                    val3 = (float)src[position->mHi + 1] * scale;
                    val4 = (float)src[position->mHi + 2] * scale;
                    val5 = (float)src[position->mHi + 3] * scale;
                    *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                        + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                        + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                        + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                        + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
                    position->mValue += speed->mValue;
                    length--;
                }
            } else {
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val0 = (float)src[((position->mHi - 2) * channels) + count] * scale;
                        val1 = (float)src[((position->mHi - 1) * channels) + count] * scale;
                        val2 = (float)src[(position->mHi * channels) + count] * scale;
                        val3 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        val4 = (float)src[((position->mHi + 2) * channels) + count] * scale;
                        val5 = (float)src[((position->mHi + 3) * channels) + count] * scale;
                        *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                            + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                            + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                            + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                            + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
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
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    val0 = src[position->mHi - 2];
                    val1 = src[position->mHi - 1];
                    val2 = src[position->mHi];
                    val3 = src[position->mHi + 1];
                    val4 = src[position->mHi + 2];
                    val5 = src[position->mHi + 3];
                    *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                        + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                        + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                        + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                        + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
                    position->mValue += speed->mValue;
                    length--;
                }
            } else {
                while (length) {
                    float frac, val0, val1, val2, val3, val4, val5;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val0 = src[((position->mHi - 2) * channels) + count];
                        val1 = src[((position->mHi - 1) * channels) + count];
                        val2 = src[(position->mHi * channels) + count];
                        val3 = src[((position->mHi + 1) * channels) + count];
                        val4 = src[((position->mHi + 2) * channels) + count];
                        val5 = src[((position->mHi + 3) * channels) + count];
                        *outbuffer++ = val2 + 0.04166666666f * frac * ((val3 - val1) * 16.0f + (val0 - val4) * 2.0f
                            + frac * ((val3 + val1) * 16.0f - val0 - val2 * 30.0f - val4
                            + frac * (val3 * 66.0f - val2 * 70.0f - val4 * 33.0f + val1 * 39.0f + val5 * 7.0f - val0 * 9.0f
                            + frac * (val2 * 126.0f - val3 * 124.0f + val4 * 61.0f - val1 * 64.0f - val5 * 12.0f + val0 * 13.0f
                            + frac * ((val3 - val2) * 50.0f + (val1 - val4) * 25.0f + (val5 - val0) * 5.0f)))));
                    }

                    length--;
                    position->mValue += speed->mValue;
                }
            }
            break;
        }
    }
}
