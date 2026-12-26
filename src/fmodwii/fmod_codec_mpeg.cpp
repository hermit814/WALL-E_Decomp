#pragma legacy_struct_alignment on
#include "fmod_math.h"
#include "fmod_codec_mpeg.h"
#include "fmod_codec_wav.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_codec_mpeg.cpp"

float *FMOD_Mpeg_DecWin;

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX mpegcodec;

float CodecMPEG::gDecWinMem[560];
float CodecMPEG::gCos64[16];
float CodecMPEG::gCos32[8];
float CodecMPEG::gCos16[4];
float CodecMPEG::gCos8[2];
float CodecMPEG::gCos4[1];
float *CodecMPEG::gPnts[5] = {gCos64, gCos32, gCos16, gCos8, gCos4};
bool CodecMPEG::gInitialized = false;

int CodecMPEG::gIntWinBase[257] = {
    0, -1, -1, -1, -1, -1, -1, -2, -2, -2, -2, -3, -3, -4, -4, -5,
    -5, -6, -7, -7, -8, -9, -10, -11, -13, -14, -16, -17, -19, -21, -24, -26,
    -29, -31, -35, -38, -41, -45, -49, -53, -58, -63, -68, -73, -79, -85, -91, -97,
    -104, -111, -117, -125, -132, -139, -147, -154, -161, -169, -176, -183, -190, -196, -202, -208,
    -213, -218, -222, -225, -227, -228, -228, -227, -224, -221, -215, -208, -200, -189, -177, -163,
    -146, -127, -106, -83, -57, -29, 2, 36, 72, 111, 153, 197, 244, 294, 347, 401,
    459, 519, 581, 645, 711, 779, 848, 919, 991, 1064, 1137, 1210, 1283, 1356, 1428, 1498,
    1567, 1634, 1698, 1759, 1817, 1870, 1919, 1962, 2001, 2032, 2057, 2075, 2085, 2087, 2080, 2063,
    2037, 2000, 1952, 1893, 1822, 1739, 1644, 1535, 1414, 1280, 1131, 970, 794, 605, 402, 185,
    -45, -288, -545, -814, -1095, -1388, -1692, -2006, -2330, -2663, -3004, -3351, -3705, -4063, -4425, -4788,
    -5153, -5517, -5879, -6237, -6589, -6935, -7271, -7597, -7910, -8209, -8491, -8755, -8998, -9219, -9416, -9585,
    -9727, -9838, -9916, -9959, -9966, -9935, -9863, -9750, -9592, -9389, -9139, -8840, -8492, -8092, -7640, -7134,
    -6574, -5959, -5288, -4561, -3776, -2935, -2037, -1082, -70, 998, 2122, 3300, 4533, 5818, 7154, 8540,
    9975, 11455, 12980, 14548, 16155, 17799, 19478, 21189, 22929, 24694, 26482, 28289, 30112, 31947, 33791, 35640,
    37489, 39336, 41176, 43006, 44821, 46617, 48390, 50137, 51853, 53534, 55178, 56778, 58333, 59838, 61289, 62684,
    64019, 65290, 66494, 67629, 68692, 69679, 70590, 71420, 72169, 72835, 73415, 73908, 74313, 74630, 74856, 74992,
    75038};

