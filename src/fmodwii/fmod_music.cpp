#pragma legacy_struct_alignment on

#include "fmod_music.h"
#include "fmod_globals.h"
#include "fmod_memory.h"
#include "fmod_soundi.h"

namespace FMOD {

MusicSample gDummySample;
MusicVirtualChannel gDummyVirtualChannel;
MusicChannel gDummyChannel;
MusicInstrument gDummyInstrument;

unsigned char gSineTable[] = {
    0, 24, 49, 74, 97, 120, 141, 161, 180, 197, 212, 224, 235, 244, 250, 253,
    255, 253, 250, 244, 235, 224, 212, 197, 180, 161, 141, 120, 97, 74, 49, 24,
};

signed char gFineSineTable[256] = {
    0, 2, 3, 5, 6, 8, 9, 11, 12, 14, 16, 17, 19, 20, 22, 23,
    24, 26, 27, 29, 30, 32, 33, 34, 36, 37, 38, 39, 41, 42, 43, 44,
    45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 56, 57, 58, 59,
    59, 60, 60, 61, 61, 62, 62, 62, 63, 63, 63, 64, 64, 64, 64, 64,
    64, 64, 64, 64, 64, 64, 63, 63, 63, 62, 62, 62, 61, 61, 60, 60,
    59, 59, 58, 57, 56, 56, 55, 54, 53, 52, 51, 50, 49, 48, 47, 46,
    45, 44, 43, 42, 41, 39, 38, 37, 36, 34, 33, 32, 30, 29, 27, 26,
    24, 23, 22, 20, 19, 17, 16, 14, 12, 11, 9, 8, 6, 5, 3, 2,
    0, -2, -3, -5, -6, -8, -9, -11, -12, -14, -16, -17, -19, -20, -22, -23,
    -24, -26, -27, -29, -30, -32, -33, -34, -36, -37, -38, -39, -41, -42, -43, -44,
    -45, -46, -47, -48, -49, -50, -51, -52, -53, -54, -55, -56, -56, -57, -58, -59,
    -59, -60, -60, -61, -61, -62, -62, -62, -63, -63, -63, -64, -64, -64, -64, -64,
    -64, -64, -64, -64, -64, -64, -63, -63, -63, -62, -62, -62, -61, -61, -60, -60,
    -59, -59, -58, -57, -56, -56, -55, -54, -53, -52, -51, -50, -49, -48, -47, -46,
    -45, -44, -43, -42, -41, -39, -38, -37, -36, -34, -33, -32, -30, -29, -27, -26,
    -24, -23, -22, -20, -19, -17, -16, -14, -12, -11, -9, -8, -6, -5, -3, -2,
};

int gPeriodTable[] = {
    27392, 25856, 24384, 23040, 21696, 20480, 19328, 18240, 17216, 16256, 15360, 14496,
    13696, 12928, 12192, 11520, 10848, 10240, 9664, 9120, 8608, 8128, 7680, 7248,
    6848, 6464, 6096, 5760, 5424, 5120, 4832, 4560, 4304, 4064, 3840, 3624,
    3424, 3232, 3048, 2880, 2712, 2560, 2416, 2280, 2152, 2032, 1920, 1812,
    1712, 1616, 1524, 1440, 1356, 1280, 1208, 1140, 1076, 1016, 960, 906,
    856, 808, 762, 720, 678, 640, 604, 570, 538, 508, 480, 453,
    428, 404, 381, 360, 339, 320, 302, 285, 269, 254, 240, 226,
    214, 202, 190, 180, 170, 160, 151, 143, 135, 127, 120, 113,
    107, 101, 95, 90, 85, 80, 75, 71, 67, 63, 60, 56,
    53, 50, 47, 45, 42, 40, 37, 35, 33, 31, 30, 28,
    26, 25, 23, 22, 21, 20, 18, 17, 16, 15, 15, 14,
    0, 0,
};

int gITLogPeriodTable[] = {
    54784, 51712, 48768, 46080, 43392, 40960, 38656, 36480, 34432, 32512, 30720, 28992,
    27392, 25856, 24384, 23040, 21696, 20480, 19328, 18240, 17216, 16256, 15360, 14496,
    13696, 12928, 12192, 11520, 10848, 10240, 9664, 9120, 8608, 8128, 7680, 7248,
    6848, 6464, 6096, 5760, 5424, 5120, 4832, 4560, 4304, 4064, 3840, 3624,
    3424, 3232, 3048, 2880, 2712, 2560, 2416, 2280, 2152, 2032, 1920, 1812,
    1712, 1616, 1524, 1440, 1356, 1280, 1208, 1140, 1076, 1016, 960, 906,
    856, 808, 762, 720, 678, 640, 604, 570, 538, 508, 480, 453,
    428, 404, 381, 360, 339, 320, 302, 285, 269, 254, 240, 226,
    214, 202, 190, 180, 170, 160, 151, 143, 135, 127, 120, 113,
    107, 101, 95, 90, 85, 80, 75, 71, 67, 63, 60, 56,
    53, 50, 47, 45, 42, 40, 37, 35, 33, 31, 30, 28,
    26, 25, 23, 22, 21, 20, 18, 17, 16, 15, 15, 14,
};

FMOD_RESULT MusicSong::play() {
    FMOD_RESULT result;
    int count;

    result = stop();
    if (result != FMOD_OK) {
        return result;
    }

    mGlobalVolume = mDefaultGlobalVolume;
    mSpeed = mDefaultSpeed;
    mRow = 0;
    mOrder = 0;
    mNextOrder = 0;
    mNextRow = 0;
    mMixSamplesLeft = 0;
    mTick = 0;
    mPatternDelay = 0;
    mPatternDelayTick = 0;
    mPCMOffset = 0;
    mFinished = false;

    new (&mChannelGroup) ChannelGroupI();

    mChannelGroup.mDSPHead = mDSPHead;
    mChannelGroup.mDSPMixTarget = mDSPHead;
    mChannelGroup.mVolume = 1.0f;

    if (mVisited) {
        memset(mVisited, 0, mNumOrders * 256);
    }

    setBPM(mDefaultBPM);

    if (mNumChannels && mMusicChannel) {
        for (count = 0; count < mNumChannels; count++) {
            MusicChannel *cptr = mMusicChannel[count];

            memset(cptr, 0, sizeof(MusicChannel));

            cptr->mVirtualChannelHead.initNode();
            cptr->mChannelVolume = mDefaultVolume[count];
            cptr->mPan = mDefaultPan[count];
        }
    }

    if (mNumVirtualChannels) {
        for (count = 0; count < mNumVirtualChannels; count++) {
            MusicVirtualChannel *vcptr = &mVirtualChannel[count];

            memset(vcptr, 0, sizeof(MusicVirtualChannel));

            vcptr->mChannel.init();
            vcptr->mIndex = count;
            vcptr->mChannel.mIndex = count;
            vcptr->mSong = this;
        }
    }

    mPlaying = true;

    return FMOD_OK;
}

FMOD_RESULT MusicSong::spawnNewVirtualChannel(MusicChannel *channel, MusicSample *sample, MusicVirtualChannel **newvchannel) {
    MusicVirtualChannel *vcptr = 0;
    int count;

    for (count = 0; count < mNumVirtualChannels; count++) {
        MusicVirtualChannel *current = &mVirtualChannel[count];

        if (!current->mInUse) {
            current->mInUse = true;
            vcptr = current;
            break;
        }
    }

    if (!vcptr) {
        return FMOD_ERR_INTERNAL;
    }

    vcptr->addAfter(&channel->mVirtualChannelHead);

    vcptr->mBackground = false;
    vcptr->mEnvVolume.mTick = 0;
    vcptr->mEnvVolume.mPosition = 0;
    vcptr->mEnvVolume.mValue = 64;
    vcptr->mEnvVolume.mFraction = 64 << 16;
    vcptr->mEnvVolume.mDelta = 0;
    vcptr->mEnvVolume.mStopped = false;
    vcptr->mEnvPan.mTick = 0;
    vcptr->mEnvPan.mPosition = 0;
    vcptr->mEnvPan.mValue = 128;
    vcptr->mEnvPan.mFraction = 128 << 16;
    vcptr->mEnvPan.mDelta = 0;
    vcptr->mEnvPan.mStopped = false;
    vcptr->mEnvPitchTick = 0;
    vcptr->mEnvPitchPosition = 0;
    vcptr->mEnvPitchFraction = 0;
    vcptr->mEnvPitchValue = 0;
    vcptr->mEnvPitchDelta = 0;
    vcptr->mEnvPitchStopped = false;
    vcptr->mFadeOutVolume = 1024;

    if (newvchannel) {
        *newvchannel = vcptr;
    }

    return FMOD_OK;
}

FMOD_RESULT MusicVirtualChannel::cleanUp() {
    bool isplaying = false;

    mChannel.isPlaying(&isplaying);

    if (!isplaying) {
        if (mSong->mDSPChannel) {
            mSong->mDSPChannel[mChannel.mIndex]->remove();
        }

        mNoteControl = 0;
        removeNode();
        mInUse = false;
    }

    return FMOD_OK;
}

FMOD_RESULT MusicSong::setBPM(int bpm) {
    float hz;

    if (bpm < 1) {
        bpm = 1;
    }

    mBPM = bpm;

    hz = 2.0f * (float)bpm / 5.0f;
    hz *= mMasterSpeed;

    if (hz >= 0.01f) {
        mMixSamplesPerTick = (int)(waveformat->frequency / hz);
    }

    return FMOD_OK;
}

FMOD_RESULT MusicSong::stop() {
    mPlaying = false;
    mFinished = true;

    if (mMusicChannel) {
        int count;

        for (count = 0; count < mNumChannels; count++) {
            MusicChannel *cptr = mMusicChannel[count];

            if (cptr && cptr->mVirtualChannelHead.getNodeNext()) {
                while (!cptr->mVirtualChannelHead.isEmpty()) {
                    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();

                    vcptr->mChannel.stopEx(false, false, true, true, false, false, false);
                    vcptr->mChannel.mRealChannel[0] = 0;

                    if (mDSPChannel) {
                        mDSPChannel[vcptr->mChannel.mIndex]->remove();
                    }

                    vcptr->cleanUp();
                }
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT MusicSong::playSound(MusicSample *sample, MusicVirtualChannel *vcptr, bool addtodsp, struct _SNDMIXPLUGIN *plugin) {
    FMOD_RESULT result;
    ChannelI *channeli = &vcptr->mChannel;
    ChannelReal *channel = channeli->mRealChannel[0];

    result = mChannelPool->allocateChannel(&channel, vcptr->mAlternate ? vcptr->mIndex + mNumVirtualChannels : vcptr->mIndex, 1, 0, false);
    if (result != FMOD_OK) {
        return result;
    }

    vcptr->mAlternate = !vcptr->mAlternate;

    if (channeli->mRealChannel[0]) {
        vcptr->mChannel.setVolume(0.0f, false);
    }

    channeli->mRealChannel[0] = channel;

    if (plugin) {
        channeli->mChannelGroup = (ChannelGroupI *)plugin;
    } else {
        channeli->mChannelGroup = &mChannelGroup;
    }

    result = channeli->play(sample->mSound, true, true, false);
    if (result != FMOD_OK) {
        channeli->stopEx(false, false, true, true, false, false, false);
        return result;
    }

    if (vcptr->mSampleOffset) {
        channeli->setPosition(vcptr->mSampleOffset, FMOD_TIMEUNIT_PCM);
        vcptr->mSampleOffset = 0;
    }

    if (mDSPChannel) {
        mDSPChannel[channeli->mIndex]->remove();

        if (addtodsp) {
            channeli->addDSP(mDSPChannel[channeli->mIndex]);
        }
    }

    channeli->setPaused(false);

    return FMOD_OK;
}

FMOD_RESULT MusicSong::fineTune2Hz(unsigned char finetune, unsigned int *speed) {
    if (!speed) {
        return FMOD_ERR_INVALID_PARAM;
    }

    switch (finetune) {
    case 0:
        *speed = 8363;
        break;
    case 1:
        *speed = 8413;
        break;
    case 2:
        *speed = 8463;
        break;
    case 3:
        *speed = 8529;
        break;
    case 4:
        *speed = 8581;
        break;
    case 5:
        *speed = 8651;
        break;
    case 6:
        *speed = 8723;
        break;
    case 7:
        *speed = 8757;
        break;
    case 8:
        *speed = 7895;
        break;
    case 9:
        *speed = 7941;
        break;
    case 10:
        *speed = 7985;
        break;
    case 11:
        *speed = 8046;
        break;
    case 12:
        *speed = 8107;
        break;
    case 13:
        *speed = 8169;
        break;
    case 14:
        *speed = 8232;
        break;
    case 15:
        *speed = 8280;
        break;
    default:
        *speed = 8363;
        break;
    }

    return FMOD_OK;
}

FMOD_RESULT MusicSong::getLengthInternal(unsigned int *length, FMOD_TIMEUNIT lengthtype) {
    if (lengthtype == FMOD_TIMEUNIT_MODORDER) {
        *length = mNumOrders;
        return FMOD_OK;
    } else if (lengthtype == FMOD_TIMEUNIT_MODPATTERN) {
        *length = mNumPatterns;
        return FMOD_OK;
    } else if (lengthtype == FMOD_TIMEUNIT_MODROW) {
        *length = mPattern[mOrderList[mOrder]].mRows;
        return FMOD_OK;
    }

    return FMOD_OK;
}

FMOD_RESULT MusicSong::getPositionInternal(unsigned int *position, FMOD_TIMEUNIT postype) {
    if (postype == FMOD_TIMEUNIT_MODORDER) {
        *position = mOrder;
        return FMOD_OK;
    } else if (postype == FMOD_TIMEUNIT_MODPATTERN) {
        *position = mOrderList[mOrder];
        return FMOD_OK;
    } else if (postype == FMOD_TIMEUNIT_MODROW) {
        *position = mRow;
        return FMOD_OK;
    }

    return FMOD_OK;
}

FMOD_RESULT MusicSong::getLengthCallback(FMOD_CODEC_STATE *codec_state, unsigned int *length, FMOD_TIMEUNIT lengthtype) {
    return ((MusicSong *)codec_state)->getLengthInternal(length, lengthtype);
}

FMOD_RESULT MusicSong::getPositionCallback(FMOD_CODEC_STATE *codec_state, unsigned int *position, FMOD_TIMEUNIT postype) {
    return ((MusicSong *)codec_state)->getPositionInternal(position, postype);
}

}
