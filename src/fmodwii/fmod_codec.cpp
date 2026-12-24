// fmod_codec.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int close__Q24FMOD4FileFv(void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int release__Q24FMOD6PluginFv(void *);
extern "C" int release__Q24FMOD8MetadataFv(void *);
extern "C" int tell__Q24FMOD4FileFPUi(void *, unsigned int *);
#ifdef NON_MATCHING
extern "C" void *__ct__Q24FMOD8MetadataFv(void *self);
extern "C" void getMetadataFromFile__Q24FMOD5CodecFv(void *a0);
struct VObj_190_0_10AE { char pad[400]; virtual int f0(int *); };
extern "C" void addTag__Q24FMOD8MetadataF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(void *, int, const char *, void *, unsigned int, int, bool);
extern "C" int add__Q24FMOD8MetadataFPQ24FMOD8Metadata(void *, void *);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// 0x80677290, size 0xE4, FMOD::Codec::release
extern "C" void release__Q24FMOD5CodecFv(void *a0) {
    if (*(int *)((char *)a0 + 0x54)) {
        void *v1 = a0;
        if (a0) {
            v1 = (void *)((char *)a0 + 0x18);
        }
        ((void (*)(void *))*(int *)((char *)a0 + 0x54))(v1);
    }
    if (*(int *)((char *)a0 + 0xd4)) {
        close__Q24FMOD4FileFv((void *)*(int *)((char *)a0 + 0xd4));
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0xd4), "fmod_codec.cpp", 44, 0);
        *(int *)((char *)a0 + 0xd4) = 0;
    }
    if (*(int *)((char *)a0 + 0x38) && *(int *)((char *)a0 + 0x3c) == 8) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x38), "fmod_codec.cpp", 50, 0);
        *(int *)((char *)a0 + 0x38) = 0;
    }
    if (*(int *)((char *)a0 + 0xd0)) {
        release__Q24FMOD8MetadataFv((void *)*(int *)((char *)a0 + 0xd0));
        *(int *)((char *)a0 + 0xd0) = 0;
    }
    release__Q24FMOD6PluginFv(a0);
}

#ifdef NON_MATCHING
// 0x80677380, size 0x19C, FMOD::Codec::read. Compiles, but does not match the original code.
extern "C" int read__Q24FMOD5CodecFPvUiPUi(void *a0, void *a1, unsigned int a2, unsigned int *a3) {
    int v3;
    int t3;
    int t5;
    int v5;
    unsigned int v6;
    unsigned int v4;
    void *v7;
    int t1;
    int t2;
    int t4;
    void *v8;
    v3 = 0;
    int tmp2;
    tmp2 = v3;
    v4 = a2;
    v5 = 0;
    if (*(int *)((char *)a0 + 0xb0) && *(int *)((char *)a0 + 0xbc)) {
        while (v4) {
            int tmp1;
            tmp1 = 0;
            v6 = v4;
            if (!*(int *)((char *)a0 + 0xc0)) {
                v7 = xUpcast<24>(a0);
                t1 = *(int *)((char *)a0 + 0xb0);
                t2 = *(int *)((char *)a0 + 0xbc);
                t3 = (*(int (**)(void *, int, int, int *))((char *)a0 + 0x58))(v7, t1, t2, &tmp1);
                v3 = t3;
                if (t3) {
                    goto lab22_1;
                }
                *(int *)((char *)a0 + 0xc4) = tmp1;
                v6 = tmp1;
                if (v6 > v4) {
                    v6 = v4;
                }
                v5 = 1;
            }
            if (*(int *)((char *)a0 + 0xc0) + v6 > *(int *)((char *)a0 + 0xc4)) {
                v6 = *(int *)((char *)a0 + 0xc4) - *(int *)((char *)a0 + 0xc0);
            }
            memcpy((void *)((char *)a1 + tmp2), (const void *)(*(int *)((char *)a0 + 0xb0) + *(int *)((char *)a0 + 0xc0)), v6);
            t4 = *(int *)((char *)a0 + 0xc0);
            *(int *)((char *)a0 + 0xc0) += v6;
            if (*(int *)((char *)a0 + 0xc0) >= *(int *)((char *)a0 + 0xc4)) {
                *(int *)((char *)a0 + 0xc0) = 0;
            }
            if (!v6) {
                goto lab22_1;
            }
            v4 -= v6;
            tmp2 += v6;
        }
        lab22_1:;
    } else {
        v8 = xUpcast<24>(a0);
        t5 = (*(int (**)(void *, void *, unsigned int, int *))((char *)a0 + 0x58))(v8, a1, v4, &tmp2);
        v3 = t5;
        if (!t5) {
            v5 = 1;
        }
    }
    if (v5) {
        getMetadataFromFile__Q24FMOD5CodecFv(a0);
    }
    if (a3) {
        *a3 = tmp2;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x80677520, size 0xB0, FMOD::Codec::getMetadataFromFile. Compiles, but does not match the original code.
extern "C" void getMetadataFromFile__Q24FMOD5CodecFv(void *a0) {
    int tmp1;
    void *t1 = *(void **)((char *)a0 + 0xd4);
    if (t1) {
        if (!((VObj_190_0_10AE *)t1)->f0(&tmp1)) {
            int t2 = *(int *)((char *)a0 + 0xd0);
            void *v3;
            if (!t2) {
                int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
                int t4 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t3, 44, "fmod_codec.cpp", 197, 0, false);
                void *v2;
                if (t4) {
                    v2 = __ct__Q24FMOD8MetadataFv((void *)t4);
                } else {
                    v2 = (void *)t4;
                }
                *(void **)((char *)a0 + 0xd0) = v2;
                if (!v2) {
                    return;
                }
                v3 = v2;
            } else {
                v3 = (void *)t2;
            }
            add__Q24FMOD8MetadataFPQ24FMOD8Metadata(v3, (void *)tmp1);
        }
    }
}
#endif

// 0x806775D0, size 0x8, FMOD::File::getMetadata
extern "C" int getMetadata__Q24FMOD4FileFPPQ24FMOD8Metadata(void *self, void **a1) {
    return 72;
}

// 0x806775E0, size 0x3C, FMOD::Metadata::constructor
extern "C" void *__ct__Q24FMOD8MetadataFv(void *self) {
    *(void **)self = self;
    *(void **)((char *)self + 0x4) = self;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x1c) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x20) = 0;
    *(unsigned char *)((char *)self + 0x24) = 1;
    *(unsigned char *)((char *)self + 0x25) = 0;
    *(int *)((char *)self + 0x28) = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x80677620, size 0xC0, FMOD::Codec::getLength. Compiles, but does not match the original code.
