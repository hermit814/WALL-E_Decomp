// zCamMG2P.cpp: written by hand, 17 of 17 functions match the original (REV0).

OG_ASSET_TYPE(MG2PCamera, eBaseTypeMG2PCamera)

// 0x800CB6D0, size 0xC0, line 24
void zCamMG2P::UpdateTarget()
{
    if (xglobals->players.numPlayers == 2)
    {
        xVec3 p1 = xglobals->players.playerArray[0]->frame->mat.pos;
        xVec3 p2 = xglobals->players.playerArray[1]->frame->mat.pos;
        target.assign(0.5f * (p1.x + p2.x), 0.0f, 0.5f * (p1.z + p2.z));
    }
    else
        target = xglobals->players.playerArray[0]->frame->mat.pos;
}

// 0x800CB790, size 0x158, line 36
void zCamMG2P::UpdatePosition(F32 dt)
{
    if (firstFrame)
    {
        thePole.Sub(spatial.coord.cart, target);
        poleEnd.SetGoal(spatial.coord.cart);
        poleEnd.SnapGoal();
        goalPos.mResponse = 5.0f;
        goalPos.SetGoal(spatial.coord.cart.x, 0.0f, spatial.coord.cart.z);
        goalPos.SnapGoal();
    }
    else
    {
        xVec3 dest;
        xVec3Add(&dest, &target, &thePole);
        poleEnd.SetGoal(dest);
        poleEnd.Update(dt);

        goalPos.SetGoal(poleEnd);
        goalPos.Update(dt);
        spatial.coord.cart.assign(goalPos.Sprung().x, spatial.coord.cart.y, goalPos.Sprung().z);
    }
}

// 0x800CB8F0, size 0x258, line 60
void zCamMG2P::UpdateAim(F32 dt)
{
    xVec3 dir;
    dir.x = target.x - spatial.coord.cart.x; dir.y = target.y - spatial.coord.cart.y; dir.z = target.z - spatial.coord.cart.z;
    xVec3NormalizeSafe(dir);
    xMat3x3 mat;
    xVec3Inv(&dir, &dir); xMat3x3LookVec(&mat, &dir);

    if (firstFrame)
    {
        xQuatFromMat(&spatial.orient.quat, &mat);
    }
    else
    {
        xQuat end;
        xQuatFromMat(&end, &mat);
        F32 t = xClampAngle0_2PI(xQuatGetAngleDiff(&spatial.orient.quat, &end)) / (2.0f * PI);
        xQuatSlerp(&spatial.orient.quat, &spatial.orient.quat, &end, t);
    }
}

// 0x800CB640, size 0x90, line 81
void zCamMG2P::update(xScene &scene, F32 dt)
{
    UpdateTarget();
    UpdatePosition(dt);
    UpdateAim(dt);
    if (firstFrame)
        firstFrame = false;
    refresh_mat();
}

// 0x800CB600, size 0x38, line 91
void zCamMG2P::create()
{
    xCam::create();
    coord_type = (xCamCoordType)0;
    orient_type = (xCamOrientType)0;
}

// 0x800CB5B0, size 0x48, line 98
void zCamMG2P::start()
{
    xCam::start();
    reset();
    refresh_mat();
}

// 0x800CB5A0, size 0x4, line 105
void zCamMG2P::stop()
{
    xCam::stop();
}

// 0x800CB560, size 0x3C, line 110
void zCamMG2P::reset()
{
    spatial.coord.cart = mAsset->pos;
    fov = DEG2RAD(mAsset->FOV);
    firstFrame = true;
}

// 0x800A3750, size 0x2D4, line 132
void zCamMG2PWidget::Init(const Sext::zMG2PCamAsset *asset)
{
    xBaseInit(this, (const xBaseAsset *)asset);
    mAsset = const_cast<Sext::zMG2PCamAsset *>(asset);
    eventFunc = EventCB;
    linkArray = (LinkAsset *)(&asset->Radius + 1);
}

// line 132, expanded wherever it is used
void zCamMG2PWidget::Init(xBase *data, xBaseAsset *asset)
{
    ((zCamMG2PWidget *)data)->Init((const Sext::zMG2PCamAsset *)asset);
    if (mg2pCamPool.NumCameras() <= 0)
    {
        mg2pCamPool.AddCamera("");
        mg2pCamPool.AddCamera("");
        mg2pCamPool.AddCamera("");
    }
}

// 0x800A3A30, size 0x160, line 148
bool zCamMG2PWidget::Activate(int viewportIndex, const xCamTransitionParams *transitionParams, bool forceRestart)
{
    zCamMG2P *cam = (zCamMG2P *)mg2pCamPool.GetNextCamera();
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

// 0x800A3B90, size 0x178, line 163
void zCamMG2PWidget::EventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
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
        ((zCamMG2PWidget *)to)->Activate(viewportIndex, NULL, params && params->forceRestart);
        break;
    }
    }


}
