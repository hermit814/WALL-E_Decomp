// zProjectileCollision.cpp: written by hand, 2 of 2 functions match the original (REV0).

// 0x80184B80, size 0x10, line 37
void zProjectileCollDetect::Setup(zProjectileController *projectileController, zProjectileEntity *entity)
{


    controller = projectileController;
    sphereR = entity->GetBoundSphereRadius();
}

// 0x80184B90, size 0x90, line 46
bool zProjectileCollDetect::DynamicCollision(zProjectileTrajectory *trajectory, F32 startTime, F32 endTime, zProjectileCollisionResult *result, xBase *owner)
{










    xVec3 start;
    trajectory->GetPosPrev(start);
    xVec3 end;
    trajectory->GetPos(end);


    xSweptSphere sws;
    memset(&sws, 0, sizeof(sws));
    xSweptSpherePrepare(&sws, &start, &end, sphereR, 8, 0);











    return true;

}
