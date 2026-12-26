#ifndef _FMOD_CODEC_MIDI_H
#define _FMOD_CODEC_MIDI_H

#include "fmod_channel_software.h"
#include "fmod_channelgroupi.h"
#include "fmod_channeli.h"
#include "fmod_channelpool.h"
#include "fmod_codec_dls.h"
#include "fmod_codeci.h"

namespace FMOD {

#define MIDI_MAXCHANNELS 16
#define MIDI_DRUMCHANNEL 10
#define MIDI_MINMIXBLOCK 512
#define MIDI_LENGTHTICKS 10.0f

#define F_INSTRUMENT_DRUMS 0x80000000

#define CONN_SRC_NONE 0x0000
#define CONN_SRC_LFO 0x0001
#define CONN_SRC_KEYONVELOCITY 0x0002
#define CONN_SRC_KEYNUMBER 0x0003
#define CONN_SRC_EG1 0x0004
#define CONN_SRC_EG2 0x0005
#define CONN_SRC_PITCHWHEEL 0x0006
#define CONN_SRC_CC1 0x0081
#define CONN_SRC_CC7 0x0087
#define CONN_SRC_CC10 0x008a
#define CONN_SRC_CC11 0x008b

#define CONN_DST_NONE 0x0000
#define CONN_DST_ATTENUATION 0x0001
#define CONN_DST_RESERVED 0x0002
#define CONN_DST_PITCH 0x0003
#define CONN_DST_PAN 0x0004
#define CONN_DST_LFO_FREQUENCY 0x0104
#define CONN_DST_LFO_STARTDELAY 0x0105
#define CONN_DST_EG1_ATTACKTIME 0x0206
#define CONN_DST_EG1_DECAYTIME 0x0207
#define CONN_DST_EG1_RESERVED 0x0208
#define CONN_DST_EG1_RELEASETIME 0x0209
#define CONN_DST_EG1_SUSTAINLEVEL 0x020a
#define CONN_DST_EG2_ATTACKTIME 0x030a
#define CONN_DST_EG2_DECAYTIME 0x030b
#define CONN_DST_EG2_RESERVED 0x030c
#define CONN_DST_EG2_RELEASETIME 0x030d
#define CONN_DST_EG2_SUSTAINLEVEL 0x030e

#define CONN_TRN_NONE 0x0000
#define CONN_TRN_CONCAVE 0x0001

#define DLS_INFINITELYSMALL 0x80000000
#define DLS_ZEROLEVEL 0x08000000

typedef enum {
    SRC_FLAG_NONE = 0x001,
    SRC_FLAG_LFO = 0x002,
    SRC_FLAG_KEYONVELOCITY = 0x004,
    SRC_FLAG_KEYNUMBER = 0x008,
    SRC_FLAG_EG1 = 0x010,
    SRC_FLAG_EG2 = 0x020,
    SRC_FLAG_PITCHWHEEL = 0x040,
    SRC_FLAG_CC1 = 0x080,
    SRC_FLAG_CC7 = 0x100,
    SRC_FLAG_CC10 = 0x200,
    SRC_FLAG_CC11 = 0x400,
    SRC_FLAG_STATIC = SRC_FLAG_NONE | SRC_FLAG_KEYONVELOCITY | SRC_FLAG_KEYNUMBER | SRC_FLAG_PITCHWHEEL | SRC_FLAG_CC1 | SRC_FLAG_CC7 | SRC_FLAG_CC10 | SRC_FLAG_CC11
} CONN_SRC_FLAGS;

typedef enum {
    MIDI_STAGE_ATTACK,
    MIDI_STAGE_DECAY,
    MIDI_STAGE_RELEASE,
    MIDI_STAGE_MAX
} MIDI_STAGE;

class CodecMIDI;
class CodecMIDIChannel;
class CodecMIDITrack;

struct CodecMIDIEnvelopeStage {
    float mTime;                        // 0x0
    float mStart;                       // 0x4
    float mEnd;                         // 0x8
};

class CodecMIDISubChannel : public LinkedListNode {
public:
    CodecMIDI *mMIDI;                   // 0xc
    ChannelI mChannel;                  // 0x10
    CodecDLSInstrument *mInstrument;    // 0x1b0
    float mLFOStartDelay;               // 0x1b4
    float mLFOTick;                     // 0x1b8
    float mLFOFrequency;                // 0x1bc
    CodecMIDIEnvelopeStage mEG1[3];     // 0x1c0
    int mEG1Stage;                      // 0x1e4
    float mEG1Tick;                     // 0x1e8
    float mEG1Sustain;                  // 0x1ec
    float mEG1Scale;                    // 0x1f0
    bool mEG1Active;                    // 0x1f4
    CodecMIDIEnvelopeStage mEG2[3];     // 0x1f8
    int mEG2Stage;                      // 0x21c
    float mEG2Tick;                     // 0x220
    float mEG2Sustain;                  // 0x224
    float mEG2Scale;                    // 0x228
    bool mEG2Active;                    // 0x22c
    int mNote;                          // 0x230
    SoundI *mSound;                     // 0x234
    unsigned char mNoteNumber;          // 0x238
    unsigned char mUnityNote;           // 0x239
    int mFineTune;                      // 0x23c
    unsigned char mVelocity;            // 0x240
    int mNumArticulators;               // 0x244
    DLS_CONNECTIONBLOCK *mArticulator;  // 0x248
    float mLFOAttenuation;              // 0x24c
    float mLFOPitch;                    // 0x250
    float mLFOPan;                      // 0x254
    bool mRelease;                      // 0x258
    int mKeyScale;                      // 0x25c
    int mKeyGroup;                      // 0x260
    float mAttenuation;                 // 0x264
    CodecMIDIChannel *mMIDIChannel;     // 0x268

