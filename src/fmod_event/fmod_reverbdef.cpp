#pragma legacy_struct_alignment on

#include "fmod_reverbdef.h"
#include "fmod_eventsystemi.h"

#define FMOD_FILE "fmod_reverbdef.cpp"

namespace FMOD {

ReverbDef::ReverbDef() {
    mName = 0;

    FMOD_REVERB_PROPERTIES off = FMOD_PRESET_OFF;

    memcpy(&mProps, &off, sizeof(FMOD_REVERB_PROPERTIES));
    mProject = 0;
}

FMOD_RESULT ReverbDef::release() {
    if (mName) {
        FMOD_ES_Memory_Free(mName, 49);
    }

    removeNode();

    FMOD_ES_Memory_Free(this, 54);

    return FMOD_OK;
}

}  // namespace FMOD
