#pragma legacy_struct_alignment on

#include "fmod_codec_oggvorbis.h"
#include "fmod_codec_wav.h"
#include "fmod_globals.h"
#include "fmod_os.h"

extern "C" void _vorbis_window_init(void);

#define FMOD_FILE "fmod_codec_oggvorbis.cpp"

#define WAVE_FORMAT_OGGVORBIS 0x6750

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX oggvorbiscodec;

bool CodecOggVorbis::gInitialized;

size_t FMOD_OggVorbis_ReadCallback(void *ptr, size_t size, size_t nmemb, void *datasource) {
    File *file = (File *)datasource;
    FMOD_RESULT result;
    unsigned int bytesread;

    result = file->read(ptr, size, nmemb, &bytesread);
    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        return -1;
    }

    return bytesread;
}

int FMOD_OggVorbis_SeekCallback(void *datasource, ogg_int64_t offset, int whence) {
    File *file = (File *)datasource;

    if (!(file->mFlags & FILE_SEEKABLE)) {
        return -1;
    }

    return file->seek((int)offset, (signed char)whence);
}

int FMOD_OggVorbis_TellCallback(void *datasource) {
    File *file = (File *)datasource;
    unsigned int position;

    file->tell(&position);

    return position;
}

FMOD_CODEC_DESCRIPTION_EX *CodecOggVorbis::getDescriptionEx() {
    memset(&oggvorbiscodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    oggvorbiscodec.name = "FMOD Ogg Vorbis Codec";
    oggvorbiscodec.version = 0x00010100;
    oggvorbiscodec.timeunits = FMOD_TIMEUNIT_PCM;
    oggvorbiscodec.open = &CodecOggVorbis::openCallback;
    oggvorbiscodec.close = &CodecOggVorbis::closeCallback;
    oggvorbiscodec.read = &CodecOggVorbis::readCallback;
    oggvorbiscodec.setposition = &CodecOggVorbis::setPositionCallback;

    oggvorbiscodec.mType = FMOD_SOUND_TYPE_OGGVORBIS;
    oggvorbiscodec.mSize = sizeof(CodecOggVorbis);

    return &oggvorbiscodec;
}

FMOD_RESULT CodecOggVorbis::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    vorbis_info *vi;
    char id[4];
    unsigned int lengthbytes = 0;
    bool rawlength = false;
    ov_callbacks callbacks = {FMOD_OggVorbis_ReadCallback, FMOD_OggVorbis_SeekCallback, 0, FMOD_OggVorbis_TellCallback};

    init(FMOD_SOUND_TYPE_OGGVORBIS);

    numsubsounds = 0;
    waveformat = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    mSrcDataOffset = 0;

    {
        CodecWav wav;
        FMOD_CODEC_WAVEFORMAT wavwaveformat;
        WAVE_CHUNK chunk;

        memset(&wav, 0, sizeof(CodecWav));
        memset(&wavwaveformat, 0, sizeof(FMOD_CODEC_WAVEFORMAT));

        wav.mFile = mFile;
        wav.mSrcDataOffset = (unsigned int)-1;
        wav.waveformat = &wavwaveformat;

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
                if (result == FMOD_OK && wav.mSrcFormat && wav.mSrcDataOffset == (unsigned int)-1) {
                    int tag = wav.mSrcFormat->wFormatTag;

                    if (tag == WAVE_FORMAT_OGGVORBIS) {
                        mSrcDataOffset = wav.mSrcDataOffset;
                        lengthbytes = wav.waveformat->lengthbytes;
                        mLoopPoints[0] = wav.mLoopPoints[0];
                        mLoopPoints[1] = wav.mLoopPoints[1];
                        mSyncPoint = wav.mSyncPoint;
                        mNumSyncPoints = wav.mNumSyncPoints;
                    } else {
                        result = FMOD_ERR_FORMAT;
                    }

                    if (result != FMOD_OK) {
                        if (wav.mSrcFormat) {
                            FMOD_Memory_Free(wav.mSrcFormat, 381);
                            wav.mSrcFormat = 0;
                        }

                        if (wav.mSyncPoint && mSyncPoint != wav.mSyncPoint) {
                            FMOD_Memory_Free(wav.mSyncPoint, 386);
                            wav.mSyncPoint = 0;
                        }

                        return result;
                    }
                }

                if (wav.mSrcFormat) {
                    FMOD_Memory_Free(wav.mSrcFormat, 395);
                    wav.mSrcFormat = 0;
                }

                if (wav.mSyncPoint && mSyncPoint != wav.mSyncPoint) {
                    FMOD_Memory_Free(wav.mSyncPoint, 400);
                    wav.mSyncPoint = 0;
                }
            }
        }
    }

    mFile->seek(mSrcDataOffset, SEEK_SET);

    result = mFile->read(id, 1, 4, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strncmp(id, "OggS", 4)) {
        return FMOD_ERR_FORMAT;
    }

    if (!gInitialized) {
        _vorbis_window_init();
        gInitialized = true;
    }

    if (!lengthbytes) {
        result = mFile->getSize(&lengthbytes);
        if (result != FMOD_OK) {
            return result;
        }

        rawlength = true;
    }

    result = mFile->seek(mSrcDataOffset, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    {
        int ret = ov_open_callbacks(mFile, &mVorbisFile, 0, 0, callbacks);
        if (ret < 0) {
            return ret == OV_EMEMORY ? FMOD_ERR_MEMORY : FMOD_ERR_FORMAT;
        }
    }

    vi = ov_info(&mVorbisFile, -1);

    result = readVorbisComments();
    if (result != FMOD_OK) {
        return result;
    }

    waveformat = &mWaveFormat;

    waveformat->lengthbytes = lengthbytes;
    waveformat->format = FMOD_SOUND_FORMAT_PCM16;
    waveformat->channels = vi->channels;
    waveformat->frequency = vi->rate;
    waveformat->blockalign = waveformat->channels * 2;

    if (rawlength && waveformat->lengthbytes != (unsigned int)-1) {
        waveformat->lengthbytes -= mSrcDataOffset;
    }

    if (mFile->mFlags & FILE_SEEKABLE) {
        int count;
        int numstreams = ov_streams(&mVorbisFile);

        waveformat->lengthpcm = 0;

        for (count = 0; count < numstreams; count++) {
            waveformat->lengthpcm += (unsigned int)ov_pcm_total(&mVorbisFile, count);
        }

        if (!waveformat->lengthpcm) {
            waveformat->lengthpcm = 0;
            return FMOD_ERR_FORMAT;
        }
    } else {
        waveformat->lengthpcm = 0x7fffffff;
    }

    if (!mSrcDataOffset) {
        mSrcDataOffset = (unsigned int)ov_raw_tell(&mVorbisFile);
    }

    numsubsounds = 0;

    return result;
}

