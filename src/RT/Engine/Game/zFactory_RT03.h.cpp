// zFactory_RT03.h.cpp: written by hand, 10 of 10 functions match the original (REV0).

// functions of zFactory.h (RT WAD03)
template struct zCreator<17, zProjectileCollDetect, zProjectileCollDetect>;
template struct zCreator<14, zProjectileEntity, zProjectileEntity>;
template struct zCreator<15, zProjectileTrajHover, zProjectileTrajectory>;
template struct zCreator<15, zProjectileTrajTrackTarget, zProjectileTrajectory>;
template struct zCreator<15, zProjectileTrajParabola, zProjectileTrajectory>;
template struct zCreator<15, zProjectileTrajStraight, zProjectileTrajectory>;
template struct zCreator<15, zProjectileTrajEveLaser, zProjectileTrajectory>;
template struct zCreator<15, zProjectileTrajGravityParabola, zProjectileTrajectory>;
template struct zCreator<15, zProjectileTrajWALLECubeMagnetic, zProjectileTrajectory>;
template struct zCreator<15, zProjectileTrajLinear, zProjectileTrajectory>;
// (the address of Create is taken where the creators are used)
void *volatile zFactory_use[10];
void zFactory_UseCreate()
{
    zFactory_use[0] = (void *)&zCreator<17, zProjectileCollDetect, zProjectileCollDetect>::Create;
    zFactory_use[1] = (void *)&zCreator<14, zProjectileEntity, zProjectileEntity>::Create;
    zFactory_use[2] = (void *)&zCreator<15, zProjectileTrajHover, zProjectileTrajectory>::Create;
    zFactory_use[3] = (void *)&zCreator<15, zProjectileTrajTrackTarget, zProjectileTrajectory>::Create;
    zFactory_use[4] = (void *)&zCreator<15, zProjectileTrajParabola, zProjectileTrajectory>::Create;
    zFactory_use[5] = (void *)&zCreator<15, zProjectileTrajStraight, zProjectileTrajectory>::Create;
    zFactory_use[6] = (void *)&zCreator<15, zProjectileTrajEveLaser, zProjectileTrajectory>::Create;
    zFactory_use[7] = (void *)&zCreator<15, zProjectileTrajGravityParabola, zProjectileTrajectory>::Create;
    zFactory_use[8] = (void *)&zCreator<15, zProjectileTrajWALLECubeMagnetic, zProjectileTrajectory>::Create;
    zFactory_use[9] = (void *)&zCreator<15, zProjectileTrajLinear, zProjectileTrajectory>::Create;
}
