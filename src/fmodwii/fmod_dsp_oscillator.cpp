// fmod_dsp_oscillator.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int createCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int createInternal__Q24FMOD13DSPOscillatorFv(void *self);
extern "C" int getParameterCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4);
extern "C" int getParameterInternal__Q24FMOD13DSPOscillatorFiPfPc(void *a0, int a1, float *a2, char *a3);
extern "C" int readCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6);
extern "C" int readInternal__Q24FMOD13DSPOscillatorFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5);
extern "C" int releaseCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATE(void *self, void *a1);
extern "C" int setParameterCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3);
extern "C" int setParameterInternal__Q24FMOD13DSPOscillatorFif(void *a0, int a1, float a2);
struct VObj_14_10_7839 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, float); };
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int dsposcillator__4FMOD[];
extern "C" int dsposcillator_param__4FMOD[];
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int sprintf(char *, const char *, ...);
#ifdef NON_MATCHING
extern "C" int rand(void);
extern "C" double sin(double);
#endif

// 0x8062AA40, size 0xC4, FMOD::DSPOscillator::getDescriptionEx
extern "C" int getDescriptionEx__Q24FMOD13DSPOscillatorFv(void) {
    memset(dsposcillator__4FMOD, 0, 136);
    FMOD_strcpy(dsposcillator__4FMOD, (void *)"FMOD Oscillator");
    dsposcillator__4FMOD[8] = 0x10100;
    dsposcillator__4FMOD[9] = 1;
    dsposcillator__4FMOD[10] = (int)createCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATE;
    dsposcillator__4FMOD[11] = (int)releaseCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATE;
    dsposcillator__4FMOD[13] = (int)readCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEPfPfUiii;
    dsposcillator__4FMOD[15] = 2;
    dsposcillator__4FMOD[16] = (int)dsposcillator_param__4FMOD;
    dsposcillator__4FMOD[17] = (int)setParameterCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEif;
    dsposcillator__4FMOD[18] = (int)getParameterCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEiPfPc;
    dsposcillator__4FMOD[27] = 2;
    dsposcillator__4FMOD[28] = 284;
    dsposcillator__4FMOD[29] = 0;
    return (int)dsposcillator__4FMOD;
}

