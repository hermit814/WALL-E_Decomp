// 0x80182520, size 0xAC, line 76
zProjectile::zProjectile() {
    memset(&this->m_dynamicData, 0, 44);
    this->entity = 0;
    this->trajectory = 0;
    this->collDetect = 0;
    this->collHandler = 0;
    this->driver = 0;
    this->ribbonEffect = 0;
    this->ribbon = 0;
    this->timeUntilPingSpawnable = 0.0f;
    this->timeAlive = 0.0f;
    this->timeSinceThrow = -1.0f;
    this->timeSinceDrop = -1.0f;
    this->timeSinceMovedDuringCollision = 0.0f;
    this->auraFXScriptSpawnPoint = 0;
    this->timeoutFXScriptSpawnPoint = 0;
    this->explosionFXScriptSpawnPoint = 0;
    this->pingFXScriptSpawnPoint = 0;
    this->muzzleFXScriptSpawnPoint = 0;
    this->inAirAuraFXScriptSpawnPoint = 0;
    *(unsigned char *)((char *)this + 0xdc) = (*(unsigned char *)((char *)this + 0xdc) & -249) | 6;
    this->soundSourcesPhysics = 0;
}

// 0x801825D0, size 0xC34, line 116
// TODO: void zProjectile::SetupProjectile(zProjectileController *, zProjectileLaunchData *, xBase *)
//   locals: Sext::ProjectileAsset *projectileAsset; xMat4x3 matrixCopy

