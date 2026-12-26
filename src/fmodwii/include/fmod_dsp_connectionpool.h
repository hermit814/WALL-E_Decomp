#ifndef _FMOD_DSP_CONNECTIONPOOL_H
#define _FMOD_DSP_CONNECTIONPOOL_H

#include "fmod_dsp_connection.h"

#define DSPCONNECTION_MAXBLOCKS 128
#define DSPCONNECTION_BLOCKSIZE 128


namespace FMOD {

class SystemI;

class DSPConnectionPool {
public:
    SystemI *mSystem;                                            // 0x0
    DSPConnection *mConnection[DSPCONNECTION_MAXBLOCKS];         // 0x4
    void *mConnectionMemory[DSPCONNECTION_MAXBLOCKS];            // 0x204
    LinkedListNode *mNodeMemory[DSPCONNECTION_MAXBLOCKS];        // 0x404
    int mMaxInputLevels;                                         // 0x604
    int mMaxOutputLevels;                                        // 0x608
    int mNumConnections;                                         // 0x60c
    LinkedListNode mUsedHead;                                    // 0x610
    LinkedListNode mFreeHead;                                    // 0x61c
    float *mLevelData[DSPCONNECTION_MAXBLOCKS];                  // 0x628
    void *mLevelDataMemory[DSPCONNECTION_MAXBLOCKS];             // 0x828

    FMOD_RESULT init(SystemI *system, int numconnections, int maxoutputlevels, int maxinputlevels);
    FMOD_RESULT close();
    FMOD_RESULT alloc(DSPConnection **connection, bool protect = true);
    FMOD_RESULT free(DSPConnection *connection, bool protect = true);
};

}  // namespace FMOD

#endif
