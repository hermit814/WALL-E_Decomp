#pragma legacy_struct_alignment on

#include "fmod_channel_revolution.h"
#include "fmod_channelgroupi.h"
#include "fmod_channeli.h"
#include "fmod_codeci.h"
#include "fmod_os.h"
#include "fmod_output_revolution.h"
#include "fmod_sample_revolution.h"
#include "fmod_soundgroupi.h"
#include "fmod_systemi.h"
#include "revolution_ax.h"
#include "revolution_os.h"

#define FMOD_FILE "fmod_channel_revolution.cpp"

namespace FMOD {

#define FMOD_REVERB_CHANNELFLAGS_INSTANCE0 0x8
#define FMOD_REVERB_CHANNELFLAGS_INSTANCE1 0x10
#define FMOD_REVERB_CHANNELFLAGS_INSTANCE2 0x20

/* volume (0 to 255) to attenuation in 0.1 dB */
int FMOD_OutputGC_DbTable[256] = {
    -960, -481, -421, -385, -360, -341, -325, -312, -300, -290, -281, -273, -265, -258, -252, -246,
    -240, -235, -230, -225, -221, -216, -212, -208, -205, -201, -198, -195, -191, -188, -185, -183,
    -180, -177, -175, -172, -170, -167, -165, -163, -160, -158, -156, -154, -152, -150, -148, -146,
    -145, -143, -141, -139, -138, -136, -134, -133, -131, -130, -128, -127, -125, -124, -122, -121,
    -120, -118, -117, -116, -114, -113, -112, -111, -109, -108, -107, -106, -105, -104, -102, -101,
    -100, -99, -98, -97, -96, -95, -94, -93, -92, -91, -90, -89, -88, -87, -86, -85,
    -84, -83, -83, -82, -81, -80, -79, -78, -77, -77, -76, -75, -74, -73, -73, -72,
    -71, -70, -69, -69, -68, -67, -66, -66, -65, -64, -64, -63, -62, -61, -61, -60,
    -59, -59, -58, -57, -57, -56, -55, -55, -54, -53, -53, -52, -52, -51, -50, -50,
    -49, -49, -48, -47, -47, -46, -46, -45, -44, -44, -43, -43, -42, -42, -41, -41,
    -40, -39, -39, -38, -38, -37, -37, -36, -36, -35, -35, -34, -34, -33, -33, -32,
    -32, -31, -31, -30, -30, -29, -29, -28, -28, -27, -27, -26, -26, -26, -25, -25,
    -24, -24, -23, -23, -22, -22, -21, -21, -21, -20, -20, -19, -19, -18, -18, -18,
    -17, -17, -16, -16, -16, -15, -15, -14, -14, -14, -13, -13, -12, -12, -12, -11,
    -11, -10, -10, -10, -9, -9, -8, -8, -8, -7, -7, -7, -6, -6, -5, -5,
    -5, -4, -4, -4, -3, -3, -3, -2, -2, -2, -1, -1, -1, 0, 0, 0,
};

struct GCADPCMINFO {
    AXPBADPCM adpcm;         // 0x0
    AXPBADPCMLOOP loop;      // 0x28
};

/* nibble address of a sample: every 16 nibble frame starts with a 2 nibble header and holds 14 samples */
#define ADPCM_SAMPLETONIBBLE(_sample) (((_sample) % 14) + (((_sample) / 14) * 16) + 2)

ChannelRevolution::ChannelRevolution() {
    mVoice = 0;
    unkac = false;
    mStart = false;
    mSetPosition = false;
    mReverbRoom[0] = 0;
    mReverbRoom[1] = 0;
    mReverbRoom[2] = 0;
    mLowPassFilter = -1;
}

FMOD_RESULT ChannelRevolution::init(int index, SystemI *system, Output *output, DSPI *dspmixtarget) {
    FMOD_RESULT result;

    result = ChannelReal::init(index, system, output, dspmixtarget);
    if (result != FMOD_OK) {
        return result;
    }

    mOutputRevolution = (OutputRevolution *)output;
    unkac = false;
    mControllerSpeaker = 0;
    mLastControllerSpeaker = 0;
    mLastVolumeDB = 0;
    mLastPan = 0;
    mLastFbPan = 0;
    mLastFrequency = 0;
    mLastPaused = false;

    mVoice = AXAcquireVoice(15, droppedVoiceCallback, (unsigned long)this);
    if (!mVoice) {
        OSPanic(FMOD_FILE, 127, "Couldn't aquire voice\n");
    }

    MIXInitChannel(mVoice, 0, 0, 0, 0, 0, 64, 127, 0);
    MIXRmtSetVolumes(mVoice, -960, -960, -960, -960, -960, -960, -960, -960, -960);

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::alloc() {
    FMOD_RESULT result;
    SampleRevolution *sample = (SampleRevolution *)mSound;
    unsigned int lengthbytes;
    int start;
    unsigned int loop, end;
    unsigned int loopstart, loopend;
    unsigned int ratio;
    AXPBADDR addr;
    AXPBSRC src;

    mControllerSpeaker = 0;
    mLastControllerSpeaker = 0;
    mLastVolumeDB = 0;
    mLastPan = 0;
    mLastFbPan = 0;
    mLastFrequency = 0;
    mLastPaused = false;

    if (!sample) {
        return FMOD_ERR_INVALID_PARAM;
    }

    sample->mChannel = this;

    result = SoundI::getBytesFromSamples(sample->mLength, &lengthbytes, sample->mChannels, sample->mFormat);
    if (result != FMOD_OK) {
        return result;
    }

    lengthbytes = OSRoundUp32B(lengthbytes);

    loopstart = sample->mLoopStart;
    loopend = loopstart + sample->mLoopLength;
    if (sample->mFormat == FMOD_SOUND_FORMAT_PCM16) {
        loopstart <<= 1;
        loopend <<= 1;
    }

    start = OSCachedToPhysical(sample->mBuffer);

    if (sample->mFormat == FMOD_SOUND_FORMAT_GCADPCM) {
        start <<= 1;

        loopend = ADPCM_SAMPLETONIBBLE(loopend - 1);
        loopstart = ADPCM_SAMPLETONIBBLE(loopstart);
        end = start + loopend;

        if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
            loop = start + loopstart;
        } else {
            loop = (mOutputRevolution->mSilencePhysical << 1) + 2;
        }

        start += 2;
    } else if (sample->mFormat == FMOD_SOUND_FORMAT_PCM16) {
        start >>= 1;
        end = start + (loopend >> 1) - 1;

        if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
            loop = start + (loopstart >> 1);
        } else {
            loop = mOutputRevolution->mSilencePhysical >> 1;
        }
    } else if (sample->mFormat == FMOD_SOUND_FORMAT_PCM8) {
        end = start + loopend - 1;

        if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
            loop = start + loopstart;
        } else {
            loop = mOutputRevolution->mSilencePhysical;
        }
    }

    if (sample->mFormat == FMOD_SOUND_FORMAT_GCADPCM) {
        addr.format = AX_PB_FORMAT_ADPCM;
    } else if (sample->mFormat & FMOD_SOUND_FORMAT_PCM16) {
        addr.format = AX_PB_FORMAT_PCM16;

        bool enabled = OSDisableInterrupts();
        AXVPB *voice = mVoice;
        if (voice) {
            voice->pb.adpcm.gain = 0x0800;
            voice->sync |= AX_SYNC_USER_ADPCM;
        }
        OSRestoreInterrupts(enabled);
    } else if (sample->mFormat == FMOD_SOUND_FORMAT_PCM8) {
        addr.format = AX_PB_FORMAT_PCM8;

        bool enabled = OSDisableInterrupts();
        AXVPB *voice = mVoice;
        if (voice) {
            voice->pb.adpcm.gain = 0x0100;
            voice->sync |= AX_SYNC_USER_ADPCM;
        }
        OSRestoreInterrupts(enabled);
    }

    addr.currentAddressHi = start >> 16;
    addr.currentAddressLo = start;

    if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
        addr.loopFlag = AXPBADDR_LOOP_ON;
    } else {
        addr.loopFlag = AXPBADDR_LOOP_OFF;
    }

    addr.loopAddressHi = loop >> 16;
    addr.loopAddressLo = loop;
    addr.endAddressHi = end >> 16;
    addr.endAddressLo = end;

    {
        bool enabled = OSDisableInterrupts();
        if (mVoice) {
            AXSetVoiceAddr(mVoice, &addr);
        }
        OSRestoreInterrupts(enabled);
    }

    ratio = (unsigned int)(65536.0f * (sample->mDefaultFrequency / 32000.0f));
    src.ratioHi = ratio >> 16;
    src.ratioLo = ratio;
    src.currentAddressFrac = 0;
    src.last_samples[0] = 0;
    src.last_samples[1] = 0;
    src.last_samples[2] = 0;
    src.last_samples[3] = 0;

    {
        bool enabled = OSDisableInterrupts();
        if (mVoice) {
            AXSetVoiceSrcType(mVoice, AX_SRC_TYPE_LINEAR);
            AXSetVoiceSrc(mVoice, &src);
        }
        OSRestoreInterrupts(enabled);
    }

    if (sample->mFormat == FMOD_SOUND_FORMAT_GCADPCM) {
        GCADPCMINFO **infotable;
        GCADPCMINFO *info;
        AXPBADPCM adpcm;
        AXPBADPCMLOOP adpcmloop;

        if (sample->mSubSoundParent) {
            infotable = (GCADPCMINFO **)sample->mSubSoundParent->mCodec->plugindata;
        } else {
            infotable = (GCADPCMINFO **)sample->mCodec->plugindata;
        }

        if (sample->mSubSoundParent && sample->mMode & FMOD_CREATESTREAM) {
            FMOD_CODEC_WAVEFORMAT waveformat;

            sample->mSubSoundParent->mCodec->mDescription.getwaveformat(sample->mSubSoundParent->mCodec, sample->mSubSoundParent->mSubSoundIndex, &waveformat);

            info = infotable[sample->mSubSoundParent->mSubSoundIndex] + (mSubChannelIndex % waveformat.channels);
        } else {
            info = infotable[sample->mSubSoundIndex] + mSubChannelIndex;
        }

        memcpy(&adpcm, &info->adpcm, sizeof(AXPBADPCM));
        memcpy(&adpcmloop, &info->loop, sizeof(AXPBADPCMLOOP));

        {
            bool enabled = OSDisableInterrupts();
            if (mVoice) {
                AXSetVoiceAdpcm(mVoice, &adpcm);
            }
            OSRestoreInterrupts(enabled);
        }

        if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
            bool enabled = OSDisableInterrupts();
            if (mVoice) {
                AXSetVoiceAdpcmLoop(mVoice, &adpcmloop);
            }
            OSRestoreInterrupts(enabled);
        }
    }

    {
        bool enabled = OSDisableInterrupts();
        if (mVoice) {
            if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
                AXSetVoiceType(mVoice, AX_PB_TYPE_STREAM);
            } else {
                AXSetVoiceType(mVoice, AX_PB_TYPE_NORMAL);
            }

            mStartAddress = *(unsigned int *)&mVoice->pb.addr.currentAddressHi;
        }
        OSRestoreInterrupts(enabled);
    }

    MIXResetControls(mVoice);

    setLowPassFilter(-1);

    AXSetVoiceRmtOn(mVoice, 0);
    MIXSetInput(mVoice, FMOD_OutputGC_DbTable[0]);
    MIXSetAuxA(mVoice, 0);
    MIXSetAuxB(mVoice, 0);
    MIXSetAuxC(mVoice, 0);

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::close() {
    MIXReleaseChannel(mVoice);
    AXFreeVoice(mVoice);
    mVoice = 0;

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setControllerSpeaker(unsigned int controllerspeaker) {
    mControllerSpeaker = controllerspeaker;

    if (mControllerSpeaker) {
        int volume0, volume1, volume2, volume3;

        MIXSetFader(mVoice, FMOD_OutputGC_DbTable[0]);
        AXSetVoiceRmtOn(mVoice, 1);

        if (OutputRevolution::mControllerSpeakerMuteIfNoSound) {
            if (mControllerSpeaker & 0x1 && !(mLastControllerSpeaker & 0x1)) {
                mOutputRevolution->mNumControllerSpeakers[0]++;
                if (mOutputRevolution->mNumControllerSpeakers[0] - 1 == 0) {
                    FMOD_Wii_Controller_Command(0, WPAD_SPEAKER_UNMUTE);
                }
            }
            if (mControllerSpeaker & 0x2 && !(mLastControllerSpeaker & 0x2)) {
                mOutputRevolution->mNumControllerSpeakers[1]++;
                if (mOutputRevolution->mNumControllerSpeakers[1] - 1 == 0) {
                    FMOD_Wii_Controller_Command(1, WPAD_SPEAKER_UNMUTE);
                }
            }
            if (mControllerSpeaker & 0x4 && !(mLastControllerSpeaker & 0x4)) {
                mOutputRevolution->mNumControllerSpeakers[2]++;
                if (mOutputRevolution->mNumControllerSpeakers[2] - 1 == 0) {
                    FMOD_Wii_Controller_Command(2, WPAD_SPEAKER_UNMUTE);
                }
            }
            if (mControllerSpeaker & 0x8 && !(mLastControllerSpeaker & 0x8)) {
                mOutputRevolution->mNumControllerSpeakers[3]++;
                if (mOutputRevolution->mNumControllerSpeakers[3] - 1 == 0) {
                    FMOD_Wii_Controller_Command(3, WPAD_SPEAKER_UNMUTE);
                }
            }

            if (mLastControllerSpeaker & 0x1 && !(mControllerSpeaker & 0x1)) {
                mOutputRevolution->mNumControllerSpeakers[0]--;
                if (mOutputRevolution->mNumControllerSpeakers[0] <= 0) {
                    mOutputRevolution->mNumControllerSpeakers[0] = 0;
                    FMOD_Wii_Controller_Command(0, WPAD_SPEAKER_MUTE);
                }
            }
            if (mLastControllerSpeaker & 0x2 && !(mControllerSpeaker & 0x2)) {
                mOutputRevolution->mNumControllerSpeakers[1]--;
                if (mOutputRevolution->mNumControllerSpeakers[1] <= 0) {
                    mOutputRevolution->mNumControllerSpeakers[1] = 0;
                    FMOD_Wii_Controller_Command(1, WPAD_SPEAKER_MUTE);
                }
            }
            if (mLastControllerSpeaker & 0x4 && !(mControllerSpeaker & 0x4)) {
                mOutputRevolution->mNumControllerSpeakers[2]--;
                if (mOutputRevolution->mNumControllerSpeakers[2] <= 0) {
                    mOutputRevolution->mNumControllerSpeakers[2] = 0;
                    FMOD_Wii_Controller_Command(2, WPAD_SPEAKER_MUTE);
                }
            }
            if (mLastControllerSpeaker & 0x8 && !(mControllerSpeaker & 0x8)) {
                mOutputRevolution->mNumControllerSpeakers[3]--;
                if (mOutputRevolution->mNumControllerSpeakers[3] <= 0) {
                    mOutputRevolution->mNumControllerSpeakers[3] = 0;
                    FMOD_Wii_Controller_Command(3, WPAD_SPEAKER_MUTE);
                }
            }
        }

        volume0 = FMOD_OutputGC_DbTable[0];
        volume1 = FMOD_OutputGC_DbTable[0];
        volume2 = FMOD_OutputGC_DbTable[0];
        volume3 = FMOD_OutputGC_DbTable[0];

        if (mControllerSpeaker & 0x1) {
            volume0 = mVolumeDB;
        }
        if (mControllerSpeaker & 0x2) {
            volume1 = mVolumeDB;
        }
        if (mControllerSpeaker & 0x4) {
            volume2 = mVolumeDB;
        }
        if (mControllerSpeaker & 0x8) {
            volume3 = mVolumeDB;
        }

        MIXRmtSetVolumes(mVoice, 0, volume0, volume1, volume2, volume3, FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0]);
    } else {
        MIXSetFader(mVoice, 0);
        AXSetVoiceRmtOn(mVoice, 0);
        MIXSetInput(mVoice, mVolumeDB);

        if (OutputRevolution::mControllerSpeakerMuteIfNoSound) {
            if (mLastControllerSpeaker & 0x1) {
                mOutputRevolution->mNumControllerSpeakers[0]--;
                if (mOutputRevolution->mNumControllerSpeakers[0] <= 0) {
                    mOutputRevolution->mNumControllerSpeakers[0] = 0;
                    FMOD_Wii_Controller_Command(0, WPAD_SPEAKER_MUTE);
                }
            }
            if (mLastControllerSpeaker & 0x2) {
                mOutputRevolution->mNumControllerSpeakers[1]--;
                if (mOutputRevolution->mNumControllerSpeakers[1] <= 0) {
                    mOutputRevolution->mNumControllerSpeakers[1] = 0;
                    FMOD_Wii_Controller_Command(1, WPAD_SPEAKER_MUTE);
                }
            }
            if (mLastControllerSpeaker & 0x4) {
                mOutputRevolution->mNumControllerSpeakers[2]--;
                if (mOutputRevolution->mNumControllerSpeakers[2] <= 0) {
                    mOutputRevolution->mNumControllerSpeakers[2] = 0;
                    FMOD_Wii_Controller_Command(2, WPAD_SPEAKER_MUTE);
                }
            }
            if (mLastControllerSpeaker & 0x8) {
                mOutputRevolution->mNumControllerSpeakers[3]--;
                if (mOutputRevolution->mNumControllerSpeakers[3] <= 0) {
                    mOutputRevolution->mNumControllerSpeakers[3] = 0;
                    FMOD_Wii_Controller_Command(3, WPAD_SPEAKER_MUTE);
                }
            }
        }
    }

    mLastControllerSpeaker = mControllerSpeaker;

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::start() {
    mStart = true;
    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::reallyStart() {
    if (!(mFlags & CHANNELREAL_FLAG_STOPPED) && !(mFlags & CHANNELREAL_FLAG_PAUSED)) {
        unsigned int currentaddress;

        bool enabled = OSDisableInterrupts();
        if (mVoice) {
            currentaddress = *(unsigned int *)&mVoice->pb.addr.currentAddressHi;

            if (mVoice->pb.addr.format == AX_PB_FORMAT_ADPCM) {
                currentaddress >>= 1;
            } else if (mVoice->pb.addr.format == AX_PB_FORMAT_PCM16) {
                currentaddress <<= 1;
            }
        }
        OSRestoreInterrupts(enabled);

        if (currentaddress < mOutputRevolution->mSilencePhysical || currentaddress > mOutputRevolution->mSilencePhysical + 256) {
            if (mControllerSpeaker) {
                int volume0, volume1, volume2, volume3;

                volume0 = FMOD_OutputGC_DbTable[0];
                volume1 = FMOD_OutputGC_DbTable[0];
                volume2 = FMOD_OutputGC_DbTable[0];
                volume3 = FMOD_OutputGC_DbTable[0];

                if (mControllerSpeaker & 0x1) {
                    volume0 = mVolumeDB;
                }
                if (mControllerSpeaker & 0x2) {
                    volume1 = mVolumeDB;
                }
                if (mControllerSpeaker & 0x4) {
                    volume2 = mVolumeDB;
                }
                if (mControllerSpeaker & 0x8) {
                    volume3 = mVolumeDB;
                }

                MIXRmtSetVolumes(mVoice, 0, volume0, volume1, volume2, volume3, FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0]);
            }

            MIXSetInput(mVoice, mVolumeDB);
            AXSetVoiceState(mVoice, AX_PB_STATE_RUN);
        }
    }

    mStart = false;

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::stop(bool keepsubchannel, bool useramp) {
    bool paused;

    getPaused(&paused);

    if (OutputRevolution::mControllerSpeakerMuteIfNoSound && !paused) {
        if (mControllerSpeaker & 0x1) {
            mOutputRevolution->mNumControllerSpeakers[0]--;
            if (mOutputRevolution->mNumControllerSpeakers[0] <= 0) {
                mOutputRevolution->mNumControllerSpeakers[0] = 0;
                FMOD_Wii_Controller_Command(0, WPAD_SPEAKER_MUTE);
            }
        }
        if (mControllerSpeaker & 0x2) {
            mOutputRevolution->mNumControllerSpeakers[1]--;
            if (mOutputRevolution->mNumControllerSpeakers[1] <= 0) {
                mOutputRevolution->mNumControllerSpeakers[1] = 0;
                FMOD_Wii_Controller_Command(1, WPAD_SPEAKER_MUTE);
            }
        }
        if (mControllerSpeaker & 0x4) {
            mOutputRevolution->mNumControllerSpeakers[2]--;
            if (mOutputRevolution->mNumControllerSpeakers[2] <= 0) {
                mOutputRevolution->mNumControllerSpeakers[2] = 0;
                FMOD_Wii_Controller_Command(2, WPAD_SPEAKER_MUTE);
            }
        }
        if (mControllerSpeaker & 0x8) {
            mOutputRevolution->mNumControllerSpeakers[3]--;
            if (mOutputRevolution->mNumControllerSpeakers[3] <= 0) {
                mOutputRevolution->mNumControllerSpeakers[3] = 0;
                FMOD_Wii_Controller_Command(3, WPAD_SPEAKER_MUTE);
            }
        }
    }

    if (!paused) {
        setLowPassFilter(-1);
        mControllerSpeaker = 0;
        mLastControllerSpeaker = 0;
    }

    mStart = false;

    AXSetVoiceState(mVoice, AX_PB_STATE_STOP);

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setVolume(float volume) {
    if (!mVoice) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mParent) {
        volume *= mParent->mOcclusionVolume3D;
        volume *= mParent->mChannelGroup->mRealDirectOcclusion;
        volume *= mParent->mVolume3D;
        volume *= mParent->mConeVolume3D;
        volume *= mParent->mChannelGroup->mRealVolume;
        volume *= mParent->mInputMix[mSubChannelIndex];
    }

    if (mSound && mSound->mSoundGroup) {
        volume *= mSound->mSoundGroup->mVolume;
    }

    if (volume > 1.0f) {
        volume = 1.0f;
    }

    mVolumeDB = FMOD_OutputGC_DbTable[(int)(255.0f * volume)];

    if (mVolumeDB != mLastVolumeDB) {
        if (mControllerSpeaker) {
            int volume0, volume1, volume2, volume3;

            volume0 = FMOD_OutputGC_DbTable[0];
            volume1 = FMOD_OutputGC_DbTable[0];
            volume2 = FMOD_OutputGC_DbTable[0];
            volume3 = FMOD_OutputGC_DbTable[0];

            if (mControllerSpeaker & 0x1) {
                volume0 = mVolumeDB;
            }
            if (mControllerSpeaker & 0x2) {
                volume1 = mVolumeDB;
            }
            if (mControllerSpeaker & 0x4) {
                volume2 = mVolumeDB;
            }
            if (mControllerSpeaker & 0x8) {
                volume3 = mVolumeDB;
            }

            MIXRmtSetVolumes(mVoice, 0, volume0, volume1, volume2, volume3, FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0], FMOD_OutputGC_DbTable[0]);
        }

        MIXSetInput(mVoice, mVolumeDB);
    }

    mLastVolumeDB = mVolumeDB;

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setFrequency(float frequency) {
    if (mVoice) {
        if (mParent) {
            frequency *= mParent->mPitch3D;
            frequency *= mParent->mChannelGroup->mRealPitch;
        }

        if (frequency != mLastFrequency) {
            float ratio = frequency / 32000.0f;

            if (ratio >= 4.0f) {
                ratio = 4.0f;
            }

            bool enabled = OSDisableInterrupts();
            if (mVoice) {
                AXSetVoiceSrcRatio(mVoice, ratio);
            }
            OSRestoreInterrupts(enabled);
        }

        mLastFrequency = frequency;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setPan(float pan, float fbpan) {
    if (mVoice) {
        if (pan != mLastPan) {
            float axpan = 63.5 * (1.0f + pan);

            MIXSetPan(mVoice, (int)(0.5f + axpan));
        }
        mLastPan = pan;

        if (fbpan != mLastFbPan && mSystem->mSpeakerMode == FMOD_SPEAKERMODE_PROLOGIC) {
            float axpan = 63.5 * (1.0f + fbpan);

            MIXSetSPan(mVoice, (int)(0.5f + axpan));
        }
        mLastFbPan = fbpan;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setPaused(bool paused) {
    if (mVoice) {
        ChannelReal::setPaused(paused);

        if (paused != mLastPaused) {
            if (paused) {
                stop(true, true);
            } else {
                start();
            }
        }

        mLastPaused = paused;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setPosition(unsigned int position, FMOD_TIMEUNIT postype) {
    unsigned int pcm = position;
    unsigned int address;

    if (mVoice->pb.addr.format == AX_PB_FORMAT_ADPCM) {
        unsigned int samples = (position / 16) * 14;

        if (position % 16) {
            position = samples + (position % 16) - 2;
        } else {
            position = samples;
        }
    }

    if (postype != FMOD_TIMEUNIT_PCM && postype != FMOD_TIMEUNIT_MS && postype != FMOD_TIMEUNIT_PCMBYTES) {
        return FMOD_ERR_FORMAT;
    }

    if (postype == FMOD_TIMEUNIT_PCM) {
        pcm = position;
    } else if (postype == FMOD_TIMEUNIT_PCMBYTES) {
        SoundI::getSamplesFromBytes(position, &pcm, mSound->mChannels, mSound->mFormat);
    } else if (postype == FMOD_TIMEUNIT_MS) {
        pcm = (unsigned int)(mSound->mDefaultFrequency * ((float)position / 1000.0f));
    }

    address = mStartAddress + pcm;
    if (address > *(unsigned int *)&mVoice->pb.addr.endAddressHi) {
        address = *(unsigned int *)&mVoice->pb.addr.endAddressHi;
    }

    mSetPosition = true;
    mNewAddress = address;

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::reallySetPosition() {
    bool enabled = OSDisableInterrupts();
    if (mVoice) {
        AXSetVoiceCurrentAddr(mVoice, mNewAddress);
    }
    OSRestoreInterrupts(enabled);

    mSetPosition = false;

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::getPosition(unsigned int *position, FMOD_TIMEUNIT postype) {
    AXVPB *voice;
    unsigned int currentaddress;
    unsigned int pcm = 0;
    bool isplaying;

    if (!position) {
        return FMOD_OK;
    }

    *position = 0;

    if (!mVoice || !mSound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (postype != FMOD_TIMEUNIT_MS && postype != FMOD_TIMEUNIT_PCM && postype != FMOD_TIMEUNIT_PCMBYTES) {
        return FMOD_ERR_FORMAT;
    }

    isPlaying(&isplaying);
    if (!isplaying || mFlags & CHANNELREAL_FLAG_FINISHED) {
        mSound->getLength(position, FMOD_TIMEUNIT_PCM);
        return FMOD_OK;
    }

    voice = mVoice;

    {
        bool enabled = OSDisableInterrupts();
        if (mVoice) {
            currentaddress = *(unsigned int *)&voice->pb.addr.currentAddressHi;
            pcm = currentaddress - mStartAddress;
        }
        OSRestoreInterrupts(enabled);
    }

    if (voice->pb.addr.format == AX_PB_FORMAT_ADPCM) {
        unsigned int samples = (pcm / 16) * 14;

        currentaddress >>= 1;
        if (pcm % 16) {
            pcm = samples + (pcm % 16) - 2;
        } else {
            pcm = samples;
        }
    } else if (voice->pb.addr.format == AX_PB_FORMAT_PCM16) {
        currentaddress <<= 1;
    }

    if (currentaddress >= mOutputRevolution->mSilencePhysical && currentaddress <= mOutputRevolution->mSilencePhysical + 256) {
        pcm = 0;
    }

    if (postype == FMOD_TIMEUNIT_PCM) {
        *position = pcm;
    } else if (postype == FMOD_TIMEUNIT_PCMBYTES) {
        SoundI::getBytesFromSamples(pcm, position, mSound->mChannels, mSound->mFormat);
    } else if (postype == FMOD_TIMEUNIT_MS) {
        *position = (unsigned int)((float)pcm / mSound->mDefaultFrequency * 1000.0f);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::isPlaying(bool *isplaying, bool includethreadlatency) {
    AXVPB *voice;

    if (mFlags & CHANNELREAL_FLAG_PLAYING || mFlags & CHANNELREAL_FLAG_PAUSED || mFlags & CHANNELREAL_FLAG_FINISHED || mStart) {
        if (isplaying) {
            *isplaying = true;
        }
        return FMOD_OK;
    }

    voice = mVoice;
    if (voice) {
        if (voice->pb.state == AX_PB_STATE_STOP) {
            *isplaying = false;
        } else {
            unsigned int currentaddress;

            bool enabled = OSDisableInterrupts();
            if (mVoice) {
                currentaddress = *(unsigned int *)&voice->pb.addr.currentAddressHi;
            }
            OSRestoreInterrupts(enabled);

            if (voice->pb.addr.format == AX_PB_FORMAT_ADPCM) {
                currentaddress >>= 1;
            } else if (voice->pb.addr.format == AX_PB_FORMAT_PCM16) {
                currentaddress <<= 1;
            }

            if (currentaddress >= mOutputRevolution->mSilencePhysical && currentaddress <= mOutputRevolution->mSilencePhysical + 256) {
                *isplaying = false;
            } else {
                *isplaying = true;
            }
        }
    } else {
        *isplaying = false;
    }

    if (!*isplaying) {
        if (mEndDelay) {
            mFlags |= CHANNELREAL_FLAG_FINISHED;
            *isplaying = true;
            return FMOD_OK;
        }

        mFlags &= ~CHANNELREAL_FLAG_PLAYING;
        mFlags &= ~CHANNELREAL_FLAG_ALLOCATED;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop) {
    int volume = prop->Room;

    volume += 10000;
    volume /= 39;

    if (volume < 0) {
        volume = 0;
    }
    if (volume > 255) {
        volume = 255;
    }

    if (prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE0) {
        MIXSetAuxA(mVoice, FMOD_OutputGC_DbTable[volume]);
        mReverbRoom[0] = prop->Room;
    }
    if (prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE1) {
        MIXSetAuxB(mVoice, FMOD_OutputGC_DbTable[volume]);
        mReverbRoom[1] = prop->Room;
    }
    if (prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE2) {
        if (OutputRevolution::mAUXBEffect.mType == FMOD_AUXEFFECT_REVERBHI_DPL2) {
            return FMOD_ERR_INVALID_PARAM;
        }

        MIXSetAuxC(mVoice, FMOD_OutputGC_DbTable[volume]);
        mReverbRoom[2] = prop->Room;
    }

    if (!(prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE0) && !(prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE1) && !(prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE2)) {
        MIXSetAuxA(mVoice, FMOD_OutputGC_DbTable[volume]);
        mReverbRoom[0] = prop->Room;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop) {
    if (!prop) {
        return FMOD_ERR_INVALID_PARAM;
    }

    memset(prop, 0, sizeof(FMOD_REVERB_CHANNELPROPERTIES));

    if (prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE0) {
        prop->Room = mReverbRoom[0];
    }
    if (prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE1) {
        prop->Room = mReverbRoom[1];
    }
    if (prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE2) {
        prop->Room = mReverbRoom[2];
    }

    if (!(prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE0) && !(prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE1) && !(prop->Flags & FMOD_REVERB_CHANNELFLAGS_INSTANCE2)) {
        prop->Room = mReverbRoom[0];
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setLowPassFilter(int cutoff) {
    AXPBLPF lpf;

    if (mLowPassFilter == cutoff) {
        return FMOD_OK;
    }

    if (cutoff <= 0) {
        lpf.on = 0;
        lpf.yn1 = 0;
        AXSetVoiceLpf(mVoice, &lpf);
        mLowPassFilter = -1;
    } else {
        lpf.on = 1;
        lpf.yn1 = 0;

        if (cutoff > 16000) {
            cutoff = 16000;
        }

        AXGetLpfCoefs(cutoff, &lpf.a0, &lpf.b0);

        if (mLowPassFilter < 0) {
            AXSetVoiceLpf(mVoice, &lpf);
        } else {
            AXSetVoiceLpfCoefs(mVoice, lpf.a0, lpf.b0);
        }

        mLowPassFilter = cutoff;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelRevolution::setMode(FMOD_MODE mode) {
    SampleRevolution *sample;
    FMOD_MODE oldmode = mMode;

    ChannelReal::setMode(mode);

    if ((oldmode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI)) || (!(oldmode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI)) && !(mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI)))) {
        return FMOD_OK;
    }

    sample = (SampleRevolution *)mSound;
    if (!sample) {
        return FMOD_ERR_INVALID_PARAM;
    }

    bool enabled = OSDisableInterrupts();
    if (mVoice) {
        AXPBADDR addr;
        int start;
        unsigned int loopstart;
        unsigned int loop = 0;

        addr = mVoice->pb.addr;

        start = OSCachedToPhysical(sample->mBuffer);
        loopstart = sample->mLoopStart;

        if (sample->mFormat == FMOD_SOUND_FORMAT_GCADPCM) {
            loopstart = ADPCM_SAMPLETONIBBLE(loopstart);

            if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
                loop = (start << 1) + loopstart;
            } else {
                loop = (mOutputRevolution->mSilencePhysical << 1) + 2;
            }
        } else if (sample->mFormat == FMOD_SOUND_FORMAT_PCM16) {
            if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
                loop = (start >> 1) + (loopstart >> 1);
            } else {
                loop = mOutputRevolution->mSilencePhysical >> 1;
            }
        } else if (sample->mFormat == FMOD_SOUND_FORMAT_PCM8) {
            if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
                loop = start + loopstart;
            } else {
                loop = mOutputRevolution->mSilencePhysical;
            }
        }

        if (mMode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI) && mLoopCount) {
            addr.loopFlag = AXPBADDR_LOOP_ON;
        } else {
            addr.loopFlag = AXPBADDR_LOOP_OFF;
        }

        addr.loopAddressHi = loop >> 16;
        addr.loopAddressLo = loop;

        AXSetVoiceAddr(mVoice, &addr);
    }
    OSRestoreInterrupts(enabled);

    return FMOD_OK;
}

void ChannelRevolution::droppedVoiceCallback(void *p) {
}

}  // namespace FMOD

extern "C" FMOD_RESULT FMOD_Channel_SetControllerSpeaker(FMOD_CHANNEL *channel, unsigned int controllerspeaker) {
    FMOD_RESULT result;
    FMOD::ChannelI *channeli;

    result = FMOD::ChannelI::validate((FMOD::Channel *)channel, &channeli);
    if (result != FMOD_OK) {
        return result;
    }

    if (!channeli->mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    result = channeli->setControllerSpeaker(controllerspeaker);

    return result;
}
