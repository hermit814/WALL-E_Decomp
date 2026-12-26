#ifndef _V_BITRATE_H_
#define _V_BITRATE_H_

/* encode side bitrate tracking */
typedef struct bitrate_manager_state {
    int managed;

    int avg_reservoir;
    int minmax_reservoir;
    int avg_bitsper;
    int min_bitsper;
    int max_bitsper;

    int short_per_long;
    float avgfloat;

    vorbis_block *vb;
    int choice;
} bitrate_manager_state;

typedef struct bitrate_manager_info {
    int avg_rate;
    int min_rate;
    int max_rate;
    int reservoir_bits;
    float reservoir_bias;

    float slew_damp;
} bitrate_manager_info;

#endif
