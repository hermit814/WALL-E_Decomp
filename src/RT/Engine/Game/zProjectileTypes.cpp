// zProjectileTypes.cpp: written by hand, 7 of 7 functions match the original (REV0).

OG_ASSET_TYPE(ProjectileAsset, eBaseTypeProjectileAsset)

// lines 36 to 270: the parts of each type of projectile
static zProjectileTypesTable gProjectileTypesTable[] = {
    { eProjectileType_DefaultSphere_Straight, "Default_Sphere_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create, zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create },
    { eProjectileType_DefaultSphere_Lob, "Default_Sphere_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create, zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create },
    { eProjectileType_DefaultSphere_Static, "Default_Sphere_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create, zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create },
    { eProjectileType_Chaser_Lob, "Default_Sphere_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create, zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create },
    { eProjectileType_Chaser_Straight, "Default_Sphere_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_GenericFloatingItem, NULL, zCreator<14, zProjectileEntity, zProjectileEntity>::Create, zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create },
    { eProjectileType_RangerCat_Hairball, "Ranger_Cat_Hairball_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create, zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create },
    { eProjectileType_RangerLobster_Rubberband, "Ranger_Lobster_Rubberband_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create, zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create },
    { eProjectileType_TrapProjectile, "ProjectileTrap_BB_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create, zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create },
    { eProjectileType_WALLE_Cube_Heavy, "Cube_Heavy_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Magnetic_Attractive, "Cube_Magnetic_Attract_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Energy, "Cube_Energy_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Basic, "Cube_Variety_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Heavy_Multiplayer, "Cube_Heavy_Multiplayer_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Heavy_Flag_Red, "Cube_CTF_Red_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Heavy_Flag_Blue, "Cube_CTF_Blue_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Super_Heavy, "Cube_Super_Heavy_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Magnetic_Repulsive, "Cube_Magnetic_Repel_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Super_Energy, "Cube_Super_Energy_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_WALLE_Cube_Super_Heavy_Cluster_Bomb, "Cube_HeavyCluster_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_Eve_Laser_Basic, "Laser_Basic_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_Eve_Laser_Power_Up_C, "Laser_Power_Up_C_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileType_Eve_Laser_Reflect, "Laser_Reflect_Ref", zCreator<14, zProjectileEntity, zProjectileEntity>::Create },
    { eProjectileTypeCount },
};

// inlined everywhere, size 0x98
zProjectileTypesTable *zProjectileTypes_GetTableEntry(eProjectileType type)
{
    xASSERT(type >= eProjectileType_First && type < eProjectileTypeCount);
    return &gProjectileTypesTable[type];
}

// 0x8018EA30, size 0xA0, line 307
void zProjectileTypes_Prepare()
{
    zProjectileTypesTable *projectileTypesTableEntry = gProjectileTypesTable;











    // find the assets of the projectiles

    while (projectileTypesTableEntry->projectileType != eProjectileTypeCount)
    {
        if (!projectileTypesTableEntry->projectileAssetName)
        {

            projectileTypesTableEntry->asset = NULL;
            projectileTypesTableEntry++;
            continue;
        }


        projectileTypesTableEntry->modelInstanceUID = xUIDMgrFindUID(xStrHash(projectileTypesTableEntry->projectileAssetName));
        if (projectileTypesTableEntry->modelInstanceUID)
            projectileTypesTableEntry->asset = (Sext::ProjectileAsset *)xSTFindAsset(projectileTypesTableEntry->modelInstanceUID, NULL);


        if (projectileTypesTableEntry->asset)
        {
            projectileTypesTableEntry->modelInstanceAsset = &projectileTypesTableEntry->asset->ModelInstance;
        }
        else
        {
            projectileTypesTableEntry->modelInstanceAsset = NULL;
        }

        projectileTypesTableEntry++;
    }
}
