#ifndef _FMOD_DSP_H
#define _FMOD_DSP_H

#include "fmod.h"

typedef enum {
    FMOD_DSP_TYPE_UNKNOWN,
    FMOD_DSP_TYPE_MIXER,
    FMOD_DSP_TYPE_OSCILLATOR,
    FMOD_DSP_TYPE_LOWPASS,
    FMOD_DSP_TYPE_ITLOWPASS,
    FMOD_DSP_TYPE_HIGHPASS,
    FMOD_DSP_TYPE_ECHO,
    FMOD_DSP_TYPE_FLANGE,
    FMOD_DSP_TYPE_DISTORTION,
    FMOD_DSP_TYPE_NORMALIZE,
    FMOD_DSP_TYPE_PARAMEQ,
    FMOD_DSP_TYPE_PITCHSHIFT,
    FMOD_DSP_TYPE_CHORUS,
    FMOD_DSP_TYPE_REVERB,
    FMOD_DSP_TYPE_VSTPLUGIN,
    FMOD_DSP_TYPE_WINAMPPLUGIN,
    FMOD_DSP_TYPE_ITECHO,
    FMOD_DSP_TYPE_COMPRESSOR,
    FMOD_DSP_TYPE_SFXREVERB,
    FMOD_DSP_TYPE_LOWPASS_SIMPLE,
    FMOD_DSP_TYPE_FORCEINT = 65536
} FMOD_DSP_TYPE;

typedef enum {
    FMOD_DSP_ITLOWPASS_CUTOFF,
    FMOD_DSP_ITLOWPASS_RESONANCE
} FMOD_DSP_ITLOWPASS;

typedef enum {
    FMOD_DSP_ITECHO_WETDRYMIX,
    FMOD_DSP_ITECHO_FEEDBACK,
    FMOD_DSP_ITECHO_LEFTDELAY,
    FMOD_DSP_ITECHO_RIGHTDELAY,
    FMOD_DSP_ITECHO_PANDELAY
} FMOD_DSP_ITECHO;

struct FMOD_DSP_STATE;

typedef FMOD_RESULT (*FMOD_DSP_CREATECALLBACK)(FMOD_DSP_STATE *dsp_state);
typedef FMOD_RESULT (*FMOD_DSP_RELEASECALLBACK)(FMOD_DSP_STATE *dsp_state);
typedef FMOD_RESULT (*FMOD_DSP_RESETCALLBACK)(FMOD_DSP_STATE *dsp_state);
typedef FMOD_RESULT (*FMOD_DSP_READCALLBACK)(FMOD_DSP_STATE *dsp_state, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
typedef FMOD_RESULT (*FMOD_DSP_SETPOSITIONCALLBACK)(FMOD_DSP_STATE *dsp_state, unsigned int pos);
typedef FMOD_RESULT (*FMOD_DSP_SETPARAMCALLBACK)(FMOD_DSP_STATE *dsp_state, int index, float value);
typedef FMOD_RESULT (*FMOD_DSP_GETPARAMCALLBACK)(FMOD_DSP_STATE *dsp_state, int index, float *value, char *valuestr);
typedef FMOD_RESULT (*FMOD_DSP_DIALOGCALLBACK)(FMOD_DSP_STATE *dsp_state, void *hwnd, int show);

typedef struct FMOD_DSP_PARAMETERDESC {
    float min;                // 0x0
    float max;                // 0x4
    float defaultval;         // 0x8
    char name[16];            // 0xc
    char label[16];           // 0x1c
    const char *description;  // 0x2c
} FMOD_DSP_PARAMETERDESC;

typedef struct FMOD_DSP_DESCRIPTION {
    char name[32];                             // 0x0
    unsigned int version;                      // 0x20
    int channels;                              // 0x24
    FMOD_DSP_CREATECALLBACK create;            // 0x28
    FMOD_DSP_RELEASECALLBACK release;          // 0x2c
    FMOD_DSP_RESETCALLBACK reset;              // 0x30
    FMOD_DSP_READCALLBACK read;                // 0x34
    FMOD_DSP_SETPOSITIONCALLBACK setposition;  // 0x38
    int numparameters;                         // 0x3c
    FMOD_DSP_PARAMETERDESC *paramdesc;         // 0x40
    FMOD_DSP_SETPARAMCALLBACK setparameter;    // 0x44
    FMOD_DSP_GETPARAMCALLBACK getparameter;    // 0x48
    FMOD_DSP_DIALOGCALLBACK config;            // 0x4c
    int configwidth;                           // 0x50
    int configheight;                          // 0x54
    void *userdata;                            // 0x58
} FMOD_DSP_DESCRIPTION;

typedef struct FMOD_DSP_STATE {
    FMOD_DSP *instance;  // 0x0
    void *plugindata;    // 0x4
} FMOD_DSP_STATE;

#endif
