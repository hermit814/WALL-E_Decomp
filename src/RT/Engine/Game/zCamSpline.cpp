// 0x800A7A90, size 0x34, line 21
void zCamSpline::create() {
    this->xCam::create();
    this->cfg_common.priority = 129;
}

// 0x800A7AD0, size 0x38, line 27
void zCamSpline::stop() {
    this->xCam::stop();
    this->mCurveInfo->mCamera = 0;
}

// 0x800A7B10, size 0x820, line 33
// TODO: void zCamSpline::start(xVec3 &)

// 0x800A8330, size 0x4, line 87
void zCamSpline::pre_update(xScene &a0) {
}

// 0x800A8340, size 0x4, line 91
void zCamSpline::post_update(xScene &a0) {
}

#ifdef NON_MATCHING
// 0x800A8350, size 0x10C, line 96. Compiles, but does not match the original code.
void zCamSpline::UpdateFloorMount(float dt) {
    int t1 = this->viewportIndex;
    float t2 = this->mMountY.mVelocity;
    float t3 = zViewportGetCamera(t1)->blendedFloorMount.mResult.y;
    float t4 = this->mMountY.mCurrent;
    float t5 = this->mMountY.mVelocitySaveMax;
    float t6 = t3 - t4;
    this->mMountY.mGoal = t3;
    if ((float)__fabs(t2) > t5) {
        this->mMountY.mVelocitySaveMax = (float)__fabs(t2);
    }
    float t7 = this->mMountY.mVelocityMax;
    if (0.0f != t7 && (float)__fabs(this->mMountY.mVelocity) > t7) {
        if (this->mMountY.mVelocity < 0.0f) {
            this->mMountY.mVelocity = -t7;
        } else {
            this->mMountY.mVelocity = t7;
        }
    }
    float t8 = this->mMountY.mResponse;
    float t9 = -t8 * dt;
    float t10 = (float)exp(t9);
    float t11 = t8 * t6 + this->mMountY.mVelocity;
    float t12 = t10 * (t11 * dt + t6);
    float t13 = t8 * t12;
    float t14 = t11 * t10 - t13;
    this->mMountY.mCurrent = this->mMountY.mGoal - t12;
    this->mMountY.mVelocity = t14;
}
#endif

// 0x800A8460, size 0x198, line 205
// TODO: void zCamSpline::CalcOrientGoals(const xVec3 &)

#ifdef NON_MATCHING
// 0x800A8600, size 0xC4, line 211. Compiles, but does not match the original code.
void zCamSpline::CalcXOffsetGoal(float a0) {
    zPlayerConstrainer::OOBExtent extent;
    this->mXOffset.mGoal = a0;
    int t1 = this->viewportIndex;
    if (!zViewportGetCamera(t1)->blendedLookat.mBlending) {
        extent.flags = 0;
        extent.nearFarDist = 0.0f;
        extent.sideDist = 0.0f;
        extent.magDepen = 0.0f;
        extent.leftXMargin = 1e+38f;
        extent.rightXMargin = 1e+38f;
        zPlayerConstrainer::PlayersOOB(extent, *this, this->coll_mat.at, 2);
        float t2 = this->mXOffset.mGoal;
        if (t2 < 0.0f) {
            if (-t2 > extent.leftXMargin) {
                this->mXOffset.mGoal = -extent.leftXMargin;
            }
        } else {
            if (t2 > extent.rightXMargin) {
                this->mXOffset.mGoal = extent.rightXMargin;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A8700, size 0x58, line 234. Compiles, but does not match the original code.
void zCamSpline::ApplyBeadSettings(const zCameraCurve::BeadInfo &beadInfo) {
    float farWall;
    float nearWall;
    zPlayerConstrainer::GetDefaults(nearWall, farWall);
    float t1 = farWall;
    float t2 = nearWall * beadInfo.mNearWallScale;
    float t3 = beadInfo.mFarWallScale;
    float t4 = t1 * t3;
    nearWall = t2;
    farWall = t4;
    zPlayerConstrainer::SetConstraints(t2, t4);
}
#endif

// 0x800A8760, size 0x4D8, line 245
// TODO: void zCamSpline::update(xScene &, float)
//   locals: zCameraCurve::Follower lastGoodFollower; zCameraCurve::BeadInfo *bead; zPlayerConstrainer::OOBExtent extent; u
//           nsigned int flags; zCameraCurve *camCurve; float cBaseU; float cIncU; float deltaU; int i

// 0x800A8CD0, size 0x1C4, line 354
// TODO: void zCamSpline::GetTargets(xVec3 *, xVec3 *) const
//   locals: float lerpValue; xVec3 ghostPlayer; xVec3 playerPos
