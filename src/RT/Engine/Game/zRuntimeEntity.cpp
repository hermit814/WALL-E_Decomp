// zRuntimeEntity.cpp: written by hand, 11 of 11 functions match the original (REV0).

OG_ASSET_TYPE(RuntimeEntityAsset, eBaseTypeRuntimeEntityAsset)

// 0x801AF060, size 0x40, line 19
void zRuntimeEntityCreateInfo::SetAssetFromUIDRef(char *uidRef)
{

    reAsset = (Sext::RuntimeEntityAsset *)xSTFindAsset(xUIDMgrFindUID(xStrHash(uidRef)), NULL);
}

// 0x801AF0A0, size 0x50, line 25
zRuntimeEntity::zRuntimeEntity()
{
    next = NULL;
    prev = NULL;
    refCount = 0;
    owner = NULL;
    asset = NULL;
    FX = NULL;
    isAlive = false;
    updateWhilePaused = false;
    updateInCinematic = false;

    id = 0;
    baseType = eBaseTypeRuntimeEntityAsset;
    baseFlags = k_XBASE_IS_ENABLED | k_XBASE_IS_VALID;
}

// 0x801AF0F0, size 0x80, line 42
void zRuntimeEntity::_Create(const zRuntimeEntityCreateInfo *ci)
{

    owner = ci->owner;
    asset = ci->reAsset;

    Initialize();
    if (FX) FX->Setup(ci); Setup(ci);
}

// 0x801AF190, size 0x5C, line 63
void zRuntimeEntity::DecRefCount()
{
    refCount--;
    if (refCount == 0)
    {
        Cleanup(); Deinitialize();
    }
}

// 0x801AF220, size 0x28, line 114
void zRuntimeEntity::Spawn()
{
    refCount++;
    isAlive = true;
    Spawned();
}
