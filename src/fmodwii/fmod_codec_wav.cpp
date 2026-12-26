#pragma legacy_struct_alignment on

#include "fmod_codec_wav.h"
#include "fmod_codec_wav_imaadpcm.h"
#include "fmod_globals.h"
#include "fmod_os.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define alloca(size) __alloca(size)

#define FMOD_FILE "fmod_codec_wav.cpp"

#define IsEqualGUID(guid1, guid2) (!memcmp(&guid1, &guid2, sizeof(GUID)))

namespace FMOD {

static const GUID KSDATAFORMAT_SUBTYPE_PCM = {0x00000001, 0x0000, 0x0010, {0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71}};
static const GUID KSDATAFORMAT_SUBTYPE_IEEE_FLOAT = {0x00000003, 0x0000, 0x0010, {0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71}};

FMOD_CODEC_DESCRIPTION_EX wavcodec;

FMOD_CODEC_DESCRIPTION_EX *CodecWav::getDescriptionEx() {
    memset(&wavcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    wavcodec.name = "FMOD Wav Codec";
    wavcodec.version = 0x00010100;
    wavcodec.timeunits = FMOD_TIMEUNIT_PCM | FMOD_TIMEUNIT_RAWBYTES;
    wavcodec.open = &CodecWav::openCallback;
    wavcodec.close = &CodecWav::closeCallback;
    wavcodec.read = &CodecWav::readCallback;
    wavcodec.setposition = &CodecWav::setPositionCallback;
    wavcodec.soundcreate = &CodecWav::soundCreateCallback;
    wavcodec.canpoint = &CodecWav::canPointCallback;

    wavcodec.mType = FMOD_SOUND_TYPE_WAV;
    wavcodec.mSize = sizeof(CodecWav);

    return &wavcodec;
}

FMOD_RESULT CodecWav::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    WAVE_CHUNK chunk;
    char id[4];
    int tag;

    init(FMOD_SOUND_TYPE_WAV);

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

    if (FMOD_strncmp(chunk.id, "RIFF", 4)) {
        return FMOD_ERR_FORMAT;
    }

    result = mFile->read(id, 1, 4, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strncmp(id, "WAVE", 4)) {
        return FMOD_ERR_FORMAT;
    }

    mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 164);
    if (!mWaveFormatMemory) {
        return FMOD_ERR_MEMORY;
    }

    waveformat = mWaveFormatMemory;

    chunk.size = FMOD_SWAPENDIAN_DWORD(chunk.size);

    mSrcDataOffset = (unsigned int)-1;
    mSyncPoint = 0;
    mNumSyncPoints = 0;

    result = parseChunk(chunk.size);
    if (result != FMOD_OK) {
        return result;
    }

    if (!mSrcFormat) {
        return FMOD_ERR_FORMAT;
    }

    if (mSrcDataOffset == (unsigned int)-1) {
        FMOD_Memory_Free(mSrcFormat, 198);
        mSrcFormat = 0;
        mSrcDataOffset = 0;
        return FMOD_ERR_FORMAT;
    }

    memset(&mDestFormat, 0, sizeof(WAVEFORMATEXTENSIBLE));
    mDestFormat.Format.wFormatTag = WAVE_FORMAT_PCM;

    tag = mSrcFormat->wFormatTag;

