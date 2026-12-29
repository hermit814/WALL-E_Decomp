// zLaserScanner.cpp: written by hand, 12 of 12 functions match the original (REV0).

#define SCAN_HALF_ANGLE DEG2RAD(60.0f)

namespace zLaserScannerNS
{

// 0x80151F30, size 0xB0, line 65
void zLaserScannerLOSHitCollector::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{




    xBase *base = NULL;

    const hkpCollidable *coll = cdBody.getRootCollidable();
    hkpRigidBody *rb = hkGetRigidBody(coll);
    hkpPhantom *phantom = hkGetPhantom(coll);

    if (rb)
        base = (xBase *)rb->getUserData();

    else if (phantom)
        base = (xBase *)phantom->getUserData();

    if (base && (base == ignoreStart || base == ignoreTarget))
        return;


    hitIt = true;
    m_earlyOutHitFraction = 0.0f;
}
}

// 0x800E6120, size 0x68, line 117
void zLaserScanner::Init(xEnt *owner)
{

    this->owner = owner;
    originLocalOffset = xVec3::m_Null;

    spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_Scanning")));





}

// inlined everywhere, size 0x4C
void zLaserScanner::Reset()
{
    started = false;
    collecting = false;
    collected = false;
    lockedOn = false;
    lockedTime = 0.0f;
    lockedObject = NULL;
    sweepLeft = true;
    sweepAngle = 0.0f;
}

// 0x800E6190, size 0x46C, line 147
void zLaserScanner::Start()
{
    Reset();
    started = true;

    if (spawnPt && !spawnPt->IsRunning())
    {
        spawnPt->SetDriver(owner, -1);
        spawnPt->SetModel(owner->model);
        xModelGetBoneMat(spawnPt->initDrvMat, *spawnPt->model, spawnPt->attachBone);
        spawnPt->AdjustMat(NULL);
        spawnPt->Setup();
        F32 forceAgeRate = 3.0f;
        spawnPt->SetForcedAgeRate(forceAgeRate);
        spawnPt->Run();
    }
}

// 0x800E6600, size 0xB4, line 166
void zLaserScanner::Update(F32 dt)
{
    if (!collected)
    {







        if (collecting)
        {
            UpdateCollect(dt);
        }
        else if (lockedOn)
        {
            UpdateLockOn(dt);
        }
        else
        {
            UpdateScan(dt);
        }
    }
}

