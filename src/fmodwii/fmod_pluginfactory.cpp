// fmod_pluginfactory.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int getNodeIndex__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *a0, void *a1);
extern "C" int getNumCodecs__Q24FMOD13PluginFactoryFPi(void *a0, int *a1);
extern "C" int getNumDSPs__Q24FMOD13PluginFactoryFPi(void *a0, int *a1);
extern "C" int getNumOutputs__Q24FMOD13PluginFactoryFPi(void *a0, int *a1);
extern "C" int unloadPlugin__Q24FMOD13PluginFactoryF15FMOD_PLUGINTYPEi(void *a0, int a1, int a2);
extern "C" int FMOD_strlen(void *);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" void *__ct__Q24FMOD12DSPResamplerFv(void *);
extern "C" void *__ct__Q24FMOD12OutputPolledFv(void *);
extern "C" void *__ct__Q24FMOD4FileFv(void *);
extern "C" void *__ct__Q24FMOD5CodecFv(void *);
extern "C" void *__ct__Q24FMOD6OutputFv(void *);
extern "C" int __vt__Q24FMOD10MemoryFile[];
extern "C" int __vt__Q24FMOD8DSPCodec[];
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int defaultGetWaveFormat__Q24FMOD5CodecFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT(void *, void *, int, void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int mixCallback__Q24FMOD6OutputFP17FMOD_OUTPUT_STATEPvUi(void *, void *, void *, unsigned int);
#ifdef NON_MATCHING
extern "C" int getCodec__Q24FMOD13PluginFactoryFiPPQ24FMOD25FMOD_CODEC_DESCRIPTION_EX(void *a0, int a1, void **a2);
extern "C" int getDSP__Q24FMOD13PluginFactoryFiPPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *a0, int a1, void **a2);
extern "C" int getOutput__Q24FMOD13PluginFactoryFiPPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EX(void *a0, int a1, void **a2);
extern "C" int FMOD_OS_Library_Free__FP15FMOD_OS_LIBRARY(void *);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
#endif

#ifdef NON_MATCHING
// 0x8067E430, size 0x74, FMOD::PluginFactory::constructor. Compiles, but does not match the original code.
extern "C" void __ct__Q24FMOD13PluginFactoryFv(void *a0) {
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x130));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x1ac));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x20c));
    *(int *)((char *)a0 + 0x274) = 0;
    memset(a0, 0, 256);
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x1ac));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x130));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x20c));
}
#endif

