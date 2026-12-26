#pragma legacy_struct_alignment on

#include "fmod_channeli.h"
#include "fmod_channelgroupi.h"
#include "fmod_math.h"
#include "fmod_output_emulated.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_CLAMP(x, min, max) ((x) < (min) ? (min) : (x) > (max) ? (max) : (x))

namespace FMOD {

FMOD_RESULT ChannelI::validate(Channel *channel, ChannelI **channeli) {
    FMOD_RESULT result;
    unsigned int handle = (unsigned int)channel;
    unsigned int systemid = handle >> 28;
    int index = (handle >> 16) & 0xfff;
    unsigned int refcount = handle & 0xffff;
    SystemI *system;
    ChannelI *current;

    if (!channeli) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *channeli = 0;

    result = SystemI::getInstance(systemid, &system);
    if (result != FMOD_OK) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!system->mChannel) {
        return FMOD_ERR_UNINITIALIZED;
    }

    if (index >= system->mNumChannels) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    current = &system->mChannel[index];

    if (refcount) {
        if (current->mHandleCurrent != handle) {
            if ((current->mHandleCurrent & 0xffff) - refcount >= 2) {
                return FMOD_ERR_CHANNEL_STOLEN;
            }

            return FMOD_ERR_INVALID_HANDLE;
        }
    }

    *channeli = current;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::returnToFreeList() {
    SystemI *system = mSystem;

    if (!system) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mSortedListNode.removeNode();

    removeNode();
    addAfter(&system->mChannelFreeHead);

    return FMOD_OK;
}

#define FMOD_RAND(x) (((float)(rand() % 32768) / 16384.0f - 1.0f) * (x))

FMOD_RESULT ChannelI::setDefaults() {
    float frequency, volume, pan;
    float frequencyvariation, volumevariation, panvariation;
    int priority, channels;
    unsigned int channelmask;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mRealChannel[0]->mSound) {
        SoundI *sound = mRealChannel[0]->mSound;

        priority = sound->mDefaultPriority;
        frequency = sound->mDefaultFrequency;
        volume = sound->mDefaultVolume;
        pan = sound->mDefaultPan;
        frequencyvariation = sound->mFrequencyVariation;
        volumevariation = sound->mVolumeVariation;
        panvariation = sound->mPanVariation;
        channels = sound->mChannels;
        channelmask = sound->mDefaultChannelMask;
    } else if (mRealChannel[0]->mDSP) {
        DSPI *dsp = mRealChannel[0]->mDSP;

        priority = dsp->mDefaultPriority;
        frequency = dsp->mDefaultFrequency;
        volume = dsp->mDefaultVolume;
        pan = dsp->mDefaultPan;
        frequencyvariation = 0.0f;
        volumevariation = 0.0f;
        panvariation = 0.0f;
        channels = 0;
        channelmask = 0;
    } else {
        return FMOD_ERR_INTERNAL;
    }

    mPriority = priority;
    mDirectOcclusion = 0.0f;
    mUserDirectOcclusion = 0.0f;
    mReverbOcclusion = 0.0f;
    mUserReverbOcclusion = 0.0f;

    if (frequencyvariation > 0.0f) {
        frequency += frequencyvariation * ((float)(rand() % 32768) / 16384.0f - 1.0f);
    }
    if (volumevariation > 0.0f) {
        volume += volumevariation * ((float)(rand() % 32768) / 16384.0f - 1.0f);
    }
    if (panvariation > 0.0f) {
        pan += panvariation * ((float)(rand() % 32768) / 8192.0f - 2.0f);
    }

    setFrequency(frequency);
    setVolume(volume, false);

