// zShrapnelLauncher.cpp: written by hand, 7 of 7 functions match the original (REV0).

zShrapnelLauncherNode *LauncherArray;
S32 NumOfLaunchers;

OG_ASSET_TYPE(ShrapnelLauncher, eBaseTypeShrapnelLauncher)

// expanded in zSceneInit, debug size 0x1E0
void zInitShrapnelLaunchers(zScene *scene)
{
    NumOfLaunchers = xSTAssetCountByType(eBaseTypeShrapnelLauncher);
    if (NumOfLaunchers > 0)
    {
        LauncherArray = (zShrapnelLauncherNode *)xMemAlloc(Memory::GlobalHeap, NumOfLaunchers * sizeof(zShrapnelLauncherNode), 0, eMemMgrTag_zShrapnelLauncher);
        for (int i = 0; i < NumOfLaunchers; i++)
        {
            Sext::ShrapnelLauncher *asset = (Sext::ShrapnelLauncher *)xSTFindAssetByType(eBaseTypeShrapnelLauncher, i, NULL, LauncherArray[i].launcherID);
            ((void)0);
            Sext::uid shrapnelID = asset->shrapnelAsset;
            LauncherArray[i].shrapnelAssetID = shrapnelID.Get();
            LauncherArray[i].shrapnelAsset = (Sext::ShrapnelAssetDef *)xSTFindAsset(LauncherArray[i].shrapnelAssetID, NULL);
            ((void)0);
        }
    }
}

// 0x801BE210, size 0x4C, line 45
void zEventLaunchShrapnel(Sext::uid launcherID, xModelInstance *model)
{
    U64 shrapnelID = launcherID.Get();
    for (int i = 0; i < NumOfLaunchers; i++)
    {
        if (shrapnelID == LauncherArray[i].shrapnelAssetID)
        {
            return;
        }
    }
}
