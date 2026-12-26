#ifndef _FMOD_CODEC_DSP_H
#define _FMOD_CODEC_DSP_H

#include "fmod_codeci.h"

namespace FMOD {

#pragma pack(1)
struct DSPHeader {
    unsigned int num_samples;       // 0x0
    unsigned int num_adpcm_nibbles; // 0x4
    int sample_rate;                // 0x8
    unsigned short loop_flag;       // 0xc
    unsigned short format;          // 0xe
    unsigned int sa;                // 0x10
    unsigned int ea;                // 0x14
    unsigned int ca;                // 0x18
    unsigned short coef[16];        // 0x1c
    unsigned short gain;            // 0x3c
    unsigned short ps;              // 0x3e
    unsigned short yn1;             // 0x40
    unsigned short yn2;             // 0x42
    unsigned short lps;             // 0x44
    unsigned short lyn1;            // 0x46
    unsigned short lyn2;            // 0x48
    unsigned short pad[11];         // 0x4a
};
#pragma pack()

class CodecDSP : public Codec {
public:
    DSPHeader mHeader;                  // 0xd9
    FMOD_CODEC_WAVEFORMAT mWaveFormat;  // 0x13c
    unsigned short *mCoefs;             // 0x264

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT closeInternal();
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
    static FMOD_RESULT canPointCallback(FMOD_CODEC_STATE *codec);
};

}  // namespace FMOD

#endif
