#pragma legacy_struct_alignment on
#include "fmod_codec_mpeg.h"

extern float *FMOD_Mpeg_DecWin;

namespace FMOD {

int CodecMPEG::gTabSel123[2][3][16] = {
    {{0, 32, 64, 96, 128, 160, 192, 224, 256, 288, 320, 352, 384, 416, 448},
     {0, 32, 48, 56, 64, 80, 96, 112, 128, 160, 192, 224, 256, 320, 384},
     {0, 32, 40, 48, 56, 64, 80, 96, 112, 128, 160, 192, 224, 256, 320}},

    {{0, 32, 48, 56, 64, 80, 96, 112, 128, 144, 160, 176, 192, 224, 256},
     {0, 8, 16, 24, 32, 40, 48, 56, 64, 80, 96, 112, 128, 144, 160},
     {0, 8, 16, 24, 32, 40, 48, 56, 64, 80, 96, 112, 128, 144, 160}}};

int CodecMPEG::gFreqs[9] = {44100, 48000, 32000, 22050, 24000, 16000, 11025, 12000, 8000};

unsigned int CodecMPEG::getBits(int number_of_bits) {
    unsigned int rval;

    if (!number_of_bits) {
        return 0;
    }

    rval = mMemoryBlock->wordpointer[0];
    rval <<= 8;
    rval |= mMemoryBlock->wordpointer[1];
    rval <<= 8;
    rval |= mMemoryBlock->wordpointer[2];
    rval <<= mMemoryBlock->bitindex;
    rval &= 0xffffff;

    mMemoryBlock->bitindex += number_of_bits;

    rval >>= (24 - number_of_bits);

    mMemoryBlock->wordpointer += (mMemoryBlock->bitindex >> 3);
    mMemoryBlock->bitindex &= 7;

    return rval;
}

unsigned int CodecMPEG::getBitsFast(int number_of_bits) {
    unsigned int rval;

    rval = mMemoryBlock->wordpointer[0];
    rval <<= 8;
    rval |= mMemoryBlock->wordpointer[1];
    rval <<= mMemoryBlock->bitindex;
    rval &= 0xffff;

    mMemoryBlock->bitindex += number_of_bits;

    rval >>= (16 - number_of_bits);

    mMemoryBlock->wordpointer += (mMemoryBlock->bitindex >> 3);
    mMemoryBlock->bitindex &= 7;

    return rval;
}

FMOD_RESULT CodecMPEG::decodeHeader(void *hbuf, int *freq, int *chan, int *rawsize) {
    unsigned int newhead;
    unsigned char *hb = (unsigned char *)hbuf;

    newhead = hb[0];
    newhead <<= 8;
    newhead |= hb[1];
    newhead <<= 8;
    newhead |= hb[2];
    newhead <<= 8;
    newhead |= hb[3];

    mMemoryBlock->header = newhead;

    if ((newhead >> 24) != 0xff) {
        return FMOD_ERR_FORMAT;
    }
    if (((newhead >> 16) & 0xe0) != 0xe0) {
        return FMOD_ERR_FORMAT;
    }

    if (newhead & (1 << 20)) {
        mMemoryBlock->lsf = (newhead & (1 << 19)) ? 0 : 1;
        mMemoryBlock->mpeg25 = 0;
    } else {
        mMemoryBlock->lsf = 1;
        mMemoryBlock->mpeg25 = 1;
    }

    mMemoryBlock->lay = 4 - ((newhead >> 17) & 3);

    if (mMemoryBlock->lay != 3 && mMemoryBlock->lay != 2) {
        return FMOD_ERR_FORMAT;
    }
    if (!mMemoryBlock->firstlay) {
        mMemoryBlock->firstlay = mMemoryBlock->lay;
    }
    if (mMemoryBlock->lay != mMemoryBlock->firstlay) {
        return FMOD_ERR_FORMAT;
    }
    if (((newhead >> 10) & 0x3) == 0x3) {
        return FMOD_ERR_FORMAT;
    }

    if (mMemoryBlock->mpeg25) {
        mMemoryBlock->sampling_frequency = 6 + ((newhead >> 10) & 0x3);
    } else {
        mMemoryBlock->sampling_frequency = ((newhead >> 10) & 0x3) + (mMemoryBlock->lsf * 3);
    }

    if (freq) {
        *freq = gFreqs[mMemoryBlock->sampling_frequency];
    }

    mMemoryBlock->error_protection = ((newhead >> 16) & 0x1) ^ 0x1;
    mMemoryBlock->bitrate_index = ((newhead >> 12) & 0xf);
    mMemoryBlock->padding = ((newhead >> 9) & 0x1);
    mMemoryBlock->extension = ((newhead >> 8) & 0x1);
    mMemoryBlock->mode = ((newhead >> 6) & 0x3);
    mMemoryBlock->mode_ext = ((newhead >> 4) & 0x3);
    mMemoryBlock->copyright = ((newhead >> 3) & 0x1);
    mMemoryBlock->original = ((newhead >> 2) & 0x1);
    mMemoryBlock->emphasis = newhead & 0x3;
    mMemoryBlock->stereo = (mMemoryBlock->mode == MPG_MD_MONO) ? 1 : 2;

    if (chan) {
        *chan = mMemoryBlock->stereo;
    } else {
        if (mMemoryBlock->stereo != waveformat->channels && !mChannels) {
            return FMOD_ERR_FORMAT;
        }
    }

    if (!mMemoryBlock->bitrate_index) {
        return FMOD_ERR_FORMAT;
    }

    switch (mMemoryBlock->lay) {
        case 2: {
            getIIStuff();

            mMemoryBlock->jsbound = (mMemoryBlock->mode == MPG_MD_JOINT_STEREO) ? (mMemoryBlock->mode_ext << 2) + 4 : mMemoryBlock->II_sblimit;

            mMemoryBlock->rawframesize = gTabSel123[mMemoryBlock->lsf][1][mMemoryBlock->bitrate_index] * 144000;
            mMemoryBlock->rawframesize /= gFreqs[mMemoryBlock->sampling_frequency];
            mMemoryBlock->rawframesize += mMemoryBlock->padding - 4;
            break;
        }
        case 3: {
            mMemoryBlock->rawframesize = gTabSel123[mMemoryBlock->lsf][2][mMemoryBlock->bitrate_index] * 144000;
            mMemoryBlock->rawframesize /= gFreqs[mMemoryBlock->sampling_frequency] << (mMemoryBlock->lsf);
            mMemoryBlock->rawframesize = mMemoryBlock->rawframesize + mMemoryBlock->padding - 4;
            break;
        }
        default: {
            return FMOD_ERR_UNSUPPORTED;
        }
    }

    if (mMemoryBlock->rawframesize < 16) {
        return FMOD_ERR_FORMAT;
    }

    mMemoryBlock->framesize = mMemoryBlock->rawframesize;

    if (rawsize) {
        *rawsize = mMemoryBlock->rawframesize;

        if (waveformat && waveformat->channels > 2) {
            *rawsize = ((*rawsize + 4 + 15) & ~15) - 4;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMPEG::decodeXingHeader(unsigned char *buf, unsigned char *toc, unsigned int *numframes) {
    int id, mode;
    unsigned int flags;

    id = (buf[1] >> 3) & 1;
    mode = (buf[3] >> 6) & 3;

    if (id) {
        if (mode != 3) {
            buf += (32 + 4);
        } else {
            buf += (17 + 4);
        }
    } else {
        if (mode != 3) {
            buf += (17 + 4);
        } else {
            buf += (9 + 4);
        }
    }

    if (FMOD_strncmp((char *)buf, "Xing", 4)) {
        return FMOD_ERR_FORMAT;
    }

    buf += 4;

    flags = *buf++;
    flags <<= 8;
    flags |= *buf++;
    flags <<= 8;
    flags |= *buf++;
    flags <<= 8;
    flags |= *buf++;

    if (flags & 0x1) {
        if (numframes) {
            *numframes = buf[0];
            *numframes <<= 8;
            *numframes |= buf[1];
            *numframes <<= 8;
            *numframes |= buf[2];
            *numframes <<= 8;
            *numframes |= buf[3];
            buf += 4;
        }

        mMemoryBlock->hasxingnumframes = true;
    }

    if (flags & 0x4) {
        if (toc) {
            int count;

            for (count = 0; count < 100; count++) {
                toc[count] = *buf++;
            }
        }

        mMemoryBlock->hasxingtoc = true;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMPEG::decodeFrame(unsigned char *in, void *out, unsigned int *outlen) {
    FMOD_RESULT result = FMOD_OK;

    if (!mMemoryBlock->framesize) {
        result = decodeHeader(in, 0, 0, 0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    mMemoryBlock->wordpointer = mMemoryBlock->bsspace[mMemoryBlock->bsnum] + 512;
    mMemoryBlock->bsnum = (mMemoryBlock->bsnum + 1) & 1;
    mMemoryBlock->bitindex = 0;

    memcpy(mMemoryBlock->wordpointer, in + 4, mMemoryBlock->framesize);

    if (mMemoryBlock->error_protection) {
        getBits(16);
    }

    switch (mMemoryBlock->lay) {
        case 2: {
            result = decodeLayer2(out, outlen);
            break;
        }
        case 3: {
            result = decodeLayer3(out, outlen);
            break;
        }
    }

    mMemoryBlock->fsizeold = mMemoryBlock->framesize;
    mMemoryBlock->framesize = 0;

    return result;
}

FMOD_RESULT CodecMPEG::resetFrame() {
    if (mMemoryBlock) {
        int count;

        for (count = 0; count < (mChannels ? mChannels : 1); count++) {
            unsigned int *frameoffset = mMemoryBlock[count].frameoffset;
            unsigned int numframes = mMemoryBlock[count].numframes;

            memset(&mMemoryBlock[count], 0, sizeof(MPEG_DECODER));

            mMemoryBlock[count].numframes = numframes;
            mMemoryBlock[count].frameoffset = frameoffset;
            mMemoryBlock[count].synth_bo = 1;
            mMemoryBlock[count].fsizeold = -1;
        }
    }

    return FMOD_OK;
}

void CodecMPEG::dct64(float *out0, float *out1, float *samples) {
    float b1[0x20];
    float b2[0x20];

    {
        float *costab = gPnts[0];

        b1[0x00] = samples[0x00] + samples[0x1F];
        b1[0x1F] = (samples[0x00] - samples[0x1F]) * costab[0x0];
        b1[0x01] = samples[0x01] + samples[0x1E];
        b1[0x1E] = (samples[0x01] - samples[0x1E]) * costab[0x1];
        b1[0x02] = samples[0x02] + samples[0x1D];
        b1[0x1D] = (samples[0x02] - samples[0x1D]) * costab[0x2];
        b1[0x03] = samples[0x03] + samples[0x1C];
        b1[0x1C] = (samples[0x03] - samples[0x1C]) * costab[0x3];
        b1[0x04] = samples[0x04] + samples[0x1B];
        b1[0x1B] = (samples[0x04] - samples[0x1B]) * costab[0x4];
        b1[0x05] = samples[0x05] + samples[0x1A];
        b1[0x1A] = (samples[0x05] - samples[0x1A]) * costab[0x5];
        b1[0x06] = samples[0x06] + samples[0x19];
        b1[0x19] = (samples[0x06] - samples[0x19]) * costab[0x6];
        b1[0x07] = samples[0x07] + samples[0x18];
        b1[0x18] = (samples[0x07] - samples[0x18]) * costab[0x7];
        b1[0x08] = samples[0x08] + samples[0x17];
        b1[0x17] = (samples[0x08] - samples[0x17]) * costab[0x8];
        b1[0x09] = samples[0x09] + samples[0x16];
        b1[0x16] = (samples[0x09] - samples[0x16]) * costab[0x9];
        b1[0x0A] = samples[0x0A] + samples[0x15];
        b1[0x15] = (samples[0x0A] - samples[0x15]) * costab[0xA];
        b1[0x0B] = samples[0x0B] + samples[0x14];
        b1[0x14] = (samples[0x0B] - samples[0x14]) * costab[0xB];
        b1[0x0C] = samples[0x0C] + samples[0x13];
        b1[0x13] = (samples[0x0C] - samples[0x13]) * costab[0xC];
        b1[0x0D] = samples[0x0D] + samples[0x12];
        b1[0x12] = (samples[0x0D] - samples[0x12]) * costab[0xD];
        b1[0x0E] = samples[0x0E] + samples[0x11];
        b1[0x11] = (samples[0x0E] - samples[0x11]) * costab[0xE];
        b1[0x0F] = samples[0x0F] + samples[0x10];
        b1[0x10] = (samples[0x0F] - samples[0x10]) * costab[0xF];
    }

    {
        float *costab = gPnts[1];

        b2[0x00] = b1[0x00] + b1[0x0F];
        b2[0x0F] = (b1[0x00] - b1[0x0F]) * costab[0];
        b2[0x01] = b1[0x01] + b1[0x0E];
        b2[0x0E] = (b1[0x01] - b1[0x0E]) * costab[1];
        b2[0x02] = b1[0x02] + b1[0x0D];
        b2[0x0D] = (b1[0x02] - b1[0x0D]) * costab[2];
        b2[0x03] = b1[0x03] + b1[0x0C];
        b2[0x0C] = (b1[0x03] - b1[0x0C]) * costab[3];
        b2[0x04] = b1[0x04] + b1[0x0B];
        b2[0x0B] = (b1[0x04] - b1[0x0B]) * costab[4];
        b2[0x05] = b1[0x05] + b1[0x0A];
        b2[0x0A] = (b1[0x05] - b1[0x0A]) * costab[5];
        b2[0x06] = b1[0x06] + b1[0x09];
        b2[0x09] = (b1[0x06] - b1[0x09]) * costab[6];
        b2[0x07] = b1[0x07] + b1[0x08];
        b2[0x08] = (b1[0x07] - b1[0x08]) * costab[7];
        b2[0x10] = b1[0x10] + b1[0x1F];
        b2[0x1F] = (b1[0x1F] - b1[0x10]) * costab[0];
        b2[0x11] = b1[0x11] + b1[0x1E];
        b2[0x1E] = (b1[0x1E] - b1[0x11]) * costab[1];
        b2[0x12] = b1[0x12] + b1[0x1D];
        b2[0x1D] = (b1[0x1D] - b1[0x12]) * costab[2];
        b2[0x13] = b1[0x13] + b1[0x1C];
        b2[0x1C] = (b1[0x1C] - b1[0x13]) * costab[3];
        b2[0x14] = b1[0x14] + b1[0x1B];
        b2[0x1B] = (b1[0x1B] - b1[0x14]) * costab[4];
        b2[0x15] = b1[0x15] + b1[0x1A];
        b2[0x1A] = (b1[0x1A] - b1[0x15]) * costab[5];
        b2[0x16] = b1[0x16] + b1[0x19];
        b2[0x19] = (b1[0x19] - b1[0x16]) * costab[6];
        b2[0x17] = b1[0x17] + b1[0x18];
        b2[0x18] = (b1[0x18] - b1[0x17]) * costab[7];
    }

    {
        float *costab = gPnts[2];

        b1[0x00] = b2[0x00] + b2[0x07];
        b1[0x07] = (b2[0x00] - b2[0x07]) * costab[0];
        b1[0x01] = b2[0x01] + b2[0x06];
        b1[0x06] = (b2[0x01] - b2[0x06]) * costab[1];
        b1[0x02] = b2[0x02] + b2[0x05];
        b1[0x05] = (b2[0x02] - b2[0x05]) * costab[2];
        b1[0x03] = b2[0x03] + b2[0x04];
        b1[0x04] = (b2[0x03] - b2[0x04]) * costab[3];
        b1[0x08] = b2[0x08] + b2[0x0F];
        b1[0x0F] = (b2[0x0F] - b2[0x08]) * costab[0];
        b1[0x09] = b2[0x09] + b2[0x0E];
        b1[0x0E] = (b2[0x0E] - b2[0x09]) * costab[1];
        b1[0x0A] = b2[0x0A] + b2[0x0D];
        b1[0x0D] = (b2[0x0D] - b2[0x0A]) * costab[2];
        b1[0x0B] = b2[0x0B] + b2[0x0C];
        b1[0x0C] = (b2[0x0C] - b2[0x0B]) * costab[3];
        b1[0x10] = b2[0x10] + b2[0x17];
        b1[0x17] = (b2[0x10] - b2[0x17]) * costab[0];
        b1[0x11] = b2[0x11] + b2[0x16];
        b1[0x16] = (b2[0x11] - b2[0x16]) * costab[1];
        b1[0x12] = b2[0x12] + b2[0x15];
        b1[0x15] = (b2[0x12] - b2[0x15]) * costab[2];
        b1[0x13] = b2[0x13] + b2[0x14];
        b1[0x14] = (b2[0x13] - b2[0x14]) * costab[3];
        b1[0x18] = b2[0x18] + b2[0x1F];
        b1[0x1F] = (b2[0x1F] - b2[0x18]) * costab[0];
        b1[0x19] = b2[0x19] + b2[0x1E];
        b1[0x1E] = (b2[0x1E] - b2[0x19]) * costab[1];
        b1[0x1A] = b2[0x1A] + b2[0x1D];
        b1[0x1D] = (b2[0x1D] - b2[0x1A]) * costab[2];
        b1[0x1B] = b2[0x1B] + b2[0x1C];
        b1[0x1C] = (b2[0x1C] - b2[0x1B]) * costab[3];
    }

    {
        float const cos0 = gPnts[3][0];
        float const cos1 = gPnts[3][1];

        b2[0x00] = b1[0x00] + b1[0x03];
        b2[0x03] = (b1[0x00] - b1[0x03]) * cos0;
        b2[0x01] = b1[0x01] + b1[0x02];
        b2[0x02] = (b1[0x01] - b1[0x02]) * cos1;
        b2[0x04] = b1[0x04] + b1[0x07];
        b2[0x07] = (b1[0x07] - b1[0x04]) * cos0;
        b2[0x05] = b1[0x05] + b1[0x06];
        b2[0x06] = (b1[0x06] - b1[0x05]) * cos1;
        b2[0x08] = b1[0x08] + b1[0x0B];
        b2[0x0B] = (b1[0x08] - b1[0x0B]) * cos0;
        b2[0x09] = b1[0x09] + b1[0x0A];
        b2[0x0A] = (b1[0x09] - b1[0x0A]) * cos1;
        b2[0x0C] = b1[0x0C] + b1[0x0F];
        b2[0x0F] = (b1[0x0F] - b1[0x0C]) * cos0;
        b2[0x0D] = b1[0x0D] + b1[0x0E];
        b2[0x0E] = (b1[0x0E] - b1[0x0D]) * cos1;
        b2[0x10] = b1[0x10] + b1[0x13];
        b2[0x13] = (b1[0x10] - b1[0x13]) * cos0;
        b2[0x11] = b1[0x11] + b1[0x12];
        b2[0x12] = (b1[0x11] - b1[0x12]) * cos1;
        b2[0x14] = b1[0x14] + b1[0x17];
        b2[0x17] = (b1[0x17] - b1[0x14]) * cos0;
        b2[0x15] = b1[0x15] + b1[0x16];
        b2[0x16] = (b1[0x16] - b1[0x15]) * cos1;
        b2[0x18] = b1[0x18] + b1[0x1B];
        b2[0x1B] = (b1[0x18] - b1[0x1B]) * cos0;
        b2[0x19] = b1[0x19] + b1[0x1A];
        b2[0x1A] = (b1[0x19] - b1[0x1A]) * cos1;
        b2[0x1C] = b1[0x1C] + b1[0x1F];
        b2[0x1F] = (b1[0x1F] - b1[0x1C]) * cos0;
        b2[0x1D] = b1[0x1D] + b1[0x1E];
        b2[0x1E] = (b1[0x1E] - b1[0x1D]) * cos1;
    }

    {
        float const cos0 = gPnts[4][0];

        b1[0x00] = b2[0x00] + b2[0x01];
        b1[0x01] = (b2[0x00] - b2[0x01]) * cos0;
        b1[0x02] = b2[0x02] + b2[0x03];
        b1[0x03] = (b2[0x03] - b2[0x02]) * cos0;
        b1[0x02] += b1[0x03];

        b1[0x04] = b2[0x04] + b2[0x05];
        b1[0x05] = (b2[0x04] - b2[0x05]) * cos0;
        b1[0x06] = b2[0x06] + b2[0x07];
        b1[0x07] = (b2[0x07] - b2[0x06]) * cos0;
        b1[0x06] += b1[0x07];
        b1[0x04] += b1[0x06];
        b1[0x06] += b1[0x05];
        b1[0x05] += b1[0x07];

        b1[0x08] = b2[0x08] + b2[0x09];
        b1[0x09] = (b2[0x08] - b2[0x09]) * cos0;
        b1[0x0A] = b2[0x0A] + b2[0x0B];
        b1[0x0B] = (b2[0x0B] - b2[0x0A]) * cos0;
        b1[0x0A] += b1[0x0B];

        b1[0x0C] = b2[0x0C] + b2[0x0D];
        b1[0x0D] = (b2[0x0C] - b2[0x0D]) * cos0;
        b1[0x0E] = b2[0x0E] + b2[0x0F];
        b1[0x0F] = (b2[0x0F] - b2[0x0E]) * cos0;
        b1[0x0E] += b1[0x0F];
        b1[0x0C] += b1[0x0E];
        b1[0x0E] += b1[0x0D];
        b1[0x0D] += b1[0x0F];

        b1[0x10] = b2[0x10] + b2[0x11];
        b1[0x11] = (b2[0x10] - b2[0x11]) * cos0;
        b1[0x12] = b2[0x12] + b2[0x13];
        b1[0x13] = (b2[0x13] - b2[0x12]) * cos0;
        b1[0x12] += b1[0x13];

        b1[0x14] = b2[0x14] + b2[0x15];
        b1[0x15] = (b2[0x14] - b2[0x15]) * cos0;
        b1[0x16] = b2[0x16] + b2[0x17];
        b1[0x17] = (b2[0x17] - b2[0x16]) * cos0;
        b1[0x16] += b1[0x17];
        b1[0x14] += b1[0x16];
        b1[0x16] += b1[0x15];
        b1[0x15] += b1[0x17];

        b1[0x18] = b2[0x18] + b2[0x19];
        b1[0x19] = (b2[0x18] - b2[0x19]) * cos0;
        b1[0x1A] = b2[0x1A] + b2[0x1B];
        b1[0x1B] = (b2[0x1B] - b2[0x1A]) * cos0;
        b1[0x1A] += b1[0x1B];

        b1[0x1C] = b2[0x1C] + b2[0x1D];
        b1[0x1D] = (b2[0x1C] - b2[0x1D]) * cos0;
        b1[0x1E] = b2[0x1E] + b2[0x1F];
        b1[0x1F] = (b2[0x1F] - b2[0x1E]) * cos0;
        b1[0x1E] += b1[0x1F];
        b1[0x1C] += b1[0x1E];
        b1[0x1E] += b1[0x1D];
        b1[0x1D] += b1[0x1F];
    }

    out0[0x10 * 16] = b1[0x00];
    out0[0x10 * 12] = b1[0x04];
    out0[0x10 * 8] = b1[0x02];
    out0[0x10 * 4] = b1[0x06];
    out0[0x10 * 0] = b1[0x01];
    out1[0x10 * 0] = b1[0x01];
    out1[0x10 * 4] = b1[0x05];
    out1[0x10 * 8] = b1[0x03];
    out1[0x10 * 12] = b1[0x07];

    b1[0x08] += b1[0x0C];
    out0[0x10 * 14] = b1[0x08];
    b1[0x0C] += b1[0x0A];
    out0[0x10 * 10] = b1[0x0C];
    b1[0x0A] += b1[0x0E];
    out0[0x10 * 6] = b1[0x0A];
    b1[0x0E] += b1[0x09];
    out0[0x10 * 2] = b1[0x0E];
    b1[0x09] += b1[0x0D];
    out1[0x10 * 2] = b1[0x09];
    b1[0x0D] += b1[0x0B];
    out1[0x10 * 6] = b1[0x0D];
    b1[0x0B] += b1[0x0F];
    out1[0x10 * 10] = b1[0x0B];
    out1[0x10 * 14] = b1[0x0F];

    b1[0x18] += b1[0x1C];
    out0[0x10 * 15] = b1[0x10] + b1[0x18];
    out0[0x10 * 13] = b1[0x18] + b1[0x14];
    b1[0x1C] += b1[0x1A];
    out0[0x10 * 11] = b1[0x14] + b1[0x1C];
    out0[0x10 * 9] = b1[0x1C] + b1[0x12];
    b1[0x1A] += b1[0x1E];
    out0[0x10 * 7] = b1[0x12] + b1[0x1A];
    out0[0x10 * 5] = b1[0x1A] + b1[0x16];
    b1[0x1E] += b1[0x19];
    out0[0x10 * 3] = b1[0x16] + b1[0x1E];
    out0[0x10 * 1] = b1[0x1E] + b1[0x11];
    b1[0x19] += b1[0x1D];
    out1[0x10 * 1] = b1[0x11] + b1[0x19];
    out1[0x10 * 3] = b1[0x19] + b1[0x15];
    b1[0x1D] += b1[0x1B];
    out1[0x10 * 5] = b1[0x15] + b1[0x1D];
    out1[0x10 * 7] = b1[0x1D] + b1[0x13];
    b1[0x1B] += b1[0x1F];
    out1[0x10 * 9] = b1[0x13] + b1[0x1B];
    out1[0x10 * 11] = b1[0x1B] + b1[0x17];
    out1[0x10 * 13] = b1[0x17] + b1[0x1F];
    out1[0x10 * 15] = b1[0x1F];
}

#define WRITE_SAMPLE(samples, sum)         \
    sum *= 32767.0f;                       \
    if (sum > 32767.0f) {                  \
        *(samples) = 0x7fff;               \
    } else if (sum < -32768.0f) {          \
        *(samples) = -0x8000;              \
    } else {                               \
        *(samples) = (short)sum;           \
    }

int CodecMPEG::synthC(float *b0, int bo1, int channels, short *samples) {
    int j;
    float *window;
    int step = channels;

    window = FMOD_Mpeg_DecWin + 16 - bo1;

    for (j = 16; j; j--, b0 += 0x10, window += 0x20, samples += step) {
        float sum;

        sum = window[0x0] * b0[0x0];
        sum -= window[0x1] * b0[0x1];
        sum += window[0x2] * b0[0x2];
        sum -= window[0x3] * b0[0x3];
        sum += window[0x4] * b0[0x4];
        sum -= window[0x5] * b0[0x5];
        sum += window[0x6] * b0[0x6];
        sum -= window[0x7] * b0[0x7];
        sum += window[0x8] * b0[0x8];
        sum -= window[0x9] * b0[0x9];
        sum += window[0xA] * b0[0xA];
        sum -= window[0xB] * b0[0xB];
        sum += window[0xC] * b0[0xC];
        sum -= window[0xD] * b0[0xD];
        sum += window[0xE] * b0[0xE];
        sum -= window[0xF] * b0[0xF];

        WRITE_SAMPLE(samples, sum);
    }

    {
        float sum;

        sum = window[0x0] * b0[0x0];
        sum += window[0x2] * b0[0x2];
        sum += window[0x4] * b0[0x4];
        sum += window[0x6] * b0[0x6];
        sum += window[0x8] * b0[0x8];
        sum += window[0xA] * b0[0xA];
        sum += window[0xC] * b0[0xC];
        sum += window[0xE] * b0[0xE];

        WRITE_SAMPLE(samples, sum);

        b0 -= 0x10;
        window -= 0x20;
        samples += step;
    }

    window += bo1 << 1;

    for (j = 15; j; j--, b0 -= 0x10, window -= 0x20, samples += step) {
        float sum;

        sum = -window[-0x1] * b0[0x0];
        sum -= window[-0x2] * b0[0x1];
        sum -= window[-0x3] * b0[0x2];
        sum -= window[-0x4] * b0[0x3];
        sum -= window[-0x5] * b0[0x4];
        sum -= window[-0x6] * b0[0x5];
        sum -= window[-0x7] * b0[0x6];
        sum -= window[-0x8] * b0[0x7];
        sum -= window[-0x9] * b0[0x8];
        sum -= window[-0xA] * b0[0x9];
        sum -= window[-0xB] * b0[0xA];
        sum -= window[-0xC] * b0[0xB];
        sum -= window[-0xD] * b0[0xC];
        sum -= window[-0xE] * b0[0xD];
        sum -= window[-0xF] * b0[0xE];
        sum -= window[-0x0] * b0[0xF];

        WRITE_SAMPLE(samples, sum);
    }

    return 0;
}

FMOD_RESULT CodecMPEG::synth(void *out, float *block, int channels, int outchannels) {
    int count;
    float *b0;
    float(*buf)[0x120];
    int bo1;
    int oddeven;

    mMemoryBlock->synth_bo--;
    mMemoryBlock->synth_bo &= 0xf;

    oddeven = mMemoryBlock->synth_bo & 1;
    bo1 = mMemoryBlock->synth_bo + (oddeven ^ 1);

    if (!out) {
        return FMOD_ERR_INVALID_PARAM;
    }

    for (count = 0; count < channels; count++) {
        buf = mMemoryBlock->synth_buffs[count];
        b0 = buf[oddeven ^ 1];

        if (mMemoryBlock->lay == 2) {
            dct64(buf[oddeven] + ((mMemoryBlock->synth_bo + oddeven) & 0xf), b0 + bo1, block + (count * SBLIMIT * 4));
        }
        if (mMemoryBlock->lay == 3) {
            dct64(buf[oddeven] + ((mMemoryBlock->synth_bo + oddeven) & 0xf), b0 + bo1, block + (count * SBLIMIT * SSLIMIT));
        }

        synthC(b0, bo1, outchannels, (short *)out + count);
    }

    return FMOD_OK;
}

}  // namespace FMOD
