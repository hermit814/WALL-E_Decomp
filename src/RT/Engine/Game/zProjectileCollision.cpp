// 0x80184B80, size 0x10, line 37
void zProjectileCollDetect::Setup(zProjectileController *a0, zProjectileEntity *a1) {
    this->controller = a0;
    this->sphereR = a1->boundRadius;
}

#ifdef NON_MATCHING
// 0x80184B90, size 0x90, line 46. Compiles, but does not match the original code.
bool zProjectileCollDetect::DynamicCollision(zProjectileTrajectory *a0, float a1, float a2, zProjectileCollisionResult *a3, xBase *a4) {
    xVec3 end;
    xVec3 start;
    xSweptSphere sws;
    start.x = a0->prevMatrix.pos.x;
    start.y = a0->prevMatrix.pos.y;
    start.z = a0->prevMatrix.pos.z;
    end.x = a0->matrix.pos.x;
    end.y = a0->matrix.pos.y;
    end.z = a0->matrix.pos.z;
    sws.xEntFilterFlags = 0;
    memset(&sws, 0, 224);
    xSweptSpherePrepare(&sws, &start, &end, this->sphereR, 8, 0);
    return true;
}
#endif