    if (channelmask & 0xfffff) {
        float levels[16];
        unsigned int mask = 1;
        int count, count2;

        memset(levels, 0, sizeof(levels));

        count2 = 0;
        for (count = 0; count < channels; count++) {
            if (channelmask & mask) {
                levels[count2] = 1.0f;
                count2++;
            }

            mask <<= 1;
        }

        setSpeakerMix(levels[0], levels[1], levels[2], levels[3], levels[4], levels[5], levels[6], levels[7], true);
    } else {
        setPan(pan, true);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::referenceStamp(bool generatenew) {
    unsigned int systemid = mHandleCurrent >> 28;
    unsigned int index = (mHandleCurrent >> 16) & 0xfff;
    unsigned int refcount;

    refcount = (generatenew ? mHandleCurrent : mHandleOriginal) & 0xffff;

    refcount++;
    if (refcount > 0xffff) {
        refcount = 1;
    }

    mHandleCurrent = (systemid << 28) | ((index & 0xfff) << 16) | refcount;

    if (generatenew) {
        mHandleOriginal = mHandleCurrent;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::updatePosition() {
    float audibility;
    float directvolume, reverbvolume;
    unsigned int oldposition;
    bool isvirtual = false;

    if (mFlags & CHANNELI_FLAG_PLAYFIRST) {
        return FMOD_OK;
    }

    if (!mSystem) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    getAudibility(&audibility);

    directvolume = mChannelGroup->mRealDirectOcclusion * (1.0f - mDirectOcclusion);
    reverbvolume = mChannelGroup->mRealReverbOcclusion * (1.0f - mReverbOcclusion);

    if (audibility <= mSystem->mAdvancedSettings.vol0virtualvol && mSystem->mFlags & FMOD_INIT_VOL0_BECOMES_VIRTUAL) {
        isvirtual = true;
    }

    if (directvolume == 0.0f && reverbvolume > 0.0f) {
        isvirtual = false;
    }

    forceVirtual(isvirtual);

    oldposition = mListPosition;

    mListPosition = mPriority * 1001;
    mListPosition += 1000 - (int)(1000.0f * audibility);

    if (mListPosition != oldposition) {
        mSortedListNode.removeNode();
        mSortedListNode.addAt(&mSystem->mChannelSortedListHead, &mSystem->mChannelSortedListHead, mListPosition);
        mSortedListNode.setNodeData(this);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::forceVirtual(bool force) {
    FMOD_RESULT result;

    if (force) {
        bool isvirtual;

        if (mFlags & CHANNELI_FLAG_FORCEVIRTUAL) {
            return FMOD_OK;
        }

        result = isVirtual(&isvirtual);
        if (result != FMOD_OK) {
            return result;
        }

        mFlags |= CHANNELI_FLAG_FORCEVIRTUAL;

        if (!isvirtual && mRealChannel[0]) {
            FMOD_CHANNEL_INFO channelinfo;
            ChannelGroupI *channelgroup;
            ChannelReal *realchannel;
            bool playfirst = mFlags & CHANNELI_FLAG_PLAYFIRST ? true : false;

            result = mSystem->mEmulated->getFreeChannel(mRealChannel[0]->mMode, &realchannel, 1, 1, 0, false);
            if (result != FMOD_OK) {
                return result;
            }

            channelgroup = mChannelGroup;

            getChannelInfo(&channelinfo);

            stopEx(false, false, false, true, false, true, false);

            mNumRealChannels = 1;
            mRealChannel[0] = realchannel;

            if (channelinfo.mSound) {
                play(channelinfo.mSound->mSubSampleParent, true, false, false);
                setChannelGroupInternal(channelgroup, true);
                setChannelInfo(&channelinfo);
                mFlags &= ~CHANNELI_FLAG_PLAYFIRST;
                setPaused(channelinfo.mPaused);
            } else if (channelinfo.mDSP) {
                play(channelinfo.mDSP, true, false, false);
                setChannelGroupInternal(channelgroup, true);
                setChannelInfo(&channelinfo);
                mFlags &= ~CHANNELI_FLAG_PLAYFIRST;
                setPaused(channelinfo.mPaused);
            }

            if (playfirst) {
                mFlags |= CHANNELI_FLAG_JUSTWENTVIRTUAL;
            }
        }
    } else {
        if (!(mFlags & CHANNELI_FLAG_FORCEVIRTUAL)) {
            return FMOD_OK;
        }

        mFlags &= ~CHANNELI_FLAG_FORCEVIRTUAL;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::getChannelInfo(FMOD_CHANNEL_INFO *info) {
    FMOD_RESULT result;
    DSPI *dsphead;

    info->mRealChannel = mRealChannel[0];
    info->mSpeakerLevels = mSpeakerLevels;
    info->mSound = 0;
    info->mDSP = 0;
    info->mDSPHead = 0;

    getMode(&info->mMode);
    getPosition(&info->mPCM, FMOD_TIMEUNIT_PCM);
    getLoopPoints(&info->mLoopStart, FMOD_TIMEUNIT_PCM, &info->mLoopEnd, FMOD_TIMEUNIT_PCM);
    getCurrentSound(&info->mSound);
    if (!info->mSound) {
        getCurrentDSP(&info->mDSP);
    }
    getLoopCount(&info->mLoopCount);
    getMute(&info->mMute);
    getPaused(&info->mPaused);
    getDelay(&info->mStartDelay, &info->mEndDelay);
    getReverbProperties(&info->mReverbProps);
    getDSPHead(&dsphead);

    if (dsphead && mFlags & CHANNELI_FLAG_HASDSP) {
        result = dsphead->getInput(0, &info->mDSPHead, true);
        if (result == FMOD_OK && info->mDSPHead && !(info->mDSPHead->mFlags & FMOD_DSP_FLAG_QUEUEDFORRELEASE)) {
            info->mDSPHead = 0;
        }
    }

    getLowPassFilter(&info->mLowPassFilter);
    getControllerSpeaker(&info->mControllerSpeaker);

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setChannelInfo(FMOD_CHANNEL_INFO *info) {
    int count;

    setMode(info->mMode);
    setVolume(mVolume, false);
    setFrequency(mFrequency);

    if (mLevels == CHANNELI_LEVELS_PAN) {
        setPan(mPan, true);
    } else if (mLevels == CHANNELI_LEVELS_SPEAKERMIX) {
        setSpeakerMix(mSpeakerFL, mSpeakerFR, mSpeakerC, mSpeakerLFE, mSpeakerBL, mSpeakerBR, mSpeakerSL, mSpeakerSR, true);
    } else if (mLevels == CHANNELI_LEVELS_SPEAKERLEVELS) {
        mSpeakerLevels = info->mSpeakerLevels;
        if (mSpeakerLevels) {
            for (count = 0; count < mSystem->mMaxOutputChannels; count++) {
                setSpeakerLevels((FMOD_SPEAKER)count, mSpeakerLevels + (count * mSystem->mMaxOutputChannels), mSystem->mMaxInputChannels, true);
            }
        }
    }

    set3DAttributes(&mPosition3D, &mVelocity3D);
    setDelay(info->mStartDelay, info->mEndDelay);
    setPosition(info->mPCM, FMOD_TIMEUNIT_PCM);
    setLoopPoints(info->mLoopStart, FMOD_TIMEUNIT_PCM, info->mLoopEnd, FMOD_TIMEUNIT_PCM);
    setLoopCount(info->mLoopCount);
    setMute(info->mMute);
    setReverbProperties(&info->mReverbProps);
    setLowPassFilter(info->mLowPassFilter);
    setControllerSpeaker(info->mControllerSpeaker);

    if (info->mDSPHead) {
        addDSPChain(info->mDSPHead);
    }

    if (mCallback[FMOD_CHANNEL_CALLBACKTYPE_VIRTUALVOICE]) {
        bool isvirtual;

        isVirtual(&isvirtual);
        mCallback[FMOD_CHANNEL_CALLBACKTYPE_VIRTUALVOICE]((FMOD_CHANNEL *)mHandleCurrent, FMOD_CHANNEL_CALLBACKTYPE_VIRTUALVOICE, mCallbackCommand[FMOD_CHANNEL_CALLBACKTYPE_VIRTUALVOICE], isvirtual, 0);
    }

    update(0);

    return FMOD_OK;
}

FMOD_RESULT ChannelI::getRealChannel(ChannelReal **realchannel, int *numrealchannels) {
    int count;

    if (mRealChannel[0]->isStream()) {
        if (realchannel) {
            for (count = 0; count < mRealChannel[0]->mNumSubChannels; count++) {
                realchannel[count] = mRealChannel[0]->mSubChannel[count];
            }
        }
        if (numrealchannels) {
            *numrealchannels = mRealChannel[0]->mNumSubChannels;
        }
    } else {
        if (realchannel) {
            for (count = 0; count < mNumRealChannels; count++) {
                realchannel[count] = mRealChannel[count];
            }
        }
        if (numrealchannels) {
            *numrealchannels = mNumRealChannels;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::calcVolumeAndPitchFor3D(int delta) {
    FMOD_RESULT result;
    float seconds, volume, conevolume, mindistance, soundspeed, pitch;
    int count, count2;

    conevolume = volume = pitch = 1.0f;

    for (count = 0; count < mNumRealChannels; count++) {
        int numlisteners;
        float mindistance;

        if (mRealChannel[count]->mMode & FMOD_2D) {
            continue;
        }

        result = mSystem->get3DNumListeners(&numlisteners);
        if (result != FMOD_OK) {
            return result;
        }

        mindistance = 1000000000.0f;

        for (count2 = 0; count2 < numlisteners; count2++) {
            Listener *listener;
            FMOD_VECTOR diff;
            float dopplerscale, distancescale, rolloffscale;
            float distance;

            result = mSystem->getListenerObject(count2, &listener);
            if (result != FMOD_OK) {
                return result;
            }

            if (!(mFlags & CHANNELI_FLAG_MOVED) && !listener->mMoved) {
                return FMOD_OK;
            }

            result = mSystem->get3DSettings(&dopplerscale, &distancescale, &rolloffscale);
            if (result != FMOD_OK) {
                return result;
            }

            dopplerscale *= mDopplerLevel3D;

            if (mRealChannel[count]->mMode & FMOD_3D_HEADRELATIVE) {
                diff = mPosition3D;
            } else {
                diff.x = mPosition3D.x - listener->mPosition.x;
                diff.y = mPosition3D.y - listener->mPosition.y;
                diff.z = mPosition3D.z - listener->mPosition.z;
            }

            if (mSystem->mFlags & FMOD_INIT_3D_RIGHTHANDED) {
                diff.z = -diff.z;
            }

            distance = FMOD_SQRT((diff.x * diff.x) + (diff.y * diff.y) + (diff.z * diff.z));

            if (distance < mindistance) {
                mindistance = distance;
                mDistance = distance;

                if (mSystem->mRolloffCallback) {
                    volume = mSystem->mRolloffCallback((FMOD_CHANNEL *)mRealChannel[count]->mParent->mHandleCurrent, distance);
                } else if (mRealChannel[count]->mMode & FMOD_3D_CUSTOMROLLOFF) {
                    if (mRolloffPoint && mNumRolloffPoints) {
                        if (distance >= mRolloffPoint[mNumRolloffPoints - 1].x) {
                            volume = mRolloffPoint[mNumRolloffPoints - 1].y;
                        } else {
                            int count3;

                            for (count3 = 1; count3 < mNumRolloffPoints; count3++) {
                                if (distance >= mRolloffPoint[count3 - 1].x && distance < mRolloffPoint[count3].x) {
                                    float frac = (distance - mRolloffPoint[count3 - 1].x) / (mRolloffPoint[count3].x - mRolloffPoint[count3 - 1].x);

                                    volume = ((1.0f - frac) * mRolloffPoint[count3 - 1].y) + (frac * mRolloffPoint[count3].y);
                                    break;
                                }
                            }
                        }
                    } else {
                        volume = 1.0f;
                    }
                } else {
                    if (distance >= mMaxDistance) {
                        distance = mMaxDistance;
                    }
                    if (distance < mMinDistance) {
                        distance = mMinDistance;
                    }

                    if (mRealChannel[count]->mMode & FMOD_3D_LINEARROLLOFF) {
                        float range = mMaxDistance - mMinDistance;

                        if (range <= 0.0f) {
                            volume = 1.0f;
                        } else {
                            volume = (mMaxDistance - distance) / range;
                        }
                    } else {
                        if (distance > mMinDistance && rolloffscale != 1.0f) {
                            distance -= mMinDistance;
                            distance *= rolloffscale;
                            distance += mMinDistance;
                        }
                        if (distance < 0.000001f) {
                            distance = 0.000001f;
                        }

                        volume = mMinDistance / distance;
                    }
                }

                if (volume < 0.0f) {
                    volume = 0.0f;
                }
                if (volume > 1.0f) {
                    volume = 1.0f;
                }

                if (mConeOutsideAngle < 360.0f || mConeInsideAngle < 360.0f) {
                    float angle;

                    if (mDistance <= 0.0f) {
                        angle = 0.0f;
                    } else {
                        float invdistance = 1.0f / mDistance;

                        diff.x *= invdistance;
                        diff.y *= invdistance;
                        diff.z *= invdistance;

                        angle = -((diff.x * mConeOrientation.x) + (diff.y * mConeOrientation.y) + (diff.z * mConeOrientation.z));
                        if (angle < -1.0f) {
                            angle = -1.0f;
                        } else if (angle > 1.0f) {
                            angle = 1.0f;
                        }

                        angle = 180.0f * (1.0f - angle);
                    }

                    if (angle < mConeInsideAngle) {
                        conevolume = 1.0f;
                    } else if (angle < mConeOutsideAngle) {
                        float frac = (angle - mConeInsideAngle) / (mConeOutsideAngle - mConeInsideAngle);

                        conevolume = (1.0f - frac) + (mConeOutsideVolume * frac);
                    } else {
                        conevolume = mConeOutsideVolume;
                    }
                }
            }

            if (dopplerscale > 0.0f && numlisteners == 1) {
                FMOD_VECTOR lastdiff, lastpos, vel, lastlistener;
                float lastdistance, speed;

                bool invalid = delta <= 0 || delta > 1000;

                if (invalid) {
                    seconds = 1.0f;
                } else {
                    seconds = (float)delta / 1000.0f;
                }

                vel.x = mVelocity3D.x * seconds;
                vel.y = mVelocity3D.y * seconds;
                vel.z = mVelocity3D.z * seconds;
                lastpos.x = mPosition3D.x - vel.x;
                lastpos.y = mPosition3D.y - vel.y;
                lastpos.z = mPosition3D.z - vel.z;

                if (mRealChannel[count]->mMode & FMOD_3D_HEADRELATIVE) {
                    lastdiff = lastpos;
                } else {
                    vel.x = listener->mVelocity.x * seconds;
                    vel.y = listener->mVelocity.y * seconds;
                    vel.z = listener->mVelocity.z * seconds;
                    lastlistener.x = listener->mPosition.x - vel.x;
                    lastlistener.y = listener->mPosition.y - vel.y;
                    lastlistener.z = listener->mPosition.z - vel.z;
                    lastdiff.x = lastpos.x - lastlistener.x;
                    lastdiff.y = lastpos.y - lastlistener.y;
                    lastdiff.z = lastpos.z - lastlistener.z;
                }

                lastdistance = FMOD_SQRT((lastdiff.x * lastdiff.x) + (lastdiff.y * lastdiff.y) + (lastdiff.z * lastdiff.z));
                float soundspeed = 340.0f;
                pitch = soundspeed * distancescale;
                pitch -= dopplerscale * ((mDistance - lastdistance) / seconds);
                pitch /= soundspeed * distancescale;
            }

            if (pitch < 0.000001f) {
                pitch = 0.000001f;
            }
        }
    }

    mVolume3D = volume;
    mConeVolume3D = conevolume;
    mPitch3D = pitch;

    return FMOD_OK;
}

ChannelI::ChannelI() {
    init();
}

ChannelI::ChannelI(int index, SystemI *system) {
    init();

    mIndex = index;
    mSystem = system;
    mHandleOriginal = mHandleCurrent = (system->mIndex << 28) | ((index & 0xfff) << 16) | 1;
}

FMOD_RESULT ChannelI::init() {
    int count;

    mSystem = 0;
    mHandleCurrent = 0;
    mHandleOriginal = 0;

    for (count = 0; count < FMOD_CHANNEL_CALLBACKTYPE_MAX; count++) {
        mCallback[count] = 0;
        mCallbackCommand[count] = 0;
    }

    for (count = 0; count < 16; count++) {
        mRealChannel[count] = 0;
        mInputMix[count] = 1.0f;
    }

    mNumRealChannels = 1;
    mPriority = 128;
    mListPosition = (unsigned int)-1;
    mIndex = 0;
    mVolume = 1.0f;
    mFadeVolume = 1.0f;
    mFadeTarget = 1.0f;
    mFrequency = 44100.0f;
    mPan = 0.0f;
    mSpeakerFL = 1.0f;
    mSpeakerFR = 1.0f;
    mSpeakerC = 1.0f;
    mSpeakerLFE = 1.0f;
    mSpeakerBL = 1.0f;
    mSpeakerBR = 1.0f;
    mSpeakerSL = 1.0f;
    mSpeakerSR = 1.0f;
    mSpeakerLevels = 0;
    mVolume3D = 1.0f;
    mPitch3D = 1.0f;
    mConeVolume3D = 1.0f;
    mOcclusionVolume3D = 1.0f;
    unk118 = 1.0f;
    mPosition3D.x = 0.0f;
    mPosition3D.y = 0.0f;
    mPosition3D.z = 0.0f;
    mVelocity3D.x = 0.0f;
    mVelocity3D.y = 0.0f;
    mVelocity3D.z = 0.0f;
    mMinDistance = 1.0f;
    mMaxDistance = 1000000000.0f;
    mRolloffPoint = 0;
    mNumRolloffPoints = 0;
    mFlags = 0;

    mChannelGroupNode.initNode();

    return FMOD_OK;
}

FMOD_RESULT ChannelI::play(SoundI *sound, bool paused, bool reset, bool startmuted) {
    FMOD_RESULT result;

    if (!sound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    result = alloc(sound, reset);
    if (result != FMOD_OK) {
        return result;
    }

    mFlags |= CHANNELI_FLAG_PLAYFIRST;

    result = setPaused(true);
    if (result != FMOD_OK) {
        return result;
    }

    if (startmuted) {
        mFadeVolume = 0.0f;
        mFadeTarget = 0.0f;
    } else {
        mFadeVolume = 1.0f;
        mFadeTarget = 1.0f;
    }

    if (reset) {
        result = setDefaults();
        if (result != FMOD_OK) {
            return result;
        }

        result = setPosition(0, FMOD_TIMEUNIT_PCM);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = start();
    if (result != FMOD_OK) {
        return result;
    }

    sound->mNumActive++;

    if (sound->mSoundGroup && mSystem) {
        FMOD_OS_CriticalSection_Enter(SystemI::gSoundListCrit);

        sound->mSoundGroup->removeNode();
        sound->mSoundGroup->addAfter(&mSystem->mSoundGroupHead);

        FMOD_OS_CriticalSection_Leave(SystemI::gSoundListCrit);
    }

    if (reset) {
        FMOD_MODE mode;

        sound->getMode(&mode);

        if (mode & FMOD_3D) {
            FMOD_VECTOR vel = { 0, 0, 0 };

            result = set3DAttributes(&mSystem->mListener[0].mPosition, &vel);
            if (result != FMOD_OK) {
                return result;
            }

            result = update(0);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (sound->mSyncPointHead && sound->mNumSyncPoints) {
        mSyncPointCurrent = (SyncPoint *)sound->mSyncPointHead->getNodeNext();
        mSyncPointLast = 0;
    }

    if (!paused) {
        result = setPaused(paused);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::play(DSPI *dsp, bool paused, bool reset, bool startmuted) {
    FMOD_RESULT result;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    result = alloc(dsp, reset);
    if (result != FMOD_OK) {
        return result;
    }

    result = setPaused(true);
    if (result != FMOD_OK) {
        return result;
    }

    if (startmuted) {
        mFadeVolume = 0.0f;
        mFadeTarget = 0.0f;
    } else {
        mFadeVolume = 1.0f;
        mFadeTarget = 1.0f;
    }

    if (reset) {
        result = setDefaults();
        if (result != FMOD_OK) {
            return result;
        }

        result = setPosition(0, FMOD_TIMEUNIT_PCM);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = start();
    if (result != FMOD_OK) {
        return result;
    }

    if (reset) {
        FMOD_MODE mode = 0;

        getMode(&mode);

        if (mode & FMOD_3D) {
            FMOD_VECTOR vel = { 0, 0, 0 };

            result = set3DAttributes(&mSystem->mListener[0].mPosition, &vel);
            if (result != FMOD_OK) {
                return result;
            }

            result = update(0);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (!paused) {
        result = setPaused(paused);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::alloc(SoundI *sound, bool reset) {
    FMOD_RESULT result;
    int count;

    if (reset) {
        mSyncPointCurrent = 0;

        if (mSystem) {
            mChannelGroup = mSystem->mChannelGroup;
        }

        mFlags &= ~CHANNELI_FLAG_MUTEDREAL;
        mFlags &= ~(CHANNELI_FLAG_PAUSED | CHANNELI_FLAG_MUTED);
        mFlags &= ~CHANNELI_FLAG_FORCEVIRTUAL;

        for (count = 0; count < 16; count++) {
            mInputMix[count] = 1.0f;
        }

        mFlags &= ~CHANNELI_FLAG_MOVED;
        mVolume3D = 1.0f;
        mConeVolume3D = 1.0f;
        mPitch3D = 1.0f;
        mOcclusionVolume3D = 1.0f;
        unk118 = 1.0f;
        mMinDistance = sound->mMinDistance;
        mMaxDistance = sound->mMaxDistance;
        mDistance = 0.0f;
        mConeInsideAngle = sound->mConeInsideAngle;
        mConeOutsideAngle = sound->mConeOutsideAngle;
        mConeOutsideVolume = sound->mConeOutsideVolume;
        mConeOrientation.x = 0.0f;
        mConeOrientation.y = 0.0f;
        mConeOrientation.z = 1.0f;
        mRolloffPoint = sound->mRolloffPoint;
        mNumRolloffPoints = sound->mNumRolloffPoints;
        mPanLevel3D = 1.0f;
        mDopplerLevel3D = 1.0f;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        if (!mRealChannel[count]) {
            return FMOD_ERR_INVALID_HANDLE;
        }

        if (sound->isStream()) {
            mRealChannel[count]->mSound = sound;
        } else {
            mRealChannel[count]->mSound = mNumRealChannels > 1 ? sound->mSubSample[count] : sound;
        }

        mRealChannel[count]->mSubChannelIndex = count;
        mRealChannel[count]->mDSP = 0;
        mRealChannel[count]->mMode = sound->mMode;
        mRealChannel[count]->mLoopStart = sound->mLoopStart;
        mRealChannel[count]->mLoopLength = sound->mLoopLength;
        mRealChannel[count]->mLoopCount = sound->mLoopCount;
        mRealChannel[count]->mLength = sound->mLength;
        mRealChannel[count]->mStartDelay = 0;
        mRealChannel[count]->mEndDelay = 0;
        mRealChannel[count]->mParent = this;

        result = mRealChannel[count]->alloc();
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::alloc(DSPI *dsp, bool reset) {
    FMOD_RESULT result;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        mRealChannel[count]->mSubChannelIndex = count;
        mRealChannel[count]->mSound = 0;
        mRealChannel[count]->mDSP = dsp;
        mRealChannel[count]->mLoopStart = 0;
        mRealChannel[count]->mLoopLength = (unsigned int)-1;
        mRealChannel[count]->mLoopCount = -1;
        mRealChannel[count]->mMode = FMOD_2D | FMOD_SOFTWARE;
        mRealChannel[count]->mStartDelay = 0;
        mRealChannel[count]->mEndDelay = 0;
        mRealChannel[count]->mParent = this;
    }

    if (reset) {
        mFlags &= ~CHANNELI_FLAG_MUTEDREAL;
        mFlags &= ~(CHANNELI_FLAG_PAUSED | CHANNELI_FLAG_MUTED);
        mFlags &= ~CHANNELI_FLAG_FORCEVIRTUAL;

        for (count = 0; count < 16; count++) {
            mInputMix[count] = 1.0f;
        }

        mFlags &= ~CHANNELI_FLAG_MOVED;
        mVolume3D = 1.0f;
        mConeVolume3D = 1.0f;
        mPitch3D = 1.0f;
        mOcclusionVolume3D = 1.0f;
        unk118 = 1.0f;
        mMinDistance = 1.0f;
        mMaxDistance = 10000.0f;
        mDistance = 0.0f;
        mConeInsideAngle = 360.0f;
        mConeOutsideAngle = 360.0f;
        mConeOutsideVolume = 1.0f;
        mConeOrientation.x = 0.0f;
        mConeOrientation.y = 0.0f;
        mConeOrientation.z = 1.0f;
        mRolloffPoint = 0;
        mNumRolloffPoints = 0;
        mPanLevel3D = 1.0f;
        mDopplerLevel3D = 1.0f;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        result = mRealChannel[count]->alloc(dsp);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::start() {
    FMOD_RESULT result;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        result = mRealChannel[count]->start();
        if (result != FMOD_OK) {
            return result;
        }

        mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_STOPPED;
        mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_PLAYING;
        mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_FINISHED;
        mRealChannel[count]->mFlags |= CHANNELREAL_FLAG_ALLOCATED;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::updateSyncPoints(bool freqchange) {
    SoundI *sound = mRealChannel[0]->mSound;

    if (sound) {
        if (sound->mSyncPointHead && sound->mNumSyncPoints && !mSyncPointCurrent) {
            mSyncPointCurrent = (SyncPoint *)sound->mSyncPointHead->getNodeNext();
        }

        if (mSyncPointCurrent) {
            unsigned int position;

            if (getPosition(&position, FMOD_TIMEUNIT_PCM) == FMOD_OK) {
                if (freqchange) {
                    if (mFrequency > 0.0f) {
                        mSyncPointCurrent = (SyncPoint *)sound->mSyncPointHead->getNodeNext();
                    } else {
                        mSyncPointCurrent = (SyncPoint *)sound->mSyncPointTail->getNodePrev();
                    }

                    while ((mFrequency > 0.0f && position > mSyncPointCurrent->mOffset) || (mFrequency < 0.0f && position < mSyncPointCurrent->mOffset)) {
                        if (mFrequency > 0.0f) {
                            if (mSyncPointCurrent->mOffset >= position) {
                                break;
                            }

                            mSyncPointCurrent = (SyncPoint *)mSyncPointCurrent->getNodeNext();
                            if (mSyncPointCurrent == sound->mSyncPointTail) {
                                break;
                            }
                        } else {
                            if (mSyncPointCurrent->mOffset <= position) {
                                break;
                            }

                            mSyncPointCurrent = (SyncPoint *)mSyncPointCurrent->getNodePrev();
                            if (mSyncPointCurrent == sound->mSyncPointHead) {
                                break;
                            }
                        }
                    }
                } else {
                    bool looped = false;

                    if ((mFrequency > 0.0f && position < mSyncPointLast) || (mFrequency < 0.0f && position > mSyncPointLast)) {
                        looped = true;
                    }

                    while ((mFrequency > 0.0f && position > mSyncPointCurrent->mOffset) || (mFrequency < 0.0f && position < mSyncPointCurrent->mOffset) || looped) {
                        if (mFrequency > 0.0f) {
                            if (mSyncPointCurrent != sound->mSyncPointTail) {
                                bool docallback = true;

                                if (sound->mSubSoundShared && mSyncPointCurrent->mSubSoundIndex != sound->mSubSoundIndex) {
                                    docallback = false;
                                }

                                if (docallback && mCallback[FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT]) {
                                    mCallback[FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT]((FMOD_CHANNEL *)mHandleCurrent, FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT, mCallbackCommand[FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT], mSyncPointCurrent->mIndex, 0);
                                }

                                mSyncPointCurrent = (SyncPoint *)mSyncPointCurrent->getNodeNext();
                            }

                            if (looped && mSyncPointCurrent == sound->mSyncPointTail) {
                                looped = false;
                                mSyncPointCurrent = (SyncPoint *)sound->mSyncPointHead->getNodeNext();
                            }
                        } else {
                            if (mSyncPointCurrent != sound->mSyncPointHead) {
                                bool docallback = true;

                                if ((sound->mSubSoundShared && mSyncPointCurrent->mSubSoundIndex != sound->mSubSoundIndex) || mSyncPointCurrent == sound->mSyncPointHead) {
                                    docallback = false;
                                }

                                if (docallback && mCallback[FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT]) {
                                    mCallback[FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT]((FMOD_CHANNEL *)mHandleCurrent, FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT, mCallbackCommand[FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT], mSyncPointCurrent->mIndex, 0);
                                }

                                mSyncPointCurrent = (SyncPoint *)mSyncPointCurrent->getNodePrev();
                            }

                            if (looped && mSyncPointCurrent == sound->mSyncPointHead) {
                                looped = false;
                                mSyncPointCurrent = (SyncPoint *)sound->mSyncPointTail->getNodePrev();
                            }
                        }
                    }
                }
            }

            mSyncPointLast = position;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::update(int delta) {
    FMOD_RESULT result;
    bool paused;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        paused = false;

        if (mRealChannel[count]->mFlags & CHANNELREAL_FLAG_ALLOCATED && mRealChannel[count]->mFlags & CHANNELREAL_FLAG_PAUSED) {
            paused = true;
        }

        if (mRealChannel[count]->mMode & FMOD_3D && !(mRealChannel[count]->mMode & FMOD_3D_IGNOREGEOMETRY)) {
            if (mFlags & CHANNELI_FLAG_MOVED || mSystem->mListener[0].mMoved || mSystem->mGeometryMgr.mMustFlush || paused) {
                if (mSystem->mNumGeometry) {
                    FMOD_VECTOR position;

                    if (mRealChannel[count]->mMode & FMOD_3D_HEADRELATIVE) {
                        position.x = mPosition3D.x + mSystem->mListener[0].mPosition.x;
                        position.y = mPosition3D.y + mSystem->mListener[0].mPosition.y;
                        position.z = mPosition3D.z + mSystem->mListener[0].mPosition.z;

                        mSystem->mGeometryMgr.lineTestAll(&mSystem->mListener[0].mPosition, &position, &mUserDirectOcclusion, &mUserReverbOcclusion);
                    } else {
                        position.x = mPosition3D.x;
                        position.y = mPosition3D.y;
                        position.z = mPosition3D.z;

                        mSystem->mGeometryMgr.lineTestAll(&mSystem->mListener[0].mPosition, &mPosition3D, &mUserDirectOcclusion, &mUserReverbOcclusion);
                    }
                }
            }

            if (mDirectOcclusion != mUserDirectOcclusion || mReverbOcclusion != mUserReverbOcclusion) {
                if (delta) {
                    if (paused) {
                        mDirectOcclusion = mUserDirectOcclusion;
                    } else if (mDirectOcclusion < mUserDirectOcclusion) {
                        mDirectOcclusion += (float)delta * 0.002f;
                        if (mDirectOcclusion > mUserDirectOcclusion) {
                            mDirectOcclusion = mUserDirectOcclusion;
                        }
                    } else if (mDirectOcclusion > mUserDirectOcclusion) {
                        mDirectOcclusion -= (float)delta * 0.002f;
                        if (mDirectOcclusion < mUserDirectOcclusion) {
                            mDirectOcclusion = mUserDirectOcclusion;
                        }
                    }

                    if (paused) {
                        mReverbOcclusion = mUserReverbOcclusion;
                    }
                    if (mReverbOcclusion < mUserReverbOcclusion) {
                        mReverbOcclusion += (float)delta * 0.002f;
                        if (mReverbOcclusion > mUserReverbOcclusion) {
                            mReverbOcclusion = mUserReverbOcclusion;
                        }
                    } else if (mReverbOcclusion > mUserReverbOcclusion) {
                        mReverbOcclusion -= (float)delta * 0.002f;
                        if (mReverbOcclusion < mUserReverbOcclusion) {
                            mReverbOcclusion = mUserReverbOcclusion;
                        }
                    }

                    set3DOcclusionInternal(mDirectOcclusion, mReverbOcclusion, false);
                }
            }
        }
    }

    for (count = 0; count < mNumRealChannels; count++) {
        if (mRealChannel[count]->mEndDelay && mRealChannel[count]->mFlags & CHANNELREAL_FLAG_FINISHED) {
            if (mRealChannel[count]->mEndDelay <= delta) {
                mRealChannel[count]->mEndDelay = 0;
                mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_FINISHED;
            } else {
                mRealChannel[count]->mEndDelay -= delta;
            }
        }
    }

    result = calcVolumeAndPitchFor3D(delta);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        result = mRealChannel[count]->set2DFreqVolumePanFor3D();
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = updateSyncPoints(false);
    if (result != FMOD_OK) {
        return result;
    }

    if (mRealChannel[0] && mRealChannel[0]->mFlags & CHANNELREAL_FLAG_STOPPED) {
        return FMOD_OK;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        result = mRealChannel[count]->update(delta);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mFlags & CHANNELI_FLAG_MOVED || mSystem->mListener[0].mMoved) {
        result = updatePosition();
        if (result != FMOD_OK) {
            return result;
        }

        mFlags &= ~CHANNELI_FLAG_MOVED;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::stop() {
    return stopEx(true, true, true, true, true, true, false);
}

FMOD_RESULT ChannelI::stopEx(bool refstamp, bool returntofreelist, bool resetcallbacks, bool useramp, bool callendcallback, bool resetchannelgroup, bool resetdsp) {
    FMOD_RESULT result;
    ChannelReal *realchannel[16];
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mRealChannel[0]->mFlags & CHANNELREAL_FLAG_STOPPED) {
        return FMOD_OK;
    }

    if (returntofreelist) {
        updateSyncPoints(false);
    }

    if (useramp) {
        for (count = 0; count < mNumRealChannels; count++) {
            mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_INUSE;
            mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_PLAYING;
            mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_ALLOCATED;
            mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_PAUSED;
            mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_INUSE_VOICEDUCKED;
            mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_FINISHED;
            mRealChannel[count]->mFlags |= CHANNELREAL_FLAG_STOPPED;
        }
    }

    if (resetchannelgroup) {
        result = setChannelGroupInternal(0, false);
        if (result != FMOD_OK) {
            return result;
        }
    }

    for (count = 0; count < mNumRealChannels; count++) {
        result = mRealChannel[count]->stop(true, useramp, resetdsp);
        if (result != FMOD_OK) {
            return result;
        }

        if (mRealChannel[count]->mSound) {
            mRealChannel[count]->mSound->mNumActive--;
        }
    }

    if (returntofreelist) {
        result = returnToFreeList();
        if (result != FMOD_OK) {
            return result;
        }

        mListPosition = (unsigned int)-1;
        mFlags &= ~CHANNELI_FLAG_JUSTWENTVIRTUAL;
    }

    mFlags &= ~CHANNELI_FLAG_HASDSP;
    mFlags &= ~(CHANNELI_FLAG_USEDINPUTMIX | CHANNELI_FLAG_PLAYFIRST);

    for (count = 0; count < mNumRealChannels; count++) {
        realchannel[count] = mRealChannel[count];
    }

    if (callendcallback) {
        if (mCallback[FMOD_CHANNEL_CALLBACKTYPE_END]) {
            mCallback[FMOD_CHANNEL_CALLBACKTYPE_END]((FMOD_CHANNEL *)mHandleCurrent, FMOD_CHANNEL_CALLBACKTYPE_END, mCallbackCommand[FMOD_CHANNEL_CALLBACKTYPE_END], 0, 0);
        }
    }

    for (count = 0; count < mNumRealChannels; count++) {
        if (!(mRealChannel[count]->mFlags & CHANNELREAL_FLAG_ALLOCATED) || realchannel[count] != mRealChannel[count]) {
            bool isstream = false;

            if (realchannel[count]->mSound && realchannel[count]->mSound->isStream()) {
                isstream = true;
            }

            if (isstream) {
                FMOD_OS_CriticalSection_Enter(mSystem->mStreamRealchanCrit);
            }

            realchannel[count]->mSound = 0;
            realchannel[count]->mDSP = 0;
            realchannel[count]->mParent = 0;

            if (isstream) {
                FMOD_OS_CriticalSection_Leave(mSystem->mStreamRealchanCrit);
            }
        }
    }

    if (mListPosition == (unsigned int)-1) {
        for (count = 0; count < mNumRealChannels; count++) {
            mRealChannel[count] = 0;
        }

        if (resetcallbacks) {
            for (count = 0; count < FMOD_CHANNEL_CALLBACKTYPE_MAX; count++) {
                mCallback[count] = 0;
                mCallbackCommand[count] = 0;
            }

            mSyncPointCurrent = 0;
        }

        if (refstamp) {
            result = referenceStamp(false);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (mSpeakerLevels) {
        mSystem->mSpeakerLevelsPool.free(mSpeakerLevels);
        mSpeakerLevels = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setPaused(bool paused) {
    FMOD_RESULT result = FMOD_OK;
    ChannelGroupI *channelgroup;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (paused) {
        mFlags |= CHANNELI_FLAG_PAUSED;
    } else {
        mFlags &= ~CHANNELI_FLAG_PAUSED;

        if (mFlags & CHANNELI_FLAG_PLAYFIRST) {
            mFlags &= ~CHANNELI_FLAG_PLAYFIRST;
            updatePosition();
        }
    }

    channelgroup = mChannelGroup;
    do {
        if (channelgroup->mPaused) {
            paused = true;
            break;
        }

        channelgroup = channelgroup->mParent;
    } while (channelgroup);

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->setPaused(paused);

        if (result == FMOD_OK) {
            result = result2;
        }

        if (paused) {
            mRealChannel[count]->mFlags |= CHANNELREAL_FLAG_PAUSED;
        } else {
            mRealChannel[count]->mFlags &= ~CHANNELREAL_FLAG_PAUSED;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getPaused(bool *paused) {
    if (!paused) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *paused = mFlags & CHANNELI_FLAG_PAUSED ? true : false;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setVolume(float volume, bool force) {
    FMOD_RESULT result = FMOD_OK;
    bool changed = false;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (volume < 0.0f) {
        volume = 0.0f;
    }
    if (volume > 1.0f) {
        volume = 1.0f;
    }

    if (mVolume != volume) {
        changed = true;
    }

    mVolume = volume;

    if (mFlags & CHANNELI_FLAG_MUTEDREAL) {
        volume = 0.0f;
    }

    if (mNumRealChannels > 1 && mSpeakerLevels) {
        for (count = 0; count < mNumRealChannels; count++) {
            result = mRealChannel[count]->updateSpeakerLevels(volume);
        }
    } else {
        for (count = 0; count < mNumRealChannels; count++) {
            result = mRealChannel[count]->setVolume(volume);
        }
    }

    if (changed || force) {
        return updatePosition();
    }

    return result;
}

FMOD_RESULT ChannelI::getVolume(float *volume) {
    if (!volume) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *volume = mVolume;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setFrequency(float frequency) {
    FMOD_RESULT result = FMOD_OK;
    float oldfrequency = mFrequency;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (frequency < mRealChannel[0]->mMinFrequency) {
        frequency = mRealChannel[0]->mMinFrequency;
    }
    if (frequency > mRealChannel[0]->mMaxFrequency) {
        frequency = mRealChannel[0]->mMaxFrequency;
    }

    mFrequency = frequency;

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->setFrequency(mFrequency);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    if (mSyncPointCurrent) {
        if ((oldfrequency < 0.0f && mFrequency > 0.0f) || (oldfrequency > 0.0f && mFrequency < 0.0f)) {
            updateSyncPoints(true);
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getFrequency(float *frequency) {
    if (!frequency) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *frequency = mFrequency;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setPan(float pan, bool dorealupdate) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (pan < -1.0f) {
        pan = -1.0f;
    }
    if (pan > 1.0f) {
        pan = 1.0f;
    }

    mPan = pan;
    mLevels = CHANNELI_LEVELS_PAN;

    if (mRealChannel[0]->mMode & FMOD_3D) {
        return FMOD_OK;
    }

    if (dorealupdate) {
        for (count = 0; count < mNumRealChannels; count++) {
            FMOD_RESULT result2;

            if (mNumRealChannels > 1) {
                if (mNumRealChannels == 2 || (mRealChannel[0]->mSound && mRealChannel[0]->mSound->mDefaultChannelMask == 0x20000000)) {
                    if (count & 1) {
                        pan = 1.0f;
                    } else {
                        pan = -1.0f;
                    }
                }
            }

            result2 = mRealChannel[count]->setPan(pan, 1.0f);
            if (result == FMOD_OK) {
                result = result2;
            }
        }
    }

    return result;
}

FMOD_RESULT ChannelI::setDelay(unsigned int startdelay, unsigned int enddelay) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->setDelay(startdelay, enddelay);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getDelay(unsigned int *startdelay, unsigned int *enddelay) {
    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (startdelay) {
        *startdelay = mRealChannel[0]->mStartDelay;
    }

    if (enddelay) {
        *enddelay = mRealChannel[0]->mEndDelay;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright, bool dorealupdate) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    mSpeakerFL = FMOD_CLAMP(frontleft, 0.0f, 5.0f);
    mSpeakerFR = FMOD_CLAMP(frontright, 0.0f, 5.0f);
    mSpeakerC = FMOD_CLAMP(center, 0.0f, 5.0f);
    mSpeakerLFE = FMOD_CLAMP(lfe, 0.0f, 5.0f);
    mSpeakerBL = FMOD_CLAMP(backleft, 0.0f, 5.0f);
    mSpeakerBR = FMOD_CLAMP(backright, 0.0f, 5.0f);
    mSpeakerSL = FMOD_CLAMP(sideleft, 0.0f, 5.0f);
    mSpeakerSR = FMOD_CLAMP(sideright, 0.0f, 5.0f);

    mLevels = CHANNELI_LEVELS_SPEAKERMIX;

    if (mRealChannel[0]->mMode & FMOD_3D) {
        return FMOD_OK;
    }

    if (dorealupdate) {
        for (count = 0; count < mNumRealChannels; count++) {
            FMOD_RESULT result2 = mRealChannel[count]->setSpeakerMix(mSpeakerFL, mSpeakerFR, mSpeakerC, mSpeakerLFE, mSpeakerBL, mSpeakerBR, mSpeakerSL, mSpeakerSR);

            if (result == FMOD_OK) {
                result = result2;
            }
        }
    }

    return result;
}

FMOD_RESULT ChannelI::setSpeakerLevels(FMOD_SPEAKER speaker, float *levels, int numlevels, bool dorealupdate) {
    FMOD_RESULT result = FMOD_OK;
    float clamped[16];
    int count;

    if (!levels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (numlevels > mSystem->mMaxInputChannels) {
        return FMOD_ERR_TOOMANYCHANNELS;
    }

    if (speaker < 0 || speaker >= mSystem->mMaxOutputChannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    switch (mSystem->mSpeakerMode) {
    case FMOD_SPEAKERMODE_MONO:
        if (speaker != FMOD_SPEAKER_FRONT_LEFT) {
            return FMOD_ERR_INVALID_SPEAKER;
        }
        break;
    case FMOD_SPEAKERMODE_STEREO:
        if (speaker != FMOD_SPEAKER_FRONT_LEFT && speaker != FMOD_SPEAKER_FRONT_RIGHT) {
            return FMOD_ERR_INVALID_SPEAKER;
        }
        break;
    case FMOD_SPEAKERMODE_QUAD:
        if (speaker != FMOD_SPEAKER_FRONT_LEFT && speaker != FMOD_SPEAKER_FRONT_RIGHT && speaker != FMOD_SPEAKER_BACK_LEFT && speaker != FMOD_SPEAKER_BACK_RIGHT) {
            return FMOD_ERR_INVALID_SPEAKER;
        }
        if (speaker == FMOD_SPEAKER_BACK_LEFT) {
            speaker = (FMOD_SPEAKER)2;
        }
        if (speaker == FMOD_SPEAKER_BACK_RIGHT) {
            speaker = (FMOD_SPEAKER)3;
        }
        break;
    case FMOD_SPEAKERMODE_SURROUND:
        if (speaker != FMOD_SPEAKER_FRONT_LEFT && speaker != FMOD_SPEAKER_FRONT_RIGHT && speaker != FMOD_SPEAKER_FRONT_CENTER && speaker != FMOD_SPEAKER_BACK_LEFT && speaker != FMOD_SPEAKER_BACK_RIGHT) {
            return FMOD_ERR_INVALID_SPEAKER;
        }
        break;
    case FMOD_SPEAKERMODE_PROLOGIC:
    case FMOD_SPEAKERMODE_5POINT1:
        if (speaker != FMOD_SPEAKER_FRONT_LEFT && speaker != FMOD_SPEAKER_FRONT_RIGHT && speaker != FMOD_SPEAKER_FRONT_CENTER && speaker != FMOD_SPEAKER_LOW_FREQUENCY && speaker != FMOD_SPEAKER_BACK_LEFT && speaker != FMOD_SPEAKER_BACK_RIGHT) {
            return FMOD_ERR_INVALID_SPEAKER;
        }
        break;
    case FMOD_SPEAKERMODE_7POINT1:
        if (speaker > FMOD_SPEAKER_SIDE_RIGHT) {
            return FMOD_ERR_INVALID_SPEAKER;
        }
        break;
    }

    memset(clamped, 0, sizeof(clamped));

    if (!mSpeakerLevels) {
        mSystem->mSpeakerLevelsPool.alloc(&mSpeakerLevels);
        if (!mSpeakerLevels) {
            return FMOD_ERR_MEMORY;
        }
    }

    for (count = 0; count < numlevels; count++) {
        float level = levels[count];

        if (level < 0.0f) {
            level = 0.0f;
        }
        if (level > 1.0f) {
            level = 1.0f;
        }

        mSpeakerLevels[(speaker * mSystem->mMaxInputChannels) + count] = level;
        clamped[count] = level;
    }

    mLevels = CHANNELI_LEVELS_SPEAKERLEVELS;

    if (mRealChannel[0]->mMode & FMOD_3D) {
        return FMOD_OK;
    }

    if (dorealupdate) {
        for (count = 0; count < mNumRealChannels; count++) {
            FMOD_RESULT result2 = mRealChannel[count]->setSpeakerLevels(speaker, clamped, numlevels);

            if (result == FMOD_OK) {
                result = result2;
            }
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getSpeakerLevels(FMOD_SPEAKER speaker, float *levels, int numlevels) {
    int count;

    if (!levels || !numlevels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (speaker < 0 || speaker >= mSystem->mMaxOutputChannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mSpeakerLevels) {
        for (count = 0; count < numlevels; count++) {
            levels[count] = mSpeakerLevels[(mSystem->mMaxInputChannels * speaker) + count];
        }
    } else {
        for (count = 0; count < numlevels; count++) {
            levels[count] = 0.0f;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setInputChannelMix(float *levels, int numlevels) {
    int count;

    if (numlevels > 16) {
        return FMOD_ERR_TOOMANYCHANNELS;
    }

    if (!levels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    for (count = 0; count < numlevels; count++) {
        mInputMix[count] = levels[count];
    }

    mFlags |= CHANNELI_FLAG_USEDINPUTMIX;

    setVolume(mVolume, false);

    if (mLevels == CHANNELI_LEVELS_PAN) {
        setPan(mPan, true);
    } else if (mLevels == CHANNELI_LEVELS_SPEAKERMIX) {
        setSpeakerMix(mSpeakerFL, mSpeakerFR, mSpeakerC, mSpeakerLFE, mSpeakerBL, mSpeakerBR, mSpeakerSL, mSpeakerSR, true);
    } else if (mLevels == CHANNELI_LEVELS_SPEAKERLEVELS && mSpeakerLevels) {
        for (count = 0; count < mSystem->mMaxOutputChannels; count++) {
            setSpeakerLevels((FMOD_SPEAKER)count, mSpeakerLevels + (count * mSystem->mMaxOutputChannels), mSystem->mMaxInputChannels, true);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setMute(bool mute) {
    FMOD_RESULT result = FMOD_OK;
    ChannelGroupI *channelgroup;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mute) {
        mFlags |= CHANNELI_FLAG_MUTED;
    } else {
        mFlags &= ~CHANNELI_FLAG_MUTED;
    }

    channelgroup = mChannelGroup;
    do {
        if (channelgroup->mMute) {
            mute = true;
            break;
        }

        channelgroup = channelgroup->mParent;
    } while (channelgroup);

    if (mute) {
        mFlags |= CHANNELI_FLAG_MUTEDREAL;

        for (count = 0; count < mNumRealChannels; count++) {
            FMOD_RESULT result2 = mRealChannel[count]->setVolume(0.0f);

            if (result == FMOD_OK) {
                result = result2;
            }
        }
    } else {
        mFlags &= ~CHANNELI_FLAG_MUTEDREAL;

        result = setVolume(mVolume, false);
    }

    return result;
}

FMOD_RESULT ChannelI::getMute(bool *mute) {
    if (!mute) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mFlags & CHANNELI_FLAG_MUTED) {
        *mute = true;
    } else {
        *mute = false;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::set3DAttributes(const FMOD_VECTOR *pos, const FMOD_VECTOR *vel) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (pos) {
        if (mPosition3D.x != pos->x || mPosition3D.y != pos->y || mPosition3D.z != pos->z) {
            mFlags |= CHANNELI_FLAG_MOVED;
        }

        mPosition3D = *pos;
    }

    if (vel) {
        if (mVelocity3D.x != vel->x || mVelocity3D.y != vel->y || mVelocity3D.z != vel->z) {
            mFlags |= CHANNELI_FLAG_MOVED;
        }

        mVelocity3D = *vel;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_OK;
    }

    if (mRealChannel[0]->mFlags & CHANNELREAL_FLAG_PAUSED) {
        update(0);
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->set3DAttributes();

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::set3DMinMaxDistance(float mindistance, float maxdistance) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    FMOD_MODE mode = mRealChannel[0]->mMode;

    if (!(mode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (mindistance < 0.0f || maxdistance < 0.0f || maxdistance < mindistance) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mMinDistance != mindistance || mMaxDistance != maxdistance) {
        mMinDistance = mindistance;
        mMaxDistance = maxdistance;

        if (mode & (FMOD_3D_LOGROLLOFF | FMOD_3D_LINEARROLLOFF | FMOD_3D_CUSTOMROLLOFF) || mSystem->mRolloffCallback) {
            mFlags |= CHANNELI_FLAG_MOVED;

            result = update(0);
            if (result != FMOD_OK) {
                return result;
            }

            return setVolume(mVolume, false);
        } else {
            for (count = 0; count < mNumRealChannels; count++) {
                FMOD_RESULT result2 = mRealChannel[count]->set3DMinMaxDistance();

                if (result == FMOD_OK) {
                    result = result2;
                }
            }

            mFlags |= CHANNELI_FLAG_MOVED;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::set3DConeSettings(float insideconeangle, float outsideconeangle, float outsidevolume) {
    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (insideconeangle > outsideconeangle) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (outsidevolume > 1.0f) {
        outsidevolume = 1.0f;
    }
    if (outsidevolume < 0.0f) {
        outsidevolume = 0.0f;
    }

    mConeInsideAngle = insideconeangle;
    mConeOutsideAngle = outsideconeangle;
    mConeOutsideVolume = outsidevolume;

    mFlags |= CHANNELI_FLAG_MOVED;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::set3DConeOrientation(FMOD_VECTOR *orientation) {
    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (!orientation) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mConeOrientation = *orientation;

    mFlags |= CHANNELI_FLAG_MOVED;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::set3DOcclusionInternal(float directOcclusion, float reverbOcclusion, bool updatereal) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (directOcclusion < 0.0f) {
        directOcclusion = 0.0f;
    }
    if (reverbOcclusion < 0.0f) {
        reverbOcclusion = 0.0f;
    }
    if (directOcclusion > 1.0f) {
        directOcclusion = 1.0f;
    }
    if (reverbOcclusion > 1.0f) {
        reverbOcclusion = 1.0f;
    }

    mDirectOcclusion = directOcclusion;
    mReverbOcclusion = reverbOcclusion;

    if (updatereal) {
        mUserDirectOcclusion = mDirectOcclusion;
        mUserReverbOcclusion = mReverbOcclusion;
    }

    mOcclusionVolume3D = 1.0f - mDirectOcclusion;

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->set3DOcclusion(directOcclusion, reverbOcclusion);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return updatePosition();
}

FMOD_RESULT ChannelI::get3DOcclusion(float *directOcclusion, float *reverbOcclusion) {
    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (directOcclusion) {
        *directOcclusion = mDirectOcclusion;
    }

    if (reverbOcclusion) {
        *reverbOcclusion = mReverbOcclusion;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::set3DSpread(float angle) {
    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (mRealChannel[0]->mMode & FMOD_HARDWARE) {
        return FMOD_ERR_NEEDSSOFTWARE;
    }

    if (angle < 0.0f || angle > 360.0f) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mSpread3D = angle;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::set3DPanLevel(float level) {
    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (mRealChannel[0]->mMode & FMOD_HARDWARE) {
        return FMOD_ERR_NEEDSSOFTWARE;
    }

    if (level < 0.0f || level > 1.0f) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mPanLevel3D = level;

    if (mRealChannel[0]->mFlags & CHANNELREAL_FLAG_PAUSED && mPanLevel3D < 1.0f) {
        return update(0);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::set3DDopplerLevel(float level) {
    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!(mRealChannel[0]->mMode & FMOD_3D)) {
        return FMOD_ERR_NEEDS3D;
    }

    if (level < 0.0f || level > 5.0f) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mDopplerLevel3D = level;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->setReverbProperties(prop);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->getReverbProperties(prop);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::setChannelGroupInternal(ChannelGroupI *channelgroup, bool dorealupdate) {
    ChannelGroupI *oldchannelgroup = mChannelGroup;
    FMOD_RESULT result = FMOD_OK;
    float levels[6][16];
    int count;

    if (oldchannelgroup) {
        if (mChannelGroupNode.isEmpty()) {
            return FMOD_OK;
        }

        oldchannelgroup->mNumChannels--;
        mChannelGroupNode.removeNode();
    }

    if (!channelgroup) {
        channelgroup = mSystem->mChannelGroup;
    }

    mChannelGroup = channelgroup;
    mChannelGroupNode.addAfter(&channelgroup->mChannelHead);
    mChannelGroupNode.setNodeData(this);
    mChannelGroup->mNumChannels++;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (dorealupdate) {
        if (mLevels == CHANNELI_LEVELS_SPEAKERLEVELS) {
            for (count = 0; count < mSystem->mMaxOutputChannels; count++) {
                getSpeakerLevels((FMOD_SPEAKER)count, levels[count], mSystem->mMaxInputChannels);
            }
        }

        for (count = 0; count < mNumRealChannels; count++) {
            FMOD_RESULT result2 = mRealChannel[count]->moveChannelGroup(oldchannelgroup, mChannelGroup);

            if (result == FMOD_OK) {
                result = result2;
            }
        }

        result = setMute(mFlags & CHANNELI_FLAG_MUTED ? true : false);
        if (result != FMOD_OK) {
            return result;
        }

        result = setPaused(mFlags & CHANNELI_FLAG_PAUSED ? true : false);
        if (result != FMOD_OK) {
            return result;
        }

        setVolume(mVolume, false);

        if (mRealChannel[0]->mMode & FMOD_3D) {
            if (mRealChannel[0]->mFlags & CHANNELREAL_FLAG_PAUSED) {
                update(0);
            }
        } else {
            if (mLevels == CHANNELI_LEVELS_PAN) {
                setPan(mPan, true);
            } else if (mLevels == CHANNELI_LEVELS_SPEAKERMIX) {
                setSpeakerMix(mSpeakerFL, mSpeakerFR, mSpeakerC, mSpeakerLFE, mSpeakerBL, mSpeakerBR, mSpeakerSL, mSpeakerSR, true);
            } else if (mLevels == CHANNELI_LEVELS_SPEAKERLEVELS) {
                for (count = 0; count < mSystem->mMaxOutputChannels; count++) {
                    setSpeakerLevels((FMOD_SPEAKER)count, levels[count], mSystem->mMaxInputChannels, true);
                }
            }
        }

        setFrequency(mFrequency);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setChannelGroup(ChannelGroupI *channelgroup) {
    return setChannelGroupInternal(channelgroup, true);
}

FMOD_RESULT ChannelI::isPlaying(bool *isplaying) {
    FMOD_RESULT result;
    int count;

    if (!isplaying) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *isplaying = false;

    result = checkReference();
    if (result != FMOD_OK) {
        return result;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mRealChannel[0]->mFlags & CHANNELREAL_FLAG_STOPPED) {
        *isplaying = false;
        return FMOD_OK;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        bool playing;

        result = mRealChannel[0]->isPlaying(&playing, false);
        if (result != FMOD_OK) {
            return result;
        }

        if (playing) {
            *isplaying = true;
            break;
        }
    }

    if (!*isplaying) {
        mListPosition = (unsigned int)-1;

        if (mSortedListNode.getNodeData()) {
            mSortedListNode.removeNode();
            mSortedListNode.addBefore(&mSystem->mChannelSortedListHead);
            mSortedListNode.setNodeData(this);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::isVirtual(bool *isvirtual) {
    if (!isvirtual) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        *isvirtual = false;
        return FMOD_ERR_INVALID_HANDLE;
    }

    return mRealChannel[0]->isVirtual(isvirtual);
}

FMOD_RESULT ChannelI::getAudibility(float *audibility) {
    if (!audibility) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mRealChannel[0]->mMode & FMOD_3D) {
        *audibility = mVolume * mVolume3D * mConeVolume3D * mOcclusionVolume3D * mFadeVolume * mChannelGroup->mRealDirectOcclusion * unk118 * mChannelGroup->mRealVolume;
    } else {
        *audibility = mVolume * mChannelGroup->mRealVolume * mFadeVolume;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::getCurrentSound(SoundI **sound) {
    if (!sound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        *sound = 0;
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mRealChannel[0]->mSound) {
        *sound = mRealChannel[0]->mSound->mSubSampleParent;
    } else {
        *sound = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::getCurrentDSP(DSPI **dsp) {
    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        *dsp = 0;
        return FMOD_ERR_INVALID_HANDLE;
    }

    *dsp = mRealChannel[0]->mDSP;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setCallback(FMOD_CHANNEL_CALLBACKTYPE type, FMOD_CHANNEL_CALLBACK callback, int command) {
    FMOD_RESULT result;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (type < 0 || type >= FMOD_CHANNEL_CALLBACKTYPE_MAX) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mCallback[type] = callback;
    mCallbackCommand[type] = command;

    if (type == FMOD_CHANNEL_CALLBACKTYPE_VIRTUALVOICE && mCallback[FMOD_CHANNEL_CALLBACKTYPE_VIRTUALVOICE]) {
        bool isvirtual = false;

        result = isVirtual(&isvirtual);
        if (result != FMOD_OK) {
            return result;
        }

        mCallback[type]((FMOD_CHANNEL *)mHandleCurrent, type, mCallbackCommand[type], isvirtual, 0);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setPosition(unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mRealChannel[0]->mSound) {
        SoundI *sound = mRealChannel[0]->mSound->mSubSampleParent;
        unsigned int length;

        if (postype == FMOD_TIMEUNIT_SENTENCE_MS || postype == FMOD_TIMEUNIT_SENTENCE_PCM || postype == FMOD_TIMEUNIT_SENTENCE_PCMBYTES || postype == FMOD_TIMEUNIT_SENTENCE_SUBSOUND) {
            unsigned int subsound;
            int index;

            if (!sound->mSubSoundList) {
                return FMOD_ERR_INVALID_PARAM;
            }

            if (postype == FMOD_TIMEUNIT_SENTENCE_SUBSOUND) {
                if (position >= sound->mSubSoundListNum) {
                    return FMOD_ERR_INVALID_PARAM;
                }

                subsound = position;
                postype = FMOD_TIMEUNIT_PCM;
                position = 0;
            } else {
                result = getPosition(&subsound, FMOD_TIMEUNIT_SENTENCE);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            index = sound->mSubSoundList[subsound];

            if (postype == FMOD_TIMEUNIT_SENTENCE_MS) {
                postype = FMOD_TIMEUNIT_MS;
            } else if (postype == FMOD_TIMEUNIT_SENTENCE_PCM) {
                postype = FMOD_TIMEUNIT_PCM;
            } else if (postype == FMOD_TIMEUNIT_SENTENCE_PCMBYTES) {
                postype = FMOD_TIMEUNIT_PCMBYTES;
            }

            if (sound->mSubSoundShared) {
                FMOD_CODEC_WAVEFORMAT waveformat;

                sound->mCodec->mDescription.getwaveformat(sound->mCodec, index, &waveformat);
                length = waveformat.lengthpcm;

                if (postype == FMOD_TIMEUNIT_MS) {
                    position = (unsigned int)((float)position / 1000.0f * (float)waveformat.frequency);
                } else if (postype == FMOD_TIMEUNIT_PCMBYTES) {
                    SoundI::getSamplesFromBytes(position, &position, waveformat.channels, waveformat.format);
                }

                postype = FMOD_TIMEUNIT_PCM;
            } else {
                result = sound->mSubSound[index]->getLength(&length, postype);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (position >= length) {
                return FMOD_ERR_INVALID_PARAM;
            }

            for (count = 0; count < subsound; count++) {
                if (sound->mSubSoundShared) {
                    FMOD_CODEC_WAVEFORMAT waveformat;

                    sound->mCodec->mDescription.getwaveformat(sound->mCodec, sound->mSubSoundList[count], &waveformat);
                    length = waveformat.lengthpcm;
                } else {
                    sound->mSubSound[sound->mSubSoundList[count]]->getLength(&length, postype);
                }

                position += length;
            }
        } else {
            result = sound->getLength(&length, postype);
            if (result != FMOD_OK) {
                return result;
            }

            if (position >= length) {
                return FMOD_ERR_INVALID_PARAM;
            }
        }
    }

    for (count = 0; count < mNumRealChannels; count++) {
        result = mRealChannel[count]->setPosition(position, postype);
        if (result != FMOD_OK && result != FMOD_ERR_INVALID_PARAM) {
            return result;
        }
    }

    return updateSyncPoints(true);
}

FMOD_RESULT ChannelI::getPosition(unsigned int *position, FMOD_TIMEUNIT postype) {
    if (!position) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mRealChannel[0]) {
        return mRealChannel[0]->getPosition(position, postype);
    }

    return FMOD_ERR_INVALID_HANDLE;
}

FMOD_RESULT ChannelI::getDSPHead(DSPI **dsp) {
    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mRealChannel[0]) {
        return mRealChannel[0]->getDSPHead(dsp);
    }

    return FMOD_ERR_INVALID_HANDLE;
}

FMOD_RESULT ChannelI::addDSP(DSPI *dsp) {
    FMOD_RESULT result;
    DSPI *dsphead, *input;
    int numinputs;

    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = getDSPHead(&dsphead);
    if (result != FMOD_OK) {
        return result;
    }

    result = dsphead->getNumInputs(&numinputs, true);
    if (result != FMOD_OK) {
        return result;
    }

    if (numinputs > 1) {
        return FMOD_ERR_DSP_TOOMANYCONNECTIONS;
    }

    if (dsp->mFlags & FMOD_DSP_FLAG_QUEUEDFORRELEASE) {
        result = dsp->remove();
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        result = dsp->disconnectFrom(0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = dsp->getNumInputs(&numinputs, true);
    if (result != FMOD_OK) {
        return result;
    }

    if (numinputs > 0) {
        return FMOD_ERR_DSP_CONNECTION;
    }

    result = dsphead->getInput(0, &input, true);
    if (result == FMOD_OK) {
        result = dsphead->disconnectFrom(input);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        input = 0;
    }

    result = dsphead->addInput(dsp);
    if (result != FMOD_OK) {
        return result;
    }

    if (input) {
        result = dsp->addInput(input);
        if (result != FMOD_OK) {
            return result;
        }
    }

    dsp->reset();
    dsp->mFlags |= FMOD_DSP_FLAG_QUEUEDFORRELEASE;

    result = dsp->setActive(true);
    if (result != FMOD_OK) {
        return result;
    }

    mFlags |= CHANNELI_FLAG_HASDSP;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::addDSPChain(DSPI *dsp) {
    FMOD_RESULT result;
    DSPI *dsphead, *input, *current;
    int numinputs;

    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = getDSPHead(&dsphead);
    if (result != FMOD_OK) {
        return result;
    }

    result = dsphead->getNumInputs(&numinputs, true);
    if (result != FMOD_OK) {
        return result;
    }

    if (numinputs > 1) {
        return FMOD_ERR_DSP_TOOMANYCONNECTIONS;
    }

    if (!(dsp->mFlags & FMOD_DSP_FLAG_QUEUEDFORRELEASE)) {
        return FMOD_ERR_DSP_CONNECTION;
    }

    result = dsphead->getInput(0, &input, true);
    if (result == FMOD_OK) {
        result = dsphead->disconnectFrom(input);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        input = 0;
    }

    result = dsphead->addInput(dsp);
    if (result != FMOD_OK) {
        return result;
    }

    if (input) {
        current = dsp;

        while (1) {
            DSPI *next;

            result = current->getInput(0, &next, true);
            if (result != FMOD_OK || !(next->mFlags & FMOD_DSP_FLAG_QUEUEDFORRELEASE)) {
                break;
            }

            current = next;
        }

        result = current->addInput(input);
        if (result != FMOD_OK) {
            return result;
        }
    }

    dsp->reset();
    dsp->mFlags |= FMOD_DSP_FLAG_QUEUEDFORRELEASE;

    result = dsp->setActive(true);
    if (result != FMOD_OK) {
        return result;
    }

    mFlags |= CHANNELI_FLAG_HASDSP;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setMode(FMOD_MODE mode) {
    int count, count2;
    FMOD_RESULT result;
    FMOD_MODE oldmode;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    oldmode = mRealChannel[0]->mMode;

    for (count = 0; count < mNumRealChannels; count++) {
        result = mRealChannel[count]->setMode(mode);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mRealChannel[0]->mMode & FMOD_SOFTWARE) {
        if (!(oldmode & FMOD_2D) && mode & FMOD_2D) {
            unsigned int channelmask = 0;
            int channels = 0;
            int count, count2;
            unsigned int mask;

            result = setVolume(mVolume, false);
            if (result != FMOD_OK) {
                return result;
            }

            if (mRealChannel[0]->mSound) {
                channelmask = mRealChannel[0]->mSound->mDefaultChannelMask;
                channels = mRealChannel[0]->mSound->mChannels;
            }

            if (channelmask & 0xfffff) {
                float levels[16];

                mask = 1;
                count2 = 0;

                for (count = 0; count < mSystem->mMaxOutputChannels; count++) {
                    if (channelmask & mask) {
                        memset(levels, 0, sizeof(levels));
                        levels[count2] = 1.0f;

                        setSpeakerLevels((FMOD_SPEAKER)count, levels, channels, true);

                        count2++;
                        if (count2 >= channels) {
                            break;
                        }
                    }

                    mask <<= 1;
                }
            } else {
                if (mLevels == CHANNELI_LEVELS_PAN) {
                    setPan(mPan, true);
                } else if (mLevels == CHANNELI_LEVELS_SPEAKERMIX) {
                    setSpeakerMix(mSpeakerFL, mSpeakerFR, mSpeakerC, mSpeakerLFE, mSpeakerBL, mSpeakerBR, mSpeakerSL, mSpeakerSR, true);
                } else if (mLevels == CHANNELI_LEVELS_SPEAKERLEVELS && mSpeakerLevels) {
                    for (count = 0; count < mSystem->mMaxOutputChannels; count++) {
                        setSpeakerLevels((FMOD_SPEAKER)count, mSpeakerLevels + (count * mSystem->mMaxOutputChannels), mSystem->mMaxInputChannels, true);
                    }
                }
            }
        } else if (!(oldmode & FMOD_3D) && mode & FMOD_3D) {
            FMOD_VECTOR position = mPosition3D;

            mPosition3D.x += 1.0f;

            result = set3DAttributes(&position, &mVelocity3D);
            if (result != FMOD_OK) {
                return result;
            }
        }
    } else if (mode & FMOD_3D) {
        if (mode & (FMOD_3D_LOGROLLOFF | FMOD_3D_LINEARROLLOFF | FMOD_3D_CUSTOMROLLOFF) || mSystem->mRolloffCallback) {
            result = set3DAttributes(&mPosition3D, &mVelocity3D);
            if (result != FMOD_OK) {
                return result;
            }

            mFlags |= CHANNELI_FLAG_MOVED;

            result = update(0);
            if (result != FMOD_OK) {
                return result;
            }

            result = setVolume(mVolume, false);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::getMode(FMOD_MODE *mode) {
    if (!mode) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *mode = mRealChannel[0]->mMode;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setLoopCount(int loopcount) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->setLoopCount(loopcount);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getLoopCount(int *loopcount) {
    if (!loopcount) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *loopcount = mRealChannel[0]->mLoopCount;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setLoopPoints(unsigned int loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int loopend, FMOD_TIMEUNIT loopendtype) {
    FMOD_RESULT result = FMOD_OK;
    SoundI *sound;
    unsigned int loopstartpcm = 0, loopendpcm = 0, looplength;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if ((loopstarttype != FMOD_TIMEUNIT_MS && loopstarttype != FMOD_TIMEUNIT_PCM && loopstarttype != FMOD_TIMEUNIT_PCMBYTES) || (loopendtype != FMOD_TIMEUNIT_MS && loopendtype != FMOD_TIMEUNIT_PCM && loopendtype != FMOD_TIMEUNIT_PCMBYTES)) {
        return FMOD_ERR_FORMAT;
    }

    if (!mRealChannel[0]->mSound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    sound = mRealChannel[0]->mSound->mSubSampleParent;

    if (loopstarttype == FMOD_TIMEUNIT_PCM) {
        loopstartpcm = loopstart;
    } else if (loopstarttype == FMOD_TIMEUNIT_PCMBYTES) {
        SoundI::getSamplesFromBytes(loopstart, &loopstartpcm, sound->mChannels, sound->mFormat);
    } else if (loopstarttype == FMOD_TIMEUNIT_MS) {
        loopstartpcm = (unsigned int)((float)loopstart / 1000.0f * sound->mDefaultFrequency);
    }

    if (loopendtype == FMOD_TIMEUNIT_PCM) {
        loopendpcm = loopend;
    } else if (loopendtype == FMOD_TIMEUNIT_PCMBYTES) {
        SoundI::getSamplesFromBytes(loopend, &loopendpcm, sound->mChannels, sound->mFormat);
    } else if (loopendtype == FMOD_TIMEUNIT_MS) {
        loopendpcm = (unsigned int)((float)loopend / 1000.0f * sound->mDefaultFrequency);
    }

    if (loopstartpcm >= loopendpcm) {
        return FMOD_ERR_INVALID_PARAM;
    }

    looplength = loopendpcm - loopstartpcm + 1;

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->setLoopPoints(loopstartpcm, looplength);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getLoopPoints(unsigned int *loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int *loopend, FMOD_TIMEUNIT loopendtype) {
    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!mRealChannel[0]->mSound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (loopstart) {
        if (loopstarttype == FMOD_TIMEUNIT_PCM) {
            *loopstart = mRealChannel[0]->mLoopStart;
        } else if (loopstarttype == FMOD_TIMEUNIT_PCMBYTES) {
            SoundI::getBytesFromSamples(mRealChannel[0]->mLoopStart, loopstart, mRealChannel[0]->mSound->mChannels, mRealChannel[0]->mSound->mFormat);
        } else if (loopstarttype == FMOD_TIMEUNIT_MS) {
            *loopstart = (unsigned int)((float)mRealChannel[0]->mLoopStart / mRealChannel[0]->mSound->mDefaultFrequency * 1000.0f);
        }
    }

    if (loopend) {
        if (loopendtype == FMOD_TIMEUNIT_PCM) {
            *loopend = mRealChannel[0]->mLoopStart + mRealChannel[0]->mLoopLength - 1;
        } else if (loopendtype == FMOD_TIMEUNIT_PCMBYTES) {
            SoundI::getBytesFromSamples(mRealChannel[0]->mLoopStart + mRealChannel[0]->mLoopLength - 1, loopend, mRealChannel[0]->mSound->mChannels, mRealChannel[0]->mSound->mFormat);
        } else if (loopendtype == FMOD_TIMEUNIT_MS) {
            *loopend = (unsigned int)((float)(mRealChannel[0]->mLoopStart + mRealChannel[0]->mLoopLength - 1) / mRealChannel[0]->mSound->mDefaultFrequency * 1000.0f);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

FMOD_RESULT ChannelI::setLowPassFilter(int cutoff) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->setLowPassFilter(cutoff);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getLowPassFilter(int *cutoff) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->getLowPassFilter(cutoff);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::setControllerSpeaker(unsigned int controller) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->setControllerSpeaker(controller);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

FMOD_RESULT ChannelI::getControllerSpeaker(unsigned int *controller) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mRealChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        FMOD_RESULT result2 = mRealChannel[count]->getControllerSpeaker(controller);

        if (result == FMOD_OK) {
            result = result2;
        }
    }

    return result;
}

}
