#ifndef _FMOD_CHANNEL_REVOLUTION_H
#define _FMOD_CHANNEL_REVOLUTION_H

#include "fmod_channel_realmanual3d.h"
#include "revolution_ax.h"

namespace FMOD {

class OutputRevolution;

class ChannelRevolution : public ChannelRealManual3D {
public:
    OutputRevolution *mOutputRevolution;  // 0xa4
    AXVPB *mVoice;                        // 0xa8
    bool unkac;                           // 0xac
    int mVolumeDB;                        // 0xb0
    int mLastVolumeDB;                    // 0xb4
    float mLastFrequency;                 // 0xb8
    float mLastPan;                       // 0xbc
    float mLastFbPan;                     // 0xc0
    bool mLastPaused;                     // 0xc4
    bool mStart;                          // 0xc5   the voice is started by the AX callback
    bool mSetPosition;                    // 0xc6   the position is set by the AX callback
    int mReverbRoom[3];                   // 0xc8
    int unkd4;                            // 0xd4
    unsigned int mStartAddress;           // 0xd8
    unsigned int mNewAddress;             // 0xdc
    unsigned int mLastControllerSpeaker;  // 0xe0

    ChannelRevolution();
    virtual ~ChannelRevolution() {}

    FMOD_RESULT reallyStart();
    FMOD_RESULT reallySetPosition();
    static void droppedVoiceCallback(void *p);

    virtual FMOD_RESULT init(int index, SystemI *system, Output *output, DSPI *dspmixtarget);
    virtual FMOD_RESULT close();
    virtual FMOD_RESULT alloc();
    virtual FMOD_RESULT start();
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp);
    virtual FMOD_RESULT setPaused(bool paused);
    virtual FMOD_RESULT setVolume(float volume);
    virtual FMOD_RESULT setFrequency(float frequency);
    virtual FMOD_RESULT setPan(float pan, float fbpan);
    virtual FMOD_RESULT setPosition(unsigned int position, FMOD_TIMEUNIT postype);
    virtual FMOD_RESULT getPosition(unsigned int *position, FMOD_TIMEUNIT postype);
    virtual FMOD_RESULT setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT isPlaying(bool *isplaying, bool includethreadlatency = false);
    virtual FMOD_RESULT setMode(FMOD_MODE mode);
    virtual FMOD_RESULT setLowPassFilter(int cutoff);
    virtual FMOD_RESULT setControllerSpeaker(unsigned int controllerspeaker);
};

}  // namespace FMOD

#endif
