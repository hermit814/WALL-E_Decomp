#pragma legacy_struct_alignment on

#include "fmod_sounddef.h"
#include "fmod_eventi.h"
#include "fmod_eventprojecti.h"
#include "fmod_eventsystemi.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_simplemempool.h"

#define FMOD_FILE "fmod_sounddef.cpp"

#define FMOD_RAND_MAX 32767

namespace FMOD {

SoundDefWaveform::SoundDefWaveform() {
    mType = SOUNDDEF_TYPE_WAVETABLE;
    mSoundBank = 0;
    mIndex = 0;
    mLengthMs = 0;
    mSoundBankName = 0;
}

void SoundDefWaveform::release() {
    if (mSoundBankName) {
        FMOD_ES_Memory_Free(mSoundBankName, 54);
    }
}

// Does not match the original code yet.
SoundDefOscillator::SoundDefOscillator() {
    mType = SOUNDDEF_TYPE_OSCILLATOR;
    mOscillatorType = -1;
    mFrequency = 0;
}

SoundDefNull::SoundDefNull() {
    mType = SOUNDDEF_TYPE_NULL;
}

SoundDefProgrammer::SoundDefProgrammer() {
    mType = SOUNDDEF_TYPE_PROGRAMMER;
}

SoundDefDef::SoundDefDef() {
    init(0);
}

FMOD_RESULT SoundDefDef::init(EventProjectI *project) {
    mPlayMode = SOUNDDEF_PLAYMODE_SEQUENTIALGLOBAL;
    mSpawnTimeMin = 0;
    mSpawnTimeMax = 0;
    mMaxSpawnedSounds = 0;
    mVolume = 1.0f;
    mVolumeRandomMin = 0;
    mVolumeRandomMax = 0;
    mVolumeRandomization = 0;
    mVolumeRandomMethod = SOUNDDEF_RANDOMMETHOD_VARIATION;
    mPitch = 0;
    mPitchRandomMin = 0;
    mPitchRandomMax = 0;
    mPitchRandomization = 0;
    mPitchRandomMethod = SOUNDDEF_RANDOMMETHOD_VARIATION;
    m3DPositionRandomization = 0;
    mProject = project;

    return FMOD_OK;
}

void SoundDefDef::validateSpawntimes() {
    mSpawnTimeMax = mSpawnTimeMax < 0 ? 0 : mSpawnTimeMax;
    mSpawnTimeMin = mSpawnTimeMin > mSpawnTimeMax ? mSpawnTimeMax : mSpawnTimeMin;
}

void SoundDefDef::setSpawnIntensity(float intensity) {
    if (intensity > 0) {
        mSpawnTimeMin = (int)(500.0f / intensity);
        mSpawnTimeMax = (int)(1500.0f / intensity);
    } else {
        mSpawnTimeMin = 0;
        mSpawnTimeMax = 0;
    }
}

SoundDef::SoundDef() {
    init();
}

FMOD_RESULT SoundDef::init() {
    mSoundDefDef = 0;
    mName = 0;
    mNumEntries = 0;
    mLastEntry = -1;
    mEntry = 0;

    return FMOD_OK;
}

FMOD_RESULT SoundDef::release(bool freethis) {
    int count;
    SimpleMemPool *mempool = mSoundDefDef->mProject ? mSoundDefDef->mProject->mMemPool : 0;

    if (mName) {
        FMOD_SimpleMemPool_Free(mempool, mName, 301);
    }

    if (mEntry) {
        for (count = 0; count < mNumEntries; count++) {
            if (mEntry[count].mType == SOUNDDEF_TYPE_WAVETABLE) {
                mEntry[count].release();
            }
        }

        FMOD_SimpleMemPool_Free(mempool, mEntry, 316);
    }

    if (freethis) {
        FMOD_ES_Memory_Free(this, 329);
    }

    return FMOD_OK;
}

FMOD_RESULT SoundDef::getEntry(EventSound *sound, int *entry) {
    int index = 0;

    if (!sound || !entry || !mNumEntries) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_SEQUENTIAL || mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_SEQUENTIALGLOBAL) {
        index = sound->mSequentialEntry;
        index++;
        if (index >= mNumEntries) {
            index = 0;
        }
        sound->mSequentialEntry = index;
    } else if ((mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_RANDOM || mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_RANDOMNOREPEAT) && mNumEntries > 1) {
        int count, total;

        for (count = 0, total = 0; count < mNumEntries; count++) {
            total += mEntry[count].mWeight;
        }

        if (total) {
            int sum;

            index = rand() % total;

            for (count = 0, sum = 0; count < mNumEntries; count++) {
                sum += mEntry[count].mWeight;
                if (index < sum) {
                    index = count;
                    break;
                }
            }

            index %= mNumEntries;

            if (mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_RANDOMNOREPEAT && index == mLastEntry) {
                index = (index + 1) % mNumEntries;
            }
        }
    } else if (mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_SHUFFLE && mNumEntries > 1) {
        if (!sound->mShuffleList || sound->mShuffleCount != mNumEntries) {
            int count;

            if (sound->mShuffleList) {
                FMOD_ES_Instance_Free(sound->mShuffleList, 402);
            }

            sound->mShuffleIndex = 0;
            sound->mShuffleCount = mNumEntries;
            sound->mShuffleList = (int *)FMOD_ES_Instance_Calloc(mNumEntries * sizeof(int), 407);
            if (!sound->mShuffleList) {
                return FMOD_ERR_MEMORY;
            }

            for (count = 0; count < mNumEntries; count++) {
                sound->mShuffleList[count] = count;
            }

            shuffle(sound);
        }

        sound->mShuffleIndex++;
        if (sound->mShuffleIndex >= mNumEntries) {
            sound->mShuffleIndex = 0;
            shuffle(sound);
        }

        index = sound->mShuffleList[sound->mShuffleIndex];
        sound->mSequentialEntry = index;
    }

