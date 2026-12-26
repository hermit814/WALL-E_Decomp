#ifndef _FMOD_CODEC_AIFF_H
#define _FMOD_CODEC_AIFF_H

#include "fmod_codeci.h"

namespace FMOD {

#pragma pack(1)
struct AIFF_CHUNK {
    char id[4];
    int size;
};

struct AIFF_COMMONCHUNK {
    signed short numChannels;           // 0x0
    unsigned int numSampleFrames;       // 0x2
    signed short sampleSize;            // 0x6
    unsigned char sampleRate[10];       // 0x8
};

struct AIFF_COMMONEXTCHUNK {
    signed short numChannels;           // 0x0
    unsigned int numSampleFrames;       // 0x2
    signed short sampleSize;            // 0x6
    unsigned char sampleRate[10];       // 0x8
    char compressionType[4];            // 0x12
    unsigned char compressionNameLen;   // 0x16
    char compressionName[256];          // 0x17
};

struct AIFF_SOUNDDATACHUNK {
    unsigned int offset;                // 0x0
    unsigned int blockSize;             // 0x4
};

struct AIFF_LOOP {
    signed short playMode;              // 0x0
    signed short beginLoop;             // 0x2
    signed short endLoop;               // 0x4
};

struct AIFF_INSTRUMENTCHUNK {
    char baseNote;                      // 0x0
    char detune;                        // 0x1
    char lowNote;                       // 0x2
    char highNote;                      // 0x3
    char lowVelocity;                   // 0x4
    char highVelocity;                  // 0x5
    signed short gain;                  // 0x6
    AIFF_LOOP sustainLoop;              // 0x8
    AIFF_LOOP releaseLoop;              // 0xe
};
#pragma pack()

class CodecAIFF : public Codec {
public:
    bool mAIFC;     // 0xd9
    bool mSwap;     // 0xda

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
};

}  // namespace FMOD

#endif
