// xUIDMgr.cpp: written by hand, 17 of 17 functions match the original (REV0).

namespace {
unsigned long long nextUID;
}

OG_ASSET_TYPE(UIDReference, eBaseTypeUIDReference)
OG_ASSET_TYPE(UIDModelReference, eBaseTypeUIDModelReference)

// 0x800694E0, size 0x1C, line 28
void xUIDMgrSceneInit()
{
    nextUID = 0x80000;
}

// 0x80069500, size 0x8C, line 56
unsigned long long xUIDMgrFindUID(unsigned int nameHash)
{
    S32 count = xSTAssetCountByType(eBaseTypeUIDReference);
    for (S32 i = 0; i < count; i++)
    {
        xUIDMgrAsset *UIDRef = (xUIDMgrAsset *)xSTFindAssetByType(eBaseTypeUIDReference, i, NULL);
        xASSERT_L(63, UIDRef);
        if (UIDRef->nameHash == nameHash)
            return UIDRef->aid;
    }
    return 0;
}

// 0x80069590, size 0x80, line 70
World::ModelInstanceAsset *xUIDMgrFindModelInstanceAsset(unsigned int nameHash)
{
    S32 count = xSTAssetCountByType(eBaseTypeUIDModelReference);
    for (S32 i = 0; i < count; i++)
    {
        Sext::UIDModelReference *UIDModelRef = (Sext::UIDModelReference *)xSTFindAssetByType(eBaseTypeUIDModelReference, i, NULL);
        xASSERT_L(77, UIDModelRef);
        if (UIDModelRef->nameHash == nameHash)
        {
            World::ModelInstanceAsset *mia = &UIDModelRef->mia;
            return mia;
        }
    }
    return NULL;
}

// 0x80069610, size 0xF4, line 88
void *xUIDMgrFindAsset(unsigned int nameHash, unsigned int *size)
{
    U64 uid = xUIDMgrFindUID(nameHash);
    if (uid)
        return xSTFindAsset(uid, size);
    else
        return NULL;
}

// 0x80069710, size 0x2C, line 97
unsigned long long xUIDMgrGetUnusedUID()
{
    xASSERT_L(99, nextUID < 0xFFFFFFFF);
    U64 myID = nextUID;
    nextUID++;
    return myID;
}
