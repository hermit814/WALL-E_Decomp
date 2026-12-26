#pragma legacy_struct_alignment on
#define OGG_FILE "psy.c"
#include "codec.h"
#include "codec_internal.h"

/* psychoacoustic setup ********************************************/
#define NOISE_COMPAND_LEVELS 40
struct vorbis_info_psy {
    int blockflag;

    float ath_adjatt;
    float ath_maxatt;

    float tone_masteratt[P_NOISECURVES];
    float tone_centerboost;
    float tone_decay;
    float tone_abs_limit;
    float toneatt[P_BANDS];

    int noisemaskp;
    float noisemaxsupp;
    float noisewindowlo;
    float noisewindowhi;
    int noisewindowlomin;
    int noisewindowhimin;
    int noisewindowfixed;
    float noiseoff[P_NOISECURVES][P_BANDS];
    float noisecompand[NOISE_COMPAND_LEVELS];

    float max_curve_dB;

    int normal_channel_p;
    int normal_point_p;
    int normal_start;
    int normal_partition;
    float normal_thresh;
};

void _vp_global_free(vorbis_look_psy_global *look) {
    if (look) {
        memset(look, 0, sizeof(*look));
        _ogg_free(look, 55);
    }
}

void _vi_psy_free(vorbis_info_psy *i) {
    if (i) {
        memset(i, 0, sizeof(*i));
        _ogg_free(i, 69);
    }
}

void _vp_psy_clear(vorbis_look_psy *p) {
    int i, j;
    if (p) {
        if (p->ath) _ogg_free(p->ath, 376);
        if (p->octave) _ogg_free(p->octave, 377);
        if (p->bark) _ogg_free(p->bark, 378);
        if (p->tonecurves) {
            for (i = 0; i < P_BANDS; i++) {
                for (j = 0; j < P_LEVELS; j++) {
                    _ogg_free(p->tonecurves[i][j], 382);
                }
                _ogg_free(p->tonecurves[i], 384);
            }
            _ogg_free(p->tonecurves, 386);
        }
        if (p->noiseoffset) {
            for (i = 0; i < P_NOISECURVES; i++) {
                _ogg_free(p->noiseoffset[i], 390);
            }
            _ogg_free(p->noiseoffset, 392);
        }
        memset(p, 0, sizeof(*p));
    }
}
