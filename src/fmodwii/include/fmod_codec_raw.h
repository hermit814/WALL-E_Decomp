#ifndef _FMOD_CODEC_RAW_H
#define _FMOD_CODEC_RAW_H

#include "fmod_codeci.h"

namespace FMOD {

class CodecRaw : public Codec {
public:
    FMOD_CODEC_WAVEFORMAT mWaveFormat;  // 0xdc
    int mSamplesPerADPCMBlock;          // 0x204

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
    static FMOD_RESULT canPointCallback(FMOD_CODEC_STATE *codec_state);
};

}  // namespace FMOD

#endif
