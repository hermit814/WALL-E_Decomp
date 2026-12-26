#ifndef _FMOD_CODEC_FSB_H
#define _FMOD_CODEC_FSB_H

#include "fmod_codeci.h"

/* mode of a sound in the bank file */
#define FSOUND_LOOP_OFF 0x00000001
#define FSOUND_LOOP_NORMAL 0x00000002
#define FSOUND_LOOP_BIDI 0x00000004
#define FSOUND_8BITS 0x00000008
#define FSOUND_16BITS 0x00000010
#define FSOUND_MONO 0x00000020
#define FSOUND_STEREO 0x00000040
#define FSOUND_UNSIGNED 0x00000080
#define FSOUND_SIGNED 0x00000100
#define FSOUND_DELTA 0x00000200              /* MPEG */
#define FSOUND_CHANNELMODE_ALLMONO 0x00000400
#define FSOUND_CHANNELMODE_ALLSTEREO 0x00000800
#define FSOUND_HW3D 0x00001000
#define FSOUND_2D 0x00002000
#define FSOUND_SYNCPOINTS_NONAMES 0x00004000
#define FSOUND_DUPLICATE 0x00008000
#define FSOUND_HW2D 0x00080000
#define FSOUND_3D 0x00100000
#define FSOUND_32BITS 0x00200000
#define FSOUND_IMAADPCM 0x00400000
#define FSOUND_VAG 0x00800000
#define FSOUND_XMA 0x01000000
#define FSOUND_GCADPCM 0x02000000
#define FSOUND_IMAADPCMSTEREO 0x20000000
#define FSOUND_SYNCPOINTS 0x80000000

/* mode of the bank file */
#define FMOD_FSB_SOURCE_FORMAT 0x00000001
#define FMOD_FSB_SOURCE_BASICHEADERS 0x00000002
#define FMOD_FSB_SOURCE_BIGENDIANPCM 0x00000008
#define FMOD_FSB_SOURCE_NOTINTERLEAVED 0x00000010

#define FMOD_FSB_VERSION_3_1 0x00030001
#define FMOD_FSB_VERSION_4_0 0x00040000

namespace FMOD {

class CodecMPEG;
class CodecWav;

/* header of the bank file */
struct FMOD_FSB_HEADER {
    char id[4];                          // 0x0
    int numsamples;                      // 0x4
    int shdrsize;                        // 0x8
    int datasize;                        // 0xc
    unsigned int version;                // 0x10
    unsigned int mode;                   // 0x14
    char zero[8];                        // 0x18
    unsigned char hash[16];              // 0x20
};

/* header of one sound in the bank file */
struct FMOD_FSB_SAMPLE_HEADER {
    unsigned short size;                 // 0x0
    char name[30];                       // 0x2
    unsigned int lengthsamples;          // 0x20
    unsigned int lengthcompressedbytes;  // 0x24
    unsigned int loopstart;              // 0x28
    unsigned int loopend;                // 0x2c
    unsigned int mode;                   // 0x30
    int deffreq;                         // 0x34
    unsigned short defvol;               // 0x38
    short defpan;                        // 0x3a
    unsigned short defpri;               // 0x3c
    unsigned short numchannels;          // 0x3e
    float mindistance;                   // 0x40
    float maxdistance;                   // 0x44
    int varfreq;                         // 0x48
    unsigned short varvol;               // 0x4c
    short varpan;                        // 0x4e
};

/* short header of all sounds but the first one, which gives the rest */
struct FMOD_FSB_SAMPLE_HEADER_BASIC {
    unsigned int lengthsamples;          // 0x0
    unsigned int lengthcompressedbytes;  // 0x4
};

struct FMOD_FSB_SYNCPOINT {
    unsigned int offset;                 // 0x0
    char name[256];                      // 0x4
};

/* coefficients of one channel of a GameCube ADPCM sound */
struct FMOD_FSB_GCADPCMINFO {
    unsigned char data[46];
};

/* headers of an open bank file, shared by all codecs that use the same file */
class CodecFSBCache : public LinkedListNode {
public:
    FMOD_FSB_HEADER mHeader;                           // 0xc
    FMOD_FSB_SAMPLE_HEADER **mSampleHeader;            // 0x3c
    FMOD_FSB_SAMPLE_HEADER_BASIC **mSampleHeaderBasic; // 0x40
    char *mSHDRMem;                                    // 0x44
    int mRefCount;                                     // 0x48
};

class CodecFSB : public Codec {
public:
    FMOD_FSB_HEADER mHeader;                           // 0xdc
    FMOD_FSB_SAMPLE_HEADER **mSampleHeader;            // 0x10c
    FMOD_FSB_SAMPLE_HEADER_BASIC **mSampleHeaderBasic; // 0x110
    FMOD_FSB_SAMPLE_HEADER *mSampleHeaderBasicAccess;  // 0x114
    unsigned int *mDataOffset;                         // 0x118
    int mCurrentIndex;                                 // 0x11c
    CodecFSBCache *mCache;                             // 0x120
    int *mNumSyncPoints;                               // 0x124
    SyncPoint **mSyncPoint;                            // 0x128
    CodecWav *mADPCM;                                  // 0x12c
    bool mADPCMCompressed;                             // 0x130
    CodecMPEG *mMPEG;                                  // 0x134
    int mMaxChannels;                                  // 0x138
    FMOD_MODE mUserMode;                               // 0x13c

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT closeInternal();
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);
    FMOD_RESULT getPositionInternal(unsigned int *position, FMOD_TIMEUNIT postype);
    FMOD_RESULT soundcreateInternal(int subsound, FMOD_SOUND *sound);
    FMOD_RESULT getWaveFormatInternal(int index, FMOD_CODEC_WAVEFORMAT *waveformat);
    FMOD_RESULT resetInternal();
    FMOD_RESULT canPointInternal();

    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
    static FMOD_RESULT getPositionCallback(FMOD_CODEC_STATE *codec_state, unsigned int *position, FMOD_TIMEUNIT postype);
    static FMOD_RESULT soundcreateCallback(FMOD_CODEC_STATE *codec_state, int subsound, FMOD_SOUND *sound);
    static FMOD_RESULT getWaveFormatCallback(FMOD_CODEC_STATE *codec_state, int index, FMOD_CODEC_WAVEFORMAT *waveformat);
    static FMOD_RESULT resetCallback(FMOD_CODEC_STATE *codec_state);
    static FMOD_RESULT canPointCallback(FMOD_CODEC_STATE *codec_state);
};

}  // namespace FMOD

#endif
