// 0x8009A010, size 0x8, line 51
xVec3 *zCameraCurve::Follower::CameraPathPos() const {
    return (xVec3 *)&this->mInfo.mCurvePos[1];
}

// 0x80099FA0, size 0x8, line 55
float zCameraCurve::Follower::PlayerU() const {
    return this->mInfo.mCurveU[0];
}

// 0x800A8C60, size 0x8, line 114
zCameraCurveAsset *zCameraCurve::GetAsset() const {
    return this->mAsset;
}
