#ifndef _FMOD_SOUNDI_H
#define _FMOD_SOUNDI_H

#include "fmod_codeci.h"


namespace FMOD {

class AsyncData;
class Sound;
class System;
class SystemI;
class SoundGroupI;

#define FMOD_SOUND_FLAG_BUSY 0x1            /* the codec of this sound is in use */
#define FMOD_SOUND_FLAG_THREADSAFE 0x2
#define FMOD_SOUND_FLAG_UPDATING 0x4        /* the stream thread is filling the buffer */
#define FMOD_SOUND_FLAG_FINISHED 0x8        /* the stream thread is done with this sound */
#define FMOD_SOUND_FLAG_FLUSH 0x10
#define FMOD_SOUND_FLAG_RELEASING 0x20

typedef void (*FMOD_SOUND_PCMREADCALLBACK_EX)(void *sound, void *data, unsigned int datalen);
typedef FMOD_RESULT (*FMOD_SOUND_POSTSETPOSITION)(SoundI *sound, int subsound, unsigned int position, FMOD_TIMEUNIT postype);

class SoundI : public LinkedListNode {
public:
    FMOD_SOUND_TYPE mType;                      // 0xc
    FMOD_SOUND_FORMAT mFormat;                  // 0x10
    FMOD_MODE mMode;                            // 0x14
    char *mName;                                // 0x18
    unsigned int mPosition;                     // 0x1c
    unsigned int mLength;                       // 0x20
    unsigned int mLengthBytes;                  // 0x24
    unsigned int mLoopStart;                    // 0x28
    unsigned int mLoopLength;                   // 0x2c
    int mLoopCount;                             // 0x30
    unsigned int mFlags;                        // 0x34
    Codec *mCodec;                              // 0x38
    int mChannels;                              // 0x3c
    float mDefaultVolume;                       // 0x40
    float mDefaultFrequency;                    // 0x44
    float mDefaultPan;                          // 0x48
    int mDefaultPriority;                       // 0x4c
    unsigned int mDefaultChannelMask;           // 0x50
    float mFrequencyVariation;                  // 0x54
    float mVolumeVariation;                     // 0x58
    float mPanVariation;                        // 0x5c
    float mMinDistance;                         // 0x60
    float mMaxDistance;                         // 0x64
    float mConeInsideAngle;                     // 0x68
    float mConeOutsideAngle;                    // 0x6c
    float mConeOutsideVolume;                   // 0x70
    FMOD_VECTOR *mRolloffPoint;                 // 0x74
    int mNumRolloffPoints;                      // 0x78
    SoundI **mSubSound;                         // 0x7c
    SoundI *mSubSoundShared;                    // 0x80
    int mNumSubSounds;                          // 0x84
    int mNumActiveSubSounds;                    // 0x88
    SoundI *mSubSoundParent;                    // 0x8c
    int mSubSoundIndex;                         // 0x90
    int *mSubSoundList;                         // 0x94
    int mSubSoundListNum;                       // 0x98
    int mSubSoundListCurrent;                   // 0x9c
    SoundI *mSubSampleParent;                   // 0xa0
    int mNumSubSamples;                         // 0xa4
    SoundI *mSubSample[16];                     // 0xa8
    bool mSubSampleActive;                      // 0xe8
    void *mUserData;                            // 0xec
    void *mUserDataInternal;                    // 0xf0
    SystemI *mSystem;                           // 0xf4
    unsigned int mMemoryUsed;                   // 0xf8
    int mNumSyncPoints;                         // 0xfc
    SyncPoint *mSyncPointHead;                  // 0x100
    SyncPoint *mSyncPointTail;                  // 0x104
    AsyncData *mAsyncData;                      // 0x108
    FMOD_OPENSTATE mOpenState;                  // 0x10c
    SoundGroupI *mSoundGroup;                   // 0x110
    LinkedListNode mSoundGroupNode;             // 0x114
    int mNumActive;                             // 0x120
    FMOD_SOUND_PCMREADCALLBACK_EX mPcmReadCallback;   // 0x124
    FMOD_SOUND_POSTSETPOSITION mPostSetPositionCallback; // 0x128
    void *mPcmReadUserData;                     // 0x12c

    SoundI();

    bool isSubSound() { return (mSubSoundParent && mSubSoundParent->mNumSubSounds) || mNumSubSounds; }

    static FMOD_RESULT validate(Sound *sound, SoundI **soundi);

