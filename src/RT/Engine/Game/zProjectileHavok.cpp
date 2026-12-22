// 0x8018A2B0, size 0x4D4, line 49
// TODO: void zProjectileHavok::Setup(zProjectileTrajectory *, unsigned long long, hkpShape *, zProjectileController *, zProjectileLaunchData *)
//   locals: hkpShape *scaled_shape; ProjectileCollisionListener *temp; xQuat quat

// 0x8018A830, size 0x1F8, line 126
// TODO: void zProjectileHavok::SwitchHavokMode(zProjectileHavok::eHavok_Mode, zProjectileLaunchData *)
//   locals: hkpRigidBody **rigidBody; hkpRigidBodyCinfo info; float mass

// 0x8018AA30, size 0xC, line 215
zProjectile *zProjectileHavok::GetOwnerProjectile() {
    return this->parentTrajectory->owner;
}
