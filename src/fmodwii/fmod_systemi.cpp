#pragma legacy_struct_alignment on

#include "fmod_systemi.h"
#include "fmod_3d.h"
#include "fmod_async.h"
#include "fmod_channel_real.h"
#include "fmod_channel_stream.h"
#include "fmod_channelpool.h"
#include "fmod_codec_aiff.h"
#include "fmod_codec_dls.h"
#include "fmod_codec_dsp.h"
#include "fmod_codec_fsb.h"
#include "fmod_codec_it.h"
#include "fmod_codec_midi.h"
#include "fmod_codec_mod.h"
#include "fmod_codec_mpeg.h"
#include "fmod_codec_oggvorbis.h"
#include "fmod_codec_playlist.h"
#include "fmod_codec_raw.h"
#include "fmod_codec_s3m.h"
#include "fmod_codec_tag.h"
#include "fmod_codec_user.h"
#include "fmod_codec_wav.h"
#include "fmod_codec_xm.h"
#include "fmod_dsp_chorus.h"
#include "fmod_dsp_codec.h"
#include "fmod_dsp_compressor.h"
#include "fmod_dsp_distortion.h"
#include "fmod_dsp_echo.h"
#include "fmod_dsp_filter.h"
#include "fmod_dsp_flange.h"
#include "fmod_dsp_highpass.h"
#include "fmod_dsp_itecho.h"
#include "fmod_dsp_lowpass.h"
#include "fmod_dsp_lowpass2.h"
#include "fmod_dsp_lowpass_simple.h"
#include "fmod_dsp_normalize.h"
#include "fmod_dsp_oscillator.h"
#include "fmod_dsp_parameq.h"
#include "fmod_dsp_pitchshift.h"
#include "fmod_dsp_reverb.h"
#include "fmod_file_disk.h"
#include "fmod_file_memory.h"
#include "fmod_file_null.h"
#include "fmod_file_user.h"
#include "fmod_globals.h"
#include "fmod_metadata.h"
#include "fmod_output_emulated.h"
#include "fmod_output_nosound.h"
#include "fmod_output_nosound_nrt.h"
#include "fmod_output_polled.h"
#include "fmod_output_software.h"
#include "fmod_pluginfactory.h"
#include "fmod_sound_sample.h"
#include "fmod_sound_stream.h"
#include "fmod_soundgroupi.h"

#define FMOD_FILE "fmod_systemi.cpp"

