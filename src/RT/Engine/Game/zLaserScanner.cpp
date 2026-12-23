#ifdef NON_MATCHING
// 0x80151F30, size 0xB0, line 65. Compiles, but does not match the original code.
void zLaserScannerNS::zLaserScannerLOSHitCollector::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
    xBase *base = 0;
    const hkpCdBody *v1;
    for (v1 = &a0; v1->m_parent; v1 = v1->m_parent) {
    }
    hkpRigidBody *v2 = hkGetRigidBody((hkpCollidable *)v1);
    hkpPhantom *v3 = hkGetPhantom((hkpCollidable *)v1);
    if (v2) {
        base = (xBase *)*(int *)((char *)v2 + 0xc);
    } else if (v3) {
        base = (xBase *)*(int *)((char *)v3 + 0xc);
    }
    if (base) {
        if ((unsigned int)base == (unsigned int)*(int *)((char *)this + 0xc)) {
            return;
        }
        if ((unsigned int)base == (unsigned int)*(int *)((char *)this + 0x10)) {
            return;
        }
    }
    *(unsigned char *)((char *)this + 0x8) = 1;
    *(float *)((char *)this + 0x4) = 0.0f;
}
#endif

// 0x800E6120, size 0x68, line 117
void zLaserScanner::Init(xEnt *a0) {
    this->owner = a0;
    this->originLocalOffset = xVec3::m_Null;
    unsigned int t1 = xStrHash("UID_PLYE_Effects_Eve_Scanning");
    unsigned long long t2 = xUIDMgrFindUID(t1);
    this->spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(t2);
}

