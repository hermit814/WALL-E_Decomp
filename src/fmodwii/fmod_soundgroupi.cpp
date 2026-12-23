// fmod_soundgroupi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;

// 0x80682410, size 0x58, FMOD::SoundGroupI::constructor
extern "C" void *__ct__Q24FMOD11SoundGroupIFv(void *self) {
    __ct__Q24FMOD14LinkedListNodeFv(self);
    __ct__Q24FMOD14LinkedListNodeFv(((char *)self + 0x14));
    *(int *)((char *)self + 0x24) = -1;
    *(int *)((char *)self + 0x20) = 0;
    *(float *)((char *)self + 0x30) = 0.0f;
    *(float *)((char *)self + 0x34) = 1.0f;
    return self;
}

// 0x80682470, size 0x9C, FMOD::SoundGroupI::releaseInternal
extern "C" int releaseInternal__Q24FMOD11SoundGroupIFv(void *self) {
    if (*(int *)((char *)self + 0x20)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x20), "fmod_soundgroupi.cpp", 129, 0);
    }
    *(int *)*(int *)((char *)self + 0x4) = *(int *)self;
    *(int *)((char *)*(int *)self + 0x4) = *(int *)((char *)self + 0x4);
    *(void **)((char *)self + 0x4) = self;
    *(void **)self = self;
    *(int *)((char *)self + 0x8) = 0;
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_soundgroupi.cpp", 134, 0);
    return 0;
}

// 0x80682510, size 0x4C, FMOD::SoundGroupI::getNumPlaying
extern "C" int getNumPlaying__Q24FMOD11SoundGroupIFPi(void *a0, int *a1) {
    if (!a1) {
        return 37;
    }
    void *t1 = *(void **)((char *)a0 + 20U);
    *a1 = 0;
    for (void *v1 = t1; v1 != (void *)((char *)a0 + 0x14); v1 = *(void **)v1) {
        *a1 += *(int *)((char *)*(void **)((char *)v1 + 0x8) + 0x120);
    }
    return 0;
}
