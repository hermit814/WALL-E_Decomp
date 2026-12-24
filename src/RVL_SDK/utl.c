// utl.c
// Functions are listed in the order of the original object.

#include "bt/bta_sys.h"

// 0x802D0034, size 0x44
void utl_freebuf(void **p) {
    if (*p != NULL) {
        GKI_freebuf(*p);
        *p = NULL;
    }
}
