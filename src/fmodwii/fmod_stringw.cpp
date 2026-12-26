#pragma legacy_struct_alignment on

#include "fmod_os.h"

int FMOD_strlenW(const short *s) {
    const short *curr = s;

    while (*curr) {
        curr++;
    }

    return curr - s;
}

short *FMOD_strncpyW(short *dst, const short *src, int len) {
    short *start = dst;

    while (len-- && (*dst++ = *src++)) {
    }

    return start;
}
