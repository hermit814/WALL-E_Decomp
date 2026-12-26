#pragma legacy_struct_alignment on

#include "fmod_codec_fsb.h"
#include "fmod_codec_mpeg.h"
#include "fmod_codec_wav.h"
#include "fmod_codec_wav_imaadpcm.h"
#include "fmod_globals.h"
#include "fmod_os.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_codec_fsb.cpp"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX fsbcodec;
CodecFSBCache gCacheHead;

FMOD_CODEC_DESCRIPTION_EX *CodecFSB::getDescriptionEx() {
    memset(&fsbcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    fsbcodec.name = "FMOD FSB Codec";
    fsbcodec.version = 0x00010100;
    fsbcodec.timeunits = FMOD_TIMEUNIT_PCM | FMOD_TIMEUNIT_RAWBYTES;
    fsbcodec.open = &CodecFSB::openCallback;
    fsbcodec.close = &CodecFSB::closeCallback;
    fsbcodec.read = &CodecFSB::readCallback;
    fsbcodec.setposition = &CodecFSB::setPositionCallback;
    fsbcodec.getposition = &CodecFSB::getPositionCallback;
    fsbcodec.soundcreate = &CodecFSB::soundcreateCallback;
    fsbcodec.getwaveformat = &CodecFSB::getWaveFormatCallback;
    fsbcodec.reset = &CodecFSB::resetCallback;
    fsbcodec.canpoint = &CodecFSB::canPointCallback;

    fsbcodec.mType = FMOD_SOUND_TYPE_FSB;
    fsbcodec.mSize = sizeof(CodecFSB);

    return &fsbcodec;
}

FMOD_RESULT CodecFSB::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    int count;
    char *shdrdata;
    unsigned int bread;
    unsigned int offset;
    int shdroffset;
    bool incache;
    CodecFSBCache *cache;
    int numsamples;
    int numsamples2;


    init(FMOD_SOUND_TYPE_FSB);

    numsubsounds = 0;
    waveformat = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(&mHeader, 1, sizeof(FMOD_FSB_HEADER), &bread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bread != sizeof(FMOD_FSB_HEADER)) {
        return FMOD_ERR_FILE_BAD;
    }

    if (!FMOD_strncmp(mHeader.id, "FSB3", 4)) {
        result = mFile->seek(-24, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (!FMOD_strncmp(mHeader.id, "FSB4", 4)) {
    } else if (!FMOD_strncmp(mHeader.id, "FSB2", 4)) {
        return FMOD_ERR_FORMAT;
    } else {
        return FMOD_ERR_FORMAT;
    }

    mHeader.numsamples = FMOD_SWAPENDIAN_DWORD(mHeader.numsamples);
    mHeader.datasize = FMOD_SWAPENDIAN_DWORD(mHeader.datasize);
    mHeader.shdrsize = FMOD_SWAPENDIAN_DWORD(mHeader.shdrsize);
    mHeader.version = FMOD_SWAPENDIAN_DWORD(mHeader.version);
    mHeader.mode = FMOD_SWAPENDIAN_DWORD(mHeader.mode);

    if (mHeader.version < FMOD_FSB_VERSION_3_1) {
        return FMOD_ERR_VERSION;
    }

    mSrcDataOffset = 0;
    mFlags |= FMOD_CODEC_ACCURATELENGTH;

    if (mHeader.numsamples < 1) {
        return FMOD_ERR_FILE_BAD;
    }

    if (mHeader.mode & FMOD_FSB_SOURCE_FORMAT) {
        return FMOD_ERR_FORMAT;
    }

    mSeparateSubSamples = mHeader.mode & FMOD_FSB_SOURCE_NOTINTERLEAVED ? true : false;
    if (mSeparateSubSamples) {
        if (usermode & FMOD_CREATESTREAM) {
            return FMOD_ERR_FORMAT;
        }
        if (usermode & FMOD_SOFTWARE) {
            return FMOD_ERR_FORMAT;
        }
        if (mSystem->mOutput->mDescription.getsamplemaxchannels && mSystem->mOutput->mDescription.getsamplemaxchannels(mSystem->mOutput, usermode, FMOD_SOUND_FORMAT_NONE) > 1) {
            return FMOD_ERR_FORMAT;
        }
    }

    incache = false;
    cache = 0;

    if (mHeader.version >= FMOD_FSB_VERSION_4_0) {
        cache = (CodecFSBCache *)gCacheHead.getNodeNext();
        while (cache != &gCacheHead) {
            if (!memcmp(&mHeader, &cache->mHeader, sizeof(FMOD_FSB_HEADER))) {
                incache = true;
                break;
            }

            cache = (CodecFSBCache *)cache->getNodeNext();
        }
    }

    if (incache) {
        result = mFile->seek(mHeader.shdrsize, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }

        mSampleHeader = cache->mSampleHeader;
        mSampleHeaderBasic = cache->mSampleHeaderBasic;
        shdrdata = cache->mSHDRMem;
        cache->mRefCount++;
        mCache = cache;
    } else {
        if (mHeader.version >= FMOD_FSB_VERSION_4_0) {
            mCache = FMOD_Object_Alloc(CodecFSBCache, 272);
            if (!mCache) {
                return FMOD_ERR_MEMORY;
            }

            mCache->addBefore(&gCacheHead);
            mCache->mRefCount = 0;
            memcpy(&mCache->mHeader, &mHeader, sizeof(FMOD_FSB_HEADER));
        }

        if (mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS) {
            mSampleHeaderBasic = (FMOD_FSB_SAMPLE_HEADER_BASIC **)FMOD_Memory_Calloc(mHeader.numsamples * sizeof(FMOD_FSB_SAMPLE_HEADER_BASIC *), 287);
            if (!mSampleHeaderBasic) {
                return FMOD_ERR_MEMORY;
            }
        } else {
            mSampleHeader = (FMOD_FSB_SAMPLE_HEADER **)FMOD_Memory_Calloc(mHeader.numsamples * sizeof(FMOD_FSB_SAMPLE_HEADER *), 295);
            if (!mSampleHeader) {
                return FMOD_ERR_MEMORY;
            }
        }

        shdrdata = (char *)FMOD_Memory_Calloc(mHeader.shdrsize, 306);
        if (!shdrdata) {
            return FMOD_ERR_MEMORY;
        }

        if (mCache) {
            mCache->mSampleHeader = mSampleHeader;
            mCache->mSampleHeaderBasic = mSampleHeaderBasic;
            mCache->mSHDRMem = shdrdata;
        }

        result = mFile->read(shdrdata, 1, mHeader.shdrsize, &bread);
        if (result != FMOD_OK) {
            FMOD_Memory_Free(shdrdata, 322);
            return result;
        }

        if (bread != mHeader.shdrsize) {
            FMOD_Memory_Free(shdrdata, 327);
            return FMOD_ERR_FILE_BAD;
        }
    }

    mSrcDataOffset = mHeader.shdrsize + (mHeader.version >= FMOD_FSB_VERSION_4_0 ? sizeof(FMOD_FSB_HEADER) : 24);

    mDataOffset = (unsigned int *)FMOD_Memory_Calloc(mHeader.numsamples * sizeof(unsigned int), 340);
    if (!mDataOffset) {
        FMOD_Memory_Free(shdrdata, 343);
        return FMOD_ERR_MEMORY;
    }

    waveformat = 0;
    offset = mSrcDataOffset;
    shdroffset = 0;
    mSampleHeaderBasicAccess = 0;

    if (usermode & (FMOD_HARDWARE | FMOD_SOFTWARE) && !(mOriginalMode & (FMOD_HARDWARE | FMOD_SOFTWARE))) {
        usermode &= ~(FMOD_HARDWARE | FMOD_SOFTWARE);
    }
    if (mMode & (FMOD_HARDWARE | FMOD_SOFTWARE) && !(mOriginalMode & (FMOD_HARDWARE | FMOD_SOFTWARE))) {
        mMode &= ~(FMOD_HARDWARE | FMOD_SOFTWARE);
    }

    mUserMode = usermode;

    /*
        Never true. The jump into the loop only keeps the optimiser from moving code out of the loop, like in the original
        (the original source must have had some other reason for that).
    */
    numsamples = mHeader.numsamples;
    numsamples2 = numsamples;
    if (numsamples != numsamples2) {
        goto nextsample;
    }

    for (count = 0; count < mHeader.numsamples; count++) {
        if (mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS && count) {
            FMOD_FSB_SAMPLE_HEADER_BASIC *header = mSampleHeaderBasic[count] = (FMOD_FSB_SAMPLE_HEADER_BASIC *)(shdrdata + shdroffset);

            mDataOffset[count] = offset;

            if (!cache || !cache->mRefCount) {
                header->lengthsamples = FMOD_SWAPENDIAN_DWORD(header->lengthsamples);
                header->lengthcompressedbytes = FMOD_SWAPENDIAN_DWORD(header->lengthcompressedbytes);
            }

            offset += header->lengthcompressedbytes;
            shdroffset += sizeof(FMOD_FSB_SAMPLE_HEADER_BASIC);

            mMaxChannels = mSampleHeaderBasicAccess->numchannels;

            if (mSampleHeaderBasicAccess->mode & FSOUND_GCADPCM) {
                shdroffset += (int)(mSampleHeaderBasicAccess->size - sizeof(FMOD_FSB_SAMPLE_HEADER));
            } else if (mSampleHeaderBasicAccess->mode & FSOUND_XMA) {
                return FMOD_ERR_FORMAT;
            } else if (mSampleHeaderBasicAccess->mode & FSOUND_IMAADPCM) {
                mReadBufferLength = (mSampleHeaderBasicAccess->numchannels < 2 ? 2 : mSampleHeaderBasicAccess->numchannels) * 36;
                mPCMBufferLength = 64;
                mPCMBufferLengthBytes = mPCMBufferLength * sizeof(short) * (mSampleHeaderBasicAccess->numchannels < 2 ? 2 : mSampleHeaderBasicAccess->numchannels);
            } else if (mSampleHeaderBasicAccess->mode & FSOUND_DELTA) {
                if (mSampleHeaderBasicAccess->numchannels > 2 && !(usermode & FMOD_CREATESTREAM)) {
                    return FMOD_ERR_TOOMANYCHANNELS;
                }
            }

            if (userexinfo) {
                switch (userexinfo->speakermap) {
                case FMOD_SPEAKERMAPTYPE_ALLMONO:
                    mSampleHeaderBasicAccess->mode |= FSOUND_CHANNELMODE_ALLMONO;
                    break;
                case FMOD_SPEAKERMAPTYPE_ALLSTEREO:
                    mSampleHeaderBasicAccess->mode |= FSOUND_CHANNELMODE_ALLSTEREO;
                    break;
                }
            }
        } else {
            FMOD_FSB_SAMPLE_HEADER *header = (FMOD_FSB_SAMPLE_HEADER *)(shdrdata + shdroffset);

            if (!count) {
                mSampleHeaderBasicAccess = header;
            }

            if (!(mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS)) {
                mSampleHeader[count] = header;
            }

            if (header->name[0]) {
                mDataOffset[count] = offset;
            } else {
                if (!count) {
                    return FMOD_ERR_FILE_BAD;
                }

                mDataOffset[count] = mDataOffset[count - 1];
            }

            if (!cache || !cache->mRefCount) {
                FMOD_FSB_SAMPLE_HEADER header31;

                header->size = FMOD_SWAPENDIAN_WORD(header->size);
                header->lengthsamples = FMOD_SWAPENDIAN_DWORD(header->lengthsamples);
                header->lengthcompressedbytes = FMOD_SWAPENDIAN_DWORD(header->lengthcompressedbytes);
                header->loopstart = FMOD_SWAPENDIAN_DWORD(header->loopstart);
                header->loopend = FMOD_SWAPENDIAN_DWORD(header->loopend);
                header->mode = FMOD_SWAPENDIAN_DWORD(header->mode);
                header->deffreq = FMOD_SWAPENDIAN_DWORD(header->deffreq);
                header->defvol = FMOD_SWAPENDIAN_WORD(header->defvol);
                header->defpan = FMOD_SWAPENDIAN_WORD(header->defpan);
                header->defpri = FMOD_SWAPENDIAN_WORD(header->defpri);
                header->numchannels = FMOD_SWAPENDIAN_WORD(header->numchannels);

                memcpy(&header31, header, sizeof(FMOD_FSB_SAMPLE_HEADER));

                header31.varfreq = FMOD_SWAPENDIAN_DWORD(header31.varfreq);
                header31.varvol = FMOD_SWAPENDIAN_DWORD(header31.varvol);
                header31.varpan = FMOD_SWAPENDIAN_DWORD(header31.varpan);
                *(unsigned int *)&header31.mindistance = FMOD_SWAPENDIAN_DWORD(*(unsigned int *)&header31.mindistance);
                *(unsigned int *)&header31.maxdistance = FMOD_SWAPENDIAN_DWORD(*(unsigned int *)&header31.maxdistance);

                memcpy(header, &header31, sizeof(FMOD_FSB_SAMPLE_HEADER));
            }

            {
                FMOD_FSB_SAMPLE_HEADER header31;

                memcpy(&header31, header, sizeof(FMOD_FSB_SAMPLE_HEADER));

                header31.varvol <<= 2;
                header31.varpan <<= 2;

                memcpy(header, &header31, sizeof(FMOD_FSB_SAMPLE_HEADER));
            }

            offset += header->name[0] ? header->lengthcompressedbytes : 0;
            shdroffset += header->size;

            if (header->numchannels > mMaxChannels) {
                mMaxChannels = header->numchannels;
            }

            if (header->mode & FSOUND_XMA) {
                if (!(usermode & FMOD_HARDWARE)) {
                    return FMOD_ERR_FORMAT;
                }
            }

            if (header->mode & FSOUND_IMAADPCM) {
                mReadBufferLength = (mMaxChannels < 2 ? 2 : mMaxChannels) * 36;
                mPCMBufferLength = 64;
                mPCMBufferLengthBytes = mPCMBufferLength * sizeof(short) * (mMaxChannels < 2 ? 2 : mMaxChannels);
            } else if (header->mode & FSOUND_DELTA) {
                if (header->numchannels > 2 && !(usermode & FMOD_CREATESTREAM)) {
                    return FMOD_ERR_TOOMANYCHANNELS;
                }
            }

            if (userexinfo) {
                switch (userexinfo->speakermap) {
                case FMOD_SPEAKERMAPTYPE_ALLMONO:
                    header->mode |= FSOUND_CHANNELMODE_ALLMONO;
                    break;
                case FMOD_SPEAKERMAPTYPE_ALLSTEREO:
                    header->mode |= FSOUND_CHANNELMODE_ALLSTEREO;
                    break;
                }
            }
        }

    nextsample:;
    }

    if (mSampleHeaderBasicAccess->mode & FSOUND_GCADPCM) {
        FMOD_FSB_GCADPCMINFO **wavedata = (FMOD_FSB_GCADPCMINFO **)FMOD_Memory_Calloc(mHeader.numsamples * sizeof(FMOD_FSB_GCADPCMINFO *), 604);
        if (!wavedata) {
            return FMOD_ERR_MEMORY;
        }

        for (count = 0; count < mHeader.numsamples; count++) {
            if (mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS && count) {
                wavedata[count] = (FMOD_FSB_GCADPCMINFO *)FMOD_Memory_Calloc(mSampleHeaderBasicAccess->numchannels * sizeof(FMOD_FSB_GCADPCMINFO), 614);
                if (!wavedata[count]) {
                    return FMOD_ERR_MEMORY;
                }

                memcpy(wavedata[count], mSampleHeaderBasic[count] + 1, mSampleHeaderBasicAccess->numchannels * sizeof(FMOD_FSB_GCADPCMINFO));
            } else {
                FMOD_FSB_SAMPLE_HEADER *header;

                header = count == 0 ? mSampleHeaderBasicAccess : mSampleHeader[count];

                wavedata[count] = (FMOD_FSB_GCADPCMINFO *)FMOD_Memory_Calloc(header->numchannels * sizeof(FMOD_FSB_GCADPCMINFO), 626);
                if (!wavedata[count]) {
                    return FMOD_ERR_MEMORY;
                }

                memcpy(wavedata[count], header + 1, header->numchannels * sizeof(FMOD_FSB_GCADPCMINFO));
            }
        }

        plugindata = wavedata;
    } else if (mSampleHeaderBasicAccess->mode & FSOUND_XMA) {
        return FMOD_ERR_FORMAT;
    } else if (mSampleHeaderBasicAccess->mode & FSOUND_IMAADPCM) {
        if (usermode & FMOD_CREATECOMPRESSEDSAMPLE) {
            mADPCMCompressed = true;
        }

        if (mADPCMCompressed) {
            mADPCM = FMOD_Object_Calloc(CodecWav, 804);
            if (!mADPCM) {
                return FMOD_ERR_MEMORY;
            }

            memcpy(&mADPCM->mDescription, CodecWav::getDescriptionEx(), sizeof(FMOD_CODEC_DESCRIPTION_EX));
            mADPCM->mDescription.getwaveformat = &Codec::defaultGetWaveFormat;

            mADPCM->mFile = mFile;
            mADPCM->mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 814);
            if (!mADPCM->mWaveFormatMemory) {
                return FMOD_ERR_MEMORY;
            }

            mADPCM->waveformat = mADPCM->mWaveFormatMemory;
            mADPCM->mPCMBufferLengthBytes = mPCMBufferLengthBytes;
        }
    } else if (mSampleHeaderBasicAccess->mode & FSOUND_DELTA) {
        mMPEG = FMOD_Object_Calloc(CodecMPEG, 837);
        if (!mMPEG) {
            return FMOD_ERR_MEMORY;
        }

        if (!CodecMPEG::gInitialized) {
            CodecMPEG::initAll();
            CodecMPEG::gInitialized = true;
        }

        memcpy(&mMPEG->mDescription, CodecMPEG::getDescriptionEx(), sizeof(FMOD_CODEC_DESCRIPTION_EX));
        mMPEG->mDescription.getwaveformat = &Codec::defaultGetWaveFormat;

        mMPEG->mFile = mFile;
        mMPEG->mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 853);
        if (!mMPEG->mWaveFormatMemory) {
            return FMOD_ERR_MEMORY;
        }

        mMPEG->waveformat = mMPEG->mWaveFormatMemory;
        mMPEG->mSystem = mSystem;
        mMPEG->mPCMBufferLength = mPCMBufferLength = 1152;
        mMPEG->mPCMBufferLengthBytes = 1152 * sizeof(short) * (mMaxChannels < 2 ? 2 : mMaxChannels);
        mMPEG->mPCMFrameLengthBytes = 1152 * sizeof(short) * (mMaxChannels < 2 ? 2 : mMaxChannels);
        mMPEG->mChannels = 0;
        mMPEG->mFlags |= FMOD_CODEC_ACCURATELENGTH;

        if (!(usermode & FMOD_CREATECOMPRESSEDSAMPLE)) {
            mMPEG->mMemoryBlockMemory = (unsigned char *)FMOD_Memory_Calloc((mMaxChannels > 2 ? mMaxChannels : 1) * sizeof(MPEG_DECODER) + 16, 870);
            if (!mMPEG->mMemoryBlockMemory) {
                return FMOD_ERR_MEMORY;
            }

            mMPEG->mMemoryBlock = (MPEG_DECODER *)FMOD_ALIGNPOINTER(mMPEG->mMemoryBlockMemory, 16);

            mMPEG->mReadBufferMemory = (unsigned char *)FMOD_Memory_Calloc(mMPEG->mPCMBufferLengthBytes, 877);
            if (!mMPEG->mReadBufferMemory) {
                return FMOD_ERR_MEMORY;
            }

            mMPEG->mPCMBuffer = mMPEG->mReadBufferMemory;

            if (mMaxChannels > 2) {
                mMPEG->mChannels = mMaxChannels;
            }

            mMPEG->resetFrame();

            for (count = 0; count < (mMaxChannels > 2 ? mMaxChannels : 1); count++) {
                mMPEG->mMemoryBlock[count].hasxingnumframes = false;
                mMPEG->mMemoryBlock[count].hasxingtoc = false;
                mMPEG->mMemoryBlock[count].fsizeold = -1;
                mMPEG->mMemoryBlock[count].synth_bo = 1;
                mMPEG->mMemoryBlock[count].firstlay = 0;
            }
        }
    }

    if (!(mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS)) {
        int syncoffset = 0;
        int count;
        int headersize = sizeof(FMOD_FSB_SAMPLE_HEADER);

        if (mSampleHeaderBasicAccess->mode & FSOUND_GCADPCM) {
            headersize += mSampleHeader[0]->numchannels * sizeof(FMOD_FSB_GCADPCMINFO);
        }

        for (count = 0; count < mHeader.numsamples; count++) {
            FMOD_FSB_SAMPLE_HEADER *header = (FMOD_FSB_SAMPLE_HEADER *)(shdrdata + syncoffset);

            if (header->mode & FSOUND_SYNCPOINTS) {
                char *syncdata = (char *)header + headersize;

                if (!FMOD_strncmp(syncdata, "SYNC", 4)) {
                    if (!mNumSyncPoints) {
                        mNumSyncPoints = (int *)FMOD_Memory_Calloc(mHeader.numsamples * sizeof(int), 969);
                        if (!mNumSyncPoints) {
                            return FMOD_ERR_MEMORY;
                        }

                        mSyncPoint = (SyncPoint **)FMOD_Memory_Calloc(mHeader.numsamples * sizeof(SyncPoint *), 975);
                        if (!mSyncPoint) {
                            return FMOD_ERR_MEMORY;
                        }
                    }

                    mNumSyncPoints[count] = *(int *)(syncdata + 4);
                    mNumSyncPoints[count] = FMOD_SWAPENDIAN_DWORD(mNumSyncPoints[count]);

                    if (mNumSyncPoints) {
                        int count2;
                        FMOD_FSB_SYNCPOINT *syncpoint = (FMOD_FSB_SYNCPOINT *)(syncdata + 8);

                        mSyncPoint[count] = (SyncPoint *)FMOD_Memory_Calloc(mNumSyncPoints[count] * sizeof(SyncPoint), 994);
                        if (!mSyncPoint[count]) {
                            return FMOD_ERR_MEMORY;
                        }

                        for (count2 = 0; count2 < mNumSyncPoints[count]; count2++) {
                            FMOD_strncpy(mSyncPoint[count][count2].mName, syncpoint[count2].name, 256);
                            mSyncPoint[count][count2].mOffset = syncpoint[count2].offset;
                            mSyncPoint[count][count2].mOffset = FMOD_SWAPENDIAN_DWORD(mSyncPoint[count][count2].mOffset);
                        }
                    }
                }
            }

            syncoffset += header->size;
        }
    }

    if (!(usermode & FMOD_CREATECOMPRESSEDSAMPLE)) {
        if (mReadBufferLength) {
            mReadBuffer = (unsigned char *)FMOD_Memory_Calloc(mReadBufferLength, 1029);
            if (!mReadBuffer) {
                return FMOD_ERR_MEMORY;
            }
        }

        if (mPCMBufferLengthBytes) {
            mPCMBuffer = (unsigned char *)FMOD_Memory_Calloc(mPCMBufferLengthBytes, 1038);
            if (!mPCMBuffer) {
                return FMOD_ERR_MEMORY;
            }
        }
    }

    numsubsounds = mHeader.numsamples;

    if (usermode & FMOD_CREATECOMPRESSEDSAMPLE) {
        if (mADPCM) {
            if (mMaxChannels > 2) {
                return FMOD_ERR_TOOMANYCHANNELS;
            }

            mADPCM->mReadBufferLength = mReadBufferLength;
            mADPCM->mReadBuffer = 0;
            mADPCM->mSamplesPerADPCMBlock = 64;

            getWaveFormatInternal(0, mADPCM->waveformat);

            if (!mSystem->mDSPCodecPool_ADPCM.mNumDSPCodecs) {
                result = mSystem->mDSPCodecPool_ADPCM.init(FMOD_DSP_CATEGORY_DSPCODECADPCM, 64, mSystem->mAdvancedSettings.maxADPCMcodecs ? mSystem->mAdvancedSettings.maxADPCMcodecs : 32);
                if (result != FMOD_OK) {
                    return result;
                }

                for (count = 0; count < mSystem->mDSPCodecPool_ADPCM.mNumDSPCodecs; count++) {
                    CodecWav *wav = (CodecWav *)mSystem->mDSPCodecPool_ADPCM.mPool[count]->mCodec;

                    wav->mSrcDataOffset = 0;
                    wav->mSrcFormat = (WAVEFORMATEX *)&wav->mSrcFormatMemory;
                    wav->mSrcFormat->wFormatTag = WAVE_FORMAT_IMA_ADPCM;
                }
            }
        } else if (mMPEG) {
            if (mMaxChannels > 2) {
                return FMOD_ERR_TOOMANYCHANNELS;
            }

            mMPEG->mReadBufferLength = mReadBufferLength;
            mMPEG->mReadBuffer = mReadBuffer;

            getWaveFormatInternal(0, mMPEG->waveformat);

            if (!mSystem->mDSPCodecPool_MPEG.mNumDSPCodecs) {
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
        }
    }

    return result;
}

FMOD_RESULT CodecFSB::closeInternal() {
    int count;

    if (mCache) {
        if (!mCache->mRefCount) {
            if (mSampleHeaderBasicAccess) {
                FMOD_Memory_Free(mSampleHeaderBasicAccess, 1219);
                mSampleHeaderBasicAccess = 0;
            }
            if (mSampleHeader) {
                FMOD_Memory_Free(mSampleHeader, 1225);
                mSampleHeader = 0;
            }
            if (mSampleHeaderBasic) {
                FMOD_Memory_Free(mSampleHeaderBasic, 1230);
                mSampleHeaderBasic = 0;
            }

            mCache->removeNode();
            FMOD_Memory_Free(mCache, 1236);
            mCache = 0;
        } else {
            mCache->mRefCount--;
        }
    } else {
        if (mSampleHeaderBasicAccess) {
            FMOD_Memory_Free(mSampleHeaderBasicAccess, 1248);
            mSampleHeaderBasicAccess = 0;
        }
        if (mSampleHeader) {
            FMOD_Memory_Free(mSampleHeader, 1254);
            mSampleHeader = 0;
        }
        if (mSampleHeaderBasic) {
            FMOD_Memory_Free(mSampleHeaderBasic, 1259);
            mSampleHeaderBasic = 0;
        }
    }

    if (mNumSyncPoints) {
        FMOD_Memory_Free(mNumSyncPoints, 1268);
        mNumSyncPoints = 0;
    }

    if (mSyncPoint) {
        for (count = 0; count < mHeader.numsamples; count++) {
            if (mSyncPoint[count]) {
                FMOD_Memory_Free(mSyncPoint[count], 1278);
            }
        }

        FMOD_Memory_Free(mSyncPoint, 1282);
        mSyncPoint = 0;
    }

    if (mDataOffset) {
        FMOD_Memory_Free(mDataOffset, 1288);
        mDataOffset = 0;
    }

    if (mPCMBuffer) {
        FMOD_Memory_Free(mPCMBuffer, 1294);
        mPCMBuffer = 0;
    }
    mPCMBufferLengthBytes = 0;

    if (mReadBuffer) {
        FMOD_Memory_Free(mReadBuffer, 1301);
        mReadBuffer = 0;
    }
    mReadBufferLength = 0;

    FMOD_FSB_GCADPCMINFO **wavedata = (FMOD_FSB_GCADPCMINFO **)plugindata;
    if (wavedata) {
        int count;

        for (count = 0; count < mHeader.numsamples; count++) {
            if (wavedata[count]) {
                FMOD_Memory_Free(wavedata[count], 1316);
                wavedata[count] = 0;
            }
        }
    }

    if (plugindata) {
        FMOD_Memory_Free(plugindata, 1325);
        plugindata = 0;
    }

    if (mADPCM) {
        mADPCM->mReadBuffer = 0;
        mADPCM->mFile = 0;
        mADPCM->release();
    }

    if (mMPEG) {
        mMPEG->mReadBuffer = 0;
        mMPEG->mFile = 0;
        mMPEG->release();
    }

    return FMOD_OK;
}

FMOD_RESULT CodecFSB::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_CODEC_WAVEFORMAT waveformat;
    unsigned int read;
    unsigned int mode;
    FMOD_RESULT result;

    if (mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS) {
        mode = mSampleHeaderBasicAccess->mode;
    } else {
        mode = mSampleHeader[mCurrentIndex]->mode;
    }

    getWaveFormatInternal(mCurrentIndex, &waveformat);

    if (mMPEG) {
        result = mMPEG->read(buffer, mMaxChannels <= 2 ? sizebytes * waveformat.channels / mMaxChannels : sizebytes, &read);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (mode & FSOUND_IMAADPCM && waveformat.format == FMOD_SOUND_FORMAT_PCM16) {
        unsigned char in[36 * 16];
        short temp[4096];
        int blockalign = waveformat.channels * 36;

        result = mFile->read(in, 1, blockalign, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (waveformat.channels == 1) {
            result = IMAAdpcm_DecodeM16(in, (short *)mPCMBuffer, 1, blockalign, 64, 1);
        } else if (mode & FSOUND_IMAADPCMSTEREO && waveformat.channels == 2) {
            result = IMAAdpcm_DecodeS16(in, (short *)mPCMBuffer, 1, blockalign, 64);
        } else {
            int align = blockalign / waveformat.channels;
            int count;

            for (count = 0; count < waveformat.channels; count++) {
                short *src = (short *)in + count;
                int count2;

                for (count2 = 0; count2 < blockalign / waveformat.channels; count2++) {
                    temp[count2] = src[count2 * waveformat.channels];
                }

                result = IMAAdpcm_DecodeM16((unsigned char *)temp, (short *)mPCMBuffer + count, 1, align, 64, waveformat.channels);
            }
        }

        read = waveformat.channels * 64 * sizeof(short);
    } else {
        unsigned int count;

        result = mFile->read(buffer, 1, sizebytes / mMaxChannels * waveformat.channels, &read);
        if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
            return result;
        }

        if (waveformat.format == FMOD_SOUND_FORMAT_PCM8) {
            unsigned char *ptr = (unsigned char *)buffer;

            count = read >> 3;
            while (count) {
                ptr[0] ^= 128;
                ptr[1] ^= 128;
                ptr[2] ^= 128;
                ptr[3] ^= 128;
                ptr[4] ^= 128;
                ptr[5] ^= 128;
                ptr[6] ^= 128;
                ptr[7] ^= 128;
                ptr += 8;
                count--;
            }

            count = read & 7;
            while (count) {
                *ptr++ ^= 128;
                count--;
            }
        }

        if (!(mHeader.mode & FMOD_FSB_SOURCE_BIGENDIANPCM)) {
            if (waveformat.format == FMOD_SOUND_FORMAT_PCM16) {
                short *ptr = (short *)buffer;

                for (count = 0; count < read >> 1; count++) {
                    ptr[count] = FMOD_SWAPENDIAN_WORD(ptr[count]);
                }
            } else if (waveformat.format == FMOD_SOUND_FORMAT_PCMFLOAT) {
                unsigned int *ptr = (unsigned int *)buffer;

                for (count = 0; count < read >> 1; count++) {
                    ptr[count] = FMOD_SWAPENDIAN_DWORD(ptr[count]);
                }
            }
        }
    }

    if ((waveformat.channels < mMaxChannels && !(mode & FSOUND_DELTA)) || (waveformat.channels < mMaxChannels && mode & FSOUND_DELTA && mMaxChannels <= 2)) {
        int stride;
        int numsamples;
        char *src;
        char *dest;

        if (mode & FSOUND_IMAADPCM && waveformat.format == FMOD_SOUND_FORMAT_IMAADPCM && mMaxChannels == 2) {
            stride = 4;
        } else if (waveformat.format == FMOD_SOUND_FORMAT_GCADPCM) {
            stride = 2;
        } else {
            stride = waveformat.blockalign / waveformat.channels;
        }

        src = (char *)buffer + read - stride * waveformat.channels;
        dest = (char *)buffer + read / waveformat.channels * mMaxChannels - stride * mMaxChannels;
        numsamples = read / (stride * waveformat.channels);

        if (stride == 1) {
            int srcchannel;
            int count2;
            int count;

            for (count = 0; count < numsamples; count++) {
                srcchannel = waveformat.channels - 1;

                for (count2 = mMaxChannels - 1; count2 >= 0; count2--) {
                    dest[count2] = src[srcchannel];
                    srcchannel--;
                    if (srcchannel < 0) {
                        srcchannel = waveformat.channels - 1;
                    }
                }

                src -= waveformat.channels;
                dest -= mMaxChannels;
            }
        } else if (stride == 2) {
            short *src16 = (short *)src;
            short *dest16 = (short *)dest;

            if (waveformat.channels == 1) {
                int count2;
                int count;

                for (count = 0; count < numsamples; count++) {
                    for (count2 = mMaxChannels - 1; count2 >= 0; count2--) {
                        dest16[count2] = src16[0];
                    }

                    src16--;
                    dest16 -= mMaxChannels;
                }
            } else {
                int srcchannel;
                int count2;
                int count;

                for (count = 0; count < numsamples; count++) {
                    srcchannel = waveformat.channels - 1;

                    for (count2 = mMaxChannels - 1; count2 >= 0; count2--) {
                        dest16[count2] = src16[srcchannel];
                        srcchannel--;
                        if (srcchannel < 0) {
                            srcchannel = waveformat.channels - 1;
                        }
                    }

                    src16 -= waveformat.channels;
                    dest16 -= mMaxChannels;
                }
            }
        } else if (stride == 4) {
            int *src32 = (int *)src;
            int *dest32 = (int *)dest;

            if (waveformat.channels == 1) {
                int count2;
                int count;

                for (count = 0; count < numsamples; count++) {
                    for (count2 = mMaxChannels - 1; count2 >= 0; count2--) {
                        dest32[count2] = src32[0];
                    }

                    src32--;
                    dest32 -= mMaxChannels;
                }
            } else {
                int srcchannel;
                int count2;
                int count;

                for (count = 0; count < numsamples; count++) {
                    srcchannel = waveformat.channels - 1;

                    for (count2 = mMaxChannels - 1; count2 >= 0; count2--) {
                        dest32[count2] = src32[srcchannel];
                        srcchannel--;
                        if (srcchannel < 0) {
                            srcchannel = waveformat.channels - 1;
                        }
                    }

                    src32 -= waveformat.channels;
                    dest32 -= mMaxChannels;
                }
            }
        } else {
            int srcchannel;
            int count2;
            int count;

            for (count = 0; count < numsamples; count++) {
                srcchannel = waveformat.channels - 1;

                for (count2 = mMaxChannels - 1; count2 >= 0; count2--) {
                    memcpy(dest + count2 * stride, src + srcchannel * stride, stride);
                    srcchannel--;
                    if (srcchannel < 0) {
                        srcchannel = waveformat.channels - 1;
                    }
                }

                src -= stride * waveformat.channels;
                dest -= stride * mMaxChannels;
            }
        }

        *bytesread = read * mMaxChannels / waveformat.channels;
    } else {
        *bytesread = read;
    }

    return result;
}

FMOD_RESULT CodecFSB::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result = FMOD_OK;

    if (subsound < 0 || (numsubsounds && subsound >= numsubsounds)) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mFile->mFlags & FILE_SEEKABLE) {
        FMOD_CODEC_WAVEFORMAT waveformat;
        unsigned int posbytes = 0;
        unsigned int mode;

        if (subsound != mCurrentIndex) {
            mCurrentIndex = subsound;
        }

        getWaveFormatInternal(mCurrentIndex, &waveformat);

        if (mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS) {
            mode = mSampleHeaderBasicAccess->mode;
        } else {
            mode = mSampleHeader[mCurrentIndex]->mode;
        }

        if (postype == FMOD_TIMEUNIT_RAWBYTES) {
            posbytes = position + mDataOffset[mCurrentIndex];

            return mFile->seek(posbytes, SEEK_SET);
        }

        if (mode & FSOUND_DELTA && waveformat.format == FMOD_SOUND_FORMAT_PCM16) {
            mMPEG->mSrcDataOffset = mDataOffset[mCurrentIndex];
            mMPEG->mFile = mFile;
            memcpy(mMPEG->mWaveFormatMemory, &waveformat, sizeof(FMOD_CODEC_WAVEFORMAT));

            return mMPEG->setPositionInternal(subsound, position, postype);
        } else if (mode & FSOUND_IMAADPCM && waveformat.format == FMOD_SOUND_FORMAT_PCM16) {
            unsigned int blockposition = position / 64 * 64;
            unsigned int bytestoread = 0;

            SoundI::getBytesFromSamples(blockposition, &posbytes, waveformat.channels, FMOD_SOUND_FORMAT_IMAADPCM);

            posbytes += mDataOffset[mCurrentIndex];

            result = mFile->seek(posbytes, SEEK_SET);
            if (result != FMOD_OK) {
                return result;
            }

            SoundI::getBytesFromSamples(position - blockposition, &bytestoread, waveformat.channels, waveformat.format);

            while (bytestoread) {
                static char buff[1000];
                unsigned int bytesread = 0;
                unsigned int len = 1000;

                if (bytestoread < len) {
                    len = bytestoread;
                }

                result = read(buff, len, &bytesread);
                if (result != FMOD_OK) {
                    break;
                }

                bytestoread -= bytesread;
            }
        } else {
            result = SoundI::getBytesFromSamples(position, &posbytes, waveformat.channels, waveformat.format);
            if (result != FMOD_OK) {
                return result;
            }

            posbytes += mDataOffset[mCurrentIndex];

            return mFile->seek(posbytes, SEEK_SET);
        }
    }

    return result;
}

