// 0x80151B30, size 0xB0, line 92
// TODO: void zNPCEveNS::zNPCEveLOSHitCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: xBase *base

// 0x80106A90, size 0xB4, line 120
// TODO: void zNPCEve::Type::InitTypeParameters()

// 0x80106B50, size 0xE9C, line 132
// TODO: void zNPCEve::Type::CreateAnimTable(xAnimTable *)

// 0x80107BA0, size 0x54, line 270
void zNPCEve::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCEve::sEntParams);
    *(int *)((char *)this + 0x13c) = 10;
    *(int *)((char *)this + 0x140) = 17;
}

// 0x80107C00, size 0x98, line 282
// TODO: void zNPCEve::Deactivate(zNPCStatus *)

// 0x80107CA0, size 0x324, line 316
// TODO: bool zNPCEve::Activate(const zNPCStatus *)
//   locals: int i

// 0x80107FD0, size 0x8, line 468
bool zNPCEve::CheckSceneSetupValidity() {
    return true;
}

// 0x80107FE0, size 0x408, line 483
// TODO: void zNPCEve::ResetPosition()
//   locals: xVec3 newPos; zNPCEntity *npcEnt; hkpCharacterProxy *characterProxy; hkVector4 newVel4; hkVector4 newPos4

#ifdef NON_MATCHING
// 0x80108430, size 0x3B4, line 546. Compiles, but does not match the original code.
void zNPCEve::Update(float dt) {
    xVec3 bonePos;
    zPlayer *t1;
    int v3;
    int t9;
    zNPCEve *v2;
    bool v7;
    bool cubeTargetUpdated;
    zLaser *v1;
    bool v8;
    bool v6;
    bool autoTargetUpdated;
    zTarget *t2;
    xEntFrame *t3;
    float t4;
    float t5;
    int t6;
    float t7;
    float t8;
    float t10;
    float t11;
    float t12;
    float t13;
    int t14;
    xCam *t15;
    int v4;
    int t16;
    xCam *t17;
    int v5;
    t1 = this->attachedPlayer;
    if (*(unsigned char *)((char *)t1 + 0x15a1)) {
        this->target->owner = this;
        xModelGetBoneLocation(bonePos, *this->npcEntity->model, 25);
        t2 = this->target;
        t3 = this->npcEntity->frame;
        t4 = *(int *)t3;
        t5 = *(int *)((char *)t3 + 0x4);
        this->gunBarrelMatrix = t3->mat;
        this->gunBarrelMatrix.pos.x = bonePos.x;
        this->gunBarrelMatrix.pos.y = bonePos.y;
        this->gunBarrelMatrix.pos.z = bonePos.z;
        *(int *)((char *)t2 + 0x78) = t4;
        *(int *)((char *)t2 + 0x7c) = t5;
        *(int *)((char *)t2 + 0x80) = *(int *)((char *)this + 0x104);
        t2->targetSourceMatrix.flags = this->gunBarrelMatrix.flags;
        t2->targetSourceMatrix.up = this->gunBarrelMatrix.up;
        t2->targetSourceMatrix.pad1 = this->gunBarrelMatrix.pad1;
        t2->targetSourceMatrix.at = this->gunBarrelMatrix.at;
        t2->targetSourceMatrix.pad2 = this->gunBarrelMatrix.pad2;
        t2->targetSourceMatrix.pos = this->gunBarrelMatrix.pos;
        t2->targetSourceMatrix.pad3 = this->gunBarrelMatrix.pad3;
        this->target->havokWorld = t1->pRigidBody->m_world;
        t6 = t1->viewportIndex;
        this->target->cameraMatrix = zViewportGetCamera(t6)->camGroup.mat;
        this->target->Update(dt);
        v1 = this->laser;
        v2 = this;
        v3 = 0;
        do {
            ((VObj_84_6_6488 *)&v1->laserBase)->f6(dt);
            t7 = v2->laser[0].upgradeTimer;
            if (t7 > 0.0f) {
                t8 = t7 - dt;
                v2->laser[0].upgradeTimer = t8;
                if (t8 <= 0.0f) {
                    v2->laser[0].upgraded = false;
                    v2->laser[0].upgradeTimer = 0.0f;
                }
            }
            t9 = v3 + 1;
            v1 = (zLaser *)((char *)v1 + 0x1c0);
            v2 = (zNPCEve *)&v2->laser[0].laserBase.worldEntity;
            v3 = t9;
        } while (v3 < 16);
        t10 = this->laserHoldFireTimer;
        if (t10 > 0.0f) {
            t11 = t10 - dt;
            this->laserHoldFireTimer = t11;
            if (t11 < 0.0f) {
                this->laserHoldFireTimer = 0.0f;
            }
        }
        t12 = this->laserRapidFireTimer;
        if (t12 > 0.0f) {
            t13 = t12 - dt;
            this->laserRapidFireTimer = t13;
            if (t13 < 0.0f) {
                this->laserRapidFireTimer = 0.0f;
            }
        }
        t14 = t1->viewportIndex;
        t15 = zViewportGetCamera(t14)->camGroup.primary;
        if (t15) {
            v4 = t15->flags;
        } else {
            v4 = 0;
        }
        if (!(v4 & 512)) {
            t16 = t1->viewportIndex;
            t17 = zViewportGetCamera(t16)->camGroup.primary;
            if (t17) {
                v5 = t17->flags;
            } else {
                v5 = 0;
            }
            if (!(v5 & 4096)) {
                this->UpdateAutoTargetCube(dt);
                if (!this->currentAutoTargetProjectileID) {
                    this->UpdateAutoTarget(dt);
                    autoTargetUpdated = true;
                } else {
                    autoTargetUpdated = false;
                }
                cubeTargetUpdated = true;
                v6 = autoTargetUpdated;
            } else {
                cubeTargetUpdated = false;
                v6 = false;
            }
            v7 = cubeTargetUpdated;
            v8 = v6;
        } else {
            v7 = false;
            v8 = false;
        }
        if (!v8) {
            this->autoTargetEnt = 0;
        }
        if (!v7) {
            this->autoTargetCubeTimer = 0.0f;
            this->currentAutoTargetProjectileID = 0;
            this->lastAutoTargetProjectileID = 0;
        }
    }
}
#endif

// 0x80108820, size 0x1BC, line 750
void zNPCEve::SlaveNPCEndUpdate(float dt) {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_4_663C *)*(int *)((char *)this + 0x54))->f4();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_24_6488 *)*(int *)((char *)this + 0x58))->f24(dt);
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x5c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x60))->f4(dt);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x64))->f4(dt);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x68))->f4(dt);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x6c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_10_6488 *)*(int *)((char *)this + 0x54))->f10(dt);
    }
    this->PostUpdateAllComponents(dt);
    if (!zNPCEveNS::USE_LOCKED_OFFSET) {
        int t1 = *(int *)((char *)this + 0x58);
        int t2 = *(int *)((char *)t1 + 0x58);
        int t3 = ((VObj_1C_6_005A *)t1)->f6();
        *(float *)t3 = *(float *)((char *)t2 + 0x30) - *(float *)((char *)t2 + 0x70);
        *(float *)((char *)t3 + 0x4) = *(float *)((char *)t2 + 0x34) - *(float *)((char *)t2 + 0x74);
        *(float *)((char *)t3 + 0x8) = *(float *)((char *)t2 + 0x38) - *(float *)((char *)t2 + 0x78);
        *(int *)((char *)*(int *)((char *)this + 0x1d8c) + 0x1594) = *(int *)((char *)*(int *)((char *)this + 0x58) + 0x58) + 48;
    }
}

// 0x801089F0, size 0x634, line 951
// TODO: void zNPCEve::UpdateAutoTarget(float)
//   locals: xVec3 start; xVec3 end; hkVector4 fromPos; hkVector4 toPos; hkpAllRayHitCollector hitCollector; unsigned int i
//           ; int j; xVec3 targetPos; xEnt *ent; xBase *base; zNPCBase *npcBase; zNPCEntity *npcEnt

#ifdef NON_MATCHING
// 0x80109050, size 0x180, line 1018. Compiles, but does not match the original code.
void zNPCEve::UpdateAutoTargetCube(float dt) {
    zNPCEve *v3;
    zLaser *v2;
    zPlayer *t1;
    bool v6;
    bool blockedLOS;
    bool v5;
    bool t5;
    zProjectile *t3;
    int j;
    int t6;
    int t2;
    int v4;
    xEnt *t4;
    float t7;
    int t8;
    t1 = this->attachedPlayer;
    if (this->autoTargetCubeTimer > 0.0f) {
        t2 = *(int *)((char *)t1 + 0x1598);
        t3 = zProjectileManager::sFindProjectileFromID(t2);
        v6 = false;
        if (t3 && t3->trajectory->havokChild) {
            j = 0;
            blockedLOS = false;
            v2 = this->laser;
            v3 = this;
            do {
                v4 = 0;
                if (v3->laser[0].laserBase.targetDirSet && v3->laser[0].laserBase.startPosSet) {
                    v4 = 1;
                }
                if (!v4) {
                    xVec3 tmp1 = t3->GetPosition();
                    t4 = v3->laser[0].owner;
                    t5 = v2->_CheckLOS(t4, t3->trajectory->havokChild, tmp1, 0.0f) == 0;
                    v5 = t5;
                } else {
                    v5 = blockedLOS;
                }
                t6 = j + 1;
                j = t6;
                blockedLOS = v5;
                v2 = (zLaser *)((char *)v2 + 0x1c0);
                v3 = (zNPCEve *)&v3->laser[0].laserBase.worldEntity;
            } while (j < 16);
            v6 = blockedLOS;
        }
        t7 = this->autoTargetCubeTimer - dt;
        this->autoTargetCubeTimer = t7;
        if (t7 <= 0.0f || v6) {
            this->autoTargetCubeTimer = 0.0f;
            this->currentAutoTargetProjectileID = 0;
            *(int *)((char *)t1 + 0x1598) = 0;
            this->lastAutoTargetProjectileID = 0;
        }
    }
    t8 = *(int *)((char *)t1 + 0x1598);
    if (t8) {
        if (zProjectileManager::sFindProjectileFromID(t8) && (unsigned int)*(int *)((char *)t1 + 0x1598) != this->lastAutoTargetProjectileID) {
            this->autoTargetCubeTimer = zNPCEveNS::LASER_AUTO_TARGET_CUBE_TIME;
            this->lastAutoTargetProjectileID = *(int *)((char *)t1 + 0x1598);
            this->currentAutoTargetProjectileID = *(int *)((char *)t1 + 0x1598);
        }
    }
}
#endif