#ifdef NON_MATCHING
// 0x800E6190, size 0x46C, line 147. Compiles, but does not match the original code.
void zLaserScanner::Start() {
    xMat3x3 tmp1;
    int v2;
    zFXScriptSpawnPt *t2;
    zFXScriptSpawnPt *t22;
    float t13;
    int t20;
    float t6;
    float t11;
    float t10;
    float t9;
    float t5;
    float t8;
    zFXScriptSpawnPt *t17;
    zFXScriptSpawnPt *t1;
    float t4;
    float t7;
    int v8;
    int v5;
    int v10;
    float t3;
    float v3;
    int v11;
    int t18;
    int v9;
    float t16;
    int v4;
    int v6;
    float t15;
    float t14;
    t1 = this->spawnPt;
    this->started = false;
    this->collecting = false;
    this->collected = false;
    this->lockedOn = false;
    this->lockedTime = 0.0f;
    this->lockedObject = 0;
    this->sweepLeft = true;
    this->sweepAngle = 0.0f;
    this->started = true;
    if (t1 && (int)t1->state) {
        t1->driver = this->owner;
        t1->attachBone = t1->asset->Entity.bone;
        this->spawnPt->model = this->owner->model;
        xModelGetBoneMat(this->spawnPt->initDrvMat, *this->spawnPt->model, this->spawnPt->attachBone);
        t2 = this->spawnPt;
        if (t2->asset) {
            t3 = t2->initDrvMat.up.y * t2->initDrvMat.at.z - t2->initDrvMat.up.z * t2->initDrvMat.at.y;
            t2->baseTransform.transform.right.x = t3;
            t4 = t2->initDrvMat.right.z * t2->initDrvMat.at.y - t2->initDrvMat.right.y * t2->initDrvMat.at.z;
            t2->baseTransform.transform.right.y = t4;
            t5 = t2->initDrvMat.right.y * t2->initDrvMat.up.z - t2->initDrvMat.right.z * t2->initDrvMat.up.y;
            t2->baseTransform.transform.right.z = t5;
            t6 = t5 * t2->initDrvMat.at.x + (t3 * t2->initDrvMat.right.x + t4 * t2->initDrvMat.up.x);
            v2 = 0;
            if (t6 >= -1e-15f && t6 <= 1e-15f) {
                v2 = 1;
            }
            v3 = 1.0f;
            if (!v2) {
                v3 = 1.0f / t6;
            }
            t7 = t2->baseTransform.transform.right.x * v3;
            t2->baseTransform.transform.right.x = t7;
            t8 = t2->baseTransform.transform.right.y * v3;
            t2->baseTransform.transform.right.y = t8;
            t9 = t2->baseTransform.transform.right.z * v3;
            t2->baseTransform.transform.right.z = t9;
            t10 = v3 * (t2->initDrvMat.up.z * t2->initDrvMat.at.x - t2->initDrvMat.up.x * t2->initDrvMat.at.z);
            t2->baseTransform.transform.up.x = t10;
            t11 = v3 * (t2->initDrvMat.right.x * t2->initDrvMat.at.z - t2->initDrvMat.right.z * t2->initDrvMat.at.x);
            t2->baseTransform.transform.up.y = t11;
            t13 = v3 * (t2->initDrvMat.right.z * t2->initDrvMat.up.x - t2->initDrvMat.right.x * t2->initDrvMat.up.z);
            t2->baseTransform.transform.up.z = t13;
            t14 = v3 * (t2->initDrvMat.up.x * t2->initDrvMat.at.y - t2->initDrvMat.up.y * t2->initDrvMat.at.x);
            t2->baseTransform.transform.at.x = t14;
            t15 = v3 * (t2->initDrvMat.right.y * t2->initDrvMat.at.x - t2->initDrvMat.right.x * t2->initDrvMat.at.y);
            t2->baseTransform.transform.at.y = t15;
            t16 = v3 * (t2->initDrvMat.right.x * t2->initDrvMat.up.y - t2->initDrvMat.right.y * t2->initDrvMat.up.x);
            t2->baseTransform.transform.at.z = t16;
            t2->baseTransform.transform.pos.x = -(t2->initDrvMat.pos.z * t14 + (t2->initDrvMat.pos.x * t7 + t2->initDrvMat.pos.y * t10));
            t2->baseTransform.transform.pos.y = -(t2->initDrvMat.pos.z * t15 + (t2->initDrvMat.pos.x * t8 + t2->initDrvMat.pos.y * t11));
            t2->baseTransform.transform.pos.z = -(t2->initDrvMat.pos.z * t16 + (t2->initDrvMat.pos.x * t9 + t2->initDrvMat.pos.y * t13));
            xMat3x3Euler(&tmp1, (const xVec3 *)&t2->asset->orientation);
            xMat4x3Mul((xMat4x3 *)&t2->baseTransform, (const xMat4x3 *)&tmp1, (const xMat4x3 *)&t2->baseTransform);
        }
        this->spawnPt->Setup();
        t17 = this->spawnPt;
        if (t17->ogSpawnPts && t17->fxScript->numOGSpawnPts > 0) {
            t18 = t17->fxScript->numOGSpawnPts - 8;
            v8 = 0;
            if (t17->fxScript->numOGSpawnPts > 8) {
                v4 = 0;
                if (t17->fxScript->numOGSpawnPts >= 0 && t17->fxScript->numOGSpawnPts <= 0x7ffffffe) {
                    v4 = 1;
                }
                if (v4 && t18 > 0) {
                    v5 = 0;
                    v6 = 0;
                    for (int i19 = 0; i19 < (unsigned int)(t18 + 7) >> 3; i19++) {
                        *(float *)((char *)t17->ogSpawnPts + v6 + 0x28) = 3.0f;
                        *(float *)((char *)t17->ogSpawnPts + v6 + 0xb8) = 3.0f;
                        *(float *)((char *)t17->ogSpawnPts + v6 + 0x148) = 3.0f;
                        *(float *)((char *)t17->ogSpawnPts + v6 + 0x1d8) = 3.0f;
                        *(float *)((char *)t17->ogSpawnPts + v6 + 0x268) = 3.0f;
                        *(float *)((char *)t17->ogSpawnPts + v6 + 0x2f8) = 3.0f;
                        *(float *)((char *)t17->ogSpawnPts + v6 + 0x388) = 3.0f;
                        *(float *)((char *)t17->ogSpawnPts + v6 + 0x418) = 3.0f;
                        v5 += 8;
                        v6 += 1152;
                    }
                    v8 = v5;
                }
            }
            t20 = t17->fxScript->numOGSpawnPts - v8;
            if (v8 < t17->fxScript->numOGSpawnPts) {
                v9 = v8 * 144;
                for (int i21 = 0; i21 < t20; i21++) {
                    *(float *)((char *)t17->ogSpawnPts + v9 + 0x28) = 3.0f;
                    v9 += 144;
                }
            }
        }
        t22 = this->spawnPt;
        if (t22->asset && !t22->setupRan) {
            t22->Setup();
        }
        t22->baseTransform.dPosScale = 0.0f;
        t22->iterations = 0;
        t22->baseTime = 0.0f;
        v10 = 0;
        v11 = 0;
        while (v10 < t22->numFXEvents) {
            *(int *)((char *)t22->fxState + v11) = 0;
            v10++;
            v11 += 4;
        }
        t22->state = 0;
        t22->baseTime = 0.0f;
        t22->hasRan = true;
    }
}
#endif

