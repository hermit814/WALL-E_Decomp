#pragma legacy_struct_alignment on

#include "fmod_plugin.h"

#define FMOD_FILE "fmod_plugin.cpp"

namespace FMOD {

FMOD_RESULT Plugin::release() {
    FMOD_Memory_Free(this, 30);

    return FMOD_OK;
}

}  // namespace FMOD
