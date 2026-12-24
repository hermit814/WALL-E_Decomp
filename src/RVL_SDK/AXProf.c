// AXProf.c
// Functions are listed in the order of the original object.

#include "ax_int.h"

static u32 __AXProfileInitialized;
static u32 __AXCurrentProfile;
static u32 __AXMaxProfiles;
static AXPROFILE *__AXProfile;

// 0x802C96D8, size 0x40
AXPROFILE *__AXGetCurrentProfile(void) {
    AXPROFILE *profile;
    if (__AXProfileInitialized) {
        profile = &__AXProfile[__AXCurrentProfile];
        __AXCurrentProfile += 1;
        __AXCurrentProfile %= __AXMaxProfiles;
        return profile;
    }
    return 0;
}
