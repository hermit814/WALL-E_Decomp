#ifndef _FMOD_CHANNEL_STREAM_H
#define _FMOD_CHANNEL_STREAM_H

#include "fmod_channel_real.h"
#include "fmod_linkedlist.h"

namespace FMOD {

class ChannelStream : public ChannelReal, public LinkedListNode {
public:
    bool mFinished;                   // 0xac
    unsigned int mLastPCM;            // 0xb0
    unsigned int mFillPosition;       // 0xb4
    unsigned int mPlayed;             // 0xb8
    unsigned int mFilled;             // 0xbc
    LinkedListNode mUpdateNode;       // 0xc0

    ChannelStream();
    virtual ~ChannelStream() {}

    virtual FMOD_RESULT set2DFreqVolumePanFor3D();
    virtual bool isStream() { return true; }
    virtual FMOD_RESULT moveChannelGroup(ChannelGroupI *oldchannelgroup, ChannelGroupI *newchannelgroup);
    virtual FMOD_RESULT alloc();
    virtual FMOD_RESULT start();
    virtual FMOD_RESULT update(int delta);
    virtual FMOD_RESULT updateStream();
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp) { return stop(keepsubchannel, useramp); }
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp, bool resetdsp);
    virtual FMOD_RESULT setPaused(bool paused);
    virtual FMOD_RESULT setVolume(float volume);
    virtual FMOD_RESULT setFrequency(float frequency);
    virtual FMOD_RESULT setPan(float pan, float fbpan);
    virtual FMOD_RESULT setDelay(unsigned int startdelay, unsigned int enddelay);
    virtual FMOD_RESULT setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright);
    virtual FMOD_RESULT setSpeakerLevels(int speaker, float *levels, int numlevels);
    virtual FMOD_RESULT setPosition(unsigned int position, FMOD_TIMEUNIT postype);
    virtual FMOD_RESULT getPosition(unsigned int *position, FMOD_TIMEUNIT postype);
    virtual FMOD_RESULT setLoopPoints(unsigned int loopstart, unsigned int looplength);
    virtual FMOD_RESULT setLoopCount(int loopcount);
    virtual FMOD_RESULT set3DAttributes();
    virtual FMOD_RESULT set3DMinMaxDistance();
    virtual FMOD_RESULT set3DOcclusion(float directOcclusion, float reverbOcclusion);
    virtual FMOD_RESULT setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT isPlaying(bool *isplaying, bool includethreadlatency);
    virtual FMOD_RESULT getSpectrum(float *spectrumarray, int numvalues, int channeloffset, FMOD_DSP_FFT_WINDOW windowtype);
    virtual FMOD_RESULT getWaveData(float *wavearray, int numvalues, int channeloffset);
    virtual FMOD_RESULT getDSPHead(DSPI **dsp);
    virtual FMOD_RESULT setMode(FMOD_MODE mode);
};

}  // namespace FMOD

#endif
