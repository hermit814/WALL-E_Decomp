#ifndef _FMOD_OUTPUTI_H
#define _FMOD_OUTPUTI_H

#include "fmod_codec.h"
#include "fmod_linkedlist.h"
#include "fmod_output.h"
#include "fmod_plugin.h"

namespace FMOD {

class ChannelGroupI;
class ChannelPool;
class ChannelReal;
class Sample;
class SystemI;

typedef FMOD_RESULT (*FMOD_OUTPUT_GETSAMPLEMAXCHANNELSCALLBACK)(FMOD_OUTPUT_STATE *output_state, FMOD_MODE mode, FMOD_SOUND_FORMAT format);
typedef FMOD_RESULT (*FMOD_OUTPUT_INITEXCALLBACK)(FMOD_OUTPUT_STATE *output_state, int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, FMOD_SPEAKERMODE *speakermode, int dspbufferlength, int dspnumbuffers, int asionumchannels, FMOD_SPEAKER *asiospeakerlist, void *extradriverdata);
typedef FMOD_RESULT (*FMOD_OUTPUT_STARTCALLBACK)(FMOD_OUTPUT_STATE *output_state);
typedef FMOD_RESULT (*FMOD_OUTPUT_STOPCALLBACK)(FMOD_OUTPUT_STATE *output_state);
typedef FMOD_RESULT (*FMOD_OUTPUT_CREATESAMPLECALLBACK)(FMOD_OUTPUT_STATE *output_state, FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample);
typedef FMOD_RESULT (*FMOD_OUTPUT_GETSOUNDRAMCALLBACK)(FMOD_OUTPUT_STATE *output_state, int *currentalloced, int *maxalloced, int *total);
typedef FMOD_RESULT (*FMOD_OUTPUT_MIXCALLBACK)(FMOD_OUTPUT_STATE *output_state);
typedef FMOD_RESULT (*FMOD_OUTPUT_SETREVERBPROPERTIESCALLBACK)(FMOD_OUTPUT_STATE *output_state, const FMOD_REVERB_PROPERTIES *prop);

struct FMOD_OUTPUT_DESCRIPTION_EX : public FMOD_OUTPUT_DESCRIPTION, public LinkedListNode {
    FMOD_OUTPUTTYPE mType;                                         // 0x40
    int mSize;                                                     // 0x44
    void *mModule;                                                 // 0x48
    FMOD_OUTPUT_GETSAMPLEMAXCHANNELSCALLBACK getsamplemaxchannels; // 0x4c
    void *unk50;                                                   // 0x50
    void *unk54;                                                   // 0x54
    void *unk58;                                                   // 0x58
    FMOD_OUTPUT_INITEXCALLBACK initex;                             // 0x5c
    FMOD_OUTPUT_STARTCALLBACK start;                               // 0x60
    FMOD_OUTPUT_STOPCALLBACK stop;                                 // 0x64
    void *unk68;                                                   // 0x68
    FMOD_OUTPUT_CREATESAMPLECALLBACK createsample;                 // 0x6c
    FMOD_OUTPUT_GETSOUNDRAMCALLBACK getsoundram;                   // 0x70
    FMOD_OUTPUT_MIXCALLBACK mix;                                   // 0x74
    void *unk78;                                                   // 0x78
    void *unk7c;                                                   // 0x7c
    void *unk80;                                                   // 0x80
    void *unk84;                                                   // 0x84
    void *unk88;                                                   // 0x88
    void *unk8c;                                                   // 0x8c
    void *unk90;                                                   // 0x90
    void *unk94;                                                   // 0x94
    FMOD_OUTPUT_SETREVERBPROPERTIESCALLBACK setreverbproperties;   // 0x98
};

class Output : public Plugin, public FMOD_OUTPUT_STATE {
public:
    ChannelPool *mChannelPool;                // 0x20
    bool mRecording;                          // 0x24
    bool unk25;                               // 0x25
    SystemI *mSystem;                         // 0x28
    ChannelPool *mChannelPool3D;              // 0x2c
    int mNumBuffersOffset;                    // 0x30
    ChannelGroupI *mChannelGroup;             // 0x34
    int mNumChannels2D;                       // 0x38
    int mNumChannels3D;                       // 0x3c
    int mNumChannelsTotal;                    // 0x40
    FMOD_OUTPUT_DESCRIPTION_EX mDescription;  // 0x44

    Output();

    virtual FMOD_RESULT release();
    virtual FMOD_RESULT getFreeChannel(FMOD_MODE mode, ChannelReal **realchannel, int numreal, int numsubchannels, int *numfound, bool ignoreoverallocated);

    FMOD_RESULT mix(void *buffer, unsigned int numsamples);

    static FMOD_RESULT mixCallback(FMOD_OUTPUT_STATE *output, void *buffer, unsigned int numsamples);
};

}  // namespace FMOD

#endif