extern "C" int getLength__Q24FMOD5CodecFPUiUi(void *a0, unsigned int *a1, unsigned int a2) {
    int tmp1[77];
    void *v2 = a0;
    if (a2 == 8) {
        void *v3 = v2;
        if (a0) {
            v3 = (void *)((char *)a0 + 0x18);
        }
        int t1 = *(int *)((char *)v2 + 0x9c);
        int t2 = (*(int (**)(void *, int, int *))((char *)v2 + 0x6c))(v3, t1, tmp1);
        if (t2) {
            return t2;
        }
        *a1 = tmp1[67];
        return 0;
    }
    if (!*(int (**)(void *, unsigned int *))((char *)a0 + 0x5c)) {
        *a1 = 0;
        return 76;
    }
    if (a0) {
        v2 = (void *)((char *)a0 + 0x18);
    }
    int t3 = (*(int (**)(void *, unsigned int *))((char *)a0 + 0x5c))(v2, a1);
    if (t3) {
        return t3;
    }
    return 0;
}
#endif

// 0x806776E0, size 0x2E8, TODO: setPosition__Q24FMOD5CodecFiUiUi
// 0x806779D0, size 0xDC, FMOD::Codec::getPosition
extern "C" int getPosition__Q24FMOD5CodecFPUiUi(void *a0, unsigned int *a1, unsigned int a2) {
    void *v1 = a0;
    int v2;
    if (a2 == 8) {
        if (!*(int *)((char *)a0 + 0xd4)) {
            *a1 = 0;
        }
        int t1 = *(int *)((char *)a0 + 0xd4);
        v2 = tell__Q24FMOD4FileFPUi((void *)t1, a1);
        if (v2) {
            *a1 = 0;
            return v2;
        }
        *a1 -= *(int *)((char *)v1 + 0x90);
    }
    if (!*(int *)((char *)v1 + 0x64)) {
        return 76;
    }
    if (!(a2 & *(int *)((char *)v1 + 0x4c))) {
        return 25;
    }
    int v4;
    if (v1) {
        int v3 = *(int *)((char *)v1 + 0x64);
        v1 = (void *)((char *)v1 + 0x18);
        v4 = v3;
    } else {
        v4 = *(int *)((char *)v1 + 0x64);
    }
    v2 = ((int (*)(void *, unsigned int *, unsigned int))v4)(v1, a1, a2);
    if (v2) {
        return v2;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80677AB0, size 0xBC, FMOD::Codec::metaData. Compiles, but does not match the original code.
extern "C" void metaData__Q24FMOD5CodecF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(void *a0, int a1, const char *a2, void *a3, unsigned int a4, int a5, bool a6) {
    int v1 = *(int *)((char *)a0 + 0xd0);
    if (!v1) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 44, "fmod_codec.cpp", 451, 0, false);
        void *v2;
        if (t2) {
            v2 = __ct__Q24FMOD8MetadataFv((void *)t2);
        } else {
            v2 = (void *)t2;
        }
        *(void **)((char *)a0 + 0xd0) = v2;
        v1 = (int)v2;
        if (!v2) {
            return;
        }
    }
    addTag__Q24FMOD8MetadataF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb((void *)v1, a1, a2, a3, a4, a5, a6);
}
#endif
