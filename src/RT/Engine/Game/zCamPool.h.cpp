// zCamPool.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// functions of zCamPool.h
// 0x80094910, size 0x8, line 13
int zCamPoolBase::NumCameras() { return mNumCameras; }

// 0x80094920, size 0x2C8, line 36
void zCamPool<zCamPlayerPOI>::AddCamera(const char *tweakPrefix) { zCamPoolBase::AddCamera(new (eMemStaticType_0, eMemMgrTag_Camera) zCamPlayerPOI, tweakPrefix); }

// 0x8009A1C0, size 0x310, line 36
void zCamPool<zCamTargetSpline>::AddCamera(const char *tweakPrefix) { zCamPoolBase::AddCamera(new (eMemStaticType_0, eMemMgrTag_Camera) zCamTargetSpline, tweakPrefix); }

// 0x8009A510, size 0x190, line 36
void zCamPool<zCamSpline>::AddCamera(const char *tweakPrefix) { zCamPoolBase::AddCamera(new (eMemStaticType_0, eMemMgrTag_Camera) zCamSpline, tweakPrefix); }
