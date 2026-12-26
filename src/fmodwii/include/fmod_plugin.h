#ifndef _FMOD_PLUGIN_H
#define _FMOD_PLUGIN_H

#include "fmod_globals.h"
#include "fmod_linkedlist.h"

namespace FMOD {

class SystemI;

class Plugin : public LinkedListNode {
public:
    SystemI *mSystem;  // 0xc
    Global *mGlobal;   // 0x10

    Plugin() { mGlobal = gGlobal; }

    virtual FMOD_RESULT release();  // vtable 0x14
};

}  // namespace FMOD

#endif
