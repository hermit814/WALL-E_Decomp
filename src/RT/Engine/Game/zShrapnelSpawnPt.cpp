// zShrapnelSpawnPt.cpp: written by hand, 10 of 10 functions match the original (REV0).

OG_ASSET_TYPE(ShrapnelSpawnPtAsset, eBaseTypeShrapnelSpawnPtAsset)

// 0x801BE450, size 0x4, line 12
void ShrapSpawnPtEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zShrapnelSpawnPt *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x801BE460, size 0xA4, line 17
zShrapnelSpawnPt::zShrapnelSpawnPt(Sext::ShrapnelSpawnPtAsset *spawnAsset) : asset(spawnAsset), state(1)
{
    xBaseInit(this, spawnAsset);
    eventFunc = ShrapSpawnPtEventWrapper;
    ResetMat();
    launchNode.shrapnelAssetID = asset->shrapnelAsset.Get();
    launchNode.shrapnelAsset = (Sext::ShrapnelAssetDef *)xSTFindAsset(asset->shrapnelAsset.Get(), NULL);
}

// 0x801BE510, size 0x54, line 36
void zShrapnelSpawnPt::ResetMat()
{
    baseTransform.SetOrientation((const xVec3 &)asset->orientation);
    baseTransform.SetPos((const xVec3 &)asset->position);
}

// 0x801BE570, size 0xBC, line 42
void zShrapnelSpawnPt::Launch(zFXScriptSpawnPt *owner)
{
    // the shrapnel takes the position from a model
    dummyModel.Mat = *GetMat();
    zShrapnel_DefaultInit(owner, launchNode.shrapnelAsset, &dummyModel, NULL);
}

// inlined everywhere
void zShrapnelSpawnPt::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
}
