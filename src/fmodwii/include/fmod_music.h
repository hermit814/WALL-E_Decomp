#ifndef _FMOD_MUSIC_H
#define _FMOD_MUSIC_H

#include "fmod_channel_software.h"
#include "fmod_channelgroupi.h"
#include "fmod_channeli.h"
#include "fmod_channelpool.h"
#include "fmod_codeci.h"

namespace FMOD {

#define MUSIC_MAXCHANNELS 64

#define MUSIC_FREQ 1
#define MUSIC_VOLUME 2
#define MUSIC_PAN 4
#define MUSIC_TRIGGER 8
#define MUSIC_VOLFREQ 3
#define MUSIC_STOP 32

extern unsigned char gSineTable[];
extern signed char gFineSineTable[];
extern int gPeriodTable[];
extern int gITLogPeriodTable[];

class MusicSong;

struct _SNDMIXPLUGIN;

struct MusicNote {
    unsigned char mNote;             // 0x0
    unsigned char mNumber;           // 0x1
    unsigned char mVolume;           // 0x2
    unsigned char mEffect;           // 0x3
    unsigned char mEffectParameter;  // 0x4
};

struct MusicPattern {
    int mRows;                       // 0x0
    MusicNote *mData;                // 0x4
};

class MusicSample {
public:
    SoundI *mSound;                  // 0x0
    unsigned int mMiddleC;           // 0x4
    unsigned char mDefaultVolume;    // 0x8
    unsigned char mDefaultPan;       // 0x9
    unsigned int mLoopStart;         // 0xc
    unsigned int mLoopLength;        // 0x10
    int mRelative;                   // 0x14
    int mFineTune;                   // 0x18
    unsigned int mLength;            // 0x1c
    unsigned char mFlags;            // 0x20
    unsigned char mGlobalVolume;     // 0x21
    int mSustainLoopStart;           // 0x24
    int mSustainLoopEnd;             // 0x28
    unsigned char mVibSpeed;         // 0x2c
    unsigned char mVibDepth;         // 0x2d
    unsigned char mVibType;          // 0x2e
    unsigned char mVibRate;          // 0x2f

    MusicSample() {
        mSound = 0;
        mMiddleC = 8363;
        mDefaultVolume = 255;
        mLoopStart = 0;
        mLoopLength = 0;
        mRelative = 0;
    }
};

#pragma pack(push, 1)
struct MusicEnvelopeNode {
    signed char mValue;              // 0x0
    unsigned short mTick;            // 0x1
};
#pragma pack(pop)

struct MusicEnvelopeState {
    int mTick;                       // 0x0
    int mPosition;                   // 0x4
    int mFraction;                   // 0x8
    int mValue;                      // 0xc
    int mDelta;                      // 0x10
    bool mStopped;                   // 0x14
};

class MusicVirtualChannel : public LinkedListNode {
public:
    int mIndex;                      // 0xc
    bool mInUse;                     // 0x10
    bool mAlternate;                 // 0x11
    ChannelI mChannel;               // 0x14
    MusicSample *mSample;            // 0x1b4
    MusicSong *mSong;                // 0x1b8
    unsigned char mInstrument;       // 0x1bc
    unsigned char mNote;             // 0x1bd
    unsigned char mSampleNumber;     // 0x1be
    bool mBackground;                // 0x1bf
    unsigned char mNoteControl;      // 0x1c0
    unsigned char mNNA;              // 0x1c1
    unsigned char mVolumeType;       // 0x1c2
    int mFrequency;                  // 0x1c4
    int mVolume;                     // 0x1c8
    int mPan;                        // 0x1cc
    int mVolumeDelta;                // 0x1d0
    int mFrequencyDelta;             // 0x1d4
    int mPanDelta;                   // 0x1d8
    unsigned int mSampleOffset;      // 0x1dc
    int mDirection;                  // 0x1e0
    int mSampleVolume;               // 0x1e4
    MusicEnvelopeState mEnvVolume;   // 0x1e8
    MusicEnvelopeState mEnvPan;      // 0x200
    int mEnvPitchTick;               // 0x218
    int mEnvPitchPosition;           // 0x21c
    int mEnvPitchFraction;           // 0x220
    int mEnvPitchValue;              // 0x224
    int mEnvPitchDelta;              // 0x228
    bool mEnvPitchStopped;           // 0x22c
    bool mFade;                      // 0x22d
    int mFadeOutVolume;              // 0x230
    int mInstrumentVibratoPos;       // 0x234
    int mInstrumentVibratoSweepPos;  // 0x238
    bool mKeyOff;                    // 0x23c
    int unk240;                      // 0x240

