// 0x80184B80, size 0x10, line 37
void zProjectileCollDetect::Setup(zProjectileController *a0, zProjectileEntity *a1) {
    this->controller = a0;
    this->sphereR = a1->boundRadius;
}

// 0x80184B90, size 0x90, line 46
bool zProjectileCollDetect::DynamicCollision(zProjectileTrajectory *a0, float a1, float a2, zProjectileCollisionResult *a3, xBase *a4) {
    xVec3 start;
    start = a0->prevMatrix.pos;
    xVec3 end;
    end = a0->matrix.pos;
    xSweptSphere sws;
    memset(&sws, 0, 224);
    xSweptSpherePrepare(&sws, &start, &end, this->sphereR, 8, 0);
    return true;
}
