#ifndef _FMOD_DSP_CODECPOOL_H
#define _FMOD_DSP_CODECPOOL_H

#include "fmod_dsp_codec.h"

namespace FMOD {

#define FMOD_DSPCODEC_MAXINPOOL 256

class DSPCodecPool {
public:
    SystemI *mSystem;                       // 0x0
    int mNumDSPCodecs;                      // 0x4
    DSPCodec **mPool;                       // 0x8
    bool mAllocated[FMOD_DSPCODEC_MAXINPOOL]; // 0xc
    void *mPoolMemory;                      // 0x10c

    FMOD_RESULT init(FMOD_DSP_CATEGORY category, int resamplebufferlength, int numcodecs);
    FMOD_RESULT close();
    FMOD_RESULT alloc(DSPCodec **dsp);
    FMOD_RESULT areAnyFree();
};

}  // namespace FMOD

#endif
