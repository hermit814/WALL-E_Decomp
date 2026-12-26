#include "hk.h"

float hkStopwatch::divide64(unsigned long long a, unsigned long long b) { return float(double((long long)a) / double((long long)b)); }

unsigned long long hkStopwatch::getTickCounter() { return hkSystemClock::getInstance().getTickCounter(); }

unsigned long long hkStopwatch::getTicksPerSecond() { return hkSystemClock::getInstance().getTicksPerSecond(); }