    if (tag == WAVE_FORMAT_MPEG || tag == WAVE_FORMAT_MPEGLAYER3) {
        return FMOD_ERR_FORMAT;
    } else if (tag == WAVE_FORMAT_EXTENSIBLE) {
        WAVEFORMATEX *wfx = mSrcFormat;
        GUID *subformat = &((WAVEFORMATEXTENSIBLE *)wfx)->SubFormat;

        if (IsEqualGUID(*subformat, KSDATAFORMAT_SUBTYPE_PCM) || IsEqualGUID(*subformat, KSDATAFORMAT_SUBTYPE_IEEE_FLOAT)) {
            memcpy(&mDestFormat, wfx, sizeof(WAVEFORMATEXTENSIBLE));

            waveformat->lengthpcm = (unsigned int)((unsigned long long)waveformat->lengthbytes * 8 / (unsigned long long)mDestFormat.Format.wBitsPerSample / (unsigned long long)mDestFormat.Format.nChannels);
            waveformat->channelmask = mDestFormat.dwChannelMask;

            if (tag == WAVE_FORMAT_IEEE_FLOAT || IsEqualGUID(((WAVEFORMATEXTENSIBLE *)mSrcFormat)->SubFormat, KSDATAFORMAT_SUBTYPE_IEEE_FLOAT)) {
                waveformat->format = FMOD_SOUND_FORMAT_PCMFLOAT;
                if (mDestFormat.Format.wBitsPerSample != 32) {
                    return FMOD_ERR_FORMAT;
                }
            } else {
                result = SoundI::getFormatFromBits(mDestFormat.Format.wBitsPerSample, &waveformat->format);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        } else {
            return FMOD_ERR_FORMAT;
        }
    } else if (tag == WAVE_FORMAT_PCM || tag == WAVE_FORMAT_IEEE_FLOAT) {
        memcpy(&mDestFormat, mSrcFormat, sizeof(WAVEFORMATEX));

        waveformat->lengthpcm = (unsigned int)((unsigned long long)waveformat->lengthbytes * 8 / (unsigned long long)mDestFormat.Format.wBitsPerSample / (unsigned long long)mDestFormat.Format.nChannels);

        if (tag == WAVE_FORMAT_IEEE_FLOAT) {
            waveformat->format = FMOD_SOUND_FORMAT_PCMFLOAT;
            if (mDestFormat.Format.wBitsPerSample != 32) {
                return FMOD_ERR_FORMAT;
            }
        } else {
            result = SoundI::getFormatFromBits(mDestFormat.Format.wBitsPerSample, &waveformat->format);
            if (result != FMOD_OK) {
                return result;
            }
        }
    } else if (tag == WAVE_FORMAT_IMA_ADPCM || tag == WAVE_FORMAT_XBOX_ADPCM) {
        IMAADPCMWAVEFORMAT *imaadpcm = (IMAADPCMWAVEFORMAT *)mSrcFormat;
        unsigned int numblocks = waveformat->lengthbytes / imaadpcm->wfx.nBlockAlign;

        waveformat->lengthpcm = numblocks * imaadpcm->wSamplesPerBlock;

        memcpy(&mDestFormat, mSrcFormat, sizeof(WAVEFORMATEX));

        if (usermode & FMOD_CREATECOMPRESSEDSAMPLE) {
            waveformat->format = FMOD_SOUND_FORMAT_IMAADPCM;
        } else {
            waveformat->format = FMOD_SOUND_FORMAT_PCM16;
        }

        mDestFormat.Format.wFormatTag = WAVE_FORMAT_PCM;
        mDestFormat.Format.wBitsPerSample = 16;
        mDestFormat.Format.nBlockAlign = mDestFormat.Format.nChannels * mDestFormat.Format.wBitsPerSample / 8;
        mDestFormat.Format.nAvgBytesPerSec = mDestFormat.Format.nBlockAlign * mDestFormat.Format.nSamplesPerSec;

        mSamplesPerADPCMBlock = imaadpcm->wSamplesPerBlock;
        mPCMBufferLength = mSamplesPerADPCMBlock;

        if (usermode & FMOD_CREATECOMPRESSEDSAMPLE) {
            mPCMBufferLengthBytes = 0;
            mReadBufferLength = 0;
        } else {
            mPCMBufferLengthBytes = mPCMBufferLength * mDestFormat.Format.wBitsPerSample / 8 * mDestFormat.Format.nChannels;
            mReadBufferLength = mSrcFormat->nBlockAlign;
        }
    } else {
        return FMOD_ERR_FORMAT;
    }

    if (mReadBufferLength) {
        mReadBuffer = (unsigned char *)FMOD_Memory_Calloc(mReadBufferLength, 405);
        if (!mReadBuffer) {
            return FMOD_ERR_MEMORY;
        }
    }

    if (mPCMBufferLengthBytes) {
        mPCMBuffer = (unsigned char *)FMOD_Memory_Calloc(mPCMBufferLengthBytes, 414);
        if (!mPCMBuffer) {
            return FMOD_ERR_MEMORY;
        }
    }

    waveformat->channels = mSrcFormat->nChannels;
    waveformat->frequency = mSrcFormat->nSamplesPerSec;
    waveformat->blockalign = mSrcFormat->nBlockAlign;
    waveformat->loopstart = mLoopPoints[0];
    waveformat->loopend = mLoopPoints[1];

    if (mLoopPoints[1] > mLoopPoints[0]) {
        waveformat->mode = FMOD_LOOP_NORMAL;
    }

    if (waveformat->format == FMOD_SOUND_FORMAT_IMAADPCM) {
        int count;

        if (waveformat->channels > 2) {
            return FMOD_ERR_TOOMANYCHANNELS;
        }

        mReadBufferLength = mSrcFormat->nBlockAlign;

        if (!mSystem->mDSPCodecPool_ADPCM.mNumDSPCodecs) {
            result = mSystem->mDSPCodecPool_ADPCM.init(FMOD_DSP_CATEGORY_DSPCODECADPCM, 64, mSystem->mAdvancedSettings.maxADPCMcodecs ? mSystem->mAdvancedSettings.maxADPCMcodecs : 32);
            if (result != FMOD_OK) {
                return result;
            }

            for (count = 0; count < mSystem->mDSPCodecPool_ADPCM.mNumDSPCodecs; count++) {
                CodecWav *wav = (CodecWav *)mSystem->mDSPCodecPool_ADPCM.mPool[count]->mCodec;

                wav->mSrcFormat = (WAVEFORMATEX *)&wav->mSrcFormatMemory;
                wav->mReadBuffer = (unsigned char *)mSystem->mDSPCodecPool_ADPCM.mPoolMemory;
                wav->mSrcFormat->wFormatTag = WAVE_FORMAT_IMA_ADPCM;
            }
        }

        for (count = 0; count < mSystem->mDSPCodecPool_ADPCM.mNumDSPCodecs; count++) {
            CodecWav *wav = (CodecWav *)mSystem->mDSPCodecPool_ADPCM.mPool[count]->mCodec;

            if (!wav->mPCMBufferMemory) {
                wav->mPCMBufferMemory = (unsigned char *)FMOD_Memory_Calloc(mPCMBufferLength * mDestFormat.Format.wBitsPerSample / 8 * 2, 478);
                if (!wav->mPCMBufferMemory) {
                    return FMOD_ERR_MEMORY;
                }

                wav->mPCMBuffer = wav->mPCMBufferMemory;
            }
        }
    }

    numsubsounds = 0;

    return result;
}

FMOD_RESULT CodecWav::closeInternal() {
    if (mSrcFormat && mSrcFormat != (WAVEFORMATEX *)&mSrcFormatMemory) {
        FMOD_Memory_Free(mSrcFormat, 523);
        mSrcFormat = 0;
    }

    if (mWaveFormatMemory) {
        FMOD_Memory_Free(mWaveFormatMemory, 528);
        mWaveFormatMemory = 0;
    }

    if (mReadBuffer) {
        FMOD_Memory_Free(mReadBuffer, 533);
        mReadBuffer = 0;
    }
    mReadBufferLength = 0;

    if (mSyncPoint) {
        FMOD_Memory_Free(mSyncPoint, 539);
        mSyncPoint = 0;
    }
    mNumSyncPoints = 0;

    if (mPCMBuffer) {
        FMOD_Memory_Free(mPCMBuffer, 548);
        mPCMBuffer = 0;
    }
    mPCMBufferLengthBytes = 0;

    return FMOD_OK;
}

FMOD_RESULT CodecWav::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_RESULT result;
    bool eof = false;

