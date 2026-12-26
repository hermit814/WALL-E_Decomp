#ifndef _V_HIGHLEVEL_H_
#define _V_HIGHLEVEL_H_

typedef struct highlevel_byblocktype {
    float tone_mask_setting;
    float tone_peaklimit_setting;
    float noise_bias_setting;
    float noise_compand_setting;
} highlevel_byblocktype;

typedef struct highlevel_encode_setup {
    void *setup;
    int set_in_stone;

    float base_setting;
    float long_setting;
    float short_setting;
    float impulse_noisetune;

    int managed;
    int bitrate_min;
    int bitrate_av;
    float bitrate_av_damp;
    int bitrate_max;
    int bitrate_reservoir;
    float bitrate_reservoir_bias;

    int impulse_block_p;
    int noise_normalize_p;

    float stereo_point_setting;
    float lowpass_kHz;

    float ath_floating_bias;
    float ath_absolute_bias;

    float amplitude_track_dBpersec;
    float trigger_setting;

    highlevel_byblocktype block[4]; /* padding, impulse, transition, long */
} highlevel_encode_setup;

#endif
