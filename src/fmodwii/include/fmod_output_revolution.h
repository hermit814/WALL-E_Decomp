#ifndef _FMOD_OUTPUT_REVOLUTION_H
#define _FMOD_OUTPUT_REVOLUTION_H

#include "fmod_output_polled.h"
#include "revolution_ax.h"
#include "revolution_os.h"

typedef struct FMOD_REVOLUTION_EXTRADRIVERDATA {
    unsigned int dvdreadpriority;           // 0x0
    int muteControllerSpeakerIfNoSound;     // 0x4
} FMOD_REVOLUTION_EXTRADRIVERDATA;

namespace FMOD {

class ChannelRevolution;

extern OSThread *gRevolutionMainThreadID;
extern int FMOD_OutputGC_DbTable[256];

#define FMOD_AUXEFFECT_REVERBSTD 1
#define FMOD_AUXEFFECT_REVERBHI 2
#define FMOD_AUXEFFECT_REVERBHI_DPL2 5

struct AUXEffect {
    int mType;                       // 0x0
    AXFX_REVERBHI_DPL2 mReverbDPL2;  // 0x4
    AXFX_REVERBHI mReverbHi;         // 0x194
    AXFX_REVERBSTD mReverbStd;       // 0x2f4
    bool mActive;                    // 0x3f0
};

struct ControllerInfo {
    bool mSpeakerOn;     // 0x0
    bool mFirstEncode;   // 0x1
    WENCInfo mEncoder;   // 0x2
    short mBuffer[40];   // 0x22
};

struct ReverbValues {
    float mDecayTime;        // 0x0
    float mReverbDelay;      // 0x4
    float mModulationDepth;  // 0x8
    int mReflections;        // 0xc
    float mEnvDiffusion;     // 0x10
    int mRoom;               // 0x14
};

class OutputRevolution : public OutputPolled {
public:
    void *mMixBuffer;                    // 0x210
    unsigned int mStartAddress;          // 0x214
    unsigned int mLockOffset;            // 0x218
    unsigned int mBufferLengthBytes;     // 0x21c
    unsigned int mSilencePhysical;       // 0x220
    void *mSilence;                      // 0x224
    void *mSilenceMemory;                // 0x228
    void *mBufferLMemory;                // 0x22c
    void *mBufferRMemory;                // 0x230
    ReverbValues mReverb[3];             // 0x234
    Thread mControllerThread;            // 0x27c
    int mNumControllerSpeakers[4];       // 0x3a0
    ChannelRevolution *mChannel;         // 0x3b0

    static AXVPB *mVoiceLeft;
    static AXVPB *mVoiceRight;
    static ChannelPool *mChannelPoolStatic;
    static unsigned int mBufferL0;
    static unsigned int mBufferR0;
    static bool mControllerSpeakerMuteIfNoSound;
    static bool mSoftwareEnabled;
    static int mDVDReadPriority;
    static AUXEffect mAUXAEffect;
    static AUXEffect mAUXBEffect;
    static AUXEffect mAUXCEffect;
    static ControllerInfo mControllerInfo[4];

    static FMOD_OUTPUT_DESCRIPTION_EX *getDescriptionEx();

    static void controllerSpeakerCallback(long chan, long result);
    static void controllerSpeakerOffCallback(long chan, long result);
    static void controllerSpeakerMuteCallback(long chan, long result);
    static void controllerSpeakerUnmuteCallback(long chan, long result);
    static void controllerUpdateThreadCallback(void *data);
    static void outputCallback();
    static void droppedVoiceLeftCallback(void *p);
    static void droppedVoiceRightCallback(void *p);

    FMOD_RESULT updateController();
    FMOD_RESULT getNumDrivers(int *numdrivers);
    FMOD_RESULT getDriverName(int id, char *name, int namelen);
    FMOD_RESULT init(int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata);
    FMOD_RESULT close();
    FMOD_RESULT update();
    FMOD_RESULT createSample(FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample);
    FMOD_RESULT shutdownEffect(int instance);
    FMOD_RESULT setReverbProperties(const FMOD_REVERB_PROPERTIES *prop);
    FMOD_RESULT start();
    FMOD_RESULT stop();
    FMOD_RESULT getPosition(unsigned int *pcm);
    FMOD_RESULT lock(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2);
    FMOD_RESULT unlock(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2);

    static FMOD_RESULT getNumDriversCallback(FMOD_OUTPUT_STATE *output, int *numdrivers);
    static FMOD_RESULT getDriverNameCallback(FMOD_OUTPUT_STATE *output, int id, char *name, int namelen);
    static FMOD_RESULT initCallback(FMOD_OUTPUT_STATE *output, int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata);
    static FMOD_RESULT closeCallback(FMOD_OUTPUT_STATE *output);
    static FMOD_RESULT startCallback(FMOD_OUTPUT_STATE *output);
    static FMOD_RESULT stopCallback(FMOD_OUTPUT_STATE *output);
    static FMOD_RESULT updateCallback(FMOD_OUTPUT_STATE *output);
    static FMOD_RESULT createSampleCallback(FMOD_OUTPUT_STATE *output, FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample);
    static FMOD_RESULT getHandleCallback(FMOD_OUTPUT_STATE *output, void **handle);
    static FMOD_RESULT setReverbPropertiesCallback(FMOD_OUTPUT_STATE *output, const FMOD_REVERB_PROPERTIES *prop);
    static FMOD_RESULT getSoundRAMCallback(FMOD_OUTPUT_STATE *output, int *currentalloced, int *maxalloced, int *total);
    static FMOD_RESULT getPositionCallback(FMOD_OUTPUT_STATE *output, unsigned int *pcm);
    static FMOD_RESULT lockCallback(FMOD_OUTPUT_STATE *output, unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2);
    static FMOD_RESULT unlockCallback(FMOD_OUTPUT_STATE *output, void *ptr1, void *ptr2, unsigned int len1, unsigned int len2);
};

}  // namespace FMOD

extern OSThread *gRevolutionAsyncThreadID;

extern "C" FMOD_RESULT FMOD_Wii_Controller_Command(int chan, int command);

#endif