#ifdef NON_MATCHING
// 0x80183210, size 0x41C, line 284. Compiles, but does not match the original code.
void zProjectile::Update(float dt) {
    xVec3 delta;
    xVec3 newDrivPos;
    xVec3 curPos;
    xMat3x3 tmp1;
    xMat3x3 tmp2;
    xMat3x3 tmp3;
    xMat4x3 curMatrix;
    if ((*(unsigned char *)((char *)this + 0xdc) >> 2) & 1) {
        float t1 = *(float *)((char *)this + 0x50);
        *(float *)((char *)this + 0x48) = *(float *)((char *)this + 0x48) + dt;
        if (t1 >= 0.0f) {
            *(float *)((char *)this + 0x50) = t1 + dt;
        }
        if (*(float *)((char *)this + 0x4c) >= 0.0f) {
            *(float *)((char *)this + 0x4c) = *(float *)((char *)this + 0x4c) + dt;
        }
        float t3 = *(float *)((char *)this + 0x58);
        *(int *)((char *)this + 0x5c) = 0;
        int t4 = *(int *)((char *)this + 0x6c);
        float t5 = *(float *)((char *)this + 0x54);
        *(float *)((char *)this + 0x58) = t3 + dt;
        *(float *)((char *)this + 0x60) = *(float *)((char *)t4 + 0x3c);
        *(float *)((char *)this + 0x64) = *(float *)((char *)t4 + 0x40);
        *(float *)((char *)this + 0x68) = *(float *)((char *)t4 + 0x44);
        if (t5 > 0.0f) {
            *(float *)((char *)this + 0x54) = t5 - dt;
        }
        if (*(int *)((char *)this + 0x6c)) {
            int t6 = *(int *)((char *)this + 0x70);
            int t7 = *(int *)((char *)this + 0x70);
            *(unsigned char *)((char *)this + 0xdc) = (*(unsigned char *)((char *)this + 0xdc) & 0xffffffdf) | ((((VObj_94_23_005A *)t6)->f23() & 0x1) << 5);
            if (t7 && !((((*(unsigned char *)((char *)this + 0xdc) & 0xffffffdf) | ((((VObj_94_23_005A *)t6)->f23() & 0x1) << 5)) >> 5) & 1)) {
                ((VObj_94_8_6488 *)t7)->f8(dt);
                int t8 = *(int *)((char *)this + 0x70);
                int t9 = *(int *)((char *)this + 0x94);
                *(unsigned char *)((char *)this + 0xdc) = (*(unsigned char *)((char *)this + 0xdc) & 0xffffffdf) | ((((VObj_94_23_005A *)t8)->f23() & 0x1) << 5);
                if (t9) {
                    int t10 = *(int *)((char *)this + 0x70);
                    float t11 = *(float *)((char *)*(int *)((char *)t9 + 0x58) + 0x30);
                    float t12 = *(float *)((char *)t10 + 0x3c);
                    float t13 = t11 - *(float *)((char *)this + 0x98);
                    float t14 = *(float *)((char *)t10 + 0x40);
                    float t15 = *(float *)((char *)*(int *)((char *)t9 + 0x58) + 0x34);
                    float t16 = *(float *)((char *)*(int *)((char *)t9 + 0x58) + 0x38);
                    curPos.x = *(float *)((char *)t10 + 0x38);
                    delta.x = t13;
                    float t17 = *(float *)((char *)this + 0x9c);
                    curPos.y = t12;
                    float t18 = t15 - t17;
                    curPos.z = t14;
                    delta.y = t18;
                    float t19 = *(float *)((char *)this + 0xa0);
                    newDrivPos.x = t11;
                    float t20 = t16 - t19;
                    newDrivPos.y = t15;
                    delta.z = t20;
                    newDrivPos.z = t16;
                    ((VObj_94_22_9883 *)t10)->f22(&delta);
                }
                int t21 = *(int *)((char *)this + 0x6c);
                float t22 = *(float *)((char *)*(int *)((char *)this + 0x70) + 0x3c);
                float t23 = *(float *)((char *)*(int *)((char *)this + 0x70) + 0x40);
                float t24 = *(float *)((char *)*(int *)((char *)this + 0x70) + 0x38);
                *(float *)((char *)t21 + 0x3c) = t24;
                *(float *)((char *)t21 + 0x40) = t22;
                *(float *)((char *)t21 + 0x44) = t23;
                int t25 = *(int *)((char *)this + 0x94);
                curPos.x = t24;
                curPos.y = t22;
                curPos.z = t23;
                if (t25) {
                    float t26 = newDrivPos.y;
                    float t27 = newDrivPos.z;
                    *(float *)((char *)this + 0x98) = newDrivPos.x;
                    *(float *)((char *)this + 0x9c) = t26;
                    *(float *)((char *)this + 0xa0) = t27;
                } else {
                    if (0.0f != *(float *)((char *)this + 0x20)) {
                        int t28 = *(int *)((char *)this + 0x6c);
                        xMat3x3RotC(&tmp3, *(float *)((char *)t28 + 0xc), *(float *)((char *)t28 + 0x10), *(float *)((char *)t28 + 0x14), *(float *)((char *)this + 0x20) * dt);
                        int t29 = t28 + 12;
                        xMat3x3Mul((xMat3x3 *)t29, (const xMat3x3 *)t29, &tmp3);
                    } else {
                        if (*(float *)((char *)this + 0x24) != 0.0f) {
                            int t30 = *(int *)((char *)this + 0x6c);
                            xMat3x3RotC(&tmp2, *(float *)((char *)t30 + 0x1c), *(float *)((char *)t30 + 0x20), *(float *)((char *)t30 + 0x24), *(float *)((char *)this + 0x24) * dt);
                            int t31 = t30 + 12;
                            xMat3x3Mul((xMat3x3 *)t31, (const xMat3x3 *)t31, &tmp2);
                        } else {
                            if (*(float *)((char *)this + 0x28) != 0.0f) {
                                int t32 = *(int *)((char *)this + 0x6c);
                                xMat3x3RotC(&tmp1, *(float *)((char *)t32 + 0x2c), *(float *)((char *)t32 + 0x30), *(float *)((char *)t32 + 0x34), *(float *)((char *)this + 0x28) * dt);
                                int t33 = t32 + 12;
                                xMat3x3Mul((xMat3x3 *)t33, (const xMat3x3 *)t33, &tmp1);
                            }
                        }
                    }
                }
                int t34 = *(int *)((char *)this + 0x6c);
                int t35 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0xc);
                int t36 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x10);
                int t37 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x14);
                int t38 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x18);
                int t39 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x1c);
                int t40 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x20);
                int t41 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x24);
                int t42 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x28);
                int t43 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x2c);
                int t44 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x30);
                int t45 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x34);
                int t46 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x38);
                int t47 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x3c);
                int t48 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x40);
                int t49 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x44);
                int t50 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x8);
                *(int *)((char *)t34 + 0xc) = t50;
                *(int *)((char *)t34 + 0x10) = t35;
                *(int *)((char *)t34 + 0x14) = t36;
                *(int *)((char *)t34 + 0x18) = t37;
                *(int *)((char *)t34 + 0x1c) = t38;
                *(int *)((char *)t34 + 0x20) = t39;
                *(int *)((char *)t34 + 0x24) = t40;
                *(int *)((char *)t34 + 0x28) = t41;
                *(int *)((char *)t34 + 0x2c) = t42;
                *(int *)((char *)t34 + 0x30) = t43;
                *(int *)((char *)t34 + 0x34) = t44;
                *(int *)((char *)t34 + 0x38) = t45;
                *(int *)((char *)t34 + 0x3c) = t46;
                *(int *)((char *)t34 + 0x40) = t47;
                *(int *)((char *)t34 + 0x44) = t48;
                *(int *)((char *)t34 + 0x48) = t49;
                *(int *)((char *)&curMatrix + 0x30) = t46;
                float t51 = *(float *)((char *)this + 0x7c);
                *(int *)((char *)&curMatrix + 0x34) = t47;
                float t52 = curMatrix.pos.x;
                *(int *)((char *)&curMatrix + 0x38) = t48;
                float t53 = curMatrix.pos.z;
                float t54 = *(float *)((char *)this + 0x84);
                float t55 = curMatrix.pos.y - *(float *)((char *)this + 0x80);
                *(float *)((char *)this + 0x88) = t52 - t51;
                float t56 = t53 - t54;
                int t57 = *(int *)((char *)this + 0x70);
                *(float *)((char *)this + 0x8c) = t55;
                *(float *)((char *)this + 0x90) = t56;
                *(float *)((char *)this + 0x7c) = *(float *)((char *)t57 + 0x38);
                *(float *)((char *)this + 0x80) = *(float *)((char *)t57 + 0x3c);
                float t58 = *(float *)((char *)t57 + 0x40);
                *((int *)&curMatrix) = t50;
                *(int *)((char *)&curMatrix + 0x4) = t35;
                *(int *)((char *)&curMatrix + 0x8) = t36;
                curMatrix.flags = t37;
                *(int *)((char *)&curMatrix + 0x10) = t38;
                *(int *)((char *)&curMatrix + 0x14) = t39;
                *(int *)((char *)&curMatrix + 0x18) = t40;
                curMatrix.pad1 = t41;
                *(int *)((char *)&curMatrix + 0x20) = t42;
                *(int *)((char *)&curMatrix + 0x24) = t43;
                *(int *)((char *)&curMatrix + 0x28) = t44;
                curMatrix.pad2 = t45;
                curMatrix.pad3 = t49;
                *(float *)((char *)this + 0x84) = t58;
            }
            ((VObj_3C_0_F3F9 *)*(int *)((char *)this + 0x8))->f0(this);
            this->ProcessTimeout();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80183650, size 0x24C, line 433. Compiles, but does not match the original code.
