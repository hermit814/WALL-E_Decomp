#ifndef _FMOD_CHANNEL_REAL_H
#define _FMOD_CHANNEL_REAL_H

#include "fmod_dspi.h"
#include "fmod_linkedlist.h"
#include "fmod_reverbi.h"

struct FMOD_REVERB_CHANNELPROPERTIES;

#define CHANNELREAL_FLAG_PLAYING 0x10
#define CHANNELREAL_FLAG_PAUSED 0x20
#define CHANNELREAL_FLAG_ALLOCATED 0x40
#define CHANNELREAL_FLAG_STOPPED 0x80
#define CHANNELREAL_FLAG_INUSE 0x100
#define CHANNELREAL_FLAG_INUSE_VOICEDUCKED 0x200
#define CHANNELREAL_FLAG_FINISHED 0x400
#define CHANNELREAL_FLAG_NOREVERB 0x800
#define CHANNELREAL_FLAG_OVERALLOCATED 0x1000


namespace FMOD {

class ChannelGroupI;
class ChannelI;
class ChannelPool;
class Output;
class SoundI;
class SystemI;

class ChannelReal {
public:
    SystemI *mSystem;                // 0x0
    int mNumSubChannels;             // 0x4
    ChannelReal *mSubChannel[16];    // 0x8
    int mSubChannelIndex;            // 0x48
    ChannelPool *mPool;              // 0x4c
    ChannelI *mParent;               // 0x50
    Output *mOutput;                 // 0x54
    SoundI *mSound;                  // 0x58
    DSPI *mDSP;                      // 0x5c
    FMOD_MODE mMode;                 // 0x60
    unsigned int mFlags;             // 0x64
    int mIndex;                      // 0x68
    unsigned int mPosition;          // 0x6c
    int mDirection;                  // 0x70
    int mLoopCount;                  // 0x74
    unsigned int mLoopStart;         // 0x78
    unsigned int mLoopLength;        // 0x7c
    unsigned int mLength;            // 0x80
    unsigned int mStartDelay;        // 0x84
    unsigned int mEndDelay;          // 0x88
    float mMaxFrequency;             // 0x8c
    float mMinFrequency;             // 0x90
    int mLowPassFilter;              // 0x94
    unsigned int mControllerSpeaker; // 0x98

    virtual FMOD_RESULT set2DFreqVolumePanFor3D();
    virtual bool isStream() { return false; }
    virtual FMOD_RESULT moveChannelGroup(ChannelGroupI *oldchannelgroup, ChannelGroupI *newchannelgroup) { return FMOD_OK; }
    virtual ~ChannelReal() {}
    virtual FMOD_RESULT init(int index, SystemI *system, Output *output, DSPI *dspmixtarget);
    virtual FMOD_RESULT close();
    virtual FMOD_RESULT alloc();
    virtual FMOD_RESULT alloc(DSPI *dsp);
    virtual FMOD_RESULT start();
    virtual FMOD_RESULT update(int delta);
    virtual FMOD_RESULT updateStream();
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp);
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp, bool resetdsp) { return stop(keepsubchannel, useramp); }
    virtual FMOD_RESULT setPaused(bool paused);
    virtual FMOD_RESULT getPaused(bool *paused);
    virtual FMOD_RESULT setVolume(float volume);
    virtual FMOD_RESULT setFrequency(float frequency);
    virtual FMOD_RESULT setPan(float pan, float fbpan);
    virtual FMOD_RESULT setDelay(unsigned int startdelay, unsigned int enddelay);
    virtual FMOD_RESULT setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright);
    virtual FMOD_RESULT setSpeakerLevels(int speaker, float *levels, int numlevels);
    virtual FMOD_RESULT updateSpeakerLevels(float volume);
    virtual FMOD_RESULT setPosition(unsigned int position, FMOD_TIMEUNIT postype);
    virtual FMOD_RESULT getPosition(unsigned int *position, FMOD_TIMEUNIT postype);
    virtual FMOD_RESULT setLoopPoints(unsigned int loopstart, unsigned int looplength);
    virtual FMOD_RESULT setLoopCount(int loopcount);
    virtual FMOD_RESULT set3DAttributes();
    virtual FMOD_RESULT set3DMinMaxDistance();
    virtual FMOD_RESULT set3DOcclusion(float directOcclusion, float reverbOcclusion);
    virtual FMOD_RESULT setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT isPlaying(bool *isplaying, bool includethreadlatency = false);
    virtual FMOD_RESULT isVirtual(bool *isvirtual);
    virtual FMOD_RESULT getSpectrum(float *spectrumarray, int numvalues, int channeloffset, FMOD_DSP_FFT_WINDOW windowtype);
    virtual FMOD_RESULT getWaveData(float *wavearray, int numvalues, int channeloffset);
    virtual FMOD_RESULT getDSPHead(DSPI **dsp);
    virtual FMOD_RESULT setMode(FMOD_MODE mode);
    virtual FMOD_RESULT setLowPassFilter(int cutoff);
    virtual FMOD_RESULT getLowPassFilter(int *cutoff);
    virtual FMOD_RESULT setControllerSpeaker(unsigned int controller);
    virtual FMOD_RESULT getControllerSpeaker(unsigned int *controller);

    ChannelReal();
};

}  // namespace FMOD

#endif
