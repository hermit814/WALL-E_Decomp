#pragma legacy_struct_alignment on

#include "fmod_output_revolution.h"
#include "fmod_channel_revolution.h"
#include "fmod_channelpool.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_sample_revolution.h"
#include "fmod_systemi.h"
#include "revolution_ax.h"
#include "revolution_os.h"

#define FMOD_FILE "fmod_output_revolution.cpp"

#define OSNanosecondsToTicks(nsec) (((nsec) * (OS_TIMER_CLOCK / 125000)) / 8000)

#define WENC_FLAG_FIRST 0
#define WENC_FLAG_USER_INFO 1
#define WENC_SAMPLES 40
#define WPAD_STRMSND_NANOSEC 6666667
#define WPAD_ENC_BYTES 20

#define FMOD_REVERB_FLAGS_HIGHQUALITYREVERB 0x400
#define FMOD_REVERB_FLAGS_HIGHQUALITYDPL2REVERB 0x800

extern void *FMOD_OS_GC_TempBufMem;
extern void *FMOD_OS_GC_TempBuf;

namespace FMOD {

inline int FMOD_Min(int value, int max) {
    if (value > max) {
        value = max;
    }
    return value;
}

FMOD_OUTPUT_DESCRIPTION_EX gcoutput;

OSThread *gRevolutionMainThreadID = 0;

AXVPB *OutputRevolution::mVoiceLeft = 0;
AXVPB *OutputRevolution::mVoiceRight = 0;
ChannelPool *OutputRevolution::mChannelPoolStatic = 0;
unsigned int OutputRevolution::mBufferL0 = 0;
unsigned int OutputRevolution::mBufferR0 = 0;
AUXEffect OutputRevolution::mAUXAEffect;
AUXEffect OutputRevolution::mAUXBEffect;
AUXEffect OutputRevolution::mAUXCEffect;
ControllerInfo OutputRevolution::mControllerInfo[4];
bool OutputRevolution::mControllerSpeakerMuteIfNoSound = false;
int OutputRevolution::mDVDReadPriority = 1;
bool OutputRevolution::mSoftwareEnabled = false;

FMOD_OUTPUT_DESCRIPTION_EX *OutputRevolution::getDescriptionEx() {
    memset(&gcoutput, 0, sizeof(FMOD_OUTPUT_DESCRIPTION_EX));

    gcoutput.name = "FMOD Revolution Output";
    gcoutput.version = 0x00010100;
    gcoutput.polling = 1;
    gcoutput.getnumdrivers = getNumDriversCallback;
    gcoutput.getdrivername = getDriverNameCallback;
    gcoutput.init = initCallback;
    gcoutput.close = closeCallback;
    gcoutput.start = startCallback;
    gcoutput.stop = stopCallback;
    gcoutput.update = updateCallback;
    gcoutput.gethandle = getHandleCallback;
    gcoutput.getposition = getPositionCallback;
    gcoutput.lock = lockCallback;
    gcoutput.unlock = unlockCallback;
    gcoutput.setreverbproperties = setReverbPropertiesCallback;
    gcoutput.getsoundram = getSoundRAMCallback;
    gcoutput.createsample = createSampleCallback;

    gcoutput.mType = FMOD_OUTPUTTYPE_WII;
    gcoutput.mSize = sizeof(OutputRevolution);

    return &gcoutput;
}

void *FMOD_AXFXAlloc_Callback(unsigned long size) {
    return FMOD_Memory_Alloc(size, 126);
}

void FMOD_AXFXFree_Callback(void *ptr) {
    FMOD_Memory_Free(ptr, 143);
}

void OutputRevolution::controllerSpeakerCallback(long chan, long result) {
    memset(&mControllerInfo[chan], 0, sizeof(ControllerInfo));

    if (result == WPAD_ERR_NONE) {
        mControllerInfo[chan].mSpeakerOn = true;
        mControllerInfo[chan].mFirstEncode = true;

        if (mControllerSpeakerMuteIfNoSound) {
            FMOD_Wii_Controller_Command(chan, WPAD_SPEAKER_MUTE);
        }
    }
}

void OutputRevolution::controllerSpeakerOffCallback(long chan, long result) {
    if (result == WPAD_ERR_NONE) {
        mControllerInfo[chan].mSpeakerOn = false;
    }
}

void OutputRevolution::controllerSpeakerMuteCallback(long chan, long result) {
}

void OutputRevolution::controllerSpeakerUnmuteCallback(long chan, long result) {
}

void OutputRevolution::controllerUpdateThreadCallback(void *data) {
    OutputRevolution *output = (OutputRevolution *)data;

    output->updateController();
}

FMOD_RESULT OutputRevolution::updateController() {
    bool advance = false;
    int count;

    for (count = 0; count < WPAD_MAX_CONTROLLERS; count++) {
        if (AXRmtGetSamples(count, mControllerInfo[count].mBuffer, WENC_SAMPLES) == WENC_SAMPLES) {
            advance = true;

            if (mControllerInfo[count].mSpeakerOn) {
                bool enabled = OSDisableInterrupts();

                if (WPADIsSpeakerEnabled(count) && WPADCanSendStreamData(count)) {
                    unsigned char data[WPAD_ENC_BYTES];
                    unsigned long flag = mControllerInfo[count].mFirstEncode ? WENC_FLAG_FIRST : WENC_FLAG_USER_INFO;

                    if (mControllerInfo[count].mFirstEncode) {
                        mControllerInfo[count].mFirstEncode = false;
                    }

                    WENCGetEncodeData(&mControllerInfo[count].mEncoder, flag, mControllerInfo[count].mBuffer, WENC_SAMPLES, data);
                    WPADSendStreamData(count, data, WPAD_ENC_BYTES);
                }

                OSRestoreInterrupts(enabled);
            }
        }
    }

    if (advance) {
        AXRmtAdvancePtr(WENC_SAMPLES);
    }

    return FMOD_OK;
}

void OutputRevolution::outputCallback() {
    MIXUpdateSettings();

    if (mChannelPoolStatic) {
        int count, numchannels;

        mChannelPoolStatic->getNumChannels(&numchannels);

        for (count = 0; count < numchannels; count++) {
            ChannelReal *realchannel;
            ChannelRevolution *channel;

            mChannelPoolStatic->getChannel(count, &realchannel);
            channel = (ChannelRevolution *)realchannel;

            if (channel->mStart) {
                channel->reallyStart();
            }
            if (channel->mSetPosition) {
                channel->reallySetPosition();
            }
        }
    }
}

void OutputRevolution::droppedVoiceLeftCallback(void *p) {
    mVoiceLeft = 0;
}

void OutputRevolution::droppedVoiceRightCallback(void *p) {
    mVoiceRight = 0;
}

FMOD_RESULT OutputRevolution::getNumDrivers(int *numdrivers) {
    *numdrivers = 1;
    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::getDriverName(int id, char *name, int namelen) {
    FMOD_strcpy(name, "Wii audio output");
    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::init(int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata) {
    FMOD_RESULT result;
    int count, numchannels, numhwchannels = 24;
    FMOD_REVOLUTION_EXTRADRIVERDATA *extra = (FMOD_REVOLUTION_EXTRADRIVERDATA *)extradriverdata;

    *outputrate = 32000;
    *outputformat = FMOD_SOUND_FORMAT_PCM16;

    mSoftwareEnabled = !(flags & FMOD_INIT_SOFTWARE_DISABLE);
    mMixBuffer = 0;

    mAUXAEffect.mActive = false;
    mAUXBEffect.mActive = false;
    mAUXCEffect.mActive = false;

    mNumControllerSpeakers[0] = 0;
    mNumControllerSpeakers[1] = 0;
    mNumControllerSpeakers[2] = 0;
    mNumControllerSpeakers[3] = 0;

    AIInit(0);
    AXInit();
    MIXInit();

    if (!AICheckInit()) {
        return FMOD_ERR_OUTPUT_INIT;
    }

    if (extra) {
        if (extra->dvdreadpriority <= 3) {
            mDVDReadPriority = extra->dvdreadpriority;
        }
        if (extra->muteControllerSpeakerIfNoSound) {
            mControllerSpeakerMuteIfNoSound = true;
        }
    }

    AXFXSetHooks(FMOD_AXFXAlloc_Callback, FMOD_AXFXFree_Callback);

    mSilenceMemory = FMOD_Memory_Calloc(256 + 32, 644);
    if (!mSilenceMemory) {
        return FMOD_ERR_MEMORY;
    }
    mSilence = (void *)OSRoundUp32B(mSilenceMemory);
    mSilencePhysical = OSCachedToPhysical(mSilence);

    AXRegisterCallback(outputCallback);

    switch (mSystem->mSpeakerMode) {
        case FMOD_SPEAKERMODE_MONO:
            MIXSetSoundMode(MIX_SOUND_MODE_MONO);
            AXSetMode(AX_MODE_STEREO);
            break;
        case FMOD_SPEAKERMODE_STEREO:
            MIXSetSoundMode(MIX_SOUND_MODE_STEREO);
            AXSetMode(AX_MODE_STEREO);
            break;
        case FMOD_SPEAKERMODE_PROLOGIC:
            MIXSetSoundMode(MIX_SOUND_MODE_DPL2);
            AXSetMode(AX_MODE_DPL2);
            break;
        case FMOD_SPEAKERMODE_RAW:
        case FMOD_SPEAKERMODE_QUAD:
        case FMOD_SPEAKERMODE_SURROUND:
        case FMOD_SPEAKERMODE_5POINT1:
        case FMOD_SPEAKERMODE_7POINT1:
            MIXSetSoundMode(MIX_SOUND_MODE_STEREO);
            AXSetMode(AX_MODE_STEREO);
            break;
    }

    if (mSystem->mMinHWChannels2D + mSystem->mMinHWChannels3D > 24) {
        numhwchannels = 0;
    }
    numhwchannels = FMOD_Min(numhwchannels, mSystem->mMaxHWChannels2D + mSystem->mMaxHWChannels3D);
    numchannels = numhwchannels;

    mChannelPool3D = FMOD_Object_Alloc(ChannelPool, 706);
    if (!mChannelPool3D) {
        close();
        return FMOD_ERR_MEMORY;
    }

    result = mChannelPool3D->init(mSystem, this, numchannels);
    if (result != FMOD_OK) {
        close();
        return result;
    }

    mChannel = (ChannelRevolution *)FMOD_Memory_Calloc(numchannels * sizeof(ChannelRevolution), 720);
    if (!mChannel) {
        close();
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < numchannels; count++) {
        new (&mChannel[count]) ChannelRevolution;

        mChannelPool3D->setChannel(count, &mChannel[count], 0);
    }

    mChannelPool = mChannelPool3D;
    mChannelPoolStatic = mChannelPool3D;

    result = mControllerThread.initThread("Wii Controller Update Thread", controllerUpdateThreadCallback, this, Thread::PRIORITY_CRITICAL, 0, 16384, false, OSTicksToMilliseconds(OSNanosecondsToTicks(WPAD_STRMSND_NANOSEC)));
    if (result != FMOD_OK) {
        return result;
    }

    gRevolutionMainThreadID = (OSThread *)mSystem->mMainThreadID;

    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::close() {
    mControllerThread.closeThread();

    if (mChannelPool3D) {
        mChannelPool3D->release();
        mChannelPool3D = 0;
    }

    if (mChannel) {
        FMOD_Memory_Free(mChannel, 784);
        mChannel = 0;
    }

    AXRegisterCallback(0);

    if (mSilenceMemory) {
        FMOD_Memory_Free(mSilenceMemory, 792);
        mSilence = 0;
        mSilenceMemory = 0;
    }

    if (FMOD_OS_GC_TempBufMem) {
        FMOD_Memory_Free(FMOD_OS_GC_TempBufMem, 798);
        FMOD_OS_GC_TempBuf = 0;
        FMOD_OS_GC_TempBufMem = 0;
    }

    MIXQuit();
    AXQuit();

    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::update() {
    if (mSoftwareEnabled) {
        int channels;

        mSystem->getSoftwareFormat(0, 0, &channels, 0, 0, 0);

        if (!mVoiceLeft) {
            mVoiceLeft = AXAcquireVoice(AX_PRIORITY_NODROP, droppedVoiceLeftCallback, (unsigned long)this);
            if (!mVoiceLeft) {
                return FMOD_ERR_OUTPUT_INIT;
            }

            bool enabled = OSDisableInterrupts();
            if (mVoiceLeft) {
                MIXInitChannel(mVoiceLeft, 0, 0, 0, 0, 0, 0, 127, 0);
            }
            OSRestoreInterrupts(enabled);

            start();
        }

        if (!mVoiceRight && channels > 1) {
            mVoiceRight = AXAcquireVoice(AX_PRIORITY_NODROP, droppedVoiceRightCallback, (unsigned long)this);
            if (!mVoiceRight) {
                return FMOD_ERR_OUTPUT_INIT;
            }

            bool enabled = OSDisableInterrupts();
            if (mVoiceRight) {
                MIXInitChannel(mVoiceRight, 0, 0, 0, 0, 0, 127, 127, 0);
            }
            OSRestoreInterrupts(enabled);

            start();
        }
    }

    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::createSample(FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample) {
    FMOD_RESULT result;
    SampleRevolution *newsample;
    unsigned int lengthbytes;

    if (!sample) {
        return FMOD_ERR_INVALID_PARAM;
    }

    newsample = (SampleRevolution *)*sample;
    if (!newsample) {
        newsample = FMOD_Object_Calloc(SampleRevolution, 962);
        if (!newsample) {
            return FMOD_ERR_MEMORY;
        }
    }

    if (!waveformat) {
        *sample = newsample;
        return FMOD_OK;
    }

    newsample->mFormat = waveformat->format;
    newsample->mChannels = waveformat->channels;
    newsample->mLength = waveformat->lengthpcm;
    newsample->mDefaultFrequency = (float)waveformat->frequency;
    newsample->mMode = mode;
    newsample->mSystem = mSystem;
    newsample->mOutput = this;

    result = SoundI::getBytesFromSamples(waveformat->lengthpcm, &lengthbytes, newsample->mChannels, newsample->mFormat);
    if (result != FMOD_OK) {
        return result;
    }

    lengthbytes = OSRoundUp32B(lengthbytes);

    if (mode & FMOD_OPENMEMORY_POINT) {
        newsample->mBuffer = 0;
        newsample->mBufferAllocated = false;
    } else {
        newsample->mBufferMemory = FMOD_Memory_Calloc(lengthbytes + 8, 1013);
        if (!newsample->mBufferMemory) {
            return FMOD_ERR_MEMORY;
        }

        newsample->mBuffer = (char *)(((unsigned int)newsample->mBufferMemory + 7) & ~7);
        newsample->mBufferAllocated = true;
    }

    newsample->mLengthBytes = lengthbytes;

    *sample = newsample;

    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::shutdownEffect(int instance) {
    if (instance == 0) {
        AXRegisterAuxACallback(0, 0);

        if (mAUXAEffect.mActive) {
            mAUXAEffect.mActive = false;

            switch (mAUXAEffect.mType) {
                case FMOD_AUXEFFECT_REVERBSTD:
                    AXFXReverbStdShutdown(&mAUXAEffect.mReverbStd);
                    break;
                case FMOD_AUXEFFECT_REVERBHI:
                    AXFXReverbHiShutdown(&mAUXAEffect.mReverbHi);
                    break;
                case FMOD_AUXEFFECT_REVERBHI_DPL2:
                    AXFXReverbHiShutdownDpl2(&mAUXAEffect.mReverbDPL2);
                    break;
                default:
                    return FMOD_ERR_INVALID_PARAM;
            }
        }
    } else if (instance == 1) {
        AXRegisterAuxBCallback(0, 0);

        if (mAUXBEffect.mActive) {
            mAUXBEffect.mActive = false;

            switch (mAUXBEffect.mType) {
                case FMOD_AUXEFFECT_REVERBSTD:
                    AXFXReverbStdShutdown(&mAUXBEffect.mReverbStd);
                    break;
                case FMOD_AUXEFFECT_REVERBHI:
                    AXFXReverbHiShutdown(&mAUXBEffect.mReverbHi);
                    break;
                case FMOD_AUXEFFECT_REVERBHI_DPL2:
                    AXFXReverbHiShutdownDpl2(&mAUXBEffect.mReverbDPL2);
                    break;
                default:
                    return FMOD_ERR_INVALID_PARAM;
            }
        }
    } else if (instance == 2) {
        AXRegisterAuxCCallback(0, 0);

        if (mAUXCEffect.mActive) {
            mAUXCEffect.mActive = false;

            switch (mAUXCEffect.mType) {
                case FMOD_AUXEFFECT_REVERBSTD:
                    AXFXReverbStdShutdown(&mAUXCEffect.mReverbStd);
                    break;
                case FMOD_AUXEFFECT_REVERBHI:
                    AXFXReverbHiShutdown(&mAUXCEffect.mReverbHi);
                    break;
                case FMOD_AUXEFFECT_REVERBHI_DPL2:
                    AXFXReverbHiShutdownDpl2(&mAUXCEffect.mReverbDPL2);
                    break;
                default:
                    return FMOD_ERR_INVALID_PARAM;
            }
        }
    }

    return FMOD_OK;
}

#define FMOD_MIN(_x, _max) ((_x) > (_max) ? (_max) : (_x))
#define FMOD_MAX(_x, _min) ((_x) < (_min) ? (_min) : (_x))

FMOD_RESULT OutputRevolution::setReverbProperties(const FMOD_REVERB_PROPERTIES *prop) {
    FMOD_RESULT result;
    float time = 0, predelay = 0, damping = 0, coloration = 0, crosstalk = 0, mix = 0;

    if (prop->Instance > 2) {
        return FMOD_ERR_INVALID_PARAM;
    }
    if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_PROLOGIC && prop->Instance > 1) {
        return FMOD_ERR_INVALID_PARAM;
    }

    time = prop->DecayTime / 2.0f;
    predelay = prop->ReverbDelay;
    damping = prop->ModulationDepth;
    coloration = (float)prop->Reflections;
    coloration += 10000.0f;
    coloration /= 11000.0f;
    crosstalk = prop->EnvDiffusion;
    mix = (float)prop->Room;
    mix += 10000.0f;
    mix /= 10000.0f;

    time = FMOD_MIN(time, 10.0f);
    time = FMOD_MAX(time, 0.01f);
    predelay = FMOD_MIN(predelay, 0.1f);
    predelay = FMOD_MAX(predelay, 0.0f);
    coloration = FMOD_MIN(coloration, 1.0f);
    coloration = FMOD_MAX(coloration, 0.0f);
    crosstalk = FMOD_MIN(crosstalk, 1.0f);
    crosstalk = FMOD_MAX(crosstalk, 0.0f);
    mix = FMOD_MIN(mix, 1.0f);
    mix = FMOD_MAX(mix, 0.0f);

    if (prop->Instance == 1) {
        mReverb[1].mDecayTime = prop->DecayTime;
        mReverb[1].mReverbDelay = prop->ReverbDelay;
        mReverb[1].mModulationDepth = prop->ModulationDepth;
        mReverb[1].mReflections = prop->Reflections;
        mReverb[1].mEnvDiffusion = prop->EnvDiffusion;
        mReverb[1].mRoom = prop->Room;
    } else if (prop->Instance == 2) {
        mReverb[2].mDecayTime = prop->DecayTime;
        mReverb[2].mReverbDelay = prop->ReverbDelay;
        mReverb[2].mModulationDepth = prop->ModulationDepth;
        mReverb[2].mReflections = prop->Reflections;
        mReverb[2].mEnvDiffusion = prop->EnvDiffusion;
        mReverb[2].mRoom = prop->Room;
    } else {
        mReverb[0].mDecayTime = prop->DecayTime;
        mReverb[0].mReverbDelay = prop->ReverbDelay;
        mReverb[0].mModulationDepth = prop->ModulationDepth;
        mReverb[0].mReflections = prop->Reflections;
        mReverb[0].mEnvDiffusion = prop->EnvDiffusion;
        mReverb[0].mRoom = prop->Room;
    }

    if (prop->Flags & FMOD_REVERB_FLAGS_HIGHQUALITYDPL2REVERB) {
        AXFX_REVERBHI_DPL2 reverb;
        int instance = prop->Instance;

        if (mSystem->mSpeakerMode != FMOD_SPEAKERMODE_PROLOGIC) {
            return FMOD_ERR_INVALID_PARAM;
        }

        result = shutdownEffect(instance);
        if (result != FMOD_OK) {
            return result;
        }

        if (prop->Room == -10000) {
            return FMOD_OK;
        }

        reverb.time = time;
        reverb.preDelay = predelay;
        reverb.damping = damping;
        reverb.coloration = coloration;
        reverb.crosstalk = crosstalk;
        reverb.mix = mix;

        if (prop->Instance == 1) {
            mAUXBEffect.mType = FMOD_AUXEFFECT_REVERBHI_DPL2;
            mAUXBEffect.mReverbDPL2 = reverb;
            if (!AXFXReverbHiInitDpl2(&mAUXBEffect.mReverbDPL2)) {
                return FMOD_ERR_INVALID_PARAM;
            }
            AXRegisterAuxBCallback(AXFXReverbHiCallbackDpl2, &mAUXBEffect.mReverbDPL2);
            mAUXBEffect.mActive = true;
        } else {
            mAUXAEffect.mType = FMOD_AUXEFFECT_REVERBHI_DPL2;
            mAUXAEffect.mReverbDPL2 = reverb;
            if (!AXFXReverbHiInitDpl2(&mAUXAEffect.mReverbDPL2)) {
                return FMOD_ERR_INVALID_PARAM;
            }
            AXRegisterAuxACallback(AXFXReverbHiCallbackDpl2, &mAUXAEffect.mReverbDPL2);
            mAUXAEffect.mActive = true;
        }
    } else if (prop->Flags & FMOD_REVERB_FLAGS_HIGHQUALITYREVERB) {
        AXFX_REVERBHI reverb;

        result = shutdownEffect(prop->Instance);
        if (result != FMOD_OK) {
            return result;
        }

        if (prop->Room == -10000) {
            return FMOD_OK;
        }

        reverb.time = time;
        reverb.preDelay = predelay;
        reverb.damping = damping;
        reverb.coloration = coloration;
        reverb.crosstalk = crosstalk;
        reverb.mix = mix;

        if (prop->Instance == 1) {
            mAUXBEffect.mType = FMOD_AUXEFFECT_REVERBHI;
            mAUXBEffect.mReverbHi = reverb;
            if (!AXFXReverbHiInit(&mAUXBEffect.mReverbHi)) {
                return FMOD_ERR_INVALID_PARAM;
            }
            AXRegisterAuxBCallback(AXFXReverbHiCallback, &mAUXBEffect.mReverbHi);
            mAUXBEffect.mActive = true;
        } else if (prop->Instance == 2) {
            mAUXCEffect.mType = FMOD_AUXEFFECT_REVERBHI;
            mAUXCEffect.mReverbHi = reverb;
            if (!AXFXReverbHiInit(&mAUXCEffect.mReverbHi)) {
                return FMOD_ERR_INVALID_PARAM;
            }
            AXRegisterAuxCCallback(AXFXReverbHiCallback, &mAUXCEffect.mReverbHi);
            mAUXCEffect.mActive = true;
        } else {
            mAUXAEffect.mType = FMOD_AUXEFFECT_REVERBHI;
            mAUXAEffect.mReverbHi = reverb;
            if (!AXFXReverbHiInit(&mAUXAEffect.mReverbHi)) {
                return FMOD_ERR_INVALID_PARAM;
            }
            AXRegisterAuxACallback(AXFXReverbHiCallback, &mAUXAEffect.mReverbHi);
            mAUXAEffect.mActive = true;
        }
    } else {
        AXFX_REVERBSTD reverb;

        result = shutdownEffect(prop->Instance);
        if (result != FMOD_OK) {
            return result;
        }

        if (prop->Room == -10000) {
            return FMOD_OK;
        }

        reverb.time = time;
        reverb.preDelay = predelay;
        reverb.damping = damping;
        reverb.coloration = coloration;
        reverb.mix = mix;

        if (prop->Instance == 1) {
            mAUXBEffect.mType = FMOD_AUXEFFECT_REVERBSTD;
            mAUXBEffect.mReverbStd = reverb;
            if (!AXFXReverbStdInit(&mAUXBEffect.mReverbStd)) {
                return FMOD_ERR_INVALID_PARAM;
            }
            AXRegisterAuxBCallback(AXFXReverbStdCallback, &mAUXBEffect.mReverbStd);
            mAUXBEffect.mActive = true;
        }
        if (prop->Instance == 2) {
            mAUXCEffect.mType = FMOD_AUXEFFECT_REVERBSTD;
            mAUXCEffect.mReverbStd = reverb;
            if (!AXFXReverbStdInit(&mAUXCEffect.mReverbStd)) {
                return FMOD_ERR_INVALID_PARAM;
            }
            AXRegisterAuxCCallback(AXFXReverbStdCallback, &mAUXCEffect.mReverbStd);
            mAUXCEffect.mActive = true;
        } else {
            mAUXAEffect.mType = FMOD_AUXEFFECT_REVERBSTD;
            mAUXAEffect.mReverbStd = reverb;
            if (!AXFXReverbStdInit(&mAUXAEffect.mReverbStd)) {
                return FMOD_ERR_INVALID_PARAM;
            }
            AXRegisterAuxACallback(AXFXReverbStdCallback, &mAUXAEffect.mReverbStd);
            mAUXAEffect.mActive = true;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::start() {
    FMOD_RESULT result;
    int rate, channels;
    FMOD_SOUND_FORMAT format;
    unsigned int bufferlength;
    int numbuffers;

    result = mSystem->getDSPBufferSize(&bufferlength, &numbuffers);
    if (result != FMOD_OK) {
        return result;
    }

    result = mSystem->getSoftwareFormat(&rate, &format, &channels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    SoundI::getBytesFromSamples(bufferlength * numbuffers, &mBufferLengthBytes, channels, FMOD_SOUND_FORMAT_PCM16);

    if (!mMixBuffer) {
        mMixBuffer = FMOD_Memory_Calloc(mBufferLengthBytes, 1626);
        if (!mMixBuffer) {
            return FMOD_ERR_MEMORY;
        }
    }

    mBufferLMemory = FMOD_Memory_Calloc(mBufferLengthBytes / channels, 1639);
    if (!mBufferLMemory) {
        return FMOD_ERR_MEMORY;
    }

    mVoiceLeft = AXAcquireVoice(AX_PRIORITY_NODROP, droppedVoiceLeftCallback, (unsigned long)this);
    if (!mVoiceLeft) {
        return FMOD_ERR_OUTPUT_INIT;
    }

    {
        bool enabled = OSDisableInterrupts();
        if (mVoiceLeft) {
            MIXInitChannel(mVoiceLeft, 0, 0, 0, 0, 0, 0, 127, 0);
        }
        OSRestoreInterrupts(enabled);
    }
    {
        bool enabled = OSDisableInterrupts();
        if (mVoiceLeft) {
            AXSetVoiceState(mVoiceLeft, AX_PB_STATE_STOP);
        }
        OSRestoreInterrupts(enabled);
    }

    mBufferL0 = OSCachedToPhysical(mBufferLMemory);

    if (channels > 1) {
        mBufferRMemory = FMOD_Memory_Calloc(mBufferLengthBytes / channels, 1670);
        if (!mBufferRMemory) {
            return FMOD_ERR_MEMORY;
        }

        mVoiceRight = AXAcquireVoice(AX_PRIORITY_NODROP, droppedVoiceRightCallback, (unsigned long)this);
        if (!mVoiceRight) {
            return FMOD_ERR_OUTPUT_INIT;
        }

        {
            bool enabled = OSDisableInterrupts();
            if (mVoiceRight) {
                MIXInitChannel(mVoiceRight, 0, 0, 0, 0, 0, 127, 127, 0);
            }
            OSRestoreInterrupts(enabled);
        }
        {
            bool enabled = OSDisableInterrupts();
            if (mVoiceRight) {
                AXSetVoiceState(mVoiceRight, AX_PB_STATE_STOP);
            }
            OSRestoreInterrupts(enabled);
        }

        mBufferR0 = OSCachedToPhysical(mBufferRMemory);
    }

    if (mVoiceLeft) {
        AXPBADDR addr;
        unsigned int startaddress = mBufferL0 >> 1;
        unsigned int endaddress = ((mBufferL0 + (mBufferLengthBytes / channels)) >> 1) - 1;

        addr.loopFlag = AXPBADDR_LOOP_ON;
        addr.format = AX_PB_FORMAT_PCM16;
        addr.loopAddressHi = startaddress >> 16;
        addr.loopAddressLo = startaddress & 0xffff;
        addr.endAddressHi = endaddress >> 16;
        addr.endAddressLo = endaddress & 0xffff;
        addr.currentAddressHi = startaddress >> 16;
        addr.currentAddressLo = startaddress & 0xffff;

        bool enabled = OSDisableInterrupts();
        if (mVoiceLeft) {
            AXSetVoiceAddr(mVoiceLeft, &addr);
            AXSetVoiceSrcType(mVoiceLeft, AX_SRC_TYPE_NONE);
        }
        OSRestoreInterrupts(enabled);

        mStartAddress = *(unsigned int *)&mVoiceLeft->pb.addr.currentAddressHi;
    }

    if (mVoiceRight) {
        AXPBADDR addr;
        unsigned int startaddress = mBufferR0 >> 1;
        unsigned int endaddress = ((mBufferR0 + (mBufferLengthBytes / channels)) >> 1) - 1;

        addr.loopFlag = AXPBADDR_LOOP_ON;
        addr.format = AX_PB_FORMAT_PCM16;
        addr.loopAddressHi = startaddress >> 16;
        addr.loopAddressLo = startaddress & 0xffff;
        addr.endAddressHi = endaddress >> 16;
        addr.endAddressLo = endaddress & 0xffff;
        addr.currentAddressHi = startaddress >> 16;
        addr.currentAddressLo = startaddress & 0xffff;

        bool enabled = OSDisableInterrupts();
        if (mVoiceRight) {
            AXSetVoiceAddr(mVoiceRight, &addr);
            AXSetVoiceSrcType(mVoiceRight, AX_SRC_TYPE_NONE);
        }
        OSRestoreInterrupts(enabled);
    }

    {
        bool enabled = OSDisableInterrupts();
        if (mVoiceLeft) {
            AXSetVoiceState(mVoiceLeft, AX_PB_STATE_RUN);
        }
        OSRestoreInterrupts(enabled);
    }
    {
        bool enabled = OSDisableInterrupts();
        if (mVoiceRight) {
            AXSetVoiceState(mVoiceRight, AX_PB_STATE_RUN);
        }
        OSRestoreInterrupts(enabled);
    }

    return OutputPolled::start();
}

FMOD_RESULT OutputRevolution::stop() {
    FMOD_RESULT result;

    result = OutputPolled::stop();
    if (result != FMOD_OK) {
        return result;
    }

    {
        bool enabled = OSDisableInterrupts();
        if (mVoiceLeft) {
            AXSetVoiceState(mVoiceLeft, AX_PB_STATE_STOP);
        }
        OSRestoreInterrupts(enabled);
    }
    {
        bool enabled = OSDisableInterrupts();
        if (mVoiceRight) {
            AXSetVoiceState(mVoiceRight, AX_PB_STATE_STOP);
        }
        OSRestoreInterrupts(enabled);
    }
    {
        bool enabled = OSDisableInterrupts();
        if (mVoiceLeft) {
            MIXReleaseChannel(mVoiceLeft);
            AXFreeVoice(mVoiceLeft);
            mVoiceLeft = 0;
        }
        OSRestoreInterrupts(enabled);
    }
    {
        bool enabled = OSDisableInterrupts();
        if (mVoiceRight) {
            MIXReleaseChannel(mVoiceRight);
            AXFreeVoice(mVoiceRight);
            mVoiceRight = 0;
        }
        OSRestoreInterrupts(enabled);
    }

    if (mMixBuffer) {
        FMOD_Memory_Free(mMixBuffer, 1814);
        mMixBuffer = 0;
    }

    if (mBufferLMemory) {
        FMOD_Memory_Free(mBufferLMemory, 1820);
        mBufferLMemory = 0;
    }

    if (mBufferRMemory) {
        FMOD_Memory_Free(mBufferRMemory, 1826);
        mBufferRMemory = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::getPosition(unsigned int *pcm) {
    if (mVoiceLeft) {
        unsigned int position = *(unsigned int *)&mVoiceLeft->pb.addr.currentAddressHi;

        position -= mStartAddress;

        SoundI::getSamplesFromBytes(position, pcm, 1, FMOD_SOUND_FORMAT_PCM16);
    }

    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::lock(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2) {
    char *buffer = (char *)mMixBuffer;
    unsigned int bufferlength = mBufferLengthBytes;

    mLockOffset = offset;

    if (!buffer) {
        *ptr1 = 0;
        *ptr2 = 0;
        *len1 = 0;
        *len2 = 0;
        return FMOD_ERR_INVALID_PARAM;
    }

    if (length > bufferlength) {
        length = bufferlength;
    }

    if (offset >= bufferlength) {
        *ptr1 = 0;
        *ptr2 = 0;
        *len1 = 0;
        *len2 = 0;
        return FMOD_ERR_INVALID_PARAM;
    }

    if (offset + length <= bufferlength) {
        *ptr1 = buffer + offset;
        *len1 = length;
        *ptr2 = 0;
        *len2 = 0;
    } else {
        *ptr1 = buffer + offset;
        *len1 = bufferlength - offset;
        *ptr2 = buffer;
        *len2 = length - (bufferlength - offset);
    }

    return FMOD_OK;
}

// Does not match the original code yet.
FMOD_RESULT OutputRevolution::unlock(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2) {
    int channels;

    mSystem->getSoftwareFormat(0, 0, &channels, 0, 0, 0);

    if (channels == 1) {
        void *dest = (char *)mBufferLMemory + mLockOffset;

        memcpy(dest, ptr1, len1);
        DCFlushRange(dest, len1);
    } else {
        unsigned int count;
        unsigned short *src = (unsigned short *)ptr1;
        unsigned short *destleft = (unsigned short *)((char *)mBufferLMemory + (mLockOffset >> 1));
        unsigned short *destright = (unsigned short *)((char *)mBufferRMemory + (mLockOffset >> 1));

        for (count = 0; count < len1 >> 2; count++) {
            destleft[count] = src[0];
            destright[count] = src[1];
            src += 2;
        }

        DCFlushRange(destleft, len1 >> 1);
        DCFlushRange(destright, len1 >> 1);
    }

    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::getNumDriversCallback(FMOD_OUTPUT_STATE *output, int *numdrivers) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->getNumDrivers(numdrivers);
}

FMOD_RESULT OutputRevolution::getDriverNameCallback(FMOD_OUTPUT_STATE *output, int id, char *name, int namelen) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->getDriverName(id, name, namelen);
}

FMOD_RESULT OutputRevolution::initCallback(FMOD_OUTPUT_STATE *output, int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->init(selecteddriver, flags, outputrate, outputchannels, outputformat, dspbufferlength, dspnumbuffers, extradriverdata);
}

FMOD_RESULT OutputRevolution::closeCallback(FMOD_OUTPUT_STATE *output) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->close();
}

FMOD_RESULT OutputRevolution::startCallback(FMOD_OUTPUT_STATE *output) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->start();
}

FMOD_RESULT OutputRevolution::stopCallback(FMOD_OUTPUT_STATE *output) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->stop();
}

FMOD_RESULT OutputRevolution::updateCallback(FMOD_OUTPUT_STATE *output) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->update();
}

FMOD_RESULT OutputRevolution::createSampleCallback(FMOD_OUTPUT_STATE *output, FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->createSample(mode, waveformat, sample);
}

FMOD_RESULT OutputRevolution::getHandleCallback(FMOD_OUTPUT_STATE *output, void **handle) {
    return FMOD_ERR_UNIMPLEMENTED;
}

FMOD_RESULT OutputRevolution::setReverbPropertiesCallback(FMOD_OUTPUT_STATE *output, const FMOD_REVERB_PROPERTIES *prop) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->setReverbProperties(prop);
}

FMOD_RESULT OutputRevolution::getSoundRAMCallback(FMOD_OUTPUT_STATE *output, int *currentalloced, int *maxalloced, int *total) {
    return FMOD_OK;
}

FMOD_RESULT OutputRevolution::getPositionCallback(FMOD_OUTPUT_STATE *output, unsigned int *pcm) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->getPosition(pcm);
}

FMOD_RESULT OutputRevolution::lockCallback(FMOD_OUTPUT_STATE *output, unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->lock(offset, length, ptr1, ptr2, len1, len2);
}

FMOD_RESULT OutputRevolution::unlockCallback(FMOD_OUTPUT_STATE *output, void *ptr1, void *ptr2, unsigned int len1, unsigned int len2) {
    OutputRevolution *revolution = (OutputRevolution *)output;

    return revolution->unlock(ptr1, ptr2, len1, len2);
}

}  // namespace FMOD

void FMOD_Wii_Controller_SpeakerOnCallback(long chan, long result) {
    if (result == WPAD_ERR_NONE) {
        WPADControlSpeaker(chan, WPAD_SPEAKER_PLAY, FMOD::OutputRevolution::controllerSpeakerCallback);
    }
}

extern "C" FMOD_RESULT FMOD_Wii_Controller_Command(int chan, int command) {
    long result = WPAD_ERR_NONE;

    switch (command) {
        case 0:
            result = WPADControlSpeaker(chan, WPAD_SPEAKER_ON, FMOD_Wii_Controller_SpeakerOnCallback);
            break;
        case 1:
            result = WPADControlSpeaker(chan, WPAD_SPEAKER_OFF, FMOD::OutputRevolution::controllerSpeakerOffCallback);
            break;
        case 2:
            result = WPADControlSpeaker(chan, WPAD_SPEAKER_MUTE, FMOD::OutputRevolution::controllerSpeakerMuteCallback);
            break;
        case 3:
            result = WPADControlSpeaker(chan, WPAD_SPEAKER_UNMUTE, FMOD::OutputRevolution::controllerSpeakerUnmuteCallback);
            break;
    }

    if (result != WPAD_ERR_NONE) {
        return FMOD_OK; /* an error is only reported in the logging version */
    }

    return FMOD_OK;
}