// 0x801091D0, size 0x70C, line 1067
// TODO: xVec3 zNPCEve::GetAutoTargetCubeDir()
//   locals: xVec3 targetDir; zWallePlayer *wPlayer; zProjectile *targetedProjectile; int j; zLaser *l; xVec3 laserStartPos
//           ; void *tempVoid; float hkContactDistance; hkVector4 hkContactPos; hkVector4 hkAimedPos; hkVector4 hkCurrentPo
//           s; xVec3 predTargetPos; xVec3 down_2; float timeToImpact; float distance2; xVec3 aimedPos; xVec3 deltaPos; int
//            iter; float gravity; xVec3 currentTargetedObjectPos; xVec3 rbVel; xVec3 rbPos; xVec3 scaledDown_2; xVec3 scal
//           edVel; xVec3 laserToAimed; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h

// 0x801098E0, size 0x24, line 1175
void zNPCEve::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}

// 0x80109910, size 0x2A8, line 1184
// TODO: bool zNPCEve::BlockedLOS(const xVec3 &, xBase *)
//   locals: xVec3 npcCenter; hkVector4 from; hkVector4 to; zNPCEveNS::zNPCEveLOSHitCollector losHitCollector; hkMonitorStr
//           eam *mStream; hkMonitorStream::TimerCommand *h

