// zCamSplineCommonMix.cpp: written by hand, 2 of 2 functions match the original (REV0).

// 0x800A8EB0, size 0x3B8, line 32
void zCamSplineCommonMix::SetCurves(int viewportIndex, zCameraCurve *curveInfo)
{
    mCurveInfo = curveInfo;
    InitPaths(viewportIndex);
}

// 0x800A9270, size 0x378, line 46
void zCamSplineCommonMix::UpdatePaths(int viewportIndex, float)
{
    mCurveFollower.UpdatePosition(zViewportGetCamera(viewportIndex)->zCamCurveTarget());
}
