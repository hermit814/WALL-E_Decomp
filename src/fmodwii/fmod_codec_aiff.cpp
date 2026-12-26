#pragma legacy_struct_alignment on

#include "fmod_codec_aiff.h"
#include "fmod_globals.h"
#include "fmod_os.h"
#include "fmod_soundi.h"
#include "fmod_math.h"

#define FMOD_FILE "fmod_codec_aiff.cpp"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX aiffcodec;

#define UnsignedToFloat(u) (((float)((int)((u) - 2147483647 - 1))) + 2147483648.0f)

float ConvertFromIeeeExtended(unsigned char *bytes) {
    unsigned char sign = bytes[0];
    int expon;
    unsigned int hiMant, loMant;
    float f;

    expon = ((sign & 0x7f) << 8) | (bytes[1] & 0xff);
    hiMant = ((unsigned int)(bytes[2] & 0xff) << 24) | ((unsigned int)(bytes[3] & 0xff) << 16) | ((unsigned int)(bytes[4] & 0xff) << 8) | ((unsigned int)(bytes[5] & 0xff));
    loMant = ((unsigned int)(bytes[6] & 0xff) << 24) | ((unsigned int)(bytes[7] & 0xff) << 16) | ((unsigned int)(bytes[8] & 0xff) << 8) | ((unsigned int)(bytes[9] & 0xff));

    if (expon == 0 && hiMant == 0 && loMant == 0) {
        f = 0;
    } else {
        if (expon == 0x7fff) {
            f = 0;
        } else {
            float hi, lo;

            expon -= 16383;
            hi = (float)ldexp(UnsignedToFloat(hiMant), expon -= 31);
            lo = (float)ldexp(UnsignedToFloat(loMant), expon -= 32);
            f = hi + lo;
        }
    }

    if (sign & 0x80) {
        f = -f;
    }

    return f;
}

