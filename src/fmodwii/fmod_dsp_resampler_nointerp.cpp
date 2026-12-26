#pragma legacy_struct_alignment on

#include "fmod_dsp_resampler.h"

extern "C" void FMOD_Resampler_NoInterp(float *outbuffer, int length, void *inbuffer, FMOD_SOUND_FORMAT format, FMOD_UINT64P *position, FMOD_UINT64P *speed, int channels) {
    float scale = 1.0f;

    switch (format) {
    case FMOD_SOUND_FORMAT_PCM8: {
        signed char *src = (signed char *)inbuffer;

        scale /= 128.0f;

        if (channels == 1) {
            int len;

            len = length >> 2;
            while (len) {
                float s0, s1, s2, s3;

                s0 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s1 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s2 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s3 = (float)src[position->mHi] * scale;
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
                *outbuffer++ = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;

                len--;
            }
        } else {
            while (length) {
                int count;

                for (count = 0; count < channels; count++) {
                    *outbuffer++ = (float)src[(position->mHi * channels) + count] * scale;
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

            len = length >> 2;
            while (len) {
                float s0, s1, s2, s3;

                s0 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s1 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s2 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s3 = (float)src[position->mHi] * scale;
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
                *outbuffer++ = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;

                len--;
            }
        } else {
            while (length) {
                int count;

                for (count = 0; count < channels; count++) {
                    *outbuffer++ = (float)src[(position->mHi * channels) + count] * scale;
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
            int len;

            len = length >> 2;
            while (len) {
                float s0, s1, s2, s3;

                s0 = (float)FMOD_INT24_TO_INT(src[position->mHi]) * scale;
                position->mValue += speed->mValue;
                s1 = (float)FMOD_INT24_TO_INT(src[position->mHi]) * scale;
                position->mValue += speed->mValue;
                s2 = (float)FMOD_INT24_TO_INT(src[position->mHi]) * scale;
                position->mValue += speed->mValue;
                s3 = (float)FMOD_INT24_TO_INT(src[position->mHi]) * scale;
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
                *outbuffer++ = (float)FMOD_INT24_TO_INT(src[position->mHi]) * scale;
                position->mValue += speed->mValue;

                len--;
            }
        } else {
            while (length) {
                int count;

                for (count = 0; count < channels; count++) {
                    *outbuffer++ = (float)FMOD_INT24_TO_INT(src[(position->mHi * channels) + count]) * scale;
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

            len = length >> 2;
            while (len) {
                float s0, s1, s2, s3;

                s0 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s1 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s2 = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;
                s3 = (float)src[position->mHi] * scale;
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
                *outbuffer++ = (float)src[position->mHi] * scale;
                position->mValue += speed->mValue;

                len--;
            }
        } else {
            while (length) {
                int count;

                for (count = 0; count < channels; count++) {
                    *outbuffer++ = (float)src[(position->mHi * channels) + count] * scale;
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

            len = length >> 2;
            while (len) {
                float s0, s1, s2, s3;

                s0 = src[position->mHi];
                position->mValue += speed->mValue;
                s1 = src[position->mHi];
                position->mValue += speed->mValue;
                s2 = src[position->mHi];
                position->mValue += speed->mValue;
                s3 = src[position->mHi];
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
                *outbuffer++ = src[position->mHi];
                position->mValue += speed->mValue;

                len--;
            }
        } else {
            while (length) {
                int count;

                for (count = 0; count < channels; count++) {
                    *outbuffer++ = src[(position->mHi * channels) + count];
                }

                length--;
                position->mValue += speed->mValue;
            }
        }
        break;
    }
    }
}
