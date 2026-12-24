// fmod_metadata.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int addTag__Q24FMOD8MetadataFPQ24FMOD7TagNode(void *self, void *a1);
extern "C" int release__Q24FMOD7TagNodeFv(void *self);
extern "C" int update__Q24FMOD7TagNodeFPvUi(void *a0, void *a1, unsigned int a2);
extern "C" int FMOD_strcmp(void *, void *);
extern "C" int FMOD_strdup(int);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int memcmp(const void *, const void *, unsigned long);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
#ifdef NON_MATCHING
extern "C" int init__Q24FMOD7TagNodeF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPE(void *a0, int a1, const char *a2, void *a3, unsigned int a4, int a5);
#endif

// 0x8067CAE0, size 0xCC, FMOD::TagNode::init
extern "C" int init__Q24FMOD7TagNodeF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPE(void *a0, int a1, const char *a2, void *a3, unsigned int a4, int a5) {
    int t1 = FMOD_strdup((int)a2);
    *(int *)((char *)a0 + 0x14) = t1;
    if (!t1) {
        return 42;
    }
    unsigned int v1 = a4;
    if (a5 == 3) {
        v1 = a4 + 1;
    }
    int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t3 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t2, v1, "fmod_metadata.cpp", 48, 0);
    *(int *)((char *)a0 + 0x18) = t3;
    if (!t3) {
        return 42;
    }
    memcpy((void *)t3, a3, a4);
    *(int *)((char *)a0 + 0x20) = a4;
    *(int *)((char *)a0 + 0xc) = a1;
    *(int *)((char *)a0 + 0x10) = a5;
    *(unsigned char *)((char *)a0 + 0x24) = 1;
    *(unsigned char *)((char *)a0 + 0x25) = 0;
    *(int *)((char *)a0 + 0x28) = 0;
    return 0;
}

// 0x8067CBB0, size 0xAC, FMOD::TagNode::release
extern "C" int release__Q24FMOD7TagNodeFv(void *self) {
    if (*(int *)((char *)self + 0x14)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x14), "fmod_metadata.cpp", 86, 0);
        *(int *)((char *)self + 0x14) = 0;
    }
    if (*(int *)((char *)self + 0x18)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x18), "fmod_metadata.cpp", 94, 0);
        *(int *)((char *)self + 0x18) = 0;
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_metadata.cpp", 98, 0);
    return 0;
}

// 0x8067CC60, size 0xE8, FMOD::TagNode::update
extern "C" int update__Q24FMOD7TagNodeFPvUi(void *a0, void *a1, unsigned int a2) {
    if ((unsigned int)*(int *)((char *)a0 + 0x20) == a2) {
        int t1 = *(int *)((char *)a0 + 0x18);
        if (!memcmp((const void *)t1, a1, a2)) {
            *(unsigned char *)((char *)a0 + 0x24) = 1;
            return 0;
        }
    }
    if (*(int *)((char *)a0 + 0x18)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x18), "fmod_metadata.cpp", 136, 0);
        *(int *)((char *)a0 + 0x18) = 0;
    }
    int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t3 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t2, a2, "fmod_metadata.cpp", 140, 0, false);
    *(int *)((char *)a0 + 0x18) = t3;
    if (!t3) {
        return 42;
    }
    memcpy((void *)t3, a1, a2);
    *(int *)((char *)a0 + 0x20) = a2;
    *(unsigned char *)((char *)a0 + 0x24) = 1;
    return 0;
}

