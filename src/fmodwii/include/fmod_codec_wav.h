#ifndef _FMOD_CODEC_WAV_H
#define _FMOD_CODEC_WAV_H

#include "fmod_codeci.h"

namespace FMOD {

typedef enum {
    WAVE_FORMAT_PCM = 0x1,
    WAVE_FORMAT_ADPCM = 0x2,
    WAVE_FORMAT_IEEE_FLOAT = 0x3,
    WAVE_FORMAT_IMA_ADPCM = 0x11,
    WAVE_FORMAT_MPEG = 0x50,
    WAVE_FORMAT_MPEGLAYER3 = 0x55,
    WAVE_FORMAT_XBOX_ADPCM = 0x69,
    WAVE_FORMAT_EXTENSIBLE = 0xfffe
} WAVE_FORMATTAG;

typedef struct _GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

#pragma pack(1)
struct WAVEFORMATEX {
    unsigned short wFormatTag;       // 0x0
    unsigned short nChannels;        // 0x2
    unsigned int nSamplesPerSec;     // 0x4
    unsigned int nAvgBytesPerSec;    // 0x8
    unsigned short nBlockAlign;      // 0xc
    unsigned short wBitsPerSample;   // 0xe
    unsigned short cbSize;           // 0x10
};

struct WAVEFORMATEXTENSIBLE {
    WAVEFORMATEX Format;                      // 0x0
    union {
        unsigned short wValidBitsPerSample;
        unsigned short wSamplesPerBlock;
        unsigned short wReserved;
    } Samples;                                // 0x12
    unsigned int dwChannelMask;               // 0x14
    GUID SubFormat;                           // 0x18
};

struct IMAADPCMWAVEFORMAT {
    WAVEFORMATEX wfx;                // 0x0
    unsigned short wSamplesPerBlock; // 0x12
};

struct WAVE_CHUNK {
    char id[4];
    unsigned int size;
};

struct WAVE_CUE {
    unsigned int dwIdentifier;    // 0x0
    unsigned int dwPosition;      // 0x4
    unsigned int fccChunk;        // 0x8
    unsigned int dwChunkStart;    // 0xc
    unsigned int dwBlockStart;    // 0x10
    unsigned int dwSampleOffset;  // 0x14
};

struct WAVE_SMPL {
    unsigned int dwManufacturer;       // 0x0
    unsigned int dwProduct;            // 0x4
    unsigned int dwSamplePeriod;       // 0x8
    unsigned int dwMIDIUnityNote;      // 0xc
    unsigned int dwMIDIPitchFraction;  // 0x10
    unsigned int dwSMPTEFormat;        // 0x14
    unsigned int dwSMPTEOffset;        // 0x18
    unsigned int cSampleLoops;         // 0x1c
    unsigned int cbSamplerData;        // 0x20
    struct {
        unsigned int dwIdentifier;     // 0x0
        unsigned int dwType;           // 0x4
        unsigned int dwStart;          // 0x8
        unsigned int dwEnd;            // 0xc
        unsigned int dwFraction;       // 0x10
        unsigned int dwPlayCount;      // 0x14
    } Loops[1];                        // 0x24
};
#pragma pack()

class CodecWav : public Codec {
public:
    WAVEFORMATEXTENSIBLE mDestFormat;       // 0xd9
    int mNumSyncPoints;                     // 0x104
    SyncPoint *mSyncPoint;                  // 0x108
    int mSamplesPerADPCMBlock;              // 0x10c
    WAVEFORMATEXTENSIBLE mSrcFormatMemory;  // 0x110
    WAVEFORMATEX *mSrcFormat;               // 0x138

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT parseChunk(unsigned int chunksize);

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT closeInternal();
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);
    FMOD_RESULT soundCreateInternal(int subsound, FMOD_SOUND *sound);
    FMOD_RESULT canPointInternal();

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT soundCreateCallback(FMOD_CODEC_STATE *codec_state, int subsound, FMOD_SOUND *sound);
    static FMOD_RESULT canPointCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
};

}  // namespace FMOD

#endif