    if (mSrcFormat->wFormatTag == WAVE_FORMAT_PCM || mSrcFormat->wFormatTag == WAVE_FORMAT_IEEE_FLOAT || mSrcFormat->wFormatTag == WAVE_FORMAT_EXTENSIBLE) {
        unsigned int offset;

        mFile->tell(&offset);

        if (offset >= mSrcDataOffset + waveformat->lengthbytes) {
            return FMOD_ERR_FILE_EOF;
        }

        if (offset + sizebytes > mSrcDataOffset + waveformat->lengthbytes) {
            sizebytes = (mSrcDataOffset + waveformat->lengthbytes) - offset;
            eof = true;
        }

        if (waveformat->format == FMOD_SOUND_FORMAT_PCM8) {
            unsigned char *b = (unsigned char *)buffer;
            unsigned int len;

            result = mFile->read(buffer, 1, sizebytes, bytesread);

            len = *bytesread >> 2;
            while (len) {
                b[0] ^= 128;
                b[1] ^= 128;
                b[2] ^= 128;
                b[3] ^= 128;
                b += 4;
                len--;
            }

            len = *bytesread & 3;
            while (len) {
                *b++ ^= 128;
                len--;
            }
        } else if (waveformat->format == FMOD_SOUND_FORMAT_PCM16) {
            result = mFile->read(buffer, 2, sizebytes / 2, bytesread);
            *bytesread *= 2;
        } else {
            result = mFile->read(buffer, 1, sizebytes, bytesread);
        }

        if (eof) {
            result = FMOD_ERR_FILE_EOF;
        }

        if (result != FMOD_OK) {
            return result;
        }
    } else if (mSrcFormat->wFormatTag == WAVE_FORMAT_IMA_ADPCM || mSrcFormat->wFormatTag == WAVE_FORMAT_XBOX_ADPCM) {
        int blockalign = waveformat->blockalign;
        unsigned char *readbuffer;

        readbuffer = (unsigned char *)alloca(mReadBufferLength);
        if (!readbuffer) {
            return FMOD_ERR_MEMORY;
        }

        result = mFile->read(readbuffer, 1, mReadBufferLength, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (waveformat->format == FMOD_SOUND_FORMAT_IMAADPCM) {
            if (waveformat->channels == 1) {
                IMAAdpcm_DecodeM16(readbuffer, (short *)buffer, 1, blockalign, mSamplesPerADPCMBlock, 1);
            } else if (waveformat->channels == 2) {
                IMAAdpcm_DecodeS16(readbuffer, (short *)buffer, 1, blockalign, mSamplesPerADPCMBlock);
            } else {
                int count, count2;
                short temp[4096];

                blockalign /= waveformat->channels;

                for (count = 0; count < waveformat->channels; count++) {
                    for (count2 = 0; count2 < (int)mReadBufferLength / waveformat->channels; count2++) {
                        temp[count2] = ((short *)readbuffer)[(count2 * waveformat->channels) + count];
                    }

                    IMAAdpcm_DecodeM16((unsigned char *)temp, (short *)buffer + count, 1, blockalign, mSamplesPerADPCMBlock, waveformat->channels);
                }
            }

            *bytesread = mSamplesPerADPCMBlock * sizeof(short) * waveformat->channels;
        } else {
            if (waveformat->channels == 1) {
                IMAAdpcm_DecodeM16(readbuffer, (short *)buffer, 1, blockalign, mSamplesPerADPCMBlock, 1);
            } else if (waveformat->channels == 2) {
                IMAAdpcm_DecodeS16(readbuffer, (short *)buffer, 1, blockalign, mSamplesPerADPCMBlock);
            } else {
                int count, count2;
                short temp[4096];

                blockalign /= waveformat->channels;

                for (count = 0; count < waveformat->channels; count++) {
                    for (count2 = 0; count2 < (int)mReadBufferLength / waveformat->channels; count2++) {
                        temp[count2] = ((short *)readbuffer)[(count2 * waveformat->channels) + count];
                    }

                    IMAAdpcm_DecodeM16((unsigned char *)temp, (short *)buffer + count, 1, blockalign, mSamplesPerADPCMBlock, waveformat->channels);
                }
            }

            *bytesread = mSamplesPerADPCMBlock * sizeof(short) * waveformat->channels;
        }
    } else {
        return FMOD_ERR_PLUGIN_MISSING;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecWav::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;
    unsigned int rawoffset = 0;
    unsigned int posbytes = 0;
    unsigned int rawposbytes = 0;
    unsigned int discard;

    if (postype == FMOD_TIMEUNIT_RAWBYTES) {
        return mFile->seek(mSrcDataOffset + position, SEEK_SET);
    }

    if (position) {
        unsigned int rawpos;

        rawoffset = (unsigned int)((unsigned long long)position * waveformat->lengthbytes / waveformat->lengthpcm);
        rawoffset /= waveformat->blockalign;
        rawoffset *= waveformat->blockalign;

        rawpos = (unsigned int)((unsigned long long)rawoffset * waveformat->lengthpcm / waveformat->lengthbytes);

        result = SoundI::getBytesFromSamples(position, &posbytes, waveformat->channels, waveformat->format);
        if (result != FMOD_OK) {
            return result;
        }

        result = SoundI::getBytesFromSamples(rawpos, &rawposbytes, waveformat->channels, waveformat->format);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = mFile->seek(mSrcDataOffset + rawoffset, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    discard = posbytes - rawposbytes;

    while (discard) {
        char discardbuffer[4096];
        unsigned int toread = 1000;
        unsigned int read = 0;

        if (discard < 1000) {
            toread = discard;
        }

        result = Codec::read(discardbuffer, toread, &read);
        if (result != FMOD_OK) {
            break;
        }

        if (discard >= read) {
            discard -= read;
        } else {
            discard = 0;
        }
    }

    return result;
}

FMOD_RESULT CodecWav::soundCreateInternal(int subsound, FMOD_SOUND *sound) {
    SoundI *soundi = (SoundI *)sound;
    int count;

    if (mNumSyncPoints && mSyncPoint) {
        for (count = 0; count < mNumSyncPoints; count++) {
            soundi->addSyncPoint(mSyncPoint[count].mOffset, FMOD_TIMEUNIT_PCM, mSyncPoint[count].mName, 0);
        }

        FMOD_Memory_Free(mSyncPoint, 891);
        mSyncPoint = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecWav::canPointInternal() {
    WAVEFORMATEXTENSIBLE *wfx = (WAVEFORMATEXTENSIBLE *)mSrcFormat;

    if (!wfx) {
        return FMOD_ERR_MEMORY_CANTPOINT;
    }

    if (wfx->Format.wFormatTag == WAVE_FORMAT_EXTENSIBLE) {
        GUID *subformat = &wfx->SubFormat;

        if (!IsEqualGUID(*subformat, KSDATAFORMAT_SUBTYPE_PCM) && !IsEqualGUID(*subformat, KSDATAFORMAT_SUBTYPE_IEEE_FLOAT)) {
            return FMOD_ERR_MEMORY_CANTPOINT;
        }
    } else if (wfx->Format.wFormatTag != WAVE_FORMAT_PCM && wfx->Format.wFormatTag != WAVE_FORMAT_IEEE_FLOAT) {
        return FMOD_ERR_MEMORY_CANTPOINT;
    }

    if (wfx->Format.wBitsPerSample == 8) {
        return FMOD_ERR_MEMORY_CANTPOINT;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecWav::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecWav *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecWav::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecWav *)codec_state)->closeInternal();
}

FMOD_RESULT CodecWav::soundCreateCallback(FMOD_CODEC_STATE *codec_state, int subsound, FMOD_SOUND *sound) {
    return ((CodecWav *)codec_state)->soundCreateInternal(subsound, sound);
}

FMOD_RESULT CodecWav::canPointCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecWav *)codec_state)->canPointInternal();
}

FMOD_RESULT CodecWav::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecWav *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecWav::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecWav *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