FMOD_CODEC_DESCRIPTION_EX *CodecMPEG::getDescriptionEx() {
    memset(&mpegcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    mpegcodec.name = "FMOD MPEG Codec";
    mpegcodec.version = 0x00010100;
    mpegcodec.timeunits = FMOD_TIMEUNIT_PCM | FMOD_TIMEUNIT_RAWBYTES;
    mpegcodec.open = &CodecMPEG::openCallback;
    mpegcodec.close = &CodecMPEG::closeCallback;
    mpegcodec.read = &CodecMPEG::readCallback;
    mpegcodec.setposition = &CodecMPEG::setPositionCallback;
    mpegcodec.soundcreate = &CodecMPEG::soundCreateCallback;
    mpegcodec.reset = &CodecMPEG::resetCallback;

    mpegcodec.mType = FMOD_SOUND_TYPE_MPEG;
    mpegcodec.mSize = sizeof(CodecMPEG);

    return &mpegcodec;
}

FMOD_RESULT CodecMPEG::makeTables(int scaleval) {
    int i, j, k, kr, divv;
    float *table, *costab;

    for (i = 0; i < 5; i++) {
        kr = 0x10 >> i;
        divv = 0x40 >> i;
        costab = gPnts[i];

        for (k = 0; k < kr; k++) {
            costab[k] = 1.0f / (2.0f * FMOD_COS(FMOD_PI * ((float)k * 2.0f + 1.0f) / (float)divv));
        }
    }

    FMOD_Mpeg_DecWin = (float *)FMOD_ALIGNPOINTER(gDecWinMem, 16);

    table = FMOD_Mpeg_DecWin;
    scaleval = -scaleval;

    for (i = 0, j = 0; i < 256; i++, j++, table += 32) {
        if (table < FMOD_Mpeg_DecWin + 512 + 16) {
            table[16] = table[0] = (float)gIntWinBase[j] / 65536.0f * (float)scaleval;
        }
        if (i % 32 == 31) {
            table -= 1023;
        }
        if (i % 64 == 63) {
            scaleval = -scaleval;
        }
    }

    for (/* i=256 */; i < 512; i++, j--, table += 32) {
        if (table < FMOD_Mpeg_DecWin + 512 + 16) {
            table[16] = table[0] = (float)gIntWinBase[j] / 65536.0f * (float)scaleval;
        }
        if (i % 32 == 31) {
            table -= 1023;
        }
        if (i % 64 == 63) {
            scaleval = -scaleval;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMPEG::initAll() {
    FMOD_RESULT result;

    FMOD_Mpeg_DecWin = (float *)FMOD_ALIGNPOINTER(gDecWinMem, 16);

    result = makeTables(1);
    if (result != FMOD_OK) {
        return result;
    }

    result = initLayer2(); /* inits also shared tables with layer1 */
    if (result != FMOD_OK) {
        return result;
    }

    result = initLayer3(SBLIMIT);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMPEG::getPCMLength() {
    FMOD_RESULT result;
    unsigned int numframes = 0;
    unsigned int offset = 0;
    unsigned int initialoffset;

    result = mFile->tell(&initialoffset);
    if (result != FMOD_OK) {
        return result;
    }

    mMemoryBlock->numframes = 0;
    waveformat->lengthpcm = 0;

    while (1) {
        unsigned char header[4];
        int framesize;

        if (offset >= waveformat->lengthbytes) {
            break;
        }

        result = mFile->read(header, 1, 4, 0);
        if (result != FMOD_OK) {
            break;
        }

        result = decodeHeader(header, 0, 0, &framesize);
        if (result == FMOD_OK && offset + framesize < waveformat->lengthbytes) {
            if (numframes >= mMemoryBlock->numframes) {
                mMemoryBlock->numframes += 1000;
                mMemoryBlock->frameoffset = (unsigned int *)FMOD_Memory_ReAlloc(mMemoryBlock->frameoffset, mMemoryBlock->numframes * sizeof(unsigned int), 0x16d);
                if (!mMemoryBlock->frameoffset) {
                    return FMOD_ERR_MEMORY;
                }
            }

            mMemoryBlock->frameoffset[numframes] = offset;
            numframes++;

            waveformat->lengthpcm += mPCMFrameLengthBytes;

            offset += framesize + 4;

            result = mFile->seek(framesize, SEEK_CUR);
            if (result != FMOD_OK) {
                break;
            }
        } else {
            mFile->seek(-3, SEEK_CUR);
        }
    }

    result = mFile->seek(initialoffset, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    mMemoryBlock->numframes = numframes;

    return result;
}

FMOD_RESULT CodecMPEG::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    unsigned int count;
    FMOD_RESULT result;
    unsigned char head[4];
    int rawsize, chan, freq;
    int wholefile = 0;
    unsigned int filesize = 0;
    bool found;
    unsigned int searchlength;

    init(FMOD_SOUND_TYPE_MPEG);

    numsubsounds = 0;
    waveformat = 0;
    mSrcDataOffset = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    /*
        CHECK FOR RIFF WRAPPED MPEG
    */
    {
        CodecWav wav;
        FMOD_CODEC_WAVEFORMAT wavformat;
        struct {
            char id[4];
            unsigned int size;
        } chunk;

        memset(&wav, 0, sizeof(CodecWav));
        memset(&wavformat, 0, sizeof(FMOD_CODEC_WAVEFORMAT));

        wav.mFile = mFile;
        wav.mSrcDataOffset = -1;
        wav.waveformat = &wavformat;

        result = mFile->read(&chunk, 1, 8, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (!FMOD_strncmp(chunk.id, "RIFF", 4)) {
            char id[4];

            result = mFile->read(id, 1, 4, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (!FMOD_strncmp(id, "WAVE", 4)) {
                chunk.size = FMOD_SWAPENDIAN_DWORD(chunk.size);

                result = wav.parseChunk(chunk.size);
                if (result == FMOD_OK && wav.mSrcFormat && wav.mSrcDataOffset != (unsigned int)-1) {
                    switch (wav.mSrcFormat->wFormatTag) {
                        case WAVE_FORMAT_MPEG:
                        case WAVE_FORMAT_MPEGLAYER3: {
                            mSrcDataOffset = wav.mSrcDataOffset;
                            filesize = wav.waveformat->lengthbytes;
                            mLoopPoints[0] = wav.mLoopPoints[0];
                            mLoopPoints[1] = wav.mLoopPoints[1];
                            mSyncPoints = wav.mSyncPoint;
                            mNumSyncPoints = wav.mNumSyncPoints;
                            break;
                        }
                        default: {
                            result = FMOD_ERR_FORMAT;
                        }
                    }

                    if (wav.mSrcFormat) {
                        FMOD_Memory_Free(wav.mSrcFormat, 0x1f4);
                        wav.mSrcFormat = 0;
                    }

                    if (result != FMOD_OK) {
                        return result;
                    }
                } else {
                    if (wav.mSrcFormat) {
                        FMOD_Memory_Free(wav.mSrcFormat, 0x201);
                        wav.mSrcFormat = 0;
                    }
                }
            }
        }
    }

    if (!filesize) {
        result = mFile->getSize(&filesize);
        if (result != FMOD_OK) {
            return result;
        }

        wholefile = 1;
    }

    /*
        INIT MPEG DECODER
    */
    mMemoryBlockMemory = (unsigned char *)FMOD_Memory_Calloc(sizeof(MPEG_DECODER) + 32, 0x21a);
    if (!mMemoryBlockMemory) {
        return FMOD_ERR_MEMORY;
    }
    mMemoryBlock = (MPEG_DECODER *)FMOD_ALIGNPOINTER(mMemoryBlockMemory, 16);

    mMemoryBlock->fsizeold = -1;
    mMemoryBlock->synth_bo = 1;
    mMemoryBlock->hasxingnumframes = false;
    mMemoryBlock->hasxingtoc = false;

    do {
        searchlength = filesize;
        found = false;

        if (searchlength > 4096) {
            FMOD_MODE searchmode = usermode;

            searchmode &= FMOD_MPEGSEARCH;
            if (!searchmode) {
                searchlength = 4096;
            }
        }

        for (count = 0; count < searchlength; count++, mSrcDataOffset++) {
            result = mFile->seek(mSrcDataOffset, SEEK_SET);
            if (result != FMOD_OK) {
                if (result == FMOD_ERR_FILE_COULDNOTSEEK) {
                    continue;
                }
                return result;
            }

            result = mFile->read(head, 1, 4, 0);
            if (result != FMOD_OK) {
                return result;
            }

            mMemoryBlock->firstlay = 0;

            result = decodeHeader(head, &freq, &chan, &rawsize);
            if (result == FMOD_OK) {
                found = true;
                break;
            }
        }

        if (!found) {
            return FMOD_ERR_FORMAT;
        }

        /*
            Check the next header as well.
        */
        result = mFile->seek(rawsize, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->read(head, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = decodeHeader(head, &freq, &chan, 0);
        if (result != FMOD_OK) {
            mSrcDataOffset++;
            found = false;
        }
    } while (!found);

    mMemoryBlock->fsizeold = -1;
    mMemoryBlock->synth_bo = 1;
    mMemoryBlock->firstlay = 0;

    mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 0x276);
    if (!mWaveFormatMemory) {
        return FMOD_ERR_MEMORY;
    }
    waveformat = mWaveFormatMemory;

    waveformat->frequency = freq;
    waveformat->lengthbytes = filesize;
    waveformat->channels = chan;

    rawsize += 4;

    if (!gInitialized) {
        initAll();
        gInitialized = true;
    }

    result = mFile->seek(mSrcDataOffset, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    if (usermode & FMOD_CREATECOMPRESSEDSAMPLE) {
        waveformat->format = FMOD_SOUND_FORMAT_MPEG;

        if (!(usermode & (FMOD_SOFTWARE | FMOD_HARDWARE))) {
            if (mSystem->mOutputType == 8) {
                waveformat->mode |= FMOD_HARDWARE;
            } else {
                waveformat->mode |= FMOD_SOFTWARE;
            }
        }
    } else {
        waveformat->format = FMOD_SOUND_FORMAT_PCM16;
    }

    /*
        Decode the first frame, to get the size of a decoded frame.
    */
    {
        static unsigned char in[MAXFRAMESIZE];
        static unsigned char out[1152 * 2 * sizeof(short)];
        FMOD_SOUND_FORMAT format;

        result = mFile->read(in, 1, rawsize, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = decodeXingHeader(in, mMemoryBlock->xingtoc, &mMemoryBlock->numframes);
        if (result == FMOD_OK) {
            mSrcDataOffset += rawsize;

            result = mFile->read(in, 1, rawsize, 0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        format = waveformat->format;
        waveformat->format = FMOD_SOUND_FORMAT_PCM16;

        decodeFrame(in, out, &mPCMFrameLengthBytes);

        waveformat->format = format;
    }

    result = mFile->seek(mSrcDataOffset, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    if (!mPCMFrameLengthBytes) {
        mPCMFrameLengthBytes = waveformat->channels * (1152 * sizeof(short));
    }

    rawsize = (rawsize + 1) & ~1;

    if ((usermode & FMOD_ACCURATETIME) && (mFile->mFlags & FILE_SEEKABLE)) {
        mFile->seek(mSrcDataOffset, SEEK_SET);

        result = getPCMLength();
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        if (waveformat->lengthbytes == (unsigned int)-1) {
            waveformat->lengthpcm = waveformat->lengthbytes;
        } else if (mMemoryBlock->hasxingnumframes) {
            waveformat->lengthpcm = mMemoryBlock->numframes * 1152;
        } else {
            waveformat->lengthpcm = mPCMFrameLengthBytes * (((rawsize + waveformat->lengthbytes - 1) / rawsize) + 1);
            mFlags &= ~FMOD_CODEC_SEEKABLE;
        }
    }

    if (wholefile && waveformat->lengthbytes != (unsigned int)-1) {
        waveformat->lengthbytes -= mSrcDataOffset;
    }

    if (waveformat->lengthpcm != (unsigned int)-1) {
        if (!mMemoryBlock->hasxingnumframes || (usermode & FMOD_ACCURATETIME)) {
            waveformat->lengthpcm = waveformat->lengthpcm / sizeof(short) / waveformat->channels;
        }
    }

    if (usermode & FMOD_CREATECOMPRESSEDSAMPLE) {
        if (mMemoryBlockMemory) {
            if (mMemoryBlock->frameoffset) {
                FMOD_Memory_Free(mMemoryBlock->frameoffset, 0x318);
                mMemoryBlock->frameoffset = 0;
            }

            FMOD_Memory_Free(mMemoryBlockMemory, 0x31c);
            mMemoryBlock = 0;
            mMemoryBlockMemory = 0;
        }
    } else {
        mPCMBufferLength = 1152;
        mPCMBufferLengthBytes = mPCMBufferLength * 2 * sizeof(short);

        mReadBufferMemory = (unsigned char *)FMOD_Memory_Calloc(mPCMBufferLengthBytes + 16, 0x328);
        if (!mReadBufferMemory) {
            return FMOD_ERR_MEMORY;
        }
        mPCMBuffer = (unsigned char *)FMOD_ALIGNPOINTER(mReadBufferMemory, 16);
    }

    waveformat->blockalign = waveformat->channels * (1152 * sizeof(short));
    mPCMBufferLengthBytes = waveformat->channels * (mPCMBufferLength * sizeof(short));

    if (waveformat->format == FMOD_SOUND_FORMAT_MPEG && !mSystem->mDSPCodecPool_MPEG.mNumDSPCodecs) {
        int count;

        result = mSystem->mDSPCodecPool_MPEG.init(FMOD_DSP_CATEGORY_DSPCODECMPEG, 1152, mSystem->mAdvancedSettings.maxMPEGcodecs ? mSystem->mAdvancedSettings.maxMPEGcodecs : 16);
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < mSystem->mDSPCodecPool_MPEG.mNumDSPCodecs; count++) {
            CodecMPEG *mpeg = (CodecMPEG *)mSystem->mDSPCodecPool_MPEG.mPool[count]->mCodec;

            mpeg->mSrcDataOffset = 0;
            mpeg->mWaveFormatMemory = 0;
            mpeg->resetFrame();
        }
    }

    numsubsounds = 0;

    resetFrame();

    return result;
}

FMOD_RESULT CodecMPEG::closeInternal() {
    if (mReadBufferMemory) {
        FMOD_Memory_Free(mReadBufferMemory, 0x36a);
        mPCMBuffer = 0;
        mReadBufferMemory = 0;
    }
    if (mWaveFormatMemory) {
        FMOD_Memory_Free(mWaveFormatMemory, 0x36f);
        mWaveFormatMemory = 0;
    }
    if (mMemoryBlockMemory) {
        if (mMemoryBlock->frameoffset) {
            FMOD_Memory_Free(mMemoryBlock->frameoffset, 0x376);
            mMemoryBlock->frameoffset = 0;
        }

        FMOD_Memory_Free(mMemoryBlockMemory, 0x37a);
        mMemoryBlock = 0;
        mMemoryBlockMemory = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMPEG::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < (waveformat->channels > 2 ? waveformat->channels : 1); count++) {
        unsigned char in[3072];
        int rawsize;
        int badframes;
        unsigned char *out;

        if (waveformat->channels > 2) {
            mMemoryBlock = (MPEG_DECODER *)FMOD_ALIGNPOINTER(mMemoryBlockMemory, 16) + count;
        }

        badframes = 0;
        rawsize = 0;
        memset(in, 0, sizeof(in));

        out = mPCMBuffer ? mPCMBuffer : (unsigned char *)buffer;
        if (waveformat->channels > 2) {
            out += count * sizeof(short);
        }

        do {
            result = mFile->read(in, 1, 4, 0);
            if (result != FMOD_OK) {
                break;
            }

            if (badframes) {
                mMemoryBlock->firstlay = 0;
            }

            result = decodeHeader(in, 0, 0, &rawsize);
            if (result == FMOD_OK && badframes) {
                unsigned int pos, nexthead;

                result = mFile->tell(&pos);
                if (result != FMOD_OK) {
                    break;
                }

                mFile->seek(rawsize, SEEK_CUR);
                if (result != FMOD_OK) {
                    break;
                }

                mFile->read(&nexthead, 1, 4, 0);
                if (result != FMOD_OK) {
                    break;
                }

                nexthead = FMOD_SWAPENDIAN_DWORD(nexthead);

                if ((nexthead & 0xff) != 0xff || ((nexthead >> 8) & 0xe0) != 0xe0) {
                    result = FMOD_ERR_FILE_BAD;
                }

                if (mFile->mFlags & FILE_SEEKABLE) {
                    mFile->seek(pos, SEEK_SET);
                }
            }

            if (result != FMOD_OK) {
                mFile->seek(-3, SEEK_CUR);
            }

            badframes++;
        } while (result != FMOD_OK);

        if (result == FMOD_OK) {
            result = mFile->read(in + 4, 1, rawsize, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = decodeFrame(in, out, bytesread);
            if (result != FMOD_OK) {
                result = FMOD_OK;
            }
        }
    }

    if (waveformat->channels > 2) {
        mMemoryBlock = (MPEG_DECODER *)FMOD_ALIGNPOINTER(mMemoryBlockMemory, 16);
    }

    return result;
}

FMOD_RESULT CodecMPEG::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;

    if (postype == FMOD_TIMEUNIT_RAWBYTES) {
        return mFile->seek(mSrcDataOffset + position, SEEK_SET);
    }

    {
        FMOD_CODEC_WAVEFORMAT *waveformat = this->waveformat;
        unsigned int skip;
        unsigned int newoffset;
        unsigned int frame, pcmbytes;
        unsigned int channelbytes = waveformat->channels * sizeof(short);

        pcmbytes = position * channelbytes;
        frame = pcmbytes / mPCMFrameLengthBytes;

        if (pcmbytes) {
            unsigned int frameskip = (mFlags & 2) ? 3 : 9;

            skip = pcmbytes - (frame * mPCMFrameLengthBytes);

            if (frame < frameskip) {
                frameskip = frame;
            }

            frame -= frameskip;
            skip += mPCMFrameLengthBytes * frameskip;
        } else {
            skip = 0;
            position = 0;
        }

        if ((mMode & FMOD_ACCURATETIME) && mMemoryBlock->frameoffset) {
            if (frame > mMemoryBlock->numframes) {
                frame = mMemoryBlock->numframes - 1;
            }
            newoffset = mMemoryBlock->frameoffset[frame];
        } else if (mMemoryBlock->hasxingtoc) {
            /* interpolate in TOC to get file seek point in bytes */
            int a;
            float percent;
            float fa, fb, fx;

            if (position > skip / channelbytes) {
                percent = 100.0f * ((float)(position - skip / channelbytes) / (float)waveformat->lengthpcm);
            } else {
                percent = 0.0f;
            }

            if (percent < 0.0f) {
                percent = 0.0f;
            }
            if (percent > 100.0f) {
                percent = 100.0f;
            }

            a = (int)percent;
            if (a > 99) {
                a = 99;
            }
            fa = mMemoryBlock->xingtoc[a];
            if (a < 99) {
                fb = mMemoryBlock->xingtoc[a + 1];
            } else {
                fb = 256.0f;
            }

            fx = fa + (fb - fa) * (percent - a);

            newoffset = (unsigned int)((1.0f / 256.0f) * fx * waveformat->lengthbytes);

            if (a > 0) {
                newoffset += mPCMFrameLengthBytes;
            }
        } else {
            if (position > skip / channelbytes) {
                newoffset = (unsigned int)((unsigned long long)waveformat->lengthbytes * (position - skip / channelbytes) / waveformat->lengthpcm);
            } else {
                newoffset = 0;
            }
        }

        newoffset += mSrcDataOffset;
        if (newoffset > mSrcDataOffset + waveformat->lengthbytes) {
            newoffset = mSrcDataOffset;
        }

        result = mFile->seek(newoffset, SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        while (skip) {
            unsigned char buffer[1152 * 2 * sizeof(short)];
            unsigned int read = 0;
            unsigned int size = sizeof(buffer);

            if (size > skip) {
                size = skip;
            }

            result = this->read(buffer, size, &read);
            if (result != FMOD_OK) {
                break;
            }

            skip = skip >= read ? skip - read : 0;
        }
    }

    return result;
}

FMOD_RESULT CodecMPEG::soundCreateInternal(int subsound, FMOD_SOUND *sound) {
    SoundI *soundi = (SoundI *)sound;

    if (mNumSyncPoints && mSyncPoints) {
        int count;

        for (count = 0; count < mNumSyncPoints; count++) {
            soundi->addSyncPoint(mSyncPoints[count].mOffset, FMOD_TIMEUNIT_PCM, mSyncPoints[count].mName, 0, -1);
        }

        FMOD_Memory_Free(mSyncPoints, 0x543);
        mSyncPoints = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMPEG::openCallback(FMOD_CODEC_STATE *codec, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    CodecMPEG *mpeg = (CodecMPEG *)codec;

    return mpeg->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecMPEG::closeCallback(FMOD_CODEC_STATE *codec) {
    CodecMPEG *mpeg = (CodecMPEG *)codec;

    return mpeg->closeInternal();
}

FMOD_RESULT CodecMPEG::soundCreateCallback(FMOD_CODEC_STATE *codec, int subsound, FMOD_SOUND *sound) {
    CodecMPEG *mpeg = (CodecMPEG *)codec;

    return mpeg->soundCreateInternal(subsound, sound);
}

FMOD_RESULT CodecMPEG::readCallback(FMOD_CODEC_STATE *codec, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    CodecMPEG *mpeg = (CodecMPEG *)codec;

    return mpeg->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecMPEG::setPositionCallback(FMOD_CODEC_STATE *codec, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    CodecMPEG *mpeg = (CodecMPEG *)codec;

    return mpeg->setPositionInternal(subsound, position, postype);
}

FMOD_RESULT CodecMPEG::resetCallback(FMOD_CODEC_STATE *codec) {
    CodecMPEG *mpeg = (CodecMPEG *)codec;

    return mpeg->resetFrame();
}

}  // namespace FMOD
