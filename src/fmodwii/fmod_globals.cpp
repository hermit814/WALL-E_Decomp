#pragma legacy_struct_alignment on

#include "fmod_globals.h"
#include "fmod_systemi.h"

namespace FMOD {

static Global gGlobalMem;
static SystemI gSystemHeadMem;
static MemPool gSystemPoolMem;

Global *gGlobal = &gGlobalMem;

void Global::init() {
    gSystemHead = &gSystemHeadMem;
    gSystemPool = &gSystemPoolMem;
    gDSPClock.mHi = 0;
    gDSPClock.mLo = 0;
    gDSPClockTime = 0;
    gNumSystemsInitialized = 0;
    gDiskBusy = 0;
    gSystemCallback = 0;
}

}  // namespace FMOD