// 0x8067E4B0, size 0x134, FMOD::PluginFactory::release
extern "C" int release__Q24FMOD13PluginFactoryFv(void *a0) {
    int tmp1;
    int t1 = getNumCodecs__Q24FMOD13PluginFactoryFPi(a0, &tmp1);
    if (t1) {
        return t1;
    }
    for (int v2 = 0; v2 < tmp1; v2++) {
        int t2 = unloadPlugin__Q24FMOD13PluginFactoryF15FMOD_PLUGINTYPEi(a0, 1, 0);
        if (t2) {
            return t2;
        }
    }
    int t3 = getNumDSPs__Q24FMOD13PluginFactoryFPi(a0, &tmp1);
    if (t3) {
        return t3;
    }
    for (int v3 = 0; v3 < tmp1; v3++) {
        int t4 = unloadPlugin__Q24FMOD13PluginFactoryF15FMOD_PLUGINTYPEi(a0, 2, 0);
        if (t4) {
            return t4;
        }
    }
    int t5 = getNumOutputs__Q24FMOD13PluginFactoryFPi(a0, &tmp1);
    if (t5) {
        return t5;
    }
    for (int v4 = 0; v4 < tmp1; v4++) {
        int t6 = unloadPlugin__Q24FMOD13PluginFactoryF15FMOD_PLUGINTYPEi(a0, 0, 0);
        if (t6) {
            return t6;
        }
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_pluginfactory.cpp", 141, 0);
    return 0;
}

// 0x8067E5F0, size 0xC, FMOD::PluginFactory::setSystem
extern "C" int setSystem__Q24FMOD13PluginFactoryFPQ24FMOD7SystemI(void *self, FMOD::SystemI *a1) {
    *(FMOD::SystemI **)((char *)self + 0x274) = a1;
    return 0;
}

// 0x8067E600, size 0x60, FMOD::PluginFactory::setPluginPath
extern "C" int setPluginPath__Q24FMOD13PluginFactoryFPCc(void *self, const char *a1) {
    if (FMOD_strlen((void *)a1) >= 256) {
        return 37;
    }
    FMOD_strncpy(self, (void *)a1, 256);
    return 0;
}

#ifdef NON_MATCHING
// 0x8067E660, size 0x190, FMOD::PluginFactory::unloadPlugin. Compiles, but does not match the original code.
extern "C" int unloadPlugin__Q24FMOD13PluginFactoryF15FMOD_PLUGINTYPEi(void *a0, int a1, int a2) {
    void *tmp1;
    void *tmp2;
    void *tmp3;
    if (a1) {
        if (a1 != 1) {
            if (a1 != 2) {
                return 37;
            }
            int t1 = getDSP__Q24FMOD13PluginFactoryFiPPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(a0, a2, &tmp1);
            if (t1) {
                return t1;
            }
            if (*(int *)((char *)tmp1 + 0x7c) && *(int *)((char *)tmp1 + 0x40)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)tmp1 + 0x40), "fmod_pluginfactory.cpp", 609, 0);
            }
            if (*(int *)((char *)tmp1 + 0x78)) {
                FMOD_OS_Library_Free__FP15FMOD_OS_LIBRARY((void *)*(int *)((char *)tmp1 + 0x78));
            }
            removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)tmp1 + 0x5c));
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), tmp1, "fmod_pluginfactory.cpp", 620, 0);
        } else {
            int t2 = getCodec__Q24FMOD13PluginFactoryFiPPQ24FMOD25FMOD_CODEC_DESCRIPTION_EX(a0, a2, &tmp2);
            if (t2) {
                return t2;
            }
            if (*(int *)((char *)tmp2 + 0x44)) {
                FMOD_OS_Library_Free__FP15FMOD_OS_LIBRARY((void *)*(int *)((char *)tmp2 + 0x44));
            }
            removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)tmp2 + 0x30));
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), tmp2, "fmod_pluginfactory.cpp", 592, 0);
        }
    } else {
        int t3 = getOutput__Q24FMOD13PluginFactoryFiPPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EX(a0, a2, &tmp3);
        if (t3) {
            return t3;
        }
        if (*(int *)((char *)tmp3 + 0x48)) {
            FMOD_OS_Library_Free__FP15FMOD_OS_LIBRARY((void *)*(int *)((char *)tmp3 + 0x48));
        }
        removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)tmp3 + 0x34));
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), tmp3, "fmod_pluginfactory.cpp", 572, 0);
    }
    return 0;
}
#endif

// 0x8067E7F0, size 0x14C, FMOD::PluginFactory::registerCodec
static inline char *registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi_inl1(void *const &t1) {
    return (char *)t1;
}
extern "C" int registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi(void *a0, void *a1, void *a2, int *a3) {
    if (!a1) {
        return 37;
    }
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), 80, "fmod_pluginfactory.cpp", 657, 0);
    if (!t2) {
        return 42;
    }
    *(int *)t2 = *(int *)a1;
    *(int *)((char *)t2 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)t2 + 0xc) = *(const int *)((char *)a1 + 0xc);
    *(int *)((char *)t2 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)t2 + 0x10) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)t2 + 0x14) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)t2 + 0x18) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)t2 + 0x1c) = *(int *)((char *)a1 + 0x1c);
    *(int *)((char *)t2 + 0x20) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)t2 + 0x24) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)t2 + 0x28) = *(int *)((char *)a1 + 0x28);
    *(int *)((char *)t2 + 0x2c) = *(int *)((char *)a1 + 0x2c);
    *(int *)((char *)t2 + 0x3c) = *(int *)((char *)a1 + 0x3c);
    *(int *)((char *)t2 + 0x40) = *(int *)((char *)a1 + 0x40);
    *(int *)((char *)t2 + 0x44) = *(int *)((char *)a1 + 0x44);
    *(int *)((char *)t2 + 0x48) = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)t2 + 0x4c) = *(int *)((char *)a1 + 0x4c);
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)(t2 + 48), (void *)(registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi_inl1(a0) + 0x130));
    if (a2) {
        *(int *)a2 = 1;
    }
    if (a3) {
        void *v1 = (void *)t2;
        if (t2) {
            v1 = (void *)(t2 + 48);
        }
        *a3 = getNodeIndex__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)((char *)a0 + 0x130), (void *)v1);
    }
    return 0;
}