FMOD_RESULT CodecOggVorbis::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    vorbis_comment *vc;

    *bytesread = ov_read(&mVorbisFile, (char *)buffer, sizebytes, 1, 2, 1, 0);
    if (*bytesread == 0) {
        return FMOD_ERR_FILE_EOF;
    }

    vc = ov_comment(&mVorbisFile, -1);
    if (vc && vc->comments) {
        char *name;
        char *value;
        int count;

        for (count = 0; count < vc->comments; count++) {
            name = vc->user_comments[count];
            value = name;

            while (*value && *value != '=') {
                value++;
            }

            if (*value == '=') {
                *value = 0;
                value++;
            } else {
                value = name;
                name = "NONAME";
            }

            metadata(this, FMOD_TAGTYPE_VORBISCOMMENT, name, value, FMOD_strlen(value) + 1, FMOD_TAGDATATYPE_STRING, true);
        }

        vorbis_comment_clear(vc);
    }

    return FMOD_OK;
}

FMOD_RESULT CodecOggVorbis::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    int ret;

    ret = ov_pcm_seek(&mVorbisFile, position);
    if (ret < 0) {
        return FMOD_ERR_MEMORY;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecOggVorbis::readVorbisComments() {
    FMOD_RESULT result;
    vorbis_comment *vc;
    char *value;
    int count;

    vc = ov_comment(&mVorbisFile, -1);
    if (!vc) {
        return FMOD_OK;
    }

    for (count = 0; count < vc->comments; count++) {
        if (vc->comment_lengths[count]) {
            value = vc->user_comments[count];

            while (*value && *value != '=') {
                value++;
            }

            if (*value == '=') {
                *value++ = 0;

                result = metaData(FMOD_TAGTYPE_VORBISCOMMENT, vc->user_comments[count], value, FMOD_strlen(value) + 1, FMOD_TAGDATATYPE_STRING, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecOggVorbis::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecOggVorbis *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecOggVorbis::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecOggVorbis *)codec_state)->closeInternal();
}

FMOD_RESULT CodecOggVorbis::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecOggVorbis *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecOggVorbis::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecOggVorbis *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