// 0x800E66C0, size 0x4F4, line 192
void zLaserScanner::UpdateScan(F32 dt)
{











    xVec3 pos = owner->frame->mat.pos;
    const xVec3 *at = &owner->frame->mat.at;
    const xVec3 *right = &owner->frame->mat.right;
    const xVec3 *up = &owner->frame->mat.up;


    if (!(originLocalOffset.length2() >= -0.00001f && originLocalOffset.length2() <= 0.00001f))
        xMat4x3ToWorld(&pos, &owner->frame->mat, &originLocalOffset);




    xVec3 fullFrustumNormals[6];
    xVec3 fullFrustumPts[6];
    xVec3 fullFrustumLeftCorners[4];
    xVec3 fullFrustumRightCorners[4];

    fullFrustumNormals[3] = *at;
    fullFrustumPts[3].AddScale(pos, *at, 16.0f);

    fullFrustumNormals[2] = *at;
    fullFrustumNormals[2].Negate();
    fullFrustumPts[2].AddScale(pos, *at, 2.0f);


    xVec3 down = *up;
    down.Negate();
    xVec3RotateOnAxis(fullFrustumNormals[0], *up, *right, DEG2RAD(-45.0f));
    xVec3RotateOnAxis(fullFrustumNormals[1], down, *right, DEG2RAD(45.0f));

    xVec3NormalizeSafe(fullFrustumNormals[0]);
    xVec3NormalizeSafe(fullFrustumNormals[1]);
    fullFrustumPts[0] = fullFrustumPts[1] = pos;

    xVec3 tempLeft = *right;
    xVec3 tempRight = *right;
    tempRight.Negate();

    xVec3RotateOnAxis(fullFrustumNormals[4], tempLeft, *up, SCAN_HALF_ANGLE);
    xVec3RotateOnAxis(fullFrustumNormals[5], tempRight, *up, -SCAN_HALF_ANGLE);

    xVec3NormalizeSafe(fullFrustumNormals[4]);
    xVec3NormalizeSafe(fullFrustumNormals[5]);
    fullFrustumPts[4] = fullFrustumPts[5] = pos;


    getScanPolygon(SCAN_HALF_ANGLE, pos, fullFrustumLeftCorners);
    getScanPolygon(-SCAN_HALF_ANGLE, pos, fullFrustumRightCorners);




    if (sweepLeft)
    {
        sweepAngle += SCAN_HALF_ANGLE * dt;
        if (sweepAngle > SCAN_HALF_ANGLE)
        {
            sweepAngle = SCAN_HALF_ANGLE;
        }
    }
    else
    {
        sweepAngle -= SCAN_HALF_ANGLE * dt;
        if (sweepAngle < -SCAN_HALF_ANGLE)
        {
            sweepAngle = -SCAN_HALF_ANGLE;
        }
    }











    xVec3 cur[4];
    getScanPolygon(sweepAngle, pos, cur);


    xVec3 curNormal;
    xVec3 bottomBack_bottomFront, bottomBack_topBack;
    bottomBack_bottomFront.Sub(cur[3], cur[2]);
    bottomBack_topBack.Sub(cur[3], cur[1]);
    xVec3Cross(curNormal, bottomBack_topBack, bottomBack_bottomFront);
    xVec3NormalizeSafe(curNormal);

    xVec3 normals[4];
    xVec3 pts[4];
    normals[3] = *at;
    pts[3].AddScale(pos, *at, 16.0f);

    normals[2] = *at;
    normals[2].Negate();
    pts[2].AddScale(pos, *at, 2.0f);

    xVec3 temp = *up;
    temp.Negate();
    xVec3RotateOnAxis(normals[0], *up, *right, DEG2RAD(-45.0f));
    xVec3RotateOnAxis(normals[1], temp, *right, DEG2RAD(45.0f));

    xVec3RotateOnAxis(normals[0], normals[0], *up, sweepAngle);
    xVec3RotateOnAxis(normals[1], normals[1], *up, sweepAngle);

    xVec3NormalizeSafe(normals[0]);
    xVec3NormalizeSafe(normals[1]);
    pts[0] = pts[1] = pos;











    zScene *s = globals.sceneCur;
    int typeIndex = GetAssetTypeIndex(eBaseTypeFloatingCollectible);
    zFloatingCollectible *target = (zFloatingCollectible *)s->baseList[typeIndex];
    zFloatingCollectible *end = target + s->baseCount[typeIndex];
    for (; target != end; target++)
    {
        if (target->IsScannable())
        {

            xVec3 targetPos = *target->GetPosition();


            bool inside;


            xVec3 test;
            test.Sub(targetPos, pos);
            F32 dist = fabsf(test.dot(curNormal));
            if (dist < 0.2f)
            {

                inside = true;
                for (int i = 0; i < 4; i++)
                {
                    test.Sub(targetPos, pts[i]);
                    F32 dotted = test.dot(normals[i]);
                    if (test.dot(normals[i]) > 0.00001)
                    {
                        inside = false;
                        break;
                    }
                }
            }
            else
            {
                inside = false;
            }


            if (inside)
            {





                LockOn(target);
            }}
    }


    if (sweepAngle >= SCAN_HALF_ANGLE || sweepAngle <= -SCAN_HALF_ANGLE)
        sweepLeft = !sweepLeft;
}

// inlined everywhere, size 0x9C
void zLaserScanner::UpdateLockOn(F32 dt)
{
    lockedTime += dt;
    if (lockedTime > 1.0f)
        StartCollect();
}

// inlined everywhere, size 0x40
void zLaserScanner::UpdateCollect(F32 dt)
{
    if (((zFloatingCollectible *)lockedObject)->collected)
        Collect();
}

