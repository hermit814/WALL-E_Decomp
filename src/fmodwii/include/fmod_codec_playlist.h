#ifndef _FMOD_CODEC_PLAYLIST_H
#define _FMOD_CODEC_PLAYLIST_H

#include "fmod_codeci.h"

namespace FMOD {

class CodecPlaylist : public Codec {
public:
    FMOD_CODEC_WAVEFORMAT mWaveFormat;    // 0xdc

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);

    FMOD_RESULT readASX();
    FMOD_RESULT getNextXMLTag(char *tag, int *taglen, char *data, int *datalen);
    FMOD_RESULT readM3U();
    FMOD_RESULT readPLS();
    FMOD_RESULT getPLSToken(char *buffer, int size, int *length = 0);
    FMOD_RESULT readSimple();
    FMOD_RESULT readLine(char *buffer, int size, int *length = 0);
    FMOD_RESULT skipSimpleComments();
    FMOD_RESULT skipWhiteSpace(int *count = 0);
    bool isNewLine(char c);

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
};

}  // namespace FMOD

#endif
