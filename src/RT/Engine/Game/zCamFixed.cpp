// zCamFixed.cpp: written by hand, 8 of 8 functions match the original (REV0).

// zCamFixed.cpp : cameras with a fixed place in the level

// 0x800CC260, size 0x4, line 15
void zCamWorldFixed::update(xScene &scene, F32 dt)
{

}

// 0x800CC220, size 0x3C, line 20
void zCamWorldFixed::create()
{
    xCam::create();
    coord_type = (xCamCoordType)0;
    orient_type = (xCamOrientType)1;
}

// 0x800CC1D0, size 0x48, line 27
void zCamWorldFixed::start()
{
    xCam::start();
    reset();
    refresh_mat();
}

// 0x800CC1C0, size 0x4, line 34
void zCamWorldFixed::stop()
{
    xCam::stop();
}

// 0x800CC140, size 0x7C, line 39
void zCamWorldFixed::reset()
{
    spatial.coord.cart = mAsset->pos;
    spatial.orient.euler.yaw = mAsset->editorYaw;
    spatial.orient.euler.pitch = mAsset->editorPitch;
    spatial.orient.euler.roll = mAsset->editorRoll;
    fov = DEG2RAD(1.0f) * mAsset->fov;

    dofEnabled = mAsset->dofEnabled;
    dofBlur = mAsset->dofBlur;
    dofNearFocusPoint = mAsset->dofNearFocusPoint;
    dofNearFocusFalloff = mAsset->dofNearFocusFalloff;
    dofFarFocusPoint = mAsset->dofFarFocusPoint;
    dofFarFocusFalloff = mAsset->dofFarFocusFalloff;
}

// 0x800A13E0, size 0x1B4, line 78
inline void zCamFixed::Init(const Sext::xCamAsset *asset)
{
    xBaseInit(this, (const xBaseAsset *)asset);
    mAsset = const_cast<Sext::xCamAsset *>(asset);
    eventFunc = EventCB;
    linkArray = (LinkAsset *)(asset + 1);
}

// line 78, expanded wherever it is used
void zCamFixed::Init(xBase *data, xBaseAsset *asset)
{
    ((zCamFixed *)data)->Init((const Sext::xCamAsset *)asset);
    if (FixedCamPool.NumCameras() <= 0)
    {
        FixedCamPool.AddCamera("");
        FixedCamPool.AddCamera("");
        FixedCamPool.AddCamera("");
    }
}

// 0x800A15A0, size 0x160, line 94
bool zCamFixed::Activate(int viewportIndex, const xCamTransitionParams *transitionParams, bool forceRestart)
{
    zCamWorldFixed *cam = (zCamWorldFixed *)FixedCamPool.GetNextCamera();
    ((void)0);
    if (cam)
    {
        cam->mAsset = mAsset;
        cam->SetOwner(id);
        cam->SetPriority(129);
        cam->SetFlags(0x2, k_XCAM_NO_COLLISION);
        zViewportGetCamera(viewportIndex)->zCamTransitionTo(*cam, transitionParams, forceRestart, false);
        return true;
    }
    return false;
}

// 0x800A1700, size 0x19C, line 110
void zCamFixed::EventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventSwitch:
    {
        EventActionSwitch *params = (EventActionSwitch *)genericParams;
        int viewportIndex;











        viewportIndex = params->viewport - 1;
        if (viewportIndex < 0)
            viewportIndex = 0;
        ((zCamFixed *)to)->Activate(viewportIndex, NULL, params && params->forceRestart != 0.0f);
        break;
    }
    }


}
