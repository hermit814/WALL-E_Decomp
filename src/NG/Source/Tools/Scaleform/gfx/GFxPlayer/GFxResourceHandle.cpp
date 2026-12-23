// GFxResourceHandle.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void OSLockMutex(OSMutex *);
extern "C" void OSUnlockMutex(OSMutex *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805328A0, size 0x48, line 26
// later functions of the unit expand this one
#pragma auto_inline on
inline GFxResourceBinding::GFxResourceBinding() {
    pResources = 0;
    ResourceCount = 0;
    Frozen = false;
    pOwnerDefImpl = 0;
}
#pragma auto_inline off

// 0x805328F0, size 0x54, line 33
GFxResourceBinding::~GFxResourceBinding() {
    this->Destroy();
}

#ifdef NON_MATCHING
// 0x80532950, size 0x98, line 38. Compiles, but does not match the original code.
void GFxResourceBinding::Destroy() {
    if (this->pResources) {
        unsigned int t1 = this->ResourceCount;
        GFxResourceBindData *t2 = this->pResources;
        unsigned int v1;
        for (v1 = 0; v1 < t1; v1++) {
            if (&t2[v1] && &t2[v1] && t2[v1].pResource.pObject) {
                t2[v1].pResource.pObject->Release();
            }
        }
        GMemory::Free(this->pResources);
        this->pResources = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x805329F0, size 0x1D0, line 52. Compiles, but does not match the original code.
void GFxResourceBinding::SetBindData(unsigned int index, const GFxResourceBindData &bd) {
    OSLockMutex((int)&this->ResourceLock);
    unsigned int t2 = (index + 16) & 0xfffffff0;
    if (t2 > this->ResourceCount) {
        if (!this->pResources) {
            unsigned int t3 = t2 << 3;
            this->pResources = (GFxResourceBindData *)GMemory::Alloc(t3);
            GFxResourceBindData *t4 = this->pResources;
            if (t2 > 0) {
                GFxResourceBindData *v1 = t4;
                for (int i5 = 0; i5 < t2; i5++) {
                    if (v1) {
                        v1->pResource.pObject = 0;
                        v1->pBinding = 0;
                    }
                    v1 = (GFxResourceBindData *)((char *)v1 + 0x8);
                }
            }
            this->ResourceCount = t2;
        } else {
            unsigned int t6 = t2 << 3;
            void *t7 = GMemory::Alloc(t6);
            if (t2 > 0) {
                void *v2 = t7;
                for (int i8 = 0; i8 < t2; i8++) {
                    if (v2) {
                        ((GFxResourceBindData *)v2)->pResource.pObject = 0;
                        ((GFxResourceBindData *)v2)->pBinding = 0;
                    }
                    v2 = ((char *)v2 + 0x8);
                }
            }
            unsigned int i = 0;
            void *v3 = t7;
            while (i < this->ResourceCount) {
                GFxResourceBindData *t9 = this->pResources;
                if (t9[i].pResource.pObject) {
                    t9[i].pResource.pObject->AddRef();
                }
                if (((GFxResourceBindData *)v3)->pResource.pObject) {
                    ((GFxResourceBindData *)v3)->pResource.pObject->Release();
                }
                ((GFxResourceBindData *)v3)->pResource.pObject = t9[i].pResource.pObject;
                ((GFxResourceBindData *)v3)->pBinding = t9[i].pBinding;
                i++;
                v3 = ((char *)v3 + 0x8);
            }
            unsigned int t10 = this->ResourceCount;
            GFxResourceBindData *t11 = this->pResources;
            unsigned int v4 = 0;
            GFxResourceBindData *v5 = t11;
            while (v4 < t10) {
                if (v5 && v5 && v5->pResource.pObject) {
                    v5->pResource.pObject->Release();
                }
                v4++;
                v5 = (GFxResourceBindData *)((char *)v5 + 0x8);
            }
            GMemory::Free(this->pResources);
            this->pResources = (GFxResourceBindData *)t7;
            this->ResourceCount = t2;
        }
    }
    GFxResourceBindData *t12 = this->pResources;
    if (bd.pResource.pObject) {
        bd.pResource.pObject->AddRef();
    }
    if (t12[index].pResource.pObject) {
        t12[index].pResource.pObject->Release();
    }
    t12[index] = bd;
    OSUnlockMutex((int)&this->ResourceLock);
}
#endif

// 0x80532BC0, size 0xD0, TODO: GetResourceData_Locked__18GFxResourceBindingCFP19GFxResourceBindDataUi