// 0x800E6600, size 0xB4, line 166
void zLaserScanner::Update(float a0) {
    if (!this->collected) {
        if (this->collecting) {
            if (*(unsigned char *)((char *)this->lockedObject + 0x9a)) {
                this->collected = true;
                this->collecting = false;
            }
        } else {
            if (this->lockedOn) {
                float t1 = this->lockedTime + a0;
                this->lockedTime = t1;
                if (t1 > 1.0f) {
                    this->collecting = true;
                    ((zFloatingCollectible *)this->lockedObject)->SetVisible(true);
                    ((zFloatingCollectible *)this->lockedObject)->StartCollecting(this->owner);
                }
            } else {
                this->UpdateScan(a0);
            }
        }
    }
}

// 0x800E66C0, size 0x4F4, line 192
// TODO: void zLaserScanner::UpdateScan(float)
//   locals: xVec3 pos; xVec3 *at; xVec3 *up; xVec3 fullFrustumNormals[6]; xVec3 fullFrustumPts[6]; xVec3 fullFrustumLeftCo
//           rners[4]; xVec3 fullFrustumRightCorners[4]; xVec3 down; xVec3 tempLeft; xVec3 tempRight; xVec3 cur[4]; xVec3 c
//           urNormal; xVec3 bottomBack_bottomFront; xVec3 bottomBack_topBack; xVec3 normals[4]; xVec3 pts[4]; xVec3 temp; 
//           zScene *s; int typeIndex; zFloatingCollectible *target; zFloatingCollectible *end; float dist; xVec3 test; boo
//           l inside; xVec3 targetPos; int i; float dotted