FMOD_CODEC_DESCRIPTION_EX *CodecAIFF::getDescriptionEx() {
    memset(&aiffcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    aiffcodec.name = "FMOD AIFF Codec";
    aiffcodec.version = 0x00010100;
    aiffcodec.timeunits = FMOD_TIMEUNIT_PCM;
    aiffcodec.open = &CodecAIFF::openCallback;
    aiffcodec.close = &CodecAIFF::closeCallback;
    aiffcodec.read = &CodecAIFF::readCallback;
    aiffcodec.setposition = &CodecAIFF::setPositionCallback;

    aiffcodec.mType = FMOD_SOUND_TYPE_AIFF;
    aiffcodec.mSize = sizeof(CodecAIFF);

    return &aiffcodec;
}

FMOD_RESULT CodecAIFF::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    unsigned int pos;
    unsigned int filesize;
    bool done = false;
    int bits = 0;
    AIFF_CHUNK chunk;
    char id[4];

    mAIFC = false;
    mSwap = false;

    init(FMOD_SOUND_TYPE_AIFF);

    numsubsounds = 0;
    waveformat = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(&chunk, 1, 8, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strncmp(chunk.id, "FORM", 4)) {
        return FMOD_ERR_FORMAT;
    }

    result = mFile->read(id, 1, 4, 0);
    if (result != FMOD_OK) {
        return result;
    }

    filesize = chunk.size;

    if (!FMOD_strncmp(id, "AIFC", 4)) {
        mAIFC = true;
    } else if (FMOD_strncmp(id, "AIFF", 4)) {
        return FMOD_ERR_FORMAT;
    }

    mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 204);
    if (!mWaveFormatMemory) {
        return FMOD_ERR_MEMORY;
    }

    waveformat = mWaveFormatMemory;

    result = mFile->getSize(&waveformat->lengthbytes);
    if (result != FMOD_OK) {
        return result;
    }

    mSrcDataOffset = (unsigned int)-1;
    pos = 12;

    do {
        result = mFile->seek(pos, SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->read(&chunk, 1, 8, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (!FMOD_strncmp(chunk.id, "COMM", 4)) {
            AIFF_COMMONCHUNK common;
            AIFF_COMMONEXTCHUNK commonext;

            if (mAIFC) {
                result = mFile->read(&commonext, 1, sizeof(AIFF_COMMONEXTCHUNK), 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (!FMOD_strncmp(commonext.compressionType, "NONE", 4)) {
                    mSwap = false;
                } else if (!FMOD_strncmp(commonext.compressionType, "sowt", 4)) {
                    mSwap = true;
                } else {
                    return FMOD_ERR_FORMAT;
                }
            } else {
                result = mFile->read(&common, 1, sizeof(AIFF_COMMONCHUNK), 0);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (mAIFC) {
                waveformat->frequency = (int)ConvertFromIeeeExtended(commonext.sampleRate);

                bits = commonext.sampleSize;

                result = SoundI::getFormatFromBits(bits, &waveformat->format);
                if (result != FMOD_OK) {
                    return result;
                }

                waveformat->channels = commonext.numChannels;
            } else {
                waveformat->frequency = (int)ConvertFromIeeeExtended(common.sampleRate);

                bits = common.sampleSize;

                result = SoundI::getFormatFromBits(bits, &waveformat->format);
                if (result != FMOD_OK) {
                    return result;
                }

                waveformat->channels = common.numChannels;
            }
        } else if (!FMOD_strncmp(chunk.id, "SSND", 4)) {
            AIFF_SOUNDDATACHUNK sounddata;

            result = mFile->read(&sounddata, 1, sizeof(AIFF_SOUNDDATACHUNK), 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (mSrcDataOffset == (unsigned int)-1) {
                waveformat->lengthbytes = chunk.size - sizeof(AIFF_SOUNDDATACHUNK);

                result = mFile->tell(&mSrcDataOffset);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (!(mFile->mFlags & FILE_SEEKABLE)) {
                done = true;
            }
        } else if (!FMOD_strncmp(chunk.id, "INST", 4)) {
            AIFF_INSTRUMENTCHUNK instrument;
            int loopstart = 0;
            int loopend = 0;

            result = mFile->read(&instrument, 1, sizeof(AIFF_INSTRUMENTCHUNK), 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (instrument.sustainLoop.playMode) {
                loopstart = instrument.sustainLoop.beginLoop;
                loopend = instrument.sustainLoop.endLoop;
            }
        } else if (!FMOD_strncmp(chunk.id, "MARK", 4)) {
        }

        pos += 8;
        pos += chunk.size;

        if (chunk.size & 1) {
            pos++;
        }
    } while (chunk.size >= 0 && pos < filesize && pos && !done);

    if (mSrcDataOffset == (unsigned int)-1) {
        mSrcDataOffset = 0;
        return FMOD_ERR_FILE_BAD;
    }

    result = SoundI::getSamplesFromBytes(waveformat->lengthbytes, &waveformat->lengthpcm, waveformat->channels, waveformat->format);
    if (result != FMOD_OK) {
        return result;
    }

    waveformat->blockalign = waveformat->channels * bits / 8;

    numsubsounds = 0;

    return result;
}

FMOD_RESULT CodecAIFF::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_RESULT result;

    if (waveformat->format == FMOD_SOUND_FORMAT_PCM24) {
        if (sizebytes >= 3) {
            sizebytes = sizebytes / 3 * 3;
        }
    }

    result = mFile->read(buffer, 1, sizebytes, bytesread);
    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        return result;
    }

    if (waveformat->format == FMOD_SOUND_FORMAT_PCM16) {
        if (mSwap) {
            signed short *wptr = (signed short *)buffer;
            unsigned int count;

            count = *bytesread >> 1 >> 2;
            while (count) {
                wptr[0] = FMOD_SWAPENDIAN_WORD(wptr[0]);
                wptr[1] = FMOD_SWAPENDIAN_WORD(wptr[1]);
                wptr[2] = FMOD_SWAPENDIAN_WORD(wptr[2]);
                wptr[3] = FMOD_SWAPENDIAN_WORD(wptr[3]);
                wptr += 4;
                count--;
            }

            count = (*bytesread >> 1) & 3;
            while (count) {
                *wptr = FMOD_SWAPENDIAN_WORD(*wptr);
                wptr++;
                count--;
            }
        }
    } else if (waveformat->format == FMOD_SOUND_FORMAT_PCM24) {
        unsigned char *bptr = (unsigned char *)buffer;
        unsigned int count;

        count = *bytesread / 3 >> 2;
        while (count) {
            unsigned char b0 = bptr[0];
            unsigned char b1 = bptr[3];
            unsigned char b2 = bptr[6];
            unsigned char b3 = bptr[9];

            bptr[0] = bptr[2];
            bptr[3] = bptr[5];
            bptr[6] = bptr[8];
            bptr[9] = bptr[11];

            bptr[2] = b0;
            bptr[5] = b1;
            bptr[8] = b2;
            bptr[11] = b3;

            bptr += 12;
            count--;
        }

        count = *bytesread / 3 & 3;
        while (count) {
            unsigned char b0 = bptr[0];

            bptr[0] = bptr[2];
            bptr[2] = b0;

            bptr += 3;
            count--;
        }
    }

    return result;
}

FMOD_RESULT CodecAIFF::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;
    int bits;
    unsigned int offset;

    result = SoundI::getBitsFromFormat(waveformat->format, &bits);
    if (result != FMOD_OK) {
        return result;
    }

    SoundI::getBytesFromSamples(position, &offset, waveformat->channels, waveformat->format);

    return mFile->seek(mSrcDataOffset + offset, SEEK_SET);
}

FMOD_RESULT CodecAIFF::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecAIFF *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecAIFF::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return FMOD_OK;
}

FMOD_RESULT CodecAIFF::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecAIFF *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecAIFF::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecAIFF *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
