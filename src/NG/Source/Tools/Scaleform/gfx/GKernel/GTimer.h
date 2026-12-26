#ifndef INC_GTIMER_H
#define INC_GTIMER_H

#include "GTypes.h"

class GTimer {
public:
    // Both in microseconds
    static UInt64 GetTicks();
    static UInt64 GetProfileTicks();
    static UInt64 GetRawTicks();
    static UInt64 GetRawFrequency();
};

#endif
