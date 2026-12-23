// fmod_dsp_wavetable.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int setPositionInternal__Q24FMOD12DSPWaveTableFUi(void *self, unsigned int a1);
extern "C" int addInput__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *, void *);
#ifdef NON_MATCHING
extern "C" int alloc__Q24FMOD4DSPIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *, void *);
#endif

#ifdef NON_MATCHING
// 0x8063DC30, size 0x68, FMOD::DSPWaveTable::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD12DSPWaveTableFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *self, void *a1) {
    int t1 = alloc__Q24FMOD4DSPIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(self, a1);
    if (t1) {
        return t1;
    }
    *(float *)((char *)self + 0x10c) = 0.0f;
    if (((char *)self + 0x44)) {
        *(int *)((char *)self + 0x44) = *(int *)((char *)*(void **)((char *)self + 0xc) + 0x4b0);
    }
    *(int *)((char *)self + 0x108) = 0;
    return 0;
}
#endif

// 0x8063DCA0, size 0x34, FMOD::DSPWaveTable::addInput
extern "C" int addInput__Q24FMOD12DSPWaveTableFPQ24FMOD4DSPI(void *self, void *a1) {
    int t1 = addInput__Q24FMOD4DSPIFPQ24FMOD4DSPI(self, a1);
    int v1 = 0;
    if (t1) {
        v1 = t1;
    }
    return v1;
}

// 0x8063DCE0, size 0x52C, TODO: execute__Q24FMOD12DSPWaveTableFPfPPfPUiiPi16FMOD_SPEAKERMODE
// 0x8063E210, size 0x38, FMOD::DSPWaveTable::setPositionInternal
extern "C" int setPositionInternal__Q24FMOD12DSPWaveTableFUi(void *self, unsigned int a1) {
    if (!*(int *)((char *)self + 0x114)) {
        return 37;
    } else {
        int v1;
        if (a1 >= *(int *)((char *)*(int *)((char *)self + 0x114) + 0x20)) {
            v1 = *(int *)((char *)*(int *)((char *)self + 0x114) + 0x20);
        } else {
            v1 = a1;
        }
        *(int *)((char *)self + 0xf8) = v1;
        *(int *)((char *)self + 0xfc) = 0;
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x8063E250, size 0xAC, FMOD::DSPWaveTable::setFrequency. Compiles, but does not match the original code.
extern "C" int setFrequency__Q24FMOD12DSPWaveTableFf(void *a0, float a1) {
    if (a1 < 0.0f) {
        a1 = -a1;
        *(int *)((char *)a0 + 0x108) = 1;
    } else if (*(int *)((char *)a0 + 0x114) && !(*(int *)((char *)*(void **)((char *)a0 + 0x110) + 0x60) & 4)) {
        *(int *)((char *)a0 + 0x108) = 0;
    }
    *(float *)((char *)a0 + 0x10c) = a1;
    *(int *)((char *)a0 + 0x100) = (unsigned int)((long long)(4.2949673e+09f * ((float)(double)a1 / (float)*(int *)((char *)a0 + 0x44))) >> 32);
    *(int *)((char *)a0 + 0x104) = (unsigned int)(long long)(4.2949673e+09f * ((float)(double)a1 / (float)*(int *)((char *)a0 + 0x44)));
    return 0;
}
#endif

// 0x8063E300, size 0x10, FMOD::DSPWaveTable::setPositionCallback
extern "C" int setPositionCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEUi(void *self, void *a1, unsigned int a2) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setPositionInternal__Q24FMOD12DSPWaveTableFUi(v1, (unsigned int)a1);
}

// 0x8063E310, size 0x8, FMOD::DSPWaveTable::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    return 37;
}

// 0x8063E320, size 0x8, FMOD::DSPWaveTable::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD12DSPWaveTableFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    return 37;
}
