#ifndef _FMOD_FILETHREAD_H
#define _FMOD_FILETHREAD_H

#include "fmod_file.h"
#include "fmod_thread.h"

namespace FMOD {

class FileThread : public LinkedListNode {
public:
    Thread mThread;                  // 0xc
    bool mRunning;                   // 0x130
    LinkedListNode mFileHead;        // 0x134
    File *mFileCurrent;              // 0x140
    File *mFileNext;                 // 0x144
    FMOD_OS_CRITICALSECTION *mCrit;  // 0x148
    int mDeviceType;                 // 0x14c
    bool mOwned;                     // 0x150

    FMOD_RESULT threadFunc();

    FileThread();

    FMOD_RESULT init(int devicetype, bool owned);
    FMOD_RESULT release();
};

}  // namespace FMOD

#endif