void zProjectile::TriggerMuzzleFlash(xEnt *driver, int bone, xMat4x3 collmat) {
    xMat4x3 matrixCopy;
    if (*(int *)((char *)this + 0xc0)) {
        zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zProjectile");
        if (t1) {
            t1->PoolInit((zFXScript *)*(int *)((char *)*(int *)((char *)this + 0xc0) + 0x34), true);
            if (driver) {
                *(xEnt **)((char *)t1 + 0x54) = driver;
                if (bone == -1) {
                    *(int *)((char *)t1 + 0x64) = *(unsigned char *)((char *)*(int *)((char *)t1 + 0x2c) + 0x4c);
                } else {
                    *(int *)((char *)t1 + 0x64) = bone;
                }
                *(int *)((char *)t1 + 0x58) = *(int *)((char *)driver + 0x3c);
            } else {
                t1->baseTransform.transform.pos = collmat.pos;
            }
            t1->baseTransform.transform.right = collmat.right;
            *(int *)((char *)t1 + 0xd4) = *(int *)((char *)&collmat + 0xc);
            t1->baseTransform.transform.up = collmat.up;
            *(int *)((char *)t1 + 0xe4) = *(int *)((char *)&collmat + 0x1c);
            t1->baseTransform.transform.at = collmat.at;
            *(int *)((char *)t1 + 0xf4) = *(int *)((char *)&collmat + 0x2c);
            *(unsigned char *)((char *)t1 + 0x4b) = 1;
            t1->Setup();
            t1->Run();
        }
    }
    int t2 = *(int *)((char *)this + 0xa4);
    if (t2) {
        xFXRibbon *t3 = zFXRibbonPoolNew();
        if (t3) {
            t3->set_config((const xFXRibbon::config_type *)(t2 + 40));
        }
        *(xFXRibbon **)((char *)this + 0xa8) = t3;
    }
    int t4 = *(int *)((char *)this + 0xb0);
    if (t4 && !*(int *)((char *)this + 0xc8)) {
        int t5 = *(int *)((char *)this + 0x70);
        int t6 = *(int *)((char *)t5 + 0x8);
        *(int *)((char *)&matrixCopy + 0x4) = *(int *)((char *)t5 + 0xc);
        *((int *)&matrixCopy) = t6;
        *(int *)((char *)&matrixCopy + 0x8) = *(int *)((char *)t5 + 0x10);
        matrixCopy.flags = *(int *)((char *)t5 + 0x14);
        int t7 = *(int *)((char *)t5 + 0x18);
        *(int *)((char *)&matrixCopy + 0x14) = *(int *)((char *)t5 + 0x1c);
        *(int *)((char *)&matrixCopy + 0x10) = t7;
        *(int *)((char *)&matrixCopy + 0x18) = *(int *)((char *)t5 + 0x20);
        matrixCopy.pad1 = *(int *)((char *)t5 + 0x24);
        int t8 = *(int *)((char *)t5 + 0x28);
        *(int *)((char *)&matrixCopy + 0x24) = *(int *)((char *)t5 + 0x2c);
        *(int *)((char *)&matrixCopy + 0x20) = t8;
        *(int *)((char *)&matrixCopy + 0x28) = *(int *)((char *)t5 + 0x30);
        matrixCopy.pad2 = *(int *)((char *)t5 + 0x34);
        int t9 = *(int *)((char *)t5 + 0x38);
        *(int *)((char *)&matrixCopy + 0x34) = *(int *)((char *)t5 + 0x3c);
        *(int *)((char *)&matrixCopy + 0x30) = t9;
        *(int *)((char *)&matrixCopy + 0x38) = *(int *)((char *)t5 + 0x40);
        matrixCopy.pad3 = *(int *)((char *)t5 + 0x44);
        *(zFXScriptSpawnPt **)((char *)this + 0xc8) = this->EmitEffect((zFXScriptSpawnPt *)t4, &matrixCopy, true);
    }
    if (*(int *)((char *)this + 0xac)) {
        ((zFXScriptSpawnPt *)*(int *)((char *)this + 0xc4))->RemoveParticles(0.0f);
        ((zFXScriptSpawnPt *)*(int *)((char *)this + 0xc4))->RemoveObjects();
        ((zFXScriptSpawnPt *)*(int *)((char *)this + 0xc4))->Stop();
        ((zFXScriptSpawnPt *)*(int *)((char *)this + 0xc4))->Cleanup();
        *(int *)((char *)this + 0xc4) = 0;
    }
}
#endif

