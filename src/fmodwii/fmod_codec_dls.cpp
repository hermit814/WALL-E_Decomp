#pragma legacy_struct_alignment on

#include "fmod_codec_dls.h"
#include "fmod_codec_wav.h"
#include "fmod_globals.h"
#include "fmod_os.h"
#include "fmod_soundi.h"

#define FMOD_FILE "fmod_codec_dls.cpp"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX dlscodec;

FMOD_CODEC_DESCRIPTION_EX *CodecDLS::getDescriptionEx() {
    memset(&dlscodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    dlscodec.name = "FMOD DLS Codec";
    dlscodec.version = 0x00010100;
    dlscodec.timeunits = FMOD_TIMEUNIT_PCM;
    dlscodec.open = &CodecDLS::openCallback;
    dlscodec.close = &CodecDLS::closeCallback;
    dlscodec.read = &CodecDLS::readCallback;
    dlscodec.setposition = &CodecDLS::setPositionCallback;

    dlscodec.mType = FMOD_SOUND_TYPE_DLS;
    dlscodec.mSize = sizeof(CodecDLS);

    return &dlscodec;
}

FMOD_RESULT CodecDLS::parseChunk(char *chunkid, unsigned int chunksize) {
    FMOD_RESULT result;
    unsigned int offset;
    unsigned int count;

    result = mFile->tell(&offset);
    if (result != FMOD_OK) {
        return result;
    }

    offset -= 8;
    count = 4;

    do {
        DLS_CHUNK chunk;

        result = mFile->seek(offset + 8, SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->read(&chunk, 1, sizeof(DLS_CHUNK), 0);
        if (result != FMOD_OK) {
            return result;
        }

        chunk.size = FMOD_SWAPENDIAN_DWORD(chunk.size);

        if (!FMOD_strncmp(chunk.id, "vers", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "msyn", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "dlid", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "colh", 4)) {
            result = mFile->read(&mNumInstruments, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            mInstrument = (CodecDLSInstrument *)FMOD_Memory_Calloc(sizeof(CodecDLSInstrument) * mNumInstruments, 151);
            if (!mInstrument) {
                return FMOD_ERR_MEMORY;
            }
        } else if (!FMOD_strncmp(chunk.id, "ptbl", 4)) {
            unsigned int cbsize;

            result = mFile->read(&cbsize, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = mFile->read(&mNumSamples, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            waveformat = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT) * mNumSamples, 178);
            if (!waveformat) {
                return FMOD_ERR_MEMORY;
            }

            mSample = (CodecDLSSample *)FMOD_Memory_Calloc(sizeof(CodecDLSSample) * mNumSamples, 184);
            if (!mSample) {
                return FMOD_ERR_MEMORY;
            }
        } else if (!FMOD_strncmp(chunk.id, "LIST", 4)) {
            char id[4];

            result = mFile->read(id, 1, 4, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = parseChunk(id, chunk.size);
            if (result != FMOD_OK) {
                return result;
            }

            if (!FMOD_strncmp(id, "wave", 4)) {
                mCurrentSample++;
            } else if (!FMOD_strncmp(id, "ins ", 4)) {
                mCurrentInstrument++;
            } else if (!FMOD_strncmp(id, "rgn ", 4)) {
                mCurrentRegion++;
            }
        } else if (!FMOD_strncmp(chunk.id, "dlid", 4)) {
            DLS_DLSID dlsid;

            result = mFile->read(&dlsid, 1, sizeof(DLS_DLSID), 0);
            if (result != FMOD_OK) {
                return result;
            }
        } else if (!FMOD_strncmp(chunk.id, "insh", 4)) {
            result = mFile->read(&mInstrument[mCurrentInstrument].mHeader, 1, sizeof(DLS_INSTHEADER), 0);
            if (result != FMOD_OK) {
                return result;
            }

            mInstrument[mCurrentInstrument].mHeader.cRegions = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mHeader.cRegions);
            mInstrument[mCurrentInstrument].mHeader.Locale.ulBank = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mHeader.Locale.ulBank);
            mInstrument[mCurrentInstrument].mHeader.Locale.ulInstrument = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mHeader.Locale.ulInstrument);

            mInstrument[mCurrentInstrument].mRegion = (CodecDLSRegion *)FMOD_Memory_Calloc(sizeof(CodecDLSRegion) * mInstrument[mCurrentInstrument].mHeader.cRegions, 250);
            if (!mInstrument[mCurrentInstrument].mRegion) {
                return FMOD_ERR_MEMORY;
            }

            mCurrentRegion = 0;
        } else if (!FMOD_strncmp(chunk.id, "rgnh", 4)) {
            result = mFile->read(&mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader, 1, sizeof(DLS_RGNHEADER), 0);
            if (result != FMOD_OK) {
                return result;
            }

            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.RangeKey.usLow = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.RangeKey.usLow);
            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.RangeKey.usHigh = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.RangeKey.usHigh);
            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.RangeVelocity.usLow = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.RangeVelocity.usLow);
            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.RangeVelocity.usHigh = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.RangeVelocity.usHigh);
            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.fusOptions = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.fusOptions);
            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.usKeyGroup = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mHeader.usKeyGroup);
        } else if (!FMOD_strncmp(chunk.id, "wsmp", 4)) {
            unsigned int size = sizeof(DLS_WSMPL) + sizeof(DLS_WLOOP);

            if (chunk.size < size) {
                size = chunk.size;
            }

            if (!FMOD_strncmp(chunkid, "wave", 4)) {
                result = mFile->read(&mSample[mCurrentSample].mSample, 1, size, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                mSample[mCurrentSample].mSample.cbSize = FMOD_SWAPENDIAN_DWORD(mSample[mCurrentSample].mSample.cbSize);
                mSample[mCurrentSample].mSample.usUnityNote = FMOD_SWAPENDIAN_WORD(mSample[mCurrentSample].mSample.usUnityNote);
                mSample[mCurrentSample].mSample.sFineTune = FMOD_SWAPENDIAN_WORD(mSample[mCurrentSample].mSample.sFineTune);
                mSample[mCurrentSample].mSample.lAttenuation = FMOD_SWAPENDIAN_DWORD(mSample[mCurrentSample].mSample.lAttenuation);
                mSample[mCurrentSample].mSample.fulOptions = FMOD_SWAPENDIAN_DWORD(mSample[mCurrentSample].mSample.fulOptions);

                if (mSample[mCurrentSample].mSample.cSampleLoops) {
                    mSample[mCurrentSample].mLoop.cbSize = FMOD_SWAPENDIAN_DWORD(mSample[mCurrentSample].mLoop.cbSize);
                    mSample[mCurrentSample].mLoop.ulType = FMOD_SWAPENDIAN_DWORD(mSample[mCurrentSample].mLoop.ulType);
                    mSample[mCurrentSample].mLoop.ulStart = FMOD_SWAPENDIAN_DWORD(mSample[mCurrentSample].mLoop.ulStart);
                    mSample[mCurrentSample].mLoop.ulLength = FMOD_SWAPENDIAN_DWORD(mSample[mCurrentSample].mLoop.ulLength);

                    waveformat[mCurrentSample].mode = FMOD_LOOP_NORMAL;
                    waveformat[mCurrentSample].loopstart = mSample[mCurrentSample].mLoop.ulStart;
                    waveformat[mCurrentSample].loopend = mSample[mCurrentSample].mLoop.ulStart + mSample[mCurrentSample].mLoop.ulLength - 1;
                }
            } else if (!FMOD_strncmp(chunkid, "rgn ", 4)) {
                result = mFile->read(&mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample, 1, size, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.cbSize = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.cbSize);
                mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.usUnityNote = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.usUnityNote);
                mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.sFineTune = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.sFineTune);
                mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.lAttenuation = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.lAttenuation);
                mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.fulOptions = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.fulOptions);

                if (mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mSample.cSampleLoops) {
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mLoop.cbSize = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mLoop.cbSize);
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mLoop.ulType = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mLoop.ulType);
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mLoop.ulStart = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mLoop.ulStart);
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mLoop.ulLength = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mLoop.ulLength);
                }
            }
        } else if (!FMOD_strncmp(chunk.id, "wlnk", 4)) {
            result = mFile->read(&mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink, 1, sizeof(DLS_WAVELINK), 0);
            if (result != FMOD_OK) {
                return result;
            }

            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink.fusOptions = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink.fusOptions);
            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink.usPhaseGroup = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink.usPhaseGroup);
            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink.ulChannel = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink.ulChannel);
            mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink.ulTableIndex = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mWaveLink.ulTableIndex);
        } else if (!FMOD_strncmp(chunk.id, "art1", 4)) {
            DLS_CONNECTIONLIST art;
            unsigned int count2;

            result = mFile->read(&art, 1, sizeof(DLS_CONNECTIONLIST), 0);
            if (result != FMOD_OK) {
                return result;
            }

            art.cbSize = FMOD_SWAPENDIAN_DWORD(art.cbSize);
            art.cConnections = FMOD_SWAPENDIAN_DWORD(art.cConnections);

            if (art.cbSize > sizeof(DLS_CONNECTIONLIST)) {
                mFile->seek(art.cbSize - sizeof(DLS_CONNECTIONLIST), SEEK_CUR);
            }

            if (mCurrentRegion < mInstrument[mCurrentInstrument].mHeader.cRegions) {
                mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator = (DLS_CONNECTIONBLOCK *)FMOD_Memory_Calloc(sizeof(DLS_CONNECTIONBLOCK) * art.cConnections, 380);
                if (!mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator) {
                    return FMOD_ERR_MEMORY;
                }

                mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mNumArticulators = art.cConnections;

                result = mFile->read(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator, 1, sizeof(DLS_CONNECTIONBLOCK) * art.cConnections, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                for (count2 = 0; count2 < art.cConnections; count2++) {
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].usSource = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].usSource);
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].usControl = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].usControl);
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].usDestination = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].usDestination);
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].usTransform = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].usTransform);
                    mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].lScale = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mRegion[mCurrentRegion].mArticulator[count2].lScale);
                }
            } else {
                mInstrument[mCurrentInstrument].mArticulator = (DLS_CONNECTIONBLOCK *)FMOD_Memory_Calloc(sizeof(DLS_CONNECTIONBLOCK) * art.cConnections, 411);
                if (!mInstrument[mCurrentInstrument].mArticulator) {
                    return FMOD_ERR_MEMORY;
                }

                mInstrument[mCurrentInstrument].mNumArticulators = art.cConnections;

                result = mFile->read(mInstrument[mCurrentInstrument].mArticulator, 1, sizeof(DLS_CONNECTIONBLOCK) * art.cConnections, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                for (count2 = 0; count2 < art.cConnections; count2++) {
                    mInstrument[mCurrentInstrument].mArticulator[count2].usSource = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mArticulator[count2].usSource);
                    mInstrument[mCurrentInstrument].mArticulator[count2].usControl = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mArticulator[count2].usControl);
                    mInstrument[mCurrentInstrument].mArticulator[count2].usDestination = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mArticulator[count2].usDestination);
                    mInstrument[mCurrentInstrument].mArticulator[count2].usTransform = FMOD_SWAPENDIAN_WORD(mInstrument[mCurrentInstrument].mArticulator[count2].usTransform);
                    mInstrument[mCurrentInstrument].mArticulator[count2].lScale = FMOD_SWAPENDIAN_DWORD(mInstrument[mCurrentInstrument].mArticulator[count2].lScale);
                }
            }
        } else if (!FMOD_strncmp(chunk.id, "fmt ", 4)) {
            WAVEFORMATEXTENSIBLE wfx;
            unsigned int size = chunk.size;

            if (size > sizeof(WAVEFORMATEXTENSIBLE)) {
                size = sizeof(WAVEFORMATEXTENSIBLE);
            }

            memset(&wfx, 0, sizeof(WAVEFORMATEXTENSIBLE));

            result = mFile->read(&wfx, 1, size, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (chunk.size > sizeof(WAVEFORMATEXTENSIBLE)) {
                result = mFile->seek(chunk.size - sizeof(WAVEFORMATEXTENSIBLE), SEEK_CUR);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            wfx.Format.wFormatTag = FMOD_SWAPENDIAN_WORD(wfx.Format.wFormatTag);
            wfx.Format.nChannels = FMOD_SWAPENDIAN_WORD(wfx.Format.nChannels);
            wfx.Format.nSamplesPerSec = FMOD_SWAPENDIAN_DWORD(wfx.Format.nSamplesPerSec);
            wfx.Format.nAvgBytesPerSec = FMOD_SWAPENDIAN_DWORD(wfx.Format.nAvgBytesPerSec);
            wfx.Format.nBlockAlign = FMOD_SWAPENDIAN_WORD(wfx.Format.nBlockAlign);
            wfx.Format.wBitsPerSample = FMOD_SWAPENDIAN_WORD(wfx.Format.wBitsPerSample);
            wfx.Format.cbSize = FMOD_SWAPENDIAN_WORD(wfx.Format.cbSize);
            wfx.Samples.wValidBitsPerSample = FMOD_SWAPENDIAN_WORD(wfx.Samples.wValidBitsPerSample);
            wfx.dwChannelMask = FMOD_SWAPENDIAN_DWORD(wfx.dwChannelMask);

            switch (wfx.Format.wBitsPerSample) {
            case 8:
                waveformat[mCurrentSample].format = FMOD_SOUND_FORMAT_PCM8;
                break;
            case 16:
                waveformat[mCurrentSample].format = FMOD_SOUND_FORMAT_PCM16;
                break;
            case 24:
                waveformat[mCurrentSample].format = FMOD_SOUND_FORMAT_PCM24;
                break;
            case 32:
                if (wfx.Format.wFormatTag == WAVE_FORMAT_PCM) {
                    waveformat[mCurrentSample].format = FMOD_SOUND_FORMAT_PCM32;
                } else if (wfx.Format.wFormatTag == WAVE_FORMAT_IEEE_FLOAT) {
                    waveformat[mCurrentSample].format = FMOD_SOUND_FORMAT_PCMFLOAT;
                }
                break;
            }

            waveformat[mCurrentSample].channels = wfx.Format.nChannels;
            waveformat[mCurrentSample].frequency = wfx.Format.nSamplesPerSec;
            waveformat[mCurrentSample].blockalign = wfx.Format.nBlockAlign;
        } else if (!FMOD_strncmp(chunk.id, "data", 4)) {
            SoundI::getSamplesFromBytes(chunk.size, &waveformat[mCurrentSample].lengthpcm, waveformat[mCurrentSample].channels, waveformat[mCurrentSample].format);

            result = mFile->tell(&mSample[mCurrentSample].mOffset);
            if (result != FMOD_OK) {
                return result;
            }
        } else if (!FMOD_strncmp(chunk.id, "INAM", 4)) {
            if (mCurrentInstrument < mNumInstruments) {
                memset(mInstrument[mCurrentInstrument].mName, 0, 256);

                result = mFile->read(mInstrument[mCurrentInstrument].mName, 1, chunk.size, 0);
                if (result != FMOD_OK) {
                    return result;
                }
            } else if (mCurrentSample < mNumSamples) {
                memset(mSample[mCurrentSample].mName, 0, 256);

                result = mFile->read(mSample[mCurrentSample].mName, 1, chunk.size, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                FMOD_strncpy(waveformat[mCurrentSample].name, mSample[mCurrentSample].mName, 256);
            }
        } else if (!FMOD_strncmp(chunk.id, "IARL", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "IART", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ICMS", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ICMT", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ICOP", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ICRD", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "IENG", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "IGNR", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "IKEY", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "IMED", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "IPRD", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ISBJ", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ISFT", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ISRC", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ISRF", 4)) {
        } else if (!FMOD_strncmp(chunk.id, "ITCH", 4)) {
        } else {
            mFile->seek(chunk.size, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }
        }

        offset += chunk.size + 8;
        count += chunk.size + 8;

        if (chunk.size & 1) {
            offset++;
            count++;
        }
    } while (count < chunksize && count);

    return FMOD_OK;
}

FMOD_RESULT CodecDLS::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    DLS_CHUNK chunk;
    char id[4];

    init(FMOD_SOUND_TYPE_DLS);

    numsubsounds = 0;
    waveformat = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    mSrcDataOffset = 0;
    mNumInstruments = 0;
    mNumSamples = 0;

    result = mFile->read(&chunk, 1, sizeof(DLS_CHUNK), 0);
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

    if (FMOD_strncmp(id, "DLS ", 4)) {
        return FMOD_ERR_FORMAT;
    }

    chunk.size = FMOD_SWAPENDIAN_DWORD(chunk.size);

    mSrcDataOffset = 0;
    mCurrentSample = 0;

    result = parseChunk(id, chunk.size);
    if (result != FMOD_OK) {
        return result;
    }

    if (mNumInstruments <= 0) {
        return FMOD_ERR_FORMAT;
    }

    numsubsounds = mNumSamples;

    return result;
}