// 0x80109C00, size 0x6C, line 1224
bool zNPCEve::StorkJumpAllowed() {
    int t1 = *(int *)((char *)this + 0x54);
    int t2 = ((VObj_4_14_005A *)t1)->f14();
    int t3 = ((VObj_10_17_005A *)t2)->f17();
    bool v1 = false;
    if ((unsigned int)t3 > 17 || !((1 << t3) & 0x3d801)) {
        v1 = true;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80109C70, size 0x94, line 1255. Compiles, but does not match the original code.
void zNPCEve::ResetStorkJumpFlags() {
    zNPCEntity *t1;
    hkpCharacterProxy *t2;
    int t3;
    int t4;
    int v2;
    int v1;
    this->startStorkJump = false;
    t1 = this->npcEntity;
    this->landStorkJump = false;
    this->landHardStorkJump = false;
    this->hitDropStorkJump = false;
    this->inStorkJump = false;
    this->storkJumpReady = false;
    t2 = t1->pCharacterProxy;
    if (t2) {
        t3 = getShapePhantom__17hkpCharacterProxyFv(t2);
        t4 = *(int *)((char *)t3 + 0x78);
        if (t4 > 0) {
            v1 = 0;
            for (int i5 = 0; i5 < t4; i5++) {
                if ((unsigned int)*(int *)((char *)*(int *)((char *)t3 + 0x74) + v1) == 7777) {
                    v2 = 1;
                    goto lab6_1;
                }
                v1 += 16;
            }
            v2 = 0;
            lab6_1:;
            if ((signed char)v2) {
                ((hkpWorldObject *)t3)->removeProperty(7777);
            }
            return;
        } else {
            if ((signed char)0) {
                ((hkpWorldObject *)t3)->removeProperty(7777);
            }
            return;
        }
    } else {
        return;
    }
}
#endif

// 0x80109D10, size 0xA8, line 1275
bool zNPCEve::WantToShoot() {
    bool v4;
    bool v2;
    zPlayer *t1;
    zPlayerInput *t2;
    zPlayerInput *t3;
    int t4;
    t1 = this->attachedPlayer;
    t2 = this->pad;
    v4 = true;
    if (!t2->Pressed((zPlayerInputNS::Action)45, false, true)) {
        t3 = this->pad;
        v2 = false;
        if (t3->Pressed((zPlayerInputNS::Action)44, false, true)) {
            t4 = ((zWalleProjectileManager *)((char *)t1 + 0x32d8))->GetNumProjectiles();
            if (!((unsigned int)(-t4 & ~t4) >> 31)) {
                v2 = true;
            }
        }
        if (!v2) {
            v4 = false;
        }
    }
    return v4;
}

#ifdef NON_MATCHING
// 0x80109DC0, size 0x118, line 1282. Compiles, but does not match the original code.
bool zNPCEve::WantToShootHold() {
    bool v10;
    bool v4;
    bool v6;
    bool v2;
    bool v8;
    zPlayer *t1;
    zPlayerInput *t2;
    zPlayerInput *t3;
    int t4;
    zPlayerInput *t5;
    zPlayerInput *t6;
    int t7;
    t1 = this->attachedPlayer;
    t2 = this->pad;
    v4 = true;
    if (!t2->Pressed((zPlayerInputNS::Action)45, false, true)) {
        t3 = this->pad;
        v2 = false;
        if (t3->Pressed((zPlayerInputNS::Action)44, false, true)) {
            t4 = ((zWalleProjectileManager *)((char *)t1 + 0x32d8))->GetNumProjectiles();
            if (!((unsigned int)(-t4 & ~t4) >> 31)) {
                v2 = true;
            }
        }
        if (!v2) {
            v4 = false;
        }
    }
    v10 = false;
    if (!v4) {
        t5 = this->pad;
        v8 = true;
        if (!t5->On((zPlayerInputNS::Action)45, false, true)) {
            t6 = this->pad;
            v6 = false;
            if (t6->On((zPlayerInputNS::Action)44, false, true)) {
                t7 = ((zWalleProjectileManager *)((char *)t1 + 0x32d8))->GetNumProjectiles();
                if (!((unsigned int)(-t7 & ~t7) >> 31)) {
                    v6 = true;
                }
            }
            if (!v6) {
                v8 = false;
            }
        }
        if (v8) {
            v10 = true;
        }
    }
    return v10;
}
#endif

#ifdef NON_MATCHING
// 0x80109EE0, size 0x1F8, line 1314. Compiles, but does not match the original code.
void zNPCEve::ShootLaser() {
    xVec3 *v11;
    xVec3 *v10;
    xVec3 *v9;
    xVec3 *targetDir;
    zPlayer *t2;
    zNPCEve *v2;
    int j;
    int v3;
    int v4;
    int v5;
    int v6;
    int t3;
    int v7;
    int t4;
    int v8;
    int t5;
    this->laserHoldFireTimer = zNPCEveNS::LASER_HOLD_FIRE_DELAY;
    this->laserRapidFireTimer = zNPCEveNS::LASER_RAPID_FIRE_DELAY;
    v2 = this;
    j = 0;
    for (int i1 = 0; i1 < 4; i1++) {
        if (v2->laser[0].laserBase.targetDirSet && v2->laser[0].laserBase.startPosSet) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3) {
            if (v2->laser[1].laserBase.targetDirSet && v2->laser[1].laserBase.startPosSet) {
                v4 = 1;
            } else {
                v4 = 0;
            }
            if (v4) {
                if (v2->laser[2].laserBase.targetDirSet && v2->laser[2].laserBase.startPosSet) {
                    v5 = 1;
                } else {
                    v5 = 0;
                }
                if (v5) {
                    if (v2->laser[3].laserBase.targetDirSet && v2->laser[3].laserBase.startPosSet) {
                        v6 = 1;
                    } else {
                        v6 = 0;
                    }
                    if (!v6) {
                        j = j + 1 + 1 + 1;
                        break;
                    }
                } else {
                    j = j + 1 + 1;
                    break;
                }
            } else {
                j++;
                break;
            }
        } else {
            break;
        }
        v2 = (zNPCEve *)&v2->laser[3].laserBase.worldEntity;
        j = j + 1;
    }
    this->laser[j].targetEnt = 0;
    t2 = this->attachedPlayer;
    t3 = t2->viewportIndex;
    if (zViewportGetCamera(t3)->camGroup.primary) {
        v7 = zViewportGetCamera(t3)->camGroup.primary->flags;
    } else {
        v7 = 0;
    }
    if (!(v7 & 512)) {
        t4 = t2->viewportIndex;
        if (zViewportGetCamera(t4)->camGroup.primary) {
            v8 = zViewportGetCamera(t4)->camGroup.primary->flags;
        } else {
            v8 = 0;
        }
        if (!(v8 & 4096)) {
            if (this->currentAutoTargetProjectileID && this->autoTargetCubeTimer < zNPCEveNS::LASER_AUTO_TARGET_CUBE_TIME - zNPCEveNS::LASER_AUTO_TARGET_CUBE_START_TIME) {
                t5 = *(int *)((char *)this->attachedPlayer + 0x1598);
                if (zProjectileManager::sFindProjectileFromID(t5)) {
                    xVec3 tmp1 = this->GetAutoTargetCubeDir();
                    this->autoTargetCubeDir.x = tmp1.x;
                    this->autoTargetCubeDir.y = tmp1.y;
                    this->autoTargetCubeDir.z = tmp1.z;
                    targetDir = &this->autoTargetCubeDir;
                } else {
                    targetDir = 0;
                }
                v9 = targetDir;
            } else {
                if (this->autoTargetEnt) {
                    *(xEnt **)((char *)(((char *)this + j * 448) + 328) + 0x24) = this->autoTargetEnt;
                }
                v9 = 0;
            }
            v10 = v9;
        } else {
            v10 = 0;
        }
        v11 = v10;
    } else {
        v11 = 0;
    }
    ((zLaser *)(((char *)this + j * 448) + 328))->Shoot(v11);
}
#endif

// 0x8010A0E0, size 0x90, line 1388
void zNPCEve::UpgradeWeapon() {
    this->laser[0].upgradeTimer = 10.0f;
    this->laser[0].upgraded = true;
    this->laser[1].upgradeTimer = 10.0f;
    this->laser[1].upgraded = true;
    this->laser[2].upgradeTimer = 10.0f;
    this->laser[2].upgraded = true;
    this->laser[3].upgradeTimer = 10.0f;
    this->laser[3].upgraded = true;
    this->laser[4].upgradeTimer = 10.0f;
    this->laser[4].upgraded = true;
    this->laser[5].upgradeTimer = 10.0f;
    this->laser[5].upgraded = true;
    this->laser[6].upgradeTimer = 10.0f;
    this->laser[6].upgraded = true;
    this->laser[7].upgradeTimer = 10.0f;
    this->laser[7].upgraded = true;
    this->laser[8].upgradeTimer = 10.0f;
    this->laser[8].upgraded = true;
    this->laser[9].upgradeTimer = 10.0f;
    this->laser[9].upgraded = true;
    this->laser[10].upgradeTimer = 10.0f;
    this->laser[10].upgraded = true;
    this->laser[11].upgradeTimer = 10.0f;
    this->laser[11].upgraded = true;
    this->laser[12].upgradeTimer = 10.0f;
    this->laser[12].upgraded = true;
    this->laser[13].upgradeTimer = 10.0f;
    this->laser[13].upgraded = true;
    this->laser[14].upgradeTimer = 10.0f;
    this->laser[14].upgraded = true;
    this->laser[15].upgradeTimer = 10.0f;
    this->laser[15].upgraded = true;
}

#ifdef NON_MATCHING
// 0x8010A170, size 0x138, line 1408. Compiles, but does not match the original code.
void zNPCEve::ProcessIgnoredContacts(const hkArray<hkpWorldObject *> &objectsWeHit) {
    zCombatDamageInfo tmp1;
    float t1 = *(int *)&xVec3::m_Null;
    float t2 = *(int *)((char *)&xVec3::m_Null + 0x4);
    float t3 = *(int *)((char *)&xVec3::m_Null + 0x8);
    int i = 0;
    while (i < objectsWeHit.m_size) {
        if (objectsWeHit.m_data[i]->m_userData) {
            int v3;
            if ((unsigned int)*(int *)((char *)objectsWeHit.m_data[i]->m_userData + 0x8) == 0x49810300) {
                int t4 = *(int *)((char *)objectsWeHit.m_data[i]->m_userData + 0x58);
                v3 = t4;
            } else {
                unsigned long v2 = 0;
                if ((unsigned int)*(int *)((char *)objectsWeHit.m_data[i]->m_userData + 0x8) == 0x49810280) {
                    v2 = objectsWeHit.m_data[i]->m_userData;
                }
                v3 = v2;
            }
            if (v3 && *(int *)*(int *)((char *)v3 + 0x130) == 4) {
                tmp1.flags = 4;
                tmp1.from = (xBase *)v3;
                tmp1.damage = 1.0f;
                tmp1.source = (zHitSource)1;
                tmp1.target = (zHitTarget)0;
                *(int *)((char *)&tmp1 + 0x14) = t1;
                *(int *)((char *)&tmp1 + 0x18) = t2;
                *(int *)((char *)&tmp1 + 0x1c) = t3;
                *(int *)((char *)&tmp1 + 0x20) = t1;
                *(int *)((char *)&tmp1 + 0x24) = t2;
                *(int *)((char *)&tmp1 + 0x28) = t3;
                *(int *)((char *)&tmp1 + 0x2c) = t1;
                *(int *)((char *)&tmp1 + 0x30) = t2;
                *(int *)((char *)&tmp1 + 0x34) = t3;
                zCombatDamage(this->npcEntity, tmp1);
            }
        }
        i++;
    }
}
#endif

// 0x8010A2B0, size 0x698, line 1456
// TODO: zNPCStateResult zNPCEveMainState::Enter()
//   locals: zNPCEve *npcEve; hkpShapePhantom *shapePhantom; hkpPropertyValue prop

#ifdef NON_MATCHING
// 0x8010A950, size 0x1AC, line 1482. Compiles, but does not match the original code.
void zNPCEveMainState::Exit() {
    zNPCFollowPlayerControl *t1;
    zNPCState *t8;
    zNPCState *t11;
    zNPCState *t14;
    int t2;
    zNPCEntity *t3;
    hkpCharacterProxy *t4;
    int t5;
    int v2;
    int v3;
    zNPCState *t7;
    int t9;
    zNPCState *t10;
    int t12;
    zNPCState *t13;
    int t15;
    t1 = this->followPlayerControl;
    if (t1) {
        t2 = t1->refCount - 1;
        t1->refCount = t2;
        if (t2 <= 0) {
            t1->Deinitialize();
            zNPCManager::factory.DeallocMem(t1);
        }
        this->followPlayerControl = 0;
    }
    if (this) {
    }
    t3 = this->npcBase->npcEntity;
    if (t3->collisionListeners[0] == static_cast<zNPCCollisionListener *>(this)) {
        t3->collisionListeners[0] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t3->collisionListeners[1] == static_cast<zNPCCollisionListener *>(this)) {
        t3->collisionListeners[1] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t3->collisionListeners[2] == static_cast<zNPCCollisionListener *>(this)) {
        t3->collisionListeners[2] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t3->collisionListeners[3] == static_cast<zNPCCollisionListener *>(this)) {
        t3->collisionListeners[3] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    t4 = t3->pCharacterProxy;
    if (t4) {
        t5 = *(int *)((char *)t4 + 0x84);
        if (t5 > 0) {
            v2 = 0;
            v3 = 0;
            for (int i6 = 0; i6 < t5; i6++) {
                if ((unsigned int)*(int *)((char *)*(int *)((char *)t4 + 0x80) + v3) == (unsigned int)static_cast<zNPCCollisionListener *>(this)) {
                    goto lab21_1;
                }
                v2++;
                v3 += 4;
            }
            v2 = -1;
            lab21_1:;
            if (v2 >= 0) {
                removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t4);
            }
            if (this->child) {
                this->child->Exit();
                t7 = this->child;
                t7->npcBase = 0;
                t7->parent = 0;
                t8 = this->child;
                t9 = t8->refCount - 1;
                t8->refCount = t9;
                if (t9 <= 0) {
                    t8->Deinitialize();
                    zNPCManager::factory.DeallocMem(t8);
                }
                this->child = 0;
            }
            return;
        } else {
            if (-1 >= 0) {
                removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t4);
            }
            if (this->child) {
                this->child->Exit();
                t10 = this->child;
                t10->npcBase = 0;
                t10->parent = 0;
                t11 = this->child;
                t12 = t11->refCount - 1;
                t11->refCount = t12;
                if (t12 <= 0) {
                    t11->Deinitialize();
                    zNPCManager::factory.DeallocMem(t11);
                }
                this->child = 0;
            }
            return;
        }
    } else {
        if (this->child) {
            this->child->Exit();
            t13 = this->child;
            t13->npcBase = 0;
            t13->parent = 0;
            t14 = this->child;
            t15 = t14->refCount - 1;
            t14->refCount = t15;
            if (t15 <= 0) {
                t14->Deinitialize();
                zNPCManager::factory.DeallocMem(t14);
            }
            this->child = 0;
        }
        return;
    }
}
#endif

// 0x8010AB00, size 0xFB0, line 1495
// TODO: zNPCStateResult zNPCEveMainState::ControlUpdate(float)
//   locals: int curState; zNPCEve *npcEve; zWallePlayer *wPlayer

// 0x8010BB30, size 0x224, line 2137
// TODO: zNPCStateResult zNPCEveMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: zNPCEve *npcEve

// 0x8010BD60, size 0x194, line 2307
// TODO: zNPCStateResult zNPCEveMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)

#ifdef NON_MATCHING
// 0x8010BF00, size 0x34, line 2333. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    if (a0.hitSource == 5) {
        return zNPCStateResult::NotDone;
    } else {
        xBase *t1 = a0.from;
        return this->HandleDamage(t1);
    }
}
#endif

// 0x8010BF40, size 0xA58, line 2342
// TODO: zNPCStateResult zNPCEveMainState::HandleDamage(xBase *)
//   locals: int curChildID

