// 0x800CC8B0, size 0x4, line 24
void zCamSpline::start() {
    this->xCam::start();
}

#ifdef NON_MATCHING
// 0x800A8C50, size 0x10, line 31. Compiles, but does not match the original code.
zCamSplineCommonMix *zCamSpline::get_common_mix() {
    if (!this) {
        return this;
    }
    return (zCamSplineCommonMix *)((char *)this + 0x138);
}
#endif

#ifdef NON_MATCHING
// 0x800A8EA0, size 0x10, line 32. Compiles, but does not match the original code.
zCamSplineCommonMix *zCamSpline::get_common_mix() const {
    if (!this) {
        return (zCamSplineCommonMix *)this;
    }
    return (zCamSplineCommonMix *)((char *)this + 0x138);
}
#endif

// 0x800CC8A0, size 0x8, line 33
int zCamSpline::IsRail() const {
    return 1;
}
