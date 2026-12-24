// 0x800CC8B0, size 0x4, line 24
void zCamSpline::start() {
    this->xCam::start();
}

// 0x800A8C50, size 0x10, line 31
zCamSplineCommonMix *zCamSpline::get_common_mix() {
    return this;
}

// 0x800A8EA0, size 0x10, line 32
zCamSplineCommonMix *zCamSpline::get_common_mix() const {
    return (zCamSpline *)this;
}

// 0x800CC8A0, size 0x8, line 33
int zCamSpline::IsRail() const {
    return 1;
}
