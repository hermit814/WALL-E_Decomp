#ifndef _FMOD_CHANNEL_SOFTWARE_H
#define _FMOD_CHANNEL_SOFTWARE_H

#include "fmod_channel_realmanual3d.h"
#include "fmod_dsp_codec.h"
#include "fmod_dsp_filter.h"
#include "fmod_dsp_resampler.h"
#include "fmod_dsp_wavetable.h"

namespace FMOD {

class ChannelSoftware : public ChannelRealManual3D {
public:
    DSPFilter *mDSPHead;              // 0xa4
    DSPFilter mDSPHeadMemory;         // 0xa8
    DSPWaveTable *mDSPWaveTable;      // 0x1b0
    DSPWaveTable mDSPWaveTableMemory; // 0x1b8
    DSPResampler *mDSPResampler;      // 0x2d0
    DSPI *mDSPLowPass;                // 0x2d4
    DSPI *mDSPReverb;                 // 0x2d8   unit that feeds the reverbs
    DSPCodec *mDSPCodec;              // 0x2dc
    DSPConnection *mDSPConnection;    // 0x2e0

    ChannelSoftware();
    virtual ~ChannelSoftware() {}

    FMOD_RESULT setupDSPCodec(DSPI *dsp);
    FMOD_RESULT addToReverbs(DSPI *dsp) {
        mDSPReverb = dsp;
        return FMOD_OK;
    }
    FMOD_RESULT updateDirectMix(float volume);
    FMOD_RESULT updateReverbMix(float volume) { return FMOD_OK; }

    virtual FMOD_RESULT moveChannelGroup(ChannelGroupI *oldchannelgroup, ChannelGroupI *newchannelgroup);
    virtual FMOD_RESULT init(int index, SystemI *system, Output *output, DSPI *dspmixtarget);
    virtual FMOD_RESULT close();
    virtual FMOD_RESULT alloc();
    virtual FMOD_RESULT alloc(DSPI *dsp);
    virtual FMOD_RESULT start();
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp) { return stop(keepsubchannel, useramp, false); }
    virtual FMOD_RESULT stop(bool keepsubchannel, bool useramp, bool resetdsp);
    virtual FMOD_RESULT setPaused(bool paused);
    virtual FMOD_RESULT setVolume(float volume);
    virtual FMOD_RESULT setFrequency(float frequency);
    virtual FMOD_RESULT setPan(float pan, float fbpan);
    virtual FMOD_RESULT setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright);
    virtual FMOD_RESULT setSpeakerLevels(int speaker, float *levels, int numlevels);
    virtual FMOD_RESULT setPosition(unsigned int position, FMOD_TIMEUNIT postype);
    virtual FMOD_RESULT getPosition(unsigned int *position, FMOD_TIMEUNIT postype);
    virtual FMOD_RESULT setLoopPoints(unsigned int loopstart, unsigned int looplength);
    virtual FMOD_RESULT setLoopCount(int loopcount);
    virtual FMOD_RESULT set3DOcclusion(float directOcclusion, float reverbOcclusion);
    virtual FMOD_RESULT setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT isPlaying(bool *isplaying, bool includethreadlatency = false);
    virtual FMOD_RESULT getSpectrum(float *spectrumarray, int numvalues, int channeloffset, FMOD_DSP_FFT_WINDOW windowtype);
    virtual FMOD_RESULT getWaveData(float *wavearray, int numvalues, int channeloffset);
    virtual FMOD_RESULT getDSPHead(DSPI **dsp);
    virtual FMOD_RESULT setMode(FMOD_MODE mode);
};

}  // namespace FMOD

#endif
