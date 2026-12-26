#pragma legacy_struct_alignment on
#define OGG_FILE "smallft.c"
#include "os_types.h"
#include "smallft.h"

void drft_clear(drft_lookup *l) {
    if (l) {
        if (l->trigcache) _ogg_free(l->trigcache, 1251);
        if (l->splitcache) _ogg_free(l->splitcache, 1252);
        memset(l, 0, sizeof(*l));
    }
}