namespace FMOD {

FMOD_RESULT SystemI::getInstance(unsigned int id, SystemI **system) {
    SystemI *current;

    if (system) {
        *system = 0;
    }

    for (current = (SystemI *)gGlobal->gSystemHead->getNodeNext(); current != gGlobal->gSystemHead; current = (SystemI *)current->getNodeNext()) {
        if (current->mIndex == id) {
            if (system) {
                *system = current;
            }

            return FMOD_OK;
        }
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT SystemI::validate(System *system, SystemI **systemi) {
    if (!system) {
        return FMOD_ERR_INVALID_HANDLE;
    }
    if (!systemi) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!gGlobal->gSystemHead->contains((SystemI *)system)) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *systemi = (SystemI *)system;

    return FMOD_OK;
}

void SystemI::streamThread(void *data) {
    SystemI *system = (SystemI *)data;

    system->updateStreams();
}

FMOD_RESULT SystemI::updateStreams() {
    LinkedListNode *current;

    mStreamTimeStamp.stampIn();

    /*
        Update streams
    */
    FMOD_OS_CriticalSection_Enter(mStreamListCrit);

    mStreamListCurrent = mStreamListHead.getNodeNext();
    while (mStreamListCurrent != &mStreamListHead) {
        ChannelStream *channel = (ChannelStream *)mStreamListCurrent->getNodeData();

        mStreamListNext = mStreamListCurrent->getNodeNext();

        FMOD_OS_CriticalSection_Leave(mStreamListCrit);
        FMOD_OS_CriticalSection_Enter(mStreamUpdateCrit);

        if (!channel->mFinished) {
            channel->updateStream();
        }

        FMOD_OS_CriticalSection_Leave(mStreamUpdateCrit);
        FMOD_OS_CriticalSection_Enter(mStreamListCrit);

        mStreamListCurrent = mStreamListNext;
    }
    mStreamListNext = 0;

    FMOD_OS_CriticalSection_Leave(mStreamListCrit);

    /*
        Flag the streams that are finished
    */
    FMOD_OS_CriticalSection_Enter(mStreamListCrit);

    for (current = mStreamSoundHead.getNodeNext(); current != &mStreamSoundHead; current = current->getNodeNext()) {
        Stream *stream = (Stream *)current->getNodeData();

        if (stream->mChannel && stream->mChannel->mFinished) {
            stream->mFlags |= FMOD_SOUND_FLAG_FINISHED;
            if (stream->mSubSoundShared) {
                stream->mSubSoundShared->mFlags |= FMOD_SOUND_FLAG_FINISHED;
            }
        }
    }

    FMOD_OS_CriticalSection_Leave(mStreamListCrit);

    mStreamTimeStamp.stampOut(95);

    return FMOD_OK;
}

FMOD_RESULT SystemI::updateChannels(int delta) {
    ChannelI *channel;

    /*
        Update playing channels
    */
    channel = (ChannelI *)mChannelUsedHead.getNodeNext();
    while (channel != &mChannelUsedHead) {
        ChannelI *next = (ChannelI *)channel->getNodeNext();
        bool isplaying = false;

        channel->isPlaying(&isplaying);
        if (isplaying) {
            channel->update(delta);
        }

        channel->isPlaying(&isplaying);
        if (!isplaying) {
            channel->stopEx(true, true, true, true, true, true, false);
        }

        channel = next;
    }

    /*
        Swap virtual channels with real ones that are less important
    */
    if (mEmulated) {
        int channelsused;

        mEmulated->mChannelPool->getChannelsUsed(&channelsused);
        if (channelsused) {
            LinkedListNode *current;
            LinkedListNode *tail[3];
            int count;

            current = mChannelSortedListHead.getNodeNext();
            for (count = 0; count < 3; count++) {
                tail[count] = &mChannelSortedListHead;
            }

            while (1) {
                FMOD_RESULT result = FMOD_OK;
                ChannelReal *realchannel[16] = { 0 };
                ChannelI *stolen[16] = { 0 };
                ChannelReal *newchannel[16] = { 0 };
                ChannelI *virtualchannel;
                FMOD_MODE mode;
                int numchannels, numfound, numstolen;
                bool isvirtual = false;

                do {
                    virtualchannel = (ChannelI *)current->getNodeData();
                    if (!virtualchannel) {
                        break;
                    }

                    result = virtualchannel->isVirtual(&isvirtual);
                    if (isvirtual && !(virtualchannel->mFlags & CHANNELI_FLAG_FORCEVIRTUAL)) {
                        break;
                    }

                    current = current->getNodeNext();
                } while (current != &mChannelSortedListHead);

                if (current == &mChannelSortedListHead || current == tail[0] || current == tail[1] || current == tail[2] || result != FMOD_OK) {
                    break;
                }

                numstolen = 0;
                numfound = 0;

                result = virtualchannel->getRealChannel(realchannel, 0);
                if (result != FMOD_OK) {
                    break;
                }

                mode = realchannel[0]->mMode;

                if (realchannel[0]->mSound) {
                    if (realchannel[0]->mSound->isStream()) {
                        numchannels = ((Stream *)realchannel[0]->mSound)->mSample->mNumSubSamples;
                    } else {
                        numchannels = realchannel[0]->mSound->mNumSubSamples;
                    }
                } else if (realchannel[0]->mDSP) {
                    numchannels = 1;
                } else {
                    return FMOD_ERR_INTERNAL;
                }

                if (numchannels < 1) {
                    numchannels = 1;
                }

                /*
                    First use channels that are free
                */
                if (numfound < numchannels) {
                    int numfree = 0;
                    ChannelReal *freechannel[16] = { 0 };

                    if (mode & FMOD_HARDWARE) {
                        if (realchannel[0]->mSound) {
                            mOutput->getFreeChannel(mode, freechannel, numchannels, realchannel[0]->mSound->mChannels, &numfree, true);
                        } else {
                            return FMOD_ERR_INTERNAL;
                        }
                    } else {
                        if (mode & FMOD_CREATECOMPRESSEDSAMPLE) {
                            if (realchannel[0]->mSound->mFormat == FMOD_SOUND_FORMAT_MPEG) {
                                result = mDSPCodecPool_MPEG.areAnyFree();
                            } else if (realchannel[0]->mSound->mFormat == FMOD_SOUND_FORMAT_IMAADPCM) {
                                result = mDSPCodecPool_ADPCM.areAnyFree();
                            } else {
                                result = FMOD_ERR_FORMAT;
                            }
                        } else {
                            result = FMOD_OK;
                        }

                        if (result == FMOD_OK) {
                            if (realchannel[0]->mSound) {
                                mSoftware->getFreeChannel(mode, freechannel, numchannels, realchannel[0]->mSound->mChannels, &numfree, true);
                            } else if (realchannel[0]->mDSP) {
                                mSoftware->getFreeChannel(mode, freechannel, numchannels, 1, &numfree, true);
                            } else {
                                return FMOD_ERR_INTERNAL;
                            }
                        }
                    }

                    for (count = 0; count < numfree; count++) {
                        newchannel[numfound] = freechannel[count];
                        numfound++;
                    }
                }

                /*
                    Then steal the ones that are less important
                */
                while (1) {
                    int list;

                    if (numfound >= numchannels) {
                        break;
                    }

                    if (mOutput->mChannelPool == mOutput->mChannelPool3D) {
                        list = 0;
                        if (mode & FMOD_SOFTWARE) {
                            list = 2;
                        }
                    } else {
                        if (mode & FMOD_SOFTWARE) {
                            list = 2;
                        } else {
                            list = (mode & FMOD_3D) == 0;
                        }
                    }

                    if (tail[list] == &mChannelSortedListHead) {
                        tail[list] = tail[list]->getNodePrev();
                    }

                    while (1) {
                        FMOD_MODE stolenmode;

                        if (tail[list] == current) {
                            result = FMOD_ERR_CHANNEL_ALLOC;
                            break;
                        }

                        stolen[numstolen] = (ChannelI *)tail[list]->getNodeData();
                        if (tail[list] == &mChannelSortedListHead) {
                            result = FMOD_ERR_CHANNEL_ALLOC;
                            break;
                        }

                        stolen[numstolen]->isVirtual(&isvirtual);
                        if (isvirtual) {
                            stolen[numstolen]->mFlags &= ~CHANNELI_FLAG_JUSTWENTVIRTUAL;
                        } else {
                            int stolenlist;

                            stolen[numstolen]->getMode(&stolenmode);

                            if (mOutput->mChannelPool == mOutput->mChannelPool3D) {
                                stolenlist = 0;
                                if (stolenmode & FMOD_SOFTWARE) {
                                    stolenlist = 2;
                                }
                            } else {
                                if (stolenmode & FMOD_SOFTWARE) {
                                    stolenlist = 2;
                                } else {
                                    stolenlist = (stolenmode & FMOD_3D) == 0;
                                }
                            }

                            if (list == stolenlist) {
                                if (list == 2) {
                                    if (mode & FMOD_CREATECOMPRESSEDSAMPLE) {
                                        SoundI *sound = realchannel[0]->mSound;

                                        if (sound->mFormat == FMOD_SOUND_FORMAT_MPEG) {
                                            result = mDSPCodecPool_MPEG.areAnyFree();
                                        } else if (sound->mFormat == FMOD_SOUND_FORMAT_IMAADPCM) {
                                            result = mDSPCodecPool_ADPCM.areAnyFree();
                                        } else {
                                            result = FMOD_ERR_FORMAT;
                                        }
                                        if (result == FMOD_OK) {
                                            break;
                                        }

                                        if (stolenmode & FMOD_CREATECOMPRESSEDSAMPLE) {
                                            ChannelReal *stolenchannel[16] = { 0 };

                                            stolen[numstolen]->getRealChannel(stolenchannel, 0);
                                            if (stolenchannel[0]->mSound->mFormat == sound->mFormat) {
                                                result = FMOD_OK;
                                                break;
                                            }
                                        }
                                    } else {
                                        result = FMOD_OK;
                                        break;
                                    }
                                } else {
                                    result = FMOD_OK;
                                    break;
                                }
                            }
                        }

                        tail[list] = tail[list]->getNodePrev();
                    }

                    if (result == FMOD_OK) {
                        int numreal = 0;
                        ChannelReal *stolenchannel[16] = { 0 };

                        stolen[numstolen]->getRealChannel(stolenchannel, &numreal);

                        for (count = 0; count < numreal; count++) {
                            newchannel[numfound] = stolenchannel[count];
                            numfound++;
                        }

                        numstolen++;

                        if (numfound >= numchannels) {
                            break;
                        }

                        tail[list] = tail[list]->getNodePrev();
                    } else {
                        stolen[numstolen] = 0;
                        break;
                    }
                }

                if (numfound >= numchannels) {
                    FMOD_CHANNEL_INFO info[16];
                    FMOD_MODE virtualmode;

                    virtualchannel->getMode(&virtualmode);

                    if (numstolen) {
                        for (count = 0; count < numstolen; count++) {
                            stolen[count]->getChannelInfo(&info[count]);
                            stolen[count]->stopEx(false, false, false, true, false, false, false);
                        }

                        for (count = numchannels; count < numfound; count++) {
                            newchannel[count]->mFlags &= ~0x770;
                            newchannel[count]->mFlags |= CHANNELREAL_FLAG_STOPPED;
                        }
                    } else {
                        FMOD_CHANNEL_INFO virtualinfo;

                        virtualchannel->getChannelInfo(&virtualinfo);
                        virtualchannel->stopEx(false, false, false, true, false, false, true);

                        if (virtualinfo.mSound && virtualinfo.mSound->mMode & FMOD_CREATESTREAM) {
                            ChannelReal *streamchannel = ((Stream *)virtualinfo.mSound)->mChannel;

                            virtualchannel->mRealChannel[0] = streamchannel;
                            streamchannel->mNumSubChannels = numchannels;

                            for (count = 0; count < numchannels; count++) {
                                streamchannel->mSubChannel[count] = newchannel[count];
                                streamchannel->mSubChannel[count]->mSubChannelIndex = count;
                            }
                        } else {
                            virtualchannel->mFlags &= ~CHANNELI_FLAG_JUSTWENTVIRTUAL;
                            virtualchannel->mNumRealChannels = numchannels;

                            for (count = 0; count < numchannels; count++) {
                                virtualchannel->mRealChannel[count] = newchannel[count];
                                virtualchannel->mRealChannel[count]->mSubChannelIndex = count;
                            }
                        }

                        if (virtualinfo.mDSP) {
                            virtualchannel->play(virtualinfo.mDSP, true, false, false);
                        } else {
                            virtualchannel->play(virtualinfo.mSound, true, false, false);
                        }

                        virtualchannel->setChannelInfo(&virtualinfo);
                        virtualchannel->setChannelGroup(virtualchannel->mChannelGroup);
                        virtualchannel->setPaused(virtualinfo.mPaused);
                    }

                    /*
                        The channels that were stolen become virtual
                    */
                    for (count = 0; count < numstolen; count++) {
                        mEmulated->getFreeChannel(virtualmode, realchannel, 1, 1, 0, false);

                        stolen[count]->mNumRealChannels = 1;
                        stolen[count]->mRealChannel[0] = realchannel[0];

                        if (info[count].mSound) {
                            stolen[count]->play(info[count].mSound->mSubSampleParent, true, false, false);
                            stolen[count]->setChannelInfo(&info[count]);
                            stolen[count]->setChannelGroup(stolen[count]->mChannelGroup);
                            stolen[count]->setPaused(info[count].mPaused);
                        } else if (info[count].mDSP) {
                            stolen[count]->play(info[count].mDSP, true, false, false);
                            stolen[count]->setChannelInfo(&info[count]);
                            stolen[count]->setChannelGroup(stolen[count]->mChannelGroup);
                            stolen[count]->setPaused(info[count].mPaused);
                        }

                        current = current->getNodeNext();
                    }
                } else {
                    virtualchannel->mFlags &= ~CHANNELI_FLAG_JUSTWENTVIRTUAL;
                }
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::updateSoundGroups(int delta) {
    LinkedListNode *current;
    SoundGroupI *soundgroup;
    bool active = false;

    FMOD_OS_CriticalSection_Enter(gSoundListCrit);

    soundgroup = (SoundGroupI *)mSoundGroupHead.getNodeNext();
    while (soundgroup != &mSoundGroupHead) {
        int numplaying = 0;
        SoundGroupI *next = (SoundGroupI *)soundgroup->getNodeNext();

        soundgroup->mPlaybackCurrent = 0;

        if (soundgroup->mMaxAudibleBehavior == 1) {
            soundgroup->getNumPlaying(&numplaying);
        }

        if (numplaying) {
            active = true;
        } else {
            soundgroup->removeNode();
            soundgroup->addAfter(&mSoundGroupUnusedHead);
        }

        soundgroup = next;
    }

    FMOD_OS_CriticalSection_Leave(gSoundListCrit);

    if (!active) {
        return FMOD_OK;
    }

    current = mChannelSortedListHead.getNodeNext();
    while (current != &mChannelSortedListHead) {
        ChannelI *channel = (ChannelI *)current->getNodeData();

        current = current->getNodeNext();

        if (channel->mRealChannel[0] && channel->mRealChannel[0]->mSound && channel->mRealChannel[0]->mSound->mSoundGroup) {
            SoundGroupI *group = channel->mRealChannel[0]->mSound->mSoundGroup;

            if (group->mMaxAudibleBehavior == 1 && group->mMaxAudible >= 0) {
                group->mPlaybackCurrent++;
                if (group->mPlaybackCurrent > group->mMaxAudible) {
                    channel->mFadeTarget = 0.0f;
                } else {
                    channel->mFadeTarget = 1.0f;
                }
            }

            if (channel->mFadeVolume != channel->mFadeTarget) {
                if (group->mMuteFadeSpeed < 0.001) {
                    channel->mFadeVolume = channel->mFadeTarget;
                } else {
                    if (channel->mFadeVolume < channel->mFadeTarget) {
                        channel->mFadeVolume += (float)delta / (1000.0f * group->mMuteFadeSpeed);
                        if (channel->mFadeVolume > channel->mFadeTarget) {
                            channel->mFadeVolume = channel->mFadeTarget;
                        }
                    }
                    if (channel->mFadeVolume > channel->mFadeTarget) {
                        channel->mFadeVolume -= (float)delta / (1000.0f * group->mMuteFadeSpeed);
                        if (channel->mFadeVolume < channel->mFadeTarget) {
                            channel->mFadeVolume = channel->mFadeTarget;
                        }
                    }
                }

                channel->setVolume(channel->mVolume, false);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::findChannel(FMOD_CHANNELINDEX channelid, SoundI *sound, ChannelI **channel) {
    ChannelI *bestchannel = 0;
    ChannelReal *realchannel[16] = { 0 };
    int numrealchannels, numfound, count;
    FMOD_MODE mode;
    FMOD_RESULT result;

    if (!channel) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = sound->getMode(&mode);
    if (result != FMOD_OK) {
        return result;
    }

    if (sound->mNumSubSounds && !(mode & FMOD_CREATESTREAM)) {
        return FMOD_ERR_SUBSOUNDS;
    }

    if (mode & FMOD_UNIQUE) {
        result = stopSound(sound);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (channelid == FMOD_CHANNEL_REUSE) {
        bestchannel = *channel;
        if (!bestchannel) {
            channelid = FMOD_CHANNEL_FREE;
        } else if (!bestchannel->mRealChannel[0] || bestchannel->mRealChannel[0]->mFlags & CHANNELREAL_FLAG_STOPPED) {
            channelid = (FMOD_CHANNELINDEX)bestchannel->mIndex;
        } else {
            bestchannel->stopEx(false, false, false, true, true, true, false);
        }
    }

    if (channelid != FMOD_CHANNEL_REUSE) {
        *channel = 0;

        if (channelid != FMOD_CHANNEL_FREE) {
            if (channelid < 0 || channelid >= mNumChannels) {
                return FMOD_ERR_INVALID_PARAM;
            }

            bestchannel = &mChannel[channelid];
            bestchannel->stop();
        } else if (!mChannelFreeHead.isEmpty()) {
            bestchannel = (ChannelI *)mChannelFreeHead.getNodeNext();
        } else {
            if (mChannelSortedListHead.isEmpty()) {
                return FMOD_ERR_CHANNEL_ALLOC;
            }

            bestchannel = (ChannelI *)mChannelSortedListHead.getNodePrev()->getNodeData();
            bestchannel->stopEx(true, false, true, true, true, true, false);
        }

        bestchannel->removeNode();
        bestchannel->addBefore(&mChannelUsedHead);
    }

    if (mode & FMOD_CREATESTREAM) {
        Sample *sample = ((Stream *)sound)->mSample;

        if (sample) {
            numrealchannels = sample->mNumSubSamples;
        } else {
            numrealchannels = 0;
        }
    } else {
        numrealchannels = sound->mNumSubSamples;
    }

    if (!numrealchannels) {
        numrealchannels = 1;
    }

    if (mode & FMOD_SOFTWARE || mOutputType == 8) {
        if (mode & FMOD_CREATECOMPRESSEDSAMPLE) {
            if (sound->mFormat == FMOD_SOUND_FORMAT_MPEG) {
                result = mDSPCodecPool_MPEG.areAnyFree();
            } else if (sound->mFormat == FMOD_SOUND_FORMAT_IMAADPCM) {
                result = mDSPCodecPool_ADPCM.areAnyFree();
            } else {
                result = FMOD_ERR_FORMAT;
            }
        }
    }

    if (mode & FMOD_SOFTWARE || !mOutput->mDescription.createsample) {
        if (result == FMOD_OK) {
            result = mSoftware->getFreeChannel(mode, realchannel, numrealchannels, sound->mChannels, &numfound, false);
        }
    } else {
        result = mOutput->getFreeChannel(mode, realchannel, numrealchannels, sound->mChannels, &numfound, false);
    }

    if (result != FMOD_OK || numfound != numrealchannels) {
        numrealchannels = 1;
        result = mEmulated->getFreeChannel(mode, realchannel, 1, sound->mChannels, 0, false);
    }

    if (result != FMOD_OK) {
        return result;
    }

    if (realchannel[0]->mOutput == mEmulated) {
        bestchannel->mFlags |= CHANNELI_FLAG_JUSTWENTVIRTUAL;
    }

    if (mode & FMOD_CREATESTREAM) {
        if (realchannel[0]->mOutput == mEmulated) {
            bestchannel->mNumRealChannels = 1;
            bestchannel->mRealChannel[0] = realchannel[0];
            bestchannel->mRealChannel[0]->mSubChannelIndex = 0;
        } else {
            ChannelStream *streamchannel = ((Stream *)sound)->mChannel;

            bestchannel->mNumRealChannels = 1;
            bestchannel->mRealChannel[0] = streamchannel;
            bestchannel->mRealChannel[0]->mNumSubChannels = numrealchannels;
            bestchannel->mRealChannel[0]->mSubChannelIndex = 0;

            for (count = 0; count < numrealchannels; count++) {
                bestchannel->mRealChannel[0]->mSubChannel[count] = realchannel[count];
                bestchannel->mRealChannel[0]->mSubChannel[count]->mSubChannelIndex = count;
            }
        }
    } else {
        bestchannel->mNumRealChannels = numrealchannels;

        for (count = 0; count < numrealchannels; count++) {
            bestchannel->mRealChannel[count] = realchannel[count];
            bestchannel->mRealChannel[count]->mSubChannelIndex = count;
            bestchannel->mRealChannel[count]->mNumSubChannels = 1;
        }
    }

    *channel = bestchannel;

    return FMOD_OK;
}

FMOD_RESULT SystemI::findChannel(FMOD_CHANNELINDEX channelid, DSPI *dsp, ChannelI **channel) {
    FMOD_RESULT result;
    ChannelI *bestchannel = 0;
    ChannelReal *realchannel[16] = { 0 };

    if (!channel) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (channelid == FMOD_CHANNEL_REUSE) {
        bestchannel = *channel;
        if (!bestchannel) {
            channelid = FMOD_CHANNEL_FREE;
        } else if (bestchannel->mRealChannel[0]->mFlags & CHANNELREAL_FLAG_STOPPED) {
            channelid = (FMOD_CHANNELINDEX)bestchannel->mIndex;
        } else {
            bestchannel->stopEx(false, false, false, true, false, true, false);
        }
    }

    if (channelid != FMOD_CHANNEL_REUSE) {
        *channel = 0;

        if (channelid != FMOD_CHANNEL_FREE) {
            bestchannel = &mChannel[channelid];
            bestchannel->stop();
        } else if (!mChannelFreeHead.isEmpty()) {
            bestchannel = (ChannelI *)mChannelFreeHead.getNodeNext();
        } else {
            if (mChannelSortedListHead.isEmpty()) {
                return FMOD_ERR_CHANNEL_ALLOC;
            }

            bestchannel = (ChannelI *)mChannelSortedListHead.getNodePrev()->getNodeData();
            bestchannel->stopEx(true, false, true, true, false, true, false);
        }

        bestchannel->removeNode();
        bestchannel->addBefore(&mChannelUsedHead);
    }

    result = mSoftware->getFreeChannel(FMOD_SOFTWARE, realchannel, 1, 1, 0, false);
    if (result != FMOD_OK) {
        result = mEmulated->getFreeChannel(FMOD_SOFTWARE, realchannel, 1, 1, 0, false);
    }

    if (result != FMOD_OK) {
        return result;
    }

    bestchannel->mRealChannel[0] = realchannel[0];
    bestchannel->mNumRealChannels = 1;

    *channel = bestchannel;

    return FMOD_OK;
}

FMOD_RESULT SystemI::createSample(FMOD_MODE mode, FMOD_CODEC_WAVEFORMAT *waveformat, Sample **sample) {
    FMOD_RESULT result;
    Output *output;
    Sample *newsample = 0;
    int channels, numsubsamples, count;
    unsigned int loopstart, loopend;

    if (!sample) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (waveformat->lengthpcm == (unsigned int)-1) {
        return FMOD_ERR_MEMORY;
    }

    if (!(mode & (FMOD_SOFTWARE | FMOD_HARDWARE))) {
        int numhw2d, numhw3d;

        mode |= waveformat->mode & (FMOD_SOFTWARE | FMOD_HARDWARE | FMOD_2D | FMOD_3D);

        getHardwareChannels(&numhw2d, &numhw3d, 0);

        if (mode & FMOD_HARDWARE) {
            if (mode & FMOD_3D) {
                if (!numhw3d) {
                    mode &= ~FMOD_HARDWARE;
                    mode |= FMOD_SOFTWARE;
                }
            } else {
                if (!numhw2d) {
                    mode &= ~FMOD_HARDWARE;
                    mode |= FMOD_SOFTWARE;
                }
            }
        }
    }

    if (mode & FMOD_SOFTWARE) {
        output = mSoftware;
        if (!output) {
            return FMOD_ERR_NEEDSSOFTWARE;
        }

        mode &= ~FMOD_HARDWARE;
    } else {
        mode |= FMOD_HARDWARE;
        output = mOutput;
    }

    if (!(mode & (FMOD_2D | FMOD_3D))) {
        mode |= waveformat->mode & (FMOD_2D | FMOD_3D);
    }
    mode = mode & FMOD_3D ? mode & ~FMOD_2D : mode | FMOD_2D;

    if (!(mode & (FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI))) {
        mode |= waveformat->mode & (FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI);
    }
    if (mode & FMOD_LOOP_NORMAL) {
        mode &= ~(FMOD_LOOP_OFF | FMOD_LOOP_BIDI);
        mode |= FMOD_LOOP_NORMAL;
    } else if (mode & FMOD_LOOP_BIDI) {
        mode &= ~FMOD_LOOP_OFF;
        mode |= FMOD_LOOP_BIDI;
    } else {
        mode |= FMOD_LOOP_OFF;
    }

    if (waveformat->mode & FMOD_CREATECOMPRESSEDSAMPLE) {
        mode |= FMOD_CREATECOMPRESSEDSAMPLE;
        mode &= ~FMOD_CREATESAMPLE;
    }

    channels = waveformat->channels;
    if (channels > 16 && channels > (output->mDescription.getsamplemaxchannels ? output->mDescription.getsamplemaxchannels(output, mode, waveformat->format) : 1)) {
        return FMOD_ERR_TOOMANYCHANNELS;
    }

    if (channels > 1 && channels > (output->mDescription.getsamplemaxchannels ? output->mDescription.getsamplemaxchannels(output, mode, waveformat->format) : 1)) {
        numsubsamples = channels;

        if (*sample) {
            newsample = *sample;
        } else {
            newsample = FMOD_Object_Calloc(Sample, 1728);
        }
        if (!newsample) {
            return FMOD_ERR_MEMORY;
        }

        newsample->mNumSubSamples = channels;

        if (!newsample->mName && !(mode & FMOD_LOWMEM)) {
            newsample->mName = (char *)FMOD_Memory_Calloc(256, 1739);
            if (!newsample->mName) {
                return FMOD_ERR_MEMORY;
            }
        }
        if (newsample->mName) {
            FMOD_strcpy(newsample->mName, waveformat->name);
        }

        newsample->mDefaultFrequency = (float)waveformat->frequency;
        newsample->mDefaultChannelMask = waveformat->channelmask;
        newsample->mLength = waveformat->lengthpcm;
        newsample->mMode = mode;
        newsample->mLoopStart = 0;
        newsample->mLoopLength = newsample->mLength;
        newsample->mFormat = waveformat->format;
        newsample->mChannels = channels;
        newsample->mCodec = 0;
        newsample->mType = FMOD_SOUND_TYPE_USER;
        newsample->mSystem = this;
        newsample->mMinDistance = mDistanceScale;
        newsample->mMaxDistance = 10000.0f * mDistanceScale;

        newsample->mLockBuffer = mSampleLockMemory.alloc(16384, "", 0);
        if (!newsample->mLockBuffer) {
            return FMOD_ERR_MEMORY;
        }

        channels = 1;
    } else {
        numsubsamples = 1;
    }

    for (count = 0; count < numsubsamples; count++) {
        FMOD_CODEC_WAVEFORMAT subwaveformat;
        Sample *subsample = numsubsamples == 1 ? *sample : 0;

        memcpy(&subwaveformat, waveformat, sizeof(FMOD_CODEC_WAVEFORMAT));

        subwaveformat.channels = channels;

        if (output->mDescription.createsample) {
            output->readfrommixer = Output::mixCallback;
            result = output->mDescription.createsample(output, mode, &subwaveformat, &subsample);
            unk8518 = true;
        } else {
            result = mSoftware->createSample(mode, &subwaveformat, &subsample);
        }
        if (result != FMOD_OK) {
            return result;
        }

        if (numsubsamples > 1) {
            newsample->mSubSample[count] = subsample;
        } else {
            newsample = subsample;

            if (!newsample->mName && !(mode & FMOD_LOWMEM)) {
                newsample->mName = (char *)FMOD_Memory_Calloc(256, 1828);
                if (!newsample->mName) {
                    return FMOD_ERR_MEMORY;
                }
            }
        }

        if (subsample->mName) {
            FMOD_strcpy(subsample->mName, waveformat->name);
        }

        subsample->mDefaultFrequency = (float)waveformat->frequency;
        subsample->mDefaultChannelMask = waveformat->channelmask;
        subsample->mMode = mode;
        subsample->mLoopStart = 0;
        subsample->mLoopLength = subsample->mLength;
        subsample->mFormat = waveformat->format;
        subsample->mChannels = channels;
        subsample->mCodec = 0;
        subsample->mType = FMOD_SOUND_TYPE_USER;
        subsample->mSystem = this;
        subsample->mMinDistance = mDistanceScale;
        subsample->mMaxDistance = 10000.0f * mDistanceScale;
        subsample->mSubSampleParent = newsample;
    }

    loopstart = waveformat->loopstart;
    loopend = waveformat->loopend;
    if (!loopend) {
        loopend = newsample->mLength - 1;
    }

    newsample->setLoopPoints(loopstart, FMOD_TIMEUNIT_PCM, loopend, FMOD_TIMEUNIT_PCM);

    *sample = newsample;

    return FMOD_OK;
}

FMOD_RESULT SystemI::createSoundInternal(const char *name_or_data, FMOD_MODE mode, FMOD_CREATESOUNDEXINFO *exinfo, bool async, SoundI **sound) {
    FMOD_RESULT result;
    int count;
    int numsubsounds;
    SoundI *newsound;
    FMOD_CODEC_WAVEFORMAT waveformat;
    SoundI **subsound = 0;
    Codec *codec = 0;
    int numcodecs;
    Metadata *metadata = 0;
    File *file;
    int numchannels = 0;
    LocalMemoryCounter memorycounter;
    FMOD_MODE originalmode = mode;

    if (!sound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!(mode & FMOD_NONBLOCKING)) {
        *sound = 0;
    }

    if (exinfo && exinfo->cbsize != sizeof(FMOD_CREATESOUNDEXINFO)) {
        return FMOD_ERR_INVALID_PARAM;
    }

    /*
        Fix up the mode flags
    */
    if (mode & FMOD_CREATESTREAM) {
        mode &= ~(FMOD_CREATESAMPLE | FMOD_CREATECOMPRESSEDSAMPLE);
    } else if (mode & FMOD_CREATECOMPRESSEDSAMPLE) {
        mode &= ~FMOD_CREATESAMPLE;
    }

    if (mode & FMOD_2D) {
        mode &= ~(FMOD_3D_HEADRELATIVE | FMOD_3D_WORLDRELATIVE | FMOD_3D_LOGROLLOFF | FMOD_3D_LINEARROLLOFF | FMOD_3D_CUSTOMROLLOFF);
    }
    if (mode & (FMOD_3D_HEADRELATIVE | FMOD_3D_WORLDRELATIVE | FMOD_3D_LOGROLLOFF | FMOD_3D_LINEARROLLOFF | FMOD_3D_CUSTOMROLLOFF)) {
        mode |= FMOD_3D;
    }

    if (!(mode & FMOD_SOFTWARE)) {
        int numhw2d, numhw3d;

        getHardwareChannels(&numhw2d, &numhw3d, 0);

        if (mode & FMOD_3D) {
            if (!numhw3d) {
                mode &= ~FMOD_HARDWARE;
                mode |= FMOD_SOFTWARE;
            }
        } else {
            if (!numhw2d) {
                mode &= ~FMOD_HARDWARE;
                mode |= FMOD_SOFTWARE;
            }
        }
    }

    if (mode & FMOD_OPENUSER || mode & FMOD_OPENRAW) {
        if (!exinfo) {
            return FMOD_ERR_INVALID_PARAM;
        }
        if (!exinfo->format || exinfo->numchannels <= 0 || !exinfo->defaultfrequency) {
            return FMOD_ERR_INVALID_PARAM;
        }
    }

    /*
        Create and open the file
    */
    if (mode & (FMOD_OPENMEMORY | FMOD_OPENMEMORY_POINT)) {
        file = FMOD_Object_Alloc(MemoryFile, 2127);
        if (!file) {
            return FMOD_ERR_MEMORY;
        }

        file->mBlockSize = 0;
    } else if (mode & FMOD_OPENUSER) {
        file = FMOD_Object_Alloc(NullFile, 2136);
        if (!file) {
            return FMOD_ERR_MEMORY;
        }

        mode &= ~FMOD_OPENRAW;
    } else if (exinfo && exinfo->useropen && exinfo->userclose && exinfo->userread && exinfo->userseek) {
        UserFile *userfile = FMOD_Object_Alloc(UserFile, 2148);

        if (!userfile) {
            return FMOD_ERR_MEMORY;
        }

        result = userfile->setUserCallbacks(exinfo->useropen, exinfo->userclose, exinfo->userread, exinfo->userseek);
        if (result != FMOD_OK) {
            return result;
        }

        file = userfile;
    } else if (File::gUsesUserCallbacks) {
        file = FMOD_Object_Alloc(UserFile, 2164);
        if (!file) {
            return FMOD_ERR_MEMORY;
        }
    } else {
        file = FMOD_Object_Alloc(DiskFile, 2216);
        if (!file) {
            return FMOD_ERR_MEMORY;
        }
    }

    file->mSystem = this;

    result = file->open(name_or_data, exinfo ? exinfo->length : 0, mode & FMOD_UNICODE ? 1 : 0, exinfo ? exinfo->encryptionkey : 0);
    if (result != FMOD_OK) {
        FMOD_Memory_Free(file, 2234);

        return result;
    }

    result = file->setStartOffset(exinfo ? exinfo->fileoffset : 0);
    if (result != FMOD_OK) {
        return result;
    }

    /*
        Find a codec that can open the file
    */
    result = mPluginFactory->getNumCodecs(&numcodecs);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < numcodecs; count++) {
        FMOD_CODEC_DESCRIPTION_EX *description;

        result = mPluginFactory->getCodec(count, &description);
        if (result != FMOD_OK) {
            continue;
        }

        if (exinfo && exinfo->cbsize > (int)((char *)&exinfo->suggestedsoundtype - (char *)exinfo) && exinfo->suggestedsoundtype && !(mode & FMOD_OPENUSER) && description->mType != exinfo->suggestedsoundtype) {
            if (exinfo->suggestedsoundtype != FMOD_SOUND_TYPE_MPEG || description->mType != FMOD_SOUND_TYPE_TAG) {
                continue;
            }
        }

        if (mode & FMOD_OPENRAW) {
            if (description->mType != FMOD_SOUND_TYPE_RAW) {
                description = 0;
                continue;
            }
        } else if (mode & FMOD_OPENUSER) {
            if (description->mType != FMOD_SOUND_TYPE_USER) {
                description = 0;
                continue;
            }
        } else {
            if (description->mType == FMOD_SOUND_TYPE_RAW || description->mType == FMOD_SOUND_TYPE_USER) {
                description = 0;
                continue;
            }
        }

        result = mPluginFactory->createCodec(description, &codec);
        if (result != FMOD_OK) {
            if (result == FMOD_ERR_MEMORY) {
                return result;
            }

            continue;
        }

        codec->mFile = file;
        codec->mMode = mode;
        codec->mOriginalMode = originalmode;
        codec->filehandle = file;
        codec->filesize = file->mLength;
        codec->mSystem = this;
        codec->mFlags |= FMOD_CODEC_SEEKABLE;

        result = codec->mDescription.open(codec, mode, exinfo);
        if (result == FMOD_OK) {
            mode = codec->mMode;

            result = codec->mDescription.getwaveformat(codec, 0, &waveformat);
            if (result != FMOD_OK) {
                return result;
            }

            if (mode & FMOD_OPENUSER) {
                waveformat.format = exinfo->format;
                waveformat.channels = exinfo->numchannels;
                waveformat.frequency = exinfo->defaultfrequency;

                result = SoundI::getSamplesFromBytes(exinfo->length, &waveformat.lengthpcm, waveformat.channels, waveformat.format);
                if (result != FMOD_OK) {
                    return result;
                }

                waveformat.blockalign = codec->waveformat->blockalign = 1;
            } else if (mode & FMOD_OPENRAW) {
                unsigned int filesize;

                file->getSize(&filesize);

                waveformat.format = codec->waveformat->format = exinfo->format;
                waveformat.channels = codec->waveformat->channels = exinfo->numchannels;
                waveformat.frequency = codec->waveformat->frequency = exinfo->defaultfrequency;

                result = SoundI::getSamplesFromBytes(filesize, &waveformat.lengthpcm, exinfo->numchannels, exinfo->format);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            numchannels = waveformat.channels;
            codec->mBlockAlign = waveformat.blockalign;

            if (codec->numsubsounds && mode & FMOD_CREATESTREAM) {
                int count2;

                for (count2 = 0; count2 < codec->numsubsounds; count2++) {
                    FMOD_CODEC_WAVEFORMAT subwaveformat;

                    result = codec->mDescription.getwaveformat(codec, count2, &subwaveformat);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (subwaveformat.channels > numchannels) {
                        numchannels = subwaveformat.channels;
                        codec->mBlockAlign = subwaveformat.blockalign;
                    }
                }
            }

            break;
        }

        if (codec->mType == FMOD_SOUND_TYPE_TAG && !metadata) {
            metadata = codec->mMetadata;
        }

        codec->mFile = 0;
        codec->mMetadata = 0;
        codec->release();
        codec = 0;

        if (result != FMOD_ERR_FORMAT && result != FMOD_ERR_FILE_EOF) {
            if (file) {
                file->close();
                FMOD_Memory_Free(file, 2434);
            }
            if (metadata) {
                metadata->release();
            }

            return result;
        }
    }

    if (!codec) {
        if (file) {
            file->close();
            FMOD_Memory_Free(file, 2450);
        }
        if (metadata) {
            metadata->release();
        }

        return FMOD_ERR_FORMAT;
    }

    {
        bool usersubsounds = exinfo && exinfo->numsubsounds;

        numsubsounds = usersubsounds ? exinfo->numsubsounds : codec->numsubsounds;
    }

    if (metadata) {
        if (codec->mMetadata) {
            codec->mMetadata->add(metadata);
            metadata->release();
        } else {
            codec->mMetadata = metadata;
        }
    }

    codec->getMetadataFromFile();

    if (numsubsounds > 0) {
        subsound = (SoundI **)FMOD_Memory_Calloc(numsubsounds * sizeof(SoundI *), 2480);
        if (!subsound) {
            return FMOD_ERR_MEMORY;
        }
    }

    result = codec->mDescription.getwaveformat(codec, 0, &waveformat);
    if (result != FMOD_OK) {
        return result;
    }

    if (waveformat.channels > mMaxInputChannels) {
        return FMOD_ERR_TOOMANYCHANNELS;
    }

    if (codec->mDescription.defaultasstream && !(mode & FMOD_CREATESAMPLE)) {
        mode |= FMOD_CREATESTREAM;
    }

    if (codec->mType == FMOD_SOUND_TYPE_PLAYLIST) {
        /*
            Playlists have tags only
        */
        Sample *sample;

        if (mode & FMOD_NONBLOCKING) {
            sample = (Sample *)*sound;
        } else {
            sample = FMOD_Object_Calloc(Sample, 2524);
            if (!sample) {
                return FMOD_ERR_MEMORY;
            }
        }

        if (!sample->mName && !(mode & FMOD_LOWMEM)) {
            sample->mName = (char *)FMOD_Memory_Calloc(256, 2533);
            if (!sample->mName) {
                return FMOD_ERR_MEMORY;
            }
        }

        sample->mSystem = this;
        sample->mPcmReadCallback = exinfo ? (FMOD_SOUND_PCMREADCALLBACK_EX)exinfo->pcmreadcallback : 0;
        sample->mPostSetPositionCallback = exinfo ? (FMOD_SOUND_POSTSETPOSITION)exinfo->pcmsetposcallback : 0;
        sample->mPcmReadUserData = sample;
        sample->mType = codec->mType;
        sample->mCodec = codec;
        sample->mMinDistance = mDistanceScale;
        sample->mMaxDistance = 10000.0f * mDistanceScale;
        sample->mSubSound = 0;
        sample->mNumSubSounds = 0;
        sample->mSubSoundIndex = -1;
        sample->mUserData = exinfo ? exinfo->userdata : 0;

        *sound = sample;
    } else if (mode & FMOD_CREATESTREAM) {
        /*
            Stream
        */
        FMOD_CODEC_WAVEFORMAT samplewaveformat;
        unsigned int blocksize = 0, lengthpcm;
        FMOD_MODE samplemode = mode & ~FMOD_CREATECOMPRESSEDSAMPLE;
        Sample *sample = 0;
        Stream *stream;
        SoundI *substream;

        if (mode & FMOD_NONBLOCKING) {
            stream = (Stream *)*sound;
        } else {
            stream = FMOD_Object_Calloc(Stream, 2574);
            if (!stream) {
                if (subsound) {
                    FMOD_Memory_Free(subsound, 2579);
                }
                codec->release();

                return FMOD_ERR_MEMORY;
            }
        }

        if (!stream->mName && !(mode & FMOD_LOWMEM)) {
            stream->mName = (char *)FMOD_Memory_Calloc(256, 2588);
            if (!stream->mName) {
                if (subsound) {
                    FMOD_Memory_Free(subsound, 2593);
                }
                codec->release();

                return FMOD_ERR_MEMORY;
            }
        }

        stream->mSubSound = subsound;
        stream->mNumSubSounds = numsubsounds;
        stream->mCodec = codec;
        stream->mSystem = this;

        /*
            Length of the stream buffer: a multiple of the block size of the codec
        */
        SoundI::getSamplesFromBytes(codec->mBlockAlign, &blocksize, numchannels, waveformat.format);

        lengthpcm = exinfo ? exinfo->decodebuffersize : 0;
        if (!lengthpcm) {
            lengthpcm = mAdvancedSettings.defaultDecodeBufferSize;
            lengthpcm *= waveformat.frequency;
            lengthpcm /= 1000;
        }

        if (!blocksize) {
            blocksize = lengthpcm;
        }
        if (blocksize < 256) {
            if (!blocksize) {
                blocksize = 1;
            }

            blocksize *= (blocksize + 255) / blocksize;
        }

        lengthpcm /= blocksize;
        lengthpcm *= blocksize;
        if (lengthpcm <= blocksize) {
            lengthpcm = blocksize * 2;
        }

        samplemode &= ~(FMOD_LOOP_OFF | FMOD_LOOP_BIDI | FMOD_OPENMEMORY_POINT);
        samplemode |= FMOD_LOOP_NORMAL;

        memcpy(&samplewaveformat, &waveformat, sizeof(FMOD_CODEC_WAVEFORMAT));

        if (exinfo) {
            switch (exinfo->speakermap) {
            case FMOD_SPEAKERMAPTYPE_ALLMONO:
                samplewaveformat.channelmask = 0x10000000;
                break;
            case FMOD_SPEAKERMAPTYPE_ALLSTEREO:
                samplewaveformat.channelmask = 0x20000000;
                break;
            }
        }

        samplewaveformat.lengthpcm = lengthpcm;
        samplewaveformat.channels = numchannels;
        samplewaveformat.loopstart = 0;
        samplewaveformat.loopend = lengthpcm - 1;

        result = createSample(samplemode, &samplewaveformat, &sample);
        if (result != FMOD_OK) {
            if (!(stream->mMode & FMOD_NONBLOCKING)) {
                stream->release();
            }

            return result;
        }

        sample->mPcmReadCallback = exinfo ? (FMOD_SOUND_PCMREADCALLBACK_EX)exinfo->pcmreadcallback : 0;
        sample->mPostSetPositionCallback = exinfo ? (FMOD_SOUND_POSTSETPOSITION)exinfo->pcmsetposcallback : 0;
        sample->mUserData = exinfo ? exinfo->userdata : 0;
        sample->mPcmReadUserData = stream;
        sample->mCodec = codec;

        if (sample->mNumSubSamples) {
            for (count = 0; count < sample->mNumSubSamples; count++) {
                sample->mSubSample[count]->mCodec = codec;
            }
        }

        stream->mSample = sample;
        stream->mSubSoundIndex = 0;
        stream->mLength = waveformat.lengthpcm;
        stream->mLengthBytes = waveformat.lengthbytes;
        stream->mDefaultFrequency = (float)waveformat.frequency;
        stream->mMode = samplemode | FMOD_UNIQUE | FMOD_CREATESTREAM;
        stream->mMode &= ~FMOD_LOOP_NORMAL;
        stream->mFormat = waveformat.format;
        stream->mChannels = numchannels;
        stream->mSystem = this;
        stream->mPcmReadCallback = exinfo ? (FMOD_SOUND_PCMREADCALLBACK_EX)exinfo->pcmreadcallback : 0;
        stream->mPostSetPositionCallback = exinfo ? (FMOD_SOUND_POSTSETPOSITION)exinfo->pcmsetposcallback : 0;
        stream->mPcmReadUserData = stream;
        stream->mBlockSize = blocksize;
        stream->mType = codec->mType;
        stream->mMinDistance = mDistanceScale;
        stream->mMaxDistance = 10000.0f * mDistanceScale;
        stream->mUserData = exinfo ? exinfo->userdata : 0;

        if (stream->mName) {
            FMOD_strcpy(stream->mName, waveformat.name);
        }

        if (exinfo && exinfo->speakermap) {
            if (exinfo->speakermap == FMOD_SPEAKERMAPTYPE_ALLMONO) {
                sample->mDefaultChannelMask = 0x10000000;
            } else if (exinfo->speakermap == FMOD_SPEAKERMAPTYPE_ALLSTEREO) {
                sample->mDefaultChannelMask = 0x20000000;
            }
        } else {
            sample->mDefaultChannelMask = waveformat.channelmask;
        }

        stream->mMode &= ~(FMOD_2D | FMOD_3D | FMOD_HARDWARE | FMOD_SOFTWARE);
        stream->mMode |= sample->mMode & (FMOD_2D | FMOD_3D | FMOD_HARDWARE | FMOD_SOFTWARE);

        if (waveformat.mode & FMOD_LOOP_OFF || mode & FMOD_LOOP_OFF) {
            stream->mMode |= FMOD_LOOP_OFF;
        } else if (waveformat.mode & FMOD_LOOP_NORMAL || mode & FMOD_LOOP_NORMAL) {
            stream->mMode |= FMOD_LOOP_NORMAL;
        } else {
            stream->mMode |= FMOD_LOOP_OFF;
        }

        stream->setLoopPoints(waveformat.loopstart, FMOD_TIMEUNIT_PCM, waveformat.loopend, FMOD_TIMEUNIT_PCM);

        if (!stream->mSoundGroupNode.getNodeData()) {
            result = stream->setSoundGroup(mSoundGroup);
            if (result != FMOD_OK) {
                return result;
            }
        }

        stream->mChannel = FMOD_Object_Calloc(ChannelStream, 2774);
        if (!stream->mChannel) {
            if (!(stream->mMode & FMOD_NONBLOCKING)) {
                stream->release();
            }

            return FMOD_ERR_MEMORY;
        }

        FMOD_OS_CriticalSection_Enter(mStreamListCrit);
        stream->mStreamNode.setNodeData(stream);
        stream->mStreamNode.addBefore(&mStreamSoundHead);
        FMOD_OS_CriticalSection_Leave(mStreamListCrit);

        if (numsubsounds > 0 && !(mode & FMOD_OPENUSER)) {
            /*
                All subsounds of a stream share one object
            */
            substream = FMOD_Object_Calloc(Stream, 2797);
            if (!substream) {
                if (!(stream->mMode & FMOD_NONBLOCKING)) {
                    stream->release();
                }

                return FMOD_ERR_MEMORY;
            }

            stream->mSubSoundShared = substream;

            if (!(mode & FMOD_LOWMEM)) {
                substream->mName = (char *)FMOD_Memory_Calloc(256, 2811);
                if (!substream->mName) {
                    if (!(stream->mMode & FMOD_NONBLOCKING)) {
                        stream->release();
                    }

                    return FMOD_ERR_MEMORY;
                }
            }

            substream->mSystem = this;
            ((Stream *)substream)->mSample = sample;
            substream->mCodec = codec;
            substream->mSubSoundIndex = 0;
            ((Stream *)substream)->mChannel = stream->mChannel;
            substream->mMode = stream->mMode;
            substream->mType = stream->mType;
            substream->mAsyncData = stream->mAsyncData;
            substream->mMinDistance = mDistanceScale;
            substream->mMaxDistance = 10000.0f * mDistanceScale;
            ((Stream *)substream)->mBlockSize = blocksize;
            substream->mSubSoundParent = stream;
            substream->mSubSoundShared = substream;

            if (!substream->mSoundGroupNode.getNodeData()) {
                result = substream->setSoundGroup(mSoundGroup);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            for (count = 0; count < numsubsounds; count++) {
                subsound[count] = substream;

                if (count < codec->numsubsounds) {
                    FMOD_CODEC_WAVEFORMAT subwaveformat;

                    result = codec->mDescription.getwaveformat(codec, count, &subwaveformat);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (substream->mName) {
                        FMOD_strcpy(substream->mName, subwaveformat.name);
                    }

                    substream->mSubSoundIndex = count;
                    substream->mFormat = subwaveformat.format;
                    substream->mChannels = subwaveformat.channels;
                    substream->mDefaultFrequency = (float)subwaveformat.frequency;
                    substream->mDefaultChannelMask = subwaveformat.channelmask;
                    substream->mLoopStart = subwaveformat.loopstart;
                    substream->mLoopLength = subwaveformat.loopend - subwaveformat.loopstart + 1;
                    substream->mLength = subwaveformat.lengthpcm;
                    substream->mLengthBytes = subwaveformat.lengthbytes;
                    substream->setLoopPoints(subwaveformat.loopstart, FMOD_TIMEUNIT_PCM, subwaveformat.loopend, FMOD_TIMEUNIT_PCM);

                    if (codec->mDescription.soundcreate) {
                        result = codec->mDescription.soundcreate(codec, count, (FMOD_SOUND *)substream);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                }

                stream->mNumActiveSubSounds++;
            }

            if (codec->numsubsounds) {
                substream->updateSubSound(0, false);
            }

            if (!(mode & FMOD_LOWMEM) && (!exinfo || !exinfo->initialsubsound)) {
                stream->setSubSoundSentence(0, numsubsounds);
            }
        } else {
            if (codec->mDescription.soundcreate) {
                result = codec->mDescription.soundcreate(codec, 0, (FMOD_SOUND *)stream);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }

        /*
            Seek to the start position
        */
        if (exinfo && exinfo->initialseekpostype) {
            switch (exinfo->initialseekpostype) {
            case FMOD_TIMEUNIT_PCM:
                break;
            case FMOD_TIMEUNIT_PCMBYTES:
                stream->getSamplesFromBytes(exinfo->initialseekposition, &exinfo->initialseekposition);
                exinfo->initialseekpostype = FMOD_TIMEUNIT_PCM;
                break;
            case FMOD_TIMEUNIT_MS:
                exinfo->initialseekposition = (unsigned int)((float)exinfo->initialseekposition / 1000.0f * stream->mDefaultFrequency);
                exinfo->initialseekpostype = FMOD_TIMEUNIT_PCM;
                break;
            default:
                return FMOD_ERR_INVALID_PARAM;
            }
        }

        if (exinfo && exinfo->initialsubsound && stream->mSubSound) {
            if (exinfo->initialsubsound < 0 || exinfo->initialsubsound >= stream->mNumSubSounds) {
                if (!(stream->mMode & FMOD_NONBLOCKING)) {
                    stream->release();
                }

                return FMOD_ERR_INVALID_PARAM;
            }

            stream->mSubSoundIndex = exinfo->initialsubsound;
            stream->mSubSoundListCurrent = exinfo->initialsubsound;

            substream = stream->mSubSound[stream->mSubSoundIndex];
            if (substream) {
                substream->mSubSoundIndex = exinfo->initialsubsound;
                substream->mSubSoundListCurrent = exinfo->initialsubsound;

                if (substream->mSubSoundShared) {
                    result = substream->updateSubSound(exinfo->initialsubsound, false);
                    if (result != FMOD_OK) {
                        if (!(stream->mMode & FMOD_NONBLOCKING)) {
                            stream->release();
                        }

                        return result;
                    }
                }

                stream->mInitialPosition = exinfo->initialseekposition;

                result = ((Stream *)substream)->setPosition(exinfo->initialseekposition, FMOD_TIMEUNIT_PCM);
                if (result != FMOD_OK) {
                    if (!(stream->mMode & FMOD_NONBLOCKING)) {
                        stream->release();
                    }

                    return result;
                }
            }
        } else {
            stream->mInitialPosition = exinfo ? exinfo->initialseekposition : 0;

            result = stream->setPosition(exinfo ? exinfo->initialseekposition : 0, FMOD_TIMEUNIT_PCM);
            if (result != FMOD_OK) {
                if (!(stream->mMode & FMOD_NONBLOCKING)) {
                    stream->release();
                }

                return result;
            }
        }

        if (!(mode & FMOD_OPENONLY)) {
            result = stream->flush();
            if (result != FMOD_OK) {
                if (!(stream->mMode & FMOD_NONBLOCKING)) {
                    stream->release();
                }

                return result;
            }
        }

        /*
            Read ahead buffer of the file
        */
        {
            unsigned int filebuffersize = 0;

            if (mStreamFileBufferSizeType == FMOD_TIMEUNIT_RAWBYTES) {
                filebuffersize = mStreamFileBufferSize;
            } else {
                unsigned int pcm = mStreamFileBufferSize;

                if (mStreamFileBufferSizeType == FMOD_TIMEUNIT_MS) {
                    pcm = mStreamFileBufferSize * (unsigned int)stream->mDefaultFrequency / 1000;
                } else if (mStreamFileBufferSizeType == FMOD_TIMEUNIT_PCMBYTES) {
                    stream->getSamplesFromBytes(mStreamFileBufferSize, &pcm);
                }

                if (stream->mLength == (unsigned int)-1 || file->mLength == (unsigned int)-1) {
                    stream->getBytesFromSamples(pcm, &filebuffersize);
                } else {
                    float bytespersample;

                    if (stream->mLengthBytes) {
                        bytespersample = (float)stream->mLengthBytes / (float)stream->mLength;
                    } else {
                        bytespersample = (float)file->mLength / (float)stream->mLength;
                    }

                    filebuffersize = (unsigned int)((float)pcm * bytespersample);
                }
            }

            if (!(mode & FMOD_OPENUSER)) {
                result = file->enableDoubleBuffer(filebuffersize);
                if (result != FMOD_OK) {
                    if (!(stream->mMode & FMOD_NONBLOCKING)) {
                        stream->release();
                    }

                    return result;
                }
            }
        }

        *sound = stream;
    } else {
        /*
            Sample
        */
        Sample *newsample = 0;
        Sample *parent = 0;
        bool usesdspcodec = false;

        if (numsubsounds > 0) {
            if (mode & FMOD_NONBLOCKING) {
                parent = (Sample *)*sound;
            } else {
                parent = FMOD_Object_Calloc(Sample, 3115);
                if (!parent) {
                    return FMOD_ERR_MEMORY;
                }
            }

            if (!parent->mName && !(mode & FMOD_LOWMEM)) {
                parent->mName = (char *)FMOD_Memory_Calloc(256, 3124);
                if (!parent->mName) {
                    return FMOD_ERR_MEMORY;
                }
            }

            parent->mSystem = this;
            parent->mPcmReadCallback = exinfo ? (FMOD_SOUND_PCMREADCALLBACK_EX)exinfo->pcmreadcallback : 0;
            parent->mPostSetPositionCallback = exinfo ? (FMOD_SOUND_POSTSETPOSITION)exinfo->pcmsetposcallback : 0;
            parent->mPcmReadUserData = parent;
            parent->mType = codec->mType;
            parent->mCodec = codec;
            parent->mMinDistance = mDistanceScale;
            parent->mMaxDistance = 10000.0f * mDistanceScale;
            parent->mSubSound = subsound;
            parent->mNumSubSounds = numsubsounds;
            parent->mSubSoundIndex = -1;
            parent->mUserData = exinfo ? exinfo->userdata : 0;
        }

        for (count = 0; count < (numsubsounds != 0 ? numsubsounds : 1) && count < (numsubsounds == 0 ? 1 : codec->numsubsounds); count++) {
            FMOD_CODEC_WAVEFORMAT subwaveformat;
            int tempmode = mode;
            FMOD_MODE samplemode = tempmode;

            result = codec->mDescription.getwaveformat(codec, count, &subwaveformat);
            if (result != FMOD_OK) {
                return result;
            }

            if (!numsubsounds && tempmode & FMOD_NONBLOCKING) {
                newsample = (Sample *)*sound;
            } else {
                newsample = 0;
            }

            if (numsubsounds > 0 && exinfo && exinfo->inclusionlist) {
                bool found = false;
                int count2;

                for (count2 = 0; count2 < exinfo->inclusionlistnum; count2++) {
                    if (count == exinfo->inclusionlist[count2]) {
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    continue;
                }
            }

            if (exinfo) {
                switch (exinfo->speakermap) {
                case FMOD_SPEAKERMAPTYPE_ALLMONO:
                    subwaveformat.channelmask = 0x10000000;
                    break;
                case FMOD_SPEAKERMAPTYPE_ALLSTEREO:
                    subwaveformat.channelmask = 0x20000000;
                    break;
                }
            }

            if (samplemode & FMOD_CREATECOMPRESSEDSAMPLE) {
                if (subwaveformat.format == FMOD_SOUND_FORMAT_MPEG || subwaveformat.format == FMOD_SOUND_FORMAT_IMAADPCM || subwaveformat.format == FMOD_SOUND_FORMAT_XMA) {
                    usesdspcodec = true;
                } else {
                    samplemode &= ~FMOD_CREATECOMPRESSEDSAMPLE;
                }
            }

            if (!usesdspcodec && tempmode & FMOD_OPENMEMORY_POINT) {
                result = codec->canPoint();
                if (result != FMOD_OK) {
                    return result;
                }
            }

            result = createSample(samplemode, &subwaveformat, &newsample);
            if (result != FMOD_OK) {
                if (parent) {
                    parent->release();
                } else if (codec) {
                    codec->release();
                }

                return result;
            }

            newsample->mSubSoundIndex = count;
            newsample->mSubSoundParent = parent;
            newsample->mType = codec->mType;
            newsample->mCodec = codec;
            newsample->mMinDistance = mDistanceScale;
            newsample->mMaxDistance = 10000.0f * mDistanceScale;
            newsample->mUserData = exinfo ? exinfo->userdata : 0;

            if (newsample->mNumSubSamples) {
                int count2;

                for (count2 = 0; count2 < newsample->mNumSubSamples; count2++) {
                    newsample->mSubSample[count2]->mCodec = codec;
                    newsample->mSubSample[count2]->mSubSoundIndex = newsample->mSubSoundIndex;
                }
            }

            if (!newsample->mSoundGroupNode.getNodeData()) {
                result = newsample->setSoundGroup(mSoundGroup);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (!numsubsounds && count == 0) {
                newsample->mPcmReadCallback = exinfo ? (FMOD_SOUND_PCMREADCALLBACK_EX)exinfo->pcmreadcallback : 0;
                newsample->mPostSetPositionCallback = exinfo ? (FMOD_SOUND_POSTSETPOSITION)exinfo->pcmsetposcallback : 0;
                newsample->mPcmReadUserData = newsample;
            }

            if (codec->mDescription.soundcreate) {
                FMOD_SOUND *subsoundhandle = (FMOD_SOUND *)newsample;

                result = codec->mDescription.soundcreate(codec, count, subsoundhandle);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            result = codec->reset();
            if (result != FMOD_OK) {
                return result;
            }

            if (subwaveformat.mode & FMOD_CREATECOMPRESSEDSAMPLE || samplemode & FMOD_CREATECOMPRESSEDSAMPLE) {
                result = codec->setPosition(count, 0, FMOD_TIMEUNIT_RAWBYTES);
                if (result != FMOD_OK) {
                    return result;
                }
            } else {
                result = codec->setPosition(count, 0, FMOD_TIMEUNIT_PCM);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (newsample->mPostSetPositionCallback) {
                if (numsubsounds > 0) {
                    parent->mPostSetPositionCallback(parent, count, 0, FMOD_TIMEUNIT_PCM);
                } else {
                    newsample->mPostSetPositionCallback(newsample, 0, 0, FMOD_TIMEUNIT_PCM);
                }
            }

            if (samplemode & FMOD_OPENMEMORY_POINT) {
                if (codec->mSeparateSubSamples && newsample->mNumSubSamples) {
                    unsigned int lengthbytes = 0;
                    int count2;

                    newsample->getBytesFromSamples(newsample->mLength / newsample->mNumSubSamples, &lengthbytes);

                    for (count2 = 0; count2 < newsample->mNumSubSamples; count2++) {
                        result = ((Sample *)newsample->mSubSample[count2])->setBufferData((char *)name_or_data + codec->mFile->mCurrentPosition + (lengthbytes * count2));
                        if (result != FMOD_OK) {
                            if (parent) {
                                newsample->release();
                                parent->release();
                            } else if (codec) {
                                newsample->release();
                            }

                            return result;
                        }
                    }
                } else {
                    result = newsample->setBufferData((char *)name_or_data + codec->mFile->mCurrentPosition);
                    if (result != FMOD_OK) {
                        if (parent) {
                            newsample->release();
                            parent->release();
                        } else if (codec) {
                            newsample->release();
                        }

                        return result;
                    }
                }
            } else if (!(samplemode & FMOD_OPENONLY)) {
                unsigned int length, bytesread;

                if (subwaveformat.mode & FMOD_CREATECOMPRESSEDSAMPLE || samplemode & FMOD_CREATECOMPRESSEDSAMPLE) {
                    length = subwaveformat.lengthbytes;
                    if (codec->mType != FMOD_SOUND_TYPE_FSB && codec->mType != FMOD_SOUND_TYPE_XMA) {
                        length -= codec->mSrcDataOffset;
                    }
                } else {
                    length = subwaveformat.lengthpcm;
                }

                result = newsample->read(0, length, &bytesread);
                if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                    if (!(newsample->mMode & FMOD_NONBLOCKING)) {
                        if (parent) {
                            newsample->release();
                            parent->release();
                        } else if (codec) {
                            newsample->release();
                        }
                    }

                    return result;
                }

                if (length != bytesread && newsample->mLoopLength == newsample->mLength) {
                    newsample->mLoopLength = bytesread;
                }

                result = newsample->setPositionInternal(0);
                if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                    return result;
                }
            }

            if (numsubsounds > 0) {
                subsound[count] = newsample;
                parent->mNumActiveSubSounds++;
            }
        }

        if (!(mode & FMOD_OPENONLY) && !(codec->mType == FMOD_SOUND_TYPE_DLS && numsubsounds > 0 && exinfo && exinfo->inclusionlist)) {
            if (file) {
                file->close();
                FMOD_Memory_Free(file, 3441);
            }
            codec->mFile = 0;
        }

        if (numsubsounds > 0) {
            *sound = parent;
        } else {
            *sound = newsample;
        }
    }

    newsound = *sound;

    FMOD_OS_CriticalSection_Enter(gSoundListCrit);
    newsound->addAfter(&mNullSound);
    FMOD_OS_CriticalSection_Leave(gSoundListCrit);

    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        if (!(mode & FMOD_NONBLOCKING)) {
            *sound = 0;
        }

        return result;
    }

    /*
        No name yet: use the title tag or the name of the file
    */
    if (newsound->mName && ((mode & FMOD_UNICODE && !*(short *)newsound->mName) || !*newsound->mName)) {
        bool usefilename = true;

        if (codec->mMetadata) {
            FMOD_TAG tag;

            if (codec->mMetadata->getTag("TITLE", 0, &tag) == FMOD_OK) {
                FMOD_strncpy(newsound->mName, (char *)tag.data, 256);
                usefilename = false;
                codec->mMetadata->addTag(tag.type, "TITLE", tag.data, tag.datalen, tag.datatype, true);
            } else if (codec->mMetadata->getTag("TT2", 0, &tag) == FMOD_OK) {
                FMOD_strncpy(newsound->mName, (char *)tag.data, 256);
                usefilename = false;
                codec->mMetadata->addTag(tag.type, "TT2", tag.data, tag.datalen, tag.datatype, true);
            }
        }

        if (usefilename && !(mode & (FMOD_OPENMEMORY | FMOD_OPENMEMORY_POINT)) && name_or_data) {
            if (mode & FMOD_UNICODE) {
                const short *name = (const short *)name_or_data;
                int pos;

                for (pos = FMOD_strlenW(name); pos >= 0; pos--) {
                    if (name[pos] == '\\' || name[pos] == '/') {
                        pos++;
                        break;
                    }
                }
                if (pos < 0) {
                    pos = 0;
                }

                FMOD_strncpyW((short *)newsound->mName, &name[pos], 128);
            } else {
                int pos;

                for (pos = FMOD_strlen(name_or_data); pos >= 0; pos--) {
                    if (name_or_data[pos] == '\\' || name_or_data[pos] == '/') {
                        pos++;
                        break;
                    }
                }
                if (pos < 0) {
                    pos = 0;
                }

                FMOD_strncpy(newsound->mName, &name_or_data[pos], 256);
            }
        }
    }

    if (!async) {
        newsound->mOpenState = FMOD_OPENSTATE_READY;
    }

    newsound->mMemoryUsed += memorycounter.getMemoryUsed();

    return FMOD_OK;
}

FMOD_RESULT SystemI::setUpPlugins() {
    FMOD_RESULT result;

    mPluginFactory = FMOD_Object_Alloc(PluginFactory, 3610);
    if (!mPluginFactory) {
        return FMOD_ERR_MEMORY;
    }

    result = mPluginFactory->setSystem(this);
    if (result != FMOD_OK) {
        return result;
    }

    mPluginFactory->setPluginPath(mPluginPath);

    /*
        Output plugins
    */
    FMOD_OS_Output_Register(mPluginFactory);
    mPluginFactory->registerOutput(OutputNoSound::getDescriptionEx(), 0, 0);
    mPluginFactory->registerOutput(OutputNoSound_NRT::getDescriptionEx(), 0, 0);

    /*
        Codec plugins
    */
    mPluginFactory->registerCodec(CodecTag::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecFSB::getDescriptionEx(), 0, &mFSBHandle);
    mPluginFactory->registerCodec(CodecDSP::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecWav::getDescriptionEx(), 0, &mWavHandle);
    mPluginFactory->registerCodec(CodecOggVorbis::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecAIFF::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecMOD::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecS3M::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecXM::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecIT::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecMIDI::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecDLS::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecPlaylist::getDescriptionEx(), 0, 0);
    mPluginFactory->registerCodec(CodecMPEG::getDescriptionEx(), 0, &mMPEGHandle);
    mPluginFactory->registerCodec(CodecRaw::getDescriptionEx(), 0, 0);

    /*
        DSP plugins
    */
    mPluginFactory->registerDSP(DSPOscillator::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPLowPass::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPLowPass2::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPLowPassSimple::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPHighPass::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPEcho::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPFlange::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPDistortion::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPNormalize::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPParamEq::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPPitchShift::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPChorus::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPReverb::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPITEcho::getDescriptionEx(), 0, 0);
    mPluginFactory->registerDSP(DSPCompressor::getDescriptionEx(), 0, 0);

    mPluginFactory->registerCodec(CodecUser::getDescriptionEx(), 0, 0);

    mPluginsLoaded = true;

    return FMOD_OK;
}

FMOD_RESULT SystemI::sortSpeakerList() {
    int count, count2, numspeakers;
    bool used[FMOD_SPEAKER_MAX];

    if (mSpeakerMode == FMOD_SPEAKERMODE_RAW) {
        return FMOD_OK;
    }

    for (count = 0; count < FMOD_SPEAKER_MAX; count++) {
        mSpeakerList[count] = 0;
    }

    memset(used, 0, sizeof(used));

    numspeakers = mMaxOutputChannels;
    if (mSpeakerMode == FMOD_SPEAKERMODE_QUAD || mSpeakerMode == FMOD_SPEAKERMODE_PROLOGIC) {
        numspeakers = 6;
    }

    for (count = 0; count < numspeakers; count++) {
        int angle = 361;

        for (count2 = 0; count2 < numspeakers; count2++) {
            if (mSpeaker[count2].mSpeaker == FMOD_SPEAKER_LOW_FREQUENCY || !mSpeaker[count2].mActive) {
                continue;
            }
            if (mSpeakerMode == FMOD_SPEAKERMODE_QUAD && mSpeaker[count2].mSpeaker == FMOD_SPEAKER_FRONT_CENTER) {
                continue;
            }

            if (mSpeaker[count2].mXZAngle < angle && !used[count2]) {
                angle = mSpeaker[count2].mXZAngle;
                mSpeakerList[count] = &mSpeaker[count2];
            }
        }

        if (mSpeakerList[count]) {
            used[mSpeakerList[count]->mSpeaker] = true;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::allocateDSPCodec(FMOD_SOUND_FORMAT format, DSPCodec **dspcodec) {
    if (format == FMOD_SOUND_FORMAT_MPEG) {
        return mDSPCodecPool_MPEG.alloc(dspcodec);
    } else if (format == FMOD_SOUND_FORMAT_IMAADPCM) {
        return mDSPCodecPool_ADPCM.alloc(dspcodec);
    }

    return FMOD_ERR_FORMAT;
}

SystemI::SystemI() {
    int count;

    mInitialized = false;
    mPluginsLoaded = false;
    mOutputType = FMOD_OUTPUTTYPE_AUTODETECT;
    mOutput = 0;
    mSoftware = 0;
    mEmulated = 0;
    mMainThreadID = 0;
    mChannel = 0;
    mPluginFactory = 0;
    mLastTimeUpdated = 0;
    mStreamFileBufferSize = 16384;
    mStreamFileBufferSizeType = FMOD_TIMEUNIT_RAWBYTES;
    unk84c0 = 0;
    mNumSoftwareChannels = 64;
    mMinHWChannels2D = 0;
    mMaxHWChannels2D = 1000;
    mMinHWChannels3D = 0;
    mMaxHWChannels3D = 1000;
    unk8518 = false;
    mDSPBlockSize = 1024;
    mDSPBufferSize = 4096;
    mDSPMixBuff[0] = 0;
    mDSPMixBuff[1] = 0;
    mDSPMixBuffMemory[0] = 0;
    mDSPMixBuffMemory[1] = 0;
    mDSPMixBuffIndex = 0;

    for (count = 0; count < 128; count++) {
        mDSPTempBuff[count] = 0;
    }

    mMaxInputChannels = 6;
    mMaxOutputChannels = 0;

    set3DSpeakerPosition(FMOD_SPEAKER_FRONT_LEFT, -1.0f, 1.0f, true);
    set3DSpeakerPosition(FMOD_SPEAKER_FRONT_RIGHT, 1.0f, 1.0f, true);
    set3DSpeakerPosition(FMOD_SPEAKER_FRONT_CENTER, 0.0f, 1.0f, true);
    set3DSpeakerPosition(FMOD_SPEAKER_LOW_FREQUENCY, 0.0f, 0.0f, true);
    set3DSpeakerPosition(FMOD_SPEAKER_BACK_LEFT, -1.0f, -1.0f, true);
    set3DSpeakerPosition(FMOD_SPEAKER_BACK_RIGHT, 1.0f, -1.0f, true);
    set3DSpeakerPosition(FMOD_SPEAKER_SIDE_LEFT, -1.0f, 0.0f, true);
    set3DSpeakerPosition(FMOD_SPEAKER_SIDE_RIGHT, 1.0f, 0.0f, true);

    mOutputFormat = FMOD_SOUND_FORMAT_PCM16;
    setSpeakerMode(FMOD_SPEAKERMODE_STEREO);

    mOutputRate = 48000;
    mOutputHandle = 0;
    mSelectedDriver = 0;
    unk4c8 = 0;
    mResampleMethod = FMOD_DSP_RESAMPLER_LINEAR;
    mNumListeners = 1;
    mDistanceScale = 1.0f;
    mRolloffScale = 1.0f;
    mDopplerScale = 1.0f;
    mNumGeometry = 0;
    mGeometryMgr.mSystem = this;

    memset(mPluginPath, 0, 256);

    mAdvancedSettings.maxXMAcodecs = 0;
    mAdvancedSettings.maxADPCMcodecs = 0;
    mAdvancedSettings.maxMPEGcodecs = 0;
    mAdvancedSettings.maxPCMcodecs = 0;
    mAdvancedSettings.max3DReverbDSPs = 0;
    mAdvancedSettings.HRTFMinAngle = 180.0f;
    mAdvancedSettings.HRTFMaxAngle = 360.0f;
    mAdvancedSettings.HRTFFreq = 4000.0f;
    mAdvancedSettings.vol0virtualvol = 0.0f;
    mAdvancedSettings.eventqueuesize = 32;
    mAdvancedSettings.defaultDecodeBufferSize = 400;

    mMPEGHandle = -1;
    mFSBHandle = -1;
    mWavHandle = -1;
    mDSPCodecPool_MPEG.mSystem = this;
    mDSPCodecPool_ADPCM.mSystem = this;
}

FMOD_RESULT SystemI::release() {
    FMOD_RESULT result;

    if (mInitialized) {
        result = closeEx(false);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mPluginFactory) {
        mPluginFactory->release();
        mPluginFactory = 0;
    }

    removeNode();

    FMOD_Memory_Free(this, 4199);

    return FMOD_OK;
}

FMOD_RESULT SystemI::setOutput(FMOD_OUTPUTTYPE outputtype) {
    FMOD_RESULT result;
    int count, numoutputs;

    if (mInitialized) {
        return FMOD_ERR_INITIALIZED;
    }

    if (mOutput) {
        if (outputtype == mOutputType) {
            return FMOD_OK;
        }

        FMOD_Memory_Free(mOutput, 4237);
    }

    if (!mPluginsLoaded) {
        result = setUpPlugins();
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = mPluginFactory->getNumOutputs(&numoutputs);
    if (result != FMOD_OK) {
        return result;
    }

    if (outputtype == FMOD_OUTPUTTYPE_AUTODETECT) {
        FMOD_OS_Output_GetDefault(&outputtype);
    }

    for (count = 0; count < numoutputs; count++) {
        FMOD_OUTPUT_DESCRIPTION_EX *description = 0;

        result = mPluginFactory->getOutput(count, &description);
        if (result == FMOD_OK) {
            if (description->mType == outputtype) {
                result = mPluginFactory->createOutput(description, &mOutput);
                if (result != FMOD_OK) {
                    return result;
                }

                mOutputType = mOutput->mDescription.mType;
                mOutputHandle = count;

                return FMOD_OK;
            }
        }
    }

    return FMOD_ERR_PLUGIN_MISSING;
}

FMOD_RESULT SystemI::getHardwareChannels(int *num2d, int *num3d, int *total) {
    FMOD_RESULT result;
    int numhw3d = 0, numhw2d = 0, numhwtotal;

    if (mInitialized) {
        if (mOutput) {
            if (mOutput->mChannelPool) {
                result = mOutput->mChannelPool->getNumChannels(&numhw2d);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (mOutput->mChannelPool3D) {
                result = mOutput->mChannelPool3D->getNumChannels(&numhw3d);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }

        numhwtotal = numhw3d + numhw2d;
    } else {
        result = setOutput(mOutputType);
        if (result != FMOD_OK) {
            return result;
        }

        numhw2d = mOutput->mNumChannels2D;
        numhw3d = mOutput->mNumChannels3D;
        numhwtotal = mOutput->mNumChannelsTotal;
    }

    if (num3d) {
        *num3d = numhw3d;
    }
    if (num2d) {
        *num2d = numhw2d;
    }
    if (total) {
        *total = numhwtotal;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::getDSPBufferSize(unsigned int *bufferlength, int *numbuffers) {
    if (bufferlength) {
        *bufferlength = mDSPBlockSize;
    }
    if (numbuffers) {
        *numbuffers = mDSPBufferSize / mDSPBlockSize;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::setFileSystem(FMOD_FILE_OPENCALLBACK useropen, FMOD_FILE_CLOSECALLBACK userclose, FMOD_FILE_READCALLBACK userread, FMOD_FILE_SEEKCALLBACK userseek, int blockalign) {
    if (!useropen || !userclose || !userread || !userseek) {
        useropen = 0;
        userclose = 0;
        userread = 0;
        userseek = 0;
        File::gUsesUserCallbacks = false;
    } else {
        File::gUsesUserCallbacks = true;
    }

    UserFile::gOpenCallback = useropen;
    UserFile::gCloseCallback = userclose;
    UserFile::gReadCallback = userread;
    UserFile::gSeekCallback = userseek;

    if (blockalign >= 0) {
        File::gBufferSize = blockalign;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::getAdvancedSettings(FMOD_ADVANCEDSETTINGS *settings) {
    int cbsize;
    FMOD_SPEAKER *speakerlist;

    if (!settings) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (settings->ASIONumChannels < 0 || settings->ASIONumChannels > 6) {
        return FMOD_ERR_INVALID_PARAM;
    }

    cbsize = settings->cbsize;
    speakerlist = settings->ASIOSpeakerList;

    memcpy(settings, &mAdvancedSettings, cbsize);

    settings->cbsize = cbsize;
    settings->ASIOSpeakerList = speakerlist;

    return FMOD_OK;
}

FMOD_RESULT SystemI::setSpeakerMode(FMOD_SPEAKERMODE speakermode) {
    if (mInitialized) {
        return FMOD_ERR_INITIALIZED;
    }

    mSpeakerMode = speakermode;

    switch (speakermode) {
    case FMOD_SPEAKERMODE_RAW:
        return FMOD_OK;
    case FMOD_SPEAKERMODE_MONO:
        mMaxOutputChannels = 1;
        break;
    case FMOD_SPEAKERMODE_STEREO:
        mMaxOutputChannels = 2;
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_LEFT, -1.0f, 0.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_RIGHT, 1.0f, 0.0f, true);
        break;
    case FMOD_SPEAKERMODE_QUAD:
        mMaxOutputChannels = 4;
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_LEFT, -1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_RIGHT, 1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_LEFT, -1.0f, -1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_RIGHT, 1.0f, -1.0f, true);
        break;
    case FMOD_SPEAKERMODE_SURROUND:
        mMaxOutputChannels = 5;
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_LEFT, -1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_RIGHT, 1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_CENTER, 0.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_LEFT, -1.0f, -1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_RIGHT, 1.0f, -1.0f, true);
        break;
    case FMOD_SPEAKERMODE_5POINT1:
        mMaxOutputChannels = 6;
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_LEFT, -1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_RIGHT, 1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_CENTER, 0.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_LEFT, -1.0f, -1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_RIGHT, 1.0f, -1.0f, true);
        break;
    case FMOD_SPEAKERMODE_7POINT1:
        mMaxOutputChannels = 8;
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_LEFT, -1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_RIGHT, 1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_CENTER, 0.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_LEFT, -1.0f, -1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_RIGHT, 1.0f, -1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_SIDE_LEFT, -1.0f, 0.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_SIDE_RIGHT, 1.0f, 0.0f, true);
        break;
    case FMOD_SPEAKERMODE_PROLOGIC:
        mMaxOutputChannels = 2;
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_LEFT, -1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_RIGHT, 1.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_FRONT_CENTER, 0.0f, 1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_LEFT, -1.0f, -1.0f, true);
        set3DSpeakerPosition(FMOD_SPEAKER_BACK_RIGHT, 1.0f, -1.0f, true);
        break;
    }

    return sortSpeakerList();
}

FMOD_RESULT SystemI::getNumPlugins(FMOD_PLUGINTYPE plugintype, int *numplugins) {
    FMOD_RESULT result;

    if (!numplugins) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mPluginsLoaded) {
        result = setUpPlugins();
        if (result != FMOD_OK) {
            return result;
        }
    }

    switch (plugintype) {
    case FMOD_PLUGINTYPE_OUTPUT:
        mPluginFactory->getNumOutputs(numplugins);
        break;
    case FMOD_PLUGINTYPE_CODEC:
        mPluginFactory->getNumCodecs(numplugins);
        break;
    case FMOD_PLUGINTYPE_DSP:
        mPluginFactory->getNumDSPs(numplugins);
        break;
    default:
        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::getPluginInfo(FMOD_PLUGINTYPE plugintype, int index, char *name, int namelen, unsigned int *version) {
    FMOD_RESULT result;

    if (!mPluginsLoaded) {
        result = setUpPlugins();
        if (result != FMOD_OK) {
            return result;
        }
    }

    switch (plugintype) {
    case FMOD_PLUGINTYPE_OUTPUT: {
        FMOD_OUTPUT_DESCRIPTION_EX *description;

        result = mPluginFactory->getOutput(index, &description);
        if (result != FMOD_OK) {
            return result;
        }
        if (name) {
            FMOD_strncpy(name, description->name, namelen);
        }
        if (version) {
            *version = description->version;
        }
        break;
    }
    case FMOD_PLUGINTYPE_CODEC: {
        FMOD_CODEC_DESCRIPTION_EX *description;

        result = mPluginFactory->getCodec(index, &description);
        if (result != FMOD_OK) {
            return result;
        }
        if (name) {
            FMOD_strncpy(name, description->name, namelen);
        }
        if (version) {
            *version = description->version;
        }
        break;
    }
    case FMOD_PLUGINTYPE_DSP: {
        FMOD_DSP_DESCRIPTION_EX *description;

        result = mPluginFactory->getDSP(index, &description);
        if (result != FMOD_OK) {
            return result;
        }
        if (name) {
            FMOD_strncpy(name, description->name, namelen);
        }
        if (version) {
            *version = description->version;
        }
        break;
    }
    default:
        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::init(int maxchannels, FMOD_INITFLAGS flags, void *extradriverdata) {
    FMOD_RESULT result;
    int count;

    if (maxchannels < 0 || maxchannels > 4095) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = closeEx(true);
    if (result != FMOD_OK) {
        return result;
    }

    mFlags = flags;

    FMOD_OS_Thread_GetCurrentID(&mMainThreadID);

    /*
        Output
    */
    result = setOutput(mOutputType);
    if (result != FMOD_OK) {
        return result;
    }

    if (mOutput->mDescription.initex) {
        FMOD_SPEAKERMODE speakermode;

        mOutput->readfrommixer = Output::mixCallback;
        speakermode = mSpeakerMode;
        result = mOutput->mDescription.initex(mOutput, mSelectedDriver, flags, &mOutputRate, mMaxOutputChannels, &mOutputFormat, &speakermode, mDSPBlockSize, mDSPBufferSize / mDSPBlockSize, 0, 0, extradriverdata);
        if (result != FMOD_OK) {
            return result;
        }

        if (speakermode != mSpeakerMode) {
            setSpeakerMode(speakermode);
        }
    } else if (mOutput->mDescription.init) {
        mOutput->readfrommixer = Output::mixCallback;
        result = mOutput->mDescription.init(mOutput, mSelectedDriver, flags, &mOutputRate, mMaxOutputChannels, &mOutputFormat, mDSPBlockSize, mDSPBufferSize / mDSPBlockSize, extradriverdata);
        if (result != FMOD_OK) {
            return result;
        }
    }

    /*
        Software mixer
    */
    if (!(mFlags & FMOD_INIT_SOFTWARE_DISABLE)) {
        FMOD_DSP_DESCRIPTION_EX descriptionex;
        FMOD_DSP_DESCRIPTION description;
        FMOD_SOUND_FORMAT format;
        int numoutputchannels;

        mSoftware = FMOD_Object_Alloc(OutputSoftware, 5938);
        if (!mSoftware) {
            closeEx(false);

            return FMOD_ERR_MEMORY;
        }

        mSoftware->mSystem = this;

        if (!mDSPConnectionCrit) {
            result = FMOD_OS_CriticalSection_Create(&mDSPConnectionCrit);
            if (result != FMOD_OK) {
                return result;
            }
        }
        if (!mDSPCrit) {
            result = FMOD_OS_CriticalSection_Create(&mDSPCrit);
            if (result != FMOD_OK) {
                return result;
            }
        }

        mConnectionRequestUsedHead.initNode();
        mConnectionRequestFreeHead.initNode();
        for (count = 0; count < 1024; count++) {
            mConnectionRequest[count].initNode();
            mConnectionRequest[count].addBefore(&mConnectionRequestFreeHead);
        }

        result = getSoftwareFormat(0, &format, &numoutputchannels, 0, 0, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (mMaxInputChannels < numoutputchannels) {
            mMaxInputChannels = numoutputchannels;
        }

        for (count = 0; count < 2; count++) {
            int numchannels = numoutputchannels < mMaxInputChannels ? mMaxInputChannels : numoutputchannels;

            mDSPMixBuffMemory[count] = FMOD_Memory_Calloc((mDSPBlockSize * numchannels * sizeof(float)) + 16, 6006);
            if (!mDSPMixBuffMemory[count]) {
                return FMOD_ERR_MEMORY;
            }

            mDSPMixBuff[count] = (float *)FMOD_ALIGNPOINTER((char *)mDSPMixBuffMemory[count], 16);
        }

        result = mDSPConnectionPool.init(this, (mNumSoftwareChannels * 2) + 1, numoutputchannels < 2 ? 2 : numoutputchannels, mMaxInputChannels);
        if (result != FMOD_OK) {
            return result;
        }

        /*
            Sound card unit
        */
        memset(&descriptionex, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
        FMOD_strcpy(descriptionex.name, "FMOD SoundCard Unit");
        descriptionex.version = 0x00010100;
        descriptionex.channels = numoutputchannels;
        descriptionex.create = 0;
        descriptionex.release = 0;
        descriptionex.read = 0;
        descriptionex.setposition = 0;
        descriptionex.mCategory = FMOD_DSP_CATEGORY_SOUNDCARD;
        descriptionex.mFormat = format;

        result = createDSP(&descriptionex, &mDSPSoundCard, true);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPSoundCard->setActive(true);

        /*
            Target unit for the channel groups
        */
        memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION));
        FMOD_strcpy(description.name, "FMOD ChannelGroup Target Unit");
        description.version = 0x00010100;
        description.channels = 0;
        description.create = 0;
        description.release = 0;
        description.read = 0;
        description.setposition = 0;

        result = createDSP(&description, &mDSPChannelGroupTarget);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPChannelGroupTarget->setDefaults((float)mOutputRate, -1.0f, -1.0f, -1);

        result = mDSPChannelGroupTarget->setActive(true);
        if (result != FMOD_OK) {
            return result;
        }

        result = mDSPSoundCard->addInput(mDSPChannelGroupTarget);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = createChannelGroup("FMOD master group", &mChannelGroup);
    if (result != FMOD_OK) {
        closeEx(false);

        return result;
    }

    result = createSoundGroup("FMOD master group", &mSoundGroup);
    if (result != FMOD_OK) {
        closeEx(false);

        return result;
    }

    if (!(mFlags & FMOD_INIT_SOFTWARE_DISABLE)) {
        result = mSoftware->init(mNumSoftwareChannels);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }

        if (mOutput->mDescription.start) {
            mOutput->readfrommixer = Output::mixCallback;
            result = mOutput->mDescription.start(mOutput);
            if (result != FMOD_OK) {
                closeEx(false);

                return result;
            }
        } else if (mOutput->mDescription.polling) {
            result = ((OutputPolled *)mOutput)->start();
            if (result != FMOD_OK) {
                closeEx(false);

                return result;
            }
        }
    }

    /*
        Emulated channels
    */
    if (maxchannels > 0) {
        mEmulated = FMOD_Object_Alloc(OutputEmulated, 6148);
        if (!mEmulated) {
            closeEx(false);

            return FMOD_ERR_MEMORY;
        }

        mEmulated->mSystem = this;

        result = mEmulated->init(maxchannels);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }
    }

    /*
        Channels
    */
    mNumChannels = maxchannels;
    if (mNumChannels) {
        mChannel = (ChannelI *)FMOD_Memory_Calloc(sizeof(ChannelI) * mNumChannels, 6173);
        if (!mChannel) {
            closeEx(false);

            return FMOD_ERR_MEMORY;
        }

        for (count = 0; count < mNumChannels; count++) {
            new (&mChannel[count]) ChannelI(count, this);

            mChannel[count].addAfter(&mChannelFreeHead);
            mChannel[count].setChannelGroup(mChannelGroup);
        }
    }

    /*
        Critical sections and the stream thread
    */
    if (!gSoundListCrit) {
        result = FMOD_OS_CriticalSection_Create(&gSoundListCrit);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }
    }
    if (!mSoundCrit) {
        result = FMOD_OS_CriticalSection_Create(&mSoundCrit);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }
    }
    if (!mSampleLockCrit) {
        result = FMOD_OS_CriticalSection_Create(&mSampleLockCrit);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }
    }

    if (!mStreamThreadActive && !(mFlags & FMOD_INIT_STREAM_FROM_UPDATE)) {
        result = FMOD_OS_CriticalSection_Create(&mStreamRealchanCrit);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }
        result = FMOD_OS_CriticalSection_Create(&mStreamUpdateCrit);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }
        result = FMOD_OS_CriticalSection_Create(&mStreamListCrit);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }

        result = mStreamThread.initThread("FMOD stream thread", streamThread, this, Thread::PRIORITY_VERYHIGH, 0, 32768, false, 10);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }

        mStreamThreadActive = true;
    }

    if (!File::gFileCrit) {
        result = FMOD_OS_CriticalSection_Create(&File::gFileCrit);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }
    }

    /*
        Codecs that decode while mixing
    */
    if (!(mFlags & FMOD_INIT_SOFTWARE_DISABLE)) {
        if (mAdvancedSettings.maxADPCMcodecs) {
            result = mDSPCodecPool_ADPCM.init(FMOD_DSP_CATEGORY_DSPCODECADPCM, 64, mAdvancedSettings.maxADPCMcodecs);
            if (result != FMOD_OK) {
                closeEx(false);

                return result;
            }

            for (count = 0; count < mDSPCodecPool_ADPCM.mNumDSPCodecs; count++) {
                CodecWav *wav = (CodecWav *)mDSPCodecPool_ADPCM.mPool[count]->mCodec;

                wav->mSrcFormat = (WAVEFORMATEX *)&wav->mSrcFormatMemory;
                wav->mReadBuffer = (unsigned char *)mDSPCodecPool_ADPCM.mPoolMemory;
                wav->mSrcFormat->wFormatTag = WAVE_FORMAT_IMA_ADPCM;
            }
        }

        if (mAdvancedSettings.maxMPEGcodecs) {
            result = mDSPCodecPool_MPEG.init(FMOD_DSP_CATEGORY_DSPCODECMPEG, 1152, mAdvancedSettings.maxMPEGcodecs);
            if (result != FMOD_OK) {
                closeEx(false);

                return result;
            }

            int count2;

            for (count2 = 0; count2 < mDSPCodecPool_MPEG.mNumDSPCodecs; count2++) {
                CodecMPEG *mpeg = (CodecMPEG *)mDSPCodecPool_MPEG.mPool[count2]->mCodec;

                mpeg->mSrcDataOffset = 0;
                mpeg->mWaveFormatMemory = 0;
                mpeg->reset();
            }
        }
    }

    /*
        Reverb
    */
    {
        FMOD_REVERB_PROPERTIES prop = FMOD_PRESET_OFF;

        result = mReverb3D.init(this, false, FMOD_REVERB_STD2D);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }

        result = setReverbProperties(&prop, false);
        if (result != FMOD_OK) {
            closeEx(false);

            return result;
        }
    }

    mSpeakerLevelsPool.mSystem = this;

    mInitialized = true;
    gGlobal->gNumSystemsInitialized++;

    return FMOD_OK;
}

FMOD_RESULT SystemI::closeEx(bool calledfrominit) {
    FMOD_RESULT result;
    int count;

    if (!calledfrominit) {
        for (count = 0; count < mNumChannels; count++) {
            Channel *channel;

            result = System::getChannel(count, &channel);
            if (result == FMOD_OK) {
                channel->stop();
            }
        }

        update();

        if (mStreamThreadActive) {
            mStreamThread.closeThread();
            mStreamThreadActive = false;

            FMOD_OS_CriticalSection_Free(mStreamRealchanCrit);
            mStreamRealchanCrit = 0;
            FMOD_OS_CriticalSection_Free(mStreamUpdateCrit);
            mStreamUpdateCrit = 0;
            FMOD_OS_CriticalSection_Free(mStreamListCrit);
            mStreamListCrit = 0;
        }

        if (gGlobal->gNumSystemsInitialized == 1 && mInitialized) {
            result = AsyncThread::shutDown();
            if (result != FMOD_OK) {
                return result;
            }

            if (gSoundListCrit) {
                FMOD_OS_CriticalSection_Free(gSoundListCrit);
                gSoundListCrit = 0;
            }

            result = File::shutDown();
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (mChannelGroup) {
        result = mChannelGroup->releaseInternal();
        if (result != FMOD_OK) {
            return result;
        }
        mChannelGroup = 0;
    }

    while (!mChannelGroupHead.isEmpty()) {
        ChannelGroupI *channelgroup = (ChannelGroupI *)mChannelGroupHead.getNodeNext();

        result = channelgroup->release();
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mSoundGroup) {
        result = mSoundGroup->releaseInternal();
        if (result != FMOD_OK) {
            return result;
        }
        mSoundGroup = 0;
    }

    if (mOutput && !calledfrominit) {
        if (mOutput->mDescription.stop) {
            mOutput->readfrommixer = Output::mixCallback;
            mOutput->mDescription.stop(mOutput);
        } else if (mOutput->mDescription.polling) {
            ((OutputPolled *)mOutput)->stop();
        }

        if (mDSPChannelGroupTarget) {
            mDSPChannelGroupTarget->release();
            mDSPChannelGroupTarget = 0;
        }
        if (mDSPSoundCard) {
            mDSPSoundCard->release();
            mDSPSoundCard = 0;
        }

        mReverb3D.release(false);

        for (count = 0; count < 2; count++) {
            if (mDSPMixBuffMemory[count]) {
                FMOD_Memory_Free(mDSPMixBuffMemory[count], 6662);
                mDSPMixBuffMemory[count] = 0;
                mDSPMixBuff[count] = 0;
            }
        }

        if (mOutput->mDescription.close) {
            mOutput->readfrommixer = Output::mixCallback;
            mOutput->mDescription.close(mOutput);
        }

        mOutput->release();
        mOutput = 0;
    }

    if (mSoftware) {
        mSoftware->release();
        mSoftware = 0;
    }
    if (mEmulated) {
        mEmulated->release();
        mEmulated = 0;
    }

    result = mDSPCodecPool_MPEG.close();
    if (result != FMOD_OK) {
        return result;
    }
    result = mDSPCodecPool_ADPCM.close();
    if (result != FMOD_OK) {
        return result;
    }

    if (mChannel) {
        for (count = 0; count < mNumChannels; count++) {
            if (mChannel[count].mSpeakerLevels) {
                FMOD_Memory_Free(mChannel[count].mSpeakerLevels, 6746);
                mChannel[count].mSpeakerLevels = 0;
            }
        }

        FMOD_Memory_Free(mChannel, 6751);
        mChannel = 0;
    }

    mChannelFreeHead.LinkedListNode::initNode();

    result = mDSPConnectionPool.close();
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < 128; count++) {
        if (mDSPTempBuff[count]) {
            FMOD_Memory_Free(mDSPTempBuff[count], 6774);
            mDSPTempBuff[count] = 0;
        }
    }

    if (mDSPConnectionCrit) {
        result = FMOD_OS_CriticalSection_Free(mDSPConnectionCrit);
        if (result != FMOD_OK) {
            return result;
        }
        mDSPConnectionCrit = 0;
    }
    if (mDSPCrit) {
        result = FMOD_OS_CriticalSection_Free(mDSPCrit);
        if (result != FMOD_OK) {
            return result;
        }
        mDSPCrit = 0;
    }
    if (mSampleLockCrit) {
        FMOD_OS_CriticalSection_Free(mSampleLockCrit);
        mSampleLockCrit = 0;
    }
    if (mSoundCrit) {
        FMOD_OS_CriticalSection_Free(mSoundCrit);
        mSoundCrit = 0;
    }

    mSpeakerLevelsPool.release();

    if (!calledfrominit && mInitialized) {
        gGlobal->gNumSystemsInitialized--;
    }

    mInitialized = false;

    return FMOD_OK;
}

FMOD_RESULT SystemI::update() {
    FMOD_RESULT result;
    unsigned int currenttime;
    int delta, count;

    if (!mInitialized) {
        return FMOD_ERR_UNINITIALIZED;
    }

    mUpdateTimeStamp.stampIn();

    if (!mLastTimeUpdated) {
        FMOD_OS_Time_GetMs(&mLastTimeUpdated);
    }
    FMOD_OS_Time_GetMs(&currenttime);

    delta = currenttime;
    if (currenttime >= mLastTimeUpdated) {
        delta = currenttime - mLastTimeUpdated;
    }
    mLastTimeUpdated = currenttime;

    if (mEmulated) {
        result = mEmulated->update();
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = updateChannels(delta);
    if (result != FMOD_OK) {
        return result;
    }

    result = updateSoundGroups(delta);
    if (result != FMOD_OK) {
        return result;
    }

    if (!mSoftware) {
        FMOD_OS_Time_GetMs(&gGlobal->gDSPClockTime);
        gGlobal->gDSPClock.mHi += delta;
    }

    if (mOutput && mOutput->mDescription.update) {
        mUpdateTimeStamp.setPaused(true);

        mOutput->readfrommixer = Output::mixCallback;
        result = mOutput->mDescription.update(mOutput);
        if (result != FMOD_OK) {
            return result;
        }

        mUpdateTimeStamp.setPaused(false);
    }

    for (count = 0; count < mNumListeners; count++) {
        mListener[count].mMoved = false;
        mListener[count].mRotated = false;
    }

    mGeometryMgr.mMustFlush = false;

    result = AsyncThread::update();
    if (result != FMOD_OK) {
        return result;
    }

    mUpdateTimeStamp.stampOut(95);

    if (mFlags & FMOD_INIT_STREAM_FROM_UPDATE) {
        updateStreams();
    }

    if (mFlags & 0x400000) {
        if (mOutput->mDescription.polling) {
            ((OutputPolled *)mOutput)->wakeupThread();
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::set3DNumListeners(int numlisteners) {
    if (numlisteners < 1 || numlisteners > 4) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mNumListeners = numlisteners;

    return FMOD_OK;
}

FMOD_RESULT SystemI::set3DListenerAttributes(int listener, const FMOD_VECTOR *pos, const FMOD_VECTOR *vel, const FMOD_VECTOR *forward, const FMOD_VECTOR *up) {
    FMOD_VECTOR frontvec, upvec;

    if (listener < 0 || listener > 3) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (forward) {
        if (forward->x != mListener[listener].mLastFront.x || forward->y != mListener[listener].mLastFront.y || forward->z != mListener[listener].mLastFront.z) {
            mListener[listener].mRotated = true;
        }

        mListener[listener].mLastFront = mListener[listener].mFront;
        mListener[listener].mFront = *forward;
    }

    if (up) {
        if (up->x != mListener[listener].mLastUp.x || up->y != mListener[listener].mLastUp.y || up->z != mListener[listener].mLastUp.z) {
            mListener[listener].mRotated = true;
        }

        mListener[listener].mLastUp = mListener[listener].mUp;
        mListener[listener].mUp = *up;
    }

    if (pos) {
        if (pos->x != mListener[listener].mLastPosition.x || pos->y != mListener[listener].mLastPosition.y || pos->z != mListener[listener].mLastPosition.z) {
            mListener[listener].mMoved = true;
        }

        mListener[listener].mPosition = *pos;
        mListener[listener].mLastPosition = mListener[listener].mPosition;
    }

    if (vel) {
        if (vel->x != mListener[listener].mLastVelocity.x || vel->y != mListener[listener].mLastVelocity.y || vel->z != mListener[listener].mLastVelocity.z) {
            mListener[listener].mMoved = true;
        }

        mListener[listener].mLastVelocity = mListener[listener].mVelocity;
        mListener[listener].mVelocity = *vel;
    }

    /*
        right = up x front
    */
    upvec = mListener[listener].mUp;
    frontvec = mListener[listener].mFront;

    if (mFlags & FMOD_INIT_3D_RIGHTHANDED) {
        upvec.z = -upvec.z;
        frontvec.z = -frontvec.z;
    }

    mListener[listener].mRight.x = (upvec.y * frontvec.z) - (upvec.z * frontvec.y);
    mListener[listener].mRight.y = (upvec.z * frontvec.x) - (upvec.x * frontvec.z);
    mListener[listener].mRight.z = (upvec.x * frontvec.y) - (upvec.y * frontvec.x);

    return FMOD_OK;
}

FMOD_RESULT SystemI::set3DSpeakerPosition(FMOD_SPEAKER speaker, float x, float y, bool active) {
    if (speaker < 0 || speaker >= FMOD_SPEAKER_MAX) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mSpeaker[speaker].mSpeaker = speaker;
    mSpeaker[speaker].mPosition.x = x;
    mSpeaker[speaker].mPosition.y = 0.0f;
    mSpeaker[speaker].mPosition.z = y;
    mSpeaker[speaker].mActive = active;
    mSpeaker[speaker].mXZAngle = FMOD_Cart2Angle((int)(256.0f * x), (int)(256.0f * y));

    return sortSpeakerList();
}

FMOD_RESULT SystemI::get3DNumListeners(int *numlisteners) {
    if (!numlisteners) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numlisteners = mNumListeners;

    return FMOD_OK;
}

FMOD_RESULT SystemI::get3DListenerAttributes(int listener, FMOD_VECTOR *pos, FMOD_VECTOR *vel, FMOD_VECTOR *forward, FMOD_VECTOR *up) {
    if (listener < 0 || listener > 3) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (pos) {
        *pos = mListener[listener].mPosition;
    }
    if (vel) {
        *vel = mListener[listener].mVelocity;
    }
    if (forward) {
        *forward = mListener[listener].mFront;
    }
    if (up) {
        *up = mListener[listener].mUp;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::get3DSettings(float *dopplerscale, float *distancefactor, float *rolloffscale) {
    if (dopplerscale) {
        *dopplerscale = mDopplerScale;
    }
    if (distancefactor) {
        *distancefactor = mDistanceScale;
    }
    if (rolloffscale) {
        *rolloffscale = mRolloffScale;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::createSound(const char *name_or_data, FMOD_MODE mode, FMOD_CREATESOUNDEXINFO *exinfo, SoundI **sound) {
    FMOD_RESULT result;

    if (!mInitialized) {
        return FMOD_ERR_UNINITIALIZED;
    }

    if (!sound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!name_or_data && !(mode & FMOD_OPENUSER)) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mode & FMOD_NONBLOCKING && !(mode & (FMOD_SOFTWARE | FMOD_HARDWARE))) {
        mode |= FMOD_HARDWARE;
    }

    if (!(mode & FMOD_SOFTWARE) && !mOutput) {
        return FMOD_ERR_OUTPUT_NOHARDWARE;
    }

    *sound = 0;

    if (mode & FMOD_NONBLOCKING) {
        LocalMemoryCounter memorycounter;
        SoundI *newsound;

        if (mode & FMOD_CREATESTREAM) {
            Stream *stream = FMOD_Object_Calloc(Stream, 8158);

            if (!stream) {
                return FMOD_ERR_MEMORY;
            }

            *sound = stream;
        } else {
            Sample *sample = 0;
            int numhwchannels = 0;

            if (!(mode & FMOD_SOFTWARE)) {
                getHardwareChannels(0, 0, &numhwchannels);
            }

            if (numhwchannels && mOutput->mDescription.createsample) {
                mOutput->readfrommixer = Output::mixCallback;
                result = mOutput->mDescription.createsample(mOutput, 0, 0, &sample);
                unk8518 = true;
            } else {
                result = mSoftware->createSample(0, 0, &sample);
            }
            if (result != FMOD_OK) {
                return result;
            }

            *sound = sample;
        }

        newsound = *sound;

        newsound->mAsyncData = (AsyncData *)FMOD_Memory_Calloc(sizeof(AsyncData), 8207);
        if (!newsound->mAsyncData) {
            return FMOD_ERR_MEMORY;
        }

        if (mode & (FMOD_OPENMEMORY | FMOD_OPENMEMORY_POINT)) {
            newsound->mAsyncData->mNameData = (char *)name_or_data;
        } else if (name_or_data) {
            if (mode & FMOD_UNICODE) {
                FMOD_strncpyW((short *)newsound->mAsyncData->mName, (const short *)name_or_data, 256);
            } else {
                FMOD_strncpy(newsound->mAsyncData->mName, name_or_data, 256);
            }
        }

        newsound->mMode = mode;
        newsound->mSystem = this;
        newsound->mOpenState = FMOD_OPENSTATE_LOADING;
        newsound->mMemoryUsed = memorycounter.getMemoryUsed();

        if (exinfo) {
            memcpy(&newsound->mAsyncData->mExInfo, exinfo, sizeof(FMOD_CREATESOUNDEXINFO));
            newsound->mAsyncData->mExInfoExists = true;

            if (exinfo->initialsoundgroup) {
                newsound->setSoundGroup((SoundGroupI *)exinfo->initialsoundgroup);
            }
        } else {
            newsound->mAsyncData->mExInfoExists = false;
        }

        result = AsyncThread::getAsyncThread(newsound);
        if (result != FMOD_OK) {
            newsound->mOpenState = FMOD_OPENSTATE_ERROR;
            newsound->release();
            *sound = 0;

            return result;
        }

        FMOD_OS_CriticalSection_Enter(newsound->mAsyncData->mThread->mCrit);

        newsound->mAsyncData->mNode.setNodeData(newsound);
        newsound->mAsyncData->mNode.addBefore(&newsound->mAsyncData->mThread->mHead);

        FMOD_OS_CriticalSection_Leave(newsound->mAsyncData->mThread->mCrit);

        newsound->mAsyncData->mThread->mThread.wakeupThread();
    } else {
        result = createSoundInternal(name_or_data, mode, exinfo, false, sound);

        if (*sound && exinfo && exinfo->initialsoundgroup) {
            (*sound)->setSoundGroup((SoundGroupI *)exinfo->initialsoundgroup);
        }
    }

    return result;
}

FMOD_RESULT SystemI::createDSP(FMOD_DSP_DESCRIPTION *description, DSPI **dsp) {
    FMOD_RESULT result;

    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *dsp = 0;

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mFlags & FMOD_INIT_SOFTWARE_DISABLE) {
        return FMOD_ERR_NEEDSSOFTWARE;
    }

    FMOD_DSP_DESCRIPTION_EX descriptionex;

    FMOD_strcpy(descriptionex.name, description->name);
    descriptionex.version = description->version;
    descriptionex.channels = description->channels;
    descriptionex.create = description->create;
    descriptionex.release = description->release;
    descriptionex.reset = description->reset;
    descriptionex.read = description->read;
    descriptionex.setposition = description->setposition;
    descriptionex.numparameters = description->numparameters;
    descriptionex.paramdesc = description->paramdesc;
    descriptionex.setparameter = description->setparameter;
    descriptionex.getparameter = description->getparameter;
    descriptionex.config = description->config;
    descriptionex.configwidth = description->configwidth;
    descriptionex.configheight = description->configheight;
    descriptionex.userdata = description->userdata;
    descriptionex.mSize = 0;
    descriptionex.mCategory = FMOD_DSP_CATEGORY_FILTER;
    descriptionex.mFormat = FMOD_SOUND_FORMAT_PCMFLOAT;
    descriptionex.mModule = 0;
    descriptionex.mPluginParams = 0;
    descriptionex.mResamplerBlockLength = 0;
    descriptionex.mType = FMOD_DSP_TYPE_UNKNOWN;

    result = mPluginFactory->createDSP(&descriptionex, dsp);
    if (result != FMOD_OK) {
        return result;
    }

    (*dsp)->mSystem = this;

    return FMOD_OK;
}

FMOD_RESULT SystemI::createDSP(FMOD_DSP_DESCRIPTION_EX *description, DSPI **dsp, bool registerdsp) {
    FMOD_RESULT result;

    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (registerdsp) {
        *dsp = 0;
    }

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mFlags & FMOD_INIT_SOFTWARE_DISABLE) {
        return FMOD_ERR_NEEDSSOFTWARE;
    }

    FMOD_DSP_DESCRIPTION_EX descriptionex;

    FMOD_strcpy(descriptionex.name, description->name);
    descriptionex.version = description->version;
    descriptionex.channels = description->channels;
    descriptionex.create = description->create;
    descriptionex.release = description->release;
    descriptionex.reset = description->reset;
    descriptionex.read = description->read;
    descriptionex.setposition = description->setposition;
    descriptionex.numparameters = description->numparameters;
    descriptionex.paramdesc = description->paramdesc;
    descriptionex.setparameter = description->setparameter;
    descriptionex.getparameter = description->getparameter;
    descriptionex.config = description->config;
    descriptionex.configwidth = description->configwidth;
    descriptionex.configheight = description->configheight;
    descriptionex.userdata = description->userdata;
    descriptionex.mSize = description->mSize;
    descriptionex.mCategory = description->mCategory;
    descriptionex.mFormat = description->mFormat;
    descriptionex.mModule = 0;
    descriptionex.mPluginParams = description->mPluginParams;
    descriptionex.mResamplerBlockLength = description->mResamplerBlockLength;
    descriptionex.mType = description->mType;

    result = mPluginFactory->createDSP(&descriptionex, dsp);
    if (result != FMOD_OK) {
        return result;
    }

    (*dsp)->mSystem = this;

    return FMOD_OK;
}

FMOD_RESULT SystemI::createDSPByType(FMOD_DSP_TYPE type, DSPI **dsp) {
    FMOD_RESULT result;

    if (!mPluginFactory) {
        return FMOD_ERR_UNINITIALIZED;
    }

    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *dsp = 0;

    if (type == FMOD_DSP_TYPE_MIXER) {
        FMOD_DSP_DESCRIPTION description;

        memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION));
        FMOD_strcpy(description.name, "FMOD Mixer unit");

        result = createDSP(&description, dsp);
        if (result != FMOD_OK) {
            return result;
        }

        (*dsp)->mDescription.mType = FMOD_DSP_TYPE_MIXER;
    } else {
        int numdsps, count;

        result = mPluginFactory->getNumDSPs(&numdsps);
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < numdsps; count++) {
            FMOD_DSP_DESCRIPTION_EX *description = 0;

            result = mPluginFactory->getDSP(count, &description);
            if (result == FMOD_OK && description->mType == type) {
                result = mPluginFactory->createDSP(description, dsp);
                if (result != FMOD_OK) {
                    return result;
                }

                return FMOD_OK;
            }
        }

        return FMOD_ERR_PLUGIN_MISSING;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::createDSPByIndex(int index, DSPI **dsp) {
    FMOD_RESULT result;
    FMOD_DSP_DESCRIPTION_EX *description = 0;
    int numdsps;

    if (!mPluginFactory) {
        return FMOD_ERR_UNINITIALIZED;
    }

    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *dsp = 0;

    result = mPluginFactory->getNumDSPs(&numdsps);
    if (result != FMOD_OK) {
        return result;
    }

    if (index < 0 || index >= numdsps) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = mPluginFactory->getDSP(index, &description);
    if (result != FMOD_OK) {
        return result;
    }

    result = mPluginFactory->createDSP(description, dsp);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::createChannelGroup(const char *name, ChannelGroupI **channelgroup) {
    FMOD_RESULT result;
    ChannelGroupI *newchannelgroup;

    if (!channelgroup) {
        return FMOD_ERR_INVALID_PARAM;
    }

    newchannelgroup = FMOD_Object_Calloc(ChannelGroupI, 8724);
    if (!newchannelgroup) {
        return FMOD_ERR_MEMORY;
    }

    newchannelgroup->addAfter(&mChannelGroupHead);
    newchannelgroup->mSystem = this;

    if (name) {
        newchannelgroup->mName = FMOD_strdup(name);
        if (!newchannelgroup->mName) {
            return FMOD_ERR_MEMORY;
        }
    } else {
        newchannelgroup->mName = 0;
    }

    if (mSoftware) {
        FMOD_DSP_DESCRIPTION description;

        FMOD_strcpy(description.name, "ChannelGroup");
        if (name) {
            FMOD_strcat(description.name, ":");
            FMOD_strncat(description.name, name, 18);
        }
        description.version = 0x00010100;
        description.channels = 0;
        description.create = 0;
        description.release = 0;
        description.read = 0;
        description.setposition = 0;

        result = createDSP(&description, &newchannelgroup->mDSPHead);
        if (result != FMOD_OK) {
            return result;
        }

        newchannelgroup->mDSPHead->setDefaults((float)mOutputRate, -1.0f, -1.0f, -1);
        newchannelgroup->mDSPHead->setActive(true);

        result = mDSPChannelGroupTarget->addInputQueued(newchannelgroup->mDSPHead, false, 0, 0);
        if (result != FMOD_OK) {
            return result;
        }

        newchannelgroup->mDSPMixTarget = newchannelgroup->mDSPHead;
    }

    if (name && !FMOD_strcmp("music", name)) {
        mOutput->mChannelGroup = newchannelgroup;
    }

    *channelgroup = newchannelgroup;

    return FMOD_OK;
}

FMOD_RESULT SystemI::createSoundGroup(const char *name, SoundGroupI **soundgroup) {
    SoundGroupI *newsoundgroup;

    if (!soundgroup) {
        return FMOD_ERR_INVALID_PARAM;
    }

    newsoundgroup = FMOD_Object_Calloc(SoundGroupI, 8827);
    if (!newsoundgroup) {
        return FMOD_ERR_MEMORY;
    }

    FMOD_OS_CriticalSection_Enter(gSoundListCrit);

    newsoundgroup->addAfter(&mSoundGroupUnusedHead);
    newsoundgroup->mSystem = this;

    FMOD_OS_CriticalSection_Leave(gSoundListCrit);

    if (name) {
        newsoundgroup->mName = FMOD_strdup(name);
        if (!newsoundgroup->mName) {
            return FMOD_ERR_MEMORY;
        }
    } else {
        newsoundgroup->mName = 0;
    }

    *soundgroup = newsoundgroup;

    return FMOD_OK;
}

FMOD_RESULT SystemI::playSound(FMOD_CHANNELINDEX channelid, SoundI *sound, bool paused, ChannelI **channel) {
    FMOD_RESULT result;
    ChannelI *channeli = 0;
    bool startmuted = false;

    if (channel && channelid == FMOD_CHANNEL_REUSE) {
        ChannelI::validate((Channel *)*channel, &channeli);
    }

    if (!sound) {
        if (channel) {
            *channel = 0;
        }

        return FMOD_ERR_INVALID_PARAM;
    }

    if (sound->mOpenState != FMOD_OPENSTATE_READY) {
        if (channel) {
            *channel = 0;
        }

        return FMOD_ERR_NOTREADY;
    }

    if (sound->mType == FMOD_SOUND_TYPE_PLAYLIST) {
        return FMOD_ERR_FORMAT;
    }

    if (sound->mSoundGroup && sound->mSoundGroup->mMaxAudible >= 0) {
        int numplaying;

        result = sound->mSoundGroup->getNumPlaying(&numplaying);
        if (result != FMOD_OK) {
            return result;
        }

        if (numplaying >= sound->mSoundGroup->mMaxAudible) {
            switch (sound->mSoundGroup->mMaxAudibleBehavior) {
            case 0:
                return FMOD_ERR_MAXAUDIBLE;
            case 1:
                startmuted = true;
                break;
            case 2: {
                LinkedListNode *current;

                for (current = mChannelSortedListHead.getNodeNext(); current != &mChannelSortedListHead; current = current->getNodeNext()) {
                    ChannelI *stolen = (ChannelI *)current->getNodeData();

                    if (stolen->mRealChannel[0] && stolen->mRealChannel[0]->mSound && stolen->mRealChannel[0]->mSound->mSoundGroup == sound->mSoundGroup) {
                        channeli = stolen;
                        channelid = FMOD_CHANNEL_REUSE;
                    }
                }
                break;
            }
            }
        }
    }

    result = findChannel(channelid, sound, &channeli);
    if (result != FMOD_OK) {
        if (channel) {
            *channel = 0;
        }

        return result;
    }

    result = channeli->play(sound, paused, true, startmuted);
    if (result != FMOD_OK) {
        if (channel) {
            *channel = 0;
        }

        channeli->stopEx(false, true, true, true, false, true, false);

        return result;
    }

    result = channeli->updatePosition();
    if (result != FMOD_OK) {
        if (channel) {
            *channel = 0;
        }

        return result;
    }

    if (channelid == FMOD_CHANNEL_REUSE && *channel) {
        channeli->mHandleCurrent = channeli->mHandleOriginal;
    } else {
        result = channeli->referenceStamp(true);
        if (result != FMOD_OK) {
            if (channel) {
                *channel = 0;
            }

            return result;
        }
    }

    if (channel) {
        *channel = (ChannelI *)channeli->mHandleCurrent;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::playDSP(FMOD_CHANNELINDEX channelid, DSPI *dsp, bool paused, ChannelI **channel) {
    FMOD_RESULT result;
    ChannelI *channeli = 0;

    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (channel) {
        if (channelid == FMOD_CHANNEL_REUSE) {
            ChannelI::validate((Channel *)*channel, &channeli);
        }
        if (channel) {
            *channel = 0;
        }
    }

    result = findChannel(channelid, dsp, &channeli);
    if (result != FMOD_OK) {
        return result;
    }

    result = channeli->play(dsp, paused, true, false);
    if (result != FMOD_OK) {
        channeli->stopEx(false, true, true, true, false, true, false);

        return result;
    }

    result = channeli->updatePosition();
    if (result != FMOD_OK) {
        return result;
    }

    if (channelid == FMOD_CHANNEL_REUSE && *channel) {
        channeli->mHandleCurrent = channeli->mHandleOriginal;
    } else {
        result = channeli->referenceStamp(true);
        if (result != FMOD_OK) {
            if (channel) {
                *channel = 0;
            }

            return result;
        }
    }

    if (channel) {
        *channel = (ChannelI *)channeli->mHandleCurrent;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::getChannel(int id, ChannelI **channel) {
    if (!channel) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (id < 0 || id >= mNumChannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *channel = (ChannelI *)((mIndex << 28) | ((id & 0xfff) << 16));

    return FMOD_OK;
}

FMOD_RESULT SystemI::getMasterChannelGroup(ChannelGroupI **channelgroup) {
    if (!channelgroup) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mChannelGroup) {
        *channelgroup = 0;

        return FMOD_ERR_UNINITIALIZED;
    }

    *channelgroup = mChannelGroup;

    return FMOD_OK;
}

FMOD_RESULT SystemI::createReverb(ReverbI **reverb) {
    return FMOD_ERR_UNSUPPORTED;
}

/* not part of the game (removed by the linker), written from the public interface */
FMOD_RESULT SystemI::getWaveData(float *wavearray, int numvalues, int channeloffset) {
    FMOD_RESULT result;
    DSPFilter *dsp = (DSPFilter *)mDSPSoundCard;
    int numoutputchannels, count;
    unsigned int position, length;
    float *buffer;

    if (!wavearray || numvalues < 0 || numvalues > 16384) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = getSoftwareFormat(0, 0, &numoutputchannels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (channeloffset < 0 || channeloffset >= numoutputchannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = dsp->startBuffering(numvalues);
    if (result != FMOD_OK) {
        return result;
    }

    result = dsp->getHistoryBuffer(&buffer, &position, &length);
    if (result != FMOD_OK) {
        return result;
    }

    position = position < (unsigned int)numvalues ? position + length - numvalues : position - numvalues;
    for (count = 0; count < numvalues; count++) {
        wavearray[count] = buffer[(((position + count) % length) * numoutputchannels) + channeloffset];
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::setReverbProperties(const FMOD_REVERB_PROPERTIES *prop, bool useprops) {
    FMOD_RESULT result;

    if (!prop) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = mReverb3D.setProperties(prop);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::getReverbProperties(FMOD_REVERB_PROPERTIES *prop) {
    return mReverb3D.getProperties(prop);
}

FMOD_RESULT SystemI::lockDSP() {
    FMOD_OS_CriticalSection_Enter(mDSPCrit);

    return FMOD_OK;
}

FMOD_RESULT SystemI::unlockDSP() {
    FMOD_OS_CriticalSection_Leave(mDSPCrit);

    return FMOD_OK;
}

FMOD_RESULT SystemI::setStreamBufferSize(unsigned int filebuffersize, FMOD_TIMEUNIT filebuffersizetype) {
    if (!filebuffersize) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (filebuffersizetype != FMOD_TIMEUNIT_MS && filebuffersizetype != FMOD_TIMEUNIT_PCM && filebuffersizetype != FMOD_TIMEUNIT_PCMBYTES && filebuffersizetype != FMOD_TIMEUNIT_RAWBYTES) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mStreamFileBufferSize = filebuffersize;
    mStreamFileBufferSizeType = filebuffersizetype;

    return FMOD_OK;
}

FMOD_RESULT SystemI::stopSound(SoundI *sound) {
    bool stopped = false;

    if (sound->isStream()) {
        FMOD_OS_CriticalSection_Enter(mStreamListCrit);

        if (!mStreamListHead.isEmpty()) {
            LinkedListNode *current = mStreamListHead.getNodeNext();

            while (current != &mStreamListHead) {
                ChannelStream *channel = (ChannelStream *)current->getNodeData();
                LinkedListNode *next = current->getNodeNext();
                Stream *stream = (Stream *)channel->mSound;

                stopped = false;

                if (!stream) {
                    current = next;
                    continue;
                }

                if (stream == sound) {
                    FMOD_OS_CriticalSection_Leave(mStreamListCrit);
                    channel->mParent->stop();
                    stopped = true;
                    FMOD_OS_CriticalSection_Enter(mStreamListCrit);
                } else if (stream->mSubSoundList) {
                    if (stream->mSubSound[stream->mSubSoundList[stream->mSubSoundListCurrent]] == sound) {
                        FMOD_OS_CriticalSection_Leave(mStreamListCrit);
                        channel->mParent->stop();
                        stopped = true;
                        FMOD_OS_CriticalSection_Enter(mStreamListCrit);
                    } else {
                        int count;

                        for (count = 0; count < stream->mNumSubSounds; count++) {
                            if (stream->mSubSound[count] == sound) {
                                stream->mSubSound[count] = 0;
                                break;
                            }
                        }
                    }
                } else if (stream->mSubSound) {
                    int count;

                    for (count = 0; count < stream->mNumSubSounds; count++) {
                        if (stream->mSubSound[count] == sound) {
                            FMOD_OS_CriticalSection_Leave(mStreamListCrit);
                            channel->mParent->stop();
                            stopped = true;
                            FMOD_OS_CriticalSection_Enter(mStreamListCrit);
                            break;
                        }
                    }
                } else if (stream->mSample == ((Stream *)sound)->mSample) {
                    FMOD_OS_CriticalSection_Leave(mStreamListCrit);
                    channel->mParent->stop();
                    stopped = true;
                    FMOD_OS_CriticalSection_Enter(mStreamListCrit);
                }

                current = next;
            }
        }

        FMOD_OS_CriticalSection_Leave(mStreamListCrit);
    }

    if (!stopped) {
        ChannelI *channel;

        if (sound->mMode & FMOD_SOFTWARE) {
            FMOD_OS_CriticalSection_Enter(mDSPCrit);
        }

        channel = (ChannelI *)mChannelUsedHead.getNodeNext();
        while (channel != &mChannelUsedHead) {
            ChannelI *next = (ChannelI *)channel->getNodeNext();

            if (channel->mRealChannel[0]) {
                SoundI *current = 0;

                channel->getCurrentSound(&current);
                if (current == sound) {
                    channel->stop();
                }
            }

            channel = next;
        }

        if (sound->mMode & FMOD_SOFTWARE) {
            FMOD_OS_CriticalSection_Leave(mDSPCrit);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::stopDSP(DSPI *dsp) {
    ChannelI *channel;

    channel = (ChannelI *)mChannelUsedHead.getNodeNext();
    while (channel != &mChannelUsedHead) {
        ChannelI *next = (ChannelI *)channel->getNodeNext();
        DSPI *current;

        channel->getCurrentDSP(&current);
        if (current == dsp) {
            channel->stop();
        }

        channel = next;
    }

    return FMOD_OK;
}

FMOD_RESULT SystemI::getListenerObject(int listener, Listener **object) {
    if (!object || listener < 0 || listener >= mNumListeners) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *object = &mListener[listener];

    return FMOD_OK;
}

FMOD_RESULT SystemI::createFile(File **file, bool memory) {
    if (!file) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (File::gUsesUserCallbacks) {
        *file = FMOD_Object_Alloc(UserFile, 11224);
    } else if (memory) {
        *file = FMOD_Object_Alloc(MemoryFile, 11228);
    } else {
        *file = FMOD_Object_Alloc(DiskFile, 11232);
    }

    return !*file ? FMOD_ERR_MEMORY : FMOD_OK;
}

FMOD_RESULT SystemI::getGlobals(Global **global) {
    if (!global) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *global = gGlobal;

    return FMOD_OK;
}

FMOD_OS_CRITICALSECTION *SystemI::gSoundListCrit;

}  // namespace FMOD
