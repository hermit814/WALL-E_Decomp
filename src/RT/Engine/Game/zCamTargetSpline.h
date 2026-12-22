#ifdef NON_MATCHING
// 0x800CC880, size 0x10, line 32. Compiles, but does not match the original code.
zCamSplineCommonMix *zCamTargetSpline::get_common_mix() {
    if (!this) {
        return this;
    }
    return (zCamSplineCommonMix *)((char *)this + 0x3d0);
}
#endif

#ifdef NON_MATCHING
// 0x800CC890, size 0x10, line 33. Compiles, but does not match the original code.
zCamSplineCommonMix *zCamTargetSpline::get_common_mix() const {
    if (!this) {
        return (zCamSplineCommonMix *)this;
    }
    return (zCamSplineCommonMix *)((char *)this + 0x3d0);
}
#endif
