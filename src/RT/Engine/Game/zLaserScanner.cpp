// 0x80151F30, size 0xB0, line 65
// TODO: void zLaserScannerNS::zLaserScannerLOSHitCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: xBase *base

#ifdef NON_MATCHING
// 0x800E6120, size 0x68, line 117. Compiles, but does not match the original code.
void zLaserScanner::Init(xEnt *a0) {
    float n1 = xVec3::m_Null.x;
    float n2 = xVec3::m_Null.y;
    float n3 = xVec3::m_Null.z;
    this->owner = a0;
    this->originLocalOffset.x = n1;
    this->originLocalOffset.y = n2;
    this->originLocalOffset.z = n3;
    unsigned int t1 = xStrHash("UID_PLYE_Effects_Eve_Scanning");
    unsigned long long t2 = xUIDMgrFindUID(t1);
    this->spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(t2);
}
#endif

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
    if (t1 && t1->state) {
        t1->driver = this->owner;
        t1->attachBone = *(unsigned char *)((char *)t1->asset + 0x4c);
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
        while (v10 < t22->numFXEvents) {
            t22->fxState[v10].state = 0;
            v10++;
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

// 0x800E6CE0, size 0x4D4, line 552
// TODO: void zLaserScanner::End()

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
bool zLaserScanner::HasObjectWithinRange(const xMat4x3 &a0, float a1) {
    xVec3 localTargetDirYZ;
    xVec3 localTargetDirXZ;
    xVec3 localTargetDir;
    xVec3 targetDir;
    xVec3 targetPos;
    zScene *t2 = globals.sceneCur;
    int t3 = *(int *)((char *)t2 + GetAssetTypeIndex(0x498e0000) * 4 + 0x450);
    int t4 = t3 + *(int *)((char *)t2 + GetAssetTypeIndex(0x498e0000) * 4 + 0x70) * 416;
    float t5 = (float)cos(1.0471975803375244);
    float t6 = (float)cos(0.7853981852531433);
    unsigned int v1 = t3;
    while (v1 != t4) {
        bool v2 = false;
        if (!*(unsigned char *)((char *)v1 + 0x9a) && *(unsigned short *)((char *)v1 + 0xe) & 1 && *(int *)((char *)*(int *)((char *)v1 + 0x20) + 0x80) == 7) {
            v2 = true;
        }
        unsigned int v5;
        if (v2) {
            *(int *)((char *)&targetPos + 0x4) = *(int *)((char *)v1 + 0x6c);
            float t7 = targetPos.y;
            *((int *)&targetPos) = *(int *)((char *)v1 + 0x68);
            float t8 = t7 - *(float *)((char *)&a0 + 0x34);
            *(int *)((char *)&targetPos + 0x8) = *(int *)((char *)v1 + 0x70);
            float t12 = t8 * t8;
            float t13 = targetPos.z;
            float t14 = targetPos.x - *(float *)((char *)&a0 + 0x30);
            float t15 = *(float *)((char *)&a0 + 0x38);
            targetDir.y = t8;
            float t16 = t13 - t15;
            float t17 = t14 * t14 + t12;
            targetDir.x = t14;
            targetDir.z = t16;
            float t18 = t16 * t16 + t17;
            if (t18 >= 4.0f && 256.0f >= t18) {
                float t19 = t16 * *(float *)((char *)&a0 + 0x18) + (t14 * *(float *)((char *)&a0 + 0x10) + t8 * *(float *)((char *)&a0 + 0x14));
                float t20 = t14 * *(float *)((char *)&a0 + 0x20) + t8 * *(float *)((char *)&a0 + 0x24);
                float t21 = *(float *)((char *)&a0 + 0x28);
                float t22 = t16 * *(float *)((char *)&a0 + 0x8) + (t14 * *(float *)&a0 + t8 * *(float *)((char *)&a0 + 0x4));
                localTargetDir.y = t19;
                float t23 = t19 * t19;
                float t24 = t16 * t21 + t20;
                localTargetDir.x = t22;
                float t25 = t22 * t22 + t23;
                localTargetDir.z = t24;
                float t26 = t24 * t24 + t25;
                if (!(t26 < 9.9999994e-11f)) {
                    float t27 = 1.0f / (t26 * xrsqrt(t26));
                    float t28 = localTargetDir.y * t27;
                    float t29 = localTargetDir.z * t27;
                    localTargetDir.x = localTargetDir.x * t27;
                    localTargetDir.y = t28;
                    localTargetDir.z = t29;
                }
                *((int *)&localTargetDirXZ) = *((int *)&localTargetDir);
                float t30 = localTargetDirXZ.x;
                *(int *)((char *)&localTargetDirXZ + 0x8) = *(int *)((char *)&localTargetDir + 0x8);
                float t31 = t30 * t30 + 0.0f * 0.0f;
                float t32 = localTargetDirXZ.z;
                *(int *)((char *)&localTargetDirXZ + 0x4) = *(int *)((char *)&localTargetDir + 0x4);
                float t33 = t32 * t32 + t31;
                localTargetDirXZ.y = 0.0f;
                if (!(t33 < 9.9999994e-11f)) {
                    float t34 = 1.0f / (t33 * xrsqrt(t33));
                    float t35 = localTargetDirXZ.y * t34;
                    float t36 = localTargetDirXZ.z * t34;
                    localTargetDirXZ.x = localTargetDirXZ.x * t34;
                    localTargetDirXZ.y = t35;
                    localTargetDirXZ.z = t36;
                }
                if (localTargetDirXZ.z >= t5) {
                    *(int *)((char *)&localTargetDirYZ + 0x4) = *(int *)((char *)&localTargetDir + 0x4);
                    float t37 = localTargetDirYZ.y;
                    *(int *)((char *)&localTargetDirYZ + 0x8) = *(int *)((char *)&localTargetDir + 0x8);
                    float t38 = t37 * t37;
                    *((int *)&localTargetDirYZ) = *((int *)&localTargetDir);
                    float t39 = localTargetDirYZ.z;
                    float t40 = 0.0f * 0.0f + t38;
                    localTargetDirYZ.x = 0.0f;
                    float t41 = t39 * t39 + t40;
                    if (!(t41 < 9.9999994e-11f)) {
                        float t42 = 1.0f / (t41 * xrsqrt(t41));
                        float t43 = localTargetDirYZ.y * t42;
                        float t44 = localTargetDirYZ.z * t42;
                        localTargetDirYZ.x = localTargetDirYZ.x * t42;
                        localTargetDirYZ.y = t43;
                        localTargetDirYZ.z = t44;
                    }
                    if (localTargetDirYZ.z >= t6) {
                        return true;
                    }
                    v5 = v1 + 416;
                } else {
                    v5 = v1 + 416;
                }
            } else {
                v5 = v1 + 416;
            }
        } else {
            v5 = v1 + 416;
        }
        v1 = v5;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x800E7640, size 0x2AC, line 672. Compiles, but does not match the original code.
void zLaserScanner::getScanPolygon(float sweepAngle, const xVec3 &pos, xVec3 *cornerPts) {
    xVec3 topVec;
    xVec3 bottomVec;
    xEntFrame *t1 = this->owner->frame;
    xVec3RotateOnAxis(topVec, t1->mat.at, *(const xVec3 *)t1, -0.7853982f);
    xVec3RotateOnAxis(bottomVec, t1->mat.at, *(const xVec3 *)t1, 0.7853982f);
    xVec3RotateOnAxis(topVec, topVec, t1->mat.up, sweepAngle);
    xVec3RotateOnAxis(bottomVec, bottomVec, t1->mat.up, sweepAngle);
    float t2 = topVec.z * topVec.z + (topVec.x * topVec.x + topVec.y * topVec.y);
    if (!(t2 < 9.9999994e-11f)) {
        float t3 = 1.0f / (t2 * xrsqrt(t2));
        float t4 = topVec.y * t3;
        float t5 = topVec.z * t3;
        topVec.x = topVec.x * t3;
        topVec.y = t4;
        topVec.z = t5;
    }
    float t6 = bottomVec.z * bottomVec.z + (bottomVec.x * bottomVec.x + bottomVec.y * bottomVec.y);
    if (!(t6 < 9.9999994e-11f)) {
        float t7 = 1.0f / (t6 * xrsqrt(t6));
        float t8 = bottomVec.y * t7;
        float t9 = bottomVec.z * t7;
        bottomVec.x = bottomVec.x * t7;
        bottomVec.y = t8;
        bottomVec.z = t9;
    }
    float t10 = pos.x;
    float t11 = pos.y;
    float t12 = pos.z;
    cornerPts->x = topVec.x * 2.0f + t10;
    cornerPts->y = topVec.y * 2.0f + t11;
    cornerPts->z = topVec.z * 2.0f + t12;
    *(float *)((char *)cornerPts + 0xc) = topVec.x * 16.0f + t10;
    *(float *)((char *)cornerPts + 0x10) = topVec.y * 16.0f + t11;
    *(float *)((char *)cornerPts + 0x14) = topVec.z * 16.0f + t12;
    *(float *)((char *)cornerPts + 0x18) = bottomVec.x * 2.0f + t10;
    *(float *)((char *)cornerPts + 0x1c) = bottomVec.y * 2.0f + t11;
    *(float *)((char *)cornerPts + 0x20) = bottomVec.z * 2.0f + t12;
    *(float *)((char *)cornerPts + 0x24) = bottomVec.x * 16.0f + t10;
    *(float *)((char *)cornerPts + 0x28) = bottomVec.y * 16.0f + t11;
    *(float *)((char *)cornerPts + 0x2c) = bottomVec.z * 16.0f + t12;
}
#endif