// 0x8067CD50, size 0x7C, FMOD::Metadata::release
extern "C" int release__Q24FMOD8MetadataFv(void *a0) {
    unsigned int v1 = *(int *)a0;
    while ((unsigned int)v1 != (unsigned int)a0) {
        int t1 = *(int *)v1;
        removeNode__Q24FMOD14LinkedListNodeFv((void *)v1);
        release__Q24FMOD7TagNodeFv((void *)v1);
        v1 = t1;
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_metadata.cpp", 182, 0);
    return 0;
}

// 0x8067CDD0, size 0x50, FMOD::Metadata::getNumTags
extern "C" int getNumTags__Q24FMOD8MetadataFPiPi(void *a0, int *a1, int *a2) {
    void *v1 = *(void **)a0;
    int v2 = 0;
    int v3 = 0;
    while (v1 != a0) {
        v2++;
        if (*(unsigned char *)((char *)v1 + 0x24)) {
            v3++;
        }
        v1 = *(void **)v1;
    }
    if (a1) {
        *a1 = v2;
    }
    if (a2) {
        *a2 = v3;
    }
    return 0;
}

// 0x8067CE20, size 0x184, TODO: getTag__Q24FMOD8MetadataFPCciP8FMOD_TAG
// 0x8067CFB0, size 0xD4, FMOD::Metadata::add
extern "C" int add__Q24FMOD8MetadataFPQ24FMOD8Metadata(void *a0, void *a1) {
    void *v1 = *(void **)a1;
    while (v1 != a1) {
        void *t1 = *(void **)v1;
        removeNode__Q24FMOD14LinkedListNodeFv(v1);
        if (*(unsigned char *)((char *)v1 + 0x25)) {
            void *t2 = *(void **)a0;
            void *v2 = t2;
            while (true) {
                if (v2 == a0) {
                    v2 = 0;
                    break;
                }
                int t3 = *(int *)((char *)v2 + 0x14);
                int t4 = *(int *)((char *)v1 + 0x14);
                if (!FMOD_strcmp((void *)t3, (void *)t4)) {
                    break;
                }
                v2 = *(void **)v2;
            }
            if (v2) {
                update__Q24FMOD7TagNodeFPvUi(v2, (void *)*(int *)((char *)v1 + 0x18), *(int *)((char *)v1 + 0x20));
                release__Q24FMOD7TagNodeFv(v1);
            } else {
                addTag__Q24FMOD8MetadataFPQ24FMOD7TagNode(a0, v1);
            }
        } else {
            addTag__Q24FMOD8MetadataFPQ24FMOD7TagNode(a0, v1);
        }
        v1 = t1;
    }
    return 0;
}

// 0x8067D090, size 0x20, FMOD::Metadata::addTag
extern "C" int addTag__Q24FMOD8MetadataFPQ24FMOD7TagNode(void *self, void *a1) {
    *(int *)((char *)a1 + 0x4) = *(int *)((char *)self + 0x4);
    *(void **)a1 = self;
    *(void **)((char *)self + 0x4) = a1;
    *(void **)*(int *)((char *)a1 + 0x4) = a1;
    return 0;
}

#ifdef NON_MATCHING
// 0x8067D0B0, size 0x164, FMOD::Metadata::addTag. Compiles, but does not match the original code.
extern "C" void addTag__Q24FMOD8MetadataF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPEb(void *a0, int a1, const char *a2, void *a3, unsigned int a4, int a5, bool a6) {
    void *v1 = 0;
    if (a6) {
        v1 = *(void **)a0;
        while (true) {
            if (v1 == a0) {
                v1 = 0;
                break;
            }
            int t1 = *(int *)((char *)v1 + 0x14);
            if (!FMOD_strcmp((void *)t1, (void *)a2) && *(int *)((char *)v1 + 0xc) == a1) {
                break;
            }
            v1 = *(void **)v1;
        }
    }
    if (v1 && a6) {
        update__Q24FMOD7TagNodeFPvUi(v1, a3, a4);
    } else {
        int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t3 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t2, 44, "fmod_metadata.cpp", 491, 0, false);
        v1 = (void *)t3;
        if (t3) {
            *(int *)t3 = t3;
            *(int *)((char *)t3 + 0x4) = t3;
            *(int *)((char *)t3 + 0x8) = 0;
            *(int *)((char *)t3 + 0xc) = 0;
            *(int *)((char *)t3 + 0x10) = 0;
            *(int *)((char *)t3 + 0x14) = 0;
            *(int *)((char *)t3 + 0x18) = 0;
            *(int *)((char *)t3 + 0x1c) = 0;
            *(int *)((char *)t3 + 0x20) = 0;
            *(unsigned char *)((char *)t3 + 0x24) = 1;
            *(unsigned char *)((char *)t3 + 0x25) = 0;
            *(int *)((char *)t3 + 0x28) = 0;
        }
        if (!t3) {
            return;
        }
        init__Q24FMOD7TagNodeF12FMOD_TAGTYPEPCcPvUi16FMOD_TAGDATATYPE(v1, a1, a2, a3, a4, a5);
        addTag__Q24FMOD8MetadataFPQ24FMOD7TagNode(a0, v1);
    }
    if (a6) {
        *(unsigned char *)((char *)v1 + 0x25) = 1;
    }
}
#endif
