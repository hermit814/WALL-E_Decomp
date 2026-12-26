#pragma legacy_struct_alignment on

#include "fmod_codec_wav_imaadpcm.h"
#include "fmod_os.h"

namespace FMOD {

int IMAAdpcm_DecodeSample(int encsample, int predsample, int stepsize);
int IMAAdpcm_NextStepIndex(int encsample, int stepindex);

static inline bool IMAAdpcm_ValidateStepIndex(int stepindex) {
    return stepindex >= 0 && stepindex <= 88;
}

FMOD_RESULT IMAAdpcm_DecodeM16(unsigned char *src, short *dst, unsigned int numblocks, unsigned int blockalign, unsigned int samplesperblock, int channels) {
    FMOD_RESULT result = FMOD_OK;
    unsigned char *block;
    unsigned int numsamples;
    unsigned char sample;
    int stepsize;
    int encsample;
    int predsample;
    int stepindex;

    while (numblocks--) {
        unsigned int header;

        block = src;
        numsamples = samplesperblock - 1;

        header = *(unsigned int *)block;
        block += 4;
        header = FMOD_SWAPENDIAN_DWORD(header);

        predsample = (short)(header & 0xffff);
        stepindex = (header >> 16) & 0xff;

        if (!IMAAdpcm_ValidateStepIndex(stepindex)) {
            result = FMOD_ERR_FILE_BAD;
            break;
        }

        *dst = (short)predsample;
        dst += channels;

        while (numsamples) {
            sample = *block++;

            encsample = sample & 0xf;
            stepsize = IMAAdpcm_StepTab[stepindex];
            predsample = IMAAdpcm_DecodeSample(encsample, predsample, stepsize);
            stepindex = IMAAdpcm_NextStepIndex(encsample, stepindex);

            *dst = (short)predsample;
            dst += channels;
            numsamples--;

            if (numsamples) {
                encsample = sample >> 4;
                stepsize = IMAAdpcm_StepTab[stepindex];
                predsample = IMAAdpcm_DecodeSample(encsample, predsample, stepsize);
                stepindex = IMAAdpcm_NextStepIndex(encsample, stepindex);

                *dst = (short)predsample;
                dst += channels;
                numsamples--;
            }
        }

        src += blockalign;
    }

    return result;
}

int IMAAdpcm_DecodeSample(int encsample, int predsample, int stepsize) {
    int difference;
    int newsample;

    difference = stepsize >> 3;

    switch (encsample) {
        case 0:
            break;
        case 1:
            difference += stepsize >> 2;
            break;
        case 2:
            difference += stepsize >> 1;
            break;
        case 3:
            difference += stepsize >> 1;
            difference += stepsize >> 2;
            break;
        case 4:
            difference += stepsize;
            break;
        case 5:
            difference += stepsize;
            difference += stepsize >> 2;
            break;
        case 6:
            difference += stepsize;
            difference += stepsize >> 1;
            break;
        case 7:
            difference += stepsize;
            difference += stepsize >> 1;
            difference += stepsize >> 2;
            break;
        case 8:
            difference = -difference;
            break;
        case 9:
            difference += stepsize >> 2;
            difference = -difference;
            break;
        case 10:
            difference += stepsize >> 1;
            difference = -difference;
            break;
        case 11:
            difference += stepsize >> 1;
            difference += stepsize >> 2;
            difference = -difference;
            break;
        case 12:
            difference += stepsize;
            difference = -difference;
            break;
        case 13:
            difference += stepsize;
            difference += stepsize >> 2;
            difference = -difference;
            break;
        case 14:
            difference += stepsize;
            difference += stepsize >> 1;
            difference = -difference;
            break;
        case 15:
            difference += stepsize;
            difference += stepsize >> 1;
            difference += stepsize >> 2;
            difference = -difference;
            break;
    }

    newsample = predsample + difference;

    if ((int)(short)newsample != newsample) {
        if (newsample < -32768) {
            newsample = -32768;
        } else {
            newsample = 32767;
        }
    }

    return newsample;
}

int IMAAdpcm_NextStepIndex(int encsample, int stepindex) {
    stepindex += IMAAdpcm_IndexTab[encsample];

    if (stepindex < 0) {
        stepindex = 0;
    } else if (stepindex >= 89) {
        stepindex = 88;
    }

    return stepindex;
}

FMOD_RESULT IMAAdpcm_DecodeS16(unsigned char *src, short *dst, unsigned int numblocks, unsigned int blockalign, unsigned int samplesperblock) {
    FMOD_RESULT result = FMOD_OK;
    unsigned char *block;
    unsigned int numsamples;
    unsigned int numsubsamples;
    int stepsize;
    unsigned int left, right;
    int encsamplel, predsamplel, stepindexl;
    int encsampler, predsampler, stepindexr;
    unsigned int count;

    while (numblocks--) {
        unsigned int header;

        block = src;
        numsamples = samplesperblock - 1;

        header = *(unsigned int *)block;
        block += 4;
        header = FMOD_SWAPENDIAN_DWORD(header);

        predsamplel = (short)(header & 0xffff);
        stepindexl = (header >> 16) & 0xff;

        if (!IMAAdpcm_ValidateStepIndex(stepindexl)) {
            result = FMOD_ERR_FILE_BAD;
            break;
        }

        header = *(unsigned int *)block;
        block += 4;
        header = FMOD_SWAPENDIAN_DWORD(header);

        predsampler = (short)(header & 0xffff);
        stepindexr = (header >> 16) & 0xff;

        if (!IMAAdpcm_ValidateStepIndex(stepindexr)) {
            result = FMOD_ERR_FILE_BAD;
            break;
        }

        *dst++ = (short)predsamplel;
        *dst++ = (short)predsampler;

        while (numsamples) {
            left = *(unsigned int *)block;
            block += 4;
            right = *(unsigned int *)block;
            block += 4;

            left = FMOD_SWAPENDIAN_DWORD(left);
            right = FMOD_SWAPENDIAN_DWORD(right);

            numsubsamples = 8;
            if (numsamples < 8) {
                numsubsamples = numsamples;
            }

            for (count = 0; count < numsubsamples; count++) {
                encsamplel = left & 0xf;
                stepsize = IMAAdpcm_StepTab[stepindexl];
                predsamplel = IMAAdpcm_DecodeSample(encsamplel, predsamplel, stepsize);
                stepindexl = IMAAdpcm_NextStepIndex(encsamplel, stepindexl);

                encsampler = right & 0xf;
                stepsize = IMAAdpcm_StepTab[stepindexr];
                predsampler = IMAAdpcm_DecodeSample(encsampler, predsampler, stepsize);
                stepindexr = IMAAdpcm_NextStepIndex(encsampler, stepindexr);

                *dst++ = (short)predsamplel;
                *dst++ = (short)predsampler;

                left >>= 4;
                right >>= 4;
            }

            numsamples -= numsubsamples;
        }

        src += blockalign;
    }

    return result;
}

}