#ifdef NON_MATCHING
// 0x8010C9A0, size 0x258, line 2408. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::PushIdleState() {
    if (zNPCEveNS::USE_LOCKED_OFFSET) {
        void *t1 = zNPCManager::factory.AllocMem(92, (eFactoryMemType)1);
        void *v1;
        if (!t1) {
            v1 = 0;
        } else {
            if (t1) {
                *(int *)((char *)t1 + 0x8) = 0;
                *(int *)((char *)t1 + 0x10) = (int)__vt__25zNPCIdleWithFidgetControl;
            }
            v1 = t1;
        }
        ((VObj_10_3_663C *)v1)->f3();
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x20) = 4;
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x30) = xStrHash("IDLE_ACTIVE");
        *(float *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x40) = 0.2f;
        ++*(int *)((char *)v1 + 0x50);
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x20) = 4;
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x30) = xStrHash("FIDGET_COMMON");
        *(float *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x40) = 0.2f;
        ++*(int *)((char *)v1 + 0x50);
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x20) = 4;
        *(int *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x30) = xStrHash("FIDGET_RARE");
        *(float *)((char *)v1 + *(int *)((char *)v1 + 0x50) * 4 + 0x40) = 0.2f;
        *(int *)((char *)v1 + 0x50) = *(int *)((char *)v1 + 0x50) + 1;
        zNPCStateResult t2 = this->PushChild((zNPCState *)v1, 1);
        return t2;
    } else {
        void *t3 = zNPCManager::factory.AllocMem(552, (eFactoryMemType)1);
        void *v2;
        if (!t3) {
            v2 = 0;
        } else {
            if (t3) {
                *(int *)((char *)t3 + 0x8) = 0;
                *(int *)((char *)t3 + 0x10) = (int)__vt__36zNPCEveFollowPlayerWithFidgetControl;
            }
            v2 = t3;
        }
        ((VObj_10_3_663C *)v2)->f3();
        int t4 = *(int *)((char *)v2 + 0x1c);
        int t5 = *(int *)((char *)this->npcBase + 0x1d8c);
        *(int *)((char *)t4 + 0x428) = t5;
        *(int *)((char *)((VObj_10_13_005A *)t4)->f13() + 0x1dc) = t5;
        *(float *)((char *)*(int *)((char *)v2 + 0x1c) + 0x444) = 0.017453292f * zNPCEveNS::CAMERA_AVOIDANCE_ANGLE;
        *(float *)((char *)*(int *)((char *)v2 + 0x1c) + 0x440) = 0.017453292f * zNPCEveNS::PLAYER_LOS_AVOIDANCE_ANGLE;
        zNPCStateResult t6 = this->PushChild((zNPCState *)v2, 1);
        return t6;
    }
}
#endif

// 0x8010CC00, size 0x248, line 2431
// TODO: zNPCStateResult zNPCEveMainState::PushMoveState()

// 0x8010CE50, size 0x218, line 2508
// TODO: zNPCStateResult zNPCEveMainState::PushLaserDrawState()

// 0x8010D070, size 0x214, line 2539
// TODO: zNPCStateResult zNPCEveMainState::PushLaserIdleState()

// 0x8010D290, size 0x248, line 2564
// TODO: zNPCStateResult zNPCEveMainState::PushLaserMoveState()

// 0x8010D4E0, size 0x21C, line 2592
// TODO: zNPCStateResult zNPCEveMainState::PushLaserShootState()

// 0x8010D700, size 0x234, line 2624
// TODO: zNPCStateResult zNPCEveMainState::PushLaserShootMoveState()

// 0x8010D940, size 0x20C, line 2655
// TODO: zNPCStateResult zNPCEveMainState::PushLaserPutawayState()

// 0x8010DB50, size 0x234, line 2680
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpStartState()
//   locals: zNPCEve *npcEve; hkpShapePhantom *shapePhantom; hkpPropertyValue prop

// 0x8010DD90, size 0x1A0, line 2723
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpActiveState()

// 0x8010DF30, size 0x20C, line 2732
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpLandState()

// 0x8010E140, size 0x20C, line 2756
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpLandHardState()

// 0x8010E350, size 0x20C, line 2781
// TODO: zNPCStateResult zNPCEveMainState::PushStorkJumpHitDropState()

// 0x8010E560, size 0x200, line 2806
// TODO: zNPCStateResult zNPCEveMainState::PushCheatState()

#ifdef NON_MATCHING
// 0x8010E760, size 0x174, line 2816. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::PushTeleportState() {
    xVec3 destDir;
    xVec3 destPos;
    int t1 = *(int *)((char *)*(int *)((char *)this->npcBase + 0x1d8c) + 0x58);
    *(int *)((char *)&destPos + 0x4) = *(int *)((char *)t1 + 0x34);
    *((int *)&destPos) = *(int *)((char *)t1 + 0x30);
    *(int *)((char *)&destPos + 0x8) = *(int *)((char *)t1 + 0x38);
    destPos.y = destPos.y + 1.2f;
    *((int *)&destDir) = *(int *)((char *)t1 + 0x20);
    *(int *)((char *)&destDir + 0x4) = *(int *)((char *)t1 + 0x24);
    *(int *)((char *)&destDir + 0x8) = *(int *)((char *)t1 + 0x28);
    void *t2 = zNPCManager::factory.AllocMem(92, (eFactoryMemType)1);
    void *v1 = 0;
    if (t2) {
        if (t2) {
            *(int *)((char *)t2 + 0x8) = 0;
            *(int *)((char *)t2 + 0x10) = (int)__vt__17zNPCTeleportState;
            *(int *)((char *)t2 + 0x54) = 0;
            *(float *)((char *)t2 + 0x58) = 0.25f;
        }
        v1 = t2;
    }
    ((VObj_10_3_663C *)v1)->f3();
    float t3 = destDir.x;
    *(float *)((char *)v1 + 0x34) = t3;
    *(float *)((char *)v1 + 0x38) = destDir.y;
    float t4 = destDir.z;
    *(float *)((char *)v1 + 0x3c) = t4;
    *(float *)((char *)v1 + 0x24) = xVec3::m_UnitAxisY.x;
    *(float *)((char *)v1 + 0x28) = xVec3::m_UnitAxisY.y;
    *(float *)((char *)v1 + 0x2c) = xVec3::m_UnitAxisY.z;
    *(float *)((char *)v1 + 0x14) = t4;
    *(float *)((char *)v1 + 0x18) = 0.0f;
    *(float *)((char *)v1 + 0x1c) = -t3;
    *(float *)((char *)v1 + 0x44) = destPos.x;
    *(float *)((char *)v1 + 0x48) = destPos.y;
    *(float *)((char *)v1 + 0x4c) = destPos.z;
    *(int *)((char *)v1 + 0x54) = 0;
    return this->PushChild((zNPCState *)v1, 17);
}
#endif

#ifdef NON_MATCHING
// 0x8010E8E0, size 0xA0, line 2829. Compiles, but does not match the original code.
zNPCStateResult zNPCEveMainState::PushAimIdleState() {
    void *t1 = zNPCManager::factory.AllocMem(552, (eFactoryMemType)1);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__27zNPCEveAimWithFidgetControl;
        }
        v1 = t1;
    }
    ((VObj_10_3_663C *)v1)->f3();
    return this->PushChild((zNPCState *)v1, 18);
}
#endif

// 0x8010E980, size 0x1BC, line 2839
// TODO: zNPCStateResult zNPCEveMainState::PushAimMoveState()

// 0x8010EB40, size 0x1AC, line 2848
// TODO: zNPCStateResult zNPCEveMainState::PushAimLaserDrawState()

// 0x8010ECF0, size 0x1AC, line 2857
// TODO: zNPCStateResult zNPCEveMainState::PushAimLaserState()

// 0x8010EEA0, size 0x1B4, line 2866
// TODO: zNPCStateResult zNPCEveMainState::PushAimLaserShootState()

// 0x8010F060, size 0x1AC, line 2877
// TODO: zNPCStateResult zNPCEveMainState::PushAimLaserPutawayState()

// 0x8010F210, size 0xEC, line 2895
// TODO: bool zNPCEveMainState::ForceTeleport()
//   locals: zNPCEve *npcEve; xVec3 dist; zCam *cam

// 0x8010F300, size 0xC, line 2916
bool zNPCEveMainState::BeginStorkJumpCheck() {
    return *(bool *)((char *)this->npcBase + 0x1d90);
}

// 0x8010F310, size 0x18, line 2922
bool zNPCEveMainState::ForceEndStorkJump() {
    return *(unsigned char *)((char *)*(int *)((char *)this->npcBase + 0x1d8c) + 0x15a3) == 0;
}