// 0x8067E940, size 0x34, FMOD::LinkedListNode::getNodeIndex
extern "C" int getNodeIndex__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *a0, void *a1) {
    unsigned int v1 = *(int *)a0;
    int v2 = 0;
    while ((unsigned int)v1 != (unsigned int)a0) {
        if ((unsigned int)v1 == (unsigned int)a1) {
            return v2;
        }
        v1 = *(int *)v1;
        v2++;
    }
    return -1;
}

#ifdef NON_MATCHING
// 0x8067E980, size 0x184, FMOD::PluginFactory::registerDSP. Compiles, but does not match the original code.
extern "C" int registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi(void *self, void *a1, void *a2, int *a3) {
    if (!a1) {
        return 37;
    }
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 136, "fmod_pluginfactory.cpp", 783, 0);
    if (!t2) {
        return 42;
    }
    FMOD_strcpy((void *)t2, a1);
    int t3 = t2 + 92;
    *(int *)((char *)t2 + 0x20) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)t2 + 0x24) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)t2 + 0x28) = *(int *)((char *)a1 + 0x28);
    *(int *)((char *)t2 + 0x2c) = *(int *)((char *)a1 + 0x2c);
    *(int *)((char *)t2 + 0x30) = *(int *)((char *)a1 + 0x30);
    *(int *)((char *)t2 + 0x34) = *(int *)((char *)a1 + 0x34);
    *(int *)((char *)t2 + 0x38) = *(int *)((char *)a1 + 0x38);
    *(int *)((char *)t2 + 0x3c) = *(int *)((char *)a1 + 0x3c);
    *(int *)((char *)t2 + 0x40) = *(int *)((char *)a1 + 0x40);
    *(int *)((char *)t2 + 0x44) = *(int *)((char *)a1 + 0x44);
    *(int *)((char *)t2 + 0x48) = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)t2 + 0x4c) = *(int *)((char *)a1 + 0x4c);
    *(int *)((char *)t2 + 0x50) = *(int *)((char *)a1 + 0x50);
    *(int *)((char *)t2 + 0x54) = *(int *)((char *)a1 + 0x54);
    *(int *)((char *)t2 + 0x58) = *(int *)((char *)a1 + 0x58);
    *(int *)((char *)t2 + 0x6c) = *(int *)((char *)a1 + 0x6c);
    *(int *)((char *)t2 + 0x74) = *(int *)((char *)a1 + 0x74);
    *(int *)((char *)t2 + 0x70) = *(int *)((char *)a1 + 0x70);
    *(int *)((char *)t2 + 0x78) = *(int *)((char *)a1 + 0x78);
    *(int *)((char *)t2 + 0x7c) = *(int *)((char *)a1 + 0x7c);
    *(int *)((char *)t2 + 0x68) = *(int *)((char *)a1 + 0x68);
    *(int *)((char *)t2 + 0x80) = *(int *)((char *)a1 + 0x80);
    *(int *)((char *)t2 + 0x84) = *(int *)((char *)a1 + 0x84);
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)t3, ((char *)self + 0x1ac));
    if (a2) {
        *(int *)a2 = 2;
    }
    if (a3) {
        int v1;
        if (t2) {
            v1 = t2 + 92;
        } else {
            v1 = t2;
        }
        *a3 = getNodeIndex__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(((char *)self + 0x1ac), (void *)v1);
    }
    return 0;
}
#endif

