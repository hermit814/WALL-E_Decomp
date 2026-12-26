#ifndef _FMOD_CODEC_OGGVORBIS_H
#define _FMOD_CODEC_OGGVORBIS_H

#include "fmod_codeci.h"

extern "C" {
#include "vorbisfile.h"
}

namespace FMOD {

class CodecOggVorbis : public Codec {
public:
    OggVorbis_File mVorbisFile;           // 0xe0
    SyncPoint *mSyncPoint;                // 0x3a8
    int mNumSyncPoints;                   // 0x3ac
    FMOD_CODEC_WAVEFORMAT mWaveFormat;    // 0x3b0

    static bool gInitialized;

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT closeInternal() {
        mVorbisFile.datasource = 0;
        ov_clear(&mVorbisFile);

        return FMOD_OK;
    }
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);

    FMOD_RESULT readVorbisComments();

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
};

}  // namespace FMOD

#endif