#ifdef NON_MATCHING
// 0x8010F330, size 0x8C, line 2928. Compiles, but does not match the original code.
void zNPCEveMainState::EndStorkJump() {
    zNPCBase *t1;
    hkpCharacterProxy *t2;
    int t3;
    int t4;
    int v2;
    int v1;
    t1 = this->npcBase;
    *(unsigned char *)((char *)t1 + 0x1d91) = 0;
    *(unsigned char *)((char *)t1 + 0x1d92) = 0;
    *(unsigned char *)((char *)t1 + 0x1d93) = 0;
    *(unsigned char *)((char *)t1 + 0x1d94) = 0;
    *(unsigned char *)((char *)t1 + 0x1d95) = 0;
    t2 = t1->npcEntity->pCharacterProxy;
    t3 = getShapePhantom__17hkpCharacterProxyFv(t2);
    t4 = *(int *)((char *)t3 + 0x78);
    if (t4 > 0) {
        v1 = 0;
        for (int i5 = 0; i5 < t4; i5++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)t3 + 0x74) + v1) == 7777) {
                v2 = 1;
                goto lab5_1;
            }
            v1 += 16;
        }
        v2 = 0;
        lab5_1:;
        if ((signed char)v2) {
            ((hkpWorldObject *)t3)->removeProperty(7777);
        }
        return;
    } else {
        if ((signed char)0) {
            ((hkpWorldObject *)t3)->removeProperty(7777);
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8010F3C0, size 0x230, line 2946. Compiles, but does not match the original code.
void zNPCEveMainState::FindHitDirection(zNPCEveMainState::HitDirection &a0, xBase *a1) {
    xVec3 hitDir;
    zNPCEntity *t1;
    float t8;
    float t14;
    float t5;
    float t7;
    float t10;
    float t17;
    float t3;
    float t6;
    float t9;
    float t16;
    float t4;
    float t15;
    xBase *v3;
    int t2;
    t1 = this->npcBase->npcEntity;
    v3 = 0;
    if (a1) {
        if (a1->baseFlags & 32) {
            v3 = a1;
        } else {
            if (a1->baseType == 0x49810300) {
                t2 = *(int *)((char *)a1 + 0x58);
                v3 = (xBase *)t2;
            } else {
                if (a1->baseType == 0x49810280) {
                    v3 = a1;
                }
            }
        }
    }
    a0 = (zNPCEveMainState::HitDirection)0;
    if (v3) {
        t3 = *(float *)((char *)*(int *)((char *)v3 + 0x58) + 0x38);
        t4 = *(float *)((char *)*(int *)((char *)v3 + 0x58) + 0x30) - t1->frame->mat.pos.x;
        t5 = t1->frame->mat.pos.z;
        hitDir.y = 0.0f;
        t6 = t3 - t5;
        t7 = t4 * t4 + 0.0f * 0.0f;
        hitDir.x = t4;
        t8 = t6 * t6 + t7;
        hitDir.z = t6;
        if (!(t8 < 9.9999994e-11f)) {
            t9 = 1.0f / (t8 * xrsqrt(t8));
            t10 = hitDir.y * t9;
            t14 = hitDir.z * t9;
            hitDir.x = hitDir.x * t9;
            hitDir.y = t10;
            hitDir.z = t14;
        }
        t15 = (float)cos(0.7853981852531433);
        t16 = t1->frame->mat.at.z * hitDir.z + (t1->frame->mat.at.x * hitDir.x + t1->frame->mat.at.y * hitDir.y);
        t17 = t1->frame->mat.right.z * hitDir.z + (t1->frame->mat.right.x * hitDir.x + t1->frame->mat.right.y * hitDir.y);
        if (t16 >= t15) {
            a0 = (zNPCEveMainState::HitDirection)0;
        } else {
            if (t16 <= -t15) {
                a0 = (zNPCEveMainState::HitDirection)1;
            } else {
                if (t17 >= t15) {
                    a0 = (zNPCEveMainState::HitDirection)2;
                } else {
                    a0 = (zNPCEveMainState::HitDirection)3;
                }
            }
        }
    }
}
#endif

// 0x8010F5F0, size 0x48, line 2995
bool zNPCEveMainState::IsAiming() {
    int t1 = *(int *)((char *)*(int *)((char *)this->npcBase + 0x1d8c) + 0x104);
    xCam *t2 = zViewportGetCamera(t1)->camGroup.primary;
    int v1;
    if (t2) {
        v1 = t2->flags;
    } else {
        v1 = 0;
    }
    return (v1 >> 12) & 1;
}

// 0x8010F640, size 0x70C, line 3005
// TODO: void zNPCEveMainState::CreateEveMotion(zNPCBase *, float, float, bool, bool)
//   locals: zPlayerInput *pad; int viewportIndex; zCamFirstPerson *cfps; float orbitSpeed; float x; float offestY; float o
//           ffsetH; float blendY; float bobSpeed; float bobAmp; zNPCEntity *compNPCEntity; xMat4x3 *npcMat; xMat4x3 scaleM
//           at; xMat4x3 tmpMat; xVec3 oldpos; zWallePlayer *wPlayer; xVec3 playerPos; xVec3 moveDir; float oldY; xVec3 new
//           Pos; xVec3 newForward; xVec3 *oldAt; zProjectile *targetedProjectile; xVec3 tempVec; xVec3 targetLocation; xVe
//           c3 targetDirection; float toHitDistance

// 0x8010FDD0, size 0x2C, line 3264
zNPCStateResult zNPCEveStorkJumpStartState::Enter() {
    this->npcBase->npcSteering->turnSpringK = this->TURNSPRING_K;
    float t1 = this->TIME_TO_REACH;
    this->arrived = false;
    this->timer = t1;
    return zNPCStateResult::NotDone;
}

// 0x8010FE00, size 0x4FC, line 3274
// TODO: zNPCStateResult zNPCEveStorkJumpStartState::ActionUpdate(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; zNPCEntity *npcEntity; xVec3 npcPos; xVec3 newPos; xVec3 targetPos; fl
//           oat dpos; float vel; float diffDist; xVec3 diff; hkVector4 newPos4

// 0x80110300, size 0x33C, line 3377
// TODO: zNPCStateResult zNPCEveStorkJumpIdleState::ActionUpdate(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; zNPCEntity *npcEntity; xMat4x3 jointJMatrix; xVec3 newPos; hkVector4 n
//           ewPos4

#ifdef NON_MATCHING
// 0x80110640, size 0x330, line 3439. Compiles, but does not match the original code.
zNPCStateResult zNPCEveDamageState::Enter() {
    xVec3 tmp1;
    int t1 = *(int *)((char *)this->npcBase + 0x1d8c);
    this->destPlayer = (zCommonPlayer *)t1;
    zNPCSteeringMoveToControl *t2 = this->SteeringControl();
    *(int *)((char *)t2 + 0x1dc) = t1;
    this->popWhenArrived = false;
    this->updateOrientation = true;
    zNPCSteeringMoveToControl *t3 = this->SteeringControl();
    t3->arriveToDest = 1;
    zNPCSteeringMoveToControl *t4 = this->SteeringControl();
    t4->ignoreYComponent = false;
    zNPCSteeringMoveToControl *t5 = this->SteeringControl();
    t5->gravityEnabled = false;
    zNPCSteeringMoveToControl *t6 = this->SteeringControl();
    t6->arriveTolerance2 = 0.0001f;
    zNPCSteeringMoveToControl *t7 = this->SteeringControl();
    t7->speedLimitXZ = 30.0f;
    zNPCSteeringMoveToControl *t8 = this->SteeringControl();
    *(unsigned char *)((char *)t8 + 0x1f4) = 1;
    zNPCSteeringMoveToControl *t9 = this->SteeringControl();
    t9->maxAcc = 50.0f;
    this->GetDesiredDestination(tmp1, false);
    zNPCSteeringMoveToControl *t10 = this->SteeringControl();
    t10->destination.pDest = (xVec3 *)&t10->destination;
    t10->destination.dest.x = tmp1.x;
    t10->destination.dest.y = tmp1.y;
    t10->destination.dest.z = tmp1.z;
    zNPCSteeringMoveToControl *t11 = this->SteeringControl();
    zNPCSteering *t12 = this->npcBase->npcSteering;
    if (!t11 || t11 != t12->curControl) {
        if (t12->curControl) {
            t12->curControl->Exit();
            t12->curControl->steering = 0;
            t12->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t13 = t12->curControl;
        t12->curControl = t11;
        t11->steering = t12;
        t12->curControl->npcBase = t12->owner;
        t12->curControl->Enter(t13);
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t14 = this->SteeringControl();
        if (t14->headingCalcType != 6) {
            zNPCSteeringMoveToControl *t15 = this->SteeringControl();
            zWallNetPosition *v3;
            if (t15->wallNetDestination.isValid) {
                zWallNetPosition *v2;
                if (t15->wallNetDestination.isWantedModified) {
                    v2 = &t15->wallNetDestination.modifiedDestination;
                } else {
                    v2 = (zWallNetPosition *)&t15->wallNetDestination;
                }
                v3 = v2;
            } else {
                xVec3 *t16 = t15->destination.pDest;
                v3 = (zWallNetPosition *)t16;
            }
            zNPCEntity *t17 = this->npcBase->npcEntity;
            float t18 = v3->curPos.z - t17->frame->mat.pos.z;
            float t19 = v3->curPos.x - t17->frame->mat.pos.x;
            float t20 = t19 * t19 + t18 * t18;
            float v4;
            if (t17->npcBound.extent.x > t17->npcBound.extent.z) {
                v4 = t17->npcBound.extent.x;
            } else {
                v4 = t17->npcBound.extent.z;
            }
            float v6;
            if (t17->npcBound.extent.y > v4) {
                v6 = v4;
            } else {
                float v5;
                if (t17->npcBound.extent.x < t17->npcBound.extent.z) {
                    v5 = t17->npcBound.extent.x;
                } else {
                    v5 = t17->npcBound.extent.z;
                }
                v6 = v5;
            }
            if (!(t20 < this->arriveRangeMultiplier2 * (v6 * v6) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier))) {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
        } else {
            this->stuckRangeMultiplier.curMultiplier = 1.0f;
        }
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80110970, size 0x60C, line 3445. Compiles, but does not match the original code.
zNPCStateResult zNPCEveDamageState::ActionUpdate(float dt) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    float t1 = (float)(1.0 / dt);
    zNPCSteering *t2 = this->npcBase->npcSteering;
    float n24 = t2->externalMomentumlessVelAccum.x + *(int *)((char *)this->destPlayer + 0x1098) * t1;
    float n25 = t2->externalMomentumlessVelAccum.y + *(int *)((char *)this->destPlayer + 0x109c) * t1;
    float n26 = t2->externalMomentumlessVelAccum.z + *(int *)((char *)this->destPlayer + 0x10a0) * t1;
    t2->externalMomentumlessVelAccum.x = n24;
    t2->externalMomentumlessVelAccum.y = n25;
    t2->externalMomentumlessVelAccum.z = n26;
    if (this->updateOrientation) {
        if (!(this->destPlayer->zPlayerFlags & 0x2000000)) {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)7;
            xEntFrame *t3 = this->destPlayer->frame;
            zNPCSteeringMoveToControl *t4 = this->SteeringControl();
            float n28 = t3->mat.at.x;
            float n29 = t3->mat.at.y;
            float n30 = t3->mat.at.z;
            zNPCSteeringDest *n27 = &t4->customHeading;
            t4->customHeading.pDest = (xVec3 *)n27;
            t4->customHeading.dest.x = n28;
            t4->customHeading.dest.y = n29;
            t4->customHeading.dest.z = n30;
        } else {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)2;
        }
    }
    if (dt < 1e-05f) {
        tmp2.z = 0.0f;
        tmp2.y = 0.0f;
        tmp2.x = 0.0f;
    } else {
        float t5 = 1.0f / dt;
        float n31 = t5 * (this->destPlayer->frame->mat.pos.x - this->destPlayer->frame->oldmat.pos.x);
        float n32 = t5 * (this->destPlayer->frame->mat.pos.y - this->destPlayer->frame->oldmat.pos.y);
        float n33 = t5 * (this->destPlayer->frame->mat.pos.z - this->destPlayer->frame->oldmat.pos.z);
        tmp2.x = n31;
        tmp2.y = n32;
        tmp2.z = n33;
    }
    this->GetDesiredDestination(tmp1, tmp2.z * tmp2.z + (tmp2.x * tmp2.x + tmp2.y * tmp2.y) < 0.5f == 0);
    zNPCSteeringMoveToControl *t6 = this->SteeringControl();
    t6->destination.pDest = (xVec3 *)&t6->destination;
    t6->destination.dest.x = tmp1.x;
    t6->destination.dest.y = tmp1.y;
    t6->destination.dest.z = tmp1.z;
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t7 = this->npcBase->npcEntity;
    float t8 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v4 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        if (v4 < 1e-05f) {
            v4 = 1e-05f;
        }
        float v11;
        if (t8 > 0.0f) {
            float t9 = (t8 - this->actionAnim.leanMinAngle) / v4;
            float v5 = t9;
            if (v5 >= 1.0f) {
                v5 = 1.0f;
            }
            float v7;
            if (0.0f > v5) {
                v7 = 0.0f;
            } else {
                float v6 = t9;
                if (v6 >= 1.0f) {
                    v6 = 1.0f;
                }
                v7 = v6;
            }
            v11 = v7;
        } else {
            float t10 = (t8 + this->actionAnim.leanMinAngle) / v4;
            float v8 = t10;
            if (v8 >= 0.0f) {
                v8 = 0.0f;
            }
            float v10;
            if (-1.0f > v8) {
                v10 = -1.0f;
            } else {
                float v9 = t10;
                if (v9 >= 0.0f) {
                    v9 = 0.0f;
                }
                v10 = v9;
            }
            v11 = v10;
        }
        if (t7->model && t7->model->Anim && t7->model->Anim->Single) {
            t7->model->Anim->Single->BilinearLerp[0] = 1.0f + v11;
        }
    }
    int v13;
    if (this->timer.curTime < 0.0f) {
        v13 = 0;
    } else {
        float t11 = this->timer.curTime - dt;
        this->timer.curTime = t11;
        int v12;
        if (t11 < 0.0f) {
            this->timer.curTime = 0.0f;
            v12 = 2;
        } else {
            v12 = 1;
        }
        v13 = v12;
    }
    if (v13 == 2) {
        int t12 = zNPCStateResult::TimerDone.data;
    } else {
        zNPCEntity *t13 = this->npcBase->npcEntity;
        int v17;
        if (t13->model && t13->model->Anim && t13->model->Anim->Single && t13->model->Anim->Single->State && t13->model->Anim->Single->State->Data) {
            int v16;
            if (this->actionAnim.animStateID && this->actionAnim.animStateID != t13->model->Anim->Single->State->ID) {
                v16 = 0;
            } else {
                int v15;
                if (t13->model->Anim->Single->State->Flags & 112) {
                    v15 = 0;
                } else {
                    int v14;
                    if (t13->model->Anim->Single->Time >= t13->model->Anim->Single->State->Data->Duration && 0.0f == t13->model->Anim->Single->CurrentSpeed) {
                        v14 = 1;
                    } else {
                        v14 = 0;
                    }
                    v15 = v14;
                }
                v16 = v15;
            }
            v17 = v16;
        } else {
            v17 = 0;
        }
        if (v17) {
            int t14 = zNPCStateResult::AnimDone.data;
            return zNPCStateResult::AnimDone;
        } else {
            if (t13->frame->vel.z * t13->frame->vel.z + (t13->frame->vel.x * t13->frame->vel.x + t13->frame->vel.y * t13->frame->vel.y) < this->stuckRangeMultiplier.stuckVel2) {
                float t15 = this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier;
                float v18;
                if (t15 < this->stuckRangeMultiplier.maxMultiplier) {
                    v18 = t15;
                } else {
                    v18 = this->stuckRangeMultiplier.maxMultiplier;
                }
                this->stuckRangeMultiplier.curMultiplier = v18;
            } else {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
            if (this->popWhenArrived) {
                zNPCSteeringMoveToControl *t16 = this->SteeringControl();
                zWallNetPosition *v20;
                if (t16->wallNetDestination.isValid) {
                    zWallNetPosition *v19;
                    if (t16->wallNetDestination.isWantedModified) {
                        v19 = &t16->wallNetDestination.modifiedDestination;
                    } else {
                        v19 = (zWallNetPosition *)&t16->wallNetDestination;
                    }
                    v20 = v19;
                } else {
                    xVec3 *t17 = t16->destination.pDest;
                    v20 = (zWallNetPosition *)t17;
                }
                zNPCEntity *t18 = this->npcBase->npcEntity;
                float t19 = v20->curPos.z - t18->frame->mat.pos.z;
                float n35 = t19;
                float n34 = v20->curPos.x - t18->frame->mat.pos.x;
                tmp3.y = 0.0f;
                float t20 = v20->curPos.x - t18->frame->mat.pos.x;
                float t21 = t18->npcBound.extent.x;
                float t22 = t18->npcBound.extent.z;
                float t23 = t19 * t19;
                tmp3.x = n34;
                float t24 = t20 * t20 + t23;
                tmp3.z = n35;
                float v21;
                if (t21 > t22) {
                    v21 = t21;
                } else {
                    v21 = t22;
                }
                float v23;
                if (t18->npcBound.extent.y > v21) {
                    v23 = v21;
                } else {
                    float v22;
                    if (t18->npcBound.extent.x < t18->npcBound.extent.z) {
                        v22 = t18->npcBound.extent.x;
                    } else {
                        v22 = t18->npcBound.extent.z;
                    }
                    v23 = v22;
                }
                if (t24 < this->arriveRangeMultiplier2 * (v23 * v23) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                    return zNPCStateResult::Arrived;
                } else {
                    return zNPCStateResult::NotDone;
                }
            } else {
                int t25 = zNPCStateResult::NotDone.data;
            }
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

// 0x80110F80, size 0x1D4, line 3457
// TODO: zNPCStateResult zNPCEveCheatState::ActionUpdate(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; zNPCEntity *npcEntity; xMat4x3 jointJMatrix; xVec3 newPos; hkVector4 n
//           ewPos4

// 0x80111160, size 0x3E8, line 3487
// TODO: void zNPCEveFollowPlayerWithFidgetControl::Initialize()

// 0x80111550, size 0x70, line 3502
void zNPCEveFollowPlayerWithFidgetControl::Deinitialize() {
    zNPCFollowPlayerControl *t1 = this->followPlayerControl;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->followPlayerControl = 0;
}

#ifdef NON_MATCHING
// 0x801115C0, size 0x2FC, line 3513. Compiles, but does not match the original code.
void zNPCEveFollowPlayerWithFidgetControl::InitAnims() {
    unsigned int t1;
    unsigned int n1;
    int n2;
    unsigned int n3;
    int n4;
    unsigned int n5;
    int n6;
    unsigned int n7;
    int n8;
    unsigned int n9;
    int n10;
    unsigned int n11;
    int n12;
    this->extraIdleTable[0][0].numVariants = 1;
    this->extraIdleTable[0][0].variants[0] = xStrHash("IDLE_DEFAULT_LEFT01");
    this->extraIdleTable[0][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[0][1].numVariants = 1;
    this->extraIdleTable[0][1].variants[0] = xStrHash("IDLE_DEFAULT_RIGHT01");
    this->extraIdleTable[0][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][0].numVariants = 1;
    this->extraIdleTable[1][0].variants[0] = xStrHash("IDLE_COMMON_LEFT01");
    this->extraIdleTable[1][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][1].numVariants = 1;
    this->extraIdleTable[1][1].variants[0] = xStrHash("IDLE_COMMON_RIGHT01");
    this->extraIdleTable[1][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][0].numVariants = 1;
    this->extraIdleTable[2][0].variants[0] = xStrHash("IDLE_RARE_LEFT01");
    this->extraIdleTable[2][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][1].numVariants = 1;
    this->extraIdleTable[2][1].variants[0] = xStrHash("IDLE_RARE_RIGHT01");
    this->extraIdleTable[2][1].blendTimes[0] = 0.2f;
    t1 = globals.sceneCur->sceneID;
    if (t1 == 0x45523033) {
        this->extraIdleTable[1][0].numVariants = this->extraIdleTable[1][0].numVariants + 2;
        this->extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_ER03_LEFT01");
        this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
        n1 = xStrHash("IDLE_COMMON_ER03_LEFT02");
        n2 = this->extraIdleTable[1][1].numVariants + 2;
        this->extraIdleTable[1][0].variants[2] = n1;
        this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][1].numVariants = n2;
        this->extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_ER03_RIGHT01");
        this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
        n3 = xStrHash("IDLE_COMMON_ER03_RIGHT02");
        n4 = this->extraIdleTable[2][0].numVariants + 2;
        this->extraIdleTable[1][1].variants[2] = n3;
        this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][0].numVariants = n4;
        this->extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_ER03_LEFT01");
        this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
        n5 = xStrHash("IDLE_RARE_ER03_LEFT02");
        n6 = this->extraIdleTable[2][1].numVariants + 2;
        this->extraIdleTable[2][0].variants[2] = n5;
        this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][1].numVariants = n6;
        this->extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_ER03_RIGHT01");
        this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_ER03_RIGHT02");
        this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
    } else {
        if (t1 == 0x41583035) {
            this->extraIdleTable[1][0].numVariants = this->extraIdleTable[1][0].numVariants + 3;
            this->extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_AX05_LEFT01");
            this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
            this->extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_AX05_LEFT02");
            this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
            n7 = xStrHash("IDLE_COMMON_AX05_LEFT03");
            n8 = this->extraIdleTable[1][1].numVariants + 3;
            this->extraIdleTable[1][0].variants[3] = n7;
            this->extraIdleTable[1][0].blendTimes[3] = 0.2f;
            this->extraIdleTable[1][1].numVariants = n8;
            this->extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_AX05_RIGHT01");
            this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
            this->extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_AX05_RIGHT02");
            this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
            n9 = xStrHash("IDLE_COMMON_AX05_RIGHT03");
            n10 = this->extraIdleTable[2][0].numVariants + 3;
            this->extraIdleTable[1][1].variants[3] = n9;
            this->extraIdleTable[1][1].blendTimes[3] = 0.2f;
            this->extraIdleTable[2][0].numVariants = n10;
            this->extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_AX05_LEFT01");
            this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
            this->extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_AX05_LEFT02");
            this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
            n11 = xStrHash("IDLE_RARE_AX05_LEFT03");
            n12 = this->extraIdleTable[2][1].numVariants + 3;
            this->extraIdleTable[2][0].variants[3] = n11;
            this->extraIdleTable[2][0].blendTimes[3] = 0.2f;
            this->extraIdleTable[2][1].numVariants = n12;
            this->extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_AX05_RIGHT01");
            this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
            this->extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_AX05_RIGHT02");
            this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
            this->extraIdleTable[2][1].variants[3] = xStrHash("IDLE_RARE_AX05_RIGHT03");
            this->extraIdleTable[2][1].blendTimes[3] = 0.2f;
        }
    }
}
#endif

// 0x801118C0, size 0x4C, line 3628
// TODO: zNPCStateResult zNPCEveFollowPlayerWithFidgetControl::Enter()

// 0x80111910, size 0x380, line 3638
// TODO: zNPCStateResult zNPCEveFollowPlayerWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: int chosenRarity; zNPCEve *npcEve; zWallePlayer *wPlayer; xVec3 toPlayer; xVec3 xzPlayerRight; NPCEveExtraIdle
//           TableEntry *entry; unsigned int animID; float blendTime

// 0x80111C90, size 0x20, line 3694
zNPCStateResult zNPCEveAimState::Enter() {
    this->leanLerp = 1.0f;
    this->driveLerp = 1.0f;
    this->aimLerp = 1.0f;
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x80111CB0, size 0x19C, line 3704. Compiles, but does not match the original code.
zNPCStateResult zNPCEveAimState::ActionUpdate(float dt) {
    xVec3 tmp1;
    zNPCBase *t1 = this->npcBase;
    int t2 = *(int *)((char *)t1 + 0x1d8c);
    if (this->strafe) {
        int t3 = *(int *)((char *)t2 + 0x104);
        zCam *t4 = zViewportGetCamera(t3);
        tmp1.x = t4->camGroup.mat.at.x;
        tmp1.y = t4->camGroup.mat.at.y;
        tmp1.z = t4->camGroup.mat.at.z;
    } else {
        int t5 = *(int *)((char *)t2 + 0x58);
        tmp1.x = *(float *)((char *)t5 + 0x20);
        tmp1.y = *(float *)((char *)t5 + 0x24);
        tmp1.z = *(float *)((char *)t5 + 0x28);
    }
    t1->npcSteering->ApplyHeadingToNPC(tmp1, t1->npcEntity, dt, true);
    this->UpdatePosition(dt);
    this->UpdateLean(dt);
    int v5 = 0;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        int v4 = 0;
        if (!this->actionAnim.animStateID || this->actionAnim.animStateID == this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            int v3 = 0;
            if (!(this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112)) {
                int v2 = 0;
                if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                    v2 = 1;
                }
                v3 = v2;
            }
            v4 = v3;
        }
        v5 = v4;
    }
    if (v5) {
        return zNPCStateResult::Done;
    } else {
        return zNPCStateResult::NotDone;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80111E50, size 0x458, line 3720. Compiles, but does not match the original code.
void zNPCEveAimState::UpdatePosition(float dt) {
    xVec3 instaVel;
    xVec3 desiredPos;
    xVec3 camToEve;
    xVec3 camRight;
    xVec3 camToPlayerXZ;
    xVec3 camToPlayer;
    xVec3 camAt;
    xVec3 camPos;
    xVec3 playerPos;
    xMat4x3 camMat;
    int t1 = *(int *)((char *)*(int *)this + 0x58);
    int t2 = *(int *)((char *)*(int *)((char *)*(int *)this + 0x1d8c) + 0x104);
    int t3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x1d8c) + 0x58) + 0x34);
    int t4 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x1d8c) + 0x58) + 0x38);
    *((int *)&playerPos) = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x1d8c) + 0x58) + 0x30);
    *(int *)((char *)&playerPos + 0x4) = t3;
    *(int *)((char *)&playerPos + 0x8) = t4;
    zCam *t5 = zViewportGetCamera(t2);
    int t6 = *(int *)((char *)t5 + 0xc0);
    *((int *)&camAt) = t6;
    int t7 = *(int *)((char *)t5 + 0xc8);
    float t8 = camAt.x;
    *(int *)((char *)&camAt + 0x8) = t7;
    int t9 = *(int *)((char *)t5 + 0xd0);
    int t10 = *(int *)((char *)t5 + 0xd4);
    float t11 = camAt.z * camAt.z + (t8 * t8 + 0.0f * 0.0f);
    int t12 = *(int *)((char *)t5 + 0xd8);
    *(int *)((char *)&camPos + 0x4) = t10;
    float t13 = playerPos.x;
    *((int *)&camPos) = t9;
    int t14 = *(int *)((char *)t5 + 0xc4);
    int t15 = *(int *)((char *)t5 + 0xa0);
    float t16 = t13 - camPos.x;
    *(int *)((char *)&camPos + 0x8) = t12;
    int t17 = *(int *)((char *)t5 + 0xa4);
    *(int *)((char *)&camAt + 0x4) = t14;
    int t18 = *(int *)((char *)t5 + 0xa8);
    int t19 = *(int *)((char *)t5 + 0xac);
    int t20 = *(int *)((char *)t5 + 0xb0);
    int t21 = *(int *)((char *)t5 + 0xb4);
    int t22 = *(int *)((char *)t5 + 0xb8);
    int t23 = *(int *)((char *)t5 + 0xbc);
    int t24 = *(int *)((char *)t5 + 0xcc);
    int t25 = *(int *)((char *)t5 + 0xdc);
    float t26 = playerPos.z;
    float t27 = camPos.z;
    float t28 = playerPos.y - camPos.y;
    *((int *)&camMat) = t15;
    float t29 = t26 - t27;
    *(int *)((char *)&camMat + 0x4) = t17;
    *(int *)((char *)&camMat + 0x8) = t18;
    camMat.flags = t19;
    *(int *)((char *)&camMat + 0x10) = t20;
    *(int *)((char *)&camMat + 0x14) = t21;
    *(int *)((char *)&camMat + 0x18) = t22;
    camMat.pad1 = t23;
    *(int *)((char *)&camMat + 0x20) = t6;
    *(int *)((char *)&camMat + 0x24) = t14;
    *(int *)((char *)&camMat + 0x28) = t7;
    camMat.pad2 = t24;
    *(int *)((char *)&camMat + 0x30) = t9;
    *(int *)((char *)&camMat + 0x34) = t10;
    *(int *)((char *)&camMat + 0x38) = t12;
    camMat.pad3 = t25;
    camToPlayer.x = t16;
    camToPlayer.y = t28;
    camToPlayer.z = t29;
    camToPlayerXZ.x = t16;
    camToPlayerXZ.z = t29;
    camAt.y = 0.0f;
    camToPlayerXZ.y = 0.0f;
    if (!(t11 < 9.9999994e-11f)) {
        float t30 = 1.0f / (t11 * xrsqrt(t11));
        float t31 = camAt.y * t30;
        float t32 = camAt.z * t30;
        camAt.x = camAt.x * t30;
        camAt.y = t31;
        camAt.z = t32;
    }
    float t33 = camToPlayerXZ.z * camToPlayerXZ.z + (camToPlayerXZ.x * camToPlayerXZ.x + camToPlayerXZ.y * camToPlayerXZ.y);
    if (!(t33 < 9.9999994e-11f)) {
        float t34 = 1.0f / (t33 * xrsqrt(t33));
        float t35 = camToPlayerXZ.y * t34;
        float t36 = camToPlayerXZ.z * t34;
        camToPlayerXZ.x = camToPlayerXZ.x * t34;
        camToPlayerXZ.y = t35;
        camToPlayerXZ.z = t36;
    }
    float t37 = camAt.z * camToPlayerXZ.z + (camAt.x * camToPlayerXZ.x + camAt.y * camToPlayerXZ.y);
    float v1;
    if (t37 > 1.0f) {
        v1 = 1.0f;
    } else {
        v1 = t37;
    }
    float v2;
    if (v1 < -1.0f) {
        v2 = -1.0f;
    } else {
        v2 = v1;
    }
    float t38 = (float)acos(v2);
    float v3;
    if (t38 < 0.5235988f) {
        v3 = t38;
    } else {
        v3 = 0.5235988f;
    }
    float v4;
    if (0.34906584f > v3) {
        v4 = 0.34906584f;
    } else {
        float angle;
        if (t38 < 0.5235988f) {
            angle = t38;
        } else {
            angle = 0.5235988f;
        }
        v4 = angle;
    }
    *((int *)&camRight) = *((int *)&camMat);
    float t39 = camToPlayerXZ.y;
    *(int *)((char *)&camRight + 0x8) = *(int *)((char *)&camMat + 0x8);
    float t40 = camRight.z;
    float t41 = camRight.x * camToPlayerXZ.x + 0.0f * t39;
    float t42 = camToPlayerXZ.z;
    *(int *)((char *)&camRight + 0x4) = *(int *)((char *)&camMat + 0x4);
    float t43 = t40 * t42 + t41;
    camRight.y = 0.0f;
    float v5;
    if (t43 > 0.0f) {
        v5 = -v4;
    } else {
        v5 = v4;
    }
    xVec3RotateOnAxis(camToEve, camToPlayer, xVec3::m_UnitAxisY, v5 * 2.0f);
    float t44 = camPos.y + camToEve.y;
    float t45 = camPos.z + camToEve.z;
    desiredPos.x = camPos.x + camToEve.x;
    desiredPos.y = t44;
    desiredPos.z = t45;
    int t46 = ((VObj_1C_5_005A *)t1)->f5();
    float t47 = 1.0f / dt;
    int t48 = *(int *)((char *)t1 + 0x58);
    float t49 = desiredPos.z - *(float *)((char *)t46 + 0x38);
    float t50 = t47 * (desiredPos.x - *(float *)((char *)t46 + 0x30));
    float t51 = t47 * (desiredPos.y - *(float *)((char *)t46 + 0x34));
    *(float *)((char *)t48 + 0xc8) = t50;
    float t52 = t47 * t49;
    *(float *)((char *)t48 + 0xcc) = t51;
    instaVel.x = t50;
    instaVel.y = t51;
    instaVel.z = t52;
    *(float *)((char *)t48 + 0xd0) = t52;
    ((zNPCEntity *)t1)->UpdateWithVelocity(dt);
    int t53 = *(int *)((char *)t1 + 0x58);
    *(float *)((char *)t53 + 0xd0) = 0.0f;
    *(float *)((char *)t53 + 0xcc) = 0.0f;
    *(float *)((char *)t53 + 0xc8) = 0.0f;
}
#endif

