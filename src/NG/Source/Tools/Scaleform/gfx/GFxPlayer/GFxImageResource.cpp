// GFxImageResource.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int strcmp(const char *, const char *);
#ifdef NON_MATCHING
extern GFxImageFileKeyInterface GFxImageFileKeyInterface_Instance;
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" int __vt__23GFxImageFileInfoKeyData[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804DE4C0, size 0x14, line 88
void GFxImageFileKeyInterface::AddRef(void *a0) {
    ((void (*)(void *))*(int *)*(int *)((char *)(GFxImageFileInfoKeyData *)a0 + 0x4))(a0);
}

// 0x804DE4E0, size 0x18, line 95
void GFxImageFileKeyInterface::Release(void *a0) {
    ((GFxImageFileInfoKeyData *)a0)->pRefCountImpl->pRelease((GRefCountBaseImpl *)a0, 0);
}

// 0x804DE500, size 0x8, line 103
KeyType GFxImageFileKeyInterface::GetKeyType(void *a0) const {
    return (KeyType)2;
}

// 0x804DE510, size 0x80, TODO: GetHashCode__24GFxImageFileKeyInterfaceCFPv
// 0x804DE590, size 0x9C, line 115
bool GFxImageFileKeyInterface::KeyEquals(void *a0, const GFxResourceKey &a1) {
    if (this != (GFxImageFileKeyInterface *)a1.pKeyInterface) {
        return false;
    }
    GFxImageFileInfoKeyData *potherData = (GFxImageFileInfoKeyData *)a1.hKeyData;
    bool v1 = false;
    if (((GFxBatchPackageData::BatchInfoKey *)&((GFxImageFileInfoKeyData *)a0)->pFileOpener)->operator==(*(const GFxBatchPackageData::BatchInfoKey *)&potherData->pFileOpener)) {
        if (((GFxImageFileInfoKeyData *)a0)->pFileInfo.pObject->FileName.operator==(potherData->pFileInfo.pObject->FileName)) {
            v1 = true;
        }
    }
    return v1;
}

// 0x804DE630, size 0x10, line 137
char *GFxImageFileKeyInterface::GetFileURL(void *a0) const {
    return (char *)(*(int *)((char *)*(int *)((char *)a0 + 0x18) + 0x18) + 12);
}

#ifdef NON_MATCHING
// 0x804DE640, size 0x1B0, line 147. Compiles, but does not match the original code.
GFxResourceKey GFxImageResource::CreateImageFileKey(GFxImageFileInfo *pfileInfo, GFxFileOpener *pfileOpener, GFxImageCreator *pimageCreator) {
    void *t1 = GMemory::Alloc(28);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__17GRefCountBaseImplFv(t1);
        *(int *)((char *)t1 + 0xc) = (int)__vt__23GFxImageFileInfoKeyData;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        ((GRefCountBaseImpl *)t1)->SetRefCountMode(1);
        if (pfileInfo) {
            pfileInfo->pRefCountImpl->pAddRef(pfileInfo);
        }
        if (*(int *)((char *)t1 + 0x18)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x18) + 0x4) + 0x4))();
        }
        *(GFxImageFileInfo **)((char *)t1 + 0x18) = pfileInfo;
        if (pfileOpener) {
            pfileOpener->pRefCountImpl->pAddRef(pfileOpener);
        }
        if (*(int *)((char *)t1 + 0x10)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x10) + 0x4) + 0x4))();
        }
        *(GFxFileOpener **)((char *)t1 + 0x10) = pfileOpener;
        if (pimageCreator) {
            pimageCreator->pRefCountImpl->pAddRef(pimageCreator);
        }
        if (*(int *)((char *)t1 + 0x14)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x14) + 0x4) + 0x4))();
        }
        *(GFxImageCreator **)((char *)t1 + 0x14) = pimageCreator;
    }
    if (&GFxImageFileKeyInterface_Instance) {
        GFxImageFileKeyInterface_Instance.AddRef(t1);
    }
    GFxResourceKey ret_;
    ret_.pKeyInterface = &GFxImageFileKeyInterface_Instance;
    ret_.hKeyData = t1;
    if (t1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
    return ret_;
}
#endif

// 0x804DE8D0, size 0x10, TODO: __sinit_\GFxImageResource_cpp
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804DE480, size 0x40
#pragma dont_inline on
void emit_1(GFxImageFileKeyInterface *p) { p->GFxImageFileKeyInterface::~GFxImageFileKeyInterface(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804DE7F0, size 0xDC
#pragma dont_inline on
void emit_2(GFxImageFileInfoKeyData *p) { p->GFxImageFileInfoKeyData::~GFxImageFileInfoKeyData(); }
#pragma dont_inline reset
void flush_2() {}
