#ifndef _V_PSY_H_
#define _V_PSY_H_

#include "smallft.h"
#include "envelope.h"

#define P_BANDS 17    /* 62Hz to 16kHz */
#define P_LEVELS 8    /* 30dB to 100dB */
#define P_NOISECURVES 3

typedef struct vorbis_info_psy vorbis_info_psy;

typedef struct {
    int eighth_octave_lines;

    /* for block long/short tuning; encode only */
    float preecho_thresh[VE_BANDS];
    float postecho_thresh[VE_BANDS];
    float stretch_penalty;
    float preecho_minenergy;

    float ampmax_att_per_sec;

    /* channel coupling config */
    int coupling_pkHz[PACKETBLOBS];
    int coupling_pointlimit[2][PACKETBLOBS];
    int coupling_prepointamp[PACKETBLOBS];
    int coupling_postpointamp[PACKETBLOBS];
    int sliding_lowpass[2][PACKETBLOBS];
} vorbis_info_psy_global;

typedef struct {
    float ampmax;
    int channels;

    vorbis_info_psy_global *gi;
    int coupling_pointlimit[2][P_NOISECURVES];
} vorbis_look_psy_global;

typedef struct {
    int n;
    struct vorbis_info_psy *vi;

    float ***tonecurves;
    float **noiseoffset;

    float *ath;
    int *octave; /* in n.ocshift format */
    int *bark;

    int firstoc;
    int shiftoc;
    int eighth_octave_lines; /* power of two, please */
    int total_octave_lines;
    int rate; /* cache it */

    float m_val; /* Masking compensation value */
} vorbis_look_psy;

extern void _vi_psy_free(vorbis_info_psy *i);
extern void _vp_psy_clear(vorbis_look_psy *p);

#endif