// 0x801838A0, size 0x48, line 504
bool zProjectile::CheckProjectileDeath() {
    bool v1 = false;
    if (((((this->m_dynamicData.killedByController || this->killedByCollision) || this->killedByManager) || this->killedBySuperProjectile) || this->killedByTrajectory) || this->killedByTimer) {
        v1 = true;
    }
    return v1;
}

// 0x801838F0, size 0x188, line 541
// TODO: void zProjectile::SwitchTrajectory(eProjectileTrajectoryType, zProjectileController *, zProjectileLaunchData *, xBase *)
//   locals: World::ModelInstanceAsset *tab

// 0x80183A80, size 0x4A8, line 598
// TODO: void zProjectile::SwitchProjectileToHavok(zProjectileLaunchData *, zProjectileController *)
//   locals: xVec3 startPosition; xVec3 targetDirection; float toHitDistance; xVec3 targetPosition; xVec3 targetVector; zPr
//           ojectileLaunchData newLaunchData

// 0x80183F40, size 0x220, line 672
// TODO: void zProjectile::ProcessTimeout()
//   locals: bool shouldEmitEffect; bool shouldDie; float timeToKillInAir; float timeToKillAfterDrop; float timeToKillAlive
//           ; xMat4x3 projectileLocation

// 0x80184170, size 0x2A8, line 748
// TODO: void zProjectile::ProcessCollision(xMat4x3 *, xBase *)
//   locals: xMat4x3 projectileLocation

// 0x80184420, size 0x274, line 798
// TODO: void zProjectile::ProcessProjectileCollision(zProjectile *)
//   locals: eProjectileType otherType; xMat4x3 projectileLocation

