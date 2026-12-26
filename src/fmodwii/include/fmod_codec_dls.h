#ifndef _FMOD_CODEC_DLS_H
#define _FMOD_CODEC_DLS_H

#include "fmod_codeci.h"

namespace FMOD {

struct DLS_CHUNK {
    char id[4];
    unsigned int size;
};

struct DLS_DLSID {
    unsigned int ulData1;
    unsigned short usData2;
    unsigned short usData3;
    unsigned char abData4[8];
};

struct DLS_WSMPL {
    unsigned int cbSize;          // 0x0
    unsigned short usUnityNote;   // 0x4
    short sFineTune;              // 0x6
    int lAttenuation;             // 0x8
    unsigned int fulOptions;      // 0xc
    unsigned int cSampleLoops;    // 0x10
};

struct DLS_WLOOP {
    unsigned int cbSize;          // 0x0
    unsigned int ulType;          // 0x4
    unsigned int ulStart;         // 0x8
    unsigned int ulLength;        // 0xc
};

struct DLS_WAVELINK {
    unsigned short fusOptions;    // 0x0
    unsigned short usPhaseGroup;  // 0x2
    unsigned int ulChannel;       // 0x4
    unsigned int ulTableIndex;    // 0x8
};

struct DLS_RGNRANGE {
    unsigned short usLow;         // 0x0
    unsigned short usHigh;        // 0x2
};

struct DLS_RGNHEADER {
    DLS_RGNRANGE RangeKey;        // 0x0
    DLS_RGNRANGE RangeVelocity;   // 0x4
    unsigned short fusOptions;    // 0x8
    unsigned short usKeyGroup;    // 0xa
};

struct DLS_MIDILOCALE {
    unsigned int ulBank;          // 0x0
    unsigned int ulInstrument;    // 0x4
};

struct DLS_INSTHEADER {
    unsigned int cRegions;        // 0x0
    DLS_MIDILOCALE Locale;        // 0x4
};

struct DLS_CONNECTIONBLOCK {
    unsigned short usSource;      // 0x0
    unsigned short usControl;     // 0x2
    unsigned short usDestination; // 0x4
    unsigned short usTransform;   // 0x6
    int lScale;                   // 0x8
};

struct DLS_CONNECTIONLIST {
    unsigned int cbSize;          // 0x0
    unsigned int cConnections;    // 0x4
};

struct CodecDLSRegion {
    DLS_RGNHEADER mHeader;              // 0x0
    DLS_WSMPL mSample;                  // 0xc
    DLS_WLOOP mLoop;                    // 0x20
    DLS_WAVELINK mWaveLink;             // 0x30
    unsigned int mNumArticulators;      // 0x3c
    DLS_CONNECTIONBLOCK *mArticulator;       // 0x40
};

struct CodecDLSInstrument {
    char mName[256];                    // 0x0
    DLS_INSTHEADER mHeader;             // 0x100
    CodecDLSRegion *mRegion;            // 0x10c
    unsigned int mNumArticulators;      // 0x110
    DLS_CONNECTIONBLOCK *mArticulator;       // 0x114
};

struct CodecDLSSample {
    char mName[256];                    // 0x0
    unsigned int mOffset;               // 0x100
    DLS_WSMPL mSample;                  // 0x104
    DLS_WLOOP mLoop;                    // 0x118
};

class CodecDLS : public Codec {
public:
    int mNumInstruments;                // 0xdc
    int mCurrentInstrument;             // 0xe0
    CodecDLSInstrument *mInstrument;    // 0xe4
    int mNumSamples;                    // 0xe8
    int mCurrentSample;                 // 0xec
    CodecDLSSample *mSample;            // 0xf0
    int mSubSoundIndex2;                // 0xf4
    int mCurrentRegion;                 // 0xf8

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT parseChunk(char *chunkid, unsigned int chunksize);

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT closeInternal();
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
};

}  // namespace FMOD

#endif