    FMOD_RESULT cleanUp();
};

class MusicChannel {
public:
    MusicVirtualChannel mVirtualChannelHead;  // 0x0
    unsigned char mInstrument;       // 0x244
    unsigned char mNote;             // 0x245
    unsigned char mSample;           // 0x246
    unsigned char mRealNote;         // 0x247
    int mPeriod;                     // 0x248
    unsigned char mRecentEffect;     // 0x24c
    int mVolume;                     // 0x250
    int mPan;                        // 0x254
    int mVolumeDelta;                // 0x258
    int mSampleOffset;               // 0x25c
    int mChannelVolume;              // 0x260
    unsigned char mPortaUpDown;      // 0x264
    unsigned char mPortaDown;        // 0x265
    unsigned char mPortaUp;          // 0x266
    unsigned char mXtraPortaDown;    // 0x267
    unsigned char mXtraPortaUp;      // 0x268
    unsigned char mVolumeSlide;      // 0x269
    unsigned char mPanSlide;         // 0x26a
    unsigned char mRetrigX;          // 0x26b
    unsigned char mRetrigY;          // 0x26c
    unsigned char mRetrigTick;       // 0x26d
    int mPortaTarget;                // 0x270
    unsigned char mPortaSpeed;       // 0x274
    bool mPortaReached;              // 0x275
    signed char mVibPos;             // 0x276
    unsigned char mVibSpeed;         // 0x277
    unsigned char mVibDepth;         // 0x278
    unsigned char mVibType;          // 0x279
    signed char mTremoloPos;         // 0x27a
    unsigned char mTremoloSpeed;     // 0x27b
    unsigned char mTremoloDepth;     // 0x27c
    int mPanbrelloPos;               // 0x280
    unsigned char mPanbrelloSpeed;   // 0x284
    unsigned char mPanbrelloDepth;   // 0x285
    unsigned char mTremorPosition;   // 0x286
    unsigned char mTremorOn;         // 0x287
    unsigned char mTremorOff;        // 0x288
    unsigned char mArpeggio;         // 0x289
    int mPatternLoopRow;             // 0x28c
    int mPatternLoopNumber;          // 0x290
    unsigned char mChannelVolumeSlide;  // 0x294
    unsigned char mSpecial;          // 0x295
    unsigned char mWaveControl;      // 0x296
    unsigned char mVibWave;          // 0x297
    unsigned char mTremoloWave;      // 0x298
    unsigned char mPanbrelloWave;    // 0x299
    unsigned char unk29a;            // 0x29a
    unsigned char mFineVolumeSlide;  // 0x29b
    unsigned char mFinePortaUp;      // 0x29c
    unsigned char mFinePortaDown;    // 0x29d
    unsigned char mHighOffset;       // 0x29e
    unsigned char mVolumeByteSlide;  // 0x29f
};

class MusicInstrument {
public:
    char mName[28];                  // 0x0
    int mNumSamples;                 // 0x1c
    MusicSample mSample[16];         // 0x20
    unsigned char mKeyMap[96];       // 0x320

    unsigned char mVolumeType;       // 0x380
    unsigned char mVolumeNumPoints;  // 0x381
    union {
        unsigned short mVolumePoints[40];       // 0x382
        MusicEnvelopeNode mVolumeEnvelope[25];  // 0x382
    };
    unsigned char mVolumeSustain;    // 0x3d2
    unsigned char mVolumeLoopStart;  // 0x3d3
    unsigned char mVolumeLoopEnd;    // 0x3d4
    unsigned char mVolumeSusLoopStart;  // 0x3d5
    unsigned char mVolumeSusLoopEnd;    // 0x3d6

    unsigned char mPanType;          // 0x3d7
    unsigned char mPanNumPoints;     // 0x3d8
    union {
        unsigned short mPanPoints[40];          // 0x3da
        MusicEnvelopeNode mPanEnvelope[25];     // 0x3da
    };
    unsigned char mPanSustain;       // 0x42a
    unsigned char mPanLoopStart;     // 0x42b
    unsigned char mPanLoopEnd;       // 0x42c
    unsigned char mPanSusLoopStart;  // 0x42d
    unsigned char mPanSusLoopEnd;    // 0x42e

    unsigned char mPitchType;        // 0x42f
    unsigned char mPitchNumPoints;   // 0x430
    union {
        unsigned short mPitchPoints[40];        // 0x432
        MusicEnvelopeNode mPitchEnvelope[25];   // 0x432
    };
    unsigned char mPitchSustain;     // 0x482
    unsigned char mPitchLoopStart;   // 0x483
    unsigned char mPitchLoopEnd;     // 0x484
    unsigned char mPitchSusLoopStart;  // 0x485
    unsigned char mPitchSusLoopEnd;    // 0x486

    unsigned char mVibratoType;      // 0x487
    unsigned char mVibratoSweep;     // 0x488
    unsigned char mVibratoDepth;     // 0x489
    unsigned char mVibratoRate;      // 0x48a
    unsigned short mVolumeFade;      // 0x48c