#ifdef NON_MATCHING
// 0x800E6CE0, size 0x4D4, line 552. Compiles, but does not match the original code.
void zLaserScanner::End() {
    zFXScriptSpawnPt *t1 = this->spawnPt;
    this->started = false;
    if (t1) {
        if (t1->ogSpawnPts && t1->fxScript->numOGSpawnPts > 0) {
            int v1 = 0 * 144;
            int i;
            for (i = 0; i < t1->fxScript->numOGSpawnPts; i++) {
                *(unsigned char *)((char *)t1->ogSpawnPts + v1 + 0x2c) = 1;
                v1 += 144;
            }
        }
        zFXScriptSpawnPt *t2 = this->spawnPt;
        if (t2->pgSpawnPts && t2->fxScript->numPGSpawnPts > 0) {
            int i1;
            for (i1 = 0; i1 < t2->fxScript->numPGSpawnPts; i1++) {
                if (100.0f > t2->pgSpawnPts[i1].pgOwner->asset->system_data.Uber.life) {
                    t2->pgSpawnPts[i1].removeParticles = true;
                }
            }
        }
        zFXScriptSpawnPt *t3 = this->spawnPt;
        int v2;
        for (v2 = 0; v2 < t3->numFXEvents; v2++) {
            if (t3->fxState[v2].state == 1) {
                t3->StopFX(v2);
            }
        }
        t3->setupRan = false;
        if (t3->fxScript) {
            int v3;
            for (v3 = 0; v3 < t3->fxScript->numPGSpawnPts; v3++) {
                if (t3->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                    unsigned long long t4 = t3->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                    xBase *t5 = zSceneFindObject(t4);
                    t3->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t5;
                    int t6 = ((VObj_1C_10_005A *)t5)->f10();
                    *(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t6 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t3->pgSpawnPts[v3].generatorSpawnPtIdx;
                    t3->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
                }
            }
            for (v3 = 0; v3 < t3->fxScript->numOGSpawnPts; v3++) {
                if (t3->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                    unsigned long long t7 = t3->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                    xBase *t8 = zSceneFindObject(t7);
                    t3->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t8;
                    int t9 = ((VObj_1C_10_005A *)t8)->f10();
                    *(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t9 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t3->ogSpawnPts[v3].generatorSpawnPtIdx;
                    t3->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                    t3->ogSpawnPts[v3].forcedAgeRate = -1.0f;
                }
            }
        }
        t3->state = 1;
        zFXScriptSpawnPt *t10 = this->spawnPt;
        t10->setupRan = false;
        if (t10->fxScript) {
            int v5;
            for (v5 = 0; v5 < t10->fxScript->numPGSpawnPts; v5++) {
                if (t10->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                    unsigned long long t11 = t10->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                    xBase *t12 = zSceneFindObject(t11);
                    t10->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t12;
                    int t13 = ((VObj_1C_10_005A *)t12)->f10();
                    *(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t13 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t10->pgSpawnPts[v5].generatorSpawnPtIdx;
                    t10->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
                }
            }
            for (v5 = 0; v5 < t10->fxScript->numOGSpawnPts; v5++) {
                if (t10->ogSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                    unsigned long long t14 = t10->ogSpawnPts[v5].asset->objectGenerator.internalUid;
                    xBase *t15 = zSceneFindObject(t14);
                    t10->ogSpawnPts[v5].pgOwner = (zObjectGenerator *)t15;
                    int t16 = ((VObj_1C_10_005A *)t15)->f10();
                    *(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t16 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x8c) = t10->ogSpawnPts[v5].generatorSpawnPtIdx;
                    t10->ogSpawnPts[v5].generatorSpawnPtIdx = -1;
                    t10->ogSpawnPts[v5].forcedAgeRate = -1.0f;
                }
            }
        }
    }
}
#endif

// 0x800E71C0, size 0x10, line 566
void zLaserScanner::LockOn(xBase *a0) {
    this->lockedObject = a0;
    this->lockedOn = true;
}

// 0x800E71D0, size 0x8, line 600
bool zLaserScanner::Collecting() {
    return this->collecting;
}

// 0x800E71E0, size 0x8, line 606
bool zLaserScanner::Collected() {
    return this->collected;
}

// 0x800E71F0, size 0x1C, line 612
void zLaserScanner::SetScanOriginLocalOffset(const xVec3 &a0) {
    this->originLocalOffset.x = a0.x;
    this->originLocalOffset.y = a0.y;
    this->originLocalOffset.z = a0.z;
}

#ifdef NON_MATCHING
// 0x800E7210, size 0x428, line 618. Compiles, but does not match the original code.
bool zLaserScanner::HasObjectWithinRange(const xMat4x3 &mat, float a1) {
    zScene *s = globals.sceneCur;
    int typeIndex = GetAssetTypeIndex(0x498e0000);
    zFloatingCollectible *target = (zFloatingCollectible *)s->baseList[typeIndex];
    zFloatingCollectible *end = &target[s->baseCount[typeIndex]];
    float dist2;
    int v1;
    for (; target != end; target = (zFloatingCollectible *)((char *)target + 0x1a0)) {
        v1 = 0;
        if (!target->collected && target->baseFlags & 1 && target->asset->ItemType == 7) {
            v1 = 1;
        }
        if (v1) {
            xVec3 targetPos = target->position;
            xVec3 targetDir;
            targetDir.y = targetPos.y - mat.pos.y;
            targetDir.x = targetPos.x - mat.pos.x;
            targetDir.z = targetPos.z - mat.pos.z;
            dist2 = targetDir.z * targetDir.z + ((targetPos.x - mat.pos.x) * (targetPos.x - mat.pos.x) + (targetPos.y - mat.pos.y) * (targetPos.y - mat.pos.y));
            if (dist2 >= 4.0f && 256.0f >= dist2) {
                xVec3 localTargetDir;
                localTargetDir.y = targetDir.dot(mat.up);
                localTargetDir.x = targetDir.dot(mat.right);
                localTargetDir.z = targetDir.dot(mat.at);
                if (!(localTargetDir.dot(localTargetDir) < 9.9999994e-11f)) {
                    localTargetDir.normalize();
                }
                xVec3 localTargetDirXZ = localTargetDir;
                localTargetDirXZ.y = 0.0f;
                if (!(localTargetDirXZ.z * localTargetDirXZ.z + (localTargetDirXZ.x * localTargetDirXZ.x + 0.0f * 0.0f) < 9.9999994e-11f)) {
                    localTargetDirXZ.Scale(xinvsqrt(localTargetDirXZ.z * localTargetDirXZ.z + (localTargetDirXZ.x * localTargetDirXZ.x + 0.0f * 0.0f)));
                }
                if (localTargetDirXZ.z >= xcos(1.0471975803375244)) {
                    xVec3 localTargetDirYZ = localTargetDir;
                    localTargetDirYZ.x = 0.0f;
                    if (!(localTargetDirYZ.z * localTargetDirYZ.z + (0.0f * 0.0f + localTargetDirYZ.y * localTargetDirYZ.y) < 9.9999994e-11f)) {
                        localTargetDirYZ.Scale(xinvsqrt(localTargetDirYZ.z * localTargetDirYZ.z + (0.0f * 0.0f + localTargetDirYZ.y * localTargetDirYZ.y)));
                    }
                    if (localTargetDirYZ.z >= xcos(0.7853981852531433)) {
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x800E7640, size 0x2AC, line 672. Compiles, but does not match the original code.
void zLaserScanner::getScanPolygon(float sweepAngle, const xVec3 &pos, xVec3 *cornerPts) {
    xEntFrame *t1 = this->owner->frame;
    xVec3 *at = &t1->mat.at;
    xVec3 *up = &t1->mat.up;
    xVec3 topVec;
    xVec3 bottomVec;
    xVec3RotateOnAxis(topVec, *at, *(const xVec3 *)t1, -0.7853982f);
    xVec3RotateOnAxis(bottomVec, *at, *(const xVec3 *)t1, 0.7853982f);
    xVec3RotateOnAxis(topVec, topVec, *up, sweepAngle);
    xVec3RotateOnAxis(bottomVec, bottomVec, *up, sweepAngle);
    sweepAngle = topVec.dot(topVec);
    if (!(sweepAngle < 9.9999994e-11f)) {
        topVec.Scale(xinvsqrt(sweepAngle));
    }
    sweepAngle = bottomVec.dot(bottomVec);
    if (!(sweepAngle < 9.9999994e-11f)) {
        bottomVec.Scale(xinvsqrt(sweepAngle));
    }
    cornerPts->AddScale(pos, topVec, 2.0f);
    ((xVec3 *)((char *)cornerPts + 0xc))->AddScale(pos, topVec, 16.0f);
    ((xVec3 *)((char *)cornerPts + 0x18))->AddScale(pos, bottomVec, 2.0f);
    ((xVec3 *)((char *)cornerPts + 0x24))->AddScale(pos, bottomVec, 16.0f);
}
#endif