    *entry = index;
    mLastEntry = index;
    sound->mCurrentEntry = index;

    return FMOD_OK;
}

FMOD_RESULT SoundDef::shuffle(EventSound *sound) {
    int last = sound->mShuffleList[mNumEntries - 1];
    int count;

    for (count = 0; count < mNumEntries; count++) {
        int index = count + rand() % (mNumEntries - count);
        int temp = sound->mShuffleList[index];

        sound->mShuffleList[index] = sound->mShuffleList[count];
        sound->mShuffleList[count] = temp;
    }

    if (sound->mShuffleList[0] == last) {
        int index = rand() % (mNumEntries - 1) + 1;
        int temp = sound->mShuffleList[index];

        sound->mShuffleList[index] = sound->mShuffleList[0];
        sound->mShuffleList[0] = temp;
    }

    return FMOD_OK;
}

float SoundDef::getVolume() {
    SoundDefDef *sounddefdef = mSoundDefDef;
    float volume = sounddefdef->mVolume;

    if (sounddefdef->mVolumeRandomMethod == SOUNDDEF_RANDOMMETHOD_VARIATION) {
        if (sounddefdef->mVolumeRandomization != 1.0f) {
            volume *= sounddefdef->mVolumeRandomization + (1.0f - sounddefdef->mVolumeRandomization) * ((float)rand() / FMOD_RAND_MAX);
        }
    } else if (sounddefdef->mVolumeRandomMethod == SOUNDDEF_RANDOMMETHOD_RANGE) {
        if (sounddefdef->mVolumeRandomMin != 1.0f || sounddefdef->mVolumeRandomMax != 1.0f) {
            float range = sounddefdef->mVolumeRandomMax - sounddefdef->mVolumeRandomMin;

            if (range == 0) {
                volume *= sounddefdef->mVolumeRandomMax;
            } else {
                volume *= mSoundDefDef->mVolumeRandomMin + (float)(rand() % (int)(10000.0f * range) + 1) / 10000.0f;
            }
        }
    }

    if (volume < 0) {
        volume = 0;
    } else if (volume > 1.0f) {
        volume = 1.0f;
    }

    return volume;
}

float SoundDef::getPitch() {
    SoundDefDef *sounddefdef = mSoundDefDef;
    float pitch = 0;

    if (sounddefdef->mPitchRandomMethod == SOUNDDEF_RANDOMMETHOD_VARIATION) {
        float octaves = 4.0f * sounddefdef->mPitch;

        if (sounddefdef->mPitchRandomization != 0) {
            octaves += (4.0f * mSoundDefDef->mPitchRandomization) * ((2.0f * (float)rand()) / FMOD_RAND_MAX - 1.0f);
        }

        pitch = FMOD_POW(2.0f, octaves);
    } else if (sounddefdef->mPitchRandomMethod == SOUNDDEF_RANDOMMETHOD_RANGE) {
        float base = FMOD_POW(2.0f, 4.0f * sounddefdef->mPitch);
        float min = FMOD_POW(2.0f, 4.0f * sounddefdef->mPitchRandomMin);
        float max = FMOD_POW(2.0f, 4.0f * sounddefdef->mPitchRandomMax);
        float range = max - min;
        int irange = (int)(10000.0f * range);

        if (range == 0 || !irange) {
            pitch = base * max;
        } else {
            pitch = base * (min + (1.0f + (float)(rand() % irange)) / 10000.0f);
        }

        if (pitch < -16.0f) {
            pitch = -16.0f;
        } else if (pitch > 16.0f) {
            pitch = 16.0f;
        }
    }

    return pitch;
}

FMOD_VECTOR SoundDef::getOffset() {
    FMOD_VECTOR offset = { 0, 0, 0 };

    if (mSoundDefDef->m3DPositionRandomization > 0) {
        float range = 2.0f * mSoundDefDef->m3DPositionRandomization;

        offset.x = mSoundDefDef->m3DPositionRandomization - range * ((float)rand() / FMOD_RAND_MAX);
        offset.y = mSoundDefDef->m3DPositionRandomization - range * ((float)rand() / FMOD_RAND_MAX);
        offset.z = mSoundDefDef->m3DPositionRandomization - range * ((float)rand() / FMOD_RAND_MAX);
    }

    return offset;
}

}  // namespace FMOD
