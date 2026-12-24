// fmod_speakerlevels_pool.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
#ifdef NON_MATCHING
typedef struct xS8_1dc9 { unsigned char x0; char p1[7]; } xS8_1dc9;
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void *memset(void *, int, unsigned long);
#endif

// 0x806912F0, size 0xC, FMOD::SpeakerLevelsPool::constructor
extern "C" void *__ct__Q24FMOD17SpeakerLevelsPoolFv(void *self) {
    *(int *)self = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x80691300, size 0x19C, FMOD::SpeakerLevelsPool::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD17SpeakerLevelsPoolFPPf(void *a0, float **a1) {
    int t1 = *(int *)a0;
    int v1 = *(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x14c);
    int v2 = *(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x4bc);
    int v3;
    if (!t1) {
        int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t3 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t2, v1 << 3, "fmod_speakerlevels_pool.cpp", 52, 0);
        *(int *)a0 = t3;
        if (!t3) {
            return 42;
        }
        v3 = t3;
    } else {
        v3 = t1;
    }
    void *t4 = *(void **)((char *)a0 + 0x4);
    if (*(int *)((char *)t4 + 0x8650) == 7) {
        v2 = 6;
    }
    int t5 = *(int *)((char *)t4 + 0x14c);
    void *v4 = t4;
    int v5 = 0;
    for (int i6 = 0; i6 < t5; i6++) {
        int t7 = v3 + v5 * 8;
        if (!((xS8_1dc9 *)v3)[v5].x0 && *(int *)((char *)t7 + 0x4)) {
            memset((void *)*(int *)((char *)t7 + 0x4), 0, *(int *)((char *)v4 + 0x4b8) * (v2 << 2));
            (*(xS8_1dc9 **)a0)[v5].x0 = 1;
            *a1 = (float *)*(int *)((char *)(*(int *)a0 + v5 * 8) + 0x4);
            return 0;
        }
        if (!*(int *)((char *)t7 + 0x4) && v5 < v1) {
            v1 = v5;
        }
        v5++;
    }
    int t8 = *(int *)((char *)v4 + 0x4b8) * (v2 << 2);
    int t9 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t10 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t9, t8, "fmod_speakerlevels_pool.cpp", 97, 0);
    *(int *)((char *)(*(int *)a0 + (v1 << 3)) + 0x4) = t10;
    if (!*(int *)((char *)(*(int *)a0 + (v1 << 3)) + 0x4)) {
        return 42;
    }
    (*(xS8_1dc9 **)a0)[v1].x0 = 1;
    *a1 = (float *)*(int *)((char *)(*(int *)a0 + (v1 << 3)) + 0x4);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806914A0, size 0x50, FMOD::SpeakerLevelsPool::free. Compiles, but does not match the original code.
extern "C" int free__Q24FMOD17SpeakerLevelsPoolFPf(void *a0, float *a1) {
    int t1 = *(int *)a0;
    if (t1 && *(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x14c) > 0) {
        int i;
        for (i = 0; i < *(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x14c); i++) {
            if ((unsigned int)*(int *)((char *)(t1 + i * 8) + 0x4) == (unsigned int)a1) {
                *(unsigned char *)(t1 + i * 8) = 0;
                break;
            }
        }
    }
    return 0;
}
#endif

// 0x806914F0, size 0xCC, FMOD::SpeakerLevelsPool::release
extern "C" int release__Q24FMOD17SpeakerLevelsPoolFv(void *self) {
    if (*(int *)self) {
        int v1 = 0;
        while (v1 < *(int *)((char *)*(int *)((char *)self + 0x4) + 0x14c)) {
            if (*(int *)((char *)(*(int *)self + v1 * 8) + 0x4)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)(*(int *)self + v1 * 8) + 0x4), "fmod_speakerlevels_pool.cpp", 166, 0);
                *(int *)((char *)(*(int *)self + v1 * 8) + 0x4) = 0;
            }
            v1++;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)self, "fmod_speakerlevels_pool.cpp", 171, 0);
        *(int *)self = 0;
    }
    return 0;
}
