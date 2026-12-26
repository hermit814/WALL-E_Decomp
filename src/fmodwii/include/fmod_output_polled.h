#ifndef _FMOD_OUTPUT_POLLED_H
#define _FMOD_OUTPUT_POLLED_H

#include "fmod_outputi.h"
#include "fmod_thread.h"

namespace FMOD {

class OutputPolled : public Output, public Thread {
public:
    int mBufferCurrent;             // 0x204
    bool mUseSemaphore;             // 0x208
    FMOD_OS_SEMAPHORE *mSemaphore;  // 0x20c

    OutputPolled();

    virtual FMOD_RESULT threadFunc();

    FMOD_RESULT start();
    FMOD_RESULT stop();

    virtual ~OutputPolled() {}
};

}  // namespace FMOD

#endif
