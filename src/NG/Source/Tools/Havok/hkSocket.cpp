#include "hk.h"

hkSocket *(*hkSocket::create)() = 0;
hkBool hkSocket::s_platformNetInitialized = false;
void (*hkSocket::s_platformNetInit)() = 0;
void (*hkSocket::s_platformNetQuit)() = 0;
