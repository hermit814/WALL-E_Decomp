// fmod_os_output.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int getDescriptionEx__Q24FMOD16OutputRevolutionFv(void);
extern "C" int registerOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi(void *, void *, void *, int *);

// 0x806268F0, size 0x44, FMOD_OS_Output_Register
extern "C" int FMOD_OS_Output_Register__FPQ24FMOD13PluginFactory(void *a1) {
    registerOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi(a1, (void *)getDescriptionEx__Q24FMOD16OutputRevolutionFv(), 0, 0);
    return 0;
}

// 0x80626940, size 0x20, FMOD_OS_Output_GetDefault
extern "C" int FMOD_OS_Output_GetDefault__FP15FMOD_OUTPUTTYPE(void *a1) {
    if (!a1) {
        return 37;
    } else {
        *(int *)a1 = 22;
        return 0;
    }
}