    FMOD_RESULT dumpArticulators();
    FMOD_RESULT findArticulator(int src, int dst);
    FMOD_RESULT articulateDest(CONN_SRC_FLAGS srcflags, int dst, int *value);
    float getTimeCentsFromlScale(int scale);
    FMOD_RESULT setUpArticulators();
    FMOD_RESULT stop();
    FMOD_RESULT updateVolume();
    FMOD_RESULT updatePitch();
    FMOD_RESULT updatePan();
};

class CodecMIDIChannel : public LinkedListNode {
public:
    CodecMIDITrack *mTrack;             // 0xc
    CodecMIDISubChannel mSubChannelHead;  // 0x10
    unsigned char mChannelNumber;       // 0x27c
    unsigned char mNoteOffVelocity;     // 0x27d
    unsigned char mNoteOnVelocity;      // 0x27e
    unsigned char mAfterTouchNote;      // 0x27f
    unsigned char mAfterTouch;          // 0x280
    unsigned int mBank;                 // 0x284
    unsigned char mProgram;             // 0x288
    int mRPN;                           // 0x28c
    unsigned char mPressure;            // 0x290
    int mPitchWheel;                    // 0x294
    int mPitchWheelSensitivity;         // 0x298
    bool mSustainPedal;                 // 0x29c
    int mModulation;                    // 0x2a0
    int mVolume;                        // 0x2a4
    int mPan;                           // 0x2a8
    int mExpression;                    // 0x2ac

    FMOD_RESULT getSound(int note, SoundI **sound, CodecDLSInstrument **instrument, int *unitynote, int *finetune, int *attenuation, bool *oneshot, int *keygroup, int *numarticulators, DLS_CONNECTIONBLOCK **articulator);
    FMOD_RESULT process(unsigned char event, bool usesavedbyte, unsigned char savedbyte, bool seeking);
    FMOD_RESULT update();
};

class CodecMIDITrack {
public:
    CodecMIDI *mMIDI;                   // 0x0
    unsigned char *mTrackData;          // 0x4
    unsigned int mTrackOffset;          // 0x8
    unsigned int mTrackLength;          // 0xc
    int mTrackNumber;                   // 0x10
    bool mReadDelta;                    // 0x14
    float mTick;                        // 0x18
    bool mFinished;                     // 0x1c
    unsigned char mPort;                // 0x1d
    unsigned char mLastEvent;           // 0x1e

    FMOD_RESULT readVarLen(unsigned int *value);
    FMOD_RESULT readByte(unsigned char *value);
    FMOD_RESULT read(void *data, int length);
    FMOD_RESULT addTag(const char *name, int length, bool store);
    FMOD_RESULT process(bool seeking);
};

class CodecMIDI : public Codec {
public:
    DSPI *mDSPHead;                     // 0xdc
    ChannelPool *mChannelPool;          // 0xe0
    ChannelSoftware *mChannelSoftware;  // 0xe4
    int mNumChannels;                   // 0xe8
    ChannelGroupI mChannelGroup;        // 0xec
    CodecMIDISubChannel *mSubChannel;   // 0x148
    CodecMIDIChannel mChannel[MIDI_MAXCHANNELS];  // 0x14c
    int unk2c4c;                        // 0x2c4c
    int mSequenceNumber;                // 0x2c50
    unsigned int mMixSamplesLeft;       // 0x2c54
    unsigned int mMixSamplesPerTick;    // 0x2c58
    float mTickScale;                   // 0x2c5c
    unsigned int mPCMOffset;            // 0x2c60
    int mNumTracks;                     // 0x2c64
    int mFormat;                        // 0x2c68
    int mPPQN;                          // 0x2c6c
    unsigned char mSMPTEHour;           // 0x2c70
    unsigned char mSMPTEMinute;         // 0x2c71
    unsigned char mSMPTESecond;         // 0x2c72
    unsigned char mSMPTEFrame;          // 0x2c73
    unsigned char mSMPTESubFrame;       // 0x2c74
    unsigned char mTimeSigNumerator;    // 0x2c75
    unsigned char mTimeSigDenominator;  // 0x2c76
    unsigned char mTimeSigClocks;       // 0x2c77
    unsigned char mTimeSig32nds;        // 0x2c78
    unsigned char mKeySignature;        // 0x2c79
    unsigned char mKeyMajorMinor;       // 0x2c7a
    CodecMIDITrack *mTrack;             // 0x2c7c
    unsigned int mMicroSecondsPerQuarterNote;  // 0x2c80
    float mTick;                        // 0x2c84
    float mMilliSecondsPerTick;         // 0x2c88
    SoundI *mDLSSound;                  // 0x2c8c
    CodecDLS *mDLS;                     // 0x2c90
    bool *mSampleUsed;                  // 0x2c94
    CodecMIDISubChannel mSubChannelHead;  // 0x2c98

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT update(bool audible);
    FMOD_RESULT play();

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