    static FMOD_RESULT getBitsFromFormat(FMOD_SOUND_FORMAT format, int *bits) {
        switch (format) {
        case FMOD_SOUND_FORMAT_PCM8:
            *bits = 8;
            break;
        case FMOD_SOUND_FORMAT_PCM16:
            *bits = 16;
            break;
        case FMOD_SOUND_FORMAT_PCM24:
            *bits = 24;
            break;
        case FMOD_SOUND_FORMAT_PCM32:
            *bits = 32;
            break;
        case FMOD_SOUND_FORMAT_PCMFLOAT:
            *bits = 32;
            break;
        case FMOD_SOUND_FORMAT_GCADPCM:
            *bits = 0;
            break;
        case FMOD_SOUND_FORMAT_IMAADPCM:
            *bits = 0;
            break;
        case FMOD_SOUND_FORMAT_XMA:
            *bits = 0;
            break;
        case FMOD_SOUND_FORMAT_VAG:
            *bits = 0;
            break;
        case FMOD_SOUND_FORMAT_MPEG:
            *bits = 0;
            break;
        case FMOD_SOUND_FORMAT_NONE:
            *bits = 0;
            break;
        default:
            return FMOD_ERR_FORMAT;
        }

        return FMOD_OK;
    }

    static FMOD_RESULT getFormatFromBits(int bits, FMOD_SOUND_FORMAT *format) {
        switch (bits) {
        case 8:
            *format = FMOD_SOUND_FORMAT_PCM8;
            break;
        case 16:
            *format = FMOD_SOUND_FORMAT_PCM16;
            break;
        case 24:
            *format = FMOD_SOUND_FORMAT_PCM24;
            break;
        case 32:
            *format = FMOD_SOUND_FORMAT_PCM32;
            break;
        default:
            return FMOD_ERR_FORMAT;
        }

        return FMOD_OK;
    }

    static FMOD_RESULT getBytesFromSamples(unsigned int samples, unsigned int *bytes, int channels, FMOD_SOUND_FORMAT format) {
        int bits = 0;

        getBitsFromFormat(format, &bits);

        if (bits) {
            *bytes = samples * bits / 8;
        } else {
            switch (format) {
            case FMOD_SOUND_FORMAT_GCADPCM:
                *bytes = (samples + 13) / 14 * 14 * 8 / 14;
                break;
            case FMOD_SOUND_FORMAT_IMAADPCM:
                *bytes = (samples + 63) / 64 * 64 * 36 / 64;
                break;
            case FMOD_SOUND_FORMAT_VAG:
                *bytes = (samples + 27) / 28 * 28 * 16 / 28;
                break;
            case FMOD_SOUND_FORMAT_XMA:
                *bytes = samples;
                return FMOD_OK;
            case FMOD_SOUND_FORMAT_MPEG:
                *bytes = samples;
                return FMOD_OK;
            case FMOD_SOUND_FORMAT_NONE:
                *bytes = 0;
                break;
            default:
                return FMOD_ERR_FORMAT;
            }
        }

        *bytes *= channels;

        return FMOD_OK;
    }
    static FMOD_RESULT getSamplesFromBytes(unsigned int bytes, unsigned int *samples, int channels, FMOD_SOUND_FORMAT format) {
        int bits = 0;

        if (!channels) {
            return FMOD_ERR_INVALID_PARAM;
        }

        getBitsFromFormat(format, &bits);

        if (bits) {
            *samples = (unsigned int)((unsigned long long)bytes * 8 / bits);
        } else {
            switch (format) {
            case FMOD_SOUND_FORMAT_GCADPCM:
                *samples = bytes * 14 / 8;
                break;
            case FMOD_SOUND_FORMAT_IMAADPCM:
                *samples = bytes * 64 / 36;
                break;
            case FMOD_SOUND_FORMAT_VAG:
                *samples = bytes * 28 / 16;
                break;
            case FMOD_SOUND_FORMAT_XMA:
                *samples = bytes;
                return FMOD_OK;
            case FMOD_SOUND_FORMAT_MPEG:
                *samples = bytes;
                return FMOD_OK;
            case FMOD_SOUND_FORMAT_NONE:
                *samples = 0;
                break;
            default:
                return FMOD_ERR_FORMAT;
            }
        }

        *samples /= channels;

        return FMOD_OK;
    }
    FMOD_RESULT getBytesFromSamples(unsigned int samples, unsigned int *bytes) { return getBytesFromSamples(samples, bytes, mChannels, mFormat); }
    FMOD_RESULT getSamplesFromBytes(unsigned int bytes, unsigned int *samples) { return getSamplesFromBytes(bytes, samples, mChannels, mFormat); }

