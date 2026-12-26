#ifndef _FMOD_OUTPUT_H
#define _FMOD_OUTPUT_H

#include "fmod.h"

typedef struct FMOD_OUTPUT_STATE FMOD_OUTPUT_STATE;

typedef FMOD_RESULT (*FMOD_OUTPUT_GETNUMDRIVERSCALLBACK)(FMOD_OUTPUT_STATE *output_state, int *numdrivers);
typedef FMOD_RESULT (*FMOD_OUTPUT_GETDRIVERNAMECALLBACK)(FMOD_OUTPUT_STATE *output_state, int id, char *name, int namelen);
typedef FMOD_RESULT (*FMOD_OUTPUT_GETDRIVERCAPSCALLBACK)(FMOD_OUTPUT_STATE *output_state, int id, FMOD_CAPS *caps);
typedef FMOD_RESULT (*FMOD_OUTPUT_INITCALLBACK)(FMOD_OUTPUT_STATE *output_state, int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata);
typedef FMOD_RESULT (*FMOD_OUTPUT_CLOSECALLBACK)(FMOD_OUTPUT_STATE *output_state);
typedef FMOD_RESULT (*FMOD_OUTPUT_UPDATECALLBACK)(FMOD_OUTPUT_STATE *output_state);
typedef FMOD_RESULT (*FMOD_OUTPUT_GETHANDLECALLBACK)(FMOD_OUTPUT_STATE *output_state, void **handle);
typedef FMOD_RESULT (*FMOD_OUTPUT_GETPOSITIONCALLBACK)(FMOD_OUTPUT_STATE *output_state, unsigned int *pcm);
typedef FMOD_RESULT (*FMOD_OUTPUT_LOCKCALLBACK)(FMOD_OUTPUT_STATE *output_state, unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2);
typedef FMOD_RESULT (*FMOD_OUTPUT_UNLOCKCALLBACK)(FMOD_OUTPUT_STATE *output_state, void *ptr1, void *ptr2, unsigned int len1, unsigned int len2);
typedef FMOD_RESULT (*FMOD_OUTPUT_READFROMMIXER)(FMOD_OUTPUT_STATE *output_state, void *buffer, unsigned int length);

typedef struct FMOD_OUTPUT_DESCRIPTION {
    const char *name;                                 // 0x0
    unsigned int version;                             // 0x4
    int polling;                                      // 0x8
    FMOD_OUTPUT_GETNUMDRIVERSCALLBACK getnumdrivers;  // 0xc
    FMOD_OUTPUT_GETDRIVERNAMECALLBACK getdrivername;  // 0x10
    FMOD_OUTPUT_GETDRIVERCAPSCALLBACK getdrivercaps;  // 0x14
    FMOD_OUTPUT_INITCALLBACK init;                    // 0x18
    FMOD_OUTPUT_CLOSECALLBACK close;                  // 0x1c
    FMOD_OUTPUT_UPDATECALLBACK update;                // 0x20
    FMOD_OUTPUT_GETHANDLECALLBACK gethandle;          // 0x24
    FMOD_OUTPUT_GETPOSITIONCALLBACK getposition;      // 0x28
    FMOD_OUTPUT_LOCKCALLBACK lock;                    // 0x2c
    FMOD_OUTPUT_UNLOCKCALLBACK unlock;                // 0x30
} FMOD_OUTPUT_DESCRIPTION;

struct FMOD_OUTPUT_STATE {
    void *plugindata;                         // 0x0
    FMOD_OUTPUT_READFROMMIXER readfrommixer;  // 0x4
};

#endif
