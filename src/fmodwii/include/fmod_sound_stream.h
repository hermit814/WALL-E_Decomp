#ifndef _FMOD_SOUND_STREAM_H
#define _FMOD_SOUND_STREAM_H

#include "fmod_sound_sample.h"

namespace FMOD {

class ChannelStream;

class Stream : public SoundI {
public:
    LinkedListNode mStreamNode;     // 0x134
    ChannelStream *mChannel;        // 0x140
    Sample *mSample;                // 0x144
    unsigned int mLastPosition;     // 0x148
    unsigned int mBlockSize;        // 0x14c
    int mLoopCountCurrent;          // 0x150
    unsigned int mInitialPosition;  // 0x154

    Stream();

    FMOD_RESULT fill(unsigned int offset, unsigned int length, unsigned int *read, bool stopatend);
    FMOD_RESULT flush();
    FMOD_RESULT setPosition(unsigned int position, FMOD_TIMEUNIT postype);
    FMOD_RESULT getPosition(unsigned int *position, FMOD_TIMEUNIT postype);

    FMOD_RESULT setLoopCount(int loopcount);
    bool isStream() { return true; }
};

}  // namespace FMOD

#endif
