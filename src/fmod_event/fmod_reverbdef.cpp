// fmod_reverbdef.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void ES_Memory_Free__FPvPUiPCci(void *, unsigned int *, const char *, int);
extern "C" int g_eventsystemi__4FMOD;

// 0x806238D0, size 0x8C, TODO: __ct__Q24FMOD9ReverbDefFv
// 0x80623960, size 0x98, FMOD::ReverbDef::release
extern "C" int release__Q24FMOD9ReverbDefFv(void *self) {
    if (*(int *)((char *)self + 0xc)) {
        ES_Memory_Free__FPvPUiPCci((void *)*(int *)((char *)self + 0xc), (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_reverbdef.cpp", 49);
    }
    *(int *)*(int *)((char *)self + 0x4) = *(int *)self;
    *(int *)((char *)*(int *)self + 0x4) = *(int *)((char *)self + 0x4);
    *(void **)((char *)self + 0x4) = self;
    *(void **)self = self;
    *(int *)((char *)self + 0x8) = 0;
    ES_Memory_Free__FPvPUiPCci(self, (unsigned int *)(g_eventsystemi__4FMOD + 180), "fmod_reverbdef.cpp", 54);
    return 0;
}
