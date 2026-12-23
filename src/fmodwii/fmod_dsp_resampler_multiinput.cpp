// fmod_dsp_resampler_multiinput.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int addInput__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *, void *);

// 0x8063D4F0, size 0x4D8, TODO: execute__Q24FMOD22DSPResamplerMultiInputFPfPPfPUiiPi16FMOD_SPEAKERMODE
// 0x8063D9D0, size 0x5C, FMOD::DSPResamplerMultiInput::addInput
extern "C" int addInput__Q24FMOD22DSPResamplerMultiInputFPQ24FMOD4DSPI(void *self, void *a1) {
    int t1 = addInput__Q24FMOD4DSPIFPQ24FMOD4DSPI(self, a1);
    if (t1) {
        return t1;
    }
    *(int *)((char *)self + 0x13c) = 0;
    *(int *)((char *)self + 0x14c) = 2;
    *(int *)((char *)self + 0x10c) = 0;
    *(int *)((char *)self + 0x108) = 0;
    *(int *)((char *)self + 0x124) = 0;
    *(int *)((char *)self + 0x120) = 0;
    return 0;
}
