#ifndef _FMOD_SYSTEMI_H
#define _FMOD_SYSTEMI_H

#include "fmod_hpp.h"
#include "fmod_channelgroupi.h"
#include "fmod_channeli.h"
#include "fmod_dsp_codecpool.h"
#include "fmod_dsp_connectionpool.h"
#include "fmod_dsp_soundcard.h"
#include "fmod_geometry_mgr.h"
#include "fmod_listener.h"
#include "fmod_memory.h"
#include "fmod_outputi.h"
#include "fmod_reverbi.h"
#include "fmod_soundi.h"
#include "fmod_soundgroupi.h"
#include "fmod_speakerlevels_pool.h"
#include "fmod_thread.h"
#include "fmod_time.h"

struct FMOD_ADVANCEDSETTINGS {
    int cbsize;                      // 0x0
    int maxMPEGcodecs;               // 0x4
    int maxADPCMcodecs;              // 0x8
    int maxXMAcodecs;                // 0xc
    int maxPCMcodecs;                // 0x10
    int ASIONumChannels;             // 0x14
    char **ASIOChannelList;          // 0x18
    FMOD_SPEAKER *ASIOSpeakerList;   // 0x1c
    int max3DReverbDSPs;             // 0x20
    float HRTFMinAngle;              // 0x24
    float HRTFMaxAngle;              // 0x28
    float HRTFFreq;                  // 0x2c
    float vol0virtualvol;            // 0x30
    int eventqueuesize;              // 0x34
    unsigned int defaultDecodeBufferSize; // 0x38
};

namespace FMOD {

class AsyncThread;
class DSPCodec;
class File;
class Global;
class OutputEmulated;
class OutputSoftware;
class PluginFactory;
class Sample;

/* a queued request to connect or disconnect two DSP units */
struct DSPConnectionRequest : public LinkedListNode {
    DSPI *mThis;                // 0xc
    DSPI *mTarget;              // 0x10
    DSPConnection *mConnection; // 0x14
    int mRequest;               // 0x18
};

struct SpeakerConfig {
    FMOD_SPEAKER mSpeaker;  // 0x0
    FMOD_VECTOR mPosition;  // 0x4
    int mXZAngle;           // 0x10
    float mDistance;        // 0x14
    bool mActive;           // 0x18
};

class SystemI : public System, public LinkedListNode {
public:
    bool mInitialized;                          // 0xc
    bool mPluginsLoaded;                        // 0xd
    unsigned int mMainThreadID;                 // 0x10
    FMOD_INITFLAGS mFlags;                      // 0x14
    SoundI mNullSound;                          // 0x18
    int mNumChannels;                           // 0x14c
    ChannelI *mChannel;                         // 0x150
    ChannelI mChannelUsedHead;                  // 0x154
    ChannelI mChannelFreeHead;                  // 0x2f4
    SortedLinkedListNode mChannelSortedListHead; // 0x494
    Output *mOutput;                            // 0x4a4
    FMOD_OUTPUTTYPE mOutputType;                // 0x4a8
    FMOD_SOUND_FORMAT mOutputFormat;            // 0x4ac
    int mOutputRate;                            // 0x4b0
    int mOutputHandle;                          // 0x4b4
    int mMaxInputChannels;                      // 0x4b8
    int mMaxOutputChannels;                     // 0x4bc
    int mSelectedDriver;                        // 0x4c0
    OutputEmulated *mEmulated;                  // 0x4c4
    int unk4c8;                                 // 0x4c8
    unsigned int mDSPBlockSize;                 // 0x4cc
    unsigned int mDSPBufferSize;                // 0x4d0
    float *mDSPMixBuff[2];                      // 0x4d4
    void *mDSPMixBuffMemory[2];                 // 0x4dc
    void *mDSPTempBuff[128];                    // 0x4e4
    DSPConnectionPool mDSPConnectionPool;       // 0x6e4
    FMOD_OS_CRITICALSECTION *mDSPConnectionCrit; // 0x110c
    FMOD_OS_CRITICALSECTION *mDSPCrit;          // 0x1110
    int unk1114;                                // 0x1114
    bool mDSPActive;                            // 0x1118
    DSPI *mDSPSoundCard;                        // 0x111c
    DSPI *mDSPChannelGroupTarget;               // 0x1120
    TimeStamp mDSPTimeStamp;                    // 0x1124
    int mDSPMixBuffIndex;                       // 0x115c
    DSPConnectionRequest mConnectionRequest[1024]; // 0x1160
    DSPConnectionRequest mConnectionRequestUsedHead; // 0x8160
    DSPConnectionRequest mConnectionRequestFreeHead; // 0x817c
    int unk8198;                                // 0x8198
    OutputSoftware *mSoftware;                  // 0x819c
    Listener mListener[4];                      // 0x81a0
    int mNumListeners;                          // 0x8360
    float mDistanceScale;                       // 0x8364
    float mRolloffScale;                        // 0x8368
    float mDopplerScale;                        // 0x836c
    FMOD_3D_ROLLOFFCALLBACK mRolloffCallback;   // 0x8370
    PluginFactory *mPluginFactory;              // 0x8374
    char mPluginPath[256];                      // 0x8378
    int mFSBHandle;                             // 0x8478
    int mWavHandle;                             // 0x847c
    int mMPEGHandle;                            // 0x8480
    FMOD_ADVANCEDSETTINGS mAdvancedSettings;    // 0x8484
    int unk84c0;                                // 0x84c0
    TimeStamp mUpdateTimeStamp;                 // 0x84c4
    unsigned int mLastTimeUpdated;              // 0x84fc
    unsigned int mIndex;                        // 0x8500
    int mNumSoftwareChannels;                   // 0x8504
    int mMinHWChannels2D;                       // 0x8508
    int mMaxHWChannels2D;                       // 0x850c
    int mMinHWChannels3D;                       // 0x8510
    int mMaxHWChannels3D;                       // 0x8514
    bool unk8518;                               // 0x8518
    ChannelGroupI *mChannelGroup;               // 0x851c
    ChannelGroupI mChannelGroupHead;            // 0x8520
    SoundGroupI *mSoundGroup;                   // 0x857c
    LinkedListNode mSoundGroupHead;             // 0x8580
    LinkedListNode mSoundGroupUnusedHead;       // 0x858c
    FMOD_DSP_RESAMPLER mResampleMethod;         // 0x8598
    MemSingleton mSampleLockMemory;             // 0x859c
    FMOD_OS_CRITICALSECTION *mSampleLockCrit;   // 0x85a4
    FMOD_OS_CRITICALSECTION *mSoundCrit;        // 0x85a8
    FMOD_FILE_OPENCALLBACK mFileOpenAttach;     // 0x85ac
    FMOD_FILE_CLOSECALLBACK mFileCloseAttach;   // 0x85b0
    FMOD_FILE_READCALLBACK mFileReadAttach;     // 0x85b4
    FMOD_FILE_SEEKCALLBACK mFileSeekAttach;     // 0x85b8
    unsigned char pad85bc[0x8640 - 0x85bc];
    SpeakerLevelsPool mSpeakerLevelsPool;       // 0x8640
    unsigned int mStreamFileBufferSize;         // 0x8648
    FMOD_TIMEUNIT mStreamFileBufferSizeType;    // 0x864c
    FMOD_SPEAKERMODE mSpeakerMode;              // 0x8650
    SpeakerConfig mSpeaker[8];                  // 0x8654
    SpeakerConfig *mSpeakerList[8];             // 0x8734
    LinkedListNode mStreamListHead;             // 0x8754
    LinkedListNode *mStreamListCurrent;         // 0x8760
    LinkedListNode *mStreamListNext;            // 0x8764
    LinkedListNode mStreamSoundHead;            // 0x8768
    Thread mStreamThread;                       // 0x8774
    bool mStreamThreadActive;                   // 0x8898
    FMOD_OS_CRITICALSECTION *mStreamRealchanCrit; // 0x889c
    FMOD_OS_CRITICALSECTION *mStreamUpdateCrit; // 0x88a0
    FMOD_OS_CRITICALSECTION *mStreamListCrit;   // 0x88a4
    TimeStamp mStreamTimeStamp;                 // 0x88a8
    DSPCodecPool mDSPCodecPool_MPEG;            // 0x88e0
    DSPCodecPool mDSPCodecPool_ADPCM;           // 0x89f0
    int mNumGeometry;                           // 0x8b00
    GeometryMgr mGeometryMgr;                   // 0x8b04
    int unk8b18;                                // 0x8b18
    ReverbI mReverb3D;                          // 0x8b1c

