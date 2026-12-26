#pragma legacy_struct_alignment on
#define OGG_FILE "envelope.c"
#include "codec.h"
#include "codec_internal.h"

typedef struct {
    int begin;
    int end;
    float *window;
    float total;
} envelope_band;

struct envelope_lookup {
    int ch;
    int winlength;
    int searchstep;
    float minenergy;

    mdct_lookup mdct;
    float *mdct_win;

    envelope_band band[VE_BANDS];
    void *filter;
    int stretch;

    int *mark;

    int storage;
    int current;
    int curmark;
    int cursor;
};

void _ve_envelope_clear(envelope_lookup *e) {
    int i;
    mdct_clear(&e->mdct);
    for (i = 0; i < VE_BANDS; i++) _ogg_free(e->band[i].window, 36);
    _ogg_free(e->mdct_win, 37);
    _ogg_free(e->filter, 38);
    _ogg_free(e->mark, 39);
    memset(e, 0, sizeof(*e));
}