    unsigned char mGlobalVolume;     // 0x48e
    unsigned char mDefaultPan;       // 0x48f
    unsigned char mNNA;              // 0x490
    unsigned char mDCT;              // 0x491
    unsigned char mDCA;              // 0x492
    unsigned char mPitchPanSeparation;  // 0x493
    unsigned char mPitchPanCenter;   // 0x494
    unsigned char mRandomVolume;     // 0x495
    unsigned char mRandomPan;        // 0x496
    unsigned char mNoteMap[240];     // 0x497
    unsigned int mFilterCutoff;      // 0x588
    unsigned int mFilterResonance;   // 0x58c
    unsigned char mMidiChannel;      // 0x590
};

class MusicSong : public Codec {
public:
    char mSongName[256];             // 0xd9
    MusicPattern *mPattern;          // 0x1dc
    DSPI *mDSPHead;                  // 0x1e0
    unsigned char *mVisited;         // 0x1e4
    unsigned char mOrderList[256];   // 0x1e8
    int mNumChannels;                // 0x2e8
    MusicChannel *mMusicChannel[MUSIC_MAXCHANNELS];  // 0x2ec
    int mNumVirtualChannels;         // 0x3ec
    MusicVirtualChannel *mVirtualChannel;  // 0x3f0
    ChannelPool *mChannelPool;       // 0x3f4
    ChannelSoftware *mChannelSoftware;  // 0x3f8
    DSPI **mDSPChannel;              // 0x3fc
    ChannelGroupI mChannelGroup;     // 0x400
    int mMixSamplesLeft;             // 0x45c
    int mMixSamplesPerTick;          // 0x460
    unsigned int mPCMOffset;         // 0x464
    int mDefaultSpeed;               // 0x468
    int mDefaultBPM;                 // 0x46c
    unsigned char mDefaultPan[MUSIC_MAXCHANNELS];     // 0x470
    unsigned char mDefaultVolume[MUSIC_MAXCHANNELS];  // 0x4b0
    unsigned char mDefaultGlobalVolume;               // 0x4f0
    int mNumOrders;                  // 0x4f4
    int mNumPatterns;                // 0x4f8
    int mNumPatternsMem;             // 0x4fc
    int mNumInstruments;             // 0x500
    int mNumSamples;                 // 0x504
    MusicInstrument *mInstrument;    // 0x508
    unsigned char *unk50c;           // 0x50c
    unsigned char mLastNote[MUSIC_MAXCHANNELS];             // 0x510
    unsigned char mLastInstrument[MUSIC_MAXCHANNELS];       // 0x550
    unsigned char mLastVolume[MUSIC_MAXCHANNELS];           // 0x590
    unsigned char mLastEffect[MUSIC_MAXCHANNELS];           // 0x5d0
    unsigned char mLastEffectParameter[MUSIC_MAXCHANNELS];  // 0x610
    unsigned char mLastMask[MUSIC_MAXCHANNELS];             // 0x650
    MusicNote mRowNote[MUSIC_MAXCHANNELS];                  // 0x690
    int mRestart;                    // 0x7d0
    float mMasterSpeed;              // 0x7d4
    float mPanSeparation;            // 0x7d8
    int mMixVolume;                  // 0x7dc
    int mGlobalVolume;               // 0x7e0
    unsigned char mGlobalVolumeSlide;  // 0x7e4
    unsigned short mMasterFlags;     // 0x7e6
    bool mPlaying;                   // 0x7e8
    bool mFinished;                  // 0x7e9
    bool mLooping;                   // 0x7ea
    int mTick;                       // 0x7ec
    int mSpeed;                      // 0x7f0
    int mBPM;                        // 0x7f4
    int mRow;                        // 0x7f8
    int mOrder;                      // 0x7fc
    int mPatternDelay;               // 0x800
    int mPatternDelayTick;           // 0x804
    int mNextRow;                    // 0x808
    int mNextOrder;                  // 0x80c

    MusicSong() {}

    FMOD_RESULT play();
    FMOD_RESULT stop();
    FMOD_RESULT spawnNewVirtualChannel(MusicChannel *channel, MusicSample *sample, MusicVirtualChannel **newvchannel);
    FMOD_RESULT setBPM(int bpm);
    FMOD_RESULT playSound(MusicSample *sample, MusicVirtualChannel *vcptr, bool addtodsp, struct _SNDMIXPLUGIN *plugin);
    FMOD_RESULT fineTune2Hz(unsigned char finetune, unsigned int *speed);

    FMOD_RESULT getLengthInternal(unsigned int *length, FMOD_TIMEUNIT lengthtype);
    FMOD_RESULT getPositionInternal(unsigned int *position, FMOD_TIMEUNIT postype);

    static FMOD_RESULT getLengthCallback(FMOD_CODEC_STATE *codec_state, unsigned int *length, FMOD_TIMEUNIT lengthtype);
    static FMOD_RESULT getPositionCallback(FMOD_CODEC_STATE *codec_state, unsigned int *position, FMOD_TIMEUNIT postype);
};

extern MusicSample gDummySample;
extern MusicVirtualChannel gDummyVirtualChannel;
extern MusicChannel gDummyChannel;
extern MusicInstrument gDummyInstrument;

}  // namespace FMOD

#endif
