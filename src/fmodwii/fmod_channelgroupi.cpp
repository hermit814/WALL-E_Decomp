#pragma legacy_struct_alignment on

#include "fmod_channelgroupi.h"
#include "fmod_channeli.h"
#include "fmod_memory.h"
#include "fmod_outputi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_channelgroupi.cpp"

#define FMOD_MIN(a, b) ((a) < (b) ? (a) : (b))
#define FMOD_MAX(a, b) ((a) > (b) ? (a) : (b))

namespace FMOD {

FMOD_RESULT ChannelGroupI::validate(ChannelGroup *channelgroup, ChannelGroupI **channelgroupi) {
    if (!channelgroup) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!channelgroupi) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *channelgroupi = (ChannelGroupI *)channelgroup;

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::release() {
    if (this == mSystem->mChannelGroup) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    return releaseInternal();
}

FMOD_RESULT ChannelGroupI::releaseInternal() {
    if (mSystem->mChannelGroup && this != mSystem->mChannelGroup) {
        while (mChannelHead.getNodeNext() != &mChannelHead) {
            ChannelI *channel = (ChannelI *)mChannelHead.getNodeNext()->getNodeData();

            channel->setChannelGroup(mSystem->mChannelGroup);
        }
    }

    if (mDSPMixTarget && mDSPMixTarget != mDSPHead) {
        mDSPMixTarget->release();
        mDSPMixTarget = 0;
    }

    if (mDSPHead) {
        mDSPHead->release();
        mDSPHead = 0;
    }

    if (mName) {
        FMOD_Memory_Free(mName, 118);
    }

    if (mGroupHead) {
        ChannelGroupI *master;
        ChannelGroupI *current = (ChannelGroupI *)mGroupHead->getNodeNext();

        mSystem->getMasterChannelGroup(&master);

        if (master && this != master) {
            while (current != mGroupHead) {
                ChannelGroupI *next = (ChannelGroupI *)current->getNodeNext();

                master->addGroup(current);

                current = next;
            }
        }

        FMOD_Memory_Free(mGroupHead, 143);
    }

    if (this == mSystem->mOutput->mChannelGroup) {
        mSystem->mOutput->mChannelGroup = 0;
    }

    removeNode();

    FMOD_Memory_Free(this, 153);

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::setVolume(float volume) {
    FMOD_RESULT result;

    if (volume < 0.0f) {
        volume = 0.0f;
    }
    if (volume > 1.0f) {
        volume = 1.0f;
    }

    mVolume = volume;

    result = setVolumeInternal();
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::setVolumeInternal() {
    LinkedListNode *current;
    float parentvolume, volume;
    bool force = false;

    if (mParent) {
        parentvolume = mParent->mRealVolume;
    } else {
        parentvolume = 1.0f;
    }

    volume = mVolume * parentvolume;
    if (volume != mRealVolume) {
        force = true;
    }

    mRealVolume = volume;

    if (mGroupHead) {
        ChannelGroupI *current = (ChannelGroupI *)mGroupHead->getNodeNext();

        while (current != mGroupHead) {
            current->setVolumeInternal();
            current = (ChannelGroupI *)current->getNodeNext();
        }
    }

    current = mChannelHead.getNodeNext();
    while (current != &mChannelHead) {
        ChannelI *channel = (ChannelI *)current->getNodeData();
        float volume;

        channel->getVolume(&volume);
        channel->setVolume(volume, force);

        current = current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::setPitch(float pitch) {
    if (pitch < 0.0f) {
        pitch = 0.0f;
    }

    mPitch = pitch;

    return setPitchInternal();
}

FMOD_RESULT ChannelGroupI::setPitchInternal() {
    LinkedListNode *current;

    mRealPitch = mPitch * (mParent ? mParent->mRealPitch : 1.0f);

    if (mGroupHead) {
        ChannelGroupI *current = (ChannelGroupI *)mGroupHead->getNodeNext();

        while (current != mGroupHead) {
            current->setPitchInternal();
            current = (ChannelGroupI *)current->getNodeNext();
        }
    }

    current = mChannelHead.getNodeNext();
    while (current != &mChannelHead) {
        ChannelI *channel = (ChannelI *)current->getNodeData();
        float frequency;

        channel->getFrequency(&frequency);
        channel->setFrequency(frequency);

        current = current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::set3DOcclusion(float directocclusion, float reverbocclusion) {
    FMOD_RESULT result;

    directocclusion = FMOD_MAX(0.0f, FMOD_MIN(directocclusion, 1.0f));
    reverbocclusion = FMOD_MAX(0.0f, FMOD_MIN(reverbocclusion, 1.0f));

    mDirectOcclusion = directocclusion;
    mReverbOcclusion = reverbocclusion;

    result = set3DOcclusionInternal();
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::set3DOcclusionInternal() {
    LinkedListNode *current;

    mRealDirectOcclusion = (1.0f - mDirectOcclusion) * (mParent ? mParent->mRealDirectOcclusion : 1.0f);
    mRealReverbOcclusion = (1.0f - mReverbOcclusion) * (mParent ? mParent->mRealReverbOcclusion : 1.0f);

    if (mGroupHead) {
        ChannelGroupI *current = (ChannelGroupI *)mGroupHead->getNodeNext();

        while (current != mGroupHead) {
            current->set3DOcclusionInternal();
            current = (ChannelGroupI *)current->getNodeNext();
        }
    }

    current = mChannelHead.getNodeNext();
    while (current != &mChannelHead) {
        ChannelI *channel = (ChannelI *)current->getNodeData();
        float directocclusion, reverbocclusion;

        channel->get3DOcclusion(&directocclusion, &reverbocclusion);
        channel->set3DOcclusionInternal(directocclusion, reverbocclusion, false);

        current = current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::setPaused(bool paused, bool setvalue) {
    LinkedListNode *current;

    if (setvalue) {
        mPaused = paused;
    }

    if (mGroupHead) {
        ChannelGroupI *current = (ChannelGroupI *)mGroupHead->getNodeNext();

        while (current != mGroupHead) {
            current->setPaused(paused, false);
            current = (ChannelGroupI *)current->getNodeNext();
        }
    }

    current = mChannelHead.getNodeNext();
    while (current != &mChannelHead) {
        ChannelI *channel = (ChannelI *)current->getNodeData();

        channel->setPaused(channel->mFlags & CHANNELI_FLAG_PAUSED ? true : false);

        current = current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::setMute(bool mute, bool setvalue) {
    LinkedListNode *current;

    if (setvalue) {
        mMute = mute;
    }

    if (mGroupHead) {
        ChannelGroupI *current = (ChannelGroupI *)mGroupHead->getNodeNext();

        while (current != mGroupHead) {
            current->setMute(mute, false);
            current = (ChannelGroupI *)current->getNodeNext();
        }
    }

    current = mChannelHead.getNodeNext();
    while (current != &mChannelHead) {
        ChannelI *channel = (ChannelI *)current->getNodeData();

        channel->setMute(channel->mFlags & CHANNELI_FLAG_MUTED ? true : false);

        current = current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::overrideSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright) {
    LinkedListNode *current;

    if (mGroupHead) {
        ChannelGroupI *current = (ChannelGroupI *)mGroupHead->getNodeNext();

        while (current != mGroupHead) {
            current->overrideSpeakerMix(frontleft, frontright, center, lfe, backleft, backright, sideleft, sideright);
            current = (ChannelGroupI *)current->getNodeNext();
        }
    }

    current = mChannelHead.getNodeNext();
    while (current != &mChannelHead) {
        ChannelI *channel = (ChannelI *)current->getNodeData();

        channel->setSpeakerMix(frontleft, frontright, center, lfe, backleft, backright, sideleft, sideright, true);

        current = current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::addGroup(ChannelGroupI *group) {
    FMOD_RESULT result;

    if (!group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    group->removeNode();

    if (group->mDSPHead) {
        group->mDSPHead->disconnectAllQueued(false, true);
    }

    if (!mGroupHead) {
        mGroupHead = FMOD_Object_Calloc(ChannelGroupI, 1070);
        if (!mGroupHead) {
            return FMOD_ERR_MEMORY;
        }
    }

    group->addBefore(mGroupHead);

    if (mDSPMixTarget) {
        result = mDSPMixTarget->addInputQueued(group->mDSPHead, false, 0, 0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    group->mParent = this;

    result = group->setPaused(mPaused, false);
    if (result != FMOD_OK) {
        return result;
    }

    result = group->setMute(mMute, false);
    if (result != FMOD_OK) {
        return result;
    }

    result = group->setVolumeInternal();
    if (result != FMOD_OK) {
        return result;
    }

    result = group->setPitchInternal();
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::getNumGroups(int *numgroups) {
    if (!numgroups) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mGroupHead) {
        *numgroups = 0;
    } else {
        *numgroups = mGroupHead->count();
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::getGroup(int index, ChannelGroupI **group) {
    ChannelGroupI *current;
    int count, numgroups;

    if (!mGroupHead) {
        return FMOD_ERR_INVALID_PARAM;
    }

    numgroups = mGroupHead->count();

    if (index < 0 || index >= numgroups) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    current = (ChannelGroupI *)mGroupHead->getNodeNext();
    for (count = 0; count < numgroups; count++) {
        if (count == index) {
            *group = current;
        }

        current = (ChannelGroupI *)current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::getParentGroup(ChannelGroupI **group) {
    if (!group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *group = mParent;

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::getDSPHead(DSPI **dsp) {
    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *dsp = mDSPHead;

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::addDSP(DSPI *dsp) {
    FMOD_RESULT result;
    DSPI *input;

    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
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

    if (mDSPHead == mDSPMixTarget) {
        FMOD_DSP_DESCRIPTION description = mDSPHead->mDescription;
        DSPI *output;

        result = mSystem->createDSP(&description, &mDSPHead);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPHead->setDefaults((float)mSystem->mOutputRate, -1.0f, -1.0f, -1);
        mDSPHead->setActive(true);

        result = mDSPMixTarget->getOutput(0, &output, true);
        if (result != FMOD_OK) {
            return result;
        }

        result = output->disconnectFrom(mDSPMixTarget);
        if (result != FMOD_OK) {
            return result;
        }

        result = output->addInput(mDSPHead);
        if (result != FMOD_OK) {
            return result;
        }

        result = mDSPHead->addInput(mDSPMixTarget);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = mDSPHead->getInput(0, &input, true);
    if (result == FMOD_OK) {
        result = mDSPHead->disconnectFrom(input);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        input = 0;
    }

    result = mDSPHead->addInput(dsp);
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
    dsp->mFlags |= FMOD_DSP_FLAG_ACTIVE | FMOD_DSP_FLAG_QUEUEDFORRELEASE;

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::getNumChannels(int *numchannels) {
    if (!numchannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numchannels = mNumChannels;

    return FMOD_OK;
}

FMOD_RESULT ChannelGroupI::getChannel(int index, Channel **channel) {
    LinkedListNode *current;
    int count = 0;

    if (!channel) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *channel = 0;

    for (current = mChannelHead.getNodeNext(); current != &mChannelHead; current = current->getNodeNext()) {
        if (count == index) {
            ChannelI *channeli = (ChannelI *)current->getNodeData();

            *channel = (Channel *)channeli->mHandleCurrent;

            return FMOD_OK;
        }

        count++;
    }

    return FMOD_ERR_INVALID_PARAM;
}

}
