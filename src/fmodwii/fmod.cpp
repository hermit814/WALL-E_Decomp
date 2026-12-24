// fmod.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
extern "C" void Memory_DefaultFree__4FMODFPvUi(void *, unsigned int);
extern "C" void Memory_DefaultMalloc__4FMODFUiUi(unsigned int, unsigned int);
extern "C" int Memory_DefaultRealloc__4FMODFPvUiUi(void *, unsigned int, unsigned int);
extern "C" void getCurrentSound__Q24FMOD7ChannelFPPQ24FMOD5Sound(void *, void **);
extern "C" void getSyncPointInfo__Q24FMOD5SoundFP14FMOD_SYNCPOINTPciPUiUi(void *, void *, char *, int, unsigned int *, unsigned int);
extern "C" void getSyncPoint__Q24FMOD5SoundFiPP14FMOD_SYNCPOINT(void *, int, void **);
extern "C" void getUserData__Q24FMOD7ChannelFPPv(void *, void **);
extern "C" int init__Q24FMOD7MemPoolFPvii(FMOD::MemPool *, void *, int, int);
#endif

#ifdef NON_MATCHING
// 0x80668390, size 0x188. Compiles, but does not match the original code.
extern "C" int FMOD_Memory_Initialize(void *a0, int a1, void *a2, void *a3, void *a4) {
    int t1 = gGlobal__4FMOD;
    int v1;
    if ((unsigned int)*(int *)*(void **)t1 == (unsigned int)*(void **)t1 && (unsigned int)*(int *)((char *)*(void **)t1 + 0x4) == (unsigned int)*(void **)t1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    int v2;
    if (v1) {
        if (!(a1 - (a1 / 16 << 4))) {
            if (a1 && a0) {
                if ((a2 || a3) || a4) {
                    return 37;
                }
                if (a1 < 16) {
                    return 37;
                }
                v2 = init__Q24FMOD7MemPoolFPvii((FMOD::MemPool *)*(int *)((char *)t1 + 0x4), a0, a1, 16);
                if (!v2) {
                    void *t2 = *(void **)((char *)gGlobal__4FMOD + 0x4);
                    *(int *)((char *)t2 + 0x130) = 0;
                    *(int *)((char *)t2 + 0x134) = 0;
                    *(int *)((char *)t2 + 0x138) = 0;
                }
            } else {
                if (a0 || a1) {
                    return 37;
                }
                if (a2 && a3 && a4) {
                    void *t3 = *(void **)((char *)t1 + 0x4);
                    *(void **)((char *)t3 + 0x130) = a2;
                    *(void **)((char *)t3 + 0x134) = a3;
                    *(void **)((char *)t3 + 0x138) = a4;
                } else {
                    if ((a2 || a3) || a4) {
                        return 37;
                    }
                    void *t4 = *(void **)((char *)t1 + 0x4);
                    *(void (**)(unsigned int, unsigned int))((char *)t4 + 0x130) = Memory_DefaultMalloc__4FMODFUiUi;
                    *(int (**)(void *, unsigned int, unsigned int))((char *)t4 + 0x134) = Memory_DefaultRealloc__4FMODFPvUiUi;
                    *(void (**)(void *, unsigned int))((char *)t4 + 0x138) = Memory_DefaultFree__4FMODFPvUi;
                }
                v2 = 0;
            }
            return v2;
        }
        return 37;
    }
    return 32;
}
#endif

// 0x80668520, size 0x38
extern "C" int FMOD_Memory_GetStats(void *a0, void *a1) {
    if (a0) {
        *(int *)a0 = *(int *)((char *)*(int *)((char *)gGlobal__4FMOD + 0x4) + 0x1c);
    }
    if (a1) {
        *(int *)a1 = *(int *)((char *)*(int *)((char *)gGlobal__4FMOD + 0x4) + 0x120);
    }
    return 0;
}

// 0x80668560, size 0x160
extern "C" int FMOD_System_Create(void *a0) {
    if (!a0) {
        return 37;
    }
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 35804, "fmod.cpp", 245, 0);
    int v2 = t2;
    if (t2) {
        v2 = (int)__ct__Q24FMOD7SystemIFv((FMOD::SystemI *)t2);
    }
    *(int *)a0 = v2;
    if (!v2) {
        return 42;
    }
    int tmp1[4];
    memset(tmp1, 0, 16);
    void *v3 = *(void **)*(void **)gGlobal__4FMOD;
    while ((unsigned int)v3 != (unsigned int)*(int *)gGlobal__4FMOD) {
        *(unsigned char *)((char *)tmp1 + *(int *)((char *)v3 + 0x8500) - 0x1) = 1;
        v3 = *(void **)v3;
    }
    int v4;
    for (v4 = 0; v4 < 15; v4++) {
        if (!((unsigned char *)tmp1)[v4]) {
            *(int *)((char *)(v2 + 0x10000) - 0x7b00) = v4 + 1;
            break;
        }
    }
    if (v4 == 15) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)v2, "fmod.cpp", 270, 0);
        return 42;
    }
    void *t3 = *(void **)gGlobal__4FMOD;
    void *t4 = *(void **)t3;
    *(void **)v2 = t4;
    *(void **)((char *)v2 + 0x4) = t3;
    *(int *)((char *)*(void **)v2 + 0x4) = v2;
    *(int *)*(void **)((char *)v2 + 0x4) = v2;
    return 0;
}

#ifdef NON_MATCHING
// 0x806686C0, size 0x14. Compiles, but does not match the original code.
extern "C" void FMOD_Sound_GetSyncPoint(int a0, int a1, int a2) {
    if (a0) {
        getSyncPoint__Q24FMOD5SoundFiPP14FMOD_SYNCPOINT((void *)a0, a1, (void **)a2);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806686E0, size 0x14. Compiles, but does not match the original code.
extern "C" void FMOD_Sound_GetSyncPointInfo(int a0, int a1, int a2, int a3, int a4, int a5) {
    if (a0) {
        getSyncPointInfo__Q24FMOD5SoundFP14FMOD_SYNCPOINTPciPUiUi((void *)a0, (void *)a1, (char *)a2, a3, (unsigned int *)a4, a5);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80668700, size 0x14. Compiles, but does not match the original code.
extern "C" void FMOD_Channel_GetCurrentSound(int a0, int a1) {
    if (a0) {
        getCurrentSound__Q24FMOD7ChannelFPPQ24FMOD5Sound((void *)a0, (void **)a1);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80668720, size 0x14. Compiles, but does not match the original code.
extern "C" void FMOD_Channel_GetUserData(int a0, int a1) {
    if (a0) {
        getUserData__Q24FMOD7ChannelFPPv((void *)a0, (void **)a1);
        return;
    }
}
#endif