FMOD_RESULT CodecDLS::closeInternal() {
    if (waveformat) {
        FMOD_Memory_Free(waveformat, 705);
        waveformat = 0;
    }

    if (mInstrument) {
        int count;

        for (count = 0; count < mNumInstruments; count++) {
            if (mInstrument[count].mRegion) {
                unsigned int count2;

                for (count2 = 0; count2 < mInstrument[count].mHeader.cRegions; count2++) {
                    if (mInstrument[count].mRegion[count2].mArticulator) {
                        FMOD_Memory_Free(mInstrument[count].mRegion[count2].mArticulator, 726);
                    }
                }

                FMOD_Memory_Free(mInstrument[count].mRegion, 730);
            }

            if (mInstrument[count].mArticulator) {
                FMOD_Memory_Free(mInstrument[count].mArticulator, 734);
            }
        }

        FMOD_Memory_Free(mInstrument, 738);
        mInstrument = 0;
    }

    if (mSample) {
        FMOD_Memory_Free(mSample, 744);
        mSample = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecDLS::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_RESULT result;

    result = mFile->read(buffer, 1, sizebytes, bytesread);
    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        return result;
    }

    if (waveformat[mSubSoundIndex2].format == FMOD_SOUND_FORMAT_PCM8) {
        unsigned int count;
        signed char *data = (signed char *)buffer;

        for (count = 0; count < *bytesread; count++) {
            *data++ ^= 128;
        }
    } else {
        unsigned int count;
        signed short *wptr = (signed short *)buffer;

        for (count = 0; count < *bytesread >> 1; count++) {
            wptr[count] = FMOD_SWAPENDIAN_WORD(wptr[count]);
        }
    }

    return result;
}

FMOD_RESULT CodecDLS::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;

    if (subsound < 0 || (numsubsounds && subsound >= numsubsounds)) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mFile->mFlags & FILE_SEEKABLE) {
        unsigned int offset;

        if (subsound != mSubSoundIndex2) {
            mSubSoundIndex2 = subsound;
        }

        result = SoundI::getBytesFromSamples(position, &offset, waveformat[mSubSoundIndex2].channels, waveformat[mSubSoundIndex2].format);
        if (result != FMOD_OK) {
            return result;
        }

        return mFile->seek(mSample[mSubSoundIndex2].mOffset + offset, SEEK_SET);
    }

    return FMOD_OK;
}

FMOD_RESULT CodecDLS::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecDLS *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecDLS::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecDLS *)codec_state)->closeInternal();
}

FMOD_RESULT CodecDLS::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecDLS *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecDLS::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecDLS *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