// 0x801846A0, size 0x234, line 857
// TODO: void zProjectile::ProcessLaserCollision(zRunEntLaser *)
//   locals: eLaserType laserType; xMat4x3 projectileLocation

#ifdef NON_MATCHING
// 0x801848E0, size 0xA4, line 906. Compiles, but does not match the original code.
xVec3 zProjectile::GetPosition() {
    xVec3 ret_;
    xMat4x3 tempMatrix;
    int t1 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0xc);
    int t2 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x10);
    int t3 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x14);
    int t4 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x18);
    int t5 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x1c);
    int t6 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x20);
    int t7 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x24);
    int t8 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x28);
    int t9 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x2c);
    int t10 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x30);
    int t11 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x34);
    int t12 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x38);
    int t13 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x3c);
    int t14 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x40);
    int t15 = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x44);
    *((int *)&tempMatrix) = *(int *)((char *)*(int *)((char *)this + 0x70) + 0x8);
    *((int *)&ret_) = t12;
    *(int *)((char *)&ret_ + 0x4) = t13;
    *(int *)((char *)&ret_ + 0x8) = t14;
    *(int *)((char *)&tempMatrix + 0x4) = t1;
    *(int *)((char *)&tempMatrix + 0x8) = t2;
    tempMatrix.flags = t3;
    *(int *)((char *)&tempMatrix + 0x10) = t4;
    *(int *)((char *)&tempMatrix + 0x14) = t5;
    *(int *)((char *)&tempMatrix + 0x18) = t6;
    tempMatrix.pad1 = t7;
    *(int *)((char *)&tempMatrix + 0x20) = t8;
    *(int *)((char *)&tempMatrix + 0x24) = t9;
    *(int *)((char *)&tempMatrix + 0x28) = t10;
    tempMatrix.pad2 = t11;
    *(int *)((char *)&tempMatrix + 0x30) = t12;
    *(int *)((char *)&tempMatrix + 0x34) = t13;
    *(int *)((char *)&tempMatrix + 0x38) = t14;
    tempMatrix.pad3 = t15;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80184990, size 0x124, line 940. Compiles, but does not match the original code.
zFXScriptSpawnPt *zProjectile::EmitEffect(zFXScriptSpawnPt *fx, xMat4x3 *location, bool enableFXVelocityScaling) {
    zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zProjectile");
    if (t1) {
        t1->PoolInit(fx->fxScript, true);
        t1->baseTransform.transform.pos = location->pos;
        t1->baseTransform.transform.right = location->right;
        t1->baseTransform.transform.flags = location->flags;
        t1->baseTransform.transform.up = location->up;
        t1->baseTransform.transform.pad1 = location->pad1;
        t1->baseTransform.transform.at = location->at;
        t1->baseTransform.transform.pad2 = location->pad2;
        t1->useInitialRotationPointDrive = true;
        if (enableFXVelocityScaling) {
            t1->asset = fx->asset;
            t1->driverPos = &this->trajectory->matrix.pos;
            t1->driverDPos = &this->dPos;
        }
        t1->Setup();
        t1->Run();
        return t1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80184AC0, size 0x60, line 1010. Compiles, but does not match the original code.
zProjectileLaunchData::zProjectileLaunchData() {
    float n1 = xVec3::m_Null.x;
    float n2 = xVec3::m_Null.x;
    float n3 = xVec3::m_Null.y;
    this->launchPos.x = n1;
    float t1 = xVec3::m_Null.z;
    this->launchPos.x = n2;
    this->launchPos.y = n3;
    this->launchPos.z = t1;
    this->parabolaDuration = 0.0f;
    this->parabolaSpeed = 0.0f;
    this->target = 0;
    this->model = 0;
    this->driver = 0;
    this->attachedEnt = 0;
    this->attachedEntBone = -1;
    this->mat = 0;
    this->havokMotion = (zProjectileHavok::eHavok_Mode)1;
}
#endif

// 0x80184B20, size 0x1C, line 1274
xVec3 *zProjectile::GetPos() {
    if (this->entity) {
        return &this->entity->matrix.pos;
    } else {
        return 0;
    }
}

// 0x80184B40, size 0x38, line 1279
zPlayer *zProjectile::GetPlayerOwner() {
    if (this->owner && this->owner->baseType == 0x49840000) {
        return (zPlayer *)this->owner;
    } else {
        if (this->m_dynamicData.playerOwner) {
            return this->m_dynamicData.playerOwner;
        }
        return 0;
    }
}
