#ifndef _FMOD_REVERBDEF_H
#define _FMOD_REVERBDEF_H

#include "fmod.h"
#include "fmod_linkedlist.h"

namespace FMOD {

class EventProjectI;

class ReverbDef : public LinkedListNode {
public:
    char *mName;                    // 0xc
    FMOD_REVERB_PROPERTIES mProps;  // 0x10
    EventProjectI *mProject;        // 0x8c

    ReverbDef();
    FMOD_RESULT release();
};

}  // namespace FMOD

#endif