    virtual bool isStream() { return false; }
    virtual FMOD_RESULT release(bool freethis = true);
    virtual FMOD_RESULT getSystemObject(System **system);
    virtual FMOD_RESULT lock(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2);
    virtual FMOD_RESULT unlock(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2);
    virtual FMOD_RESULT setDefaults(float frequency, float volume, float pan, int priority);
    virtual FMOD_RESULT getDefaults(float *frequency, float *volume, float *pan, int *priority);
    virtual FMOD_RESULT setVariations(float frequencyvar, float volumevar, float panvar);
    virtual FMOD_RESULT getVariations(float *frequencyvar, float *volumevar, float *panvar);
    virtual FMOD_RESULT set3DMinMaxDistance(float min, float max);
    virtual FMOD_RESULT get3DMinMaxDistance(float *min, float *max);
    virtual FMOD_RESULT set3DConeSettings(float insideconeangle, float outsideconeangle, float outsidevolume);
    virtual FMOD_RESULT get3DConeSettings(float *insideconeangle, float *outsideconeangle, float *outsidevolume);
    virtual FMOD_RESULT set3DCustomRolloff(FMOD_VECTOR *points, int numpoints);
    virtual FMOD_RESULT get3DCustomRolloff(FMOD_VECTOR **points, int *numpoints);
    virtual FMOD_RESULT setSubSound(int index, SoundI *subsound);
    virtual FMOD_RESULT getSubSound(int index, SoundI **subsound);
    virtual FMOD_RESULT setSubSoundSentence(int *subsoundlist, int numsubsounds);
    virtual FMOD_RESULT getName(char *name, int namelen);
    virtual FMOD_RESULT getLength(unsigned int *length, FMOD_TIMEUNIT lengthtype);
    virtual FMOD_RESULT getFormat(FMOD_SOUND_TYPE *type, FMOD_SOUND_FORMAT *format, int *channels, int *bits);
    virtual FMOD_RESULT getNumSubSounds(int *numsubsounds);
    virtual FMOD_RESULT getNumTags(int *numtags, int *numtagsupdated);
    virtual FMOD_RESULT getTag(const char *name, int index, FMOD_TAG *tag);
    virtual FMOD_RESULT getOpenState(FMOD_OPENSTATE *openstate, unsigned int *percentbuffered, bool *starving);
    virtual FMOD_RESULT readData(void *buffer, unsigned int lenbytes, unsigned int *read);
    virtual FMOD_RESULT seekData(unsigned int pcm);
    virtual FMOD_RESULT setSoundGroup(SoundGroupI *soundgroup);
    virtual FMOD_RESULT getSoundGroup(SoundGroupI **soundgroup);
    virtual FMOD_RESULT getNumSyncPoints(int *numsyncpoints);
    virtual FMOD_RESULT getSyncPoint(int index, FMOD_SYNCPOINT **point);
    virtual FMOD_RESULT getSyncPointInfo(FMOD_SYNCPOINT *point, char *name, int namelen, unsigned int *offset, FMOD_TIMEUNIT offsettype);
    virtual FMOD_RESULT addSyncPoint(unsigned int offset, FMOD_TIMEUNIT offsettype, const char *name, FMOD_SYNCPOINT **point, int subsoundindex = -1);
    virtual FMOD_RESULT deleteSyncPoint(FMOD_SYNCPOINT *point);
    virtual FMOD_RESULT setMode(FMOD_MODE mode);
    virtual FMOD_RESULT getMode(FMOD_MODE *mode);
    virtual FMOD_RESULT setLoopCount(int loopcount);
    virtual FMOD_RESULT getLoopCount(int *loopcount);
    virtual FMOD_RESULT setLoopPoints(unsigned int loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int loopend, FMOD_TIMEUNIT loopendtype);
    virtual FMOD_RESULT getLoopPoints(unsigned int *loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int *loopend, FMOD_TIMEUNIT loopendtype);
    virtual FMOD_RESULT setPosition(unsigned int position);
    virtual FMOD_RESULT getPosition(unsigned int *position);
    virtual FMOD_RESULT setUserData(void *userdata);
    virtual FMOD_RESULT getUserData(void **userdata);

    FMOD_RESULT loadSubSound(int index, FMOD_MODE mode);
    FMOD_RESULT read(unsigned int offset, unsigned int length, unsigned int *read);
    FMOD_RESULT seek(int subsound, unsigned int position);
    FMOD_RESULT clear(unsigned int offset, unsigned int length);
    FMOD_RESULT setPositionInternal(unsigned int position);
    FMOD_RESULT setUserDataInternal(void *userdata);
    FMOD_RESULT getUserDataInternal(void **userdata);
    FMOD_RESULT updateSubSound(int index, bool synchronous);
};

}  // namespace FMOD

#endif