// 0x800E6CE0, size 0x4D4, line 552
void zLaserScanner::End()
{
    started = false;

    if (spawnPt)
    {
        spawnPt->RemoveObjects();
        spawnPt->RemoveParticles(100.0f);
        spawnPt->Stop();
        spawnPt->Cleanup();
    }
}

// 0x800E71C0, size 0x10, line 566
void zLaserScanner::LockOn(xBase *obj)
{
    lockedObject = obj;
    lockedOn = true;
}

// inlined everywhere, size 0x48
void zLaserScanner::StartCollect()
{
    collecting = true;
    ((zFloatingCollectible *)lockedObject)->SetVisible(true);
    ((zFloatingCollectible *)lockedObject)->StartCollecting(owner);
}

// inlined everywhere, size 0x14
void zLaserScanner::Collect()
{
    collected = true;
    collecting = false;
}

// 0x800E71D0, size 0x8, line 600
bool zLaserScanner::Collecting()
{
    return collecting;
}

// 0x800E71E0, size 0x8, line 606
bool zLaserScanner::Collected()
{
    return collected;
}

// 0x800E71F0, size 0x1C, line 612
void zLaserScanner::SetScanOriginLocalOffset(const xVec3 &offset)
{
    originLocalOffset = offset;
}

// 0x800E7210, size 0x428, line 618
bool zLaserScanner::HasObjectWithinRange(const xMat4x3 &mat, F32 range)
{




    zScene *s = globals.sceneCur;
    int typeIndex = GetAssetTypeIndex(eBaseTypeFloatingCollectible);
    zFloatingCollectible *target = (zFloatingCollectible *)s->baseList[typeIndex];
    zFloatingCollectible *end = target + s->baseCount[typeIndex];


    F32 cosHorizontal = cos(SCAN_HALF_ANGLE);
    F32 cosVertical = cos(DEG2RAD(45.0f));

    for (; target != end; target++)
    {
        if (target->IsScannable())
        {

            xVec3 targetPos = *target->GetPosition();
            xVec3 targetDir;
            targetDir.Sub(targetPos, mat.pos);


            F32 dist2 = targetDir.length2();
            if (dist2 < 4.0f || 256.0f < dist2)
                continue;

            xVec3 localTargetDir;
            localTargetDir.x = targetDir.dot(mat.right); localTargetDir.y = targetDir.dot(mat.up); localTargetDir.z = targetDir.dot(mat.at);
            xVec3NormalizeSafe(localTargetDir);


            xVec3 localTargetDirXZ = localTargetDir;
            localTargetDirXZ.y = 0.0f;
            xVec3NormalizeSafe(localTargetDirXZ);
            if (localTargetDirXZ.z < cosHorizontal)
                continue;


            xVec3 localTargetDirYZ = localTargetDir;
            localTargetDirYZ.x = 0.0f;
            xVec3NormalizeSafe(localTargetDirYZ);
            if (localTargetDirYZ.z < cosVertical)
                continue;
            return true;
        }
    }
    return false;
}

// 0x800E7640, size 0x2AC, line 672
void zLaserScanner::getScanPolygon(F32 sweepAngle, const xVec3 &pos, xVec3 *cornerPts)
{

    const xVec3 *right = &owner->frame->mat.right;

    const xVec3 *at = &owner->frame->mat.at;

    const xVec3 *up = &owner->frame->mat.up;






    xVec3 bottomVec, topVec;

    xVec3RotateOnAxis(topVec, *at, *right, DEG2RAD(-45.0f));
    xVec3RotateOnAxis(bottomVec, *at, *right, DEG2RAD(45.0f));

    xVec3RotateOnAxis(topVec, topVec, *up, sweepAngle);
    xVec3RotateOnAxis(bottomVec, bottomVec, *up, sweepAngle);

    xVec3NormalizeSafe(topVec);
    xVec3NormalizeSafe(bottomVec);

    cornerPts[0].AddScale(pos, topVec, 2.0f);
    cornerPts[1].AddScale(pos, topVec, 16.0f);
    cornerPts[2].AddScale(pos, bottomVec, 2.0f);
    cornerPts[3].AddScale(pos, bottomVec, 16.0f);
}
