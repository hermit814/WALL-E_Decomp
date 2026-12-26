#pragma legacy_struct_alignment on

#include "fmod_dspi.h"

namespace FMOD {

FMOD_RESULT DSPI::convert(void *destbuff, void *srcbuff, FMOD_SOUND_FORMAT destformat, FMOD_SOUND_FORMAT srcformat, unsigned int length, int destchannelstep, int srcchannelstep, float volume) {
    if (destformat == FMOD_SOUND_FORMAT_PCMFLOAT) {
        float *destptr = (float *)destbuff;

        switch (srcformat) {
            case FMOD_SOUND_FORMAT_PCM8: {
                unsigned int count;
                signed char *srcptr = (signed char *)srcbuff;

                volume /= 128.0f;

                count = length >> 3;
                while (count) {
                    destptr[destchannelstep * 0] = (float)srcptr[srcchannelstep * 0] * volume;
                    destptr[destchannelstep * 1] = (float)srcptr[srcchannelstep * 1] * volume;
                    destptr[destchannelstep * 2] = (float)srcptr[srcchannelstep * 2] * volume;
                    destptr[destchannelstep * 3] = (float)srcptr[srcchannelstep * 3] * volume;
                    destptr[destchannelstep * 4] = (float)srcptr[srcchannelstep * 4] * volume;
                    destptr[destchannelstep * 5] = (float)srcptr[srcchannelstep * 5] * volume;
                    destptr[destchannelstep * 6] = (float)srcptr[srcchannelstep * 6] * volume;
                    destptr[destchannelstep * 7] = (float)srcptr[srcchannelstep * 7] * volume;

                    destptr += destchannelstep * 8;
                    srcptr += srcchannelstep * 8;
                    count--;
                }

                count = length & 7;
                while (count) {
                    *destptr = (float)*srcptr * volume;

                    destptr += destchannelstep;
                    srcptr += srcchannelstep;
                    count--;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCM16: {
                unsigned int count;
                signed short *srcptr = (signed short *)srcbuff;

                volume /= 32768.0f;

                count = length >> 3;
                while (count) {
                    destptr[destchannelstep * 0] = (float)srcptr[srcchannelstep * 0] * volume;
                    destptr[destchannelstep * 1] = (float)srcptr[srcchannelstep * 1] * volume;
                    destptr[destchannelstep * 2] = (float)srcptr[srcchannelstep * 2] * volume;
                    destptr[destchannelstep * 3] = (float)srcptr[srcchannelstep * 3] * volume;
                    destptr[destchannelstep * 4] = (float)srcptr[srcchannelstep * 4] * volume;
                    destptr[destchannelstep * 5] = (float)srcptr[srcchannelstep * 5] * volume;
                    destptr[destchannelstep * 6] = (float)srcptr[srcchannelstep * 6] * volume;
                    destptr[destchannelstep * 7] = (float)srcptr[srcchannelstep * 7] * volume;

                    destptr += destchannelstep * 8;
                    srcptr += srcchannelstep * 8;
                    count--;
                }

                count = length & 7;
                while (count) {
                    *destptr = (float)*srcptr * volume;

                    destptr += destchannelstep;
                    srcptr += srcchannelstep;
                    count--;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCM24: {
                unsigned int count;
                unsigned char *srcptr = (unsigned char *)srcbuff;

                volume /= 8388608.0f;

                for (count = 0; count < length; count++) {
                    int val = srcptr[srcchannelstep * 0] << 8;

                    val |= srcptr[srcchannelstep * 1] << 16;
                    val |= srcptr[srcchannelstep * 2] << 24;
                    val >>= 8;

                    *destptr = (float)val * volume;

                    srcptr += srcchannelstep * 3;
                    destptr += destchannelstep;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCM32: {
                unsigned int count;
                signed int *srcptr = (signed int *)srcbuff;

                volume /= 2147483648.0f;

                count = length >> 2;
                while (count) {
                    destptr[destchannelstep * 0] = (float)srcptr[srcchannelstep * 0] * volume;
                    destptr[destchannelstep * 1] = (float)srcptr[srcchannelstep * 1] * volume;
                    destptr[destchannelstep * 2] = (float)srcptr[srcchannelstep * 2] * volume;
                    destptr[destchannelstep * 3] = (float)srcptr[srcchannelstep * 3] * volume;

                    destptr += destchannelstep * 4;
                    srcptr += srcchannelstep * 4;
                    count--;
                }

                count = length & 3;
                while (count) {
                    *destptr = (float)*srcptr * volume;

                    destptr += destchannelstep;
                    srcptr += srcchannelstep;
                    count--;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCMFLOAT: {
                unsigned int count;
                float *srcptr = (float *)srcbuff;


                count = length >> 2;
                while (count) {
                    destptr[destchannelstep * 0] = srcptr[srcchannelstep * 0] * volume;
                    destptr[destchannelstep * 1] = srcptr[srcchannelstep * 1] * volume;
                    destptr[destchannelstep * 2] = srcptr[srcchannelstep * 2] * volume;
                    destptr[destchannelstep * 3] = srcptr[srcchannelstep * 3] * volume;

                    destptr += destchannelstep * 4;
                    srcptr += srcchannelstep * 4;
                    count--;
                }

                count = length & 3;
                while (count) {
                    *destptr = *srcptr * volume;

                    destptr += destchannelstep;
                    srcptr += srcchannelstep;
                    count--;
                }
                break;
            }
        }
    } else {
        float *srcptr = (float *)srcbuff;

        if (srcformat != FMOD_SOUND_FORMAT_PCMFLOAT) {
            return FMOD_ERR_DSP_FORMAT;
        }

        switch (destformat) {
            case FMOD_SOUND_FORMAT_PCM8: {
                unsigned int count;
                signed char *destptr = (signed char *)destbuff;

                volume *= 128.0f;

                count = length >> 2;
                while (count) {
                    int val[4];

                    val[0] = (int)(srcptr[srcchannelstep * 0] * volume);
                    val[1] = (int)(srcptr[srcchannelstep * 1] * volume);
                    val[2] = (int)(srcptr[srcchannelstep * 2] * volume);
                    val[3] = (int)(srcptr[srcchannelstep * 3] * volume);

                    destptr[destchannelstep * 0] = val[0] < -128 ? -128 : val[0] > 127 ? 127 : (signed char)val[0];
                    destptr[destchannelstep * 1] = val[1] < -128 ? -128 : val[1] > 127 ? 127 : (signed char)val[1];
                    destptr[destchannelstep * 2] = val[2] < -128 ? -128 : val[2] > 127 ? 127 : (signed char)val[2];
                    destptr[destchannelstep * 3] = val[3] < -128 ? -128 : val[3] > 127 ? 127 : (signed char)val[3];

                    srcptr += srcchannelstep * 4;
                    destptr += destchannelstep * 4;
                    count--;
                }

                count = length & 3;
                while (count) {
                    int val = (int)(*srcptr * volume);

                    *destptr = val < -128 ? -128 : val > 127 ? 127 : (signed char)val;

                    srcptr += srcchannelstep;
                    destptr += destchannelstep;
                    count--;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCM16: {
                unsigned int count;
                signed short *destptr = (signed short *)destbuff;

                volume *= 32768.0f;

                count = length >> 2;
                while (count) {
                    int val[4];

                    val[0] = (int)(srcptr[srcchannelstep * 0] * volume);
                    val[1] = (int)(srcptr[srcchannelstep * 1] * volume);
                    val[2] = (int)(srcptr[srcchannelstep * 2] * volume);
                    val[3] = (int)(srcptr[srcchannelstep * 3] * volume);

                    destptr[destchannelstep * 0] = val[0] < -32768 ? -32768 : val[0] > 32767 ? 32767 : (signed short)val[0];
                    destptr[destchannelstep * 1] = val[1] < -32768 ? -32768 : val[1] > 32767 ? 32767 : (signed short)val[1];
                    destptr[destchannelstep * 2] = val[2] < -32768 ? -32768 : val[2] > 32767 ? 32767 : (signed short)val[2];
                    destptr[destchannelstep * 3] = val[3] < -32768 ? -32768 : val[3] > 32767 ? 32767 : (signed short)val[3];

                    srcptr += srcchannelstep * 4;
                    destptr += destchannelstep * 4;
                    count--;
                }

                count = length & 3;
                while (count) {
                    int val = (int)(*srcptr * volume);

                    *destptr = val < -32768 ? -32768 : val > 32767 ? 32767 : (signed short)val;

                    srcptr += srcchannelstep;
                    destptr += destchannelstep;
                    count--;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCM24: {
                unsigned int count;
                unsigned char *destptr = (unsigned char *)destbuff;

                volume *= 8388608.0f;

                for (count = 0; count < length; count++) {
                    int val = (int)(*srcptr * volume);

                    val = val < -8388608 ? -8388608 : val > 8388607 ? 8388607 : val;

                    destptr[0] = (unsigned char)val;
                    destptr[1] = (unsigned char)((unsigned int)val >> 8);
                    destptr[2] = (unsigned char)((unsigned int)val >> 16);

                    destptr += destchannelstep * 3;
                    srcptr += srcchannelstep;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCM32: {
                unsigned int count;
                signed int *destptr = (signed int *)destbuff;

                volume *= 2147483648.0f;

                for (count = 0; count < length; count++) {
                    float val = *srcptr * volume;

                    *destptr = val < -2147483648.0f ? -2147483647 : val > 2147483648.0f ? 2147483647 : (int)val;

                    destptr += destchannelstep;
                    srcptr += srcchannelstep;
                }
                break;
            }
            case FMOD_SOUND_FORMAT_PCMFLOAT: {
                unsigned int count;
                float *destptr = (float *)destbuff;


                for (count = 0; count < length; count++) {
                    float val = *srcptr * volume;

                    *destptr = val < -1.0f ? -1.0f : val > 1.0f ? 1.0f : val;

                    destptr += destchannelstep;
                    srcptr += srcchannelstep;
                }
                break;
            }
        }
    }

    return FMOD_OK;
}

}
