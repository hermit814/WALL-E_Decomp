#pragma legacy_struct_alignment on

#include "fmod_eventsystemi.h"
#include "fmod_eventcategoryi.h"
#include "fmod_eventgroupi.h"
#include "fmod_eventi.h"
#include "fmod_eventprojecti.h"
#include "fmod_globals.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_reverbdef.h"
#include "fmod_simplemempool.h"
#include "fmod_soundbank.h"
#include "fmod_sounddef.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"
#include "fmod_time.h"

#define FMOD_FILE "fmod_eventsystemi.cpp"

#define FMOD_EVENT_VERSION 0x00041207

namespace FMOD {

EventSystemI *g_eventsystemi;

EventSystemI::EventSystemI() {
    mSystem = 0;
    mMediaPath = 0;
    mPluginPath = 0;
    mLastTime = 0;
    mDSPName = 0;
    mNumDSPs = 0;
    unk28 = 0;
    unk2c = 0;
    unk30 = 0;
    mNextEventID = 0;
    mNumEvents = 0;
    mEventTable = 0;
    mMasterCategory = 0;
    mMusicCategory = 0;
    mMusicChannelGroup = 0;
    mFlags = 0;
    mEventInitFlags = 0;
    mInitFlags = 0;
    mDefaultMaxStreams = 32;
    mEventMemory = 0;
    mInstanceMemory = 0;
    mDSPMemory = 0;
    mEventTableSize = 0;
    mWavebankInfo = 0;
    mWavebankInfoSize = 0;
    mUserData = 0;
    mSubSoundList = 0;
    mSubSoundListSize = 10000;

    mMemoryFSBHead.initNode();
}

FMOD_RESULT EventSystemI::dereferenceSoundnames(EventGroupI *group, SoundDef *firstsounddef, int version) {
    FMOD_RESULT result;
    LinkedListNode *current;
    EventI *event;
    SoundDef *sounddef;
    EventLayer *layer;

    if (group->mGroupHead) {
        current = group->mGroupHead->getNodeNext();
        while (current != group->mGroupHead) {
            result = dereferenceSoundnames((EventGroupI *)current, firstsounddef, version);
            if (result != FMOD_OK) {
                return result;
            }

            current = current->getNodeNext();
        }
    }

    event = (EventI *)group->mEventHead.getNodeNext();
    while (event != &group->mEventHead) {
        layer = (EventLayer *)event->mLayerHead.getNodeNext();

        while (layer != &event->mLayerHead) {
            EventSound *sound = (EventSound *)layer->mSoundHead.getNodeNext();

            while (sound != &layer->mSoundHead) {
                bool found = false;

                if (version >= 0x00270000) {
                    SoundDef *sounddef = firstsounddef;
                    int count = 0;

                    while (sounddef != &mSoundDefHead && count < (int)sound->mEventSoundDef->mSoundDef) {
                        sounddef = (SoundDef *)sounddef->getNodeNext();
                        count++;
                    }

                    if (sounddef == &mSoundDefHead) {
                        return FMOD_ERR_INVALID_PARAM;
                    }

                    sound->mEventSoundDef->mSoundDef = sounddef;
                } else {
                    sounddef = firstsounddef;

                    while (sounddef != &mSoundDefHead) {
                        if (!FMOD_stricmp((char *)sound->mEventSoundDef->mSoundDef, sounddef->mName)) {
                            FMOD_ES_Memory_Free(sound->mEventSoundDef->mSoundDef, 317);
                            sound->mEventSoundDef->mSoundDef = sounddef;
                            found = true;
                            break;
                        }

                        sounddef = (SoundDef *)sounddef->getNodeNext();
                    }

                    if (!found) {
                        return FMOD_ERR_INVALID_PARAM;
                    }
                }

                if (sound->mFlags & 0x4) {
                    event->mMemoryUsed += sound->mEventSoundDef->mSoundDef->mSoundDefDef->mMaxSpawnedSounds * sizeof(EventSound);
                }

                sound = (EventSound *)sound->getNodeNext();
            }

            layer = (EventLayer *)layer->getNodeNext();
        }

        event = (EventI *)event->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::createDSPByName(const char *name, DSP **dsp) {
    int count;

    for (count = 0; count < mNumDSPs; count++) {
        if (!FMOD_stricmp(mDSPName[count], name)) {
            return mSystem->createDSPByIndex(count, dsp);
        }
    }

    return FMOD_ERR_DSP_NOTFOUND;
}

FMOD_RESULT EventSystemI::getSoundbank(const char *name, SoundBank **soundbank) {
    if (!name || !soundbank) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *soundbank = 0;

    SoundBank *current = (SoundBank *)mSoundBankHead.getNodeNext();
    while (current != &mSoundBankHead) {
        if (!FMOD_stricmp(current->mName, name)) {
            *soundbank = current;
            return FMOD_OK;
        }

        current = (SoundBank *)current->getNodeNext();
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventSystemI::getSoundDef(const char *name, SoundDef **sounddef) {
    if (!name || !sounddef) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *sounddef = 0;

    SoundDef *current = (SoundDef *)mSoundDefHead.getNodeNext();
    while (current != &mSoundDefHead) {
        if (!FMOD_stricmp(current->mName, name)) {
            *sounddef = current;
            return FMOD_OK;
        }

        current = (SoundDef *)current->getNodeNext();
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventSystemI::releaseSoundDefs(EventProjectI *project) {
    FMOD_RESULT result;

    SoundDef *current = (SoundDef *)mSoundDefHead.getNodeNext();
    while (current != &mSoundDefHead) {
        SoundDef *sounddef = current;

        current = (SoundDef *)current->getNodeNext();

        if (sounddef->mSoundDefDef->mProject == project) {
            sounddef->removeNode();

            result = sounddef->release(false);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::releaseSoundBanks(EventProjectI *project) {
    FMOD_RESULT result;

    SoundBank *current = (SoundBank *)mSoundBankHead.getNodeNext();
    while (current != &mSoundBankHead) {
        SoundBank *soundbank = current;

        current = (SoundBank *)current->getNodeNext();

        if (soundbank->mProject == project) {
            soundbank->removeNode();

            result = soundbank->release(false);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getReverbDef(const char *name, ReverbDef **reverbdef, int *index) {
    int count;

    if (!name || !reverbdef) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *reverbdef = 0;

    ReverbDef *current = (ReverbDef *)mReverbDefHead.getNodeNext();
    count = 0;
    while (current != &mReverbDefHead) {
        if (!FMOD_stricmp(current->mName, name)) {
            *reverbdef = current;
            if (index) {
                *index = count;
            }
            return FMOD_OK;
        }

        current = (ReverbDef *)current->getNodeNext();
        count++;
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventSystemI::getReverbDef(int index, ReverbDef **reverbdef) {
    if (!reverbdef || index < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *reverbdef = (ReverbDef *)mReverbDefHead.getNodeByIndex(index);

    return *reverbdef ? FMOD_OK : FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventSystemI::clearReverb() {
    LinkedListNode *current = mReverbHead.getNodeNext();

    while (current != &mReverbHead) {
        LinkedListNode *next = current->getNodeNext();

        ((EventReverbI *)current)->release();

        current = next;
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::init(int maxchannels, FMOD_INITFLAGS flags, void *extradriverdata, unsigned int eventflags) {
    FMOD_RESULT result;
    unsigned int seed;

    result = FMOD_OS_Time_GetMs(&seed);
    if (result != FMOD_OK) {
        return result;
    }
    srand(seed);

    mEventInitFlags = eventflags;
    mInitFlags = flags;

    if (eventflags & FMOD_EVENT_INIT_DONTUSENAMES) {
        mFlags |= EVENTSYSTEM_FLAG_DONTUSENAMES;
    }

    result = mSystem->init(maxchannels, flags, extradriverdata);
    if (result != FMOD_OK) {
        return result;
    }

    result = loadPlugins();
    if (result != FMOD_OK) {
        return result;
    }

    mMasterCategory = FMOD_Object_Alloc(EventCategoryI, 558);
    if (!mMasterCategory) {
        return FMOD_ERR_MEMORY;
    }
    mMasterCategory->init();

    result = mMasterCategory->createDSPNetwork(0);
    if (result != FMOD_OK) {
        return result;
    }

    mSubSoundList = (int *)FMOD_ES_Memory_Alloc(mSubSoundListSize * sizeof(int), 571);

    return mSubSoundList ? FMOD_OK : FMOD_ERR_MEMORY;
}

FMOD_RESULT EventSystemI::release() {
    FMOD_RESULT result;
    int count;

    result = unload();
    if (result != FMOD_OK) {
        return result;
    }

    result = SoundBank::staticRelease();
    if (result != FMOD_OK) {
        return result;
    }

    if (mMediaPath) {
        FMOD_Memory_Free(mMediaPath, 626);
    }

    if (mPluginPath) {
        FMOD_Memory_Free(mPluginPath, 631);
    }

    LinkedListNode *current = mSoundBankHead.getNodeNext();
    while (current != &mSoundBankHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((SoundBank *)current)->release(false);

        current = next;
    }

    current = mSoundDefHead.getNodeNext();
    while (current != &mSoundDefHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((SoundDef *)current)->release(false);

        current = next;
    }

    if (mMasterCategory) {
        result = mMasterCategory->release();
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mNumDSPs) {
        for (count = 0; count < mNumDSPs; count++) {
            if (mDSPName[count]) {
                FMOD_Memory_Free(mDSPName[count], 665);
            }
        }

        FMOD_Memory_Free(mDSPName, 669);
    }

    if (mSystem) {
        result = mSystem->release();
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mEventTable) {
        FMOD_Memory_Free(mEventTable, 683);
    }

    if (mWavebankInfo) {
        FMOD_ES_Memory_Free(mWavebankInfo, 688);
    }

    LinkedListNode *memoryfsb = mMemoryFSBHead.getNodeNext();
    while (memoryfsb != &mMemoryFSBHead) {
        LinkedListNode *next = memoryfsb->getNodeNext();

        memoryfsb->removeNode();
        FMOD_Memory_Free(memoryfsb, 699);

        memoryfsb = next;
    }

    if (mSubSoundList) {
        FMOD_ES_Memory_Free(mSubSoundList, 707);
    }

    removeNode();
    FMOD_Memory_Free(this, 711);

    g_eventsystemi = 0;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::update() {
    FMOD_RESULT result;

    if (mMasterCategory) {
        unsigned int time, delta;

        if (!mLastTime) {
            FMOD_OS_Time_GetMs(&mLastTime);
        }

        FMOD_OS_Time_GetMs(&time);
        delta = time >= mLastTime ? time - mLastTime : time;
        mLastTime = time;

        LinkedListNode *currentproject = mProjectHead.getNodeNext();
        while (currentproject != &mProjectHead) {
            EventProjectI *project = (EventProjectI *)currentproject;

            LinkedListNode *next = project->mPlayingEventHead.getNodeNext();
            LinkedListNode *current = next;
            while (next != &project->mPlayingEventHead) {
                next = current->getNodeNext();

                result = ((EventI *)current->getNodeData())->updateTimeParameters(delta);
                if (result != FMOD_OK) {
                    break;
                }

                current = next;
            }

            currentproject = currentproject->getNodeNext();
        }
    }

    return mSystem->update();
}

FMOD_RESULT EventSystemI::loadPlugins() {
    FMOD_RESULT result;
    int count;

    result = mSystem->getNumPlugins(FMOD_PLUGINTYPE_DSP, &mNumDSPs);
    if (result != FMOD_OK) {
        return result;
    }

    if (mNumDSPs) {
        mDSPName = (char **)FMOD_Memory_Calloc(mNumDSPs * sizeof(char *), 869);
        if (!mDSPName) {
            return FMOD_ERR_MEMORY;
        }
    }

    for (count = 0; count < mNumDSPs; count++) {
        char name[64];
        unsigned int version;

        result = mSystem->getPluginInfo(FMOD_PLUGINTYPE_DSP, count, name, 64, &version);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPName[count] = (char *)FMOD_Memory_Calloc(64, 887);
        if (!mDSPName) {
            return FMOD_ERR_MEMORY;
        }

        FMOD_strncpy(mDSPName[count], name, 63);
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::setMediaPath(const char *path) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (mMediaPath) {
        FMOD_Memory_Free(mMediaPath, 922);
        mMediaPath = 0;
    }

    bool haspath = path && FMOD_strlen(path);
    if (haspath) {
        FMOD_strlen(path);
    }

    if (path) {
        mMediaPath = FMOD_strdup(path);

        return mMediaPath ? FMOD_OK : FMOD_ERR_MEMORY;
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::setPluginPath(const char *path) {
    if (mPluginPath) {
        FMOD_Memory_Free(mPluginPath, 953);
        mPluginPath = 0;
    }

    if (path) {
        mPluginPath = FMOD_strdup(path);

        return mPluginPath ? FMOD_OK : FMOD_ERR_MEMORY;
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getVersion(unsigned int *version) {
    if (!version) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *version = FMOD_EVENT_VERSION;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getInfo(FMOD_EVENT_SYSTEMINFO *info) {
    FMOD_RESULT result;
    int numevents = 0, numinstances = 0;
    int numwavebanks, index, count;
    SoundBank *soundbank = (SoundBank *)mSoundBankHead.getNodeNext();

    numwavebanks = mSoundBankHead.count();

    if (mWavebankInfoSize < numwavebanks * sizeof(FMOD_EVENT_WAVEBANKINFO)) {
        if (mWavebankInfo) {
            FMOD_ES_Memory_Free(mWavebankInfo, 1022);
            mWavebankInfo = 0;
        }

        mWavebankInfoSize = numwavebanks * sizeof(FMOD_EVENT_WAVEBANKINFO);
    }

    if (!mWavebankInfo) {
        mWavebankInfo = (FMOD_EVENT_WAVEBANKINFO *)FMOD_ES_Memory_Calloc(mWavebankInfoSize, 1031);
        if (!mWavebankInfo) {
            return FMOD_ERR_MEMORY;
        }
    }

    info->wavebankinfo = mWavebankInfo;

    index = 0;
    while (soundbank != &mSoundBankHead) {
        StreamInstance *instance;

        info->wavebankinfo[index].name = soundbank->mName;
        info->wavebankinfo[index].streamrefcnt = soundbank->mStreamRefCount;
        info->wavebankinfo[index].samplerefcnt = 0;

        if (soundbank->mSound && soundbank->mSubSoundRefCount) {
            int numsubsounds;

            result = soundbank->mSound->getNumSubSounds(&numsubsounds);
            if (result != FMOD_OK) {
                return result;
            }

            for (count = 0; count < numsubsounds; count++) {
                info->wavebankinfo[index].samplerefcnt += soundbank->mSubSoundRefCount[count];
            }
        }

        info->wavebankinfo[index].numstreams = soundbank->mStreamInstance.count();
        info->wavebankinfo[index].maxstreams = soundbank->mMaxStreams;

        info->wavebankinfo[index].streamsinuse = 0;
        instance = (StreamInstance *)soundbank->mStreamInstance.getNodeNext();
        while (instance != &soundbank->mStreamInstance) {
            if (instance->mInUse) {
                info->wavebankinfo[index].streamsinuse++;
            }

            instance = (StreamInstance *)instance->getNodeNext();
        }

        info->wavebankinfo[index].samplememory = 0;
        info->wavebankinfo[index].streammemory = 0;

        if (soundbank->mSound) {
            result = getSoundMemoryUsed(soundbank->mSound, &info->wavebankinfo[index].samplememory);
            if (result != FMOD_OK) {
                return result;
            }
        }

        instance = (StreamInstance *)soundbank->mStreamInstance.getNodeNext();
        while (instance != &soundbank->mStreamInstance) {
            if (instance->mSound) {
                unsigned int memoryused;

                result = getSoundMemoryUsed(instance->mSound, &memoryused);
                if (result != FMOD_OK) {
                    return result;
                }

                info->wavebankinfo[index].streammemory += memoryused;
            }

            instance = (StreamInstance *)instance->getNodeNext();
        }

        soundbank = (SoundBank *)soundbank->getNodeNext();
        index++;
    }

    result = countEvents(0, &numevents, &numinstances);
    if (result != FMOD_OK) {
        return result;
    }

    count = 0;
    LinkedListNode *currentproject = mProjectHead.getNodeNext();
    while (currentproject != &mProjectHead) {
        EventProjectI *project = (EventProjectI *)currentproject;

        LinkedListNode *next = project->mPlayingEventHead.getNodeNext();
        LinkedListNode *current = next;
        while (next != &project->mPlayingEventHead) {
            EventI *event = (EventI *)current->getNodeData();

            next = current->getNodeNext();

            if (info->playingevents && count < info->numplayingevents) {
                info->playingevents[count] = (FMOD_EVENT *)event->mHandle;
            }

            count++;
            current = next;
        }

        currentproject = currentproject->getNodeNext();
    }
    info->numplayingevents = count;

    info->numevents = numevents;
    info->eventmemory = mEventMemory;
    info->numinstances = numinstances;
    info->instancememory = mInstanceMemory;
    info->dspmemory = mDSPMemory;
    info->numwavebanks = numwavebanks;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getSystemObject(System **system) {
    if (!system) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *system = mSystem;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::readSoundDefDef(File *file, unsigned int version, SoundDefDef *sounddefdef) {
    FMOD_RESULT result;

    result = file->read(&sounddefdef->mPlayMode, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (version >= 0x00260000) {
        result = file->read(&sounddefdef->mSpawnTimeMin, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = file->read(&sounddefdef->mSpawnTimeMax, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        sounddefdef->validateSpawntimes();
    } else if (version >= 0x00220000) {
        float intensity;

        result = file->read(&intensity, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        sounddefdef->setSpawnIntensity(intensity);
    } else {
        result = file->read(&sounddefdef->mSpawnTimeMin, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = file->read(&sounddefdef->mSpawnTimeMax, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        sounddefdef->validateSpawntimes();
    }

    result = file->read(&sounddefdef->mMaxSpawnedSounds, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = file->read(&sounddefdef->mVolume, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (version >= 0x001b0000) {
        result = file->read(&sounddefdef->mVolumeRandomMethod, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        sounddefdef->mVolumeRandomMethod = SOUNDDEF_RANDOMMETHOD_RANGE;
    }

    result = file->read(&sounddefdef->mVolumeRandomMin, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = file->read(&sounddefdef->mVolumeRandomMax, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (version >= 0x001b0000) {
        result = file->read(&sounddefdef->mVolumeRandomization, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        sounddefdef->mVolumeRandomization = 0;
    }

    result = file->read(&sounddefdef->mPitch, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (version >= 0x001b0000) {
        result = file->read(&sounddefdef->mPitchRandomMethod, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        sounddefdef->mPitchRandomMethod = SOUNDDEF_RANDOMMETHOD_RANGE;
    }

    result = file->read(&sounddefdef->mPitchRandomMin, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = file->read(&sounddefdef->mPitchRandomMax, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (version >= 0x001b0000) {
        result = file->read(&sounddefdef->mPitchRandomization, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        sounddefdef->mPitchRandomization = 0;
    }

    if (version >= 0x002a0000) {
        result = file->read(&sounddefdef->m3DPositionRandomization, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        sounddefdef->m3DPositionRandomization = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::load(const char *name_or_data, FMOD_EVENT_LOADINFO *loadinfo, EventProject **project) {
    FMOD_RESULT result;
    File *file;
    unsigned int id, version, numgroups, numsounddefs, numsounddefdefs, numsoundbanks, length;
    char *eventpath = 0;
    int mempoolsize = 0;
    unsigned int count, count2;
    EventProjectI *projecti = 0;
    SoundDef *sounddefmem;
    SoundDef *firstsounddef = 0;
    int entry;
    SoundDef *sounddef;

    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (loadinfo && loadinfo->size > 12 && loadinfo->loadfrommemory_length > 0x03200000) {
        return FMOD_ERR_INVALID_PARAM;
    }

    bool loadfrommemory = loadinfo && loadinfo->size > 12 && loadinfo->loadfrommemory_length;

    if (loadfrommemory) {
        result = SystemI::createFile(&file, true);
        if (result != FMOD_OK) {
            return result;
        }

        file->mSystem = (SystemI *)mSystem;

        result = file->open(name_or_data, loadinfo->loadfrommemory_length, false, 0);
        if (result != FMOD_OK) {
            FMOD_ES_Memory_Free(file, 1339);
            return result;
        }
    } else {
        char *filename;
        int namelength = FMOD_strlen(name_or_data) + 1;

        if (mMediaPath) {
            filename = (char *)FMOD_ES_Memory_Calloc(FMOD_strlen(mMediaPath) + 1 + namelength, 1355);
            if (!filename) {
                return FMOD_ERR_MEMORY;
            }

            FMOD_strcpy(filename, mMediaPath);
            FMOD_strcat(filename, name_or_data);
        } else {
            filename = (char *)FMOD_ES_Memory_Calloc(namelength, 1366);
            if (!filename) {
                return FMOD_ERR_MEMORY;
            }

            FMOD_strcpy(filename, name_or_data);
        }

        /* directory of the event file */
        int pathlength = FMOD_strlen(name_or_data);
        while (pathlength != 0) {
            char c = name_or_data[pathlength];

            if (c == '/' || c == '\\') {
                break;
            }

            pathlength--;
        }

        if (pathlength) {
            if (mMediaPath) {
                eventpath = (char *)FMOD_ES_Memory_Calloc(FMOD_strlen(mMediaPath) + pathlength + 2, 1390);
                if (!eventpath) {
                    FMOD_ES_Memory_Free(filename, 1393);
                    return FMOD_ERR_MEMORY;
                }

                FMOD_strcat(eventpath, mMediaPath);
                FMOD_strncat(eventpath, name_or_data, pathlength + 1);
            } else {
                eventpath = (char *)FMOD_ES_Memory_Calloc(pathlength + 2, 1401);
                if (!eventpath) {
                    FMOD_ES_Memory_Free(filename, 1404);
                    return FMOD_ERR_MEMORY;
                }

                FMOD_strncpy(eventpath, name_or_data, pathlength + 1);
            }
        }

        result = SystemI::createFile(&file, false);
        if (result != FMOD_OK) {
            if (eventpath) {
                FMOD_ES_Memory_Free(eventpath, 1416);
            }
            FMOD_ES_Memory_Free(filename, 1418);
            return result;
        }

        file->mSystem = (SystemI *)mSystem;

        result = file->open(filename, 0, false, 0);
        if (result != FMOD_OK) {
            if (eventpath) {
                FMOD_ES_Memory_Free(eventpath, 1431);
            }
            FMOD_ES_Memory_Free(filename, 1433);
            FMOD_ES_Memory_Free(file, 1434);
            return result;
        }

        FMOD_ES_Memory_Free(filename, 1437);
    }

    result = file->read(&id, 4, 1, 0);
    if (result != FMOD_OK) {
        goto error;
    }
    if (id != 0x31564546) {
        result = FMOD_ERR_FORMAT;
        goto error;
    }

    result = file->read(&version, 4, 1, 0);
    if (result != FMOD_OK) {
        goto error;
    }
    if (version < 0x00070000) {
        result = FMOD_ERR_VERSION;
        goto error;
    }
    if (version > 0x00320000) {
        result = FMOD_ERR_VERSION;
        goto error;
    }

    if (version >= 0x002e0000) {
        result = file->read(&mempoolsize, 4, 1, 0);
        if (result != FMOD_OK) {
            goto error;
        }
    }

    if (version >= 0x00320000) {
        result = file->seek(4, SEEK_CUR);
        if (result != FMOD_OK) {
            goto error;
        }
    }

    projecti = FMOD_ES_Object_Alloc(EventProjectI, 1494);
    if (!projecti) {
        result = FMOD_ERR_MEMORY;
        goto error;
    }

    projecti->mSystem = this;
    mProjectNumEvents = 0;

    /* name */
    if (version >= 0x00190000) {
        result = file->read(&length, 4, 1, 0);
        if (result != FMOD_OK) {
            goto error;
        }

        projecti->mName = (char *)FMOD_ES_Memory_Calloc(length, 1513);
        if (!projecti->mName) {
            result = FMOD_ERR_MEMORY;
            goto error;
        }

        result = file->read(projecti->mName, 1, length, 0);
        if (result != FMOD_OK) {
            goto error;
        }
    } else if (loadfrommemory) {
        projecti->mName = (char *)FMOD_ES_Memory_Alloc(1, 1529);
        if (!projecti->mName) {
            result = FMOD_ERR_MEMORY;
            goto error;
        }

        projecti->mName[0] = 0;
    } else {
        const char *name;
        int pos = FMOD_strlen(name_or_data);

        while (pos && name_or_data[pos] != '/') {
            pos--;
        }
        if (pos) {
            pos++;
        }
        name = &name_or_data[pos];

        projecti->mName = (char *)FMOD_ES_Memory_Calloc(FMOD_strlen(name) + 1, 1546);
        if (!projecti->mName) {
            result = FMOD_ERR_MEMORY;
            goto error;
        }

        FMOD_strcpy(projecti->mName, name);

        pos = FMOD_strlen(projecti->mName);
        while (pos && projecti->mName[pos] != '.') {
            pos--;
        }
        if (pos) {
            projecti->mName[pos] = 0;
        }
    }

    /* sound banks */
    result = file->read(&numsoundbanks, 4, 1, 0);
    if (result != FMOD_OK) {
        goto error;
    }

    if (numsoundbanks) {
        projecti->mSoundBank = (SoundBank *)FMOD_ES_Memory_Alloc(numsoundbanks * sizeof(SoundBank), 1575);
        if (!projecti->mSoundBank) {
            result = FMOD_ERR_MEMORY;
            goto error;
        }
    }

    {
        SoundBank *mem = projecti->mSoundBank;

        for (count = 0; count < numsoundbanks; count++) {
            SoundBank *existing = 0;
            SoundBank *soundbank = mem;

            new (soundbank) SoundBank;
            soundbank->mProject = projecti;
            mem++;

            if (loadinfo && loadinfo->encryptionkey) {
                soundbank->mEncryptionKey = FMOD_ES_Strdup(loadinfo->encryptionkey);
                if (!soundbank->mEncryptionKey) {
                    result = FMOD_ERR_MEMORY;
                    goto error;
                }
            } else {
                soundbank->mEncryptionKey = 0;
            }

            result = file->read(&soundbank->mMode, 4, 1, 0);
            if (result != FMOD_OK) {
                goto error;
            }

            if (version >= 0x00140000) {
                result = file->read(&soundbank->mMaxStreams, 4, 1, 0);
                if (result != FMOD_OK) {
                    goto error;
                }
            } else {
                soundbank->mMaxStreams = mDefaultMaxStreams;
            }

            result = file->read(&length, 4, 1, 0);
            if (result != FMOD_OK) {
                goto error;
            }

            soundbank->mName = (char *)FMOD_ES_Memory_Calloc(length, 1639);
            if (!soundbank->mName) {
                result = FMOD_ERR_MEMORY;
                goto error;
            }

            result = file->read(soundbank->mName, 1, length, 0);
            if (result != FMOD_OK) {
                goto error;
            }

            if (getSoundbank(soundbank->mName, &existing) != FMOD_OK) {
                result = soundbank->init(mMediaPath, eventpath);
                if (result != FMOD_OK) {
                    goto error;
                }

                soundbank->addBefore(&mSoundBankHead);
            } else {
                result = soundbank->release(false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    /* categories */
    result = mMasterCategory->load(file, version, 0, 0);
    if (result != FMOD_OK) {
        goto error;
    }

    if (!mMusicCategory) {
        mMusicCategory = FMOD_Object_Alloc(EventCategoryI, 1694);
        if (!mMusicCategory) {
            return FMOD_ERR_MEMORY;
        }
        mMusicCategory->init();

        mMusicCategory->mName = FMOD_strdup(CATEGORY_NAME_MUSIC);
        if (!mMusicCategory->mName) {
            return FMOD_ERR_MEMORY;
        }

        result = mMusicCategory->createDSPNetwork(mMasterCategory);
        if (result != FMOD_OK) {
            return result;
        }

        result = mMasterCategory->addCategory(mMusicCategory);
        if (result != FMOD_OK) {
            return result;
        }
    }

    /* groups with their events */
    result = file->read(&numgroups, 4, 1, 0);
    if (result != FMOD_OK) {
        goto error;
    }

    if (numgroups) {
        projecti->mGroup = (EventGroupI *)FMOD_ES_Memory_Alloc(numgroups * sizeof(EventGroupI), 1734);
        if (!projecti->mGroup) {
            result = FMOD_ERR_MEMORY;
            goto error;
        }
    }

    {
        EventGroupI *mem = projecti->mGroup;

        for (count = 0; count < numgroups; count++) {
            EventGroupI *group = mem;

            new (group) EventGroupI;
            mem++;

            group->init();
            group->mProject = projecti;

            result = group->load(file, version);
            if (result != FMOD_OK) {
                goto error;
            }

            group->addBefore(&projecti->mGroupHead);
            group->mIndex = projecti->mGroupHead.count() - 1;
        }
    }

    if (mempoolsize) {
        projecti->mMemPool = FMOD_Object_Alloc(SimpleMemPool, 1769);
        if (!projecti->mMemPool) {
            return FMOD_ERR_MEMORY;
        }

        if (!projecti->mMemPool->init(mempoolsize, 0)) {
            return FMOD_ERR_MEMORY;
        }
    }

    /* sound definitions */
    if (version >= 0x002e0000) {
        result = file->read(&numsounddefdefs, 4, 1, 0);
        if (result != FMOD_OK) {
            goto error;
        }

        if (numsounddefdefs) {
            projecti->mSoundDefDef = (SoundDefDef *)FMOD_ES_Memory_Alloc(numsounddefdefs * sizeof(SoundDefDef), 1791);
            if (!projecti->mSoundDefDef) {
                result = FMOD_ERR_MEMORY;
                goto error;
            }
        }

        SoundDefDef *mem = projecti->mSoundDefDef;

        for (count = 0; count < numsounddefdefs; count++) {
            SoundDefDef *sounddefdef = mem;

            new (sounddefdef) SoundDefDef;
            mem++;

            result = readSoundDefDef(file, version, sounddefdef);
            if (result != FMOD_OK) {
                goto error;
            }
        }
    }

    result = file->read(&numsounddefs, 4, 1, 0);
    if (result != FMOD_OK) {
        goto error;
    }

    if (numsounddefs) {
        projecti->mSoundDef = (SoundDef *)FMOD_ES_Memory_Alloc(numsounddefs * sizeof(SoundDef), 1823);
        if (!projecti->mSoundDef) {
            result = FMOD_ERR_MEMORY;
            goto error;
        }
    }

    if (version < 0x002e0000) {
        numsounddefdefs = numsounddefs;

        if (numsounddefdefs) {
            projecti->mSoundDefDef = (SoundDefDef *)FMOD_ES_Memory_Alloc(numsounddefdefs * sizeof(SoundDefDef), 1838);
            if (!projecti->mSoundDefDef) {
                result = FMOD_ERR_MEMORY;
                goto error;
            }
        }
    }

    {
        sounddefmem = projecti->mSoundDef;
        SoundDefDef *sounddefdefmem = projecti->mSoundDefDef;

        for (count2 = 0; count2 < numsounddefs; count2++) {
            sounddef = sounddefmem;
            int numentries;

            new (sounddef) SoundDef;
            sounddefmem++;

            result = file->read(&length, 4, 1, 0);
            if (result != FMOD_OK) {
                goto error;
            }

            sounddef->mName = (char *)FMOD_SimpleMemPool_Alloc(projecti->mMemPool, length, 1862);
            if (!sounddef->mName) {
                result = FMOD_ERR_MEMORY;
                goto error;
            }

            result = file->read(sounddef->mName, 1, length, 0);
            if (result != FMOD_OK) {
                goto error;
            }

            if (version >= 0x002e0000) {
                unsigned int index;

                result = file->read(&index, 4, 1, 0);
                if (result != FMOD_OK) {
                    goto error;
                }

                sounddef->mSoundDefDef = &projecti->mSoundDefDef[index];
            } else {
                SoundDefDef *sounddefdef = sounddefdefmem;

                new (sounddefdef) SoundDefDef;
                sounddef->mSoundDefDef = sounddefdef;
                sounddefdefmem++;

                result = readSoundDefDef(file, version, sounddefdef);
                if (result != FMOD_OK) {
                    goto error;
                }
            }

            result = file->read(&numentries, 4, 1, 0);
            if (result != FMOD_OK) {
                goto error;
            }

            sounddef->mNumEntries = numentries;
            if (sounddef->mNumEntries && loadinfo && loadinfo->sounddefentrylimit > 0 && loadinfo->sounddefentrylimit < 1.0f) {
                sounddef->mNumEntries = (int)(0.5f + (float)sounddef->mNumEntries * loadinfo->sounddefentrylimit);
                if (!sounddef->mNumEntries) {
                    sounddef->mNumEntries = 1;
                }
            }

            if (sounddef->mNumEntries) {
                sounddef->mEntry = (SoundDefWaveform *)FMOD_SimpleMemPool_Calloc(projecti->mMemPool, sounddef->mNumEntries * sizeof(SoundDefWaveform), 1909);
                if (!sounddef->mEntry) {
                    result = FMOD_ERR_MEMORY;
                    goto error;
                }
            }

            for (entry = 0; entry < numentries; entry++) {
                SoundDefWaveform entrymem;
                SOUNDDEF_TYPE type;
                int weight;

                result = file->read(&type, 4, 1, 0);
                if (result != FMOD_OK) {
                    goto error;
                }

                if (version >= 0x000e0000) {
                    result = file->read(&weight, 4, 1, 0);
                    if (result != FMOD_OK) {
                        goto error;
                    }
                } else {
                    weight = 100;
                }

                if (type == SOUNDDEF_TYPE_WAVETABLE) {
                    char filename[256];
                    char soundbankname[256];
                    SoundDefWaveform *waveform = &entrymem;

                    new (waveform) SoundDefWaveform;

                    if (version >= 0x00110000) {
                        waveform->mWeight = weight;
                    } else {
                        waveform->mWeight = 100;
                    }

                    result = file->read(&length, 4, 1, 0);
                    if (result != FMOD_OK) {
                        goto error;
                    }

                    result = file->read(filename, 1, length, 0);
                    if (result != FMOD_OK) {
                        goto error;
                    }

                    result = file->read(&length, 4, 1, 0);
                    if (result != FMOD_OK) {
                        goto error;
                    }

                    result = file->read(soundbankname, 1, length, 0);
                    if (result != FMOD_OK) {
                        goto error;
                    }

                    result = file->read(&waveform->mIndex, 4, 1, 0);
                    if (result != FMOD_OK) {
                        goto error;
                    }

                    if (version >= 0x00080000) {
                        result = file->read(&waveform->mLengthMs, 4, 1, 0);
                        if (result != FMOD_OK) {
                            goto error;
                        }
                    } else {
                        waveform->mLengthMs = 0;
                    }

                    if (mEventInitFlags & FMOD_EVENT_INIT_USER_ASSETMANAGER) {
                        waveform->mSoundBankName = FMOD_strdup(filename);
                    } else {
                        result = getSoundbank(soundbankname, &waveform->mSoundBank);
                        if (result != FMOD_OK) {
                            goto error;
                        }
                    }
                } else if (type == SOUNDDEF_TYPE_OSCILLATOR) {
                    SoundDefOscillator *oscillator = (SoundDefOscillator *)&entrymem;

                    new (oscillator) SoundDefOscillator;
                    oscillator->mWeight = weight;

                    result = file->read(&oscillator->mOscillatorType, 4, 1, 0);
                    if (result != FMOD_OK) {
                        goto error;
                    }

                    result = file->read(&oscillator->mFrequency, 4, 1, 0);
                    if (result != FMOD_OK) {
                        goto error;
                    }
                } else if (type == SOUNDDEF_TYPE_NULL) {
                    SoundDefNull *null = (SoundDefNull *)&entrymem;

                    new (null) SoundDefNull;
                    null->mWeight = weight;
                } else if (type == SOUNDDEF_TYPE_PROGRAMMER) {
                    SoundDefProgrammer *programmer = (SoundDefProgrammer *)&entrymem;

                    new (programmer) SoundDefProgrammer;
                    programmer->mWeight = weight;
                }

                if (entry < sounddef->mNumEntries) {
                    memcpy(&sounddef->mEntry[entry], &entrymem, sizeof(SoundDefWaveform));
                }
            }

            if (!firstsounddef) {
                firstsounddef = sounddef;
            }

            sounddef->mSoundDefDef->mProject = projecti;
            sounddef->addBefore(&mSoundDefHead);
        }
    }

    {
        LinkedListNode *current = projecti->mGroupHead.getNodeNext();

        while (current != &projecti->mGroupHead) {
            result = dereferenceSoundnames((EventGroupI *)current, firstsounddef, version);
            if (result != FMOD_OK) {
                goto error;
            }

            current = current->getNodeNext();
        }
    }

    /* reverb presets */
    if (version >= 0x00150000) {
        int i, numreverbs = 0;

        result = file->read(&numreverbs, 4, 1, 0);
        if (result != FMOD_OK) {
            goto error;
        }

        for (i = 0; i < numreverbs; i++) {
            int j;
            ReverbDef *existing;
            ReverbDef *reverbdef = FMOD_ES_Object_Alloc(ReverbDef, 2059);

            if (!reverbdef) {
                result = FMOD_ERR_MEMORY;
                goto error;
            }

            result = file->read(&length, 4, 1, 0);
            if (result != FMOD_OK) {
                goto error;
            }

            reverbdef->mName = (char *)FMOD_ES_Memory_Calloc(length, 2072);
            if (!reverbdef->mName) {
                result = FMOD_ERR_MEMORY;
                goto error;
            }

            result = file->read(reverbdef->mName, 1, length, 0);
            if (result != FMOD_OK) {
                goto error;
            }

#define READ_PROP(prop)                                   \
    result = file->read(&reverbdef->mProps.prop, 4, 1, 0); \
    if (result != FMOD_OK) {                              \
        goto error;                                       \
    }

            READ_PROP(Room);
            READ_PROP(RoomHF);
            READ_PROP(RoomRolloffFactor);
            READ_PROP(DecayTime);
            READ_PROP(DecayHFRatio);
            READ_PROP(Reflections);
            READ_PROP(ReflectionsDelay);
            READ_PROP(Reverb);
            READ_PROP(ReverbDelay);
            READ_PROP(Diffusion);
            READ_PROP(Density);
            READ_PROP(HFReference);

            if (version >= 0x001c0000) {
                READ_PROP(RoomLF);
                READ_PROP(LFReference);
            }

            READ_PROP(Instance);
            READ_PROP(Environment);
            READ_PROP(EnvSize);
            READ_PROP(EnvDiffusion);
            READ_PROP(RoomLF);
            READ_PROP(DecayLFRatio);

            for (j = 0; j < 3; j++) {
                READ_PROP(ReflectionsPan[j]);
            }

            for (j = 0; j < 3; j++) {
                READ_PROP(ReverbPan[j]);
            }

            READ_PROP(EchoTime);
            READ_PROP(EchoDepth);
            READ_PROP(ModulationTime);
            READ_PROP(ModulationDepth);
            READ_PROP(AirAbsorptionHF);
            READ_PROP(LFReference);
            READ_PROP(Flags);

            if (getReverbDef(reverbdef->mName, &existing, 0) == FMOD_OK) {
                existing->release();
            }

            reverbdef->addBefore(&mReverbDefHead);
            reverbdef->mProject = projecti;
        }
    }

    result = projecti->createEventTable(mProjectNumEvents, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mNumEvents += mProjectNumEvents;
    projecti->addBefore(&g_eventsystemi->mProjectHead);

    /* music data */
    if (version >= 0x002f0000) {
        struct {
            unsigned int length;
            unsigned int id;
        } chunk;

        result = file->read(&chunk.length, 4, 1, 0);
        if (result != FMOD_OK) {
            goto error;
        }

        result = file->read(&chunk.id, 4, 1, 0);
        if (result != FMOD_OK) {
            goto error;
        }

        if (version < 0x00300000) {
            chunk.id = FMOD_SWAPENDIAN_DWORD(chunk.id);
        }

        if (chunk.id == 0x706d6f63) {
            result = file->seek(chunk.length - 8, SEEK_CUR);
            if (result != FMOD_OK) {
                goto error;
            }
        } else {
            result = FMOD_ERR_FILE_BAD;
            goto error;
        }
    }

    file->close();
    FMOD_ES_Memory_Free(file, 2317);

    if (eventpath) {
        FMOD_ES_Memory_Free(eventpath, 2321);
    }

    result = rebuildEventTable();
    if (result != FMOD_OK) {
        return result;
    }

    {
        LinkedListNode *current = projecti->mGroupHead.getNodeNext();

        while (current != &projecti->mGroupHead) {
            result = ((EventGroupI *)current)->buildSoundBankList();
            if (result != FMOD_OK) {
                return result;
            }

            current = current->getNodeNext();
        }
    }

    if (project) {
        *project = projecti;
    }

    return FMOD_OK;

error:
    if (projecti) {
        projecti->release();
    }

    if (eventpath) {
        FMOD_ES_Memory_Free(eventpath, 2364);
    }

    file->close();
    FMOD_ES_Memory_Free(file, 2367);

    return result;
}

FMOD_RESULT EventSystemI::rebuildEventTable() {
    if (mEventTable) {
        FMOD_ES_Memory_Free(mEventTable, 2377);
        mEventTable = 0;
    }

    mEventTable = (EventI **)FMOD_ES_Memory_Calloc(mNextEventID * sizeof(EventI *), 2381);
    if (!mEventTable) {
        return FMOD_ERR_MEMORY;
    }

    mEventTableSize = mNextEventID;

    return createEventTable(0);
}

FMOD_RESULT EventSystemI::createEventTable(EventGroupI *group) {
    FMOD_RESULT result;
    LinkedListNode *current;

    if (!group) {
        LinkedListNode *currentproject = mProjectHead.getNodeNext();

        while (currentproject != &mProjectHead) {
            EventProjectI *project = (EventProjectI *)currentproject;

            current = project->mGroupHead.getNodeNext();
            while (current != &project->mGroupHead) {
                result = createEventTable((EventGroupI *)current);
                if (result != FMOD_OK) {
                    return result;
                }

                current = current->getNodeNext();
            }

            currentproject = currentproject->getNodeNext();
        }
    } else {
        if (group->mGroupHead) {
            current = group->mGroupHead->getNodeNext();

            while (current != group->mGroupHead) {
                result = createEventTable((EventGroupI *)current);
                if (result != FMOD_OK) {
                    return result;
                }

                current = current->getNodeNext();
            }
        }

        EventI *event = (EventI *)group->mEventHead.getNodeNext();
        while (event != &group->mEventHead) {
            mEventTable[event->mSystemID] = event;

            event = (EventI *)event->getNodeNext();
        }
    }

    return FMOD_OK;
}

int EventSystemI::getEventID() {
    if (mEventTable) {
        unsigned int count;

        for (count = 0; count < mEventTableSize; count++) {
            if (!mEventTable[count]) {
                mEventTable[count] = (EventI *)0x0face0ff;
                return count;
            }
        }
    }

    return mNextEventID++;
}

FMOD_RESULT EventSystemI::setFlags(unsigned int flags) {
    flags &= EVENTSYSTEM_FLAG_MODEMASK;

    if (flags) {
        mFlags &= ~EVENTSYSTEM_FLAG_MODEMASK;
    }

    mFlags |= flags;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::countEvents(EventGroupI *group, int *numevents, int *numinstances) {
    FMOD_RESULT result;
    LinkedListNode *current;

    if (!group) {
        LinkedListNode *currentproject = mProjectHead.getNodeNext();

        while (currentproject != &mProjectHead) {
            EventProjectI *project = (EventProjectI *)currentproject;

            current = project->mGroupHead.getNodeNext();
            while (current != &project->mGroupHead) {
                result = countEvents((EventGroupI *)current, numevents, numinstances);
                if (result != FMOD_OK) {
                    return result;
                }

                current = current->getNodeNext();
            }

            currentproject = currentproject->getNodeNext();
        }
    } else {
        if (group->mGroupHead) {
            current = group->mGroupHead->getNodeNext();

            while (current != group->mGroupHead) {
                result = countEvents((EventGroupI *)current, numevents, numinstances);
                if (result != FMOD_OK) {
                    return result;
                }

                current = current->getNodeNext();
            }
        }

        EventI *event = (EventI *)group->mEventHead.getNodeNext();
        while (event != &group->mEventHead) {
            (*numevents)++;
            *numinstances += event->mNumInstances;

            event = (EventI *)event->getNodeNext();
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::unload() {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    LinkedListNode *current = mProjectHead.getNodeNext();
    while (current != &mProjectHead) {
        LinkedListNode *next = current->getNodeNext();

        ((EventProjectI *)current)->release();

        current = next;
    }

    current = mSoundDefHead.getNodeNext();
    while (current != &mSoundDefHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((SoundDef *)current)->release(false);

        current = next;
    }

    current = mSoundBankHead.getNodeNext();
    while (current != &mSoundBankHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((SoundBank *)current)->release(false);

        current = next;
    }

    current = mReverbDefHead.getNodeNext();
    while (current != &mReverbDefHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((ReverbDef *)current)->release();

        current = next;
    }

    clearReverb();

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getProject(const char *name, EventProject **project) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!name || !project) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *project = getProjectPtr(name);

    return *project ? FMOD_OK : FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventSystemI::getProjectByIndex(int index, EventProject **project) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!project || !mProjectHead.count()) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *project = (EventProjectI *)mProjectHead.getNodeByIndex(index);

    return *project ? FMOD_OK : FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventSystemI::getNumProjects(int *numprojects) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!numprojects) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numprojects = mProjectHead.count();

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getCategory(const char *name, EventCategory **category) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!name || !category) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!FMOD_stricmp(name, CATEGORY_NAME_MASTER)) {
        *category = mMasterCategory;
        return FMOD_OK;
    }

    return mMasterCategory->getCategory(name, category);
}

FMOD_RESULT EventSystemI::getCategoryByIndex(int index, EventCategory **category) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!category) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *category = 0;

    if (index == -1) {
        *category = mMasterCategory;
        return FMOD_OK;
    }

    return mMasterCategory->getCategoryByIndex(index, category);
}

FMOD_RESULT EventSystemI::getNumCategories(int *numcategories) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    return mMasterCategory->getNumCategories(numcategories);
}

FMOD_RESULT EventSystemI::getReverbPreset(const char *name, FMOD_REVERB_PROPERTIES *prop, int *index) {
    FMOD_RESULT result;
    ReverbDef *reverbdef;

    if (!name || !prop) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = getReverbDef(name, &reverbdef, index);
    if (result != FMOD_OK) {
        return result;
    }

    *prop = reverbdef->mProps;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getReverbPresetByIndex(int index, FMOD_REVERB_PROPERTIES *prop, char **name) {
    FMOD_RESULT result;
    ReverbDef *reverbdef;

    if (!prop) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = getReverbDef(index, &reverbdef);
    if (result != FMOD_OK) {
        return result;
    }

    *prop = reverbdef->mProps;

    if (name) {
        *name = reverbdef->mName;
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getNumReverbPresets(int *numpresets) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!numpresets) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numpresets = mReverbDefHead.count();

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::createReverb(EventReverb **reverb) {
    FMOD_RESULT result;
    Reverb *fmodreverb;
    EventReverbI *reverbi;

    if (!reverb) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = mSystem->createReverb(&fmodreverb);
    if (result != FMOD_OK) {
        return result;
    }

    reverbi = FMOD_Object_Alloc(EventReverbI, 2870);
    if (!reverbi) {
        return FMOD_ERR_MEMORY;
    }

    reverbi->init(fmodreverb);
    reverbi->addBefore(&mReverbHead);

    *reverb = reverbi;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::setReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop) {
    return mSystem->setReverbAmbientProperties(prop);
}

FMOD_RESULT EventSystemI::getReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop) {
    return mSystem->getReverbAmbientProperties(prop);
}

FMOD_RESULT EventSystemI::setReverbProperties(const FMOD_REVERB_PROPERTIES *prop) {
    return mSystem->setReverbProperties(prop);
}

FMOD_RESULT EventSystemI::getReverbProperties(FMOD_REVERB_PROPERTIES *prop) {
    return mSystem->getReverbProperties(prop);
}

FMOD_RESULT EventSystemI::getGroup(const char *name, bool cacheevents, EventGroup **group) {
    int length;

    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!name || !group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    const char *rest = name;
    while (*rest && *rest != '/') {
        rest++;
    }
    if (!*rest) {
        return FMOD_ERR_INVALID_PARAM;
    }

    length = rest - name;

    LinkedListNode *current = mProjectHead.getNodeNext();
    while (current != &mProjectHead) {
        EventProjectI *project = (EventProjectI *)current;

        if (project->mName && length == FMOD_strlen(project->mName) && !FMOD_strnicmp(project->mName, name, length)) {
            return project->getGroup(rest, cacheevents, group);
        }

        current = current->getNodeNext();
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventSystemI::getEvent(const char *name, unsigned int mode, Event **event) {
    int length;

    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!name || !event) {
        return FMOD_ERR_INVALID_PARAM;
    }

    const char *rest = name;
    while (*rest && *rest != '/') {
        rest++;
    }
    if (!*rest) {
        return FMOD_ERR_INVALID_PARAM;
    }

    length = rest - name;

    LinkedListNode *current = mProjectHead.getNodeNext();
    while (current != &mProjectHead) {
        EventProjectI *project = (EventProjectI *)current;

        if (project->mName && length == FMOD_strlen(project->mName) && !FMOD_strnicmp(project->mName, name, length)) {
            return project->getEvent(rest, mode, event);
        }

        current = current->getNodeNext();
    }

    return FMOD_ERR_EVENT_NOTFOUND;
}

FMOD_RESULT EventSystemI::getEventBySystemID(unsigned int systemid, unsigned int mode, Event **event) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!event) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (systemid > (unsigned int)mNextEventID) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mode & FMOD_EVENT_INFOONLY) {
        *event = createEventHandle(mEventTable[systemid], mode);
    } else {
        EventI *eventi = mEventTable[systemid];

        return eventi->mEventGroup->getEventInstance(eventi, (EventI **)event, mode);
    }

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getNumEvents(int *numevents) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!numevents) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numevents = mNumEvents;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::set3DNumListeners(int numlisteners) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    return mSystem->set3DNumListeners(numlisteners);
}

FMOD_RESULT EventSystemI::get3DNumListeners(int *numlisteners) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    return mSystem->get3DNumListeners(numlisteners);
}

FMOD_RESULT EventSystemI::set3DListenerAttributes(int listener, const FMOD_VECTOR *pos, const FMOD_VECTOR *vel, const FMOD_VECTOR *forward, const FMOD_VECTOR *up) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    return mSystem->set3DListenerAttributes(listener, pos, vel, forward, up);
}

FMOD_RESULT EventSystemI::get3DListenerAttributes(int listener, FMOD_VECTOR *pos, FMOD_VECTOR *vel, FMOD_VECTOR *forward, FMOD_VECTOR *up) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    return mSystem->get3DListenerAttributes(listener, pos, vel, forward, up);
}

FMOD_RESULT EventSystemI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::registerMemoryFSB(const char *filename, void *fsbdata, unsigned int fsbdatalen, bool loadintorsx) {
    MemoryFSB *memoryfsb;

    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!filename || !fsbdata || fsbdatalen < 8) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (FMOD_strncmp((char *)fsbdata, "FSB", 3)) {
        return FMOD_ERR_FORMAT;
    }

    memoryfsb = FMOD_Object_Alloc(MemoryFSB, 3251);
    if (!memoryfsb) {
        return FMOD_ERR_MEMORY;
    }

    memoryfsb->mData = fsbdata;
    memoryfsb->mLength = fsbdatalen;
    FMOD_strcpy(memoryfsb->mName, filename);
    memoryfsb->addBefore(&mMemoryFSBHead);

    return FMOD_OK;
}

FMOD_RESULT EventSystemI::unregisterMemoryFSB(const char *filename) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!filename) {
        return FMOD_ERR_INVALID_PARAM;
    }

    MemoryFSB *current = (MemoryFSB *)mMemoryFSBHead.getNodeNext();
    while (current != &mMemoryFSBHead) {
        if (!FMOD_stricmp(current->mName, filename)) {
            current->removeNode();
            FMOD_Memory_Free(current, 3334);
            return FMOD_OK;
        }

        current = (MemoryFSB *)current->getNodeNext();
    }

    return FMOD_ERR_FILE_NOTFOUND;
}

FMOD_RESULT EventSystemI::getInMemoryFSB(const char *filename, void **data, unsigned int *length) {
    if (!mMasterCategory) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (!filename) {
        return FMOD_ERR_INVALID_PARAM;
    }

    MemoryFSB *current = (MemoryFSB *)mMemoryFSBHead.getNodeNext();
    while (current != &mMemoryFSBHead) {
        char path[256];

        if (mMediaPath) {
            FMOD_strcpy(path, mMediaPath);
            FMOD_strcat(path, current->mName);
        }

        if (!FMOD_stricmp(current->mName, filename) || (mMediaPath && !FMOD_stricmp(path, filename))) {
            if (data) {
                *data = current->mData;
            }
            if (length) {
                *length = current->mLength;
            }
            return FMOD_OK;
        }

        current = (MemoryFSB *)current->getNodeNext();
    }

    return FMOD_ERR_FILE_NOTFOUND;
}

Event *EventSystemI::createEventHandle(EventI *event, unsigned int mode) {
    int instance;
    EventI *parent = event->mParent;

    if (!parent) {
        parent = event;
    }

    for (instance = 0; instance < parent->mNumInstances; instance++) {
        if (parent->mInstance[instance] == event) {
            break;
        }
    }

    if (mode & FMOD_EVENT_INFOONLY) {
        event->mRefCount = 0;
    } else {
        event->mRefCount++;
        if (event->mRefCount > 0x7ff) {
            event->mRefCount = 0;
        }
    }

    event->mHandle = event->mSystemID << 19;
    event->mHandle |= instance << 11;
    event->mHandle |= event->mRefCount;

    return (Event *)event->mHandle;
}

EventParameter *EventSystemI::createEventParameterHandle(EventParameterI *parameter) {
    EventI *event = parameter->mEvent;
    int instance, index;
    EventI *parent = event->mParent;
    LinkedListNode *current;

    if (!parent) {
        parent = event;
    }

    for (instance = 0; instance < parent->mNumInstances; instance++) {
        if (parent->mInstance[instance] == event) {
            break;
        }
    }

    index = 0;
    current = event->mParameterHead.getNodeNext();
    while (current != &event->mParameterHead) {
        if (current == parameter) {
            break;
        }

        current = current->getNodeNext();
        index++;
    }

    unsigned int handle = (event->mSystemID << 19) | (instance << 11);
    handle |= index << 7;
    handle |= event->mRefCount & 0x7f;

    return (EventParameter *)handle;
}

EventProjectI *EventSystemI::getProjectPtr(const char *name) {
    if (!mMasterCategory || !name) {
        return 0;
    }

    LinkedListNode *current = mProjectHead.getNodeNext();
    while (current != &mProjectHead) {
        if (((EventProjectI *)current)->mName && !FMOD_stricmp(((EventProjectI *)current)->mName, name)) {
            return (EventProjectI *)current;
        }

        current = current->getNodeNext();
    }

    return 0;
}

FMOD_RESULT EventSystemI::getSoundMemoryUsed(Sound *sound, unsigned int *memoryused) {
    SoundI *soundi;

    if (!sound || !memoryused) {
        return FMOD_ERR_INVALID_PARAM;
    }

    soundi = (SoundI *)sound;
    if (!soundi) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *memoryused = soundi->mMemoryUsed;

    return FMOD_OK;
}

}  // namespace FMOD
