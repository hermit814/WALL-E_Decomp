// 0x800AB110, size 0x5C, line 13
void zCamTargetSpline::create() {
    this->xCam::create();
    this->flags = this->flags | 128;
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)0;
    this->mHaveSecondary = false;
    this->mPivotYOffset = 2.0f;
    this->cfg_common.priority = 129;
}

// 0x800AB170, size 0x38, line 19
void zCamTargetSpline::stop() {
    this->xCam::stop();
    this->mCurveInfo->mCamera = 0;
}

// 0x800AB1B0, size 0x500, line 25
// TODO: void zCamTargetSpline::start()

#ifdef NON_MATCHING
// 0x800AB6B0, size 0xF4, line 42. Compiles, but does not match the original code.
void zCamTargetSpline::pre_update(xScene &a0) {
    this->oldSpatial = this->spatial;
    this->oldMat.right = this->mat.right;
    this->oldMat.flags = this->mat.flags;
    this->oldMat.up = this->mat.up;
    this->oldMat.pad1 = this->mat.pad1;
    this->oldMat.at = this->mat.at;
    this->oldMat.pad2 = this->mat.pad2;
    this->oldMat.pos = this->mat.pos;
    this->oldMat.pad3 = this->mat.pad3;
}
#endif

// 0x800AB7B0, size 0x4, line 49
void zCamTargetSpline::post_update(xScene &a0) {
}

// 0x800AB7C0, size 0x590, line 80
// TODO: void zCamTargetSpline::update(xScene &, float)
