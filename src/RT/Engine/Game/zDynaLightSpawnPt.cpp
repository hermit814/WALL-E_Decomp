// zDynaLightSpawnPt.cpp: written by hand, 13 of 13 functions match the original (REV0).

OG_ASSET_TYPE(DynaLightSpawnPtAsset, eBaseTypeDynaLightSpawnPtAsset)

// 0x801F9CF0, size 0x4, line 25
void DLightSpawnPtEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zDynaLightSpawnPt *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x801F9D00, size 0x9C, line 31
zDynaLightSpawnPt::zDynaLightSpawnPt(Sext::DynaLightSpawnPtAsset *spawnAsset) : asset(spawnAsset), lObj(NULL), state(1)
{
    xBaseInit(this, spawnAsset);
    eventFunc = DLightSpawnPtEventWrapper;
    ResetMat();
    lasset = (xLightAsset *)xSTFindAsset(asset->dynaLightAsset.Get(), NULL);
}

// 0x801F9DA0, size 0xA0, line 41
void zDynaLightSpawnPt::Init(void *ent, void *asset)
{
    new (ent) zDynaLightSpawnPt((Sext::DynaLightSpawnPtAsset *)asset);
}

// 0x801F9E40, size 0x54, line 46
void zDynaLightSpawnPt::ResetMat()
{
    baseTransform.SetOrientation((const xVec3 &)asset->orientation);
    baseTransform.SetPos((const xVec3 &)asset->position);
}

// 0x801F9EA0, size 0x78, line 52
bool zDynaLightSpawnPt::AddToWorld(U64 owner)
{
    if (lObj)
    {
        return true;
    }

    lObj = xLightCreateTempInternal(lasset, GetPos());
    if (lObj)
        lObj->attachedTo = this;

    if (lObj)
    {
        state = 0;
        return true;
    }
    return false;
}

// 0x801F9F20, size 0x4C, line 77
void zDynaLightSpawnPt::RemoveFromWorld()
{
    if (state == 0)
        xLightDestroyTempInternal(lObj);

    state = 1;
    lObj = NULL;
}

// 0x801F9F70, size 0x30, line 88
void zDynaLightSpawnPt::SetPos(const xVec3 &pos)
{
    *GetPos() = pos;
    if (lObj)
        xLightSetPos(lObj, pos);
}

// inlined everywhere
void zDynaLightSpawnPt::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
}
