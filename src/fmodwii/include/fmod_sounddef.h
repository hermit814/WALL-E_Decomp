#ifndef _FMOD_SOUNDDEF_H
#define _FMOD_SOUNDDEF_H

#include "fmod.h"
#include "fmod_linkedlist.h"

namespace FMOD {

class EventProjectI;
class EventSound;
class SoundBank;

typedef enum {
    SOUNDDEF_TYPE_WAVETABLE,
    SOUNDDEF_TYPE_OSCILLATOR,
    SOUNDDEF_TYPE_NULL,
    SOUNDDEF_TYPE_PROGRAMMER
} SOUNDDEF_TYPE;

typedef enum {
    SOUNDDEF_PLAYMODE_SEQUENTIAL,
    SOUNDDEF_PLAYMODE_RANDOM,
    SOUNDDEF_PLAYMODE_RANDOMNOREPEAT,
    SOUNDDEF_PLAYMODE_SEQUENTIALGLOBAL,
    SOUNDDEF_PLAYMODE_SHUFFLE,
    SOUNDDEF_PLAYMODE_PROGRAMMERSELECTED
} SOUNDDEF_PLAYMODE;

typedef enum {
    SOUNDDEF_RANDOMMETHOD_RANGE,
    SOUNDDEF_RANDOMMETHOD_VARIATION
} SOUNDDEF_RANDOMMETHOD;

/* one entry of a sound definition */
class SoundDefEntry {
public:
    SOUNDDEF_TYPE mType;  // 0x0
    int mWeight;          // 0x4

    SoundDefEntry() { mWeight = 100; }
};

class SoundDefWaveform : public SoundDefEntry {
public:
    SoundBank *mSoundBank;   // 0x8
    int mIndex;              // 0xc
    unsigned int mLengthMs;  // 0x10
    char *mSoundBankName;    // 0x14

    SoundDefWaveform();
    void release();
};

class SoundDefOscillator : public SoundDefEntry {
public:
    int mOscillatorType;  // 0x8
    float mFrequency;     // 0xc

    SoundDefOscillator();
};

class SoundDefNull : public SoundDefEntry {
public:
    SoundDefNull();
};

class SoundDefProgrammer : public SoundDefEntry {
public:
    SoundDefProgrammer();
};

/* settings of a sound definition, can be shared */
class SoundDefDef {
public:
    SOUNDDEF_PLAYMODE mPlayMode;               // 0x0
    int mMaxSpawnedSounds;                     // 0x4
    int mSpawnTimeMin;                         // 0x8
    int mSpawnTimeMax;                         // 0xc
    float mVolume;                             // 0x10
    float mVolumeRandomMin;                    // 0x14
    float mVolumeRandomMax;                    // 0x18
    float mVolumeRandomization;                // 0x1c
    SOUNDDEF_RANDOMMETHOD mVolumeRandomMethod; // 0x20
    float mPitch;                              // 0x24
    float mPitchRandomMin;                     // 0x28
    float mPitchRandomMax;                     // 0x2c
    float mPitchRandomization;                 // 0x30
    SOUNDDEF_RANDOMMETHOD mPitchRandomMethod;  // 0x34
    float m3DPositionRandomization;            // 0x38
    EventProjectI *mProject;                   // 0x3c

    SoundDefDef();
    FMOD_RESULT init(EventProjectI *project);
    void validateSpawntimes();
    void setSpawnIntensity(float intensity);
};

class SoundDef : public LinkedListNode {
public:
    SoundDefDef *mSoundDefDef;  // 0xc
    char *mName;                // 0x10
    int mNumEntries;            // 0x14
    int mLastEntry;             // 0x18
    SoundDefWaveform *mEntry;   // 0x1c

    SoundDef();
    FMOD_RESULT init();
    FMOD_RESULT release(bool freethis = true);
    FMOD_RESULT getEntry(EventSound *sound, int *entry);
    FMOD_RESULT shuffle(EventSound *sound);
    float getVolume();
    float getPitch();
    FMOD_VECTOR getOffset();
};

}  // namespace FMOD

#endif
