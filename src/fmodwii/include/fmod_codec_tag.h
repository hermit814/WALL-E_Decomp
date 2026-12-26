#ifndef _FMOD_CODEC_TAG_H
#define _FMOD_CODEC_TAG_H

#include "fmod_codeci.h"

/* internal type of the tag reader, not a real sound format */
#define FMOD_SOUND_TYPE_TAG ((FMOD_SOUND_TYPE)1000)

namespace FMOD {

class CodecTag : public Codec {
public:

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);

    FMOD_RESULT readTags();
    FMOD_RESULT readID3v1();
    FMOD_RESULT readID3v2();
    FMOD_RESULT readID3v2FromFooter();

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
};

}  // namespace FMOD

#endif
