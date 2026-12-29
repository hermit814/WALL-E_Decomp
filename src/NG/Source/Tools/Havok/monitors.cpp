#include "hk.h"

// The linker dropped the functions of this unit from the game. Two inline functions that they use are left.
#pragma dont_inline on
char *monitors_getEnd() { return hkMonitorStream::getInstance().getEnd(); }
#pragma dont_inline reset
