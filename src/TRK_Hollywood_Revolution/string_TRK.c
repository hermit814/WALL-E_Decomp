#include "trk_types.h"

int TRK_strlen(const char *s) {
    const u8 *p = (const u8 *)s - 1;
    int n = -1;
    do {
        n++;
    } while (*++p);
    return n;
}
