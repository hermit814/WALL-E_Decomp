#pragma legacy_struct_alignment on

#include "fmod.h"
#include "fmod_hpp.h"
#include "fmod_globals.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod.cpp"

#define FMOD_MAXSYSTEMS 15

using namespace FMOD;

extern "C" {

FMOD_RESULT FMOD_Memory_Initialize(void *poolmem, int poollen, FMOD_MEMORY_ALLOCCALLBACK useralloc, FMOD_MEMORY_REALLOCCALLBACK userrealloc, FMOD_MEMORY_FREECALLBACK userfree) {
    if (!gGlobal->gSystemHead->isEmpty()) {
        return FMOD_ERR_INITIALIZED;
    }

    if (poollen % 16) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (poollen && poolmem) {
        FMOD_RESULT result;

        if (useralloc || userrealloc || userfree) {
            return FMOD_ERR_INVALID_PARAM;
        }

        if (poollen < 16) {
            return FMOD_ERR_INVALID_PARAM;
        }

        result = gGlobal->gSystemPool->init(poolmem, poollen, 16);
        if (result == FMOD_OK) {
            gGlobal->gSystemPool->setCallbacks(0, 0, 0);
        }

        return result;
    } else if (poolmem || poollen) {
        return FMOD_ERR_INVALID_PARAM;
    } else if (useralloc && userrealloc && userfree) {
        gGlobal->gSystemPool->setCallbacks(useralloc, userrealloc, userfree);
    } else if (!useralloc && !userrealloc && !userfree) {
        gGlobal->gSystemPool->setCallbacks(Memory_DefaultMalloc, Memory_DefaultRealloc, Memory_DefaultFree);
    } else {
        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

FMOD_RESULT FMOD_Memory_GetStats(int *currentalloced, int *maxalloced) {
    if (currentalloced) {
        *currentalloced = gGlobal->gSystemPool->mCurrentAllocated[0];
    }

    if (maxalloced) {
        *maxalloced = gGlobal->gSystemPool->mMaxAllocated;
    }

    return FMOD_OK;
}

FMOD_RESULT FMOD_System_Create(FMOD_SYSTEM **system) {
    SystemI *sys;
    SystemI *current;
    int count;
    unsigned char used[FMOD_MAXSYSTEMS + 1];

    if (!system) {
        return FMOD_ERR_INVALID_PARAM;
    }

    sys = FMOD_Object_Calloc(SystemI, 245);
    *system = (FMOD_SYSTEM *)sys;
    if (!sys) {
        return FMOD_ERR_MEMORY;
    }

    memset(used, 0, sizeof(used));

    for (current = (SystemI *)gGlobal->gSystemHead->getNodeNext(); current != gGlobal->gSystemHead; current = (SystemI *)current->getNodeNext()) {
        used[current->mIndex - 1] = 1;
    }

    for (count = 0; count < FMOD_MAXSYSTEMS; count++) {
        if (!used[count]) {
            sys->mIndex = count + 1;
            break;
        }
    }

    if (count == FMOD_MAXSYSTEMS) {
        FMOD_Memory_Free(sys, 270);
        return FMOD_ERR_MEMORY;
    }

    sys->addAfter(gGlobal->gSystemHead);

    return FMOD_OK;
}

FMOD_RESULT FMOD_Sound_GetSyncPoint(FMOD_SOUND *sound, int index, FMOD_SYNCPOINT **point) {
    Sound *sound_ = (Sound *)sound;

    if (sound_) {
        return sound_->getSyncPoint(index, point);
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT FMOD_Sound_GetSyncPointInfo(FMOD_SOUND *sound, FMOD_SYNCPOINT *point, char *name, int namelen, unsigned int *offset, FMOD_TIMEUNIT offsettype) {
    Sound *sound_ = (Sound *)sound;

    if (sound_) {
        return sound_->getSyncPointInfo(point, name, namelen, offset, offsettype);
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT FMOD_Channel_GetCurrentSound(FMOD_CHANNEL *channel, FMOD_SOUND **sound) {
    Channel *channel_ = (Channel *)channel;

    if (channel_) {
        return channel_->getCurrentSound((Sound **)sound);
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT FMOD_Channel_GetUserData(FMOD_CHANNEL *channel, void **userdata) {
    Channel *channel_ = (Channel *)channel;

    if (channel_) {
        return channel_->getUserData(userdata);
    }

    return FMOD_ERR_INVALID_PARAM;
}

}
