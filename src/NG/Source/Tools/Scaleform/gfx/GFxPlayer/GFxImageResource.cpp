// GFxImageResource.cpp - keys that make images from files unique

#include "GFxImageResource.h"

struct GFxImageFileInfoKeyData : public GRefCountBase<GFxImageFileInfoKeyData> {
    // States the image is made with
    GPtr<GFxFileOpener> pFileOpener;
    GPtr<GFxImageCreator> pImageCreator;
    // File name and size of the image
    GPtr<GFxImageFileInfo> pFileInfo;

    GFxImageFileInfoKeyData(GFxImageFileInfo *pfileInfo, GFxFileOpener *pfileOpener, GFxImageCreator *pimageCreator) {
        SetRefCountMode(RefCount_ThreadSafe);
        pFileInfo = pfileInfo;
        pFileOpener = pfileOpener;
        pImageCreator = pimageCreator;
    }

    bool operator==(GFxImageFileInfoKeyData &other) const {
        return pFileOpener == other.pFileOpener && pImageCreator == other.pImageCreator && pFileInfo->FileName == other.pFileInfo->FileName;
    }

    UPInt GetHashCode() const {
        return pFileInfo->GetHashCode() ^ ((UPInt)pFileOpener.GetPtr()) ^ (((UPInt)pFileOpener.GetPtr()) >> 7) ^ ((UPInt)pImageCreator.GetPtr()) ^
               (((UPInt)pImageCreator.GetPtr()) >> 7);
    }
};

struct GFxImageFileKeyInterface : public GFxResourceKey::KeyInterface {
    virtual void AddRef(void *hdata);
    virtual void Release(void *hdata);
    virtual GFxResourceKey::KeyType GetKeyType(void *hdata) const;
    virtual UPInt GetHashCode(void *hdata) const;
    virtual bool KeyEquals(void *hdata, const GFxResourceKey &other);
    virtual const char *GetFileURL(void *hdata) const;
};

static GFxImageFileKeyInterface GFxImageFileKeyInterface_Instance;

void GFxImageFileKeyInterface::AddRef(void *hdata) {
    GFxImageFileInfoKeyData *pdata = (GFxImageFileInfoKeyData *)hdata;
    GASSERT(pdata);
    pdata->AddRef();
}

void GFxImageFileKeyInterface::Release(void *hdata) {
    GFxImageFileInfoKeyData *pdata = (GFxImageFileInfoKeyData *)hdata;
    GASSERT(pdata);
    pdata->Release();
}

GFxResourceKey::KeyType GFxImageFileKeyInterface::GetKeyType(void *hdata) const { return GFxResourceKey::Key_File; }

UPInt GFxImageFileKeyInterface::GetHashCode(void *hdata) const {
    GFxImageFileInfoKeyData *pdata = (GFxImageFileInfoKeyData *)hdata;
    return pdata->GetHashCode();
}

bool GFxImageFileKeyInterface::KeyEquals(void *hdata, const GFxResourceKey &other) {
    if (this != other.GetKeyInterface()) return false;

    GFxImageFileInfoKeyData *pthisData = (GFxImageFileInfoKeyData *)hdata;
    GFxImageFileInfoKeyData *potherData = (GFxImageFileInfoKeyData *)other.GetKeyData();
    GASSERT(pthisData);
    GASSERT(potherData);
    return *pthisData == *potherData;
}

const char *GFxImageFileKeyInterface::GetFileURL(void *hdata) const {
    GFxImageFileInfoKeyData *pdata = (GFxImageFileInfoKeyData *)hdata;
    GASSERT(pdata);
    return pdata->pFileInfo->FileName.ToCStr();
}

GFxResourceKey GFxImageResource::CreateImageFileKey(GFxImageFileInfo *pfileInfo, GFxFileOpener *pfileOpener, GFxImageCreator *pimageCreator) {
    GPtr<GFxImageFileInfoKeyData> pdata = *new GFxImageFileInfoKeyData(pfileInfo, pfileOpener, pimageCreator);
    return GFxResourceKey(&GFxImageFileKeyInterface_Instance, pdata.GetPtr());
}