// 0x8067EB10, size 0x1F4, FMOD::PluginFactory::registerOutput
extern "C" int registerOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi(void *a0, void *a1, void *a2, int *a3) {
    if (!a1) {
        return 37;
    }
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), 156, "fmod_pluginfactory.cpp", 927, 0);
    if (!t2) {
        return 42;
    }
    *(int *)t2 = *(int *)a1;
    *(int *)((char *)t2 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)t2 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)t2 + 0xc) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)t2 + 0x10) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)t2 + 0x14) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)t2 + 0x18) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)t2 + 0x1c) = *(int *)((char *)a1 + 0x1c);
    int *t1 = (int *)((char *)a1 + 0x60);
    *(int *)((char *)t2 + 0x60) = *t1;
    *(int *)((char *)t2 + 0x64) = *(int *)((char *)a1 + 0x64);
    *(int *)((char *)t2 + 0x20) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)t2 + 0x24) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)t2 + 0x28) = *(int *)((char *)a1 + 0x28);
    *(int *)((char *)t2 + 0x2c) = *(int *)((char *)a1 + 0x2c);
    *(int *)((char *)t2 + 0x30) = *(int *)((char *)a1 + 0x30);
    *(int *)((char *)t2 + 0x4c) = *(int *)((char *)a1 + 0x4c);
    *(int *)((char *)t2 + 0x50) = *(int *)((char *)a1 + 0x50);
    *(int *)((char *)t2 + 0x54) = *(int *)((char *)a1 + 0x54);
    *(int *)((char *)t2 + 0x58) = *(int *)((char *)a1 + 0x58);
    *(int *)((char *)t2 + 0x5c) = *(int *)((char *)a1 + 0x5c);
    *(int *)((char *)t2 + 0x60) = *t1;
    *(int *)((char *)t2 + 0x64) = *(int *)((char *)a1 + 0x64);
    *(int *)((char *)t2 + 0x68) = *(int *)((char *)a1 + 0x68);
    *(int *)((char *)t2 + 0x6c) = *(int *)((char *)a1 + 0x6c);
    *(int *)((char *)t2 + 0x70) = *(int *)((char *)a1 + 0x70);
    *(int *)((char *)t2 + 0x78) = *(int *)((char *)a1 + 0x78);
    *(int *)((char *)t2 + 0x7c) = *(int *)((char *)a1 + 0x7c);
    *(int *)((char *)t2 + 0x80) = *(int *)((char *)a1 + 0x80);
    *(int *)((char *)t2 + 0x84) = *(int *)((char *)a1 + 0x84);
    *(int *)((char *)t2 + 0x88) = *(int *)((char *)a1 + 0x88);
    *(int *)((char *)t2 + 0x8c) = *(int *)((char *)a1 + 0x8c);
    *(int *)((char *)t2 + 0x90) = *(int *)((char *)a1 + 0x90);
    *(int *)((char *)t2 + 0x94) = *(int *)((char *)a1 + 0x94);
    *(int *)((char *)t2 + 0x98) = *(int *)((char *)a1 + 0x98);
    *(int *)((char *)t2 + 0x74) = *(int *)((char *)a1 + 0x74);
    *(int *)((char *)t2 + 0x40) = *(int *)((char *)a1 + 0x40);
    *(int *)((char *)t2 + 0x44) = *(int *)((char *)a1 + 0x44);
    *(int *)((char *)t2 + 0x48) = *(int *)((char *)a1 + 0x48);
    char *t3 = (char *)a0;
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)(t2 + 52), (void *)(t3 + 0x20c));
    if (a2) {
        *(int *)a2 = 0;
    }
    if (a3) {
        void *v1 = (void *)t2;
        if (t2) {
            v1 = (void *)(t2 + 52);
        }
        *a3 = getNodeIndex__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)(t3 + 0x20c), (void *)v1);
    }
    return 0;
}

// 0x8067ED10, size 0x5C, FMOD::PluginFactory::getNumCodecs
extern "C" int getNumCodecs__Q24FMOD13PluginFactoryFPi(void *a0, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = 0;
    void *t1 = ((char *)a0 + 0x100);
    void *v1;
    if (*(void **)((char *)a0 + 0x130)) {
        v1 = ((char *)*(void **)((char *)a0 + 0x130) + -0x30);
    } else {
        v1 = *(void **)((char *)a0 + 0x130);
    }
    void *v2 = v1;
    while (v2 != (void *)t1) {
        (*a1)++;
        void *v3;
        if (*(void **)((char *)v2 + 0x30)) {
            v3 = ((char *)*(void **)((char *)v2 + 0x30) + -0x30);
        } else {
            v3 = *(void **)((char *)v2 + 0x30);
        }
        v2 = v3;
    }
    return 0;
}

