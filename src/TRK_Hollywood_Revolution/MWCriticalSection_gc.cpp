#include "trk.h"

extern "C" {
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL level);

void MWInitializeCriticalSection(u32 *section) {
}

void MWEnterCriticalSection(u32 *section) {
    *section = OSDisableInterrupts();
}

void MWExitCriticalSection(u32 *section) {
    OSRestoreInterrupts(*section);
}
}
