// zProjectileSpawner.h.cpp: written by hand, 10 of 10 functions match the original (REV0).

// functions of zProjectileSpawner.h
// 0x801DE5A0, size 0xD4, line 16
template <class T> void SpawnerProjectileController<T>::ProjectileWasSpawned(zProjectile *proj, zProjectileLaunchData *launchData)
{
    proj->m_dynamicData.killWithCollision = false;
    proj->m_dynamicData.trajLaunchSpeed = launchData->launchDir.length();
}

template struct SpawnerProjectileController<zProjectileControllerBasic>;
template struct SpawnerProjectileController<zProjectileControllerHeavy>;
template struct SpawnerProjectileController<zProjectileControllerHeavyFlagBlue>;
template struct SpawnerProjectileController<zProjectileControllerHeavyFlagRed>;
template struct SpawnerProjectileController<zProjectileControllerHeavyMultiplayer>;
template struct SpawnerProjectileController<zProjectileControllerEnergy>;
template struct SpawnerProjectileController<zProjectileControllerSuperEnergy>;
template struct SpawnerProjectileController<zProjectileControllerMagneticAttract>;
template struct SpawnerProjectileController<zProjectileControllerMagneticRepel>;
template struct SpawnerProjectileController<zProjectileControllerSuperHeavy>;