// 0x8067ED70, size 0x5C, FMOD::PluginFactory::getNumDSPs
extern "C" int getNumDSPs__Q24FMOD13PluginFactoryFPi(void *a0, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = 0;
    void *t1 = ((char *)a0 + 0x150);
    void *v1;
    if (*(void **)((char *)a0 + 0x1ac)) {
        v1 = ((char *)*(void **)((char *)a0 + 0x1ac) + -0x5c);
    } else {
        v1 = *(void **)((char *)a0 + 0x1ac);
    }
    void *v2 = v1;
    while (v2 != (void *)t1) {
        (*a1)++;
        void *v3;
        if (*(void **)((char *)v2 + 0x5c)) {
            v3 = ((char *)*(void **)((char *)v2 + 0x5c) + -0x5c);
        } else {
            v3 = *(void **)((char *)v2 + 0x5c);
        }
        v2 = v3;
    }
    return 0;
}

// 0x8067EDD0, size 0x5C, FMOD::PluginFactory::getNumOutputs
extern "C" int getNumOutputs__Q24FMOD13PluginFactoryFPi(void *a0, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = 0;
    void *t1 = ((char *)a0 + 0x1d8);
    void *v1;
    if (*(void **)((char *)a0 + 0x20c)) {
        v1 = ((char *)*(void **)((char *)a0 + 0x20c) + -0x34);
    } else {
        v1 = *(void **)((char *)a0 + 0x20c);
    }
    void *v2 = v1;
    while (v2 != (void *)t1) {
        (*a1)++;
        void *v3;
        if (*(void **)((char *)v2 + 0x34)) {
            v3 = ((char *)*(void **)((char *)v2 + 0x34) + -0x34);
        } else {
            v3 = *(void **)((char *)v2 + 0x34);
        }
        v2 = v3;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8067EE30, size 0x6C, FMOD::PluginFactory::getCodec. Compiles, but does not match the original code.
extern "C" int getCodec__Q24FMOD13PluginFactoryFiPPQ24FMOD25FMOD_CODEC_DESCRIPTION_EX(void *a0, int a1, void **a2) {
    if (!a2) {
        return 37;
    }
    *a2 = 0;
    void *t1 = *(void **)((char *)a0 + 0x130);
    void *v1;
    if (t1) {
        v1 = (void *)((char *)t1 + -0x30);
    } else {
        v1 = t1;
    }
    void *v2 = v1;
    int v3 = 0;
    while (v2 != (void *)((char *)a0 + 0x100)) {
        if (v3 == a1) {
            *a2 = v2;
            return 0;
        }
        void *t2 = *(void **)((char *)v2 + 0x30);
        int t3 = v3 + 1;
        void *v4;
        if (t2) {
            v4 = (void *)((char *)t2 + -0x30);
        } else {
            v4 = t2;
        }
        v2 = v4;
        v3 = t3;
    }
    return 65;
}
#endif

#ifdef NON_MATCHING
// 0x8067EEA0, size 0x6C, FMOD::PluginFactory::getDSP. Compiles, but does not match the original code.
extern "C" int getDSP__Q24FMOD13PluginFactoryFiPPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *a0, int a1, void **a2) {
    if (!a2) {
        return 37;
    }
    *a2 = 0;
    void *t1 = *(void **)((char *)a0 + 0x1ac);
    void *v1;
    if (t1) {
        v1 = (void *)((char *)t1 + -0x5c);
    } else {
        v1 = t1;
    }
    void *v2 = v1;
    int v3 = 0;
    while (v2 != (void *)((char *)a0 + 0x150)) {
        if (v3 == a1) {
            *a2 = v2;
            return 0;
        }
        void *t2 = *(void **)((char *)v2 + 0x5c);
        int t3 = v3 + 1;
        void *v4;
        if (t2) {
            v4 = (void *)((char *)t2 + -0x5c);
        } else {
            v4 = t2;
        }
        v2 = v4;
        v3 = t3;
    }
    return 65;
}
#endif

#ifdef NON_MATCHING
// 0x8067EF10, size 0x6C, FMOD::PluginFactory::getOutput. Compiles, but does not match the original code.
extern "C" int getOutput__Q24FMOD13PluginFactoryFiPPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EX(void *a0, int a1, void **a2) {
    if (!a2) {
        return 37;
    }
    *a2 = 0;
    void *t1 = *(void **)((char *)a0 + 0x20c);
    void *v1;
    if (t1) {
        v1 = (void *)((char *)t1 + -0x34);
    } else {
        v1 = t1;
    }
    void *v2 = v1;
    int v3 = 0;
    while (v2 != (void *)((char *)a0 + 0x1d8)) {
        if (v3 == a1) {
            *a2 = v2;
            return 0;
        }
        void *t2 = *(void **)((char *)v2 + 0x34);
        int t3 = v3 + 1;
        void *v4;
        if (t2) {
            v4 = (void *)((char *)t2 + -0x34);
        } else {
            v4 = t2;
        }
        v2 = v4;
        v3 = t3;
    }
    return 65;
}
#endif

// 0x8067EF80, size 0xD0, FMOD::PluginFactory::createCodec
extern "C" int createCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXPPQ24FMOD5Codec(void *a0, void *a1, void **a2) {
    if (!a1 || !a2) {
        return 37;
    }
    int v1 = 220;
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    if ((unsigned int)*(int *)((char *)a1 + 0x40) >= 220) {
        v1 = *(int *)((char *)a1 + 0x40);
    }
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, v1, "fmod_pluginfactory.cpp", 1333, 0);
    int v2 = t2;
    if (t2) {
        v2 = (int)__ct__Q24FMOD5CodecFv((void *)t2);
    }
    if (!v2) {
        return 42;
    }
    memcpy((void *)(v2 + 64), a1, 80);
    *a2 = (void *)v2;
    if (!*(int *)((char *)v2 + 0x6c)) {
        *(int (**)(void *, void *, int, void *))((char *)v2 + 0x6c) = defaultGetWaveFormat__Q24FMOD5CodecFP16FMOD_CODEC_STATEiP21FMOD_CODEC_WAVEFORMAT;
    }
    return 0;
}