FMOD_RESULT CodecFSB::getPositionInternal(unsigned int *position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;
    FMOD_CODEC_WAVEFORMAT waveformat;
    unsigned int posbytes;

    getWaveFormatInternal(mCurrentIndex, &waveformat);

    result = mFile->tell(&posbytes);
    if (result != FMOD_OK) {
        return result;
    }

    posbytes -= mDataOffset[mCurrentIndex];

    if (postype == FMOD_TIMEUNIT_PCM && waveformat.format == FMOD_SOUND_FORMAT_GCADPCM) {
        SoundI::getSamplesFromBytes(posbytes, position, waveformat.channels, waveformat.format);
    } else {
        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecFSB::soundcreateInternal(int subsound, FMOD_SOUND *sound) {
    FMOD_RESULT result;
    SoundI *soundi = (SoundI *)sound;
    FMOD_CODEC_WAVEFORMAT waveformat;
    FMOD_FSB_SAMPLE_HEADER header;
    float pan;

    getWaveFormatInternal(subsound, &waveformat);

    if (!(mMode & FMOD_CREATESTREAM)) {
        mMaxChannels = waveformat.channels;
    }

    memcpy(&header, mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS ? mSampleHeaderBasicAccess : mSampleHeader[subsound], sizeof(FMOD_FSB_SAMPLE_HEADER));

    if (header.defpan == 0) {
        pan = -1.0f;
    } else if (header.defpan == 255) {
        pan = 1.0f;
    } else if (header.defpan == 128) {
        pan = 0.0f;
    } else {
        pan = (float)header.defpan / 255.0f * 2.0f - 1.0f;
    }

    result = soundi->setDefaults((float)header.deffreq, (float)header.defvol / 255.0f, pan, header.defpri);
    if (result != FMOD_OK) {
        return result;
    }

    result = soundi->setVariations((float)header.varfreq, (float)header.varvol / 255.0f, (float)header.varpan / 255.0f);
    if (result != FMOD_OK) {
        return result;
    }

    result = soundi->set3DMinMaxDistance(header.mindistance, header.maxdistance);
    if (result != FMOD_OK && result != FMOD_ERR_NEEDS3D) {
        return result;
    }

    if (mNumSyncPoints && mSyncPoint && mNumSyncPoints[subsound]) {
        int count;

        for (count = 0; count < mNumSyncPoints[subsound]; count++) {
            soundi->addSyncPoint(mSyncPoint[subsound][count].mOffset, FMOD_TIMEUNIT_PCM, mSyncPoint[subsound][count].mName, 0, subsound);
        }

        FMOD_Memory_Free(mSyncPoint[subsound], 2007);
        mSyncPoint[subsound] = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecFSB::getWaveFormatInternal(int index, FMOD_CODEC_WAVEFORMAT *waveformat) {
    memset(waveformat, 0, sizeof(FMOD_CODEC_WAVEFORMAT));

    if (mHeader.mode & FMOD_FSB_SOURCE_BASICHEADERS) {
        FMOD_MODE mode = 0;

        if (mSampleHeaderBasicAccess->mode & FSOUND_HW3D || mSampleHeaderBasicAccess->mode & FSOUND_HW2D) {
            mode |= FMOD_HARDWARE;
            if (mSampleHeaderBasicAccess->mode & FSOUND_HW2D) {
                mode |= FMOD_2D;
            }
            if (mSampleHeaderBasicAccess->mode & FSOUND_HW3D) {
                mode |= FMOD_3D;
            }
        } else {
            mode |= FMOD_SOFTWARE;
            if (mSampleHeaderBasicAccess->mode & FSOUND_2D) {
                mode |= FMOD_2D;
            }
            if (mSampleHeaderBasicAccess->mode & FSOUND_3D) {
                mode |= FMOD_3D;
            }
        }

        waveformat->mode = mode;
        FMOD_strncpy(waveformat->name, mSampleHeaderBasicAccess->name, 256);
        waveformat->channels = mSampleHeaderBasicAccess->numchannels;
        waveformat->frequency = mSampleHeaderBasicAccess->deffreq;

        if (mSampleHeaderBasicAccess->mode & FSOUND_8BITS) {
            waveformat->format = FMOD_SOUND_FORMAT_PCM8;
        } else if (mSampleHeaderBasicAccess->mode & FSOUND_16BITS) {
            waveformat->format = FMOD_SOUND_FORMAT_PCM16;
        } else if (mSampleHeaderBasicAccess->mode & FSOUND_32BITS) {
            waveformat->format = FMOD_SOUND_FORMAT_PCMFLOAT;
        } else if (mSampleHeaderBasicAccess->mode & FSOUND_IMAADPCM) {
            if (mADPCM) {
                waveformat->format = FMOD_SOUND_FORMAT_IMAADPCM;
            } else {
                waveformat->format = FMOD_SOUND_FORMAT_PCM16;
            }
        } else if (mSampleHeaderBasicAccess->mode & FSOUND_VAG) {
            waveformat->format = FMOD_SOUND_FORMAT_VAG;
        } else if (mSampleHeaderBasicAccess->mode & FSOUND_GCADPCM) {
            waveformat->format = FMOD_SOUND_FORMAT_GCADPCM;
        } else if (mSampleHeaderBasicAccess->mode & FSOUND_DELTA) {
            if (mUserMode & FMOD_CREATECOMPRESSEDSAMPLE && (waveformat->mode & FMOD_SOFTWARE || mUserMode & FMOD_SOFTWARE) && !(mUserMode & FMOD_CREATESTREAM)) {
                waveformat->format = FMOD_SOUND_FORMAT_MPEG;
                waveformat->mode |= FMOD_CREATECOMPRESSEDSAMPLE;
            } else {
                waveformat->format = FMOD_SOUND_FORMAT_PCM16;
            }
        }

        if (!waveformat->blockalign) {
            if (waveformat->format == FMOD_SOUND_FORMAT_VAG) {
                waveformat->blockalign = waveformat->channels * 16;
            } else if (waveformat->format == FMOD_SOUND_FORMAT_GCADPCM) {
                waveformat->blockalign = waveformat->channels * 32;
            } else if (waveformat->format == FMOD_SOUND_FORMAT_XMA) {
                waveformat->blockalign = 2048;
            } else if (waveformat->format == FMOD_SOUND_FORMAT_MPEG) {
                waveformat->blockalign = 1152 * sizeof(short) * waveformat->channels;
            } else {
                SoundI::getBytesFromSamples(1, (unsigned int *)&waveformat->blockalign, waveformat->channels, waveformat->format);
            }
        }

        if (index) {
            waveformat->lengthbytes = mSampleHeaderBasic[index]->lengthcompressedbytes;
            waveformat->lengthpcm = mSampleHeaderBasic[index]->lengthsamples;
        } else {
            waveformat->lengthpcm = mSampleHeaderBasicAccess->lengthsamples;
            waveformat->lengthbytes = mSampleHeaderBasicAccess->lengthcompressedbytes;
        }

        if ((mSampleHeaderBasicAccess->mode & (FSOUND_CHANNELMODE_ALLMONO | FSOUND_CHANNELMODE_ALLSTEREO)) == FSOUND_CHANNELMODE_ALLMONO) {
            waveformat->channelmask = 0x10000000;
        } else if ((mSampleHeaderBasicAccess->mode & (FSOUND_CHANNELMODE_ALLMONO | FSOUND_CHANNELMODE_ALLSTEREO)) == FSOUND_CHANNELMODE_ALLSTEREO) {
            waveformat->channelmask = 0x20000000;
        }
    } else {
        FMOD_MODE mode = 0;

        if (mSampleHeader[index]->mode & FSOUND_HW3D || mSampleHeader[index]->mode & FSOUND_HW2D) {
            mode |= FMOD_HARDWARE;
            if (mSampleHeader[index]->mode & FSOUND_HW2D) {
                mode |= FMOD_2D;
            }
            if (mSampleHeader[index]->mode & FSOUND_HW3D) {
                mode |= FMOD_3D;
            }
        } else {
            mode |= FMOD_SOFTWARE;
            if (mSampleHeader[index]->mode & FSOUND_2D) {
                mode |= FMOD_2D;
            }
            if (mSampleHeader[index]->mode & FSOUND_3D) {
                mode |= FMOD_3D;
            }
        }

        if (mSampleHeader[index]->mode & FSOUND_LOOP_NORMAL) {
            mode |= FMOD_LOOP_NORMAL;
        } else if (mSampleHeader[index]->mode & FSOUND_LOOP_BIDI) {
            mode |= FMOD_LOOP_BIDI;
        }

        waveformat->mode = mode;
        FMOD_strncpy(waveformat->name, mSampleHeader[index]->name, 256);
        waveformat->channels = mSampleHeader[index]->numchannels;
        waveformat->frequency = mSampleHeader[index]->deffreq;
        waveformat->lengthpcm = mSampleHeader[index]->lengthsamples;
        waveformat->loopstart = mSampleHeader[index]->loopstart;
        waveformat->loopend = mSampleHeader[index]->loopend;
        waveformat->lengthbytes = mSampleHeader[index]->lengthcompressedbytes;

        if (mSampleHeader[index]->mode & FSOUND_8BITS) {
            waveformat->format = FMOD_SOUND_FORMAT_PCM8;
        } else if (mSampleHeader[index]->mode & FSOUND_16BITS) {
            waveformat->format = FMOD_SOUND_FORMAT_PCM16;
        } else if (mSampleHeader[index]->mode & FSOUND_32BITS) {
            waveformat->format = FMOD_SOUND_FORMAT_PCMFLOAT;
        } else if (mSampleHeader[index]->mode & FSOUND_IMAADPCM) {
            if (mADPCMCompressed) {
                waveformat->format = FMOD_SOUND_FORMAT_IMAADPCM;
            } else {
                waveformat->format = FMOD_SOUND_FORMAT_PCM16;
            }
        } else if (mSampleHeader[index]->mode & FSOUND_VAG) {
            waveformat->format = FMOD_SOUND_FORMAT_VAG;
        } else if (mSampleHeader[index]->mode & FSOUND_GCADPCM) {
            waveformat->format = FMOD_SOUND_FORMAT_GCADPCM;
        } else if (mSampleHeader[index]->mode & FSOUND_DELTA) {
            if (mUserMode & FMOD_CREATECOMPRESSEDSAMPLE && !(mUserMode & FMOD_CREATESTREAM)) {
                waveformat->format = FMOD_SOUND_FORMAT_MPEG;
                waveformat->mode |= FMOD_CREATECOMPRESSEDSAMPLE;
            } else {
                waveformat->format = FMOD_SOUND_FORMAT_PCM16;
            }
        }

        if (!waveformat->blockalign) {
            if (waveformat->format == FMOD_SOUND_FORMAT_VAG) {
                waveformat->blockalign = waveformat->channels * 16;
            } else if (waveformat->format == FMOD_SOUND_FORMAT_GCADPCM) {
                waveformat->blockalign = waveformat->channels * 32;
            } else if (waveformat->format == FMOD_SOUND_FORMAT_XMA) {
                waveformat->blockalign = 2048;
            } else if (waveformat->format == FMOD_SOUND_FORMAT_MPEG) {
                waveformat->blockalign = 1152 * sizeof(short) * waveformat->channels;
            } else {
                SoundI::getBytesFromSamples(1, (unsigned int *)&waveformat->blockalign, waveformat->channels, waveformat->format);
            }
        }

        if ((mSampleHeader[index]->mode & (FSOUND_CHANNELMODE_ALLMONO | FSOUND_CHANNELMODE_ALLSTEREO)) == FSOUND_CHANNELMODE_ALLMONO) {
            waveformat->channelmask = 0x10000000;
        } else if ((mSampleHeader[index]->mode & (FSOUND_CHANNELMODE_ALLMONO | FSOUND_CHANNELMODE_ALLSTEREO)) == FSOUND_CHANNELMODE_ALLSTEREO) {
            waveformat->channelmask = 0x20000000;
        }
    }

    if (!waveformat->channelmask) {
        if (waveformat->channels == 4) {
            waveformat->channelmask = 0x33;
        } else if (waveformat->channels == 6) {
            waveformat->channelmask = 0x3f;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecFSB::resetInternal() {
    if (mADPCM) {
        mADPCM->reset();
    }

    if (mMPEG) {
        mMPEG->reset();
    }

    return FMOD_OK;
}

FMOD_RESULT CodecFSB::canPointInternal() {
    if (mADPCM) {
        return FMOD_ERR_MEMORY_CANTPOINT;
    }

    if (mMPEG) {
        return FMOD_ERR_MEMORY_CANTPOINT;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecFSB::openCallback(FMOD_CODEC_STATE *codec, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecFSB::closeCallback(FMOD_CODEC_STATE *codec) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->closeInternal();
}

FMOD_RESULT CodecFSB::readCallback(FMOD_CODEC_STATE *codec, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecFSB::setPositionCallback(FMOD_CODEC_STATE *codec, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->setPositionInternal(subsound, position, postype);
}

FMOD_RESULT CodecFSB::getPositionCallback(FMOD_CODEC_STATE *codec, unsigned int *position, FMOD_TIMEUNIT postype) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->getPositionInternal(position, postype);
}

FMOD_RESULT CodecFSB::soundcreateCallback(FMOD_CODEC_STATE *codec, int subsound, FMOD_SOUND *sound) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->soundcreateInternal(subsound, sound);
}

FMOD_RESULT CodecFSB::getWaveFormatCallback(FMOD_CODEC_STATE *codec, int index, FMOD_CODEC_WAVEFORMAT *waveformat) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->getWaveFormatInternal(index, waveformat);
}

FMOD_RESULT CodecFSB::resetCallback(FMOD_CODEC_STATE *codec) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->resetInternal();
}

FMOD_RESULT CodecFSB::canPointCallback(FMOD_CODEC_STATE *codec) {
    CodecFSB *fsb = (CodecFSB *)codec;

    return fsb->canPointInternal();
}

}  // namespace FMOD
