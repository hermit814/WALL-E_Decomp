#ifndef _FMOD_CODEC_H
#define _FMOD_CODEC_H

#include "fmod.h"

struct FMOD_CODEC_STATE;

typedef struct FMOD_CODEC_WAVEFORMAT {
    char name[256];             // 0x0
    FMOD_SOUND_FORMAT format;   // 0x100
    int channels;               // 0x104
    int frequency;              // 0x108
    unsigned int lengthbytes;   // 0x10c
    unsigned int lengthpcm;     // 0x110
    int blockalign;             // 0x114
    int loopstart;              // 0x118
    int loopend;                // 0x11c
    FMOD_MODE mode;             // 0x120
    unsigned int channelmask;   // 0x124
} FMOD_CODEC_WAVEFORMAT;

typedef FMOD_RESULT (*FMOD_CODEC_OPENCALLBACK)(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
typedef FMOD_RESULT (*FMOD_CODEC_CLOSECALLBACK)(FMOD_CODEC_STATE *codec_state);
typedef FMOD_RESULT (*FMOD_CODEC_READCALLBACK)(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
typedef FMOD_RESULT (*FMOD_CODEC_GETLENGTHCALLBACK)(FMOD_CODEC_STATE *codec_state, unsigned int *length, FMOD_TIMEUNIT lengthtype);
typedef FMOD_RESULT (*FMOD_CODEC_SETPOSITIONCALLBACK)(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
typedef FMOD_RESULT (*FMOD_CODEC_GETPOSITIONCALLBACK)(FMOD_CODEC_STATE *codec_state, unsigned int *position, FMOD_TIMEUNIT postype);
typedef FMOD_RESULT (*FMOD_CODEC_SOUNDCREATECALLBACK)(FMOD_CODEC_STATE *codec_state, int subsound, FMOD_SOUND *sound);
typedef FMOD_RESULT (*FMOD_CODEC_METADATACALLBACK)(FMOD_CODEC_STATE *codec_state, FMOD_TAGTYPE tagtype, char *name, void *data, unsigned int datalen, FMOD_TAGDATATYPE datatype, int unique);
typedef FMOD_RESULT (*FMOD_CODEC_GETWAVEFORMAT)(FMOD_CODEC_STATE *codec_state, int index, FMOD_CODEC_WAVEFORMAT *waveformat);
typedef FMOD_RESULT (*FMOD_CODEC_CANPOINTCALLBACK)(FMOD_CODEC_STATE *codec_state);
typedef FMOD_RESULT (*FMOD_CODEC_RESETCALLBACK)(FMOD_CODEC_STATE *codec_state);

typedef struct FMOD_CODEC_DESCRIPTION {
    const char *name;                             // 0x0
    unsigned int version;                         // 0x4
    int defaultasstream;                          // 0x8
    FMOD_TIMEUNIT timeunits;                      // 0xc
    FMOD_CODEC_OPENCALLBACK open;                 // 0x10
    FMOD_CODEC_CLOSECALLBACK close;               // 0x14
    FMOD_CODEC_READCALLBACK read;                 // 0x18
    FMOD_CODEC_GETLENGTHCALLBACK getlength;       // 0x1c
    FMOD_CODEC_SETPOSITIONCALLBACK setposition;   // 0x20
    FMOD_CODEC_GETPOSITIONCALLBACK getposition;   // 0x24
    FMOD_CODEC_SOUNDCREATECALLBACK soundcreate;   // 0x28
    FMOD_CODEC_GETWAVEFORMAT getwaveformat;       // 0x2c
} FMOD_CODEC_DESCRIPTION;

typedef struct FMOD_CODEC_STATE {
    int numsubsounds;                    // 0x0
    FMOD_CODEC_WAVEFORMAT *waveformat;   // 0x4
    void *plugindata;                    // 0x8
    void *filehandle;                    // 0xc
    unsigned int filesize;               // 0x10
    FMOD_FILE_READCALLBACK fileread;     // 0x14
    FMOD_FILE_SEEKCALLBACK fileseek;     // 0x18
    FMOD_CODEC_METADATACALLBACK metadata; // 0x1c
} FMOD_CODEC_STATE;

#endif