// 0x8067F050, size 0x3B0, TODO: createDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPI
// 0x8067F400, size 0x58, FMOD::DSPCodec::constructor
extern "C" void *__ct__Q24FMOD8DSPCodecFv(void *self) {
    __ct__Q24FMOD12DSPResamplerFv(self);
    *(int *)((char *)self + 0x14) = (int)__vt__Q24FMOD8DSPCodec;
    __ct__Q24FMOD4FileFv(((char *)self + 0x168));
    *(int *)((char *)self + 0x2f8) = (int)__vt__Q24FMOD10MemoryFile;
    *(int *)((char *)self + 0x188) = 1;
    return self;
}

// 0x8067F460, size 0x124, FMOD::PluginFactory::createOutput
extern "C" int createOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXPPQ24FMOD6Output(void *a0, void *a1, void **a2) {
    if (!a1 || !a2) {
        return 37;
    }
    void *v3;
    if (*(int *)((char *)a1 + 0x8)) {
        int v1 = 528;
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        if ((unsigned int)*(int *)((char *)a1 + 0x44) >= 528) {
            v1 = *(int *)((char *)a1 + 0x44);
        }
        int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, v1, "fmod_pluginfactory.cpp", 1798, 0);
        void *v2;
        if (t2) {
            v2 = __ct__Q24FMOD12OutputPolledFv((void *)t2);
        } else {
            v2 = (void *)t2;
        }
        v3 = v2;
    } else {
        int v4 = 224;
        int t4 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        if ((unsigned int)*(int *)((char *)a1 + 0x44) >= 224) {
            v4 = *(int *)((char *)a1 + 0x44);
        }
        int t5 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t4, v4, "fmod_pluginfactory.cpp", 1802, 0);
        void *v5;
        if (t5) {
            v5 = __ct__Q24FMOD6OutputFv((void *)t5);
        } else {
            v5 = (void *)t5;
        }
        v3 = v5;
    }
    if (!v3) {
        *a2 = 0;
        return 42;
    }
    memcpy((void *)((char *)v3 + 0x44), a1, 156);
    *(int *)((char *)v3 + 0x28) = *(int *)((char *)a0 + 0x274);
    *(int (**)(void *, void *, void *, unsigned int))((char *)v3 + 0x1c) = mixCallback__Q24FMOD6OutputFP17FMOD_OUTPUT_STATEPvUi;
    *a2 = v3;
    return 0;
}