// 0x8062AB10, size 0x8C, FMOD::DSPOscillator::createInternal
extern "C" int createInternal__Q24FMOD13DSPOscillatorFv(void *self) {
    gGlobal__4FMOD = *(int *)((char *)self + 0x10);
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x88)) {
        float t1 = *(float *)((char *)(*(int *)((char *)self + 0x8c) + v1 * 48) + 0x8);
        int t2 = ((VObj_14_10_7839 *)self)->f10(v1, t1);
        if (t2) {
            return t2;
        }
        v1++;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8062ABA0, size 0x334, FMOD::DSPOscillator::readInternal. Compiles, but does not match the original code.
extern "C" int readInternal__Q24FMOD13DSPOscillatorFPfPfUiii(void *a0, float *a1, float *a2, unsigned int a3, int a4, int a5) {
    switch (*(int *)((char *)a0 + 0x10c)) {
    case 0: {
        for (unsigned int v1 = 0; v1 < a3; v1++) {
            float t1 = *(float *)((char *)a0 + 0x118);
            a2[v1] = (float)sin(t1);
            float t2 = *(float *)((char *)a0 + 0x118);
            *(float *)((char *)a0 + 0x118) += 6.2831855f * *(float *)((char *)a0 + 0x108);
            if (*(float *)((char *)a0 + 0x118) >= 6.2831855f) {
                *(float *)((char *)a0 + 0x118) = *(float *)((char *)a0 + 0x118) - 6.2831855f;
            }
        }
        break;
    }
    case 1: {
        if (a3 > 0) {
            int i;
            for (i = 0; i < (int)a3; i++) {
                a2[i] = (float)*(int *)((char *)a0 + 0x114);
                float t3 = *(float *)((char *)a0 + 0x118);
                *(float *)((char *)a0 + 0x118) += *(float *)((char *)a0 + 0x108);
                if (*(float *)((char *)a0 + 0x118) >= 1.0f) {
                    *(float *)((char *)a0 + 0x118) = *(float *)((char *)a0 + 0x118) - 1.0f;
                    *(int *)((char *)a0 + 0x114) = -(*(int *)((char *)a0 + 0x114));
                }
            }
        }
        break;
    }
    case 2: {
        if (a3 > 0) {
            int i1;
            for (i1 = 0; i1 < (int)a3; i1++) {
                a2[i1] = 2.0f * *(float *)((char *)a0 + 0x118) - 1.0f;
                float t4 = *(float *)((char *)a0 + 0x118);
                *(float *)((char *)a0 + 0x118) += *(float *)((char *)a0 + 0x108);
                if (*(float *)((char *)a0 + 0x118) >= 1.0f) {
                    *(float *)((char *)a0 + 0x118) = *(float *)((char *)a0 + 0x118) - 1.0f;
                }
            }
        }
        break;
    }
    case 3: {
        if (a3 > 0) {
            int i2;
            for (i2 = 0; i2 < (int)a3; i2++) {
                a2[i2] = 1.0f + -2.0f * *(float *)((char *)a0 + 0x118);
                float t5 = *(float *)((char *)a0 + 0x118);
                *(float *)((char *)a0 + 0x118) += *(float *)((char *)a0 + 0x108);
                if (*(float *)((char *)a0 + 0x118) >= 1.0f) {
                    *(float *)((char *)a0 + 0x118) = *(float *)((char *)a0 + 0x118) - 1.0f;
                }
            }
        }
        break;
    }
    case 4: {
        if (a3 > 0) {
            int i3;
            for (i3 = 0; i3 < (int)a3; i3++) {
                a2[i3] = *(float *)((char *)a0 + 0x118);
                float t6 = *(float *)((char *)a0 + 0x118);
                *(float *)((char *)a0 + 0x118) += 2.0f * (*(float *)((char *)a0 + 0x108) * (float)*(int *)((char *)a0 + 0x114));
                if (*(float *)((char *)a0 + 0x118) > 1.0f || *(float *)((char *)a0 + 0x118) < -1.0f) {
                    int t7 = *(int *)((char *)a0 + 0x114);
                    *(int *)((char *)a0 + 0x114) = -t7;
                    *(float *)((char *)a0 + 0x118) = *(float *)((char *)a0 + 0x118) + *(float *)((char *)a0 + 0x108) * (float)-t7 + *(float *)((char *)a0 + 0x108) * (float)-t7;
                }
            }
        }
        break;
    }
    case 5: {
        for (unsigned int v2 = 0; v2 < a3; v2++) {
            int t8 = rand();
            a2[v2] = (float)(t8 - (t8 / 32768 << 15)) / 16384.0f - 1.0f;
        }
        break;
    }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8062AEE0, size 0x7C, FMOD::DSPOscillator::setParameterInternal. Compiles, but does not match the original code.
extern "C" int setParameterInternal__Q24FMOD13DSPOscillatorFif(void *a0, int a1, float a2) {
    switch (a1) {
    case 0:
        *(int *)((char *)a0 + 0x10c) = (int)a2;
        break;
    case 1:
        *(float *)((char *)a0 + 0x110) = a2;
        break;
    }
    *(int *)((char *)a0 + 0x114) = 1;
    *(float *)((char *)a0 + 0x108) = *(float *)((char *)a0 + 0x110) / (float)*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x4b0);
    return 0;
}
#endif

// 0x8062AF60, size 0x118, FMOD::DSPOscillator::getParameterInternal
extern "C" int getParameterInternal__Q24FMOD13DSPOscillatorFiPfPc(void *a0, int a1, float *a2, char *a3) {
    switch (a1) {
    case 0: {
        *a2 = (float)*(int *)((char *)a0 + 0x10c);
        switch (*(int *)((char *)a0 + 0x10c)) {
        case 0:
            FMOD_strcpy(a3, (void *)"sine");
            break;
        case 1:
            FMOD_strcpy(a3, (void *)"square");
            break;
        case 2:
            FMOD_strcpy(a3, (void *)"saw up");
            break;
        case 3:
            FMOD_strcpy(a3, (void *)"saw down");
            break;
        case 4:
            FMOD_strcpy(a3, (void *)"triangle");
            break;
        case 5:
            FMOD_strcpy(a3, (void *)"noise");
            break;
        }
        break;
    }
    case 1: {
        *a2 = *(float *)((char *)a0 + 0x110);
        sprintf(a3, "%.02f", *(float *)((char *)a0 + 0x110));
        break;
    }
    }
    return 0;
}

// 0x8062B080, size 0x10, FMOD::DSPOscillator::createCallback
extern "C" int createCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createInternal__Q24FMOD13DSPOscillatorFv(v1);
}

// 0x8062B090, size 0x8, FMOD::DSPOscillator::releaseCallback
extern "C" int releaseCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATE(void *self, void *a1) {
    return 0;
}

// 0x8062B0A0, size 0x10, FMOD::DSPOscillator::readCallback
extern "C" int readCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEPfPfUiii(void *self, void *a1, float *a2, float *a3, unsigned int a4, int a5, int a6) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return readInternal__Q24FMOD13DSPOscillatorFPfPfUiii(v1, (float *)a1, a2, (unsigned int)a3, a4, a5);
}

// 0x8062B0B0, size 0x10, FMOD::DSPOscillator::setParameterCallback
extern "C" int setParameterCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEif(void *self, void *a1, int a2, float a3) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setParameterInternal__Q24FMOD13DSPOscillatorFif(v1, (int)a1, a3);
}

// 0x8062B0C0, size 0x10, FMOD::DSPOscillator::getParameterCallback
extern "C" int getParameterCallback__Q24FMOD13DSPOscillatorFP14FMOD_DSP_STATEiPfPc(void *self, void *a1, int a2, float *a3, char *a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getParameterInternal__Q24FMOD13DSPOscillatorFiPfPc(v1, (int)a1, (float *)a2, (char *)a3);
}

// 0x8062B0D0, size 0xC, TODO: __sinit_\fmod_dsp_oscillator_cpp