// 0x801122B0, size 0x664, line 3814
// TODO: void zNPCEveAimState::UpdateLean(float)
//   locals: zNPCEve *npcEve; zWallePlayer *wPlayer; xVec2 stickInput; xVec3 camRelInput; float stickMag; float stickNormMa
//           g; float npcNormXZ; xVec3 npcAtXZ; xVec3 npcRightXZ; float rightProject; float leanLerpDest; float blendDiff; 
//           float aimLerpDest; float atProject; float driveLerpDest

// 0x80112920, size 0x190, line 3880
// TODO: void zNPCEveAimWithFidgetControl::Initialize()

// 0x80112AB0, size 0x70, line 3895
void zNPCEveAimWithFidgetControl::Deinitialize() {
    zNPCOneShotAnimAction *t1 = this->animAction;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->animAction = 0;
}

#ifdef NON_MATCHING
// 0x80112B20, size 0x2FC, line 3901. Compiles, but does not match the original code.
void zNPCEveAimWithFidgetControl::InitAnims() {
    unsigned int t1;
    unsigned int n1;
    int n2;
    unsigned int n3;
    int n4;
    unsigned int n5;
    int n6;
    unsigned int n7;
    int n8;
    unsigned int n9;
    int n10;
    unsigned int n11;
    int n12;
    this->extraIdleTable[0][0].numVariants = 1;
    this->extraIdleTable[0][0].variants[0] = xStrHash("IDLE_DEFAULT_LEFT01");
    this->extraIdleTable[0][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[0][1].numVariants = 1;
    this->extraIdleTable[0][1].variants[0] = xStrHash("IDLE_DEFAULT_RIGHT01");
    this->extraIdleTable[0][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][0].numVariants = 1;
    this->extraIdleTable[1][0].variants[0] = xStrHash("IDLE_COMMON_LEFT01");
    this->extraIdleTable[1][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[1][1].numVariants = 1;
    this->extraIdleTable[1][1].variants[0] = xStrHash("IDLE_COMMON_RIGHT01");
    this->extraIdleTable[1][1].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][0].numVariants = 1;
    this->extraIdleTable[2][0].variants[0] = xStrHash("IDLE_RARE_LEFT01");
    this->extraIdleTable[2][0].blendTimes[0] = 0.2f;
    this->extraIdleTable[2][1].numVariants = 1;
    this->extraIdleTable[2][1].variants[0] = xStrHash("IDLE_RARE_RIGHT01");
    this->extraIdleTable[2][1].blendTimes[0] = 0.2f;
    t1 = globals.sceneCur->sceneID;
    if (t1 == 0x45523033) {
        this->extraIdleTable[1][0].numVariants = this->extraIdleTable[1][0].numVariants + 2;
        this->extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_ER03_LEFT01");
        this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
        n1 = xStrHash("IDLE_COMMON_ER03_LEFT02");
        n2 = this->extraIdleTable[1][1].numVariants + 2;
        this->extraIdleTable[1][0].variants[2] = n1;
        this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[1][1].numVariants = n2;
        this->extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_ER03_RIGHT01");
        this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
        n3 = xStrHash("IDLE_COMMON_ER03_RIGHT02");
        n4 = this->extraIdleTable[2][0].numVariants + 2;
        this->extraIdleTable[1][1].variants[2] = n3;
        this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][0].numVariants = n4;
        this->extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_ER03_LEFT01");
        this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
        n5 = xStrHash("IDLE_RARE_ER03_LEFT02");
        n6 = this->extraIdleTable[2][1].numVariants + 2;
        this->extraIdleTable[2][0].variants[2] = n5;
        this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
        this->extraIdleTable[2][1].numVariants = n6;
        this->extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_ER03_RIGHT01");
        this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
        this->extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_ER03_RIGHT02");
        this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
    } else {
        if (t1 == 0x41583035) {
            this->extraIdleTable[1][0].numVariants = this->extraIdleTable[1][0].numVariants + 3;
            this->extraIdleTable[1][0].variants[1] = xStrHash("IDLE_COMMON_AX05_LEFT01");
            this->extraIdleTable[1][0].blendTimes[1] = 0.2f;
            this->extraIdleTable[1][0].variants[2] = xStrHash("IDLE_COMMON_AX05_LEFT02");
            this->extraIdleTable[1][0].blendTimes[2] = 0.2f;
            n7 = xStrHash("IDLE_COMMON_AX05_LEFT03");
            n8 = this->extraIdleTable[1][1].numVariants + 3;
            this->extraIdleTable[1][0].variants[3] = n7;
            this->extraIdleTable[1][0].blendTimes[3] = 0.2f;
            this->extraIdleTable[1][1].numVariants = n8;
            this->extraIdleTable[1][1].variants[1] = xStrHash("IDLE_COMMON_AX05_RIGHT01");
            this->extraIdleTable[1][1].blendTimes[1] = 0.2f;
            this->extraIdleTable[1][1].variants[2] = xStrHash("IDLE_COMMON_AX05_RIGHT02");
            this->extraIdleTable[1][1].blendTimes[2] = 0.2f;
            n9 = xStrHash("IDLE_COMMON_AX05_RIGHT03");
            n10 = this->extraIdleTable[2][0].numVariants + 3;
            this->extraIdleTable[1][1].variants[3] = n9;
            this->extraIdleTable[1][1].blendTimes[3] = 0.2f;
            this->extraIdleTable[2][0].numVariants = n10;
            this->extraIdleTable[2][0].variants[1] = xStrHash("IDLE_RARE_AX05_LEFT01");
            this->extraIdleTable[2][0].blendTimes[1] = 0.2f;
            this->extraIdleTable[2][0].variants[2] = xStrHash("IDLE_RARE_AX05_LEFT02");
            this->extraIdleTable[2][0].blendTimes[2] = 0.2f;
            n11 = xStrHash("IDLE_RARE_AX05_LEFT03");
            n12 = this->extraIdleTable[2][1].numVariants + 3;
            this->extraIdleTable[2][0].variants[3] = n11;
            this->extraIdleTable[2][0].blendTimes[3] = 0.2f;
            this->extraIdleTable[2][1].numVariants = n12;
            this->extraIdleTable[2][1].variants[1] = xStrHash("IDLE_RARE_AX05_RIGHT01");
            this->extraIdleTable[2][1].blendTimes[1] = 0.2f;
            this->extraIdleTable[2][1].variants[2] = xStrHash("IDLE_RARE_AX05_RIGHT02");
            this->extraIdleTable[2][1].blendTimes[2] = 0.2f;
            this->extraIdleTable[2][1].variants[3] = xStrHash("IDLE_RARE_AX05_RIGHT03");
            this->extraIdleTable[2][1].blendTimes[3] = 0.2f;
        }
    }
}
#endif

// 0x80112E20, size 0x4C, line 4016
// TODO: zNPCStateResult zNPCEveAimWithFidgetControl::Enter()

// 0x80112E70, size 0x380, line 4026
// TODO: zNPCStateResult zNPCEveAimWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: int chosenRarity; zNPCEve *npcEve; zWallePlayer *wPlayer; xVec3 toPlayer; xVec3 xzPlayerRight; NPCEveExtraIdle
//           TableEntry *entry; unsigned int animID; float blendTime
