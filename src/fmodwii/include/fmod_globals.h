#ifndef _FMOD_GLOBALS_H
#define _FMOD_GLOBALS_H

#include "fmod_memory.h"
#include "fmod_types.h"

namespace FMOD {

class SystemI;

class Global {
public:
    SystemI *gSystemHead;                  // 0x0
    MemPool *gSystemPool;                  // 0x4
    int gNumSystemsInitialized;            // 0x8
    void *unkC;                            // 0xc
    FMOD_UINT64P gDSPClock;                // 0x10
    unsigned int gDSPClockTime;            // 0x18
    FMOD_BOOL gDiskBusy;                   // 0x1c
    FMOD_SYSTEM_CALLBACK gSystemCallback;  // 0x20
    void *unk24;                           // 0x24

    Global() { init(); }
    void init();
};

extern Global *gGlobal;

}  // namespace FMOD

#endif