    static FMOD_OS_CRITICALSECTION *gSoundListCrit;

    static FMOD_RESULT getInstance(unsigned int id, SystemI **system);
    static FMOD_RESULT validate(System *system, SystemI **systemi);
    static void streamThread(void *data);

    SystemI();
    ~SystemI() {}

    FMOD_RESULT updateStreams();
    FMOD_RESULT updateChannels(int delta);
    FMOD_RESULT updateSoundGroups(int delta);
    FMOD_RESULT findChannel(FMOD_CHANNELINDEX channelid, SoundI *sound, ChannelI **channel);
    FMOD_RESULT findChannel(FMOD_CHANNELINDEX channelid, DSPI *dsp, ChannelI **channel);
    FMOD_RESULT createSample(FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample);
    FMOD_RESULT createSoundInternal(const char *name_or_data, FMOD_MODE mode, FMOD_CREATESOUNDEXINFO *exinfo, bool async, SoundI **sound);
    FMOD_RESULT setUpPlugins();
    FMOD_RESULT sortSpeakerList();
    FMOD_RESULT allocateDSPCodec(FMOD_SOUND_FORMAT format, DSPCodec **dspcodec);

    FMOD_RESULT release();
    FMOD_RESULT setOutput(FMOD_OUTPUTTYPE outputtype);
    FMOD_RESULT getHardwareChannels(int *num2d, int *num3d, int *total);
    FMOD_RESULT getDSPBufferSize(unsigned int *bufferlength, int *numbuffers);
    FMOD_RESULT setFileSystem(FMOD_FILE_OPENCALLBACK useropen, FMOD_FILE_CLOSECALLBACK userclose, FMOD_FILE_READCALLBACK userread, FMOD_FILE_SEEKCALLBACK userseek, int blockalign);
    FMOD_RESULT getAdvancedSettings(FMOD_ADVANCEDSETTINGS *settings);
    FMOD_RESULT setSpeakerMode(FMOD_SPEAKERMODE speakermode);
    FMOD_RESULT getSpeakerMode(FMOD_SPEAKERMODE *speakermode) {
        if (!speakermode) {
            return FMOD_ERR_INVALID_PARAM;
        }

        *speakermode = mSpeakerMode;

        return FMOD_OK;
    }
    FMOD_RESULT getNumPlugins(FMOD_PLUGINTYPE plugintype, int *numplugins);
    FMOD_RESULT getPluginInfo(FMOD_PLUGINTYPE plugintype, int index, char *name, int namelen, unsigned int *version);
    FMOD_RESULT init(int maxchannels, FMOD_INITFLAGS flags, void *extradriverdata);
    FMOD_RESULT closeEx(bool calledfrominit);
    FMOD_RESULT update();
    FMOD_RESULT set3DNumListeners(int numlisteners);
    FMOD_RESULT set3DListenerAttributes(int listener, const FMOD_VECTOR *pos, const FMOD_VECTOR *vel, const FMOD_VECTOR *forward, const FMOD_VECTOR *up);
    FMOD_RESULT set3DSpeakerPosition(FMOD_SPEAKER speaker, float x, float y, bool active);
    FMOD_RESULT get3DNumListeners(int *numlisteners);
    FMOD_RESULT get3DListenerAttributes(int listener, FMOD_VECTOR *pos, FMOD_VECTOR *vel, FMOD_VECTOR *forward, FMOD_VECTOR *up);
    FMOD_RESULT get3DSettings(float *dopplerscale, float *distancefactor, float *rolloffscale);
    FMOD_RESULT createSound(const char *name_or_data, FMOD_MODE mode, FMOD_CREATESOUNDEXINFO *exinfo, SoundI **sound);
    FMOD_RESULT createDSP(FMOD_DSP_DESCRIPTION *description, DSPI **dsp);
    FMOD_RESULT createDSP(FMOD_DSP_DESCRIPTION_EX *description, DSPI **dsp, bool registerdsp);
    FMOD_RESULT createDSPByType(FMOD_DSP_TYPE type, DSPI **dsp);
    FMOD_RESULT createDSPByIndex(int index, DSPI **dsp);
    FMOD_RESULT createChannelGroup(const char *name, ChannelGroupI **channelgroup);
    FMOD_RESULT createSoundGroup(const char *name, SoundGroupI **soundgroup);
    FMOD_RESULT playSound(FMOD_CHANNELINDEX channelid, SoundI *sound, bool paused, ChannelI **channel);
    FMOD_RESULT playDSP(FMOD_CHANNELINDEX channelid, DSPI *dsp, bool paused, ChannelI **channel);
    FMOD_RESULT getChannel(int id, ChannelI **channel);
    FMOD_RESULT getMasterChannelGroup(ChannelGroupI **channelgroup);
    FMOD_RESULT createReverb(ReverbI **reverb);
    FMOD_RESULT getWaveData(float *wavearray, int numvalues, int channeloffset);
    FMOD_RESULT setReverbProperties(const FMOD_REVERB_PROPERTIES *prop, bool useprops);
    FMOD_RESULT getReverbProperties(FMOD_REVERB_PROPERTIES *prop);
    FMOD_RESULT setReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop) { return FMOD_ERR_UNSUPPORTED; }
    FMOD_RESULT getReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop) { return FMOD_ERR_UNSUPPORTED; }
    FMOD_RESULT lockDSP();
    FMOD_RESULT unlockDSP();
    FMOD_RESULT setStreamBufferSize(unsigned int filebuffersize, FMOD_TIMEUNIT filebuffersizetype);
    FMOD_RESULT stopSound(SoundI *sound);
    FMOD_RESULT stopDSP(DSPI *dsp);
    FMOD_RESULT getListenerObject(int listener, Listener **object);
    static FMOD_RESULT createFile(File **file, bool memory);
    static FMOD_RESULT getGlobals(Global **global);

    FMOD_RESULT getSoftwareFormat(int *samplerate, FMOD_SOUND_FORMAT *format, int *numoutputchannels, int *maxinputchannels, FMOD_DSP_RESAMPLER *resamplemethod, int *bits) {
        if (samplerate) {
            *samplerate = mOutputRate;
        }
        if (format) {
            *format = mOutputFormat;
        }
        if (numoutputchannels) {
            *numoutputchannels = mMaxOutputChannels;
        }
        if (maxinputchannels) {
            *maxinputchannels = mMaxInputChannels;
        }
        if (resamplemethod) {
            *resamplemethod = mResampleMethod;
        }
        if (bits) {
            SoundI::getBitsFromFormat(mOutputFormat, bits);
        }

        return FMOD_OK;
    }
};

}  // namespace FMOD

#endif
