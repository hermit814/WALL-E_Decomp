#pragma legacy_struct_alignment on

#include "fmod_dsp_resampler.h"

extern "C" void FMOD_Resampler_Cubic(float *outbuffer, int length, void *inbuffer, FMOD_SOUND_FORMAT format, FMOD_UINT64P *position, FMOD_UINT64P *speed, int channels) {
    float scale = 1.0f;

    switch (format) {
        case FMOD_SOUND_FORMAT_PCM8: {
            signed char *src = (signed char *)inbuffer;

            scale /= 128.0f;

            if (channels == 1) {
                int len;
                float frac, val0, val1, val2, c, a, b, val3;

                len = length >> 2;
                while (len) {
                    float s0, s1, s2, s3;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s0 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s1 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s2 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s3 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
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
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    *outbuffer++ = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    len--;
                }
            } else {
                while (length) {
                    float a,b,newval,val0,val1,val2,val3,c,frac;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val0 = (float)src[((position->mHi - 1) * channels) + count] * scale;
                        val1 = (float)src[(position->mHi * channels) + count] * scale;
                        val2 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        val3 = (float)src[((position->mHi + 2) * channels) + count] * scale;
                        a = (((3.0f * (val1 - val2)) - val0 + val3) / 2.0f);
                        b = ((2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f));
                        c = ((val2 - val0) / 2.0f);
                        newval = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                        *outbuffer++ = newval;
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
                float frac, val0, val1, val2, c, a, b, val3;

                len = length >> 2;
                while (len) {
                    float s0, s1, s2, s3;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s0 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s1 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s2 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s3 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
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
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    *outbuffer++ = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    len--;
                }
            } else {
                while (length) {
                    float a,b,newval,val0,val1,val2,val3,c,frac;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val0 = (float)src[((position->mHi - 1) * channels) + count] * scale;
                        val1 = (float)src[(position->mHi * channels) + count] * scale;
                        val2 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        val3 = (float)src[((position->mHi + 2) * channels) + count] * scale;
                        a = (((3.0f * (val1 - val2)) - val0 + val3) / 2.0f);
                        b = ((2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f));
                        c = ((val2 - val0) / 2.0f);
                        newval = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                        *outbuffer++ = newval;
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
                    float c,frac,val0,val1,val2,val3,newval,a,b;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    FMOD_INT24 *src0 = &src[position->mHi - 1];
                    FMOD_INT24 *src1 = &src[position->mHi];
                    FMOD_INT24 *src2 = &src[position->mHi + 1];
                    FMOD_INT24 *src3 = &src[position->mHi + 2];

                    val0 = (float)FMOD_INT24_TO_INT(*src0) * scale;
                    val1 = (float)FMOD_INT24_TO_INT(*src1) * scale;
                    val2 = (float)FMOD_INT24_TO_INT(*src2) * scale;
                    val3 = (float)FMOD_INT24_TO_INT(*src3) * scale;
                    a = (((3.0f * (val1 - val2)) - val0 + val3) / 2.0f);
                    b = ((2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f));
                    c = ((val2 - val0) / 2.0f);
                    newval = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    *outbuffer++ = newval;
                    position->mValue += speed->mValue;
                    length--;
                }
            } else {
                while (length) {
                    float c,frac,val0,val1,val2,val3,newval,a,b;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        FMOD_INT24 *src0 = &src[((position->mHi - 1) * channels) + count];
                        FMOD_INT24 *src1 = &src[(position->mHi * channels) + count];
                        FMOD_INT24 *src2 = &src[((position->mHi + 1) * channels) + count];
                        FMOD_INT24 *src3 = &src[((position->mHi + 2) * channels) + count];

                        val0 = (float)FMOD_INT24_TO_INT(*src0) * scale;
                        val1 = (float)FMOD_INT24_TO_INT(*src1) * scale;
                        val2 = (float)FMOD_INT24_TO_INT(*src2) * scale;
                        val3 = (float)FMOD_INT24_TO_INT(*src3) * scale;
                        a = (((3.0f * (val1 - val2)) - val0 + val3) / 2.0f);
                        b = ((2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f));
                        c = ((val2 - val0) / 2.0f);
                        newval = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                        *outbuffer++ = newval;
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
                float frac, val0, val1, val2, c, a, b, val3;

                len = length >> 2;
                while (len) {
                    float s0, s1, s2, s3;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s0 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s1 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s2 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s3 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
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
                    val0 = (float)src[position->mHi - 1] * scale;
                    val1 = (float)src[position->mHi] * scale;
                    val2 = (float)src[position->mHi + 1] * scale;
                    val3 = (float)src[position->mHi + 2] * scale;
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    *outbuffer++ = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    len--;
                }
            } else {
                while (length) {
                    float a,b,newval,val0,val1,val2,val3,c,frac;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val0 = (float)src[((position->mHi - 1) * channels) + count] * scale;
                        val1 = (float)src[(position->mHi * channels) + count] * scale;
                        val2 = (float)src[((position->mHi + 1) * channels) + count] * scale;
                        val3 = (float)src[((position->mHi + 2) * channels) + count] * scale;
                        a = (((3.0f * (val1 - val2)) - val0 + val3) / 2.0f);
                        b = ((2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f));
                        c = ((val2 - val0) / 2.0f);
                        newval = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                        *outbuffer++ = newval;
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
                float frac, val0, val1, val2, c, a, b, val3;

                len = length >> 2;
                while (len) {
                    float s0, s1, s2, s3;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = src[position->mHi - 1];
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    val3 = src[position->mHi + 2];
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s0 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = src[position->mHi - 1];
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    val3 = src[position->mHi + 2];
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s1 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = src[position->mHi - 1];
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    val3 = src[position->mHi + 2];
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s2 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);
                    val0 = src[position->mHi - 1];
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    val3 = src[position->mHi + 2];
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    s3 = ((((((a * frac) + b) * frac) + c) * frac) + val1);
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
                    val0 = src[position->mHi - 1];
                    val1 = src[position->mHi];
                    val2 = src[position->mHi + 1];
                    val3 = src[position->mHi + 2];
                    a = ((3.0f * (val1 - val2)) - val0 + val3) / 2.0f;
                    b = (2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f);
                    c = (val2 - val0) / 2.0f;
                    *outbuffer++ = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                    position->mValue += speed->mValue;

                    len--;
                }
            } else {
                while (length) {
                    float a,b,newval,val0,val1,val2,val3,c,frac;
                    int count;

                    frac = (float)position->mLo * (1.0f / 4294967296.0f);

                    for (count = 0; count < channels; count++) {
                        val0 = src[((position->mHi - 1) * channels) + count];
                        val1 = src[(position->mHi * channels) + count];
                        val2 = src[((position->mHi + 1) * channels) + count];
                        val3 = src[((position->mHi + 2) * channels) + count];
                        a = (((3.0f * (val1 - val2)) - val0 + val3) / 2.0f);
                        b = ((2.0f * val2) + val0 - (((5.0f * val1) + val3) / 2.0f));
                        c = ((val2 - val0) / 2.0f);
                        newval = ((((((a * frac) + b) * frac) + c) * frac) + val1);
                        *outbuffer++ = newval;
                    }

                    length--;
                    position->mValue += speed->mValue;
                }
            }
            break;
        }
    }
}
