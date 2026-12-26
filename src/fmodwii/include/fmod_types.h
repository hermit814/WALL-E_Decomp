#ifndef _FMOD_TYPES_H
#define _FMOD_TYPES_H

typedef union {
    struct {
        int mHi;           // 0x0
        unsigned int mLo;  // 0x4
    };
    unsigned long long mValue;
} FMOD_UINT64P;

#endif
